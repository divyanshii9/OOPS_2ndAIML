#include<iostream>
using namespace std;
class Number{
public:
   int x;
   Number(int a){
    x=a;
   }
   operator int(){
    return x;
   }
   void display(){
    cout<<"value of x is "<<x<<endl;
   }
};
int main(){
    int n=10;
    Number obj=n;
    obj.display();
    int m=obj;
    cout<<m;
    return 0;

}