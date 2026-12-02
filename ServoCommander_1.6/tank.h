#pragma once

class tank
{
public:
	tank(void);
	~tank(void);

	int xDeadZone; //non-movement x area
	int yDeadZone; //non-movement y area

	int wheels;	//number of wheels
};
