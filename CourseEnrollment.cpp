//
// Name: Syed Jehangir
// Date: 06/16/2026
// Course: COSC 1437 C++ Programming Fundamentals II
// Desc: Chapter 7 Lab - Student Course Enrollment System
//

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// PART 4: Namespace definition
namespace EnrollmentSystem
{
    // PART 1: Enumeration
    enum courseType
    {
        ENGLISH = 0,
        MATH,
        HISTORY,
        CPP,
        BIOLOGY,
        ART
    } currentCourse;

    // PART 2: typedef aliases
    typedef int StudentID;
    typedef double CreditHours;

    // Function prototypes
    void printCourse(courseType c);
    courseType readCourse();
    double calcTuition(CreditHours credits);

    void printStudentInfo(
        string fullName,
        string email,
        courseType course,
        StudentID id,
        CreditHours credits);
}

using namespace EnrollmentSystem;

// PART 1b: printCourse
void EnrollmentSystem::printCourse(courseType c)
{
    switch (c)
    {
        case ENGLISH:
            cout << "English Composition";
            break;
        case MATH:
            cout << "College Algebra";
            break;
        case HISTORY:
            cout << "U.S. History";
            break;
        case CPP:
            cout << "C++ Programming";
            break;
        case BIOLOGY:
            cout << "General Biology";
            break;
        case ART:
            cout << "Art Appreciation";
            break;
        default:
            cout << "Unknown Course";
    }
}

// PART 1c: readCourse
EnrollmentSystem::courseType EnrollmentSystem::readCourse()
{
    string input;

    cout << "Enter course (english/math/history/cpp/biology/art): ";
    cin >> input;

    if (input == "english")
        return ENGLISH;
    else if (input == "math")
        return MATH;
    else if (input == "history")
        return HISTORY;
    else if (input == "cpp")
        return CPP;
    else if (input == "biology")
        return BIOLOGY;
    else if (input == "art")
        return ART;

    cout << "Invalid course entered. Defaulting to ENGLISH." << endl;
    return ENGLISH;
}

// PART 2: calcTuition
double EnrollmentSystem::calcTuition(CreditHours credits)
{
    return credits * 150.0;
}

// PART 3b: printStudentInfo
void EnrollmentSystem::printStudentInfo(
    string fullName,
    string email,
    courseType course,
    StudentID id,
    CreditHours credits)
{
    cout << "\n--- Enrollment Summary ---" << endl;

    cout << "Student Name: " << fullName << endl;
    cout << "Student ID: " << id << endl;
    cout << "Email: " << email << endl;

    cout << "Course: ";
    printCourse(course);
    cout << endl;

    cout << "Credit Hours: " << credits << endl;

    cout << fixed << setprecision(2);
    cout << "Tuition: $" << calcTuition(credits) << endl;
}

int main()
{
    // Welcome banner using concatenation
    string line = "=====================================";
    string banner =
        line +
        "\nStudent Course Enrollment System\n" +
        line;

    cout << banner << endl;

    // String operations
    string firstName, lastName, fullName;
    string emailUser, email;

    cout << "Enter first name: ";
    cin >> firstName;

    cout << "Enter last name: ";
    cin >> lastName;

    // Concatenation
    fullName = firstName + " " + lastName;
    cout << "\nFull Name: " << fullName << endl;

    // length()
    cout << "Name Length: "
         << fullName.length() << endl;

    // find()
    size_t spacePos = fullName.find(' ');
    cout << "Space Position: "
         << spacePos << endl;

    // substr()
    cout << "First Name Extracted: "
         << fullName.substr(0, spacePos)
         << endl;

    // at()
    cout << "First Initial: "
         << fullName.at(0)
         << endl;

    cout << "Enter email username (e.g. jsmith): ";
    cin >> emailUser;

    // empty()
    if (emailUser.empty())
    {
        cout << "Email username is empty!" << endl;
    }
    else
    {
        cout << "Email username entered." << endl;
    }

    // insert()
    email = emailUser;
    email.insert(email.length(), "@sanjac.edu");
    cout << "Email after insert: "
         << email << endl;

    // replace()
    email.replace(email.find("sanjac"), 6, "SanJac");
    cout << "Email after replace: "
         << email << endl;

    // erase()
    email += "!";
    cout << "Email with punctuation: "
         << email << endl;

    email.erase(email.length() - 1, 1);
    cout << "Email after erase: "
         << email << endl;

    // compare()
    string lastName2 = "Smith";

    if (lastName.compare(lastName2) < 0)
    {
        cout << lastName
             << " comes before "
             << lastName2
             << " alphabetically."
             << endl;
    }
    else if (lastName.compare(lastName2) > 0)
    {
        cout << lastName
             << " comes after "
             << lastName2
             << " alphabetically."
             << endl;
    }
    else
    {
        cout << "The last names are identical."
             << endl;
    }

    // Enum operations
    currentCourse = readCourse();
courseType selectedCourse = currentCourse;

cout << "You selected: ";
printCourse(currentCourse);
    cout << endl;

    if (currentCourse != ART)
    {
        currentCourse =
            static_cast<courseType>(
                static_cast<int>(currentCourse) + 1);

        cout << "Next Course: ";
        printCourse(currentCourse);
        cout << endl;
    }

    cout << "\nAll Available Courses:" << endl;

    for (int i = ENGLISH; i <= ART; i++)
    {
        printCourse(
            static_cast<courseType>(i));
        cout << endl;
    }

    // Compare enum values
    courseType course1 = HISTORY;
    courseType course2 = CPP;

    if (course1 < course2)
    {
        cout << "CPP comes later than HISTORY."
             << endl;
    }

    // Tuition
    CreditHours hours;
    StudentID sid = 10045;

    cout << "\nEnter credit hours: ";
    cin >> hours;

    cout << fixed << setprecision(2);
    cout << "Tuition Cost: $"
         << calcTuition(hours)
         << endl;

    // Summary
    printStudentInfo(
    fullName,
    email,
    selectedCourse,
    sid,
    hours);

    // Namespace demo using full scope resolution
    cout << "\nNamespace Demo: ";
    EnrollmentSystem::printCourse(ART);
    cout << endl;

    return 0;
}

