// jab hum copy constructor banate hai tab agar kisi property ko ek pointer banate hai tab usse dynamically 
// heap memory milti hai phir jab hum kisi dusare student ki cgpa change krte hai to vo phele wale student
// object ki cgpa bhi change ho jati hai kiyuki dono object mai same memopt address ko point kr rhe hai 
// issi ko hum shallo copy bolte hai 

// Aur deep copy mai , dusare student object ki cgpa ka ek naya memory addres banate hai taki vo purane wale 
// ko reflect na kre


#include <iostream>
using namespace std;

class Student {
public:
    float* cgpa;

    Student(float c) {
        cgpa = new float;       // new keyword is used to allocate dunamic memory in heap (not in stack)
        *cgpa = c;
    }

    // Shallow copy constructor
    Student(Student &s) {
        *cgpa = *s.cgpa;
    }
};

class StudentDeep {
public:
    float* cgpa;

    StudentDeep(float c) {
        cgpa = new float(c);
    }

    // Deep copy constructor
    StudentDeep(Student &s) {
        cgpa = new float;
        *cgpa = *s.cgpa;
    }
};

int  main(){
    Student s1(9.2);
    Student s2(s1);
    cout << *s1.cgpa<<endl; // 9.2
    *s2.cgpa = 8.5;   
    cout << *s1.cgpa<<endl; // 8.5 
    cout << *s2.cgpa<<endl; // 8.5


    //Deep

    StudentDeep s3(9.2);
    StudentDeep s4(s1);
    cout << *s3.cgpa<<endl; // 9.2
    *s4.cgpa = 8.5;
    cout << *s3.cgpa<<endl; // 9.2
    cout << *s4.cgpa<<endl; // 8.5
}
