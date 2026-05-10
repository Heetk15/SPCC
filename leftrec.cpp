#include<iostream>
#include<string>
using namespace std;

int main()
{
    string prod;

    cout<<"Enter production: ";
    cin>>prod;

    // Example input:
    // E=E+T|T

    char nonTerminal = prod[0];

    string alpha = "";
    string beta = "";

    int i = 3;

    // Extract alpha part
    while(prod[i] != '|')
    {
        alpha += prod[i];
        i++;
    }

    i++;

    // Extract beta part
    while(i < prod.length())
    {
        beta += prod[i];
        i++;
    }

    cout<<"\nAfter removing Left Recursion:\n";

    cout<<nonTerminal<<"="<<beta<<nonTerminal<<"'"<<endl;

    cout<<nonTerminal<<"'="<<alpha
        <<nonTerminal<<"'|e"<<endl;

    return 0;
}