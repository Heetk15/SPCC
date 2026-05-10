#include<iostream>
#include<stack>
#include<cstring>
using namespace std;

string table[5][6] =
{
    {"TQ","","","TQ","",""},
    {"","+TQ","","","e","e"},
    {"FR","","","FR","",""},
    {"","e","*FR","","e","e"},
    {"i","","","(E)","",""}
};

char NT[5] = {'E','Q','T','R','F'};
char T[6]  = {'i','+','*','(',')','$'};

int getNT(char c)
{
    for(int i=0;i<5;i++)
        if(NT[i]==c)
            return i;

    return -1;
}

int getT(char c)
{
    for(int i=0;i<6;i++)
        if(T[i]==c)
            return i;

    return -1;
}

int main()
{
    string input;

    cout<<"Enter input: ";
    cin>>input;

    stack<char> st;

    st.push('$');
    st.push('E');

    int ip = 0;

    cout<<"\nStack\tInput\tAction\n";

    while(!st.empty())
    {
        char X = st.top();
        char a = input[ip];

        // print stack
        stack<char> temp = st;
        string s="";

        while(!temp.empty())
        {
            s = temp.top() + s;
            temp.pop();
        }

        cout<<s<<"\t"<<input.substr(ip)<<"\t";

        // terminal match
        if(X == a)
        {
            st.pop();
            ip++;

            cout<<"Match "<<a<<endl;
        }

        // non-terminal
        else if(isupper(X))
        {
            int r = getNT(X);
            int c = getT(a);

            if(table[r][c] == "")
            {
                cout<<"Reject\n";
                return 0;
            }

            string prod = table[r][c];

            st.pop();

            if(prod != "e")
            {
                for(int i=prod.length()-1;i>=0;i--)
                    st.push(prod[i]);
            }

            cout<<X<<" -> "<<prod<<endl;
        }

        else
        {
            cout<<"Reject\n";
            return 0;
        }

        if(X=='$' && a=='$')
            break;
    }

    cout<<"\nAccepted\n";

    return 0;
}