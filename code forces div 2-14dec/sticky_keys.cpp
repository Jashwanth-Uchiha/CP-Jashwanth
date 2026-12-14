#include <bits/stdc++.h>
#include<stack>
using namespace std;
int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int count = 0;
        if(n==1){
            cout<<1<<endl;
        }

        else{
          
            int i=0,j=1;
            stack<char> st;
             while(j<n+1){

             if(s[i]==s[j]){
            if(st.empty()){
                st.push(s[i]);
                count++;

            }
            else if(st.top()!=s[i]){
                 st.push(s[i]);
                 count++;
            
             }
            }
            i++;
            j++;
        }
        cout<<count<<endl;
             }
             
        
            }

return 0;


    }