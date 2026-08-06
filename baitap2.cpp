#include <iostream>
#include <string>
using namespace std;
int main() {
    string name;
    string student_class; 
    cout << "Nhap ho ten: ";
    getline(cin, name);
    cout << "Nhap lop hoc: ";
    getline(cin, student_class);
    cout << "Xin chao, " << name << ", " << student_class << "!" << endl;
    return 0;
}
