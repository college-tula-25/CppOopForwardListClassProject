#pragma once
#include <exception>
#include <stdexcept>

template <typename T>
struct Node
{
	T value{};
	Node<T>* next{};
};

template <typename T>
class ForwardList
{
	Node<T>* head{};
	size_t size{};
public:
	ForwardList();
	ForwardList(size_t count, T value);
	ForwardList(const ForwardList& other);
	ForwardList(ForwardList&& other);

	void Push(T value);
	T Pop();
	T Front() const;

	Node<T>* At(size_t index);
	Node<T>* Find(T value);


	void InsertAfter(Node<T>* node, T value);
	T Remove(Node<T>* node);

	void Clear();
	void Sort();
	void Reverse();
	void Unique();

	template <typename Compare>
	void Sort(Compare compare);

	template <typename Equale>
	void Unique(Equale equale);

	size_t Size() const;

	~ForwardList();
};


#include "ForwardList.inl"


