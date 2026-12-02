#pragma once


class positions
{
public:
	positions(void);
	~positions(void);

	int button1;
	int button2;
	int button3;
	int button4;
	int button5;
	int button6;
	int button7;
	int button8;
	int button9;
	int button10;

	// Axes
    int x1;
    int x2;
    int x3;

	//Rotational
    int rotation1;
    int rotation2;
    int rotation3;

    // Slider controls
    int slider1;
    int slider2;

    // Points of view
    int pov1;			//this holds the data for all 8 buttons, pick it out later on
//    int pov2;
//    int pov3;
//    int pov4;
/*
	//Angular acceleration
	int angAccelX;
	int angAccelY;
	int angAccelZ;

	//Acceleration
	int accelX;
	int accelY;
	int accelZ;

	//Torque
	int torqueX;
	int torqueY;
	int torqueZ;

	//Force
	int forceX;
	int forceY;
	int forceZ;

	//Angular Velocity
	int angVelX;
	int angVelY;
	int angVelZ;

	//Velocity
	int velX;
	int velY;
	int velZ;

	//Extra axis acceleration
	int extraAccelA;
	int extraAccelB;
	
	//Extra axis force
	int extraForceA;
	int extraForceB;

	//Extra axis velocity
	int extraVelA;
	int extraVelB;
*/
	//keyboard key assignments, ie '1' 'a' 'b' 'x' etc.
	int key1;
	int key2;
	int key3;
	int key4;
	int key5;

	//keyboard positions, 1 or 0 (up/down)
	int key1pos;
	int key2pos;
	int key3pos;
	int key4pos;
	int key5pos;
};
