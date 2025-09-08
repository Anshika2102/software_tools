#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        char ch=65;
        for(int j=1;j<=n;j++)
        {
            if(i+j<=4)
            cout<<" ";
            if(i+j>4)
            {
                
                cout<<ch;
                ch++;
            }

        }
        //char sh=65;
        ch--;
        for(int j=1;j<n;j++)
        {
            if(j>i)
            cout<<" ";
            if(i>j)
            {    ch--;
               // sh=sh+(i-j-1);
                cout<<ch;
              //  sh--;
            }
        }
        cout<<endl;

    }

    return 0;
}
