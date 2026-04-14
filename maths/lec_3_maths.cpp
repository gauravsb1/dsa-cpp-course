#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void count_digit(int n){
    int cnt=0;

    while(n>0){
        cnt++;
        n=n/10;
    }

    cout<<cnt;
}

void reverse_number(int n){

    int revN=0;
    while(n>0){

        int ld= n%10;
        revN=(revN*10)+ld;
         n=n/10;

    }

    cout<<revN;
}


void check_palindrome(int n){
    int dup=n;
    int revN=0;
    while(n>0){
        int ld=n%10;
        revN=revN*10+ld;
        n=n/10;


    }

    if(dup==revN) cout<<"true";
    else cout<<"false";
}

void check_armstrong(int n){

    int dup=n;
    int sum=0;
    while(n>0){
        int ld=n%10;
    sum=sum+(ld*ld*ld);
        n=n/10;
    }

    if(dup==sum) cout<<"true";
    else cout<<"false";
}

void find_factor(int n){
 
    vector<int>v;
    for(int i =1;i<=sqrt(n);i++){
        if(n%i==0){
        v.push_back(i);
        

        if((n/i)!=i){
            v.push_back(n/i);
        }
    }
}

    sort(v.begin(),v.end());
    for(auto it:v){
        cout<<it<<" ";
    }
}


void is_prime(int n){
    int cnt=0;
for(int i =1;i<=sqrt(n);i++){
    if((n%i)==0){
        cnt++;

        if((n/i)!=i){
            cnt++;
        }
    }

}

    if(cnt==2) cout<<"true";
    else  cout<<"false";


}

void find_gcd(int a,int b){

    while(a>0 && b>0){

        if(a>b) a=a%b;
        else    b=b%a;


    }
 
       if(a==0) cout<<b;
       else     cout<<a;

    

}

int main(){

    int n,a,b;
    cout<<"enter number :";
    //cin>>n;
    cin>>a>>b;


    find_gcd(a,b);

}