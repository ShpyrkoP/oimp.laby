#include <iostream>
#include <iterator>
#include <vector>
#include "students.hpp"

int main()
{
    students St1("Tom", 2, 4, 1234 );
    studentsFirstTerm St1New("Tom", 2, 4, 1234, 9, 8, 10, 10);
    studentsSecondTerm St2("Bob", 1, 4, 4321, 9, 8, 10, 10, 6, 7, 8, 9, 9);
    studentsSecondTerm St3("Helen", 2, 5, 1111, 7, 8, 6, 8, 5, 8, 9, 8, 10);
    studentsFirstTerm St4("Miles", 2, 4, 4231, 10, 10, 10, 10);
    
    std::cout << St1 << '\n' << St1New << '\n' << St2 << '\n' << St3 << '\n' << St4 << '\n';

    std::vector<students*> studentsArr = {&St1, &St1New, &St2, &St3, &St4};    //массив указателей
    std::cout << Group1GPA(4, studentsArr) << std::endl << Group2GPA(4, studentsArr) << std::endl;

    int count{0};
    double sum{0};
    for (int i = 0; i < studentsArr.size(); i++)
    {
        double curGPA = studentsArr[i] -> GPA();
        if (curGPA != 0)
        {
            count++;
        }
        sum += curGPA;
    }
    if (count != 0)
    {
    double avgGPA = sum / count;
    std::cout << "GPA from the pointers array is " << avgGPA;
    } else 
    {
        std::cout << "There is no students from one group.";
    }
    return 0;
}