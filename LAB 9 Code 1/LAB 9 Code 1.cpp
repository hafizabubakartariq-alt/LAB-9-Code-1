#include <iostream> 
using namespace std;
int main() {
    int age = 20;     float marks = 85.5f;     int* pAge = &age;     float* pMarks = &marks;
    cout << "Value of age: " << *pAge << endl;     cout << "Address of age: " << pAge << endl;     cout << "Value of marks: " << *pMarks << endl;     cout << "Address of marks: " << pMarks << endl;
    return 0;
}
