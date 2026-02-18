#pragma once
#include <iostream>
#include <string> 
#include <ctime>  
using namespace std;  
class clsQueue
{
protected : 
	class Node
		{
		public:
			int number;
			string date;
			int waitingclient;
			int servingtime;
			Node* prev;
			Node* next; 
		}; 
	Node* head = NULL;
	string _Date;
public :
	void Push(string prefix, short number , short timetoserve ,short waitingclients ) 
	{

		time_t now = time(0);
		char buffer[26];
		ctime_s(buffer, sizeof(buffer), &now);
		_Date = buffer;  
		Node * newnode  = new Node();
		newnode->date = _Date;
		newnode->number = number; 
		newnode->waitingclient = waitingclients;
		newnode->servingtime = timetoserve;
		newnode->next = NULL;
		if (head == NULL)
		{
			newnode->prev = NULL;
			head = newnode;
		}
		else
		{
			Node* current = head;
			while (current->next != NULL)
			{
				current = current->next;

			}
			current->next = newnode;
			newnode->prev = current;
			
		}
	}
	void Print(string prefix )
	{
		Node* current = head; 
		while (current!=NULL)
		{
			
			cout <<"   \t"<<prefix << current->number << endl;
			cout << "-----------------------\n";
			cout << current->date << endl;
			cout << "Waiting client: " << current->waitingclient <<endl ; 
			cout << "Serving in : " << current->servingtime <<" min"<<endl;
			cout << "----------------------\n\n\n";  
			current = current->next; 
		}
    
	}
	void Pop()
	{
		if (head == NULL)
			return; 
		Node* current = head; 
		head = head->next; 
		if(head != NULL)
		{
			head->prev = NULL; 
		}
		delete current; 
	}
};

