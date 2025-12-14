#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    map<string, double> students;

    for (int i = 0; i < 5; i++) {
        string id;
        double score;

        cout << "\nNhap hoc sinh thu " << i + 1 << endl;
        cout << "Ma hoc sinh: ";
        cin >> id;
        cout << "Diem: ";
        cin >> score;

        students[id] = score;
    }
    double sum = 0;
    map<string, double>::iterator it;

    for (it = students.begin(); it != students.end(); it++) {
        sum += it->second;
    }

    double average = sum / students.size();

    cout << "\nDiem trung binh cua lop: " << average << endl;
    string bestStudent;
    double maxScore = -1;

    for (it = students.begin(); it != students.end(); it++) {
        if (it->second > maxScore) {
            maxScore = it->second;
            bestStudent = it->first;
        }
    }

    cout << "\nHoc sinh co diem cao nhat:" << endl;
    cout << "Ma hoc sinh: " << bestStudent << endl;
    cout << "Diem: " << maxScore << endl;

    return 0;
}

