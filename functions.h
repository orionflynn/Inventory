#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <fstream>
#include <ostream>
#include <string>
#include <iostream>

using namespace std;
const int MAX_ITEMS = 20;

struct Item {
    string name = "";
    int amount = 0;
    double price = 0;
};

// Function declarations
int load_inventory(string filename, Item (&items)[MAX_ITEMS], int& count);
void save_inventory(string filename, Item items[MAX_ITEMS], int count);
void print_menu(int count, Item items[MAX_ITEMS]);
void add_item(string name, int amount, double price, int& count, Item (&items)[MAX_ITEMS]);
void remove_item(int& count, Item (&items)[MAX_ITEMS], int index);
double get_price(int index, Item items[MAX_ITEMS]);
int get_amount(int index, Item items[MAX_ITEMS]);
void set_price(double new_price, Item (&items)[MAX_ITEMS], int index);
void set_amount(int new_amount, Item (&items)[MAX_ITEMS], int index);
double total_value(Item items[MAX_ITEMS], int count);

#endif
