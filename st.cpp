#include <iostream>
#include <fstream>
using namespace std;

class Crocery
{
private:
    int normal, standard, premium;

public:
    Crocery() : normal(0), standard(0), premium(0) {}

    void addStock()
    {
        int n, s, p;
        cout << "Enter number of NORMAL items to add: ";
        cin >> n;
        cout << "Enter number of STANDARD items to add: ";
        cin >> s;
        cout << "Enter number of PREMIUM items to add: ";
        cin >> p;
        normal += n;
        standard += s;
        premium += p;
        cout << "\n✅ Stock added successfully!\n";
    }

    void removeStock()
    {
        int n, s, p;
        cout << "Enter number of NORMAL items to remove: ";
        cin >> n;
        cout << "Enter number of STANDARD items to remove: ";
        cin >> s;
        cout << "Enter number of PREMIUM items to remove: ";
        cin >> p;

        if (n <= normal && s <= standard && p <= premium)
        {
            normal -= n;
            standard -= s;
            premium -= p;
            cout << "\n✅ Stock removed successfully!\n";
        }
        else
        {
            cout << "\n⚠ Cannot remove more than available stock!\n";
        }
    }

    void showStock()
    {
        cout << "Normal: " << normal << " | Standard: " << standard << " | Premium: " << premium << endl;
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
    int smallsize, mediumsize, largesize;

public:
    Frame() : smallsize(0), mediumsize(0), largesize(0) {}

    void addStock()
    {
        int s, m, l;
        cout << "Enter SMALL frames to add: ";
        cin >> s;
        cout << "Enter MEDIUM frames to add: ";
        cin >> m;
        cout << "Enter LARGE frames to add: ";
        cin >> l;
        smallsize += s;
        mediumsize += m;
        largesize += l;
        cout << "\n✅ Stock added successfully!\n";
    }

    void removeStock()
    {
        int s, m, l;
        cout << "Enter SMALL frames to remove: ";
        cin >> s;
        cout << "Enter MEDIUM frames to remove: ";
        cin >> m;
        cout << "Enter LARGE frames to remove: ";
        cin >> l;

        if (s <= smallsize && m <= mediumsize && l <= largesize)
        {
            smallsize -= s;
            mediumsize -= m;
            largesize -= l;
            cout << "\n✅ Stock removed successfully!\n";
        }
        else
        {
            cout << "\n⚠ Cannot remove more than available stock!\n";
        }
    }

    void showStock()
    {
        cout << "Small: " << smallsize << " | Medium: " << mediumsize << " | Large: " << largesize << endl;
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
    int giftQuantity;
    string giftType;

public:
    Gift() : giftQuantity(0), giftType("Not Set") {}

    void addStock()
    {
        cout << "Enter gift type: ";
        cin >> giftType;
        int qty;
        cout << "Enter quantity to add: ";
        cin >> qty;
        giftQuantity += qty;
        cout << "\n✅ Stock added successfully!\n";
    }

    void removeStock()
    {
        int qty;
        cout << "Enter quantity to remove: ";
        cin >> qty;
        if (qty <= giftQuantity)
        {
            giftQuantity -= qty;
            cout << "\n✅ Stock removed successfully!\n";
        }
        else
        {
            cout << "\n⚠ Cannot remove more than available stock!\n";
        }
    }

    void showStock()
    {
        cout << "Gift Type: " << giftType << " | Quantity: " << giftQuantity << endl;
    }

    void saveToFile(ofstream &file)
    {
        file << "Gift Stock:\n";
        file << "Type: " << giftType << "\n";
        file << "Quantity: " << giftQuantity << "\n\n";
    }
};

void saveAllToFile(Crocery &c, Frame &f, Gift &g)
{
    ofstream file("stock.txt");
    if (file.is_open())
    {
        c.saveToFile(file);
        f.saveToFile(file);
        g.saveToFile(file);
        file.close();
        cout << "\n💾 Stock automatically saved to 'stock.txt'.\n";
    }
    else
    {
        cout << "\n❌ Error saving file.\n";
    }
}

int main()
{
    Crocery c;
    Frame f;
    Gift g;
    int choice;

    do
    {
        cout << "\n========= STOCK MANAGEMENT MENU =========\n";
        cout << "1. Add Stock\n";
        cout << "2. Remove Stock\n";
        cout << "3. Show Stock\n";
        cout << "4. Exit\n";
        cout << "=========================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\n--- ADD STOCK ---\n";
            c.addStock();
            f.addStock();
            g.addStock();
            saveAllToFile(c, f, g);
            break;

        case 2:
            cout << "\n--- REMOVE STOCK ---\n";
            c.removeStock();
            f.removeStock();
            g.removeStock();
            saveAllToFile(c, f, g);
            break;

        case 3:
            cout << "\n--- CURRENT STOCK ---\n";
            c.showStock();
            f.showStock();
            g.showStock();
            break;

        case 4:
            cout << "\n👋 Exiting the program. Thankyou!\n";
            break;

        default:
            cout << "\n❌ Invalid choice! Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}