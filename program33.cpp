//binary operator overloading 
#include<iostream>
using namespace std;
class binary_example {
    public:
        int a;
        binary_example(){}
       binary_example(int x){
        a=x;
       } 
    public: void show(){
        cout<<"addition of object"<<a<<endl;
    }
    binary_example operator +(binary_example o1){
        binary_example temp;
        temp.a= a+o1.a;
        return 0;
    }
};
int main(){
    binary_example obj(50);
    binary_example obj1(60);
    binary_example obj2;
    obj2=obj+obj1;
    obj2.show();
    return 0;
}