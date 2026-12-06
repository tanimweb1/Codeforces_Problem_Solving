#include<bits/stdc++.h>
using namespace std;

int main(){

    string s;
    cin >> s;

    int a[26] = {0};
    int count = 0;

    for(int i = 0; i < s.size(); i++){
        if(a[s[i] - 'a'] == 0){
            count++;
            a[s[i] - 'a'] = 1;
        }
    }

    if(count % 2 == 0)
        cout << "CHAT WITH HER!";
    else
        cout << "IGNORE HIM!";

    return 0;
}