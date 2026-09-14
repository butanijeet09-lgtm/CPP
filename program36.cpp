//unary manipulation of string using operator overloading
#include<iostream>
#include<string>
#include<cstring>
using namespace std;

class string_manip{
    public: char s1[20],s2[20];
    public:string_manip(char x[], char y[])
    {
        strcpy(s1,x);
        strcpy(s2,y);
    }
    public:void show(){
        cout<<"concatination="<<s1<<endl;
    }
    void operator +(){
        strcat(s1,s2);
};
void main(){
    string_manip obj("good","morning");
    obj show()
    +obj;
    obj.show();
    return 0;
}