#include<iostream>
using namespace std;
class Animal{
public:
    void sound(){
        cout<<"Animal makes Sound"<<endl;
    }
};
class Dog:public Animal{
public: 
    void sound(){
        cout<<"Dog barks"<<endl;
    }
};
class cat:public Animal{
public:
   void sound(){
    cout<<"Cat meows"<<endl;
   }
};
int main(){
    Animal a;
    Dog d;
    cat c;
    a.sound();
    d.sound();
    c.sound();
    return 0;
}