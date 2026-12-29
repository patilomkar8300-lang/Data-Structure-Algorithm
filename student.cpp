#include<iostream>
using namespace std;

int main()
{
int marks[5],i;

cout<<"enter the marks of 5 student:";

for(i=0;i<5;i++)
{
cin>>marks[i];
}

cout<<"\n student marks:";

for(i=0;i<5;i++)
{
cout<<"\n"<<marks[i];
}
return 0;
}
