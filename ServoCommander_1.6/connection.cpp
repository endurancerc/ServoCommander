#include <stdafx.h>
#include "connection.h"

connection::connection(void){
	port = 0;
	ip = "NULL";
	connected = false;
}


void connection::setIP(String* input){
	ip = input;
}


void connection::setPort(int input){
	port = input;
}


System::String* connection::getIP(){
	return ip;
}



int connection::getPort(){
	return port;
}


bool connection::open(){
	try {
		client = new TcpClient(ip,port);
		
		connected = true;
		return true;
	}
	catch (Exception* e) {
		connected = false;
		return false;
	}
}


void connection::close(){
	//client->Close();   //doesnt work due to MS bug: http://support.microsoft.com/kb/821625
	stream->Close();
	connected = false;
}


bool connection::send(std::string input){
	try {
		stream = client->GetStream();
		stream->Write(System::Text::Encoding::ASCII->GetBytes(input.c_str()), 0, input.length());
		//stream->Flush();
		connected = true;

		return true;
	}
	catch (Exception* e) {
		connected = false;
		return false;
	}
}