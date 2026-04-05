#include <iostream>
#include <fstream>
using namespace std;

class Crocery
{
private:
    string normal;
    string standard;
    string premium;

public:
    void getcrocery()
    {
        cout << "Enter number of normal crocery in stock: ";
        cin >> normal;
        cout << "Enter number of standard crocery in stock: ";
        cin >> standard;
        cout << "Enter number of premium crocery in stock: ";
        cin >> premium;
    }

    void putcrocery()
    {
        cout << "Normal = " << normal << ", Standard = " << standard << ", Premium = " << premium << endl;
    }

    void saveToFile(ofstream &file)
    {
        file << "Crocery Stock:\n";
        file << "Normal: " << normal << "\n";
        file << "Standard: " << standard << "\n";
        file << "Premium: " << premium << "\n\n";
    }
};

class Frame
{
private:
    string smallsize;
    string mediumsize;
    string largesize;

public:
    void getframe()
    {
        cout << "Enter number of small size frames in stock: ";
        cin >> smallsize;
        cout << "Enter number of medium size frames in stock: ";
        cin >> mediumsize;
        cout << "Enter number of large size frames in stock: ";
        cin >> largesize;
    }

    void putframe()
    {
        cout << "Small = " << smallsize << ", Medium = " << mediumsize << ", Large = " << largesize << endl;
    }

    void saveToFile(ofstream &file)
    {
        file << "Frame Stock:\n";
        file << "Small: " << smallsize << "\n";
        file << "Medium: " << mediumsize << "\n";
        file << "Large: " << largesize << "\n\n";
    }
};

class Gift
{
private:
    string giftType;
    string giftQuantity;

public:
    void getgift()
    {
        cout << "Enter gift type: ";
        cin >> giftType;
        cout << "Enter gift quantity: ";
        cin >> giftQuantity;
    }

    void putgift()
    {
        cout << "Gift Type = " << giftType << ", Quantity = " << giftQuantity << endl;
    }

    void saveToFile(ofstream &file)
    {
        file << "Gift Stock:\n";
        file << "Type: " << giftType << "\n";
        file << "Quantity: " << giftQuantity << "\n\n";
    }
};

int main()
{
    Crocery c;
    Frame f;
    Gift g;

    // Get input from user
    c.getcrocery();
    f.getframe();
    g.getgift();

    // Display entered values
    cout << "\n--- Displaying Entered Stock ---\n";
    c.putcrocery();
    f.putframe();
    g.putgift();

    // Save data to file
    ofstream file("stock.txt");
    if (file.is_open())
    {
        c.saveToFile(file);
        f.saveToFile(file);
        g.saveToFile(file);
        file.close();
        cout << "\nData successfully saved to 'stock.txt'.\n";
    }
    else
    {
        cout << "Error: Could not open file for writing.\n";
    }

    return 0;
}