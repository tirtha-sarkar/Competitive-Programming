#include<iostream>
using namespace std;
int main()
{
    string s;
    int upper = 0, lower = 0;
    cin>>s;
    for(int i = 0; i<s.size(); i++)
    {
        if(isupper(s[i]))
        {
            upper++;
        }
        else
        {
            lower++;
        }
    }

    for(int i=0; i<s.size() ; i++)
    {
        if(upper > lower)
        {
            cout<< char(toupper(s[i]));
        }
        else
        {
            cout<< char(tolower(s[i]));
        }
    }
    return 0;
}
