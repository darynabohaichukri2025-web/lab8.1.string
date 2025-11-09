#include <iostream>
#include <string>
#include "Header.h"
using namespace std;

int FindThirdComma(const string& s)
{
    int count = 0;          
    for (size_t i = 0; i < s.length(); i++)
    {
        if (s[i] == ',')
        {
            count++;
            if (count == 3)
                return i;   
        }
    }
    return -1; 
}


string ReplaceCommas(string& s)
{
    size_t pos = 0;
    while ((pos = s.find(',', pos)) != string::npos)
    {
        s.replace(pos, 1, "**"); // замінюємо одну кому на дві зірочки
        pos += 2;                 // зсуваємо pos на 2, бо вставили дві зірочки
    }
    return s;                    
}


int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    int index = FindThirdComma(str);
    if (index == -1)
        cout << "There are less than three commas in the string." << endl;
    else
        cout << "The third comma is at position: " << index << endl;

    string dest = ReplaceCommas(str);
   
    cout << "Modified string (result): " << dest << endl;

    return 0;
}
