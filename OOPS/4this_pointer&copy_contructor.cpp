// copy constructor is a speacial contructor used to copy the properties of one object to another
// we just have to write Teacher t2(t1)  this will use default copy contructor

#include <iostream>
using namespace std;


class Teacher{

public:
    Teacher(string subject,string department){
        this->subject = subject;         // here subject=subject is confusing for compiler that why use this pointer
        this->department = department;  // this points to the property (department) present in the class
    }
    Teacher(Teacher &obj){  //pass by reference
        cout<<"Custon copy contructor"<<endl;
        this->department = obj.department;
        this->subject = obj.subject;
    }
    string name;
    string department;
    string subject;
};

int main(){
    Teacher t1("EE","Electrical");
    cout<<t1.department<<endl;
    cout<<t1.subject<<endl;

    Teacher t2(t1);   //custom copy constructor
    cout<<t2.subject<<endl;

}
