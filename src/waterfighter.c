#include <stdio.h>
#include <kipr/wombat.h>

int main()
{
    // starts at standby
    int mode = 6;

    // loop to recycle switches
    while (1) {
        camera_update();
        camera_update();

        int count = get_object_count(0);
        int area;
        point2 b_points;

        // Switch starts
        switch(mode) {

            // search mode
            case 0:
                printf("Initiate Searching...\n");
                // rotate 360 degrees
                motor(0, -20);
                motor(1, -20);

                // I see an object
                if (count > 0) {
                    printf("Blue detected!");
                    area = get_object_area(0, 0);
                    mode = 1;
                }
                printf("count=%d area=%d\n", count, area);
                break;

            // recentering mode...
            case 1:
                printf("Initiate Recentering...\n");
                camera_update();
                b_points = get_object_center(0, 0);
                printf("Initiale x = %d\n", b_points.x);

                // Is the object centered?
                while (b_points.x <= 300 || b_points.x >= 340) {
                    camera_update();
                    b_points = get_object_centroid(0, 0);

                    // move left or right
                    if (b_points.x > 320) {
                        motor(0, -25);
                        msleep(50); 
                        ao();
                    } else if (b_points.x < 320) {
                        motor(1, 25);
                        msleep(50);
                        ao();
                    // Its centered
                    } else {
                        printf("Centered!\n");
                        mode = 2;
                        break;
                    }
                }
                printf("Centered!\n");
                mode = 2;
                break;

            // approach mode...
            case 2:
                printf("Initiate Approach...\n");

                camera_update();
                camera_update();

                b_points = get_object_centroid(0, 0);
                // drive until this distance
                while (b_points.y < 270) {
                    printf("y: %d\n", b_points.y);
                    camera_update();
                    b_points = get_object_centroid(0, 0);
                    motor(0, -25);
                    motor(1, 25);
                    msleep(50);
                    ao();
                }
                // stop
                ao();
                printf("Final y: %d\n", b_points.y);
                mode = 3;
                break;

            // Deploy eraser...
            case 3:
                printf("Deploying Eraser...\n");
                // move eraser down
                enable_servo(0);
                set_servo_position(0, 0);
                msleep(1000);
                mode = 4;
                break;

            // Erasing...
            case 4:
                printf("Initiate Cleaning...\n");
                int i = 0;
                while (i != 2) {
                    // forward and back
                    motor(0,-50);
                    motor(1, 50);
                    msleep(1200);
                    ao();
                    msleep(100);
                    motor(0,50);
                    motor(1,-50);
                    msleep(1200);
                    ao();

                    // right turn and back
                    motor(0, -50);
                    motor(1, 0);
                    msleep(1200);
                    ao();
                    msleep(100);
                    motor(0, 50);
                    motor(1,-0);
                    msleep(1200);
                    ao();

                    // left turn and back
                    motor(0, -0);
                    motor(1, 50);
                    msleep(1200);
                    ao();
                    msleep(100);
                    motor(0, 0);
                    motor(1, -50);
                    msleep(1200);

                    ao();
                    msleep(100);

                    i++;
                }
                set_servo_position(0, 1000);
                ao();
                msleep(1000);
                mode = 5;
                break;
            // verify
            case 5:
                    // move backwards
                    motor(0,20);
                    motor(1,-20);
                    msleep(4000);
                    ao();

                    camera_update();
                    camera_update();

                    count = get_object_count(0);
                    // do i see anything if yes go back to recenter mode
                    if (count > 0) {
                        printf("Blue detected!");
                        mode = 1;
                    // if not go to stand by or go back searching
                    } else {
                        mode = 6;
                        // second version where robot goes back to search
                        // mode = 0;
                    }
                    break;

            // Stand by
            case 6:
                // stop motors, turn of camera, reset servo
                ao();
                disable_servo(0);
                camera_close();

                // press to start
                printf("Side button: %d\n", side_button());
                while (side_button_clicked() == 0) {
                    // do nothing
                    msleep(100);
                }

                // button is pressed start
                camera_load_config("blue_markngs.conf");
                //camera_load_config("find_red.conf");
                camera_open();
                mode = 0;
                break;
            default:
                return 0;
        }
        msleep(50);
    }

  return 0;
