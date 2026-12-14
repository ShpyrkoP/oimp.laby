#ifndef STACK_HPP
#define STACK_HPP
#include <iostream>
#include <climits>
const int maxCapacity = INT_MAX;
const int defCapacity = 20;
template<typename T>
class stack
{
private:
T* arrPtr;
int size;   //указывает на последний элемент стека
int capacity;   //объем стека == количество элементов динамического массива
public:
stack ()
{
    capacity = defCapacity;
    size = 0;
    arrPtr = new T [capacity];
}
stack(int& s, int& cap)
{
    size = s;
    capacity = cap;
    arrPtr = new T [capacity];
}
~stack()
{
    delete [] arrPtr;
}
stack<T>& operator<< (const T& right);
stack<T>& operator>> (T& left);     //переменная не константа, т.к она принимает значения
stack<T>& operator= (const stack<T>& right);   //присваивание одного стека другому
bool operator< (const stack<T>& right);
bool operator> (const stack<T>& right);
bool operator== (const stack<T>& right) const;
T& operator[] (int index);
bool ifCapAlright();
void arrCopy(const stack<T>& arrCpy);
void capacityChange();
bool doesIndexExist(int& index);
bool isEmpty ();
int getSize();
int getCapacity();
T getElement();
};

template<typename T>    //пишется при каждом определении метода вне класса
//в шаблонных классах всегда после имени класса должно стоять имя шаблона
bool stack<T>::ifCapAlright()
{
    if (size < capacity)
    {
        return true;
    } else
    {
        return false;
    }
}
template<typename T>
void stack<T>::capacityChange()
{
    if (ifCapAlright() == true)
    {    }
    else 
    {
    capacity = (capacity*3)/2;
        if(capacity < maxCapacity)
        {
            arrCopy(*this);
        } else {
            capacity = maxCapacity;
            arrCopy(*this);
        }
    }
}
template<typename T>
void stack<T>::arrCopy(const stack<T>& dataCopy)
{
    T* arrPtr2 = new T [dataCopy.capacity];
    for (int i = 0; i < dataCopy.size; ++i)
    {
        arrPtr2[i] = dataCopy.arrPtr[i];
    }
    this->capacity = dataCopy.capacity;
    this->size = dataCopy.size;
    delete[]arrPtr;
    arrPtr = arrPtr2;
}
template<typename T>
bool stack<T>::doesIndexExist(int& index)
{
    if (index < size)
    {
        return true;
    } else
    {
        index = 0;
        return false;
    }
}

//перегрузка операторов

template<typename T>
stack<T>& stack<T>::operator<< (const T& right)
{
    capacityChange();
    arrPtr[size] = right;
    size++;
    return *this;   //должен возвращать ссылку, а не адрес
}
template<typename T>
stack<T>& stack<T>::operator>> (T& left)
{
    if (isEmpty() == false) 
    {
        T element = arrPtr[size-1];
        left = element;
        size--;
    }
    return *this;
}
template<typename T>
stack<T>& stack<T>::operator= (const stack<T>& right)
{
    if (this == &right)
    {
        return *this;
    } else{
    this->arrCopy(right);
    return *this;
    }
}
template<typename T>
bool stack<T>::operator< (const stack<T>& right)
{
    if (size < right.size)
    {
        return true;
    } else 
    {
        return false;
    }
}
template<typename T>
bool stack<T>::operator> (const stack<T>& right)
{
    if (size > right.size)
    {
        return true;
    } else 
    {
        return false;
    }
}
template<typename T>
bool stack<T>::operator== (const stack<T>& right) const
{
    if (size == right.size)
    {
        return true;
    } else 
    {
        return false;
    }
}
template<typename T>
T& stack<T>::operator[] (int index)
{
    doesIndexExist(index);
    return arrPtr[index];
}

template<typename T>
bool stack<T>:: isEmpty()
{
    if (size == 0)
    {
        return true;
    }
    else 
    {
        return false;
    }
}

template<typename T>
int stack<T>::getSize()
{
    return size;
}

template<typename T>
int stack<T>::getCapacity()
{
    return capacity;
}

template<typename T>
T stack<T>::getElement()
{
    if(isEmpty())
        return T();
    else
        return arrPtr[size-1];
}
#endif