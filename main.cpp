/* Avani Lakhotia
   DATE
   DESCRIPTION

*/

#include <iostream>
#include <string>
#include <vector>
#include "room.h"
#include <sstream>

using namespace std;

// function prototypes
void createRooms(vector<Room*>& rooms, Room*& currentRoom); //creating rooms and connecting exits
void grabItem(Room* currentRoom, vector<Item>& inventory); //grab 
void dropItem(Room* currentRoom, vector<Item>& inventory); //drop
void showInventory(vector<Item>& inventory); //inventory
void playGame(Room* currentRoom, vector<Item>& inventory); //main game loop
bool hasItem(vector<Item>& inventory, string itemName); // winning condition 
  
int main() {
  vector<Room*> rooms; //rooms 
  vector<Item> inventory; // inventory
    Room* currentRoom = nullptr;

    createRooms(rooms, currentRoom);

    cout << "Welcome to Luxury Mall!" << endl;
    cout << currentRoom->getLongDescription() << endl;

    playGame(currentRoom, inventory);

    return 0;
}


// creates all the rooms and connects their exits
void createRooms(vector<Room*>& rooms, Room*& currentRoom) {

    // Create all 15 rooms
    Room* basement = new Room("in the basement of the mall, surrounded by cars coming in and out");

    Room* entrance = new Room("at the entrance of the mall, the glass gates open, and shoppers rush in and out");

    Room* gucci = new Room("inside Gucci, filled with luxury displays, polished floors");

    Room* prada = new Room("inside Prada, where air smells faintly of leather and perfume");

    Room* louis = new Room("inside Louis Vuitton, surrounded by patterned handbags, shoes, and soft lighting");

    Room* dior = new Room("inside Dior, glowing with elegance, mirrors everywhere");

    Room* chanel = new Room("inside Chanel, decorated in black and white, glass case displaying perfumes and jewelry");

    Room* balenciaga = new Room("inside Balenciaga, with modern designs, bold colors");

    Room* versace = new Room("inside Versace, dramatic lighting and edgy fashion statements");

    Room* burberry = new Room("inside Burberry, featuring classic coats");

    Room* rolex = new Room("inside Rolex, luxury watches in those glass cases all around the store");

    
    Room* cartier = new Room("inside Cartier, sparkling with diamonds and gold jewelry");

    Room* tiffany = new Room("inside Tiffany & Co., glowing with the blue decor and shining gemstones");

    Room* food = new Room("inside Food Court, filled with the smell of pizza, burgers, and fries");

    Room* theatre = new Room("inside theatre, dim lighting, rows of seating and a massive screen waiting for the movie to begin");


    // add all rooms to the vector
    rooms.push_back(basement);
    rooms.push_back(entrance);
    rooms.push_back(gucci);
    rooms.push_back(prada);
    rooms.push_back(louis);
    rooms.push_back(dior);
    rooms.push_back(chanel);
    rooms.push_back(balenciaga);
    rooms.push_back(versace);
    rooms.push_back(burberry);
    rooms.push_back(rolex);
    rooms.push_back(cartier);
    rooms.push_back(tiffany);
    rooms.push_back(food);
    rooms.push_back(theatre);


    // connect all the room exits

    basement->setExit("north", entrance);

    entrance->setExit("north", gucci);
    entrance->setExit("south", basement);

    gucci->setExit("west", louis);
    gucci->setExit("east", prada);

    louis->setExit("east", gucci);
    louis->setExit("north", versace);

    prada->setExit("north", chanel);
    prada->setExit("west", gucci);

    dior->setExit("north", tiffany);
    dior->setExit("west", chanel);

    chanel->setExit("west", balenciaga);
    chanel->setExit("east", dior);
    chanel->setExit("south", prada);

    balenciaga->setExit("west", versace);
    balenciaga->setExit("east", chanel);
    balenciaga->setExit("north", rolex);

    versace->setExit("east", balenciaga);
    versace->setExit("north", burberry);

    burberry->setExit("east", rolex);
    burberry->setExit("south", versace);

    rolex->setExit("east", cartier);
    rolex->setExit("west", burberry);
    rolex->setExit("south", balenciaga);

    cartier->setExit("east", tiffany);
    cartier->setExit("west", rolex);
    cartier->setExit("north", food);

    tiffany->setExit("west", cartier);

    food->setExit("west", theatre);
    food->setExit("south", cartier);


    // sets the starting room
    currentRoom = entrance;

    // adds items to rooms
    rolex->addItem({"watch"});
    food->addItem({"pizza"});
    dior->addItem({"lip oil"});
    chanel->addItem({"perfume"});
    prada->addItem({"bag"});

}
void grabItem(Room* currentRoom, vector<Item>& inventory) {
    string itemName;

    cout << "What item do you want to grab? ";
    getline(cin, itemName);

    if (currentRoom->hasItem(itemName)) {
        inventory.push_back({itemName});
        currentRoom->removeItem(itemName);
        cout << "You picked up the " << itemName << "." << endl;
    }
    else {
        cout << "That item is not in this room." << endl;
    }
}

void dropItem(Room* currentRoom, vector<Item>& inventory) {
    string itemName;

    cout << "What item do you want to drop? ";
    getline(cin, itemName);

    for (int i = 0; i < inventory.size(); i++) {
        if (inventory[i].name == itemName) {
            currentRoom->addItem(inventory[i]);
            inventory.erase(inventory.begin() + i);
            cout << "You dropped the " << itemName << "." << endl;
            return;
        }
    }
    cout << "You don't have that item." << endl;
}

void showInventory(vector<Item>& inventory) {
    if (inventory.size() == 0) {
        cout << "Your inventory is empty." << endl;
    }
    else {
        cout << "You are carrying: ";

        for (int i = 0; i < inventory.size(); i++) {
            cout << inventory[i].name;

            if (i < inventory.size() - 1) {
                cout << ", ";
            }
        }

        cout << endl;
    }
}
    
void playGame(Room* currentRoom, vector<Item>& inventory) {
    string command;
    string direction;

    while (true) {
        cout << "\nWhat would you like to do? ";
        getline(cin, command);

        stringstream input(command);
        input >> command;

        if (command == "quit") {
            cout << "Thanks for visiting Luxury Mall!" << endl;
            break;
        }
        else if (command == "go") {
            input >> direction;

            Room* nextRoom = currentRoom->getExit(direction);

            if (nextRoom != nullptr) {
	      if (nextRoom->getShortDescription().find("theatre") != string::npos &&
		  !hasItem(inventory, "pizza")) {
		cout << "You need to bring the pizza to enter the Theatre!" << endl;
	      }
	      else {
		currentRoom = nextRoom;
		cout << currentRoom->getLongDescription() << endl;

		if (currentRoom->getShortDescription().find("theatre") != string::npos) {
		  cout << "\nCongratulations! You brought the pizza to the Theatre. You win!" << endl;
		  break;
		}
	      }
	    }
            else {
                cout << "You can't go that way." << endl;
            }
        }
	else if (command == "grab") {
            grabItem(currentRoom, inventory);
        }
        else if (command == "drop") {
            dropItem(currentRoom, inventory);
        }
        else if (command == "inventory") {
            showInventory(inventory);
        }
        else if (command == "help") {
            cout << "Commands: go, grab, drop, inventory, help, quit" << endl;
        }
        else {
            cout << "I don't understand that command." << endl;
        }
    }
}

bool hasItem(vector<Item>& inventory, string itemName) {
    for (int i = 0; i < inventory.size(); i++) {
        if (inventory[i].name == itemName) {
            return true;
        }
    }

    return false;
}
