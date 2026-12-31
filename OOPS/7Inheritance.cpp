//when properties  and member functions of base class is  passed on the derived class.

// imp point -> phele parent class ka constructor call hota hai uske baad child class ka
//imp point -> phele  child  class ka destuctor   call hota hai uska baad parent class ka


//agar parent mai koi property public hai aur agar derived mai private likh diya to vo derived mai private ban jayegi

#include <iostream>
using namespace std;

class Person{

public:
    string name;
    string gender;

    Person(string name,string gender){
        cout<<"This is constructor of Person"<<endl;
        this->name = name;
        this->gender = gender;
    }
    ~Person(){
        cout<<"This Destructor of Person"<<endl;
    }


};
class Student : public Person {

public: 
    double cgpa; 

    Student(string name, string gender, double cgpa) : Person(name, gender) {
    cout << "This is the constructor of Student" << endl;
    this->cgpa = cgpa;
}
    ~Student(){
        cout<<"This Destructor of Studnet"<<endl;
    }

    void getinfo(){
        cout<<name<<endl;
        cout<<gender<<endl;
        cout<<cgpa<<endl;
    }
};

int main(){
   Student s1("MKV","Male",9.8);
    s1.getinfo();
}



class Student2{

};
class Teacher{

};
class TA : public Student2, public Teacher{   // this is called multiple inheritance

};

// there are heirarcial inheritance where 1 parent and 2 children
// in hibrid inheritance there can be multiple pararent child............. kuch bhi chal rha hai