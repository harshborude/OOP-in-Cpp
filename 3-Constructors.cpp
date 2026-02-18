#include <iostream>
using namespace std;

class Person{
    private :
        int age_;
        string name_;
        string address_;

    public:
        //this is a constructor 1
        Person(int age, string name, string address){
            cout<<"constructor 1 is called"<<endl;
            age_= age;
            name_= name;
            address_ = address;
        }

        //this is also a constructor
        Person(int age, string name){
            cout<<"Constructor 2 is called"<<endl;
            age_=age;
            name_ = name;
            address_ = "whatever we want in constructor 2"; 
        }

        //we can also define a default constructor
        Person(){
            cout<<"default constructor is called"<<endl;
            age_=0;
            name_="defaultName";
            address_ ="defaultAdd";
        }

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
    Person p1(22,"Harsh","IIT KGP");                // this is called function overloading
    Person p2(51, "Borude");               
    Person p3;

    cout<<p1.getAge()<<" "<<p1.getAddress()<<" "<<p1.getName()<<endl;
    cout<<p2.getAge()<<" "<<p2.getAddress()<<" "<<p2.getName()<<endl;
    cout<<p3.getAge()<<" "<<p3.getAddress()<<" "<<p3.getName()<<endl;

}