#include<bits/stdc++.h>
using namespace std;
class student
{
private:
    string name;
    long long ID;
    double sub1,sub2,sub3;


public:
    void setName(string n)
    {
        name = n;
    }
    void setID(long long a)
    {
        ID = a;
    }
    void setMarks(double m1,double m2,double m3)
    {
        sub1 = m1;
        sub2 = m2;
        sub3 = m3;
        cout<<"CSE-111 = "<<sub1<<endl;
        cout<<"EEE-101 = "<<sub2<<endl;
        cout<<"CSE-112 = "<<sub3<<endl;
    }
    string getName()
    {
        return name;
    }
    long long getID()
    {
        return ID;
    }
    int getTotal()
    {
        return (sub1+sub2+sub3);
    }
    double getAvg()
    {
        return (sub1+sub2+sub3)/3;
    }
};
int main()
{
    student a;
    string s;
    cout<<"Enter your name: ";
    getline(cin,s);
    a.setName(s);

    long long b;
    cout<<"Enter your ID: ";
    cin>>b;
    a.setID(b);

    double m,n,t;
    cout<<"Enter your 3 subject marks: ";
    cin>>m>>n>>t;


    cout<<"Student name : "<<a.getName()<<endl;
    cout<<"Student ID: "<<a.getID()<<endl;
    a.setMarks(m,n,t);
    cout<<"Total marks: "<<a.getTotal()<<endl;
    cout<<"Average = "<<a.getAvg()<<endl;


}
