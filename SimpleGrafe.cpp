#include <iostream>
using namespace std;

int main() {
    int score;
    cout << "Enter your score: ";
    cin >> score;

    // Step 1: Grade calculation using ternary operator
    string grade = (score >= 90) ? "A" :
                   (score >= 80) ? "B" :
                   (score >= 70) ? "C" :
                   (score >= 60) ? "D" : "F";

    // Display grade
    cout << "Your grade is " << grade;

    // Step 2: Additional Comment
    if (grade == "A") {
        cout << ". Excellent work!";
    } else if (grade == "B") {
        cout << ". Well done.";
    } else if (grade == "C") {
        cout << ". Good job.";
    } else if (grade == "D") {
        cout << ". You passed, but you could do better.";
    } else {
        cout << ". Sorry, you failed.";
    }

    // Step 3: Eligibility Check
    if (grade == "A" || grade == "B" || grade == "C" || grade == "D") {
        cout << " You are eligible for the next level.";
    } else {
        cout << " Please try again next time.";
    }

    return 0;
}