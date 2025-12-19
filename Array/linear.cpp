#include<bits/stdc++.h>
using namespace std;
int main(){
int n,i,p;
cin>>n>>p;
int a[n];
for(i=0;i<n;i++)
{
cin>>a[i];
}
for(i=0;i<n;i++)
{if(a[i]==p)
{
cout<<"Found at position"<<" "<<i+1;
break;
}
}


}
