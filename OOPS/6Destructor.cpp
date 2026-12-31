// used to dealocate the static memory it is also two types made by compiler or made by us 
// lekin ye sirf static memory ko hi dealocate krta hai dunamic memory ko hame khud se dealocate krna padega

// so to remove the memory allocate by new keyword we have to used delete keyword
// destructor automatically call hota hai 

#include <iostream>
using namespace std;


class Student {

public: 
    string name;
    double* cgpa;

    Student(string name, double cgpa){
        this->name = name;
        this->cgpa = new double(cgpa);
    }
    void getinfo(){
        cout<<name<<endl;
        cout<<*cgpa<<endl;
    }

    //destructor 
    ~Student(){
        cout<<"This is a destructor"<<endl;
        delete cgpa;        // ye heap memory mai se cgpa pointer delete kr dega  
    }

};

int main(){
    Student s1("MKV",9.8);
    s1.getinfo();

}