# WaterFighter

## Overview
WaterFighter is an autonomous robot designed to search for and detect wet floors, approaches the water, and dry them to prevent people from slipping and falling.

Slipping and falling can cause severe injuries or even death. People who work in warehouses, hospitals, airports, shopping store and factories will benefit from my robot. My robot is not limited to workplaces; it is also useful in homes.
## Demonstration

<p align="center">
  <img src="images/side_view.jpg" width="400" alt="WaterFighter Robot">
  <img src="images/front_view.jpg" width="400" alt="WaterFighter Robot">
  <img src="images/side_upper_view.jpg" width="400" alt="WaterFighter Robot">
</p>

## Objective
I’ll be using a whiteboard to represent the floor and blue
marker mark on the whiteboard to represent the water. The robot will search the whiteboard of blue marks using a camera attached to a servo. The camera will spin 360 degrees to scan the whiteboard. When the robot detects the blue mark, it will use its motorized wheels to approach the mark and stop in front of it.

I’ll be using an eraser to demonstrate the drying process by erasing the blue marks on the whiteboard. This will be accomplished by attaching an eraser to a servo, which will lower the eraser when the robot is positioned in front of the blue mark. The robot will then move back and forth to erase the mark.

Once the robot is finished erasing, it will use the camera to verify whether the blue mark has been completely erased. If the mark has been erased, the robot will raise the eraser using the servo and scan the whiteboard for more blue marks. The process will repeat until no blue mark remains.
## Hardware
• 2 Motors (Botball Motor) – Used to approach the blue marks and erase them by
moving the robot while the eraser is lowered.

• 2 servos (Botball Servo) – One servo will be used to rotate the camera 360 degrees
to search for blue marks on the whiteboard. The second servo will be used to lower
the eraser when preparing to erase and raise it while the robot is searching for,
detecting, and approaching blue marks.

• A controller (KIPR Controller) – Used to program and control the robot’s sensors,
motors and servos.

• A battery (Lectron Pro 6.6V Battery) – Provides power to the robot.

• Eraser (Owned) – Used to erase the blue marks.

• Whiteboard (Owned) – Serves as the testing surface for the robot.

• Markers (Buy) – Used to create artificial water puddles on the whiteboard.

• Mount and LEGO pieces (Part of Robot Kit) – Used to hold the controller and other
parts of the robot.

• Tape (Owned) - Used to attach the camera and eraser to their servos.

• Ball Wheel (Part of Robot Kit) – Placed at the front of the robot to provide support
and stability.

• Camera (Logitech Camera) – Used to scan for blue marks and verify if erasing
process was successful.
## Software
C
## System Design
The robot is powered by a 6.6 V battery and uses a KIPR controller to program and control
its components. It uses two motors and metal ball at the front to rotate 360 degrees while
searching, approaching, and recentering, as well as moving forward and backward while
erasing and verifying. The robot would mostly drive on flat surface, hard floors such as tiles,
concrete, or hardwood. The two motors drives the two wheels, and the ball acts as third
wheel to help the robot turn and rotate. The robot uses an eraser as the tool to demonstrate
drying by erasing blue marks on a whiteboard. The eraser is deployed using a servo that
moves it up and down. LEGO pieces are used to hold the robot’s component together. The
robot also uses a camera to detect blue markings, which is installed right in front of the
robot. The camera is used to recenter the robot and verify the result.

**Flowchart**

<p align="center">
  <a href="images/flowchart.png" target="_blank">
    <img src="images/flowchart.png" width="400">
  </a>
</p>

## Algorithm
The robot goes through different switches, which are called modes. Search mode goes
first, where it rotates 360 degrees until it sees an object t(blue markings). It then switches
to recentering mode, where the robot prepare itself to approach by centering itself perfectly
towards the detected object. Once it is centered, it enters approach mode. It drives
forward until it is close enough, then it stops and moves to eraser deploy mode, where it
lowers the eraser. Then, it enters erasing mode where it moves backward, forward, turns
left and turns right. This is done in increments. The fifth mode is verifying mode, where it
retracts the eraser and drives backward while also checking if there is an object in front of
it. If there is an object, it goes back in recentering mode. If not, it goes to standby mode,
where it turns off its camera and wheels, set the servo to 0 and wait until is pressed. There
is also another version in which, instead of going to standby mode, the robot return to
search mode, searching for another blue markings autonomously.
## Challenges
## Results
## Future Improvements
I would like to add away for the robot to recognize its boundaries and detect obstacles in
front of it. Maybe I could add a way for it to detect when it is crossing a boundary and
determine if its hitting an obstacle. I would also like to add a second camera and position it
higher to be able scan farther ahead.
## Contributors
Rafi Sarhan
