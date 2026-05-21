#include <iostream>
using namespace std;

class Product {
private:
    int code;
    string name;
    float price;
    int qty;

public:
    void input() {
        cout << "Enter product code: ";
        cin >> code;
        cout << "Enter product name: ";
        cin >> name;
        cout << "Enter product price: ";
        cin >> price;
        cout << "Enter product qty: ";
        cin >> qty;
    }

    void output() {
        cout << "Product code: " << code << endl;
        cout << "Product name: " << name << endl;
        cout << "Product price: " << price << endl;
        cout << "Product qty: " << qty << endl;
    }

    int getCode() {
        return code;
    }

    float total() {
        return price * qty;
    }

    int getQty() {
        return qty;
    }
};

int main() {
    Product p[20];
    int n = 0, op, i;

    do {
        cout << "\n===== Product Menu =====\n";
        cout << "1. Input product\n";
        cout << "2. Output product\n";
        cout << "3. Search product\n";
        cout << "4. Update product\n";
        cout << "5. Delete product\n";
        cout << "6. Total price\n";
        cout << "7. Total qty\n";
        cout << "8. Exit\n";
        cout << "Enter your option (1-8): ";
        cin >> op;

        switch (op) {
        case 1:
            cout << "Enter n: ";
            cin >> n;
            for (i = 0; i < n; i++) {
                p[i].input();
            }
            break;

        case 2:
            for (i = 0; i < n; i++) {
                p[i].output();
            }
            break;

        case 3: {
            int key, check = 0;
            cout << "Enter code to search: ";
            cin >> key;
            for (i = 0; i < n; i++) {
                if (key == p[i].getCode()) {
                    p[i].output();
                    check = 1;
                    break;
                }
            }
            if (!check) cout << "Search not found code: " << key << endl;
            else cout << "Search found code: " << key << endl;
            break;
        }

        case 4: {
            int key, check = 0;
            cout << "Enter code to update: ";
            cin >> key;
            for (i = 0; i < n; i++) {
                if (key == p[i].getCode()) {
                    cout << "Enter new details:\n";
                    p[i].input();
                    check = 1;
                    break;
                }
            }
            if (!check) cout << "Update not found code: " << key << endl;
            else cout << "Update found code: " << key << endl;
            break;
        }

        case 5: {
            int key, check = 0;
            cout << "Enter code to delete: ";
            cin >> key;
            for (i = 0; i < n; i++) {
                if (key == p[i].getCode()) {
                    for (int j = i; j < n - 1; j++) {
                        p[j] = p[j + 1];
                    }
                    n--;
                    check = 1;
                    break;
                }
            }
            if (!check) cout << "Delete not found code: " << key << endl;
            else cout << "Delete found code: " << key << endl;
            break;
        }

        case 6: {
            float sum = 0;
            for (i = 0; i < n; i++) {
                sum += p[i].total();
            }
            cout << "Total price of all products: " << sum << endl;
            break;
        }

        case 7: {
            int sum = 0;
            for (i = 0; i < n; i++) {
                sum += p[i].getQty();
            }
            cout << "Total qty of all products: " << sum << endl;
            break;
        }

        case 8:
            cout << "Exit program." << endl;
            break;

        default:
            cout << "Invalid option. Please try again." << endl;
        }

    } while (op != 8);

    return 0;
}
