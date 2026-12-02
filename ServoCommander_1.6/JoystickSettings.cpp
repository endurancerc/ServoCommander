#include <stdafx.h>
#include "JoystickSettings.h"

JoystickSettings::JoystickSettings(void){
	centered = false;

	button1 = -1;
	button2 = -1;
	button3 = -1;
	button4 = -1;
	button5 = -1;
	button6 = -1;
	button7 = -1;
	button8 = -1;
	button9 = -1;
	button10 = -1;

	// Axis
    x1 = -1;
    x2 = -1;
    x3 = -1;
	x1center = -1;
	x2center = -1;
	x3center = -1;

	//Rotational
    rotation1 = -1;
    rotation2 = -1;
    rotation3 = -1;
    rotation1center = -1;
    rotation2center = -1;
    rotation3center = -1;

    // Slider controls
    slider1 = -1;
    slider2 = -1;
    slider1center = -1;
    slider2center = -1;

    // Points of view
    pov1_0 = -1;
    pov1_45 = -1;
    pov1_90 = -1;
    pov1_135 = -1;
    pov1_180 = -1;
    pov1_225 = -1;
    pov1_270 = -1;
    pov1_315 = -1;

	//headset settings
	pan = -1;
	tilt = -1;

	//mouse buttons
	leftMouse = -1;
	rightMouse = -1;

	//mouse position
	mouseX = -1;
	mouseY = -1;

	//Keyboard
	key1 = -1;
	key2 = -1;
	key3 = -1;
	key4 = -1;
	key5 = -1;

	//tank
	tank1 = -1;
	tank2 = -1;
	tank3 = -1;
	tank4 = -1;


	//Text boxes w/default label names
	text1 = "Button 1";
	text2 = "Button 2";
	text3 = "Button 3";
	text4 = "Button 4";
	text5 = "Button 5";
	text6 = "Button 6";
	text7 = "Button 7";
	text8 = "Button 8";
	text9 = "Button 9";
	text10 = "Button 10";

	text11 = "Pov 0";
	text12 = "Pov 45";
	text13 = "Pov 90";
	text14 = "Pov 135";
	text15 = "Pov 180";
	text16 = "Pov 225";
	text17 = "Pov 270";
	text18 = "Pov 315";
	
	text19 = "Axis 1";
	text20 = "Axis 2";
	text21 = "Axis 3";
	
	text22 = "Dial 1";
	text23 = "Dial 2";
	text24 = "Dial 3";

	text25 = "Slider 1";
	text26 = "Slider 2";

	text27 = "Z800 Pan";
	text28 = "Z800 Tilt";

	text29 = "Left Mouse";
	text30 = "Right Mouse";

	text31 = "Mouse X";
	text32 = "Mouse Y";

	text33 = "Key 1";
	text34 = "Key 2";
	text35 = "Key 3";
	text36 = "Key 4";
	text37 = "Key 5";
}