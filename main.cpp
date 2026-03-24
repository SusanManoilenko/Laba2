#include <iostream>
#include <string>
using namespace std;

struct Student {
    int id;
    string fullName;
    int groupId;
    double averageMark;
};

struct Group {
    int id;
    string name;
};

// === РЕФАКТОРИНГ ===

// функція визначення статусу
string getStudentStatus(double mark) {
    if (mark >= 90) return "Excellent";
    if (mark >= 75) return "Good";
    return "Bad";
}

// функція пошуку групи
string getGroupNameById(Group groups[], int count, int id) {
    for (int i = 0; i < count; i++) {
        if (groups[i].id == id)
            return groups[i].name;
    }
    return "Unknown";
}

// функція виводу студента
void printStudent(Student s, Group groups[], int groupCount) {
    cout << "ID: " << s.id << endl;
    cout << "Name: " << s.fullName << endl;
    cout << "Group: " << getGroupNameById(groups, groupCount, s.groupId) << endl;
    cout << "Mark: " << s.averageMark << endl;
    cout << "Status: " << getStudentStatus(s.averageMark) << endl;
    cout << "------------------------" << endl;
}

// === ГОЛОВНА ПРОГРАМА ===

int main() {
    Group groups[3] = {
        {1, "CS-101"},
        {2, "CS-102"},
        {3, "CS-103"}
    };

    Student students[3] = {
        {1, "Ivan Petrenko", 1, 95},
        {2, "Olena Koval", 2, 78},
        {3, "Maksym Bondar", 3, 60}
    };

    cout << "Student list:\n\n";

    for (int i = 0; i < 3; i++) {
        printStudent(students[i], groups, 3);
    }

    return 0;
}