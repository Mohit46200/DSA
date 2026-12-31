// All objects of that class share the same variable.

#include <iostream>
using namespace std;

// void fun(){
//     static int x=0;
//     cout<<x<<endl;
//     x++;
// }
// int main(){
//     fun();
//     fun();
//     fun();
//     fun();

// }

class Student {
public:
    static int count;
};

int Student::count = 0;

int main() {
    Student s1, s2;

    s1.count = 10;

    cout << s2.count;  // 10
    cout << Student::count; // 10
}


// learn about static object , friend class , friend function