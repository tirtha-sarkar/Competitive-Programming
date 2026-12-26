#include<iostream>
using namespace std;
int main()

{
    int n, digit;;
    cin>>n;
    for(int i = 0 ; i < n; i++)
    {
        cin>>digit;

        if(digit == 1)
        {
            cout<<"HARD"<<endl;
            return 0;
        }


    }
    cout<< "EASY"<<endl;

    return 0;
}
