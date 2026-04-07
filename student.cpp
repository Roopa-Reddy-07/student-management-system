#include <iostream>
using namespace std;

struct Student {
    int id;
    string name;
    float marks;
};

int main() {
    int n, choice;
    cout << "Enter number of students: ";
    cin >> n;

    Student* s = new Student[n];
    int count = 0;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Students\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student by ID\n";
        cout << "4. Find Top Scorer\n";
        cout << "5. Average Marks\n";
        cout << "6. Delete Student\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {

        case 1:
            for(int i = count; i < n; i++) {
                cout << "\nEnter ID: ";
                cin >> s[i].id;
                cin.ignore();

                cout << "Enter Name: ";
                getline(cin, s[i].name);

                cout << "Enter Marks: ";
                cin >> s[i].marks;

                count++;
            }
            break;

        case 2:
            cout << "\nStudent Records:\n";
            for(int i = 0; i < count; i++) {
                cout << "ID: " << s[i].id << " | "
                     << "Name: " << s[i].name << " | "
                     << "Marks: " << s[i].marks << endl;
            }
            break;

        case 3: {
            int id, found = 0;
            cout << "Enter ID to search: ";
            cin >> id;

            for(int i = 0; i < count; i++) {
                if(s[i].id == id) {
                    cout << "Name: " << s[i].name 
                         << " | Marks: " << s[i].marks << endl;
                    found = 1;
                }
            }
            if(!found) cout << "Student not found!\n";
            break;
        }

        case 4: {
            if(count == 0) break;
            int top = 0;
            for(int i = 1; i < count; i++) {
                if(s[i].marks > s[top].marks)
                    top = i;
            }
            cout << "Top Scorer: " << s[top].name 
                 << " (" << s[top].marks << ")\n";
            break;
        }

        case 5: {
            float sum = 0;
            for(int i = 0; i < count; i++)
                sum += s[i].marks;

            cout << "Average Marks: " << sum / count << endl;
            break;
        }

        case 6: {
            int id, found = 0;
            cout << "Enter ID to delete: ";
            cin >> id;

            for(int i = 0; i < count; i++) {
                if(s[i].id == id) {
                    for(int j = i; j < count - 1; j++)
                        s[j] = s[j + 1];

                    count--;
                    found = 1;
                    cout << "Deleted successfully\n";
                    break;
                }
            }
            if(!found) cout << "Student not found!\n";
            break;
        }

        }

    } while(choice != 0);

    delete[] s;
    return 0;
}