#include<bits/stdc++.h>
using namespace std;
const double pi=3.1416;
class circle
{
private:
    double radius ;
public:
    void setvalue(double x)
    {
        radius= x;
    }
    double getradius()
    {
        return radius;
    }

    double area()
    {
       return (pi*radius*radius);
    }
    double circumference()
    {
        return 2*pi*radius;
    }

};

int main()
{
  double a;
  cout<<"Enter the value of radius: ";
  cin>>a;
  circle t;
  t.setvalue(a);
  cout<<"radius of the circle is: "<<t.getradius()<<endl;
  cout<<"Area of the circle is: "<<setprecision(3)<<t.area()<<endl;
  cout<<"Circumference of the circle is: "<<setprecision(3)<<t.circumference();

    return 0;
}
