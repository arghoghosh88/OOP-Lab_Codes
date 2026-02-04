#include<bits/stdc++.h>
using namespace std;
class triangle
{
private:
    double base,height ;
public:
    void setvalue(double x,double y)
    {
        base= x;
        height=y;

    }
    double getBase()
    {
        return base;
    }
    double getheight()
    {
        return height;
    }
    double area()
    {
       return (0.5*base*height);
    }

};

int main()
{
  double a,b;
  cout<<"Enter the value of base and height: ";
  cin>>a>>b;
  triangle t;
  t.setvalue(a,b);
  cout<<"Base of the triangle is: "<<t.getBase()<<endl;
  cout<<"Base of the triangle is: "<<t.getheight()<<endl;
  cout<<"Area of the triangle is: "<<setprecision(3)<<t.area();

    return 0;
}
