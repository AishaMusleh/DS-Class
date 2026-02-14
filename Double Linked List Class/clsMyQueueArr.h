#pragma once
#include "clsMyDynamicArray.h"

template<class T>

class clsMyQueueArr
{

protected:

	clsMyDynamicArray<T> _MyArr;

public:

	void Print() {
		_MyArr.PrintArray();
	}

	void push(T Value) {
		_MyArr.InsertAtEnd(Value);
	}

	void pop() {
		_MyArr.DeleteFirstItem();
	}

	int Size() {
		return _MyArr.Size();
	}

	T front() {
		return _MyArr.GetItem(0);
	}

	T back() {
		return _MyArr.GetItem(Size() - 1);
	}

	bool IsEmpty() {
		return _MyArr.IsEmpty();
	}

	T GetItem(int index) {
		return _MyArr.GetItem(index);
	}

	void Revers() {
		_MyArr.Reverse();
	}

	bool UpdateItem(int index, T newValue) {
		return _MyArr.SetItem(index, newValue);
	}

	bool InsertAfter(int index, T Value) {
		return _MyArr.InsertAfter(index, Value);
	}

	void InsertAtFront(T Value) {
		_MyArr.InsertAtBeginning(Value);
	}

	void InsertAtBack(T Value) {
		_MyArr.InsertAtEnd(Value);
	}

	void Clear() {
		_MyArr.Clear();
	}
};

