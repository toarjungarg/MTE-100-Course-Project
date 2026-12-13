# MTE 100 Course Project: Waste Sorting Robot

A VEX IQ robot, coded in C++, that sorts waste into garbage, recycling and compost. Built by a team of 4 (Group 1) for MTE 100 and MTE 121 at the University of Waterloo.

<p>
  <img src="images/IMG_4205.jpg" width="32%">
  <img src="images/IMG_4197.jpg" width="32%">
  <img src="images/IMG_4199.jpg" width="32%">
</p>

## The problem

In 2025 the University of Waterloo's waste diversion rate was only 25.6%, well short of its 60% goal. Most of that comes down to people putting waste in the wrong bin. Our robot sorts the waste for them right where it gets thrown out.

## How it works

Each piece of waste is a coloured box: red for garbage, blue for recycling and green for compost. You place it on the robot's platform, in front of the piston. The robot sits in the middle of three bins, 90 degrees apart.

1. Press the Touch LED to turn on the robot. The light is red while it waits, blinks blue while the robot calibrates and turns green when it's ready.
2. The robot detects when waste is placed on the platform.
3. The optical sensor reads the box's colour and picks the right bin.
4. For garbage, the robot stays at its start position. For compost and recycling, the two drive wheels turn the robot to face that bin.
5. A rack and pinion piston pushes the waste into the bin. Then the robot turns back to its start position and the counter for that bin goes up.

Before the push, a distance sensor checks whether the bin is full. If it is, a message on the screen says which bin is full and the waste stays on the platform. The robot can also be controlled with the VEX controller (turning and pushing), which overrides the automatic movement. It shuts down after 30 seconds with no item, or when the Touch LED is pressed again.

### Hardware

| Motors | Inputs |
| --- | --- |
| Left drive motor (port 3) | Optical sensor (port 6) |
| Right drive motor (port 5) | Distance sensor (port 1) |
| Pusher motor (port 4) | Touch LED (port 2) |
| | Motor encoders (built in) |
| | VEX controller (wireless) |

## Demo day

The robot handles 5 input types. At our final demo it sorted into all 3 bins. Clips from the demo:

- [Sorting a piece of garbage](clips/sorting.mp4): the red box gets read, the robot stays facing the garbage bin and the piston pushes it in
- [Full bin warning](clips/bin-full.mp4): the garbage bin is full, so the robot won't send anything to it
- [Waste counter](clips/counter.mp4): the count for each bin at the end of the demo
- [Early lift test](clips/lift-test.mp4): testing the rack and pinion on our old vertical lift by hand while we were building it

## Results

The robot met most of our goals. It identified each type of waste, put it in the right bin, didn't push anything into a full bin and could be controlled with the VEX controller.

Two goals weren't met:

- Detecting when a bin is 75% full. The distance sensor wasn't precise enough (vibrations from the robot or a bin placed slightly off would throw off the reading), so the robot only detects when a bin is full.
- Rotating a spinning disk, since our final design dropped the disk. The robot turns on its wheels instead.

We tried all three of our stretch goals but didn't finish them: camera-based waste detection, an interactive display that teaches people about the university's waste, and a larger version for bigger waste.

## Design changes

We started from a spinning disk concept in our proposal and changed it as we built:

- Swapped the coloured tags for coloured boxes after our design review
- Moved the sensor
- Added garbage capacity detection
- Swapped the conveyor belt for a piston
- Added a vertical lift for the formal presentation, then removed it because the raised platform couldn't hold the load
- Swapped the spinning disk for drive wheels that turn the robot to face each bin
- Cut the inactivity shutdown from 2 minutes to 30 seconds so it could be shown in our 5 minute demo

## Files

| File | What it is |
| --- | --- |
| `Waste Sorter.iqcpp` | The final code we ran at demo day |
| `Main.iqcpp` | Early version of the main program with everyone's functions in one file, from when we still had the spinning disk |
| `Updated Main.iqcpp` | Next version of `Main.iqcpp`, with the piston motor and distance sensor set up and the waste types stored as numbered constants |
| `UpdatedMain - WITH DISTANCE SNENSOR GARBAGE HEIGHT.iqcpp` | `Updated Main.iqcpp` plus a first try at checking the garbage bin level with the distance sensor |
| `Optical + Vertical Movement.iqcpp` | Early version: reading the optical sensor and moving the old platform up and down |
| `Spinning Disk Functions.iqcpp` | Early version: spinning the old disk to the right bin and the shutdown routine |
| `WasteSortingRobot.txt` | Detecting waste and pushing it with the piston |
| `Jash's Functions.cpp` | Jash's functions |
| `moreInformation Stretch Goal File.cpp` | Our try at the interactive display stretch goal: pressing the brain's left button shows info about the university's zero waste goal |
| `docs/Group 1 Project Proposal.pdf` | Our project proposal with three concept designs |
| `docs/Formal Presentation.pdf` | Our formal presentation |
| `docs/Software Design.pdf` | Our software design |
| `docs/Final Design Report.pdf` | Our final design report |

The `.iqcpp` files open in VEXcode IQ.

## Team

Arjun Garg, Jash Savla, Manas Pandey and Jinmi Akinola
