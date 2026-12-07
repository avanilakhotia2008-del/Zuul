/* Avani Lakhotia
   DATE
   DESCRIPTION

*/

#include <iostream>
#include <string>
#include <vector>
#include "room.h"


using namespace std;

// function prototypes
void createRooms(vector<Room*>& rooms, Room*& currentRoom);

int main (){
  
    vector<Room*> rooms;
    Room* currentRoom = nullptr;

    createRooms(rooms, currentRoom);

    cout << "Welcome to Luxury Mall!" << endl;
    cout << currentRoom->getLongDescription() << endl;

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

