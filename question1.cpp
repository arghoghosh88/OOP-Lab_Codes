#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a[10];
    int sum =0;
    for(int i=0; i<10; i++)
    {
        cin>>a[i];
        sum += a[i];
    }
    for(int i=0; i<10; i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    cout<<"Sum = "<<sum;
    cout<<endl<<"Avg = "<<(double)sum/10;
}
