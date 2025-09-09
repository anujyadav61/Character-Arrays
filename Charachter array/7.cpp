//convert to lowercase

#include<iostream>
#include<cstring>
using namespace std;

void convertIntoLowerCase(char name[]) {
    int n = strlen(name);
    for (int i = 0; i < n; i++) {
        if (name[i] >= 'A' && name[i] <= 'Z') {
            name[i] = name[i] + 32; //To make the spaces untouch we can directly add 32 otherwise for a single word we can use -'A'+'a'
        }
    }
}

int main() {
    char name[100];
    cout << "Enter the name: ";
    cin.getline(name, 100);
    convertIntoLowerCase(name);
    cout << "Lowercase: " << name << endl;
    return 0;
}