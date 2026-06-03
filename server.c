#include <stdio.h> //common C utils
#include <stdlib.h> //other common C utils
#include <sys/types.h> // common types
#include <sys/socket.h> // socket utils
#include <unistd.h> // unix api
#include <netinet/in.h> // protocol utils
#define PROTOCOL_NOT_DEFINED 0

 struct sockaddr_in server_address;

int main(int argc, char *argv[]){

	int Server_Socket;
	int Client_Socket;
	
	Server_Socket = socket(AF_INET, SOCK_STREAM, PROTOCOL_NOT_DEFINED);



	 server_address.sin_family = AF_INET;
	 server_address.sin_port = htons(9002);
	 server_address.sin_addr.s_addr = INADDR_ANY;
	if (Server_Socket < 0){
		printf("socket failed lol :P", Server_Socket);
		exit(EXIT_FAILURE);
	}

	bind(Server_Socket,(struct sockaddr*) &server_address, sizeof(server_address));
	listen(Server_Socket, 5);
	
	Client_Socket =	accept(Server_Socket, NULL, NULL);
	char Server_Response[256];
	
	recv(Client_Socket, &Server_Response, sizeof(Server_Response), 0);

	printf("YO TE GRITO ESTA: %s \n", Server_Response);
	

return 0;
}
