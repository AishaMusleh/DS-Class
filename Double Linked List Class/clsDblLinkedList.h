#pragma once
#include <iostream>
using namespace std;

template<class T>

class clsDblLinkedList
{

protected:

	int _Size = 0;

public:

	class Node {

	public:

		T Value;
		Node* Next;
		Node* Prev;

	};

	Node* Head = NULL;

	static Node* Find(T Value) {

		Node* Current = Head;

		while (Current != NULL) {
			if (Current->Value == Value) {
				return Current;
			}
			Current = Current->Next;
		}
		return NULL;
	}

	void PrintList() {

		Node* Current = Head;

		while (Current != NULL) {
			cout << Current->Value << " ";
			Current = Current->Next;
		}
		cout << endl;
	}

	void InsertAtBeginning(T Value) {

		Node* NewNode = new Node();

		NewNode->Value = Value;
		NewNode->Next = Head;
		NewNode->Prev = NULL;

		if (Head != NULL)
			Head->Prev = NewNode;

		Head = NewNode;
		_Size++;

	}

	void InsertAtEnd(T Value) {

		Node* NewNode = new Node();

		if (Head == NULL) {

			NewNode->Value = Value;
			NewNode->Next = NULL;
			NewNode->Prev = NULL;

			Head = NewNode;
			_Size++;
			return;
		}

		Node* Current = Head;

		while (Current->Next != NULL) {
			Current = Current->Next;
		}

		NewNode->Value = Value;
		NewNode->Next = NULL;
		NewNode->Prev = Current;

		Current->Next = NewNode;
		_Size++;

	}

	void InserAfter(Node* NodeToFind, T ValueToSert) {

		Node* NewNode = new Node();

		NewNode->Value = ValueToSert;
		NewNode->Next = NodeToFind->Next;
		NewNode->Prev = NodeToFind;

		if (NodeToFind->Next != NULL)
			NodeToFind->Next->Prev = NewNode;

		NodeToFind->Next = NewNode;
		_Size++;

	}

	void DeleteNode(Node*& NodeToDelete) {

		if (Head == NULL || NodeToDelete == NULL) {
			return;
		}

		if (Head == NodeToDelete) {
			Head = NodeToDelete->Next;
		}

		if (NodeToDelete->Next != NULL) {
			NodeToDelete->Next->Prev = NodeToDelete->Prev;
		}

		if (NodeToDelete->Prev != NULL) {
			NodeToDelete->Prev->Next = NodeToDelete->Next;
		}

		delete NodeToDelete;
		_Size--;

	}

	void DeleteFirstNode() {

		if (Head == NULL) {
			return;
		}

		Node* Current = Head;

		Head = Head->Next;

		if (Head != NULL) {
			Head->Prev = NULL;
		}

		delete Current;
		_Size--;

	}

	void DeleteLastNode() {

		if (Head == NULL) {
			return;
		}

		Node* Current = Head;

		if (Head->Next == NULL) {

			Head = NULL;
			delete Current;
			_Size--;
			return;

		}

		while (Current->Next != NULL) {
			Current = Current->Next;
		}

		Current->Prev->Next = NULL;

		delete Current;
		_Size--;
	}

	int Size() {
		return _Size;
	}

	bool IsEmpty() {
		return (_Size == 0 ? true : false);
	}

	void Clear() {
		while (_Size > 0) {
			DeleteFirstNode();
		}
	}

	void Revers() {

		Node* Current = Head;
		Node* Temp = nullptr;

		while (Current != nullptr) {
			Temp = Current->Prev;
			Current->Prev = Current->Next;
			Current->Next = Temp;
			Current = Current->Prev;
		}

		if (Temp != nullptr)
			Head = Temp->Prev;
	}

	Node* GetNode(int index) {

		Node* Current = Head;
		int CurrentIndex = 0;

		if (index > _Size - 1 || index < 0)
			return NULL;

		while (Current != NULL && (Current->Next != NULL)) {
			if (CurrentIndex == index)
				break;

			Current = Current->Next;
			CurrentIndex++;

		}

		return Current;
	}

	T GetItem(int index) {
		return ((GetNode(index) != NULL) ? GetNode(index)->Value : NULL);
	}

	bool UpdateItem(int index, T newValue) {
		Node* N = GetNode(index);
		if (N != NULL) {
			N->Value = newValue;
			return true;
		}
		else {
			return false;
		}

	}

	bool InsertAfter(int index, T Value) {
		Node* N = GetNode(index);
		if (N != NULL) {
			InserAfter(N, Value);
			return true;
		}
		else {
			return false;
		}

	}

};

