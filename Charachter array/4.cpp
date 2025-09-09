//replace spaces with @

#include<iostream>
#include<cstring>
using namespace std;

void replaceSpace(char sentence[])
{
    int n=strlen(sentence);

    for(int i=0; i<n; i++)
    {
        if(sentence[i] ==' ')
        {
            sentence[i]='@';
        }

    }
}

int main()
{
    char sentence[100];
    cout<< "Enter the sentence";
    cin.getline(sentence,100);

    replaceSpace(sentence);
    cout<<"After replacement : " <<sentence <<endl;
    return 0;
}