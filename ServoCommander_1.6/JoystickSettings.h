#pragma once
#include <string>

using namespace std;

class JoystickSettings
{
public:
	JoystickSettings(void);

	bool centered;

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

	// Axis
    int x1;
    int x2;
    int x3;
	int x1center;
	int x2center;
	int x3center;

	//Rotational
    int rotation1;
    int rotation2;
    int rotation3;
    int rotation1center;
    int rotation2center;
    int rotation3center;

    // Slider controls
    int slider1;
    int slider2;
    int slider1center;
    int slider2center;

    // Points of view
    int pov1_0;
    int pov1_45;
    int pov1_90;
    int pov1_135;
    int pov1_180;
    int pov1_225;
    int pov1_270;
    int pov1_315;

	//headset settings
	int pan;
	int tilt;

	//mouse buttons
	int leftMouse;
	int rightMouse;

	//mouse positions
	int mouseX;
	int mouseY;

	//keyboard channel index values
	int key1;
	int key2;
	int key3;
	int key4;
	int key5;

	int key1val; //value of the actual key
	int key2val;
	int key3val;
	int key4val;
	int key5val;

	//buttons
	string text1;
	string text2;
	string text3;
	string text4;
	string text5;
	string text6;
	string text7;
	string text8;
	string text9;
	string text10;

	//pov hat
	string text11;
	string text12;
	string text13;
	string text14;
	string text15;
	string text16;
	string text17;
	string text18;

	//axis
	string text19;
	string text20;
	string text21;

	//dials
	string text22;
	string text23;
	string text24;

	//sliders
	string text25;
	string text26;

	//headset
	string text27;
	string text28;

	//mouse buttons
	string text29;
	string text30;

	//mouse positions
	string text31;
	string text32;

	//keyboard
	string text33;
	string text34;
	string text35;
	string text36;
	string text37;

	//tank
	int tank1;
	int tank2;
	int tank3;
	int tank4;
};