#pragma once
#include <iostream>
#include<queue>
#include<stack>
#include "clsDate.h"

using namespace std;

class clsQueueLine
{
private:

	string _Prefix = "";
	int _WaitingTime = 0;
	int _TotalTickets = 0;
	int _ServedClients = 0;

	class _clsTicket {

	private:

		string _TicketNumber;
		int _WaitnigClient;
		int _ServeTime;
		string _Date;

	public:

		_clsTicket(string TicketNumber, int WaitnigClient, int ServeTime) {
			_TicketNumber = TicketNumber;
			_WaitnigClient = WaitnigClient;
			_ServeTime = ServeTime;
			_Date = clsDate::GetSystemDateString();
		}

		string TicketNumber() {
			return _TicketNumber;
		}

		void PrintTicketInfo() {
			cout << "\t\t------------------------------\n\n";
			cout << "\t\t\t" << _TicketNumber << "\n\n";
			cout << "\t\t" << _Date << "\n";
			cout << "\t\tWaitnigClient  = " << _WaitnigClient << "\n";
			cout << "\t\tServe Time In  " << _ServeTime << " Minuts.\n";
			cout << "\t\t------------------------------\n";
		}
	};
	queue<_clsTicket> _QueueLine;

public:

	clsQueueLine(string Prefix, int WaitingTime) {
		_Prefix = Prefix;
		_WaitingTime = WaitingTime;
	}

	void IssueTicket() {
		int Size = _QueueLine.size();
		_QueueLine.push(_clsTicket(_Prefix + to_string(Size + 1), Size, Size * _WaitingTime));
		_TotalTickets++;
	}

	void PrintInfo() {

		cout << "\t\t------------------------------\n";
		cout << "\t\t\tQueue Info\n";
		cout << "\t\t------------------------------\n";

		cout << "\t\t\tPrefix           =  " << _Prefix << "\n";
		cout << "\t\t\tTotal   Tickets  =  " << _TotalTickets << "\n";
		cout << "\t\t\tServed  Clients  =  " << _ServedClients << "\n";
		cout << "\t\t\tWaiting Clients  =  " << _TotalTickets - _ServedClients << "\n";

		cout << "\t\t------------------------------\n";
	}

	void PrintTicketsLineRTL() {

		queue<_clsTicket> temp = _QueueLine;

		cout << "\n\t\tTickets:  ";

		while (!temp.empty()) {
			cout << " " << temp.front().TicketNumber() << " <-- ";
			temp.pop();
		}
	}

	void PrintTicketsLineLTR() {

		queue<_clsTicket> temp = _QueueLine;
		stack<_clsTicket> tempStack;

		while (!temp.empty()) {
			tempStack.push(temp.front());
			temp.pop();
		}

		cout << "\n\t\tTickets:  ";

		while (!tempStack.empty()) {
			cout << " " << tempStack.top().TicketNumber() << " --> ";
			tempStack.pop();
		}

	}

	void PrintAllTickets() {

		queue<_clsTicket> temp = _QueueLine;

		cout << "\n\n\t\t---Tickets---\n";

		while (!temp.empty()) {
			temp.front().PrintTicketInfo();
			cout << " \n ";
			temp.pop();
		}
	}

	void ServeNextClient() {
		_QueueLine.pop();
		_ServedClients++;
	}
};

