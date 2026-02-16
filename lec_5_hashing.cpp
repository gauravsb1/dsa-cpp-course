#include<iostream>
#include<map>
using namespace std;

 
int main(){

    //number hashing using array 10e6- locally limit ,10e7- globally




    /*
    cout<<"enter size of arr : ";
    int n;
    cin>>n;
    int arr[n];

    cout<<"enter ele in arr : ";
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }

    //prestore
    int hash[1000000]={0};

    for(int i =0;i<n;i++){
        hash[arr[i]]++;

    }
    
    cout<<"enter no of times you want to fetch : ";
    int q;
    cin>>q;
    while(q--){
        cout<<"enter number to see its occ : ";
        int num;
        cin>>num;

        cout<<hash[num]<<endl;

    }

    */





    /*

    //hashing of number using map

    cout<<"enter size of arr : ";
    int n;
    cin>>n;
    int arr[n];
    cout<<"enter val in arr: ";
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }

    map<int,int>mpp;
    for(int i =0;i<n;i++){
        mpp[arr[i]]++;
    }


    //iterate over map
    //for(auto it: mpp){
       // cout<<it.first<< "->" << it.second <<endl;
   // }


    


    cout<<"enter no of times u want fetch : ";
    int q;
    cin>>q;

    while(q--){
        cout<<"enter no : ";
        int num;
        cin>>num;
        //fetch 
        cout<<mpp[num]<<endl;
    }





*/










   // charter hashing using array (256 hash array possible no problem)
    

string s="AAAbbaz";

// small letter 



/*
int hash[26]={0};  // intilize must when declare locally otherwise garbage value but not need in globally
for(int i =0;i<s.size();i++){
    hash[s[i]-'a']++;
}
  
cout<<"enter no of time u want to fetch : ";
   int q;
   cin>>q;
   while(q--){
    cout<<"enter char to find no of its occ : ";
      char ch;
      cin>>ch;

     cout<<hash[ch-'a']<<endl;
   }
*/




/*

//capital letter

int hash[26]={0};

for(int i =0;i<s.size();i++){
    hash[s[i]-'A']++;
}

cout<<"enter no of times you want to fetch : ";
int q;
cin>>q;

while(q--){
    cout<<"enter charter : ";
    char ch;
    cin>>ch;

    cout<<hash[ch-'A']<<endl;

}



*/




/*

//FOR BOTH SMALL AND CAPITAL LETTER


int hash[256]={0};
for(int i =0;i<s.size();i++){
    hash[s[i]]++;
}

cout<<"enter no of time u want to fetch : ";
int q;
cin>>q;
while(q--){
    cout<<"enter char : ";
    char ch;
    cin>>ch;
    cout<<hash[ch]<<endl;
}

*/





//hashing of string using map

unordered_map<char,int>mpp;

for(int i =0;i<s.size();i++){
    mpp[s[i]]++;
}


for(auto it : mpp){
    cout<<it.first<<"->"<<it.second<<endl;
}
 


cout<<"enter no of times u want to fetch : ";
int q;
cin>>q;

while(q--){
    cout<<"enter char : ";
    char ch;
    cin>>ch;

    cout<<mpp[ch]<<endl;
}






}
