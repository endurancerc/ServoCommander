#include "stdafx.h"
#include "exposettings.h"
#include "math.h"

expoSettings::expoSettings(void){

	chExponent = 1;		//default value
	chXoffset = 0;		//default value
}

expoSettings::~expoSettings(void){}


int expoSettings::getValue(int chMidpoint, int chValue) {

	chValue = chValue - chMidpoint;				//readjust for the midpoint so a negative or positive number is there since the graph changes

	int x,y;
	int test;
/*
	if(chValue < 0) {
		int ii = 0	- chValue;					//if i < 0 then get the absolute value of i
		test = 0 - pow(ii, chExponent);			//ii^temp then convert to negative

		//x offset should be a positive number here
		x = chValue-chXoffset;
		y = test;
	}
*/
	 if(chValue < 0) {
		 if(chValue > (0 - chXoffset)) {
			x = chValue;
			y = chValue;
		 }
		 else {
			 int ii = 0	- chValue - chXoffset;				//if i < 0 then get the absolute value of i
			 test = 0 - pow(ii, chExponent);				//ii^temp then convert to negative

			 //x offset should be a positive number here
			 x = chValue;
			 y = test-chXoffset;
		 }
	 }
/*
	else if(chValue == 0) { 
		test = pow(chValue, chExponent);

		//x offset sould be a negative number here
		x = chValue;
		y = test;
	}
*/
	 else if(chValue == 0) {
		 x = 0;
		 y = 0;
	 }
/*
	else {
		test = pow(chValue, chExponent);

		//x offset sould be a negative number here
		x = chValue+chXoffset;
		y = test;
	}	
*/
	 else {
		 if(chValue < chXoffset) {
			x = chValue;
			y = chValue;
		 }
		 else {
			 test = pow(chValue-chXoffset, chExponent);

			 //x offset sould be a negative number here
			 x = chValue;
			 y = test+chXoffset;
		 }
	 }



	return y;
}


void  expoSettings::setChExponent(double val){
	chExponent = val;
}


void  expoSettings::setChXoffset(int val){
	chXoffset = val;
}



double  expoSettings::getChExponent(void){
	return chExponent;
}


int  expoSettings::getChXoffset(void){
	return chXoffset;
}