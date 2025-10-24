#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Structure for Marks
struct Marks {
    float math;
    float science;
    float english;
};

// Structure for Student
struct Student {
    int rollNo;
    string name;
    Marks marks;
    float average; // to store average marks
};

int main() {
    const int SIZE = 5;
    Student students[SIZE];

    // Input student details
    cout << "Enter details for " << SIZE << " students:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        cout << "Roll No: ";
        cin >> students[i].rollNo;
        cin.ignore(); // clear newline from buffer

        cout << "Name: ";
        getline(cin, students[i].name);

        cout << "Enter marks in Math: ";
        cin >> students[i].marks.math;
        cout << "Enter marks in Science: ";
        cin >> students[i].marks.science;
        cout << "Enter marks in English: ";
        cin >> students[i].marks.english;

        // Compute average
        students[i].average = (students[i].marks.math + students[i].marks.science + students[i].marks.english) / 3.0;
    }

    // Initialize highest and lowest with first student
    int highestIndex = 0, lowestIndex = 0;

    for (int i = 1; i < SIZE; i++) {
        if (students[i].average > students[highestIndex].average)
            highestIndex = i;
        if (students[i].average < students[lowestIndex].average)
            lowestIndex = i;
    }

    // Display student with highest average
    cout << "\nStudent with Highest Average Marks:\n";
    cout << "Roll No: " << students[highestIndex].rollNo << endl;
    cout << "Name: " << students[highestIndex].name << endl;
    cout << "Average Marks: " << fixed << setprecision(2) << students[highestIndex].average << endl;

    // Display student with lowest average
    cout << "\nStudent with Lowest Average Marks:\n";
    cout << "Roll No: " << students[lowestIndex].rollNo << endl;
    cout << "Name: " << students[lowestIndex].name << endl;
    cout << "Average Marks: " << fixed << setprecision(2) << students[lowestIndex].average << endl;

    return 0;
}
