// Special method called automatically at the time of object creation. Used for Initialisation.
// - Same name as class.
// - Constructor doesn’t have a return type.
// - Only called once (automatically), at object creation.

// - Memory allocation happens when constructor is called.       (imp point)
// always created in public (imp point)


// jab bhi hum Teacher.T1 object banate hai tab c compiler automatically contructor ko call krta hai 
// to hum apna khud ka constructor bhi bana sakte hai aur agar nahi banaya to c compiler khud se banata hai

#include <iostream>
using namespace std;

class Teacher {
// constructor are of three types : non-parameterized , parameterized , copy
public: 
    // this is the non - parameterized constructor            
    Teacher(){       //this is call construction which is simple a function with not return type and same name as class
        department = "GCS";  //ab department ka value default GCS set ho jayegi hr object ke liye
    }
    //this is parameterized constructor
    Teacher (string n , string d, string s){
        name = n;
        department = d;
        subject = s;
    }
    string name;
    string department;
    string subject;
};


int main() {
    Teacher t1("mkv","Gee","Eletrical");
    // t1.name = "MKV";
    cout<<t1.department<<endl;
}



// ek class mai ek se jyda bhi constructor ho sakte hai lekin unka paramets different hone chahiye (imp point)

// this is called constructor overloading a type of polymorphism