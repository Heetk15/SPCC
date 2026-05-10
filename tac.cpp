#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main()
{
    vector<string> code =
    {
        "i = 0",
        "sum = 0",
        "if i >= 10 goto 7",
        "sum = sum + i",
        "i = i + 1",
        "goto 3",
        "print sum"
    };

    int n = code.size();

    vector<int> leader(n,0);

    // Rule 1
    leader[0] = 1;

    for(int i=0;i<n;i++)
    {
        string s = code[i];

        // conditional goto
        if(s.find("goto") != string::npos)
        {
            int target;

            int pos = s.find("goto");

            target = stoi(s.substr(pos+5));

            leader[target-1] = 1;

            // statement after goto
            if(i+1 < n)
                leader[i+1] = 1;
        }
    }

    cout<<"Leaders are:\n";

    for(int i=0;i<n;i++)
    {
        if(leader[i])
            cout<<i+1<<" ";
    }

    cout<<"\n\nBasic Blocks:\n";

    int block = 1;

    for(int i=0;i<n;i++)
    {
        if(leader[i])
        {
            cout<<"\nB"<<block++<<" :\n";
        }

        cout<<i+1<<". "<<code[i]<<endl;
    }

    return 0;
}