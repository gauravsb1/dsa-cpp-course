 #include<bits/stdc++.h>
using namespace std;

/*

stl
1-algorithm
2- container 
3- function
4- iterator 

2- container  {vector,list,set,queue ...}



*/


// about pair in stl 

void explainPair(){

    pair<int,int>p={1,3};
    cout<<p.first<<" "<<p.second<<endl;

    pair<int,pair<int ,int >>q={1,{3,4}};
    cout<<q.first<<" "<<q.second.second<<" "<<q.second.first<<endl;

    pair<int,int>arr[]={{1,2},{2,5},{5,1}};
    cout<<arr[1].second<<endl;
}









//  container -1  vector


void explainVector(){
    vector<int>v;
    v.push_back(1);
    v.emplace_back(2); //v={1,2} this function is faster than push_back()

    vector<pair<int,int>>vec;
    vec.push_back({1,2});
    vec.emplace_back(3,4);  // vec= {{1,2},{3,4}}

    vector<int>vect(3,100); // vect= {100,100,100}

    vector<int>q(vect);  //q={100,100,100} it will copy vect

    vector<int>qe(3);  // qe ={0,0,0}


    vector<int>::iterator it=v.begin();
      it++;
      cout<<*(it)<<" "; //it will point to memory adress 

      it=it+2;
      cout<<*(it)<<" ";

      vector<int>::iterator it = v.end();  // it will point last one greater than last addr so for print last val do -

      it--;

      cout<<*(it)<<" ";


      cout<<v[0];
      cout<<v.back()<<" "; //print last val of vector


      //printing vector

      //1
      for(vector<int>::iterator it=v.begin();  it!=v.end();it++){ //  run on address
        cout<<*(it);
      }

      //2
      for(auto it=v.begin();it!=v.end();it++){
        cout<<*(it);
      }

      //3

      for(auto it:v){  //on integer value
        cout<<it<<" ";
      }

      //erase
      v.erase(v.begin()+1);

      //{10,20,12,23,35}
      v.erase(v.begin()+2,v.begin()+4);//{10,20,35} {start ,end}

      //insert fun
      vector<int>m(2,100); //{100,100}
      m.insert(m.begin(),300);  // {300,100,100}
      m.insert(m.begin() +1,2,10);  //{300,10 ,10, 100,100}

//{10,20}
cout<<m.size();

//{10,20}
v.pop_back();  //{10}

//v1={10,20}
//v2={30,40}
vector<int>v1{10,20};
vector<int>v2{30,40};
v1.swap(v2); // v- {30,40} ,v2-{10,20}

v1.clear();  //earse the entire vector

cout<<v1.empty();


}








//cointainer -2  list

void explainList(){

  list<int>ls;

  ls.push_back(2); // {2}
  ls.emplace_back(3); //{2,3}

  ls.push_front(100); // {100,2,3}
  ls.emplace_front(200); // {200,100,2,3}

  //rest fun same as vector 
  //brgin,end,clear,insert,size,awap


}




//conatiner - 3 deque

void explainDeque(){

  deque<int>dq;
  
  dq.push_back(1); //{1}
  dq.emplace_back(2); //{1,2}

  dq.push_front(100); //{100, 1,2 }
  dq.emplace_front(200);  //{200,100,1,2}


  dq.pop_back();  //{200,100,1}
  dq.pop_front();  //{100,1}


  dq.back();
  dq.front();

  //rest same like begin,end,insert,clear,size,swap
}






//coantiner-  4  stack
void expalinStack(){

  stack<int>st;
  st.push(1);  //{1}
  st.push(2);  //{2,1}
  st.push(3);  //{3,2,1}
  st.push(4);  //{4,3,2,1}

  cout<<st.top(); //print- 4

  st.pop();  //st look like {3,2,1}
  cout<<st.top(); //print - 3

  cout<<st.size(); // size- 3
  
  cout<<st.empty(); // false

  stack<int>st1,st2;
  st1.swap(st2);

}






//conatainer -5  queue
void explainQueue(){

queue<int>q;
q.push(1); //{1}
q.push(2);  //{1,2}
q.emplace(3); //{1,2,3}

q.back()+=100;  //{1,2,100}

cout<<q.front(); // print - 1
q.pop();  // {2,100}

//size ,swap ,empty same as stack

}





//container -6 priority queue
void explainpq(){

//max heap
priority_queue<int>pq;
pq.push(1); //{1}
pq.push(2);  //{2,1}
pq.push (10); //{10,2,1}
pq.emplace(0); //{10,2,1,0}

cout<<pq.top();  //10

pq.pop(); //{2,1,0}


//min heap

priority_queue<int,vector<int>,greater<int>>pq;
pq.push(5); //{5}
pq.push(2);  //{2,5}
pq.push(8);  //{2,5,8}
pq.emplace(11);  // {2,5,8,10}

cout<<pq.top(); //print - 2


//size,swap,empty same as other 

}





//container - 7  map  { unique  key sorted , may duplicate value}

void explainMap(){

  map<int,int>mpp;
  mpp[1]=2;
  mpp.emplace({3,1});
  mpp.insert({2,4});  // [{1,2}  {2,4}  {3,1 }


  map<pair<int,int>,int>mpp;
  mpp[{2,3}]=10;



map<int,pair<int,int>>mpp;

//print
for(auto it: mpp){
  cout<<it.first<<it.second;
}

cout<<mpp[1];
cout<<mpp[10];// print null

auto it =mpp.find(3);
cout<<*(it).second;

}



int main(){

  //pair
    explainPair();

    
    //container
    explainVector();
    explainList();
    explainDeque();
    expalinStack();
    explainQueue();
    explainpq();
    explainMap();
}