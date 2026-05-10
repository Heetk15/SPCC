#include<iostream>
#include<stack>
#include<vector>
using namespace std;

struct Triple
{
    char op;
    string arg1;
    string arg2;
};

int main()
{
    string postfix;

    cout<<"Enter postfix expression: ";
    cin>>postfix;

    stack<string> st;
    vector<Triple> table;

    for(char c : postfix)
    {
        // operand
        if(isalnum(c))
        {
            st.push(string(1,c));
        }

        // operator
        else
        {
            string op2 = st.top();
            st.pop();

            string op1 = st.top();
            st.pop();

            Triple t;
            t.op = c;
            t.arg1 = op1;
            t.arg2 = op2;

            table.push_back(t);

            int index = table.size()-1;

            st.push("(" + to_string(index) + ")");
        }
    }

    cout<<"\nIndex\tOp\tArg1\tArg2\n";

    for(int i=0;i<table.size();i++)
    {
        cout<<i<<"\t"
            <<table[i].op<<"\t"
            <<table[i].arg1<<"\t"
            <<table[i].arg2<<"\n";
    }

    return 0;
}