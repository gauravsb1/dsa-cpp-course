#include<iostream>
using namespace std;
void print_1(int n){
    for(int i =0;i<n;i++){
        for(int j =0;j<n;j++){
            cout<<"* ";
        }
        cout<<endl;

    }
}

void print_2(int n){
    for(int i=0;i<n;i++){
        for(int j =0;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}

void print_3(int n){
    for(int i =1;i<=n;i++){
        for(int j =1;j<=i;j++){
            cout<<j ;
        }
        cout<<endl;
    }
}

void print_4(int n){
    for(int i =1;i<=n;i++){
        for(int j =1;j<=i;j++){
            cout<<i;
        }
        cout<<endl;
    }
}

void print_5(int n ){
    for(int i =1;i<=n;i++){
        for(int j =1;j<=n-i+1;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}

void print_6(int n){
    for(int i =1;i<=n;i++){
        for(int j =1;j<=n-i+1;j++){
            cout<<j ;
        }
        cout<<endl;
    }
}

void print_7(int n){
    for(int i =0;i<n;i++){

        //space
        for(int j =0;j<n-i-1;j++){
            cout<<" ";

        }
        //star
        for(int j =0;j<2*i+1;j++){
            cout<<"*";
        }

        //space 
        for(int j =0;j<n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}

void print_8(int n){
    for(int i =0;i<n;i++){

        //space
        for(int j =0;j<i;j++){
            cout<<" ";
        }
        //star
        for(int j =0;j<2*n-(2*i+1);j++){
            cout<<"*";
        }
        //star
        for(int j =0;j<i;j++){
            cout<<" ";
        }
        cout<<endl;

    }
}

void print_9(int n){
    for(int i =1;i<=2*n-1;i++){
        int star=i;

        if(i>n){
          star=2*n-i;
        }
        for(int j =1;j<=star;j++){
            cout<<"*";
        } 
        cout<<endl;
    }

}

void print_10(int n){
    for(int i =0;i<n;i++){
        for(int j =0;j<=i;j++){
            if((i+j)%2==0){
                cout<<1<<" ";
            }
            else{
                cout<<0<<" ";
            }
        }
        cout<<endl;
    }
}

void print_11(int n){
    int space =2*(n-1);
    for(int i =1;i<=n;i++){
        
        //no
        for(int j =1;j<=i;j++){
            cout<<j;
        }
        
        //space
        for(int j=1;j<=space;j++ ){
            cout<<" ";
        }

        //no
        for(int j =i;j>=1;j--){
            cout<<j;
        }

        cout<<endl;
        space-=2;
    }
}

void print_12(int n){
    int num=1;
    for(int i =1;i<=n;i++){
        for(int j =1;j<=i;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;

    } 
}

void print_13(int n){
    
    for(int i =0;i<=n;i++){
        for(char j ='A';j<='A'+i;j++){
            cout<<j<<" ";
            
        }
        cout<<endl;
    }
}

void print_14(int n){
    for(int i =0;i<n;i++){
        char ch ='A';
        for(int j =0;j<n-i;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
}

void print_15(int n){
    char ch='A';
    for(int i =1;i<=n;i++){
        for(int j =1;j<=i;j++){
            cout<<ch<<" ";
        }
        cout<<endl;
        ch++;

    }
}

void print_16(int n){
  
    
    for(int i =0;i<n;i++){
        
        //space 
        for(int j =0;j<n-i-1;j++){
            cout<<" ";
        }
        //char
          char ch ='A';
        int breakpoint=(2*i+1)/2;
        for(int j =0;j<2*i+1;j++){
            cout<<ch;
            if(j<breakpoint) ch++;
            else ch--;

        }
        //space
        for(int j =0;j<n-i-1;j++){
            cout<<" ";
        }

        cout<<endl;
    }

}

void print_17(int n){
    for(int i =0;i<n;i++){
        for(char j ='E'-i;j<='E';j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

void print_18(int n){
    int space=0;
    for(int i =0;i<n;i++){
        

        //star
        for(int j =0;j<n-i;j++){
            cout<<"*";
        }

        //space
        for(int j=0;j<space;j++){
            cout<<" ";
        }

        //star
        for(int j =0;j<n-i;j++){
            cout<<"*";
        }
        
        
        space+=2;
        cout<<endl;
    }


//next part

int space2=8;
for(int i =1;i<n;i++){

    //star
    for(int j =0;j<i;j++){
        cout<<"*";
    }

    //space

    for(int j =0;j<space2;j++){
        cout<<" ";
    }

    //star
    for(int j =0;j<i;j++){
        cout<<"*";
    }

    space2-=2;
    cout<<endl;
}

}
void print_19(int n){
    
       int space =2*n-2;

    for(int i=1;i<=2*n-1;i++){
        int star=i;
        if (i>n) star=2*n-i;

        //star
        for(int j=1;j<=star;j++){
            cout<<"*";
        }

        //space
        for(int j =1;j<=space;j++){
            cout<<" ";
        }


        //star
        for(int j =1;j<=star;j++){
            cout<<"*";
        }
       if(i<n) space-=2;
       else space+=2;
        cout<<endl;

    }

}
void print_20(int n){
    for(int i =0;i<n;i++){
        for(int j =0;j<n;j++){
            if(i==0||j==0||i==n-1||j==n-1){
                cout<<"*";
            }
            else{
            cout<<" ";
            }
        }
        cout<<endl;
    }
}



int main(){
    int t,n;
    cout<<"enter test cases : ";
    cin>>t;

    for(int i =0;i<t;i++){
        cout<<"enter size: ";
        cin>>n;
        
        print_20(n);
    }
}

