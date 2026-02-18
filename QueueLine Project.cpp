#include <iostream>
#include"clsQueueLine.h" 
using namespace std; 
int main()
{
	clsQueueLine Paybillsticket("A0", 5); 
	Paybillsticket.IssueTicket();
	Paybillsticket.IssueTicket();
	Paybillsticket.IssueTicket();
	Paybillsticket.IssueTicket();
	Paybillsticket.IssueTicket();
	Paybillsticket.PrintQueueInfo(); 
	Paybillsticket.ServingNextClient(); 
	Paybillsticket.ServingNextClient();
	Paybillsticket.ServingNextClient();
	Paybillsticket.ServingNextClient();
	cout << "after serving client \n \n";
	Paybillsticket.PrintQueueInfo();
	Paybillsticket.PrintAllTicketsInfo();
	
	return 0; 
}