#include<iostream>
#include<vector>
#include<set>
#include<map>
#include<algorithm>
using namespace std;




//2- find second largest and smallest

int secondLargest(vector<int>&arr,int n){

    int lar=arr[0];
    int sLar=-1;

    for(int i =1;i<n;i++){
        if(arr[i]>lar){

            sLar=lar;
            lar=arr[i];

        }

        else if(arr[i]<lar && arr[i]>sLar){
            sLar=arr[i];
        }
    }



return sLar;

}


int secondSmallest(vector<int> &arr,int n){

    int smallest=arr[0];
    int sS=INT_MAX;


    for(int i =1;i<n;i++){
        
        if(arr[i]<smallest){
            sS=smallest;
            smallest=arr[i];
        }

        else if(arr[i]!=smallest && arr[i]<sS ){
            sS=arr[i];
        }
    }

    return sS;
}






//3 - check sorted

bool check_sorted(vector<int> &arr,int n){

 for(int i =1;i<n;i++){
    if(arr[i]>=arr[i-1]){

    }

    else {
        return false;
    }
 }

 return true;
}





//4-remove duplicate in aray


//1- brute 

int remove_dup1(vector<int>&arr,int n){
    

    
    set<int>st;
    for( int i =0;i<n;i++){
        st.insert(arr[i]);  // nlogn
    }

    int idx=0;
    for(auto it : st){  //n
        arr[idx]=it;
        idx++;




    }

    return idx;


}

//2- better

int remove_dup2(vector<int>&arr,int n){

    int i =0;
   
    for(int j =1;j<n;j++){

        if(arr[i]== arr[j]){
           
           continue;
        }

        else{
            i++;
            arr[i]=arr[j];

        }

    }
        
    return i+1;



}

//5-left rotate an array by one place

void left_rot_one(vector<int>&arr,int n){
    int temp=arr[0];

    for(int i=1;i<n;i++){
        arr[i-1]=arr[i];

    }
    arr[n-1]=temp;
}

  


//6- left rotate an array by d pos


//brute

void left_rot_d1(vector<int>&arr,int n,int d ){

    d=d%n;

    //put in temp
    vector<int>temp;

    for(int i =0 ; i<d ; i++){
        temp.push_back(arr[i]);

    }                                                                                                                                                                  



    //shift in array  by d pos
    for(int i =d;i<n;i++){
         arr[i-d]=arr[i]; 
        

    }


    
    //put back from temp to array
    int j =0;
    for(int i=n-d;i<n;i++){
        arr[i]=temp[j];
        j++;
    }


}

void left_rot_d2(vector<int>&arr,int n,int d){

    d=d%n;

    reverse(arr.begin(),arr.begin()+d);
    reverse(arr.begin()+d,arr.end());
    reverse(arr.begin(),arr.end());

}







//7- non zero 


void nonZero1(vector<int>&arr,int n){
    vector<int>temp;

    //storing non zero int temp
    for(int i =0;i<n;i++){ //o(n)
        if(arr[i]!=0){
            temp.push_back(arr[i]);
        }
    }


    //push non zero from temp to array 
    for(int i =0;i<temp.size();i++){ //o(x)
        arr[i]=temp[i];
    }

   int  nz=temp.size();


    //making remaining ele of arayy zero 
    for(int i =nz;i<n;i++){ //O(n-x)
        arr[i]=0;
    }
}



void nonZero2(vector<int>&arr,int n ){


    int j =-1;
    for(int i =0;i<n;i++){  //O(x)
        if(arr[i]==0){
            j=i;
            break;
        }
    }

    for(int i =j+1;i<n;i++){ //O(n-x)
        if(arr[i]!=0){
            swap(arr[j],arr[i]);
            j++;
        }
    }



}


//8-linear search

int ls(vector<int>&arr,int n,int num){
    for(int i =0;i<n;i++){
        if(arr[i]==num)
        return i;

    }
    return -1;
}


//9-union and intersection of sorted array 


//union



//brute
vector<int> findUnion1(vector<int>arr1,vector<int>arr2 ){

    int n1=arr1.size();
    int n2= arr2.size();

    set<int>st;

    vector<int>temp;
    

    // traverse first arr 
    for(int i =0;i<n1;i++){ //O(nlogn)
        st.insert(arr1[i]);
    }

    //traverse second arr
    for(int i =0;i<n2;i++){ //O(nlogn)
        st.insert(arr2[i]);
    }

   
    //push back to uion arr
    for(auto it : st){ //O(n)
        temp.push_back(it);
    }


    return temp;

}





//optimal
vector<int> findUnion2(vector<int>arr1,vector<int>arr2){
    int i =0;
    int j =0;
    int n1=arr1.size();
    int n2=arr2.size();

    vector<int>temp;

    while(i<n1 && j<n2 ){
        if(arr1[i]<=arr2[j]){
            if(temp.size()==0 || temp.back()!=arr1[i]){
                temp.push_back(arr1[i]);



            }
            i++;
        }

        else{
            if(temp.size()==0 || temp.back()!=arr2[j]){
                temp.push_back(arr2[j]);
            }
            j++;
        }
    }


    while(i<n1){
        if(temp.size()==0 || temp.back()!=arr1[i]){
            temp.push_back(arr1[i]);

        }
        i++;
    }


    while(j<n2){
        if(temp.size()==0 || temp.back()!=arr2[j]){
            temp.push_back(arr2[j]);
        }

        j++;
    }


    return temp;

    
}







//intersection of sorted array

vector<int> findInter1(vector<int>arr1,vector<int>arr2){
    int n1=arr1.size();
    int n2=arr2.size();

    vector<int>vis(n2,0);
    vector<int>ans;

    for(int i =0;i<n1;i++){
        for(int j =0;j<n2;j++){
            if(arr1[i]==arr2[j] && vis[j]==0){
                ans.push_back(arr1[i]);
                vis[j]=1;
                break;
            }
            if(arr2[j]>arr1[i]) break;
        }

        
    }

    return ans;
}


vector<int> findInter2(vector<int>arr1,vector<int>arr2){

    int n1=arr1.size();
   int  n2=arr2.size();

    vector<int>ans;

    int i =0;
    int j =0;

    while(i<n1 && j <n2){

        if(arr1[i]<arr2[j]){
            i++;
        }
        else if(arr2[j]<arr1[i]){
            j++;
        }
        else{
            ans.push_back(arr1[i]);
            i++;
            j++;
        }
    }

    return ans;

}



//10- missing no in array


//brute

int  missing_no1(vector<int>arr,int n){
   
    for(int i =1;i<=n;i++){
         int flag=0;
 
        for(int j =0;j<arr.size();j++){
            if(arr[j]==i){
            flag=1;
            break;
            }
        }

        if(flag==0) return i;

      
           
        

    }
    return -1;

}



//better
int  missing_no2(vector<int>arr,int n){

    vector<int>hasharr(n,0);
    for(int i =0;i<arr.size();i++){

        hasharr[arr[i]]=1;
    }


    for(int i =1;i<n;i++){
        if(hasharr[i]==0) return i;
    }

return -1;

}

//optimal
 
//a- sum method

int missing_no3(vector<int>arr,int n){
    int s1=0;
    s1=n*(n+1)/2;

    int s2=0;

    for(int i =0;i<arr.size();i++){
        s2+=arr[i];

    }

    return s1-s2;
}



//b-xor 

int missing_no4(vector<int>arr,int n){

    int xor1=0;
    for(int i =1;i<=n;i++){

        xor1=xor1 ^i;
    }

    int xor2=0;

    for(int i =0;i<arr.size();i++){
        xor2=xor2 ^arr[i];
    }


    return xor1 ^xor2;


}


//xor(optimal)

int missing_no5(vector<int>arr,int n){ //arr-1,2,4,5 and n=5

    int xor1=0;
    int xor2=0;

    for(int i =0;i<arr.size();i++){



        xor2=xor2 ^arr[i];  //0^1^2^4^5

        xor1=xor1 ^ (i+1); //0^1^2^3^4
    }

    xor1=xor1^n;



    return xor1^xor2;



}



// 11-max consetuive one

int max_consetutive_one(vector<int>arr){

    int max1=0;
    int cnt=0;

    for(int i =0;i<arr.size();i++){
        if(arr[i]==1){
            cnt++;

            max1=max(max1,cnt);
        }
        else{
            cnt=0;
        }
    }
    return max1;

}



//12- no of once appear

int number_times_one1(vector<int>arr){

    for(int i =0;i<arr.size();i++){
        int num=arr[i];
        int cnt=0;


        for(int j =0;j<arr.size();j++){
            if(arr[j]==num){
                cnt++;
            }
        }

        if(cnt==1) return num;

    }

    return -1;
}


//better

//a-

int number_times_one2(vector<int>arr){

    int maxi=arr[0];

    for(int i =0;i<arr.size();i++){
        maxi=max(maxi,arr[i]);
    }

   vector<int>hasharr(maxi,0);
    
    for(int i =0;i<arr.size();i++){
        hasharr[arr[i]]++;

    }

    for(int i =0;i<hasharr.size();i++){
        if(hasharr[i]==1) return i;
    }

    return -1;

}

// b-

int number_times_one3(vector<int>arr){

    map<long long ,int>mp;
    for(int i =0;i<arr.size();i++){
        mp[arr[i]]++;


    }

    for(auto it: mp){
        if(it.second==1) return it.first;
    }

    return -1;
}


//optimal

int number_times_one4(vector<int>arr){

    int xorr=0;

    for(int i =0;i<arr.size();i++){
        xorr=xorr ^ arr[i];
    }

return xorr;

}





int main(){
    int n;
    //int d;

    cin>>n;

    vector<int>arr1(n,0);

    for(int i =0;i<n;i++){
        cin>>arr1[i];
    }

   /*
    vector<int>arr2(n2,0);

    for(int i =0;i<n2;i++){
        cin>>arr2[i];
    }
*/


    //cout<<" second largest : " <<secondLargest(arr,n);
    //cout<<"second smallest : " <<secondSmallest(arr,n);

    //cout<<check_sorted(arr,n);

   //int m =remove_dup2(arr,n);

   //left_rot_d2(arr,n,d);


   //nonZero2(arr,n);


   /*
   vector<int>temp=findInter2(arr1,arr2);
    for(int i =0;i<temp.size();i++){
        cout<<temp[i]<<" ";
    }
  */


     //cout<<missing_no5(arr1,5);

     cout<<number_times_one4(arr1);


}