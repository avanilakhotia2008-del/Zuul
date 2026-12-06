
#ifndef ROOM_H
#define ROOM_H

#include <iostream>
#include <string>
#include <map>
#include <vector>

using namespace std;

// stores information about an item
struct Item {
    string name;
};

// represents a room in the game
class Room {
private:
    string description;
    map<string, Room*> exits;
    vector<Item> items;

public:
    // constructor
    Room(string description);

    // sets an exit to another room
    void setExit(string direction, Room* neighbor);

    // gets the room in a certain direction
    Room* getExit(string direction);

    // gets room descriptions
    string getShortDescription();
    string getExitString();
    string getLongDescription();

    // adds and removes items
    void addItem(Item item);
    void removeItem(string itemName);

    // checks whether an item is in the room
    bool hasItem(string itemName);
};

#endif
