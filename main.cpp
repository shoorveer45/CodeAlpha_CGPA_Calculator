#include <iostream>
#include <iomanip>
#include <string>
#include <vector>

using namespace std;

// Structure to store information about one course
struct Course
{
    string name;
    double gradePoint;
    int creditHours;
    double weightedPoints;
};

// Function to calculate GPA
double calculateGPA(const vector<Course>& courses)
{
    double totalWeightedPoints = 0;
    int totalCredits = 0;

    for (const Course& course : courses)
    {
        totalWeightedPoints += course.weightedPoints;
        totalCredits += course.creditHours;
    }

    // Avoid division by zero
    if (totalCredits == 0)
    {
        return 0;
    }

    return totalWeightedPoints / totalCredits;
}

// Function to display final result
void displayResult(const vector<Course>& courses, double gpa)
{
    double totalWeightedPoints = 0;
    int totalCredits = 0;

    cout << "\n";
    cout << "============================================================\n";
    cout << "                     CGPA CALCULATOR\n";
    cout << "                  CodeAlpha Internship\n";
    cout << "============================================================\n";

    cout << left
         << setw(25) << "Course"
         << setw(15) << "Grade Point"
         << setw(12) << "Credits"
         << setw(18) << "Grade x Credit"
         << endl;

    cout << "------------------------------------------------------------\n";

    for (const Course& course : courses)
    {
        cout << left
             << setw(25) << course.name
             << setw(15) << course.gradePoint
             << setw(12) << course.creditHours
             << setw(18) << course.weightedPoints
             << endl;

        totalWeightedPoints += course.weightedPoints;
        totalCredits += course.creditHours;
    }

    cout << "------------------------------------------------------------\n";

    cout << fixed << setprecision(2);

    cout << "Total Credits        : " << totalCredits << endl;
    cout << "Total Grade Points   : " << totalWeightedPoints << endl;
    cout << "Semester GPA         : " << gpa << endl;

    // Since this version calculates one semester,
    // CGPA is the same as the calculated GPA.
    cout << "Overall CGPA         : " << gpa << endl;

    cout << "============================================================\n";
    cout << "          Calculation Completed Successfully!\n";
    cout << "============================================================\n";
}

// Main function
int main()
{
    int numberOfCourses;

    // Program heading
    cout << "============================================================\n";
    cout << "                    CGPA CALCULATOR\n";
    cout << "                  CodeAlpha Internship\n";
    cout << "============================================================\n";

    // Take number of courses
    cout << "\nEnter number of courses: ";
    cin >> numberOfCourses;

    // Validate number of courses
    if (numberOfCourses <= 0)
    {
        cout << "Invalid number of courses!" << endl;
        return 0;
    }

    // Vector to store all courses
    vector<Course> courses;

    // Take information for every course
    for (int i = 0; i < numberOfCourses; i++)
    {
        Course course;

        cout << "\n---------- Course " << i + 1 << " ----------\n";

        // Clear input buffer before getline()
        cin.ignore();

        cout << "Enter course name: ";
        getline(cin, course.name);

        cout << "Enter grade point: ";
        cin >> course.gradePoint;

        cout << "Enter credit hours: ";
        cin >> course.creditHours;

        // Validate grade point
        if (course.gradePoint < 0 || course.gradePoint > 10)
        {
            cout << "Invalid grade point!\n";
            cout << "Grade point must be between 0 and 10.\n";
            return 0;
        }

        // Validate credit hours
        if (course.creditHours <= 0)
        {
            cout << "Invalid credit hours!\n";
            return 0;
        }

        // Calculate weighted grade points
        course.weightedPoints =
            course.gradePoint * course.creditHours;

        // Store course
        courses.push_back(course);
    }

    // Calculate GPA
    double gpa = calculateGPA(courses);

    // Display final result
    displayResult(courses, gpa);

    return 0;
}