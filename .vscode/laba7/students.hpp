#ifndef STUDENTS_HPP
#define STUDENTS_HPP
#include <iostream>
#include <iterator>
#include <vector>

class students
{
    protected:
    static int count;
    int cnum;
    char* name;
    int course;
    int group;
    const int numGrade;
    public:
    students() = delete; 
    students(const char* newName, int course, int group, int numGrade);
    students(const students& St1);
    virtual ~students();
    const char* getName() const;
    void setName(const char* valueName);
    int getCourse() const;
    void setCourse(int valueCourse);
    int getGroup() const;
    void setGroup(int valueGroup);
    int getNumGrade() const;
    int getCnum() const;
    virtual void print(std::ostream &out) const;
    virtual double GPA();
    friend std::ostream& operator<< (std::ostream &out, const students &St1);
};
std::ostream& operator<< (std::ostream &out, const students &St1);

class studentsFirstTerm : public students
{
    protected:
    int gradesFirstArr[4];
    public:
    studentsFirstTerm() = delete;
    studentsFirstTerm(const char* newName, int course, int group, int numGrade, int a, int b, int c, int d);
    studentsFirstTerm(const studentsFirstTerm& St1);
    int getGrTerm1(int n) const;
    void setGr1Term(int n, int valueGr);
    void print(std::ostream &out) const override;
    double GPA() override;
    friend std::ostream& operator<< (std::ostream &out, const studentsFirstTerm &St1);
};
std::ostream& operator<< (std::ostream &out, const studentsFirstTerm &St1);

class studentsSecondTerm : public studentsFirstTerm
{
    private:
    int gradesSecondArr[5];
    public:
    studentsSecondTerm() = delete;
    studentsSecondTerm(const char* name, int course, int group, int numGrade, int a, int b, int c, int d, int aa, int bb, int cc, int dd, int ee);
    studentsSecondTerm(const studentsSecondTerm& St1);
    int getGr2Term(int n) const;
    void setGr2Term(int n, int valueGr);
    void print(std::ostream &out) const override;
    double GPA() override;
    friend std::ostream& operator<< (std::ostream &out, const studentsSecondTerm &St1);
};
    std::ostream& operator<< (std::ostream &out, const studentsSecondTerm &St1);

    double Group1GPA(int groupNum, std::vector<students*>& studentsArr);
    double Group2GPA(int groupNum, std::vector<students*>& studentsArr);

#endif

