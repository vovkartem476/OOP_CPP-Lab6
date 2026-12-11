#pragma once
#include <iostream>

using namespace std;

// Пошук елемента масиву не за значенням, а за ключем

template <typename T, const int N = 2>
struct Element
{
	int key = N;
	T value;
};

template <typename T>
class Searcher
{
private:
	Element<T>* data;
	int size;

public:
	Searcher(Element<T>* data, int size);
	~Searcher();

	Element<T>* find(int key) const;

	void print() const;
};

template <typename T>
Searcher<T>::Searcher(Element<T>* data, int size)
{
	this->size = size;
	this->data = new Element<T>[size];
	for (int i = 0; i < size; i++)
		this->data[i] = data[i];
}

template <typename T>
Searcher<T>::~Searcher()
{
	delete[] data;
}

template <typename T>
Element<T>* Searcher<T>::find(int key) const
{
	for (int i = 0; i < size; i++)
	{
		if (data[i].key == key)
			return &data[i];
	}
	return nullptr;
}

template <typename T>
void Searcher<T>::print() const
{
	cout << "Масив:" << endl;
	for (int i = 0; i < size; i++)
		cout << "  ключ = " << data[i].key << ", значення = " << data[i].value << endl;
}
