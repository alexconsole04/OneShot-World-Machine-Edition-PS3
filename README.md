# OneShot-World-Machine-Edition-PS3
An experimental PlayStation 3 port of OneShot World Machine Edition, running natively on PS3 hardware. Implementing everything from the original PC release including event scripts, dialogue, world machine desktop, music, audio, etc. This port aims to research on what Claude can do with the right tools and resources to properly port a game. The port uses original decompiled C# code from the executable using ILSpy and rewritten to C++.

This repository does not contain game files, those must be supplied from your own copy of the game. This was tested with the Steam release of the game, PS4 and Switch remain untested.

DISCLAIMER: This port was made with the assistance of Claude Opus 5.5, but all testing and debugging was done by me and tested on both RPCS3 and real PS3. If you do not want to use this port, that is perfectly fine and reasonable. The port has been verified to be beatable from start to finish on both normal and Solstice.
TLDR: this is vibecoded slop for experimental purposes.

# What New?
* Some small quality of life features made such as using the d-pad to scroll through menus on the desktop.
* Custom wallpapers. Use a USB device or FTP to import your own wallpapers. Guide can be found in the Help app on the desktop (wallpapers.txt)
* Erase All Data. You have the option to erase your entire save data to revert back to a clean new save from the Customization app or through the PS3's save data utility.
* Brand New Wallpaper. "Ready at Dawn" is a drawing I did back in 2025, edited to fit on a 1080p display. It is not an AI generated image.

# How to Install
You need to build the PKG yourself or use the provided PKG release. Either way should be fine.
* Install the PKG onto your PS3 using FTP or USB.
* Using a file manager or FTP, place the game files inside dev_hdd0/game/OSWM00001/USRDIR (both gamedata and content)
* Missing files will be logged in the log found in the game folder upon launch. 

# Known Issues
* This port does not properly render graphics on RPCS3 due to emulation bugs. Please do not create issues if playing on RPCS3, it is the limitation of the emulator, not the port.

* The game has some slightly increased loading times due to PS3 read speeds on the HDD as opposed to the original release on PC and consoles. They can be sped up with an SSD.

# Reporting Bugs
If there are any bugs you run into playing the port, please make a bug report, following the guidelines.

# Building
See [BUILDING.md](BUILDING.md). Requires the [PS3 Custom Toolchain v0.22.0](https://github.com/FirebirdTA01/PS3DK/releases), CMake and Ninja.
How the code is organised is described in [docs/DEV_NOTES.md](docs/DEV_NOTES.md).

# License
All rights reserved; this is not an open-source project. OneShot belongs to its respective owners (Future Cat LLC, Degica and Komodo). See [LICENSE](LICENSE) for details and for the third-party licenses.
