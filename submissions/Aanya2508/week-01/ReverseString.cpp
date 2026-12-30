#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;

    vector<char> s(n);

    cout<<"Enter the characters: ";
    for(int i=0; i<n; i++)
    {
        cin>>s[i];
    }

    int i=0, j=n-1;

    while(i<j)
    {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;

        i++;
        j--;
    }

    cout<<"The reversed string is: ";
    for(int i=0; i<n; i++)
    {
        cout<<s[i];
    }

    return 0;
}