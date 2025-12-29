#include "functions.h"

using namespace std;


int main(int argc, char* argv[]) {
	if (argc != 2) {
		cerr << "Usage: " << argv[0] << " <input_file_path>" << endl;
		return 1;
	}

	string filename = argv[1];
	Item items[MAX_ITEMS];
	int count = 0;

	// Load initial inventory
	if (!load_inventory(filename, items, count)) {
		cerr << "Failed to load inventory from file: " << filename << endl;
		return 1;
	}

	int choice;
	do {
		cout << "\n--- Inventory Menu ---\n";
		cout << "1. Add item\n";
		cout << "2. Remove item\n";
		cout << "3. Get price of item\n";
		cout << "4. Get amount of item\n";
		cout << "5. Set price of item\n";
		cout << "6. Set amount of item\n";
		cout << "7. Show inventory\n";
		cout << "8. Total value\n";
		cout << "9. Save and exit\n";
		cout << "Enter your choice: ";
		cin >> choice;

		if (choice == 1) {
			string name;
			int amount;
			double price;
			cout << "Enter item name: ";
			cin.ignore();
			getline(cin, name);
			cout << "Enter item amount: ";
			cin >> amount;
			cout << "Enter item price: ";
			cin >> price;
			add_item(name, amount, price, count, items);
		} else if (choice >= 2 && choice <= 6) {
			if (count == 0) {
				cout << "Inventory is empty.\n";
				continue;
			}
			print_menu(count, items);
			int index;
			cout << "Enter item number: ";
			cin >> index;
			if (index < 0 || index >= count) {
				cout << "Invalid index.\n";
				continue;
			}

			if (choice == 2) {
				remove_item(count, items, index);
			} else if (choice == 3) {
				cout << "Price: " << get_price(index, items) << endl;
			} else if (choice == 4) {
				cout << "Amount: " << get_amount(index, items) << endl;
			} else if (choice == 5) {
				double new_price;
				cout << "Enter new price: ";
				cin >> new_price;
				set_price(new_price, items, index);
			} else if (choice == 6) {
				int new_amount;
				cout << "Enter new amount: ";
				cin >> new_amount;
				set_amount(new_amount, items, index);
			}
		} else if (choice == 7){
			print_menu(count, items);
		} else if (choice == 8) {
			cout << "Total value of inventory is: " << total_value(items, count) << endl;
		} else if (choice == 9) {
			save_inventory(filename, items, count);
			cout << "Inventory saved. Exiting.\n";
		} else {
			cout << "Invalid choice.\n";
		}

	} while (choice != 9);

	return 0;
}

