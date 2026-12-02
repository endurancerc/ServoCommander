#include <stdafx.h>
#include "joystick.h"
#include <string>
#include <windows.h>

using namespace std;

BOOL CALLBACK EnumObjectsCallback( const DIDEVICEOBJECTINSTANCE* pdidoi, VOID* pContext );
BOOL CALLBACK EnumJoysticksCallback( const DIDEVICEINSTANCE* pdidInstance, VOID* pContext );

#define SAFE_DELETE(p)  { if(p) { delete (p);     (p)=NULL; } }
#define SAFE_RELEASE(p) { if(p) { (p)->Release(); (p)=NULL; } }

LPDIRECTINPUT8 g_pDI = NULL;     
//LPDIRECTINPUT8 g_pDI2 = NULL;  

LPDIRECTINPUTDEVICE8 g_pJoystick = NULL;  
LPDIRECTINPUTDEVICE8 g_pJoystick2 = NULL;  

HRESULT     hr;
DIJOYSTATE2 js;
DIJOYSTATE2 js2;

int jsCounter;

const DIDEVICEINSTANCE* joy1;
const DIDEVICEINSTANCE* joy2;

joystick::joystick(void){
	jsCounter = 0;
	numJS = 0;
}
joystick::~joystick(void){}


void joystick::FreeDirectInput() {
	if( g_pJoystick ) {
		g_pJoystick->Unacquire();
	}
    
	SAFE_RELEASE( g_pJoystick );
	SAFE_RELEASE( g_pDI );
}


BOOL CALLBACK EnumJoysticksCallback( const DIDEVICEINSTANCE* pdidInstance,VOID* pContext ) {
	jsCounter++;

    HRESULT hr;

    // Obtain an interface to the enumerated joysticks
	if(jsCounter == 1){
		hr = g_pDI->CreateDevice( pdidInstance->guidInstance, &g_pJoystick, NULL );
	}
	else if(jsCounter == 2){
		hr = g_pDI->CreateDevice( pdidInstance->guidInstance, &g_pJoystick2, NULL );
	}

    // If it failed, then we can't use this joystick. (Maybe the user unplugged
    // it while we were in the middle of enumerating it.)
    if( FAILED(hr) ) 
        return DIENUM_CONTINUE;
 
    // Stop enumeration. Note: we're just taking the first joystick we get. You
    // could store all the enumerated joysticks and let the user pick.

    //return DIENUM_STOP;
	return DIENUM_CONTINUE;
}



bool joystick::initDevice() {
	jsCounter = 0;

    // Register with the DirectInput subsystem and get a pointer
    // to a IDirectInput interface we can use.
    // Create a DInput object
    DirectInput8Create( GetModuleHandle(NULL), DIRECTINPUT_VERSION, IID_IDirectInput8, (VOID**)&g_pDI, NULL );

    // Look for a simple joystick we can use for this sample program.
	g_pDI->EnumDevices( DI8DEVCLASS_GAMECTRL, EnumJoysticksCallback, NULL, DIEDFL_ATTACHEDONLY );

    //Check to see if 0 js was found
    if( NULL == g_pJoystick ) {
		//MessageBoxA(NULL, "no joystick attached", "Joystick Status", MB_OK | MB_ICONERROR);
		numJS = 0;
		return false;
    }

    //Check to see if 2 js was found
    if( NULL != g_pJoystick2 ) {
		numJS = 2;
		//MessageBoxA(NULL, "2 joysticks attached", "Joystick Status", MB_OK | MB_ICONERROR);
		g_pJoystick->SetDataFormat( &c_dfDIJoystick2 );
		g_pJoystick2->SetDataFormat( &c_dfDIJoystick2 );



		//g_pJoystick->



		try {
			pos = new positions();
			pos2 = new positions();
		}
		catch (System::Exception* e){
			System::Windows::Forms::MessageBox::Show(e->ToString());
		}
    }
	else {
		numJS = 1;
		g_pJoystick->SetDataFormat( &c_dfDIJoystick2 );

		try {
			pos = new positions();
		}
		catch (System::Exception* e){
			System::Windows::Forms::MessageBox::Show(e->ToString());
		}
	}

    // Set the data format to "simple joystick" - a predefined data format 
    //
    // A data format specifies which controls on a device we are interested in,
    // and how they should be reported. This tells DInput that we will be
    // passing a DIJOYSTATE2 structure to IDirectInputDevice::GetDeviceState().
    //g_pJoystick->SetDataFormat( &c_dfDIJoystick2 );
	
	return true;
}


positions* joystick::getVars(){
//    HRESULT     hr;
//    DIJOYSTATE2 js;

	if( NULL == g_pJoystick ) {
        return NULL;
	}

    // Poll the device to read the current state
    hr = g_pJoystick->Poll(); 
    if( FAILED(hr) )  
    {
        // DInput is telling us that the input stream has been
        // interrupted. We aren't tracking any state between polls, so
        // we don't have any special reset that needs to be done. We
        // just re-acquire and try again.
        hr = g_pJoystick->Acquire();
		
		while( hr == DIERR_INPUTLOST ) {
            hr = g_pJoystick->Acquire();
		}

        // hr may be DIERR_OTHERAPPHASPRIO or other errors.  This
        // may occur when the app is minimized or in the process of 
        // switching, so just try again later 
        //return true; 
    }

    // Get the input's device state
	if( FAILED( hr = g_pJoystick->GetDeviceState( sizeof(DIJOYSTATE2), &js ) ) ) {
//        return false; // The device should have been acquired during the Poll()
		//jsCounter--;
		//numJS--;
		return NULL;
	}

	//initalize button values to 0
	pos->button1 = 0;
	pos->button2 = 0;
	pos->button3 = 0;
	pos->button4 = 0;
	pos->button5 = 0;
	pos->button6 = 0;
	pos->button7 = 0;
	pos->button8 = 0;
	pos->button9 = 0;
	pos->button10 = 0;

    for( int i = 0; i < 128; i++ ){
		if(js.rgbButtons[i] & 0x80){
			if(i == 0){
				pos->button1 = 1;
			}
			if(i == 1){
				pos->button2 = 1;
			}
			if(i == 2 ){
				pos->button3 = 1;
			}
			if(i == 3 ){
				pos->button4 = 1;
			}	
			if(i == 4 ){
				pos->button5 = 1;
			}	
			if(i == 5 ){
				pos->button6 = 1;
			}	
			if(i == 6 ){
				pos->button7 = 1;
			}	
			if(i == 7 ){
				pos->button8 = 1;
			}	
			if(i == 8 ){
				pos->button9 = 1;
			}	
			if(i == 9 ){
				pos->button10 = 1;
			}	
		}
	}

	// Axes
	pos->x1 = js.lX;
    pos->x2 = js.lY;
    pos->x3 = js.lZ;

	//Rotational
    pos->rotation1 = js.lRx;
    pos->rotation2 = js.lRy;
    pos->rotation3 = js.lRz;

    //Slider controls
    pos->slider1 = js.rglSlider[0];
    pos->slider2 = js.rglSlider[1];

    //Direction/Point of view
    pos->pov1 = js.rgdwPOV[0];
//    pos->pov2 = js.rgdwPOV[1];
//    pos->pov3 = js.rgdwPOV[2];
//    pos->pov4 = js.rgdwPOV[3];    
/*
	//Angular acceleration
	pos->angAccelX = js.lARx;
	pos->angAccelY = js.lARy;
	pos->angAccelZ = js.lARz;

	//Acceleration
	pos->accelX = js.lAX;
	pos->accelY = js.lAY;
	pos->accelZ = js.lAZ;

	//Torque
	pos->torqueX = js.lFRx;
	pos->torqueY = js.lFRy;
	pos->torqueZ = js.lFRz;

	//Force
	pos->forceX = js.lFX;
	pos->forceY = js.lFY;
	pos->forceZ = js.lFZ;

	//Angular Velocity
	pos->angVelX = js.lVRx;
	pos->angVelY = js.lVRy;
	pos->angVelZ = js.lVRz;

	//Velocity
	pos->velX = js.lVX;
	pos->velY = js.lVY;
	pos->velZ = js.lVZ;

	//Extra axis acceleration
	pos->extraAccelA = js.rglASlider[0];
	pos->extraAccelB = js.rglASlider[1];
	
	//Extra axis force
	pos->extraForceA = js.rglFSlider[0];
	pos->extraForceB = js.rglFSlider[1];

	//Extra axis velocity
	pos->extraVelA = js.rglVSlider[0];
	pos->extraVelB = js.rglVSlider[1];
*/

	return pos;
}



positions* joystick::getVars2(){
//    HRESULT     hr;
//    DIJOYSTATE2 js;

	if( NULL == g_pJoystick2 ) {
        return NULL;
	}

    // Poll the device to read the current state
    hr = g_pJoystick2->Poll(); 
    if( FAILED(hr) )  
    {
        // DInput is telling us that the input stream has been
        // interrupted. We aren't tracking any state between polls, so
        // we don't have any special reset that needs to be done. We
        // just re-acquire and try again.
        hr = g_pJoystick2->Acquire();
		
		while( hr == DIERR_INPUTLOST ) {
            hr = g_pJoystick2->Acquire();
		}

        // hr may be DIERR_OTHERAPPHASPRIO or other errors.  This
        // may occur when the app is minimized or in the process of 
        // switching, so just try again later 
        //return true; 
    }

    // Get the input's device state
	if( FAILED( hr = g_pJoystick2->GetDeviceState( sizeof(DIJOYSTATE2), &js2 ) ) ) {
//        return false; // The device should have been acquired during the Poll()
        return NULL;
	}

	//initalize button values to 0
	pos2->button1 = 0;
	pos2->button2 = 0;
	pos2->button3 = 0;
	pos2->button4 = 0;
	pos2->button5 = 0;
	pos2->button6 = 0;
	pos2->button7 = 0;
	pos2->button8 = 0;
	pos2->button9 = 0;
	pos2->button10 = 0;

    for( int i = 0; i < 128; i++ ){
		if(js2.rgbButtons[i] & 0x80){
			if(i == 0){
				pos2->button1 = 1;
			}
			if(i == 1){
				pos2->button2 = 1;
			}
			if(i == 2 ){
				pos2->button3 = 1;
			}
			if(i == 3 ){
				pos2->button4 = 1;
			}	
			if(i == 4 ){
				pos2->button5 = 1;
			}	
			if(i == 5 ){
				pos2->button6 = 1;
			}	
			if(i == 6 ){
				pos2->button7 = 1;
			}	
			if(i == 7 ){
				pos2->button8 = 1;
			}	
			if(i == 8 ){
				pos2->button9 = 1;
			}	
			if(i == 9 ){
				pos2->button10 = 1;
			}	
		}
	}

	// Axes
	pos2->x1 = js2.lX;
    pos2->x2 = js2.lY;
    pos2->x3 = js2.lZ;

	//Rotational
    pos2->rotation1 = js2.lRx;
    pos2->rotation2 = js2.lRy;
    pos2->rotation3 = js2.lRz;

    //Slider controls
    pos2->slider1 = js2.rglSlider[0];
    pos2->slider2 = js2.rglSlider[1];

    //Direction/Point of view
    pos2->pov1 = js2.rgdwPOV[0];
//    pos2->pov2 = js2.rgdwPOV[1];
//    pos2->pov3 = js2.rgdwPOV[2];
//    pos2->pov4 = js2.rgdwPOV[3];    
/*
	//Angular acceleration
	pos2->angAccelX = js2.lARx;
	pos2->angAccelY = js2.lARy;
	pos2->angAccelZ = js2.lARz;

	//Acceleration
	pos2->accelX = js2.lAX;
	pos2->accelY = js2.lAY;
	pos2->accelZ = js2.lAZ;

	//Torque
	pos2->torqueX = js2.lFRx;
	pos2->torqueY = js2.lFRy;
	pos2->torqueZ = js2.lFRz;

	//Force
	pos2->forceX = js2.lFX;
	pos2->forceY = js2.lFY;
	pos2->forceZ = js2.lFZ;

	//Angular Velocity
	pos2->angVelX = js2.lVRx;
	pos2->angVelY = js2.lVRy;
	pos2->angVelZ = js2.lVRz;

	//Velocity
	pos2->velX = js2.lVX;
	pos2->velY = js2.lVY;
	pos2->velZ = js2.lVZ;

	//Extra axis acceleration
	pos2->extraAccelA = js2.rglASlider[0];
	pos2->extraAccelB = js2.rglASlider[1];
	
	//Extra axis force
	pos2->extraForceA = js2.rglFSlider[0];
	pos2->extraForceB = js2.rglFSlider[1];

	//Extra axis velocity
	pos2->extraVelA = js2.rglVSlider[0];
	pos2->extraVelB = js2.rglVSlider[1];
*/
	return pos2;
}


bool joystick::js1Connected(){
	if(NULL == g_pJoystick) {
        return false;
	}
	else { 
		if(getVars() == NULL) {
			return false;
		}
		else {
			return true;
		}
	}
}

bool joystick::js2Connected(){
	if(NULL == g_pJoystick2) {
        return false;
	}
	else { 
		if(getVars2() == NULL) {
			return false;
		}
		else {
			return true;
		}
	}
}