#include <iostream>
#include "Node.h"
using namespace std;
template<class T>

class LinkList
{
private:
Node<T> *head;                       //head pointer
Node<T> *tail;                       //tail pointer
public:
LinkList()
{
head=tail=0;
}


Node<T>* getHead();                  //returns head address(0xa1)


Node<T>* getTail();                  //return tail's address


void addToTail(T element);           


void addToHead(T element);


void travers();


Node<T>* find(T element);


   T repeat(T element);
   
   void addAfter(T existingV,T newV);              //add after function(existing and new value)
   
   void addBefore(T existingV, T newV);
   
   void deleteFromHead();
   
   void deleteFromTail();
   
   void Delete(T element);
};

template<class T>

Node<T>* LinkList<T>::getHead(){
return this->head;
}                                   //getHead

template<class T>

Node<T>* LinkList<T>::getTail(){
return this->tail;
}                                 //getTail

template<class T>

void LinkList<T>::addToTail(T element)
{
Node<T> *n=new Node<T>(element);
if(head==0 && tail==0){
head=tail=n;
}                                 //if
else{
tail->setNext(n);
tail=n;
}                                //else
}                               //addToTail

template<class T>

void LinkList<T>::addToHead(T element){
Node<T> *n=new Node<T>(element);
if(head==0 && tail==0){
head=tail=n;
}                               //if
else{
n->setNext(head);
head=n;
}   
                           //else
}                              //add to head

template<class T>

void LinkList<T>::travers()
{
Node<T> *i=head;
while (i!=0){
//cout<<i->getInfo()<<endl;
i->display();
i=i->getNext();
}                             //while
}                          //Display

template<class T>

Node<T>* LinkList<T>::find(T element)
{
Node<T> *i=head;
while(i!=0){


if(i->getInfo()==element){
//cout<<element<<"Element not Found!\n";
//return i;                                  //duplication of return i for this we will use break
 break;
}
                                            //i->getinfo()==element
 i=i->getNext();

}                                                //find
//cout << "Not Found";
return i;                                      
}
template<class T>

T LinkList<T>::repeat(T element){           
Node<T> *i=head;
T rep=0;
while(i!=0)
{
if(i->getInfo()==element){
rep++;

}

i=i->getNext();

}
return rep;

}                                            //repeat  

template<class T>

void LinkList<T>::addAfter(T existingV,T newV){
	if((head==0 && tail==0) || (find(existingV)==0)){ //1 error
		cerr << "Desire operation cannot be performed \n";                         //cerr used to display errors(it is recommended to use it for errors)
	}
	else if(existingV==tail->getInfo()){ //4 modify tail only
		addToTail(newV);
	}
	
	else{ //5 not head not tail
	//list is not empty and exixsting value is in the middle 
		Node<T> *n=new Node<T>(newV);
		Node<T> *ptr=find(existingV);        //return hexadecimal address of existing value
		n->setNext(ptr->getNext());
		ptr->setNext(n); 
	}
	
}             

template<class T>

void LinkList<T>::addBefore(T existingV, T newV){
	if((head==0 && tail==0) || (find(existingV)==0)){//1 error
		cerr << "Desire operation cannot be performed \n";                         //cerr used to display errors(it is recommended to use it for errors)
	}
	else if(existingV==head->getInfo()){
		addToHead(newV);
	}
	else 
	{
		Node<T> *n=new Node<T>(newV);
		 
		Node<T> *ptr=head;
		while(ptr->getNext()->getInfo()!=existingV){
			ptr=ptr->getNext();
		}
		n->setNext(ptr->getNext());
		ptr->setNext(n);
		 
	}
}  

template<class T>

void LinkList<T>::deleteFromHead(){
	if(head==0 && tail==0){  //list is empty
		cerr<<"Nothing to delete\n";
	}
	
	else if(head==tail){ //modify head and tail both..IF there is only one node
		delete head;
		head=tail=0;
	}
	
	else{    //more than 1 nodes
		Node<T> *ptr=head->getNext();
		delete head;
		head=ptr;
	}
}

template<class T>

void LinkList<T>::deleteFromTail(){
	if(head==0 && tail==0){  //if empty
		cerr << "List is empty\n";
	}
	else if(head==tail){  //only 1 node
		delete tail;
		head=tail=0;
	}
	else{  //more than 1 node
		Node<T> *ptr=head;
		while(ptr->getNext()->getNext()!=0){    //for multiple times we use loop <<< another>>>ptr->getNext()!=tail
			ptr=ptr->getNext();
		}
		delete tail;
		ptr->setNext(0);
		tail=ptr;
	}
}

template<class T>

void LinkList<T>::Delete(T element){
	//cout << "\nEnter the element that you want to find and delete it\n";
	//cin >> element;
	//Node<T> *ptr=find(element);
	if(head==0 && tail==0 || ptr==0){    //error
		cerr<<"Nothing to delete\n";
	}
	else if(head==tail && head->getInfo()==element){         //modify head and tail
		delete head;
		head=tail=0;
	}
	else if(head->getInfo()==element){              //modify head only
		Node<T> *ptr=head->getNext();
		delete head;
		head=ptr;
	}
	else if(tail->getInfo()==element){           //modify tail only
		Node<T> *ptr=head;
		while(ptr->getNext()->getNext()!=0){    //for multiple times we use loop <<< another>>>ptr->getNext!=tail
			ptr=ptr->getNext();
		}
		delete tail;
		ptr->setNext(0);
		tail=ptr;
	}
	else{                                  //not head nor tail
		Node<T> *n=find(element);
		Node<T> *ptr=head;
		while(ptr->getNext()!=n){
			ptr=ptr->getNext();
		}
		ptr->setNext(n->getNext());
		delete n;
		
	}
}

 
