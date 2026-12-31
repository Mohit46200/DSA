// Polymorphism is the ability of objects to take on different forms or behave differently ways 
// depending on the context in which they are used .

// 1) Compiler time polymorphism
//     examples:-
//     i) Constructor overloading (jab hum ek class mai do same name se constructor banate hai)
//         tab unmsi se kon sa constructor use hoga vo jo parameter send krte hai uspe depend krta hai 

//     ii) Function overloading (jab hum ek class mai do same name se function banate hai)
//         tab konsa function use hoga vo function call krte waqt paramerts pr depend krta hai

//     iii) operator overloading

// 2) Run time polymorphism (Dynamic polymorphism)
//     i)Function overriding 
//         (inheritance) when parent and chind both contain same function(same function name or parameter) 
//         with different implementation 
//         the parent class function is said to be overridden
        #include <iostream>
        using namespace std;
        class Parent {
        public:
            void getinfo(){
                cout<<"Parent"<<endl;
            }
            virtual void hello(){
                cout<<"hello from parent"<<endl;
            }
        };
        class Child : public Parent {
        public:
            void getinfo(){
                cout<<"Child"<<endl;
            }
            void hello(){
                cout<<"hello from child"<<endl;
            }
        };
        int main(){
            Parent P1;
            Child C1;
            P1.getinfo();  // parent
            C1.getinfo(); // child      yaha pe child ge getinfo function ne parent ke getinfo function ko override kr diya
            C1.hello();     // virtual function
        
        }


    //    ii) Virtual Functions 
    //         a virtual function is basically a member function that you except to be redefined in derived class
    //         ther are dynamic in nature 
    //         always written in parent class and overidden in child class 
    //         a virtual function is called during run time.