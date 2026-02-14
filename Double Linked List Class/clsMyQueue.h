#pragma once
#include "clsDblLinkedList.h"

template<class T>
class clsMyQueue
{

protected:

	clsDblLinkedList<T> _MyList;

public:

	void Print() {
		_MyList.PrintList();
	}

	void push(T Value) {
		_MyList.InsertAtEnd(Value);
	}

	void pop() {
		_MyList.DeleteFirstNode();
	}

	int Size() {
		return _MyList.Size();
	}

	T front() {
		return _MyList.GetItem(0);
	}

	T back() {
		return _MyList.GetItem(Size() - 1);
	}

	bool IsEmpty() {
		return _MyList.IsEmpty();
	}

	T GetItem(int index) {
		return _MyList.GetItem(index);
	}

	void Revers() {
		_MyList.Revers();
	}

	bool UpdateItem(int index, T newValue) {
		return _MyList.UpdateItem(index, newValue);
	}

	bool InsertAfter(int index, T Value) {
		return _MyList.InsertAfter(index, Value);
	}

	void InsertAtFront(T Value) {
		_MyList.InsertAtBeginning(Value);
	}

	void InsertAtBack(T Value) {
		_MyList.InsertAtEnd(Value);
	}

	void Clear() {
		_MyList.Clear();
	}

};

