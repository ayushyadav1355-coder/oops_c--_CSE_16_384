#include <iostream>
#include <vector>
using namespace std;

class Student {
private:
    string name;
    vector<int> marks;

public:
    
    Student(string n, vector<int> m) {
        name = n;
        marks = m;
    }


    void displayMarks() {
        cout << "Marks of " << name << ": ";
        for (int mark : marks) {
            cout << mark << " ";
        }
        cout << endl;
    }

    // Method to calculate average
    double calculateAverage() {
        if (marks.empty()) return 0.0;
        int sum = 0;
        for (int mark : marks) {
            sum += mark;
        }
        return static_cast<double>(sum) / marks.size();
    }
};

int main() {
    // Create student objects
    Student s1("Ayush", {85, 90, 78, 92});
    Student s2("Aakriti", {70, 88, 95, 60});

    // Display marks and average
    s1.displayMarks();
    cout << "Average: " << s1.calculateAverage() << endl;

    s2.displayMarks();
    cout << "Average: " << s2.calculateAverage() << endl;

    return 0;
}
