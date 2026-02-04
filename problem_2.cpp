#include<bits/stdc++.h>
using namespace std;
class rectangle
{
private:
    double length,width ;
public:
    void setvalue(double x,double y)
    {
        length = x;
        width=y;

    }
    double getlength()
    {
        return length;
    }
    double getwidth()
    {
        return width;
    }
    double area()
    {
       return (length*width);
    }
    double peremeter()
    {
        return 2*(length+width);
    }

};

int main()
{
  double a,b;
  cout<<"Enter the value of length & width: ";
  cin>>a>>b;
  rectangle t;
  t.setvalue(a,b);
  cout<<"Base of the rectangle is: "<<t.getlength()<<endl;
  cout<<"Base of the rectangle is: "<<t.getwidth()<<endl;
  cout<<"Peremeter of the rectangle is: "<<t.peremeter()<<endl;
  cout<<"Area of the rectangle is: "<<setprecision(3)<<t.area();

    return 0;
}
