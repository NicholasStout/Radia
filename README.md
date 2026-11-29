# Radia

## News (11/28/26)
Fixed a lot of stuff, added some stuff. It is now on v0.0.2. I have a few more features I want to add before I move to a beta release.

## About
Radia is a new GUI for linux environments meant for ease of use and movement between form factors. It is designed to be used by any input source in a sensible and natural way. Currently it only exists as a incomplete program launcher.

## Requirements
Radia is built using `QT 6.12`. I would suggest using [QT creator.](https://www.qt.io/download) as it is still very much in development, but it can be built from source by first installing the required libraries `sudo apt install qt5-qmake qtbase5-dev libqt5svg5-dev`

Then run

`mkdir build`

`cd build`

`qmake ../Radia.pro`

`make -j$(nproc)`

`./Radia`

## Theory
The idea behind this project to be usable on any device, in an intituive way. (Currently, it is only usable with a mouse, however this can be easily extended.) The circular design means the all icons are equally distant from each other. It also leads to an intuitive usage for game pads. For pointer devices, the launcher can be place around the pointer so that all icons are equal distance from the pointer.

![screenshot of current progress](screenshot.png)

## What's working
The launcher launches and apps launch when clicked.
Pinned apps (kinda)

## What needs to be done
4. A center widget
2. Search
3. Other input methods
4. manipulate currently open programs
