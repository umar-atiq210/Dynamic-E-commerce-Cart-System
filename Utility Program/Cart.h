#include<iostream>
#include "C:\Users\umer7\OneDrive\Documents\Malik Umar\LinkList(Class Template)\LinkList.h"
using namespace std;
template<class T>
class Cart:public LinkList<T>
{
	private:
		int iId,iQuantity;
	public:
		void travers(); //overrided
		bool addToCart(int iId,int iQuantity);
		bool deleteFromCart(int iId);
		void generateBill(); 
};

template<class T>
void Cart<T>::travers()
{
	Node<T> *i=this->getHead();
	while(i!=0)
	{
		//i->display();
		i->getInfo()->display();    //this will display Item object member
		i=i->getNext();
		
	}
}
template<class T>
bool Cart<T>::addToCart(int iId, int iQuantity) {
    Node<T> *i = this->getHead();
    while (i != 0) {
        if (i->getInfo()->getItemId() == iId) {
            i->getInfo()->setPrice(i->getInfo()->getPrice() * iQuantity);
            return true; // Item exists
        }
        i = i->getNext();
    }
    return false; // Item ID not found
}

template<class T>
bool Cart<T>::deleteFromCart(int iId) {
    Node<T> *i = this->getHead();
    while (i != 0) {
        if (i->getInfo()->getItemId() == iId) {
            this->Delete(i->getInfo());
            return true;
        }
        i = i->getNext();
    }
    return false; // Item ID not found
}

template<class T>
void Cart<T>::generateBill(){
	 Node<T> *c = this->getHead();
        double total = 0;

        while (c != 0) {
            c->getInfo()->display(); // Display each item's details
            total += c->getInfo()->getPrice() * c->getInfo()->getQuantity();
            c = c->getNext();
        }
        
        cout << "Total Price: $" << total << endl;
}
