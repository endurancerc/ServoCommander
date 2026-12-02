#pragma once
#include <string>

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;
using namespace System::Net::Sockets; 
using namespace System::Net; 

__gc class connection
{
private:
	TcpClient* client;
	int port;
	System::String* ip;
	NetworkStream* stream;

public:
	connection(void);
	bool open(void);
	void close(void);
	void setIP(String*);
	void setPort(int);
	System::String* getIP(void);
	int getPort(void);
	bool send(std::string);
	bool connected;
};
