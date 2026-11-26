#pragma once
#include "ForwardList.h"

template<typename T>
inline ForwardList<T>::ForwardList(){}

template<typename T>
inline ForwardList<T>::ForwardList(size_t count, T value)
{
	for (size_t i{}; i < count; i++)
		this->Push(value);
}

template<typename T>
inline ForwardList<T>::ForwardList(const ForwardList& other)
{
	Node<T>* currentNode = other.head;
	while (currentNode)
	{
		this->Push(currentNode->value);
		currentNode = currentNode->next;
	}
	this->Reverse();
}

template<typename T>
inline ForwardList<T>::ForwardList(ForwardList&& other)
{
	this->head = other.head;
	this->size = other.size;

	other.head = nullptr;
	other.size = 0;
}

template<typename T>
inline void ForwardList<T>::Push(T value)
{
	Node<T>* newNode = new Node<T>;
	newNode->value = value;
	newNode->next = head;
	head = newNode;
	size++;
}

template<typename T>
inline T ForwardList<T>::Pop()
{
	if (size <= 0)
		throw std::length_error("length of forwar list is zero");

	Node<T>* deleteNode = head;

	head = head->next;
	T value = deleteNode->value;
	delete deleteNode;
	size--;

	return value;
}

template<typename T>
inline T ForwardList<T>::Front() const
{
	return head->value;
}

template<typename T>
inline Node<T>* ForwardList<T>::At(size_t index)
{
	if (index >= size)
		throw std::out_of_range("index out of forward list's range");

	Node<T>* result{ head };

	for (size_t i{}; i < index; i++)
		result = result->next;

	return result;
}

template<typename T>
inline Node<T>* ForwardList<T>::Find(T value)
{
	Node<T>* find = head;
	while (find && find->value != value)
		find = find->next;
	return find;
}

template<typename T>
inline void ForwardList<T>::InsertAfter(Node<T>* node, T value)
{

}

template<typename T>
inline T ForwardList<T>::Remove(Node<T>* node)
{
	Node<T>* pred = head;
	while (pred->next != node)
		pred = pred->next;

	pred->next = node->next;
	T value = node->value;
	delete node;
	size--;

	return value;
}

template<typename T>
inline void ForwardList<T>::Clear()
{
	while (head)
		Pop();
}

template<typename T>
inline void ForwardList<T>::Reverse()
{
	Node<T>* left{};
	Node<T>* right{};

	for (size_t i{}; i < size / 2; i++)
	{
		left = this->At(i);
		right = this->At(size - 1 - i);
		std::swap(left->value, right->value);
	}
}

template<typename T>
inline void ForwardList<T>::Unique()
{
	T value = head->value;
	Node<T>* currentNode = head;

	while (currentNode->next)
	{
		if (currentNode->next->value == value)
			Remove(currentNode->next);
		else
		{
			value = currentNode->next->value;
			currentNode = currentNode->next;
		}
	}
}

template<typename T>
inline size_t ForwardList<T>::Size() const
{
	return this->size;
}

template<typename T>
inline ForwardList<T>::~ForwardList()
{
	this->Clear();
}
