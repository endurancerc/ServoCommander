#include "StdAfx.h"
#include "positions.h"
#include <windows.h>
#include <fstream>
#include <string>
#include <iostream>
#include <shellapi.h>
#include <stdlib.h>

positions::positions(void){
	button1 = 0;
	button2 = 0;
	button3 = 0;
	button4 = 0;
	button5 = 0;
	button6 = 0;
	button7 = 0;
	button8 = 0;
	button9 = 0;
	button10 = 0;

	// Axes
    x1 = 0;
    x2 = 0;
    x3 = 0;

	//Rotational
    rotation1 = 0;
    rotation2 = 0;
    rotation3 = 0;

    // Slider controls
    slider1 = 0;
    slider2 = 0;

    // Points of view
    pov1 = 0;
//    pov2 = 0;
//    pov3 = 0;
//    pov4 = 0;
/*
	//Angular acceleration
	angAccelX = 0;
	angAccelY = 0;
	angAccelZ = 0;

	//Acceleration
	accelX = 0;
	accelY = 0;
	accelZ = 0;

	//Torque
	torqueX = 0;
	torqueY = 0;
	torqueZ = 0;

	//Force
	forceX = 0;
	forceY = 0;
	forceZ = 0;

	//Angular Velocity
	angVelX = 0;
	angVelY = 0;
	angVelZ = 0;

	//Velocity
	velX = 0;
	velY = 0;
	velZ = 0;

	//Extra axis acceleration
	extraAccelA = 0;
	extraAccelB = 0;
	
	//Extra axis force
	extraForceA = 0;
	extraForceB = 0;

	//Extra axis velocity
	extraVelA = 0;
	extraVelB = 0;
*/
	//keyboard key assignments, ie '1' 'a' 'b' 'x' etc.
	key1 = 0;
	key2 = 0;
	key3 = 0;
	key4 = 0;
	key5 = 0;

	//keyboard positions, 1 or 0 (up/down)
	key1pos = 0;
	key2pos = 0;
	key3pos = 0;
	key4pos = 0;
	key5pos = 0;
}

positions::~positions(void){}