
#include <iostream>
#include <vector>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    float marks;

    void input() {
        cout << "\nEnter Roll Number: ";
        cin >> rollNo;

        cin.ignore();
        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nRoll No: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n\n===== STUDENT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Student";
        cout << "\n2. View All Students";
        cout << "\n3. Search Student";
        cout << "\n4. Delete Student";
        cout << "\n5. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            Student s;
            s.input();
            students.push_back(s);
            cout << "\nStudent Added Successfully!";
            break;
        }

        case 2: {
            if (students.empty()) {
                cout << "\nNo Students Found!";
            } else {
                for (auto &s : students) {
                    s.display();
                }
            }
            break;
        }

        case 3: {
            int roll;
            bool found = false;

            cout << "\nEnter Roll Number to Search: ";
            cin >> roll;

            for (auto &s : students) {
                if (s.rollNo == roll) {
                    s.display();
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "\nStudent Not Found!";
            break;
        }

        case 4: {
            int roll;
            cout << "\nEnter Roll Number to Delete: ";
            cin >> roll;

            bool found = false;

            for (auto it = students.begin(); it != students.end(); it++) {
                if (it->rollNo == roll) {
                    students.erase(it);
                    found = true;
                    cout << "\nStudent Deleted Successfully!";
                    break;
                }
            }

            if (!found)
                cout << "\nStudent Not Found!";
            break;
        }

        case 5:
            cout << "\nThank You!";
            break;

        default:
            cout << "\nInvalid Choice!";
        }

    } while (choice != 5);

    return 0;
}
