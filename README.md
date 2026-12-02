/***************************************************************************************************************************
*
*	Endurance R/C ServoCommander v1.6.1 (c) 2011
*
*	New Features:
*	- Support for a full 25 channels (was 9)
*	- Detects the type of device connected (25 Servo Controller or PCTx)
*	- Automatically detects the connection/removal of the output device
*	- Wide mode from ultra small displays
*	- Aiblity to calibrate joystick axes individually
*	- Expanded sensitivity to 5x

*	New In v1.6
*	- moved tank control to the input devices dialog and more natural setup
*	- Automatically load the last opened profile if it still exists
*	- Load profiles by double clicking on them
*	- Enabled the about form link
*	- Added in ability to set the port for remote settings
*	- exponentil rates for all 25 channels
*	- Support for high res devices (1024 steps)
*	- Channel center points finally fixed
*	- center of mouse x/y not matching up to the center of the screen
*   - Added tank graphics for easier understanding of setup
*   - Display Input Settings Dialog on the taskbar and new tank graphic
*
*	Bug Fixes:
*	- Invert at center not being saved/loaded in profiles
*	- More efficient remote connection
*	- Mixing not taking on correct values
*	- Mixed values always inverting
*	- Profile files are closed after loading
*	- Channel two custom tab name not saving
*	Bug Fixes 1.6.1
*   - Remote connection port and ip not applying
*   - Slow response for HR devices, the delays were not being applied
*   - Fixed the Win 7 Home 32 Bit issue
*
*
*	Todo: 
*	- some mechanism to check if a device is connected remotely instead of just assuming it is. (maybe postpone)
*	---This should also return the type of device connected.
*	- When set to remote, and not started, and when dragging a channel slider the app should still use the remote output device
****************************************************************************************************************************/
