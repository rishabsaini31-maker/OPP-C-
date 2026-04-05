#include <iostream>
#include <vector>
#include <string>
#include <fstream> // for file handling
using namespace std;

// Product class
class Product
{
public:
    int id;
    string name;
    float price;
    int stock;

    Product(int i, string n, float p, int s)
    {
        id = i;
        name = n;
        price = p;
        stock = s;
    }

    void display()
    {
        cout << id << " | " << name << " | Price: "
             << price << " | Stock: " << stock << endl;
    }
};

// Bill Item class
class BillItem
{
public:
    Product product;
    int quantity;

    BillItem(Product p, int q) : product(p), quantity(q) {}

    float getTotal()
    {
        return product.price * quantity;
    }
};

// Billing System
class BillingSystem
{
    vector<Product> products;
    vector<BillItem> bill;

public:
    void addProduct(int id, string name, float price, int stock)
    {
        products.push_back(Product(id, name, price, stock));
    }

    void showProducts()
    {
        cout << "\n--- Available Products ---\n";
        for (auto &p : products)
        {
            p.display();
        }
    }

    void addToBill(int id, int qty)
    {
        for (auto &p : products)
        {
            if (p.id == id && p.stock >= qty)
            {
                bill.push_back(BillItem(p, qty));
                p.stock -= qty; // reduce stock
                cout << qty << " x " << p.name << " added to bill.\n";
                return;
            }
        }
        cout << "❌ Product not found or insufficient stock!\n";
    }

    void generateBill()
    {
        cout << "\n--- Customer Bill ---\n";
        float grandTotal = 0;

        // Open file to save bill
        ofstream fout("Mahalaxmibill.txt", ios::app); // append mode

        fout << "\n--- Customer Bill ---\n";

        for (auto &item : bill)
        {
            cout << item.product.name << " x " << item.quantity
                 << " = " << item.getTotal() << endl;

            fout << item.product.name << " x " << item.quantity
                 << " = " << item.getTotal() << "\n";

            grandTotal += item.getTotal();
        }

        cout << "--------------------------\n";
        cout << "Total Amount: " << grandTotal << endl;

        fout << "--------------------------\n";
        fout << "Total Amount: " << grandTotal << "\n";
        fout << "==========================\n";

        fout.close();
        cout << "✅ Bill saved to file 'bill.txt'\n";
    }
};

// Main function
int main()
{
    BillingSystem shop;

    int n;
    cout << "Enter number of products to add: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int id, stock;
        string name;
        float price;

        cout << "\nEnter details for product " << (i + 1) << ":\n";
        cout << "ID: ";
        cin >> id;
        cout << "Name: ";
        cin.ignore(); // clear buffer
        getline(cin, name);
        cout << "Price: ";
        cin >> price;
        cout << "Stock: ";
        cin >> stock;

        shop.addProduct(id, name, price, stock);
    }

    shop.showProducts();

    char choice = 'y';
    while (choice == 'y' || choice == 'Y')
    {
        int pid, qty;
        cout << "\nEnter Product ID to add in bill: ";
        cin >> pid;
        cout << "Enter Quantity: ";
        cin >> qty;

        shop.addToBill(pid, qty);

        cout << "Add more items? (y/n): ";
        cin >> choice;
    }

    shop.generateBill();

    return 0;
}