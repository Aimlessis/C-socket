#include <stdio.h> //common C utils
#include <stdlib.h> //other common C utils
#include <sys/types.h> // common types
#include <sys/socket.h> // socket utils
#include <unistd.h> // unix api
#include <netinet/in.h> // protocol utils
#define PROTOCOL_NOT_DEFINED 0


 struct sockaddr_in server_address;

int main(int argc, char *argv[]){

	int Client_Socket;

	Client_Socket = socket(AF_INET, SOCK_STREAM, PROTOCOL_NOT_DEFINED);


	 server_address.sin_family = AF_INET;
	 server_address.sin_port = htons(9002);
	 server_address.sin_addr.s_addr = INADDR_ANY;
	if(Client_Socket < 0){
		printf("socket failed lol :P", Client_Socket);
		exit(EXIT_FAILURE);
	}

	int Connection_Status = connect(Client_Socket, (struct sockaddr*) &server_address, sizeof(server_address));	
	//char message[256] = "SE CONECTO EL SERVEERRRRRR \n";
	char message[256] = "LO CONSEGUI B-)\n";
	send(Client_Socket, message, sizeof(message), 0);
	return 0;
}
