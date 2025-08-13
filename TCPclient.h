#pragma once
#pragma once
#include <iostream>
#include <WinSock2.h>
#include <ws2tcpip.h>
#include <cstdlib>
#include <cstdio>
#include <string>
//#pragma comment (lib, "Ws2_32.lib") в VS настраивается в свойствах проекта Компоновщик\Ввод\Дополнительные возможности 
using std::cout;
using std::endl;

class TcpClient {
private:
	WSAData _wsa_data_;
	SOCKET _socket_;
	sockaddr_in _server_addr_{}, _client_addr_{};
	int _port_ = 12345;
	char* _buffer_ = new char[1024];
public:
	TcpClient()
	{
		int err = WSAStartup(MAKEWORD(2, 2), &_wsa_data_);
		_socket_ = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
		_server_addr_.sin_family = AF_INET;
		std::string ip = "127.0.0.1";
		_server_addr_.sin_addr.s_addr = inet_addr(ip.c_str());
		_server_addr_.sin_port = htons(_port_);
	}
	~TcpClient()
	{
		closesocket(_socket_);
		WSACleanup();
	}
	void send_text(std::string text)
	{

		int server_size = sizeof(_client_addr_);
		//std::string hello = "Hello from client";
		connect(_socket_, (const sockaddr*)&_server_addr_, server_size);
		send(_socket_, text.c_str(), text.size(), 0);
		//sendto(_socket_, hello.c_str(), hello.size(), 0, (const sockaddr*)&_server_addr_, server_size);
		int size_data = recv(_socket_, _buffer_, sizeof(_buffer_), 0);

	}
};