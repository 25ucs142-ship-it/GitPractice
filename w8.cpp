// Online C++ compiler to run C++ program online
#include <iostream>
#include<cmath>
using namespace std;
int main() {
    // Write C++ code here
     int n,m;
     cout<<"enter no.:";
     cin>>m;
     n=m;
     for(int i=1;i<=m;i++)
     {
         cout<<i<<endl;
           for(int j=n;j>0;j--)
           {
               cout<<j<<endl;
               n=n-1;
               continue;
               
           }
     }
    
    return 0;
}
