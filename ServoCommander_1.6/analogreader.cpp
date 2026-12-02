//-----------------------------------------------------------------------------
//	Copyright Endurance R/C 2008
//
//	Analog Reader Sample Application
//
//	Please see the file license.txt for more info
//-----------------------------------------------------------------------------

#include <stdafx.h>
#include "analogreader.h"

using namespace std;

const unsigned int VendorID =	0x1043;
const unsigned int ProductID =	0x0015;

analogreader::analogreader(void){
	connected = false;
	connect();

	an1 = 0;
	an2 = 0;
	an3 = 0;
	an4 = 0;
	an5 = 0;
	an6 = 0;
	an7 = 0;
	an8 = 0;
	an9 = 0;
	an10 = 0;
	an11 = 0;
	an12 = 0;
	an13 = 0;
	an14 = 0;
	an15 = 0;
	an16 = 0;
	an17 = 0;
	an18 = 0;
}

analogreader::~analogreader(void){}

bool analogreader::connect(){
	GUID								HidGuid;
	HANDLE								hDevInfo;
	SP_DEVICE_INTERFACE_DATA			devInfoData;
	int									MemberIndex = 0;
	bool								MyDeviceDetected = FALSE;
	bool								LastDevice = FALSE;
	ULONG								Length;
	PSP_DEVICE_INTERFACE_DETAIL_DATA	detailData;
	ULONG								Required;
	HIDD_ATTRIBUTES						Attributes;
	PHIDP_PREPARSED_DATA				PreparsedData;

	// Get the GUID for all system HIDs
	HidD_GetHidGuid(&HidGuid);

	// Get handle to device information set for all installed devices
	hDevInfo = SetupDiGetClassDevs(&HidGuid, NULL, NULL, DIGCF_PRESENT | DIGCF_INTERFACEDEVICE);

	// Set struct size before calling SetupDiEnumDeviceInterfaces
	devInfoData.cbSize = sizeof(devInfoData);

	do {
		MyDeviceDetected=FALSE;

		// Get handle to a SP_DEVICE_INTERFACE_DATA structure for a detected device
		result = SetupDiEnumDeviceInterfaces(hDevInfo, 0, &HidGuid, MemberIndex, &devInfoData);

		if (result) {
			result = SetupDiGetDeviceInterfaceDetail(hDevInfo, &devInfoData, NULL, 0, &Length, NULL);

			//Allocate memory for the hDevInfo structure, using the returned Length.
			detailData = (PSP_DEVICE_INTERFACE_DETAIL_DATA) malloc(Length);

			//Set cbSize in the detailData structure.
			detailData->cbSize = sizeof(SP_DEVICE_INTERFACE_DETAIL_DATA);

			//Call the function again, this time passing it the returned buffer size.
			result = SetupDiGetDeviceInterfaceDetail(hDevInfo, &devInfoData, detailData, Length, &Required, NULL);

			DeviceHandle = CreateFile 
				(detailData->DevicePath, 
				GENERIC_READ | GENERIC_WRITE, 
				FILE_SHARE_READ | FILE_SHARE_WRITE, 
				(LPSECURITY_ATTRIBUTES) NULL,
				OPEN_EXISTING, 
				0, 
				NULL);
			
			Attributes.Size = sizeof(Attributes);

			result = HidD_GetAttributes(DeviceHandle, &Attributes);

			if (Attributes.VendorID == VendorID) {
				if (Attributes.ProductID == ProductID) {
					//Both the Product and Vendor IDs match.
					MyDeviceDetected = TRUE;
				}
				else {
					CloseHandle(DeviceHandle);
				}
			} 
			else {
				CloseHandle(DeviceHandle);
			}
			//Free the memory used by the detailData structure (no longer needed).
			free(detailData);
		}
		else {
			//SetupDiEnumDeviceInterfaces returned 0, so there are no more devices to check.
			LastDevice=TRUE;
		}
		//If we haven't found the device yet, and haven't tried every available device,
		//try the next one.
		MemberIndex++;
	} while ((LastDevice == FALSE) && (MyDeviceDetected == FALSE));

	if (MyDeviceDetected == FALSE) {
		connected = false;
		return false;
	}

	//Free the memory reserved for hDevInfo by SetupDiClassDevs.
	SetupDiDestroyDeviceInfoList(hDevInfo);
	
	HidD_GetPreparsedData(DeviceHandle, &PreparsedData);
	HidP_GetCaps(PreparsedData, &Capabilities);

	HidD_FreePreparsedData(PreparsedData);
	connected = true;
	return true;
}


bool analogreader::getData(){
	//read the device
	if(!ReadFile(DeviceHandle, InputReport, Capabilities.InputReportByteLength, &BytesRead, NULL)) {
		CloseHandle(DeviceHandle);
		connected = false;
		return false;
	}

	an1 = InputReport[1];
	an2 = InputReport[2];
	an3 = InputReport[3];
	an4 = InputReport[4];
	an5 = InputReport[5];
	an6 = InputReport[6];
	an7 = InputReport[7];
	an8 = InputReport[8];
	an9 = InputReport[9];
	an10 = InputReport[10];
	an11 = InputReport[11];
	an12 = InputReport[12];
	an13 = InputReport[13];
	an14 = InputReport[14];
	an15 = InputReport[15];
	an16 = InputReport[16];
	an17 = InputReport[17];
	an18 = InputReport[18];

	return true;
}