#include<bits/stdc++.h>
using namespace std;
class student
{
public:
    string name;
    int id;
    int mark;
    void set_mark(int m)
    {
        mark = m;
    }
    int get_mark()
    {
        return mark;
    }
    student() {};
    student(string s, int i, int m)
    {
        name = s;
        id = i;
        mark = m;
    }
    void input()
    {
        cout<<"Enter name: ";
        cin>>name;

        cout<<"Enter id: ";
        cin>>id;
    }
    void display()
    {
        cout<<"Name : "<<name<<endl;
        cout<<"ID : "<<id<<endl;
        cout<<"Mark : "<<mark<<endl;
    }


};

int main()
{
    int n;
    cin>>n;
    int num;
    cout<<"Enter a mark to checked out: ";
    cin>>num;
    student s[n];
    int sum = 0;
    for(int i=0; i<n; i++)
    {
        s[i].input();
        int m;
        cout<<"Enter mark : ";
        cin>>m;
        s[i].set_mark(m);
        sum += m;

    }
    for(int i=0; i<n; i++)
    {
        if(s[i].get_mark()>num)
        {
            s[i].display();

        }

    }
    cout<<"Average = "<<(double)sum/n;
}
