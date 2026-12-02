#pragma once
#include "dinput.h"
#include <iostream>
#include "positions.h"

class joystick
{
public:
	joystick(void);
	~joystick(void);
	bool initDevice();

	int numJS;
	
	positions* getVars();
	positions* getVars2();
	positions *pos;
	positions *pos2;
	void FreeDirectInput();

	bool js1Connected();
	bool js2Connected();
};