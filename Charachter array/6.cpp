//lowercase to uppercase


#include<iostream>
#include<cstring>
using namespace std;

void convertIntoUpperCase(char name[])
{
    int n=strlen(name);

    for(int i=0; i<n; i++)
    {
        if(name[i]>='a' && name[i]<='z')   //condition to check that character does not go out of bound means it should not be in uppercase previously
        {
        name[i]=name[i]-'a'+'A';
        }
    }
}

int main()
{
    char name[100];
    cout<< "Enter he name : ";
    cin>> name;

    convertIntoUpperCase(name);
    cout<< name <<endl;
    return 0;
}





//ASCII TABLE


// - 48–57 → Digits 0–9
// - 65–90 → Uppercase A–Z
// - 97–122 → Lowercase a–z

