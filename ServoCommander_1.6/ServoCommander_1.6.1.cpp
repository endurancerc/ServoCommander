// ServoCommander_1.6.1.cpp : main project file.

#include "stdafx.h"
#include "Form1.h"

using namespace controllerGUI;

[STAThreadAttribute]
//static void main(void)
static void main(String *args __gc[])
{
	Application::EnableVisualStyles();

	if(args->Length <= 0) {
		Application::Run(new Form1(""));
	}
	else {
		Application::Run(new Form1(args[0]));
	}
}
