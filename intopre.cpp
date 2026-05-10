#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;

int prec(char c)
{
    if(c=='^') return 3;
    if(c=='*' || c=='/') return 2;
    if(c=='+' || c=='-') return 1;

    return -1;
}

int main()
{
    string infix;

    cout<<"Enter infix expression: ";
    cin>>infix;

    // reverse
    reverse(infix.begin(), infix.end());

    // swap brackets
    for(int i=0;i<infix.length();i++)
    {
        if(infix[i]=='(')
            infix[i]=')';

        else if(infix[i]==')')
            infix[i]='(';
    }

    stack<char> st;
    string postfix="";

    for(char c : infix)
    {
        // operand
        if(isalnum(c))
        {
            postfix += c;
        }

        else if(c=='(')
        {
            st.push(c);
        }

        else if(c==')')
        {
            while(!st.empty() && st.top()!='(')
            {
                postfix += st.top();
                st.pop();
            }

            st.pop();
        }

        else
        {
            while(!st.empty() &&
                  prec(st.top()) >= prec(c))
            {
                postfix += st.top();
                st.pop();
            }

            st.push(c);
        }
    }

    while(!st.empty())
    {
        postfix += st.top();
        st.pop();
    }

    // reverse postfix -> prefix
    reverse(postfix.begin(), postfix.end());

    cout<<"Prefix = "<<postfix;

    return 0;
}