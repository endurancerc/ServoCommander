#include "StdAfx.h"
#include "tank.h"

tank::tank(void) {
	xDeadZone = 1;
	yDeadZone = 1;

	wheels = 2; //default value
}

tank::~tank(void) {}