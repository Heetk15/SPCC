#include<iostream>
#include<stack>
using namespace std;

int main()
{
    string postfix;

    cout<<"Enter postfix expression: ";
    cin>>postfix;

    stack<string> st;

    int temp = 1;

    cout<<"\nOp\tArg1\tArg2\tResult\n";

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

            string t = "t" + to_string(temp++);

            cout<<c<<"\t"
                <<op1<<"\t"
                <<op2<<"\t"
                <<t<<endl;

            st.push(t);
        }
    }

    return 0;
}