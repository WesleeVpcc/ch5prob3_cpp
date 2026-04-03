/*
 Programmer: Weslee Smith
 Program: ch5prob3.cpp
 Date April 2026
 Requirements: A teacher has asked all her students to line up
 according to their first name. For example, in one class Amy will be
 at the front of the line, and Yolanda will be at the end. Write a
 program that prompts the user to enter the number of students in the
 class, then loops to read that many names. Once all the names have
 been read, it reports which student would be at the front of the
 line and which one would be at the end of the line. You assume that
 no two students have the same name.
 - Input Validation: Do not accept a number less than 1 or greater
 than 25 for the number of students.

 Outline:
 1. Set-up Program
  a. Include Statement for Library
  b. Add "using namespace"
  c. declare variables
  d. intitialize varibles if need.

2. Get information from User
    a. Get number of Students
    b. Get Student names

4. Display Result
    a. Display The first students name
    b. Display the last

*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int studentNum;
    string studentName;
    vector<string> studentList;

    cout<< "Enter the number of students (1-25): ";
    cin>> studentNum;

    if (studentNum <1 || studentNum> 25) {
        cout<<"Invalid number of students!"<<endl;
    }
    for (int i = 0; i < studentNum; i++) {
        cout<< "Enter student name: ";
        cin>> studentName;
        studentList.push_back(studentName);
    }
    sort(studentList.begin(), studentList.end());
    cout<< "Student at the Front: " << studentList.front() << endl;
    cout << "Student at the Back: " << studentList.back() << endl;
}
