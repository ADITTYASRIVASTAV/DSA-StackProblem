#include<iostream>
using namespace std;
// implement stack by linklist
class node{
    public:
   int data;
   node*next;

   // cunstructure
   node(int value){
    data =value;
    next=NULL;
   }
};

class stack{
    public:
  node*top;
  int size;

  stack( ){
   top= NULL;
    size=0;
  }

  // push operation in stack
  void push( int value){
    
   node*temp; 
   temp=new node(value);
   if(temp==NULL){
    cout<<"stack is overflow.. ";
    return;
   }
   else{
      size++;
    temp->next=top;
    top = temp; 
    cout<<"element "<<value<< " pushed in ton the stack.. "<<endl;
   }
  }

  int IsSize(){
     return size;
  }
};
int main(){
   stack s;
   s.push(22);
   s.push(22);
     s.push(22);
  cout<<s.IsSize();
}