#include <iostream>
using namespace std;

class Person{
    private :
        int age_;
        string name_;
        string address_;

    public:
        //setter functions
        void setName(string str){
            name_ = str;                 
        }                                 
        void setAge(int a){               
            age_ = a;
        }
        void setAddress(string ad){
            address_ = ad;
        }

        //getter functions
        int getAge(){
            return age_;
        }
        string getName(){
            return name_;
        }
        string getAddress(){
            return address_;
        }
};


int main(){
    Person p1;                // we create an object p1. the memory for p1 is now allocated in RAM


    p1.setName("Harsh");             
    p1.setAge(22);
    p1.setAddress("IIT KGP");

    Person *p2;              // we create a pointer p2 to the Person class
    p2 =&p1;                 // the pointer p2 points to the memory in RAM allocated to p1 

    cout<<p2->getName()<<", Age - "<<p2->getAge()<<", address -  "<<p2->getAddress()<<endl;   //p2->getName() is the same as (*p2).getName() 
                                                                                              // however it is important to use brackets as '.' has higher precedence than *

    //the output is:
    //Harsh, Age - 22, address - IIT KGP
}