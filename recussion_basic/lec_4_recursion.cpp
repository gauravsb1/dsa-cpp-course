#include<iostream>
using namespace std;
 
//understand ny print something
int cnt=0;
void fun(){
    if(cnt==3) return;

    cout<<cnt<<" ";
    cnt++;
    fun();
 


}

//print name n times

void fun2(int i,int n){
    if(i>n) return;

    cout<<"gv"<<" ";
    fun2(i+1,n);


}

//print 1 to n

void fun3(int i,int n){
    if(i>n) return;

    cout<<i<<" ";
    fun3(i+1,n);
}

// a- print n to n

void fun4(int i ,int n){

    if(i<1) return;

    cout<<i<<" ";
    fun4(i-1,n);
}

//print 1 to n (backtrack)

void fun5(int i ,int n){
    if(i<1) return ;

    fun5(i-1,n);
    cout<<i<<" ";
}

//sum 1 to n (paramatized way)

void fun6(int i,int sum){
    if(i<1) {
    cout<< sum;
    return;
    }

    fun6(i-1,sum+=i);
}

// sum 1 to n (functional way)

int fun7(int n){
    if(n==0) return 0;

    return n+fun7(n-1);

}

// factorial of number

int fun8(int n){
    if(n==0) return 1;

    return n*fun8(n-1);
}

// reverse array using 2 pointer

void fun9(int arr[],int l,int r){
   

    if(l>=r) return ;

    swap(arr[l],arr[r]);
    fun9( arr,l+1,r-1);


}

// reverse using 1 pointer

void fun10(int arr[],int n,int i){
    if(i>=n/2) return ;

    swap(arr[i],arr[n-i-1]);
    fun10(arr,n,i+1);
}


bool fun11(int i,string &s){
    if(i>=s.size()/2) return true;

    if(s[i]!=s[s.size()-1-i]) return false;

    return fun11(i+1,s) ;
}

//fibonacchi 

int fun12(int n){
    if(n<=1){
        return n;
    }

   int last=fun12(n-1);
   int slast=fun12(n-2);

   return last+slast;

}

int main(){

    int n;
    cin>>n;
    
    /*
    int arr[n];
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }
        

*/


//string s="madam";

   // cout<<fun11(0,s);



/*
    
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }

    */

    cout<<fun12(n);
        
}