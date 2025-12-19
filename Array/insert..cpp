#include<bits/stdc++.h>
using namespace std;
int main(){
int a[100]={1,2,3,5,6};
int p,n;
cin>>p>>n;
int i;
for(i=4;i>=p;i--)
a[i+1]=a[i];
a[p]=n;

for(i=0;i<6;i++)
{
cout<<a[i]<<" ";
}
}
