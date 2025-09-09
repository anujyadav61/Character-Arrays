//reverse the string
#include<iostream>
#include<string.h>
#include<cstring>
using namespace std;

void ReverseString(char name[])
{
    int i=0;
    int n=strlen(name);    //strlen function is used to find the length of the string excluding "\0"
    int j=n-1;

    while(i<=j)
    {
        swap(name[i],name[j]);
        j--;
        i++;
    }

}

int main()
{
    char name[100];
    cout<<"Enter the string";
    cin>>name;
    ReverseString(name);
    cout<<"ReverseString: " <<name <<endl;
    return 0;
}