# MTE 100 Course Project: Waste Sorting Robot

A VEX IQ robot, coded in C++, that sorts waste into garbage, recycling and compost. Built by a team of 4 (Group 1) for MTE 100 at the University of Waterloo.

<p>
  <img src="images/IMG_4205.jpg" width="32%">
  <img src="images/IMG_4197.jpg" width="32%">
  <img src="images/IMG_4199.jpg" width="32%">
</p>

## The problem

In 2025 the University of Waterloo's waste diversion rate was only 25.6%, well short of its 60% goal. Most of that comes down to people putting waste in the wrong bin. Our robot sorts the waste for them right where it gets thrown out.

## How it works

Each piece of waste has a coloured tag. You place it on the robot's platform, in front of the piston. The robot sits in the middle of three bins.

1. Press the Touch LED to turn on the robot.
2. The robot detects when waste is placed on the platform.
3. The optical sensor reads the tag and picks the right bin.
4. The two drive wheels turn the robot to face that bin.
5. A rack and pinion piston pushes the waste into the bin, and a waste counter updates.

A distance sensor checks whether the bin is full. If it is, the robot shows a warning and doesn't push the waste into it. The robot can also be driven with the VEX controller, which overrides the automatic movement. It shuts down after 30 seconds of inactivity, or when the Touch LED is pressed.

### Hardware

| Motors | Sensors |
| --- | --- |
| Left drive wheel | Optical sensor |
| Right drive wheel | Distance sensor |
| Piston | Touch LED |
| | Motor encoders |
| | VEX controller |

## Demo day

The robot handles 5 input types. At our final demo it sorted into all 3 bins. Clips from the demo:

- [Sorting a piece of garbage](clips/sorting.mp4): the tag gets read, the robot turns to face the garbage bin and the piston pushes it in
- [Full bin warning](clips/bin-full.mp4): the garbage bin is full, so the robot won't send anything to it
- [Waste counter](clips/counter.mp4): the count for each bin at the end of the demo
- [Early piston test](clips/lift-test.mp4): testing the rack and pinion piston by hand while we were building it

## Design changes

We started from a spinning disk concept in our proposal and changed it as we built:

- Moved the sensor
- Added garbage capacity detection
- Swapped the conveyor belt for a piston
- Swapped the spinning disk for drive wheels that turn the robot to face each bin

## Files

| File | What it is |
| --- | --- |
| `Waste Sorter.iqcpp` | The final code we ran at demo day |
| `Optical + Vertical Movement.iqcpp` | Early version: reading the optical sensor and moving the old platform up and down |
| `Spinning Disk Functions.iqcpp` | Early version: spinning the old disk to the right bin and the shutdown routine |
| `WasteSortingRobot.txt` | Detecting waste and pushing it with the piston |
| `Jash's Functions.cpp` | Jash's functions |
| `docs/Group 1 Project Proposal.pdf` | Our project proposal with three concept designs |
| `docs/Formal Presentation.pdf` | Our formal presentation |
| `docs/Software Design.pdf` | Our software design |

The `.iqcpp` files open in VEXcode IQ.

## Team

Arjun Garg, Jash Savla, Manas Pandey and Jinmi Akinola
