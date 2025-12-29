#include "functions.h"

using namespace std;


// Load inventory from file
int load_inventory(string filename, Item (&items)[MAX_ITEMS], int& count) {

	ifstream file;
	string names;
	int amounts;
	double prices;

	file.open(filename);

	if (!file.is_open()) {
		return 0;
	}
	else {
		while (file >> names >> amounts >> prices) {
			
			// file >> names;

			// if (names == items[count - 1].name) {
			// 	break;
			// }

			items[count].name = names;

			// file >> amounts;
			items[count].amount = amounts;

			// file >> prices;
			items[count].price = prices;
			
			count += 1;
		}
		file.close();
		return 1;
	}	
	// return 0 if failed
	// return 1 if successful
}

// Save inventory to file
void save_inventory(string filename, Item items[MAX_ITEMS], int count) {

	ofstream file;
	file.open(filename);
	string names;
	int amounts = 0;
	double prices = 0;

	for (int i = 0; i < count; ++i) {
			
			names = items[i].name;
			file << names << " ";

			amounts = items[i].amount;
			file << amounts << " "; 

			prices = items[i].price;
			file << prices << endl;
		}
		file.close();
}


// Print inventory menu for item selection
void print_menu(int count, Item items[MAX_ITEMS]) {
	cout << "\n--- Inventory List ---\n";
	for (int i = 0; i < count; ++i) {
		cout << i << ": " << items[i].name << endl;
	}
}

// Add item to inventory
void add_item(string names, int amounts, double prices, int& count, Item (&items)[MAX_ITEMS]) {
	if (count >= MAX_ITEMS) {
		cout << "Inventory full. Cannot add more items.\n";
		return;
	}
	else {
		items[count].name = names;
		items[count].amount = amounts;
		items[count].price = prices;

		count += 1;
	}
}

void remove_item(int& count, Item (&items)[MAX_ITEMS], int index) {

	for (int i = index; i < count; ++i) {

		items[i] = items[i + 1];
	}
	--count;
}

// Get price of an item
double get_price(int index, Item items[MAX_ITEMS]) {
	
	double item_price = items[index].price;
	return item_price;
}

// Get amount of an item
int get_amount(int index, Item items[MAX_ITEMS]) {
	
	int item_amount = items[index].amount;
	return item_amount;
}

// Set price of an item
void set_price(double new_price, Item (&items)[MAX_ITEMS], int index) {

	items[index].price = new_price;

	cout << "Price updated successfully.\n";
}

// Set amount of an item
void set_amount(int new_amount, Item (&items)[MAX_ITEMS], int index) {

	items[index].amount = new_amount;

	cout << "Amount updated successfully.\n";
}

double total_value(Item items[MAX_ITEMS], int count){
	
	double sum = 0;

	for (int i = 0; i < count; ++i) {
		sum += (items[i].price * items[i].amount);
	}
	return sum;
}
