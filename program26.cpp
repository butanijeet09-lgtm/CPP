//member function outside the class
#include<iostream>
using namespace std;
class point{
    public:int box (int width,int hight, int weight);
};
int point::box (int width,int hight, int weight)
{
    return width*hight*weight;
}
int main()
{
    point p1;
    cout<<p1.box(10,20,30);
    return 0;
}