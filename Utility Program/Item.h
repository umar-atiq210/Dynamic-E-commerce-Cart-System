#include <iostream>
using namespace std;

class Item {
private:
    int itemId;
    string itemName;
    string itemDescription;
    double price;
    int quantity;

public:
    Item(int itemId, string itemName, string itemDescription, double price, int quantity) {
        this->itemId = itemId;
        this->itemName = itemName;
        this->itemDescription = itemDescription;
        this->price = price;
        this->quantity=quantity;
    }

    // Getters
    int getItemId();
    string getItemName();
    string getItemDescription();
    double getPrice();
    int getQuantity();
    
    //setters
    void setItemId(int itemId);
    void setItemName(string itemName);
    void setItemDescription(string itemDescription);
    void setPrice(double price);
    //display
    void display();
};
//setters
void Item::setItemId(int itemId){
	this->itemId=itemId;
}
void Item::setItemName(string itemName){
	this->itemName=itemName;
}
void Item::setItemDescription(string itemDescription){
	this->itemDescription=itemDescription;
}
void Item::setPrice(double price){
	this->price=price;
}
//getters
int Item::getItemId(){
	return this->itemId;
}
string Item::getItemName(){
	return this->itemName;
}
string Item::getItemDescription(){
	return this->itemDescription;
}
double Item::getPrice(){
	return this->price;
}
int Item::getQuantity(){
	return this->quantity;
}
//display
void Item::display() {
    cout << "ID: " << itemId 
         << ", Name: " << itemName
         << ", Description: " << itemDescription
         << ", Price: $" << price
         << ", Quantity: " << quantity << endl;
}
