#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s;
    int flag = 1;

    cout<<"Enter a string: ";
    cin>>s;

    int i = 0;
    int j = s.length()-1;

    while(i<j)
    {
        if(s[i] != s[j])
        {
            flag = 0;
            break;
        }
        i++;
        j--;
    }

    if(flag == 1)
    {
        cout<<"The string is a palindrome";
    }
    else
    {
        cout<<"The string is not a palindrome";
    }

    return 0;
}