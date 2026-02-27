#include<iostream>
using namespace std;
// implementation of stack with array
 class Stack{
 int *arr;
 int size;
 int top;

 public:
 // constructure
 Stack(int s){
    size=s;
    top=-1;
    arr=new int[s];
 }

// push operation
void push(int value){
    // cheak is stack is full or not
    if(top==size-1){
        cout<<"stack is over flow \n";
        return;
    }
    else{
        top++;
        arr[top]=value;
        cout<<"pushed "<<" "<<value<<" "<<"int to th stack.."<<"\n";

    }
}

// pop operation
void pop(){
 // cheak  in stack element is exist or not
  if(top==-1){
    cout<<"stack is  underflow.."<<"\n";
  }
  else{
    top--;
    cout<<"popped "<<" "<<arr[top-1]<<" "<<"from the stack.."<<"\n";
  }
}

// top element in the stack that is peek
int peek(){
    if(top==-1){
        cout<<"stack is empty.. "<<"\n";
         return -1;
    }
    else{
        return arr[top];
    }
}

// IsEmpty of the stack  operation
bool Isempty(){
    return top==-1;
}

// isSize
int IsSize(){
    return top+1;
}


 };
 int main(){
   Stack s(7);
//    s.push(10);
//    s.push(55);
//    s.push(44);
//    s.push(99);
//    s.push(20);
//    s.push(40);
//    s.push(89);
//    s.pop();
//    s.pop();
//    s.pop();
//    s.pop();
//     s.pop();
//    s.pop();
//    s.pop();
//    cout<<s.peek()<<"\n";

//    cout<<s.IsSize()<<"\n";
//    cout<<s.Isempty()<<"\n";
    // s.push(-1);
    //  if(s.peek()==-1){
    //     cout<<"1 element in the top of the stack";
    //     return 1;
    // } 

  
    // if(s.Isempty()){
    //     cout<<"stack is empty..";
    //     return 1;
    // }

    //   cout<<s.Isempty();
    
   
    

  
 }