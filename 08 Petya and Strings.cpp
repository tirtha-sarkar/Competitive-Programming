#include<bits/stdc++.h>
using namespace std;
int main()
{
      string strin1 , strin2, letter1, letter2;
       cin>>strin1>>strin2;

       for(int i= 0 ; i<strin1.size() ; i++)
       {
            letter1 =  toupper(strin1[i]);
            letter2 = toupper(strin2[i]);
            if( letter1 == letter2)
            {
                continue;
            }
            else if ( letter1 < letter2)
           {
               cout<< "-1"<<endl;
               break;
           }

           else
           {
               cout<< "1"<<endl;
               break;
           }
       }

    if (letter1 == letter2)
    {
        cout<< "0"<<endl;
    }
    return 0;

}

