#include<iostream>
#include<map>
#include<set>
using namespace std;

map<char,string> grammar;
map<char,set<char>> firstSet;

void findFirst(char ch)
{
    string prod = grammar[ch];

    for(int i=0;i<prod.size();i++)
    {
        char c = prod[i];

        // Ignore |
        if(c=='|')
            continue;

        // If terminal
        if(!(c>='A' && c<='Z'))
        {
            firstSet[ch].insert(c);

            // Skip to next production
            while(i<prod.size() && prod[i]!='|')
                i++;
        }
        else
        {
            findFirst(c);

            for(char x:firstSet[c])
                firstSet[ch].insert(x);

            while(i<prod.size() && prod[i]!='|')
                i++;
        }
    }
}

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

    for(auto x:grammar)
    {
        findFirst(x.first);
    }

    cout<<"\nFIRST Sets:\n";

    for(auto x:firstSet)
    {
        cout<<"FIRST("<<x.first<<") = { ";

        for(char c:x.second)
            cout<<c<<" ";

        cout<<"}\n";
    }

    return 0;
}