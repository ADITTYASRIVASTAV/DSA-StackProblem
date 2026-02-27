#include<iostream>
#include<queue>
using namespace std;

class stack{
    queue<int>q1;
    queue<int>q2;
    public:

    bool empty(){
        return q1.empty() && q2.empty();
    }

    // push operation
    void push (int x){
   // q1 and q2  is empty
    if(empty())
    q1.push(x);
  // if q2 is empty
    else if(q1.empty()){
        q2.push(x);
    }
    // if q1 is empty
    else{
        q1.push(x);
    }
    }

    // pop operation in stack
    int pop(){
        // if stack is empty
        if(empty()){
            return 0;
        }

        // if q2 is empty
        else if(q1.empty()){
            while(q2.size()>1){
                q1.push(q2.front());
                q2.pop();
            }
             int element = q2.front();
        q2.pop();
        return element;
        }
       

        else{
    
            while(q1.size()>1){
                q2.push(q1.front());
                q1.pop();
            }
        
        int element = q1.front();
        q1.pop();
        return element;
        }
    }
 int top(){
    // stack khali ho
    if(empty())
    return 0;
    else if(q1.empty()){
        q2.back();
    }
    else{
        return q1.back();
    }
 }

    };
    int main(){

    }

