#include <iostream>
using namespace std;


//creating class 
class Teacher {

private:
    double salary;  // ab ye salary private ban gai

public:             // we write public to acces the properties from the main called Access Modifiers
                    // are of 3 types
                    // public: are accessible to everyone
                    // protected : are accessible inside class  and to its derived class
                    //private: are accessible to only inside class   (ye default rehta hai likhne ki zarurat nahi)
    //properties
    string name;
    string department;

    //methods or member function (these are simply the functions)

    void changeDepartment(string newdepartment){
        department = newdepartment;
    }
    void setsalary(double s) {    // this function is called setter to set values of private properties
        salary = s;
    }
    double getSalary(){  //this function is called getter to get values of private properties
        return salary;
    }
};

//creating objects
int main() {
    Teacher t1;
    t1.name = "MKV";
    t1.department = "GEE";
    t1.setsalary(500);
    cout<<t1.getSalary()<<endl;
    cout<<t1.name<<endl;
}