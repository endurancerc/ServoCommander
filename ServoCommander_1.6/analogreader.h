//-----------------------------------------------------------------------------
//	Copyright Endurance R/C 2008
//
//	Analog Reader Sample Application
//
//	Please see the file license.txt for more info
//-----------------------------------------------------------------------------

#pragma once
#include <windows.h>
#include <stdio.h>
#include <conio.h>
#include <iostream>

extern "C" {
	#include "hidsdi.h"
	#include <setupapi.h>
}

class analogreader {
public:
	analogreader(void);
	~analogreader(void);

	bool connected;
	bool getData();
	bool connect();

	unsigned char an1;
	unsigned char an2;
	unsigned char an3;
	unsigned char an4;
	unsigned char an5;
	unsigned char an6;
	unsigned char an7;
	unsigned char an8;
	unsigned char an9;
	unsigned char an10;
	unsigned char an11;
	unsigned char an12;
	unsigned char an13;
	unsigned char an14;
	unsigned char an15;
	unsigned char an16;
	unsigned char an17;
	unsigned char an18;
	
private:	
	HANDLE								DeviceHandle;
	HIDP_CAPS							Capabilities;
	BOOL								result;
	CHAR								InputReport[18]; 
	CHAR								OutputReport[18]; 
	DWORD								BytesRead;
	DWORD								BytesWritten;
};