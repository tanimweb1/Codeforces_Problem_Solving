#include<bits/stdc++.h>
using namespace std;
int main(){
int n,k;
cin>>n>>k;

int cntE = 0,cntO=0;
for(int i = 1;i<=n;i++){
if(i%2==0){
    cntE++;
}
else{
cntO++;
}

}
int b[cntO];
int c[cntE];


int j=0,f=0;
for(int i =1;i<=n;i++){
if(i%2!=0){
    b[j] = i;
    j++;    
}
else{
    c[f] = i;
    f++;
}

}


for(int i = 0,j=0;i<cntO,j<cntE;i++,j++){
    if(i+1 ==k){
        cout<<b[i];
    }
    else if(j+1==k){
cout<<c[i];
    }
}



    return 0;
}