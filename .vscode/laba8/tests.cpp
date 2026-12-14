#include <iostream>
#include <string>
#include <cassert>
#include "stack.hpp"
#include "calc.hpp"
#include "tests.hpp"

//тесты для стека

void ifCapAlright_IsTrue_WhenSizeIsLessThanCapacity()
{
    int size = 20;
    int capacity = 21;
    stack<int> st(size, capacity);
    bool res = st.ifCapAlright();
    if(res != true)
    {
        std::cout << "FAILED TEST: ifCapAlright_IsTrue_WhenSizeIsLessThanCapacity, size > capacity\n";
    }
}
void ifCapAlright_IsFalse_WhenSizeIsEqualToCapacity()
{
    int size = 20;
    int capacity = 20;
    stack<int> st(size, capacity);
    bool res = st.ifCapAlright();
    if(res != false)
    {
        std::cout << "FAILED TEST: ifCapAlright_IsFalse_WhenSizeIsEqualToCapacity, size == capacity\n";
    }
}
void arrCopy_WorksRight_WhenItCopiesArgumentIntoNewOperand()
{
    int size = 1;
    int capacity = defCapacity;
    stack<int> st1(size, capacity);
    st1 << 10 << 20 << 30;
    stack<int> st2;
    st2.arrCopy(st1);
    if (st1.getSize() != st2.getSize() || st1.getCapacity() != st2.getCapacity())
    {
        std::cout << "FAILED TEST: arrCopy_WorksRight_WhenItCopiesArgumentIntoNewOperand, sizes st2 != st1\n";
    }
    if (st2.getElement() != 30)
    {
        std::cout << "FAILED TEST: arrCopy_WorksRight_WhenItCopiesArgumentIntoNewOperand, soderzhimoye st2 != st1\n";
    }
}
void capacityChange_WorksRight_WhenItIncreasesCapacityBy1point5()
{
    int oldCap = defCapacity;
    int size = 20;
    stack<int> st1(size, oldCap);
    st1.capacityChange();
    if (st1.getCapacity() != (oldCap*3)/2)
    {
        std::cout << "FAILED TEST: capacityChange_WorksRight_WhenItIncreasesCapacityBy1point5, capacity != oldCap*3/2\n";
    }
}
void capacityChange_WorksRight_WhenCapacityIncreasedBy1point5TurnsMaximumAndBecomesMaximum()
{
    int oldCap = maxCapacity*2/3;
    int size = 20;
    stack<int> st1(size, oldCap);
    st1.capacityChange();
    if (st1.getCapacity() != maxCapacity)
    {
        std::cout << "FAILED TEST: capacityChange_WorksRight_WhenCapacityIncreasedBy1point5TurnsMaximumAndBecomesMaximum, oldCap != MaxCapacity\n";
    }
}
/*stack<T>& operator<< (const T& right);
stack<T>& operator>> (T& left);     //переменная не константа, т.к она принимает значения
stack<T>& operator= (const stack<T>& right);   //присваивание одного стека другому
bool operator< (const stack<T>& right);
bool operator> (const stack<T>& right);
bool operator== (const stack<T>& right);
T& operator[] (int index);
void capacityChange();
bool doesIndexExist(int& index);
bool isEmpty ();
int getSize();
T getElement();



void getExpr();
bool isExprCorrect();
void countRes();
double displayRes();*/