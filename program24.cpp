//constructor overloading
#include<iostream>
using namespace std;

class overloading_constru{
    public:overloading_constru(int a=0){
        cout<< "one argument"<<a<< endl;
    }
    public:overloading_constru(int a, int b){
        cout << "two argument" << a + b << endl;    
    }
    public:overloading_constru(int a, int b, int c){
        cout<<"three argument"<<a+b+c<< endl;
    }
};
int main(){
    overloading_constru obj01(10);
    overloading_constru obj02(50, 50);
    overloading_constru obj03(45, 45, 45);
    return 0;
}