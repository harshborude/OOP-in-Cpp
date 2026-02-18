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
            name_ = str;                  // Private attributes can be accessed in the same class (or in friend classes)
        }                                 //  but not outside the class. Ex - inside int main, we cannot 
        void setAge(int a){               // access name_,age_,address_, thus we make setter and getter function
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
    Person p1,p2;
    p1.setName("Harsh");              //here we cannot do p1.name_ = "Harsh" as name_ is a private attribute
    p1.setAge(22);
    p1.setAddress("IIT KGP");

    p2.setName("Person");
    p2.setAge(21);
    p2.setAddress("IIT KGP");

    cout<<p1.getName()<<", Age - "<<p1.getAge()<<", address -  "<<p1.getAddress()<<endl;
}