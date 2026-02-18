#pragma once
#include"clsQueue.h"
#include <iostream> 
using namespace std; 
class clsQueueLine:protected clsQueue
{ 
	int _number = 1;
	short _MintoServ;
	int _TimeToServe = 0;
	int _Totaltickets = 0;
	int _ServingClients = 0;
	int _WaitingClients = 0;
	string _Prefix;

	clsQueue MyQueue; 
public : 
	clsQueueLine(string prefix, short MinToS)
	{
		_Prefix = prefix; 
		_MintoServ = MinToS; 
	}
	void IssueTicket()
	{  
		
		_TimeToServe = _MintoServ * _Totaltickets;
		_Totaltickets++;
		MyQueue.Push(_Prefix ,_number, _TimeToServe,_WaitingClients) ;  
		_number++;
		_WaitingClients++; 
	}
	void PrintQueueInfo()
	{
		
		cout <<"\t------------------------\n"; 
		cout <<"   \t\tQueue Info   \n"; 
		cout <<"\t------------------------\n";
		cout << "\tPrefix :       "<< _Prefix<<endl ; 
		cout << "\ttotal clients : "<< _Totaltickets<<endl; 
		cout << "\twaiting clients "<< _WaitingClients<<endl ; 
		cout << " \tServing Clients " << _ServingClients << endl; 
		cout << "\t--------------------------\n"; 
	}
	void PrintAllTicketsInfo()
	{
		cout << "\n\t\tAll Tickets Info \n\n"; 
		
		MyQueue.Print(_Prefix);
		cout <<"-----------------------\n";
	}
	void ServingNextClient()
	{
		_WaitingClients--; 
		_ServingClients++; 
		_TimeToServe -= _MintoServ; 
		MyQueue.Pop();  
	}
	
};

