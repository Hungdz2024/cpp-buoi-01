#include <iostream>
#include <string>
using namespace std;
int main() {
    string name;
    string student_class; 
    getline(cin, name);
    getline(cin, student_class);
    cout << "Xin chao, " << name << ", " << student_class << "." << endl;
    return 0;
}
