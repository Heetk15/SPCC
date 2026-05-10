#include <iostream>
#include <string>
#include <cctype>

using namespace std;

bool isKeyword(string str)
{
    string keywords[] = {
        "int", "float", "if", "else",
        "while", "for", "return"
    };

    int n = 7;

    for(int i = 0; i < n; i++)
    {
        if(str == keywords[i])
            return true;
    }

    return false;
}

int main()
{
    string str;
    bool valid = true;

    cout << "Enter token: ";
    cin >> str;

    // Check identifier pattern
    if(isalpha(str[0]) || str[0] == '_')
    {
        for(int i = 1; i < str.length(); i++)
        {
            if(!(isalnum(str[i]) || str[i] == '_'))
            {
                valid = false;
                break;
            }
        }

        if(valid)
        {
            if(isKeyword(str))
                cout << "KEYWORD" << endl;
            else
                cout << "IDENTIFIER" << endl;
        }
        else
        {
            cout << "INVALID TOKEN" << endl;
        }
    }
    else
    {
        cout << "INVALID TOKEN" << endl;
    }

    return 0;
}