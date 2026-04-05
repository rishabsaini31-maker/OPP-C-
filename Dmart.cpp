#include <iostream>
#include <fstream>
using namespace std;
class Grocery
{
private:
    string ID;
    string Itemname;
    string Category;
    string Stock;
    string Price;
    string Manufacturedate;
    string Expirydate;

public:
    void getGrocery()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter item name ";
        cin >> Itemname;
        cout << "enter category of item";
        cin >> Category;
        cout << " enter number of item in stock";
        cin >> Stock;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter Manufacture date";
        cin >> Manufacturedate;
        cout << "enter Expiry date";
        cin >> Expirydate;
    }
    void putGrocery()
    {
        cout << "ID" << ID << "Item name =" << Itemname << "Category =" << Category << "stock =" << Stock << "Price =" << Price << "Manufacture date=" << Manufacturedate << "Expiry date" << Expirydate;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Grocery in stock: ---//\n";
        file << "ID : " << ID << "\n";
        file << "Item name : " << Itemname << "\n";
        file << " Category :" << Category << "\n";
        file << "Stock: " << Stock << "\n";
        file << "Price: " << Price << "\n";
        file << "Manufacture date :" << Manufacturedate << "\n";
        file << "Expiry date :" << Expirydate << "\n";
    }
};
class Fastfood
{
private:
    string ID;
    string Itemname;
    string Price;
    string Stock;
    string Manufacturedate;
    string Expirydate;

public:
    void getFastfood()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
        cout << "enter Manufacture date";
        cin >> Manufacturedate;
        cout << "enter Expiry date";
        cin >> Expirydate;
    }
    void putFastfood()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Price=" << Price << "Stock=" << Stock << "Manufacture date=" << Manufacturedate << "Expiry date" << Expirydate;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Fastfood in stock: ---//\n";
        file << "ID :" << ID << "\n";
        file << "Itemname : " << Itemname << "\n";
        file << "Price :" << Price << "\n";
        file << "Stock : " << Stock << "\n";
        file << "Manufacture date :" << Manufacturedate << "\n";
        file << "Expiry date :" << Expirydate << "\n";
    }
};
class Chocolate
{
private:
    string ID;
    string Itemname;
    string Price;
    string Stock;
    string Manufacturedate;
    string Expirydate;

public:
    void getChocolate()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
        cout << "enter Manufacture date";
        cin >> Manufacturedate;
        cout << "enter Expiry date";
        cin >> Expirydate;
    }
    void putChocolate()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Price=" << Price << "Stock=" << Stock << "Manufacture date=" << Manufacturedate << "Expiry date" << Expirydate;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Chocolate in stock: ---//\n";
        file << "ID :" << ID << "\n";
        file << "Itemname : " << Itemname << "\n";
        file << "Price :" << Price << "\n";
        file << "Stock : " << Stock << "\n";
        file << "Manufacture date :" << Manufacturedate << "\n";
        file << "Expiry date :" << Expirydate << "\n";
    }
};
class Stationery
{
private:
    string ID;
    string Itemname;
    string Price;
    string Stock;

public:
    void getStationery()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
    }
    void putStationery()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Price=" << Price << "Stock=" << Stock;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\---  Stationery in stock: ---//\n";
        file << "ID :" << ID << "\n";
        file << "Itemname : " << Itemname << "\n";
        file << "Price :" << Price << "\n";
        file << "Stock : " << Stock << "\n";
    }
};
class HomeAppliances
{
private:
    string ID;
    string Itemname;
    string Price;
    string Stock;

public:
    void getHomeAppliances()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
    }
    void putHomeAppliances()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Price=" << Price << "Stock=" << Stock;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Homeappliances in stock: ---//\n";
        file << "ID :" << ID << "\n";
        file << "Itemname : " << Itemname << "\n";
        file << "Price :" << Price << "\n";
        file << "Stock : " << Stock << "\n";
    }
};
class Beverages
{
private:
    string ID;
    string Itemname;
    string Type;
    string Price;
    string Stock;
    string Manufacturedate;
    string Expirydate;

public:
    void getBeverages()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter type of beverage";
        cin >> Type;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
        cout << "enter Manufacture date";
        cin >> Manufacturedate;
        cout << "enter Expiry date";
        cin >> Expirydate;
    }
    void putBeverages()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Type =" << Type << "Price=" << Price << "Stock=" << Stock << "Manufacture date=" << Manufacturedate << "Expiry date" << Expirydate;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Beverages in stock: ---//\n";
        file << "ID : " << ID << "\n";
        file << "Item name : " << Itemname << "\n";
        file << " Type :" << Type << "\n";
        file << "Price: " << Price << "\n";
        file << "Stock: " << Stock << "\n";
        file << "Manufacture date :" << Manufacturedate << "\n";
        file << "Expiry date :" << Expirydate << "\n";
    }
};
class Cosmetics
{
private:
    string ID;
    string Itemname;
    string Brand;
    string Price;
    string Stock;
    string Manufacturedate;
    string Expirydate;

public:
    void getCosmetics()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter Brand ";
        cin >> Brand;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
        cout << "enter Manufacture date";
        cin >> Manufacturedate;
        cout << "enter Expiry date";
        cin >> Expirydate;
    }
    void putCosmetics()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Brand=" << Brand << "Price=" << Price << "Stock=" << Stock << "Manufacture date=" << Manufacturedate << "Expiry date" << Expirydate;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Cosmetics in stock: ---//\n";
        file << "ID : " << ID << "\n";
        file << "Item name : " << Itemname << "\n";
        file << " Brand :" << Brand << "\n";
        file << "Price: " << Price << "\n";
        file << "Stock: " << Stock << "\n";
        file << "Manufacture date :" << Manufacturedate << "\n";
        file << "Expiry date :" << Expirydate << "\n";
    }
};
class Clothing
{
private:
    string ID;
    string Itemname;
    string Brand;
    string Size;
    string Color;
    string Price;
    string Stock;

public:
    void getClothing()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter Brand";
        cin >> Brand;
        cout << "enter size ";
        cin >> Size;
        cout << "enter color";
        cin >> Color;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
    }
    void putClothing()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Brand=" << Brand << "Size=" << Size << "Color=" << Color << "Price=" << Price << "Stock=" << Stock;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Clothing in stock: ---//\n";
        file << "ID : " << ID << "\n";
        file << "Item name : " << Itemname << "\n";
        file << " Brand :" << Brand << "\n";
        file << "Size :" << Size << "\n";
        file << "Color :" << Color << "\n";
        file << "Price: " << Price << "\n";
        file << "Stock: " << Stock << "\n";
    }
};
class Footwear
{
private:
    string ID;
    string Itemname;
    string Type;
    string Size;
    string Brand;
    string Price;
    string Stock;

public:
    void getFootwear()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter type of footwear";
        cin >> Type;
        cout << "enter Size";
        cin >> Size;
        cout << "enter Brand ";
        cin >> Brand;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
    }
    void putFootwear()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Type=" << Type << "Size=" << Size << "Brand=" << Brand << "Price=" << Price << "Stock=" << Stock;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Footwear in stock: ---//\n";
        file << "ID : " << ID << "\n";
        file << "Item name : " << Itemname << "\n";
        file << " Type :" << Type << "\n";
        file << "Size :" << Size << "\n";
        file << "Brand :" << Brand << "\n";
        file << "Price: " << Price << "\n";
        file << "Stock: " << Stock << "\n";
    }
};
class Electronics
{
private:
    string ID;
    string Itemname;
    string Brand;
    string Price;
    string Stock;
    string Warranty;

public:
    void getElectronics()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter Brand";
        cin >> Brand;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
        cout << "enter Warranty";
        cin >> Warranty;
    }
    void putElectronics()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Brand=" << Brand << "Price=" << Price << "Stock=" << Stock << "Warranty=" << Warranty;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Electronics in stock: ---//\n";
        file << "ID : " << ID << "\n";
        file << "Item name : " << Itemname << "\n";
        file << " Brand :" << Brand << "\n";
        file << "Price: " << Price << "\n";
        file << "Stock: " << Stock << "\n";
        file << "Warranty :" << Warranty << "\n";
    }
};
class Fruits
{
private:
    string ID;
    string Itemname;
    string Price;
    string Stock;
    string Expirydate;

public:
    void getFruits()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
        cout << "enter Expiry date";
        cin >> Expirydate;
    }
    void putFruits()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Price=" << Price << "Stock=" << Stock << "Expiry date" << Expirydate;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Fruits in stock: ---//\n";
        file << "ID : " << ID << "\n";
        file << "Item name : " << Itemname << "\n";
        file << "Price: " << Price << "\n";
        file << "Stock: " << Stock << "\n";
        file << "Expiry date :" << Expirydate << "\n";
    }
};
class Vegetables
{
private:
    string ID;
    string Itemname;
    string Price;
    string Stock;
    string Expirydate;

public:
    void getVegetables()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
        cout << "enter Expiry date";
        cin >> Expirydate;
    }
    void putVegetables()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Price=" << Price << "Stock=" << Stock << "Expiry date" << Expirydate;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Vegetables in stock: ---//\n";
        file << "ID : " << ID << "\n";
        file << "Item name : " << Itemname << "\n";
        file << "Price: " << Price << "\n";
        file << "Stock: " << Stock << "\n";
        file << "Expiry date :" << Expirydate << "\n";
    }
};
class Bakery
{
private:
    string ID;
    string Itemname;
    string Price;
    string Stock;
    string Manufacturedate;
    string Expirydate;

public:
    void getBakery()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
        cout << "enter Manufacture date";
        cin >> Manufacturedate;
        cout << "enter Expiry date";
        cin >> Expirydate;
    }
    void putBakery()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Price=" << Price << "Stock=" << Stock << "Manufacture date=" << Manufacturedate << "Expiry date" << Expirydate;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Bakery in stock: ---//\n";
        file << "ID : " << ID << "\n";
        file << "Item name : " << Itemname << "\n";
        file << "Price: " << Price << "\n";
        file << "Stock: " << Stock << "\n";
        file << "Manufacture date :" << Manufacturedate << "\n";
        file << "Expiry date :" << Expirydate << "\n";
    }
};
class Sports
{
private:
    string ID;
    string Itemname;
    string Brand;
    string Price;
    string Stock;

public:
    void getSports()
    {
        cout << "enter ID";
        cin >> ID;
        cout << "enter itemname";
        cin >> Itemname;
        cout << "enter Brand";
        cin >> Brand;
        cout << "enter price of products";
        cin >> Price;
        cout << "enter number of products in stock";
        cin >> Stock;
    }
    void putSports()
    {
        cout << "ID=" << ID << "Itemname=" << Itemname << "Brand=" << Brand << Itemname << "Price=" << Price << "Stock=" << Stock;
    }
    void saveToFile(ofstream &file)
    {
        file << " \\--- Sports in stock: ---//\n";
        file << "ID : " << ID << "\n";
        file << "Item name : " << Itemname << "\n";
        file << "Brand :" << Brand << "\n";
        file << "Price: " << Price << "\n";
        file << "Stock: " << Stock << "\n";
    }
};
int main()
{
    Grocery g;
    Fastfood f;
    Chocolate c;
    Stationery s;
    HomeAppliances h;
    Beverages b;
    Cosmetics r;
    Clothing a;
    Footwear p;
    Electronics e;
    Fruits j;
    Vegetables v;
    Bakery x;
    Sports y;

    int choice;
    ofstream file("DMART.txt", ios::app);

    do
    {
        cout << "\n===== DMART Stock Management =====\n";
        cout << " 1. Enter Grocery Stock\n";
        cout << " 2. Enter Fastfood Stock\n";
        cout << " 3. Enter Chocolate Stock\n";
        cout << " 4. Enter Stationery Stock\n";
        cout << " 5. Enter HomeAppliances Stock\n";
        cout << " 6. Enter Beverages Stock\n";
        cout << " 7. Enter Cosmetics Stock\n";
        cout << " 8. Enter Clothing Stock\n";
        cout << " 9. Enter Footwear Stock\n";
        cout << "10. Enter Electronics Stock\n";
        cout << "11. Enter Fruits Stock\n";
        cout << "12. Enter Vegetables Stock\n";
        cout << "13. Enter Bakery Stock\n";
        cout << "14. Enter Sports Stock\n";
        cout << "15. Save All Stock to File\n";
        cout << "16. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            g.getGrocery();
            g.putGrocery();
            break;
        case 2:
            f.getFastfood();
            f.putFastfood();
            break;
        case 3:
            c.getChocolate();
            c.putChocolate();
            break;
        case 4:
            s.getStationery();
            s.putStationery();
            break;
        case 5:
            h.getHomeAppliances();
            h.putHomeAppliances();
            break;
        case 6:
            b.getBeverages();
            b.putBeverages();
            break;
        case 7:
            r.getCosmetics();
            r.putCosmetics();
            break;
        case 8:
            a.getClothing();
            a.putClothing();
            break;
        case 9:
            p.getFootwear();
            p.putFootwear();
            break;
        case 10:
            e.getElectronics();
            e.putElectronics();
            break;
        case 11:
            j.getFruits();
            j.putFruits();
            break;
        case 12:
            v.getVegetables();
            v.putVegetables();
            break;
        case 13:
            x.getBakery();
            x.putBakery();
            break;
        case 14:
            y.getSports();
            y.putSports();
            break;

        case 15:
            g.saveToFile(file);
            f.saveToFile(file);
            c.saveToFile(file);
            s.saveToFile(file);
            h.saveToFile(file);
            b.saveToFile(file);
            r.saveToFile(file);
            a.saveToFile(file);
            p.saveToFile(file);
            e.saveToFile(file);
            j.saveToFile(file);
            v.saveToFile(file);
            x.saveToFile(file);
            y.saveToFile(file);
            cout << "Stock saved to DMART.txt\n";
            break; // ✅ FIXED

        case 16:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 16);

    file.close();
    return 0;
};