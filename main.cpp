//Two Sum problem using c++
#include <iostream>
using namespace std;
int main()
{
int i,n,j,t,status=0,a[50];
cout<<"Enter the size of the array"<<endl;
cin>>n;
cout<<"Enter the elements of array"<<endl;
for(i=0;i<n;i++)
cin>>a[i];
cout<<"Enter target value"<<endl;
cin>>t;
for(i=0;i<n;i++)
{
for(j=i+1;j<n;j++)
{
if(t==(a[i]+a[j])){
cout<<"indexes:"<<i<<endl<<j<<endl;
status=1;
break;
}
}
if(status==1)
break;
}
if(status==0)
cout<<"No pair found";
return 0;
}
