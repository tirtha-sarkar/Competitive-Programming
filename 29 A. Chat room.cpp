#include<iostream>
#include<string>
using namespace std;
int main()
{
    string c;
    cin>>c;
    string a = "hello";
    int x = 0, y=0;
    for(int i = 0; i<c.size(); i++)
   {
       if(c[i] == a[x])
      {
           x++;
       y++;
      }
   }
   if(y==5)
   {
       cout<< "YES";
   }
   else
    {cout<< "NO";}
}
