#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;  
    int age;       
    double gpa;   
};

int main() {
    Student students[5];
    for (int i = 0; i < 5; i++) {
        cout << "\nNhap thong tin sinh vien thu " << i + 1 << ":\n";
        cout << "Ten: ";
        cin.ignore();
        getline(cin, students[i].name);

        cout << "Tuoi: ";
        cin >> students[i].age;

        cout << "GPA: ";
        cin >> students[i].gpa;
    }
    cout << "\n===== DANH SACH SINH VIEN =====\n";
    for (int i = 0; i < 5; i++) {
        cout << "Sinh vien " << i + 1 << ":\n";
        cout << "Ten: " << students[i].name << endl;
        cout << "Tuoi: " << students[i].age << endl;
        cout << "GPA: " << students[i].gpa << endl;
        cout << "-----------------------------\n";
    }
    int maxIndex = 0;
    for (int i = 1; i < 5; i++) {
        if (students[i].gpa > students[maxIndex].gpa) {
            maxIndex = i;
        }
    }
    cout << "\n===== SINH VIEN CO GPA CAO NHAT =====\n";
    cout << "Ten: " << students[maxIndex].name << endl;
    cout << "Tuoi: " << students[maxIndex].age << endl;
    cout << "GPA: " << students[maxIndex].gpa << endl;

    return 0;
}
