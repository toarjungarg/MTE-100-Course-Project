# MTE 100 Course Project: Waste Sorting Robot

A VEX IQ robot that sorts waste into garbage, recycling and compost. Built by Group 1 for MTE 100 at the University of Waterloo.

<p>
  <img src="images/IMG_4205.jpg" width="32%">
  <img src="images/IMG_4197.jpg" width="32%">
  <img src="images/IMG_4199.jpg" width="32%">
</p>

## The problem

In 2025 the University of Waterloo's waste diversion rate was only 25.6%, well short of its 60% goal. Most of that comes down to people putting waste in the wrong bin. Our robot sorts the waste for them right where it gets thrown out.

## How it works

Each piece of waste has a coloured tag. You place it on a spinning disk that sits above three bins.

1. Press the touch sensor to turn on the robot.
2. The robot detects when waste is placed on the disk.
3. The optical sensor reads the tag and picks the right bin.
4. The disk spins to line up with that bin.
5. A rack and pinion lift raises and lowers the platform.
6. A piston pushes the waste into the bin, and a waste counter updates.

A distance sensor checks how full each bin is. At 75% full the robot gives a warning, and at 100% it stops sending waste to that bin until it's emptied. The robot can also be driven with the VEX controller, which overrides the automatic movement. It shuts down after two minutes of inactivity, or when the touch sensor is held for three seconds.

### Hardware

| Motors | Sensors |
| --- | --- |
| Spinning disk | Optical sensor |
| Vertical lift | Distance sensor |
| Piston | Touch sensor |
| | Motor encoders |
| | VEX controller |

## Demo day

Clips from our final demo:

- [Sorting a piece of garbage](clips/sorting.mp4): the tag gets read, the disk spins to the garbage bin and the piston pushes it in
- [Full bin warning](clips/bin-full.mp4): the garbage bin is full, so the robot won't send anything to it
- [Waste counter](clips/counter.mp4): the count for each bin at the end of the demo
- [Early lift test](clips/lift-test.mp4): testing the rack and pinion lift by hand while we were building it

## Design changes

We started from a spinning disk concept in our proposal and changed it as we built:

- Moved the sensor
- Added garbage capacity detection
- Swapped the conveyor belt for a piston
- Added vertical movement

## Files

| File | What it is |
| --- | --- |
| `Optical + Vertical Movement.iqcpp` | Reading the optical sensor and moving the platform up and down |
| `Spinning Disk Functions.iqcpp` | Spinning the disk to the right bin and the shutdown routine |
| `WasteSortingRobot.txt` | Detecting waste and pushing it with the piston |
| `Jash's Functions.cpp` | Jash's functions |
| `docs/Group 1 Project Proposal.pdf` | Our project proposal with three concept designs |
| `docs/Formal Presentation.pdf` | Our formal presentation |

The `.iqcpp` files open in VEXcode IQ.

## Team

Arjun Garg, Jash Savla, Manas Pandey and Jinmi Akinola
