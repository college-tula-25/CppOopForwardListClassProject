#include <iostream>
#include "ForwardList.h"

template <typename T>
void ForwardListPrint(ForwardList<T> list);

int main()
{
    srand(time(nullptr));

    ForwardList<int> list;
    list.Push(2);
    list.Push(2);
    list.Push(2);
    list.Push(3);
    list.Push(3);
    list.Push(2);
    list.Push(2);
    list.Push(2);
    list.Push(2);
    list.Push(4);
    ForwardListPrint(list);

    list.Unique();
    ForwardListPrint(list);

}

template<typename T>
void ForwardListPrint(ForwardList<T> list)
{
    for (int i{}; i < list.Size(); i++)
        std::cout << list.At(i)->value << " ";
    std::cout << "\n";
}
