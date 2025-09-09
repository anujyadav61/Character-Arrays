//check whether the string is palindrome or not

#include<iostream>
#include<cstring>
using namespace std;

bool checkPalindrome(char word[])
{
    int i=0;
    int n=strlen(word);
    int j=n-1;
    while(i<=j)
    {
        if(word[i]!=word[j])
        {
            return false;
        }
        else
        {
            i++;
            j--;
        }
    }  
    return true;  
}

int main()
{
    char word[100];
    cout<<"Enter the word : ";
    cin>>word;
    if(checkPalindrome(word))
    {
        cout<<"true" <<endl;
    }
    else
    {
        cout<<"false" <<endl;
    }
    return 0;
}