#pragma once

template <class T>

class clsMyDynamicArray
{

protected:

	int _Size = 0;
	T* _TempArray;

public:

	T* OriginalArray;

	clsMyDynamicArray(int Size = 0) {
		if (Size < 0)
			Size = 0;

		_Size = Size;
		OriginalArray = new T[_Size];
	}

	~clsMyDynamicArray() {
		delete[] OriginalArray;
	}

	bool IsEmpty() {
		return (_Size == 0 ? true : false);
	}

	int Size() {
		return _Size;
	}

	void PrintArray() {
		for (int i = 0; i < _Size; i++) {
			cout << OriginalArray[i] << " ";
		}
		cout << endl;
	}

	bool SetItem(int index, int Value) {
		if (index < 0 || index >= _Size)
			return false;
		OriginalArray[index] = Value;
		return true;
	}

	void Resize(int NewSize) {

		if (NewSize < 0)
			NewSize = 0;

		_TempArray = new T[NewSize];

		if (NewSize < _Size)
			_Size = NewSize;

		for (int i = 0; i < _Size; i++) {
			_TempArray[i] = OriginalArray[i];
		}

		_Size = NewSize;

		delete[] OriginalArray;

		OriginalArray = _TempArray;

		delete[] _TempArray;

	}

	T GetItem(int index) {
		return OriginalArray[index];
	}

	void Reverse() {
		_TempArray = OriginalArray;
		for (int i = 0; i < _Size; i++) {
			OriginalArray[i] = _TempArray[_Size - 1 - i];
		}
	}

	void Clear() {
		delete[] OriginalArray;
		_Size = 0;
		OriginalArray = new T[_Size];
	}

	bool DeleteItemAt(int index) {

		if (index > _Size || index < 0) {
			return false;
		}

		_Size--;

		_TempArray = new T[_Size];

		for (int i = 0; i < index; i++) {
			_TempArray[i] = OriginalArray[i];
		}

		for (int i = index + 1; i < _Size + 1; i++) {
			_TempArray[i - 1] = OriginalArray[i];
		}

		delete[]OriginalArray;
		OriginalArray = _TempArray;

		return true;
	}

	void DeleteFirstItem() {
		DeleteItemAt(0);
	}

	void DeleteLastItem() {
		DeleteItemAt(_Size - 1);
	}

	int Find(T Item) {

		for (i = 0; i < _Size; i++) {
			if (OriginalArray[i] == Item) {
				return i;
			}
		}
		return -1;
	}

	bool DeleteItem(T Item) {

		int index = Find(Item);

		if (index != -1) {
			return DeleteItemAt(index);
		}
		return false;
	}

	bool InsertAt(int index, T Item) {

		if (index > _Size + 1 || index < 0) {
			return false;
		}

		_Size++;

		_TempArray = new T[_Size];

		for (int i = 0; i < index; i++) {
			_TempArray[i] = OriginalArray[i];
		}

		_TempArray[index] = Item;

		for (int i = index + 1; i < _Size; i++) {
			_TempArray[i] = OriginalArray[i - 1];
		}

		delete[]OriginalArray;
		OriginalArray = _TempArray;

		return true;
	}

	bool InsertAtBeginning(T Item) {
		return InsertAt(0, Item);
	}

	bool InsertAtEnd(T Item) {
		return InsertAt(_Size, Item);
	}

	bool InsertAfter(int index, T Item) {
		if (index >= _Size)
			return InsertAt(_Size, Item);
		else
			return InsertAt(index + 1, Item);
	}

	bool InsertBefor(int index, T Item) {
		if (index < 1)
			return InsertAt(0, Item);
		else
			return InsertAt(index - 1, Item);
	}
};

