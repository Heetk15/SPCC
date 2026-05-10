#include<iostream>
#include<map>
#include<set>
using namespace std;

map<char,string> grammar;
map<char,set<char>> followSet;

int main()
{
    int n;

    cout<<"Enter number of productions: ";
    cin>>n;

    cout<<"Enter productions:\n";

    for(int i=0;i<n;i++)
    {
        string s;
        cin>>s;

        grammar[s[0]] = s.substr(2);
    }

    char start = grammar.begin()->first;

    // Rule 1
    followSet[start].insert('$');

    for(auto g:grammar)
    {
        char lhs = g.first;
        string rhs = g.second;

        for(int i=0;i<rhs.size();i++)
        {
            char ch = rhs[i];

            if(ch>='A' && ch<='Z')
            {
                // If next symbol exists
                if(i+1 < rhs.size())
                {
                    char next = rhs[i+1];

                    // If terminal
                    if(!(next>='A' && next<='Z') && next!='|')
                    {
                        followSet[ch].insert(next);
                    }
                }
                else
                {
                    // Add FOLLOW(lhs)
                    for(char x:followSet[lhs])
                        followSet[ch].insert(x);
                }
            }
        }
    }

    cout<<"\nFOLLOW Sets:\n";

    for(auto x:followSet)
    {
        cout<<"FOLLOW("<<x.first<<") = { ";

        for(char c:x.second)
            cout<<c<<" ";

        cout<<"}\n";
    }

    return 0;
}
