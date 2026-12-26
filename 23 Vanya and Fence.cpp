#include<iostream>
using namespace std;
int main ()
{
    int n, h, cnt = 0;
    cin>>n>>h;
    int m ;
    for(int i =0; i<n; i++)
    {
        cin>>m;

        if(m > h)
        {
            cnt +=2;
        }
        else
        {
            cnt ++;
        }
    }
    cout<<cnt;
    return 0;
}
