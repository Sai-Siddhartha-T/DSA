#include <bits/stdc++.h>
using namespace std;

int main() {
    // Write Your Code here...
   
    long a,b;
     
    char op;
    cin>>a>>b>>op;  
    if(op=='+'){
        cout<<a+b;
    } else if (op=='-') {
        cout<<a-b;
        
    }else if(op=='*'){
        cout<<a*b;
        
    }else if(op=='/'){
        cout<<a/b;
    }
    return 0;
}