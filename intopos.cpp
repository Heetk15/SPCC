#include<iostream>
#include<stack>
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
    string s;

    cout<<"Enter infix expression: ";
    cin>>s;

    stack<char> st;
    string result="";

    for(char c : s)
    {
        // operand
        if(isalnum(c))
        {
            result += c;
        }

        // (
        else if(c=='(')
        {
            st.push(c);
        }

        // )
        else if(c==')')
        {
            while(!st.empty() && st.top()!='(')
            {
                result += st.top();
                st.pop();
            }

            st.pop();
        }

        // operator
        else
        {
            while(!st.empty() &&
                  prec(st.top()) >= prec(c))
            {
                result += st.top();
                st.pop();
            }

            st.push(c);
        }
    }

    while(!st.empty())
    {
        result += st.top();
        st.pop();
    }

    cout<<"Postfix = "<<result;

    return 0;
}