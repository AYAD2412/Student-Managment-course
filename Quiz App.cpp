#include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Course
{
private:
    string name;

public:

    Course(string courseName = "") : name(courseName) {}

    string getName()
    {
        return name;
    }


    void setName(string courseName)
    {
        name = courseName;
    }

    void display()
    {
        cout << "Course: " << name << endl;
    }
};

class Student
{
private:
    int id;
    string name;
    vector<Course> courses;

public:
    Student(int studentId = 0, string studentName = "") : id(studentId), name(studentName) {}

    int getId()
    {
        return id;
    }

    string getName()
    {
        return name;
    }

    void setId(int studentId)
    {
        id = studentId;
    }

    void setName(string studentName)
    {
        name = studentName;
    }

    void addCourse(Course course)
    {
        courses.push_back(course);
        cout << "Course added successfully!" << endl;
    }

    void removeCourse(string courseName)
    {
        for (int i = 0; i < courses.size(); i++)
        {
            if (courses[i].getName() == courseName)
            {
                courses.erase(courses.begin() + i);
                cout << "Course removed successfully!" << endl;
                return;
            }
        }
        cout << "Course not found!" << endl;
    }

    void display()
    {
        cout << "Student ID: " << id << endl;
        cout << "Student Name: " << name << endl;
        cout << "Courses: ";

        if (courses.empty())
        {
            cout << "No courses enrolled." << endl;
        }
        else
        {
            for (int i = 0; i < courses.size(); i++)
            {
                cout << courses[i].getName();
                if (i < courses.size() - 1)
                {
                    cout << ", ";
                }
            }
            cout << endl;
        }
        cout << "---------------------" << endl;
    }
};

class StudentManagementSystem
{
private:
    vector<Student> students;

public:
    void addStudent()
    {
        int id;
        string name;

        cout << "--- Add New Student ---" << endl;
        cout << "Enter student ID: ";
        cin >> id;

        for (int i = 0; i < students.size(); i++)
        {
            if (students[i].getId() == id)
            {
                cout << "Error: Student ID already exists!" << endl;
                return;
            }
        }

        cout << "Enter student name: ";
        cin.ignore();
        getline(cin, name);

        Student newStudent(id, name);
        students.push_back(newStudent);
        cout << "Student added successfully!" << endl;
    }

    void deleteStudent()
    {
        if (students.empty())
        {
            cout << "No students to delete!" << endl;
            return;
        }

        cout << "--- Delete Student ---" << endl;
        int choice;
        cout << "Delete by: 1. ID  2. Name" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            int id;
            cout << "Enter student ID to delete: ";
            cin >> id;

            for (int i = 0; i < students.size(); i++)
            {
                if (students[i].getId() == id)
                {
                    students.erase(students.begin() + i);
                    cout << "Student deleted successfully!" << endl;
                    return;
                }
            }
            cout << "Student not found!" << endl;
        }
        else if (choice == 2)
        {
            string name;
            cout << "Enter student name to delete: ";
            cin.ignore();
            getline(cin, name);

            for (int i = 0; i < students.size(); i++)
            {
                if (students[i].getName() == name)
                {
                    students.erase(students.begin() + i);
                    cout << "Student deleted successfully!" << endl;
                    return;
                }
            }
            cout << "Student not found!" << endl;
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }
    }

    void addCourseToStudent()
    {
        if (students.empty())
        {
            cout << "No students available!" << endl;
            return;
        }

        cout << "--- Add Course to Student ---" << endl;
        int id;
        cout << "Enter student ID: ";
        cin >> id;

        for (int i = 0; i < students.size(); i++)
        {
            if (students[i].getId() == id)
            {
                string courseName;
                cout << "Enter course name: ";
                cin.ignore();
                getline(cin, courseName);

                Course newCourse(courseName);
                students[i].addCourse(newCourse);
                return;
            }
        }
        cout << "Student not found!" << endl;
    }

    void deleteCourseFromStudent()
    {
        if (students.empty())
        {
            cout << "No students available!" << endl;
            return;
        }

        cout << "--- Delete Course from Student ---" << endl;
        int id;
        cout << "Enter student ID: ";
        cin >> id;

        for (int i = 0; i < students.size(); i++)
        {
            if (students[i].getId() == id)
            {
                string courseName;
                cout << "Enter course name to delete: ";
                cin.ignore();
                getline(cin, courseName);

                students[i].removeCourse(courseName);
                return;
            }
        }
        cout << "Student not found!" << endl;
    }

    void displayAllStudents()
    {
        if (students.empty())
        {
            cout << "No students to display!" << endl;
            return;
        }

        cout << "--- All Students ---" << endl;
        for (int i = 0; i < students.size(); i++)
        {
            students[i].display();
        }
    }

    void displayMenu()
    {
        cout << "\n===========================================" << endl;
        cout << "      Student Management System (OOP)     " << endl;
        cout << "===========================================" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Delete Student" << endl;
        cout << "3. Add Course to Student" << endl;
        cout << "4. Delete Course from Student" << endl;
        cout << "5. Display All Students" << endl;
        cout << "6. Exit" << endl;
        cout << "===========================================" << endl;
        cout << "Please enter your choice (1-6): ";
    }
    void run()
    {
        int choice;

        cout << "Welcome to Student Management System (OOP)!" << endl;

        do
        {
            displayMenu();
            cin >> choice;

            switch (choice)
            {
            case 1:
                addStudent();
                break;
            case 2:
                deleteStudent();
                break;
            case 3:
                addCourseToStudent();
                break;
            case 4:
                deleteCourseFromStudent();
                break;
            case 5:
                displayAllStudents();
                break;
            case 6:
                cout << "Thank you for using the Student Management System. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
            }

        }
        while (choice != 6);
    }
};

int main()
{

    StudentManagementSystem system;
    system.run();

    return 0;
}
