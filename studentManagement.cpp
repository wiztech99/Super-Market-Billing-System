// #include <iostream>
// using namespace std;

// // Base class
// class Person
// {
// protected:
//     string name;

// public:
//     Person() : name("") {}
//     Person(string n, int r) : name(n) {}
//     ~Person() {}
//     string getName()
//     {
//         return name;
//     }
//     void setName(string n)
//     {
//         name = n;
//     }
// };

// // Derived class
// class Student : public Person
// {
// private:
//     int rollNumber;
//     string department;
//     int semester;
//     float marks[5];
//     float total, percentage;
//     char grade;

// public:
//     Student() : Person(), rollNumber(0), department(""), semester(0), total(0), percentage(0), grade('A') {}
//     Student(string n, int r, string dept, int sem, float m[]) : Person(n, r), department(dept), semester(sem)
//     {
//         for (int i = 0; i < 5; ++i)
//             marks[i] = m[i];
//         calculateResult();
//     }
//     ~Student() {}
//     void calculateResult()
//     {
//         total = 0;
//         for (int i = 0; i < 5; ++i)
//         {
//             total += marks[i];
//         }
//         percentage = total / 5;
//         if (percentage >= 90)
//         {
//             grade = 'A';
//         }
//         else if (percentage >= 80)
//         {
//             grade = 'B';
//         }
//         else if (percentage >= 70)
//         {
//             grade = 'C';
//         }
//         else if (percentage >= 60)
//         {
//             grade = 'D';
//         }
//         else
//         {
//             grade = 'F';
//         }
//     }

//     void display() const
//     {
//         cout << "\tName: " << name << endl;
//         cout << "\tRoll Number: " << rollNumber << endl;
//         cout << "\tDepartment: " << department << endl;
//         cout << "\tSemester: " << semester << endl;
//         cout << "\tMarks: ";
//         for (int i = 0; i < 5; ++i)
//         cout << marks[i] << " ";
//         cout << "\tTotal: " << total << endl;
//         cout << "\tPercentage: " << percentage << endl;
//         cout << "%\tGrade: " << grade << endl;
//     }

//     void display(string reportType) const
//     {

//         cout << "===== Report Card =====" << endl;
//         cout << "\tName: " << name << endl;
//         cout << "\tRoll Number: " << rollNumber << endl;
//         cout << "\tDepartment: " << department << endl;
//         cout << "\tSemester: " << semester << "\n";
//         for (int i = 0; i < 5; ++i)
//             cout << "\tSubject " << i + 1 << " Marks: " << marks[i] << "\n";
//         cout << "\tTotal: " << total << "\n";
//         cout << "\tPercentage: " << percentage << "%\n";
//         cout << "\tGrade: " << grade << "\n";
//         cout << "=======================\n";
//     }

//     void modify()
//     {
//         cout << "\tModify Student Details:\n";
//         cout << "\tEnter new name: ";
//         cin.ignore();
//         getline(cin, name);
//         cout << "\tEnter new department: ";
//         getline(cin, department);
//         cout << "\tEnter new semester: ";
//         cin >> semester;
//         cout << "\tEnter marks for 5 subjects: ";
//         for (int i = 0; i < 5; ++i)
//             cin >> marks[i];
//         calculateResult();
//     }

//     int getRoll() const
//     {
//         return rollNumber;
//     }
// };

// //Student Management System
// class StudentManagement
// {
//     vector<Student> students;

// public:
//     void addStudent()
//     {
//         string name, dept;
//         int roll, sem;
//         float marks[5];

//         cout << "\tEnter Name: ";
//         cin.ignore();
//         getline(cin, name);
//         cout << "\tEnter Roll Number: ";
//         cin >> roll;
//         cout << "\tEnter Department: ";
//         cin.ignore();
//         getline(cin, dept);
//         cout << "\tEnter Semester: ";
//         cin >> sem;
//         cout << "\tEnter marks for 5 subjects: ";
//         for (int i = 0; i < 5; ++i)
//             cin >> marks[i];

//         Student s(name, roll, dept, sem, marks);
//         students.push_back(s);
//         cout << "\tStudent added successfully!\n";
//     }
//     void displayAll()
//     {
//         if (students.empty())
//         {
//             cout << "\tNo student records found.\n";
//             return;
//         }
//         for (const auto &s : students)
//             s.display();
//     }
//     void searchByRoll()
//     {
//         int roll;
//         cout << "\tEnter Roll Number to Search: ";
//         cin >> roll;
//         bool found = false;
//         for (const auto &s : students)
//         {
//             if (s.getRoll() == roll)
//             {
//                 s.display();
//                 found = true;
//                 break;
//             }
//         }
//         if (!found)
//             cout << "\tStudent not found.\n";
//     }
//     void modifyStudent()
//     {
//         int roll;
//         cout << "\tEnter Roll Number to Modify: ";
//         cin >> roll;
//         for (auto &s : students)
//         {
//             if (s.getRoll() == roll)
//             {
//                 s.modify();
//                 cout << "\tRecord updated successfully!\n";
//                 return;
//             }
//         }
//         cout << "\tStudent not found.\n";
//     }
//     void deleteStudent()
//     {
//         int roll;
//         cout << "\tEnter Roll Number to Delete: ";
//         cin >> roll;
//         for (auto it = students.begin(); it != students.end(); ++it)
//         {
//             if (it->getRoll() == roll)
//             {
//                 students.erase(it);
//                 cout << "\tStudent record deleted.\n";
//                 return;
//             }
//         }
//         cout << "\tStudent not found.\n";
//     }
//     void generateReportCard()
//     {
//         int roll;
//         cout << "\tEnter Roll Number for Report Card: ";
//         cin >> roll;
//         for (const auto &s : students)
//         {
//             if (s.getRoll() == roll)
//             {
//                 s.display("\tReportCard");
//                 return;
//             }
//         }
//         cout << "\tStudent not found.\n";
//     }
// };

// int main()
// {
//     StudentManagement sm;
//     int choice;
//     do
//     {
//         cout << "\n===== Student Management System =====\n";
//         cout << "\t1. Add Student\n\t2. Display All Students\n\t3. Search Student by Roll Number\n";
//         cout << "\t4. Modify Student Record\n\t5. Delete Student Record\n\t6. Generate Report Card\n\t7. Exit\n";
//         cout << "\tEnter your choice: ";
//         cin >> choice;
//         switch (choice)
//         {
//         case 1:
//             sm.addStudent();
//             break;
//         case 2:
//             sm.displayAll();
//             break;
//         case 3:
//             sm.searchByRoll();
//             break;
//         case 4:
//             sm.modifyStudent();
//             break;
//         case 5:
//             sm.deleteStudent();
//             break;
//         case 6:
//             sm.generateReportCard();
//             break;
//         case 7:
//             cout << "\tThank You,see you again.\n";
//             break;
//         default:
//             cout << "\tInvalid choice. Try again.\n";
//         }
//     } while (choice != 7);

//     return 0;
// }
#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include <algorithm>

using namespace std;

/**
 * Base class Person - Demonstrates Inheritance
 * Contains basic personal information
 */
class Person {
protected:
    string name;
    
public:
    // Default Constructor
    Person() : name("") {
        cout << "Person default constructor called" << endl;
    }
    
    // Parameterized Constructor
    Person(const string& n) : name(n) {
        cout << "Person parameterized constructor called for: " << name << endl;
    }
    
    // Virtual Destructor
    virtual ~Person() {
        cout << "Person destructor called for: " << name << endl;
    }
    
    // Getter for name
    string getName() const { return name; }
    
    // Setter for name
    void setName(const string& n) { name = n; }
    
    // Virtual function for display (Function Overriding)
    virtual void displayInfo() const {
        cout << "Name: " << name << endl;
    }
};

/**
 * Student class - Inherits from Person
 * Contains student-specific information and methods
 */
class Student : public Person {
private:
    int rollNumber;
    string department;
    int semester;
    int marks[5];  // Array for storing marks in 5 subjects
    int totalMarks;
    double percentage;
    char grade;
    
    // Private method to calculate grade based on percentage
    char calculateGrade(double percent) const {
        if (percent >= 90) return 'A';
        else if (percent >= 80) return 'B';
        else if (percent >= 70) return 'C';
        else if (percent >= 60) return 'D';
        else if (percent >= 50) return 'E';
        else return 'F';
    }
    
public:
    // Default Constructor
    Student() : Person(), rollNumber(0), department(""), semester(0), 
                totalMarks(0), percentage(0.0), grade('F') {
        for (int i = 0; i < 5; i++) {
            marks[i] = 0;
        }
        cout << "Student default constructor called" << endl;
    }
    
    // Parameterized Constructor
    Student(const string& n, int roll, const string& dept, int sem) 
        : Person(n), rollNumber(roll), department(dept), semester(sem),
          totalMarks(0), percentage(0.0), grade('F') {
        for (int i = 0; i < 5; i++) {
            marks[i] = 0;
        }
        cout << "Student parameterized constructor called" << endl;
    }
    
    // Copy Constructor
    Student(const Student& other) : Person(other.name) {
        rollNumber = other.rollNumber;
        department = other.department;
        semester = other.semester;
        totalMarks = other.totalMarks;
        percentage = other.percentage;
        grade = other.grade;
        for (int i = 0; i < 5; i++) {
            marks[i] = other.marks[i];
        }
        cout << "Student copy constructor called" << endl;
    }
    
    // Destructor
    ~Student() {
        cout << "Student destructor called for Roll No: " << rollNumber << endl;
    }
    
    // Function to set marks and calculate total, percentage, and grade
    void setMarks(const int studentMarks[5]) {
        totalMarks = 0;
        for (int i = 0; i < 5; i++) {
            marks[i] = studentMarks[i];
            totalMarks += marks[i];
        }
        percentage = (totalMarks / 500.0) * 100;
        grade = calculateGrade(percentage);
    }
    
    // Function Overloading - Different ways to set student data
    void setStudentData() {
        cout << "\nEnter Student Details:" << endl;
        cout << "Name: ";
        cin.ignore();
        getline(cin, name);
        
        cout << "Roll Number: ";
        cin >> rollNumber;
        
        cout << "Department: ";
        cin.ignore();
        getline(cin, department);
        
        cout << "Semester: ";
        cin >> semester;
        
        int studentMarks[5];
        cout << "Enter marks for 5 subjects (out of 100 each):" << endl;
        for (int i = 0; i < 5; i++) {
            cout << "Subject " << (i + 1) << ": ";
            cin >> studentMarks[i];
            
            // Validate marks
            while (studentMarks[i] < 0 || studentMarks[i] > 100) {
                cout << "Invalid marks! Please enter marks between 0-100: ";
                cin >> studentMarks[i];
            }
        }
        setMarks(studentMarks);
    }
    
    // Function Overloading - Set data with parameters
    void setStudentData(const string& n, int roll, const string& dept, 
                       int sem, const int studentMarks[5]) {
        name = n;
        rollNumber = roll;
        department = dept;
        semester = sem;
        setMarks(studentMarks);
    }
    
    // Override displayInfo function
    void displayInfo() const override {
        cout << "\n" << string(50, '=') << endl;
        cout << "STUDENT INFORMATION" << endl;
        cout << string(50, '=') << endl;
        cout << left << setw(15) << "Name:" << name << endl;
        cout << left << setw(15) << "Roll Number:" << rollNumber << endl;
        cout << left << setw(15) << "Department:" << department << endl;
        cout << left << setw(15) << "Semester:" << semester << endl;
        
        cout << "\nMarks Details:" << endl;
        cout << string(30, '-') << endl;
        for (int i = 0; i < 5; i++) {
            cout << "Subject " << (i + 1) << ": " << marks[i] << "/100" << endl;
        }
        
        cout << string(30, '-') << endl;
        cout << left << setw(15) << "Total Marks:" << totalMarks << "/500" << endl;
        cout << left << setw(15) << "Percentage:" << fixed << setprecision(2) 
             << percentage << "%" << endl;
        cout << left << setw(15) << "Grade:" << grade << endl;
        cout << string(50, '=') << endl;
    }
    
    // Generate report card
    void generateReportCard() const {
        cout << "\n" << string(60, '*') << endl;
        cout << "                    REPORT CARD" << endl;
        cout << string(60, '*') << endl;
        cout << "Student Name    : " << name << endl;
        cout << "Roll Number     : " << rollNumber << endl;
        cout << "Department      : " << department << endl;
        cout << "Semester        : " << semester << endl;
        cout << string(60, '-') << endl;
        cout << "SUBJECT WISE MARKS:" << endl;
        cout << string(60, '-') << endl;
        
        string subjects[] = {"Mathematics", "Physics", "Chemistry", "English", "Computer"};
        for (int i = 0; i < 5; i++) {
            cout << left << setw(15) << subjects[i] << ": " 
                 << right << setw(3) << marks[i] << "/100" << endl;
        }
        
        cout << string(60, '-') << endl;
        cout << left << setw(15) << "Total Marks" << ": " 
             << right << setw(3) << totalMarks << "/500" << endl;
        cout << left << setw(15) << "Percentage" << ": " 
             << right << setw(6) << fixed << setprecision(2) << percentage << "%" << endl;
        cout << left << setw(15) << "Grade" << ": " 
             << right << setw(8) << grade << endl;
        cout << string(60, '*') << endl;
        
        // Grade description
        cout << "\nGrade Description:" << endl;
        cout << "A (90-100): Outstanding | B (80-89): Very Good | C (70-79): Good" << endl;
        cout << "D (60-69): Average | E (50-59): Below Average | F (0-49): Fail" << endl;
    }
    
    // Getters
    int getRollNumber() const { return rollNumber; }
    string getDepartment() const { return department; }
    int getSemester() const { return semester; }
    int getTotalMarks() const { return totalMarks; }
    double getPercentage() const { return percentage; }
    char getGrade() const { return grade; }
    
    // Method to modify student data
    void modifyStudentData() {
        int choice;
        cout << "\nWhat would you like to modify?" << endl;
        cout << "1. Name" << endl;
        cout << "2. Department" << endl;
        cout << "3. Semester" << endl;
        cout << "4. Marks" << endl;
        cout << "Enter choice (1-4): ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "Enter new name: ";
                cin.ignore();
                getline(cin, name);
                break;
            case 2:
                cout << "Enter new department: ";
                cin.ignore();
                getline(cin, department);
                break;
            case 3:
                cout << "Enter new semester: ";
                cin >> semester;
                break;
            case 4: {
                int newMarks[5];
                cout << "Enter new marks for 5 subjects:" << endl;
                for (int i = 0; i < 5; i++) {
                    cout << "Subject " << (i + 1) << ": ";
                    cin >> newMarks[i];
                    while (newMarks[i] < 0 || newMarks[i] > 100) {
                        cout << "Invalid marks! Enter between 0-100: ";
                        cin >> newMarks[i];
                    }
                }
                setMarks(newMarks);
                break;
            }
            default:
                cout << "Invalid choice!" << endl;
        }
        cout << "Student record updated successfully!" << endl;
    }
};

/**
 * StudentManager class - Manages collection of students
 * Demonstrates composition and encapsulation
 */
class StudentManager {
private:
    vector<Student> students;  // Dynamic array of students
    
public:
    // Constructor
    StudentManager() {
        cout << "Student Management System initialized!" << endl;
    }
    
    // Destructor
    ~StudentManager() {
        cout << "Student Management System terminated!" << endl;
    }
    
    // Add a new student
    void addStudent() {
        Student newStudent;
        newStudent.setStudentData();
        students.push_back(newStudent);
        cout << "\nStudent added successfully!" << endl;
    }
    
    // Display all students
    void displayAllStudents() const {
        if (students.empty()) {
            cout << "No student records found!" << endl;
            return;
        }
        
        cout << "\n" << string(70, '=') << endl;
        cout << "                    ALL STUDENT RECORDS" << endl;
        cout << string(70, '=') << endl;
        
        for (size_t i = 0; i < students.size(); i++) {
            cout << "\nStudent #" << (i + 1) << ":" << endl;
            students[i].displayInfo();
        }
    }
    
    // Search student by roll number
    void searchStudent() const {
        if (students.empty()) {
            cout << "No student records found!" << endl;
            return;
        }
        
        int rollNo;
        cout << "Enter roll number to search: ";
        cin >> rollNo;
        
        for (const auto& student : students) {
            if (student.getRollNumber() == rollNo) {
                cout << "\nStudent found!" << endl;
                student.displayInfo();
                return;
            }
        }
        cout << "Student with roll number " << rollNo << " not found!" << endl;
    }
    
    // Modify student record
    void modifyStudent() {
        if (students.empty()) {
            cout << "No student records found!" << endl;
            return;
        }
        
        int rollNo;
        cout << "Enter roll number of student to modify: ";
        cin >> rollNo;
        
        for (auto& student : students) {
            if (student.getRollNumber() == rollNo) {
                cout << "\nCurrent student details:" << endl;
                student.displayInfo();
                student.modifyStudentData();
                return;
            }
        }
        cout << "Student with roll number " << rollNo << " not found!" << endl;
    }
    
    // Delete student record
    void deleteStudent() {
        if (students.empty()) {
            cout << "No student records found!" << endl;
            return;
        }
        
        int rollNo;
        cout << "Enter roll number of student to delete: ";
        cin >> rollNo;
        
        auto it = remove_if(students.begin(), students.end(),
                           [rollNo](const Student& s) {
                               return s.getRollNumber() == rollNo;
                           });
        
        if (it != students.end()) {
            students.erase(it, students.end());
            cout << "Student record deleted successfully!" << endl;
        } else {
            cout << "Student with roll number " << rollNo << " not found!" << endl;
        }
    }
    
    // Generate report card for a specific student
    void generateReportCard() const {
        if (students.empty()) {
            cout << "No student records found!" << endl;
            return;
        }
        
        int rollNo;
        cout << "Enter roll number to generate report card: ";
        cin >> rollNo;
        
        for (const auto& student : students) {
            if (student.getRollNumber() == rollNo) {
                student.generateReportCard();
                return;
            }
        }
        cout << "Student with roll number " << rollNo << " not found!" << endl;
    }
    
    // Get total number of students
    int getTotalStudents() const {
        return students.size();
    }
};

/**
 * Function to display the main menu
 */
void displayMenu() {
    cout << "\n" << string(40, '=') << endl;
    cout << "     STUDENT MANAGEMENT SYSTEM" << endl;
    cout << string(40, '=') << endl;
    cout << "1. Add Student" << endl;
    cout << "2. Display All Students" << endl;
    cout << "3. Search Student by Roll Number" << endl;
    cout << "4. Modify Student Record" << endl;
    cout << "5. Delete Student Record" << endl;
    cout << "6. Generate Report Card" << endl;
    cout << "7. Exit" << endl;
    cout << string(40, '=') << endl;
    cout << "Enter your choice: ";
}

/**
 * Main function - Entry point of the program
 * Demonstrates switch-case for menu system
 */
int main() {
    StudentManager manager;
    int choice;
    
    cout << "\n*** WELCOME TO STUDENT MANAGEMENT SYSTEM ***" << endl;
    
    do {
        displayMenu();
        cin >> choice;
        
        // Input validation
        while (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input! Please enter a number (1-7): ";
            cin >> choice;
        }
        
        // Switch-case for menu system
        switch (choice) {
            case 1:
                cout << "\n--- ADD NEW STUDENT ---" << endl;
                manager.addStudent();
                break;
                
            case 2:
                cout << "\n--- DISPLAY ALL STUDENTS ---" << endl;
                manager.displayAllStudents();
                break;
                
            case 3:
                cout << "\n--- SEARCH STUDENT ---" << endl;
                manager.searchStudent();
                break;
                
            case 4:
                cout << "\n--- MODIFY STUDENT RECORD ---" << endl;
                manager.modifyStudent();
                break;
                
            case 5:
                cout << "\n--- DELETE STUDENT RECORD ---" << endl;
                manager.deleteStudent();
                break;
                
            case 6:
                cout << "\n--- GENERATE REPORT CARD ---" << endl;
                manager.generateReportCard();
                break;
                
            case 7:
                cout << "\nThank you for using Student Management System!" << endl;
                cout << "Total students managed: " << manager.getTotalStudents() << endl;
                break;
                
            default:
                cout << "\nInvalid choice! Please select from 1-7." << endl;
                break;
        }
        
        if (choice != 7) {
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }
        
    } while (choice != 7);
    
    return 0;
}

/*
=================================================================================
PROGRAM DOCUMENTATION
=================================================================================

FEATURES IMPLEMENTED:
1. Classes and Objects:
   - Person (base class)
   - Student (derived class)
   - StudentManager (composition class)

2. Constructors and Destructors:
   - Default constructors
   - Parameterized constructors
   - Copy constructor
   - Virtual destructor

3. Inheritance:
   - Student class inherits from Person class
   - Virtual function overriding (displayInfo)

4. Functions and Function Overloading:
   - setStudentData() - overloaded with different parameters
   - calculateGrade() - private helper function
   - Multiple display functions

5. Switch-case for menu system:
   - Complete menu-driven interface
   - Input validation
   - Error handling

6. Arrays for storing marks:
   - int marks[5] array in Student class
   - Proper array handling and validation

7. Additional Features:
   - Dynamic memory management using vectors
   - Grade calculation system
   - Report card generation
   - Search, modify, and delete functionality
   - Input validation and error handling
   - Professional formatting and display

COMPILATION AND EXECUTION:
1. Save the code as "student_management.cpp"
2. Compile: g++ -o student_management student_management.cpp
3. Run: ./student_management (Linux/Mac) or student_management.exe (Windows)

SAMPLE USAGE:
- Add students with their details and marks
- View all student records
- Search for specific students
- Modify existing records
- Delete student records
- Generate detailed report cards
- Professional grade calculation (A-F system)

The program demonstrates proper OOP principles, memory management, and
provides a complete solution for student record management.
=================================================================================
*/
