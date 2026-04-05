#include <iostream>
#include <fstream>
using namespace std;
class Tablets
{
private:
    string Paracetamol;
    string Naproxen;
    string Amoxicillin;
    string Alprazolam;

public:
    void gettablets()
    {
        cout << "enter number of Paracetamol in stock : ";
        cin >> Paracetamol;
        cout << "enter number of Naproxen in stock (use for pain and inflammation) : ";
        cin >> Naproxen;
        cout << "enter number of stripes of Amoxicillin in stock (use to treat bacterial infection ) : ";
        cin >> Amoxicillin;
        cout << "enter number of stripes of Alprazolam in stock () : ";
        cin >> Alprazolam;
    }
    void puttablets()
    {
        cout << "Paracetamol=" << Paracetamol << "Naproxen=" << Naproxen << "Amoxicillin=" << Amoxicillin << "Alprazolam=" << Alprazolam;
    }
    void saveToFile(ofstream &file)
    {
        file << " Tablets in stock:\n";
        file << "Paracetamol : " << Paracetamol << "\n";
        file << "Naproxen : " << Naproxen << "\n";
        file << "Amoxicillin : " << Amoxicillin << "\n";
        file << "Alprazolam : " << Alprazolam << "\n\n";
    }
};
class Syrups
{
private:
    string Coughsyrups;
    string Antacidsyrups;
    string Multivitaminsyrups;
    string Digestivesyrups;
    string Sugarfreesyrups;

public:
    void getsyrups()
    {
        cout << " enter number of Cough syrups in stock :";
        cin >> Coughsyrups;
        cout << "enter number of Antacid syrups in stock (use to neutrilize stomach acid) :";
        cin >> Antacidsyrups;
        cout << "enter number of Multivitamin syrups in stock (used as vitamin and mineral) :";
        cin >> Multivitaminsyrups;
        cout << "enter number of Digestive syrups in stock :";
        cin >> Digestivesyrups;
        cout << "enter number of Sugar free syrups in strock (specially for diabetes patient) :";
        cin >> Sugarfreesyrups;
    }
    void putsyrups()
    {
        cout << "Coughsyrups=" << Coughsyrups << "Antacidsyrups=" << Antacidsyrups << "Multivitaminsyrups=" << Multivitaminsyrups << "Digestivesyrups=" << Digestivesyrups << "Sugarfreesyrups=" << Sugarfreesyrups;
    }
    void saveToFile(ofstream &file)
    {
        file << " Syrups in stock:\n";
        file << " Cough syrups : " << Coughsyrups << "\n";
        file << " Antacid syrups : " << Antacidsyrups << "\n";
        file << " Multivitamin syrups : " << Multivitaminsyrups << "\n";
        file << " Digestive syrups : " << Digestivesyrups << "\n";
        file << " Sugarfree syrups : " << Sugarfreesyrups << "\n\n";
    }
};
class Insulin
{
private:
    string Rapidacting;
    string Shortacting;
    string Intermediateacting;
    string Longacting;

public:
    void getinsulins()
    {
        cout << "enter number of Rapid Acting insulin in stock (use to control blood sugar) :";
        cin >> Rapidacting;
        cout << "enter number of Short Acting insulin in stock  :";
        cin >> Shortacting;
        cout << "enter number of Intermediate Acting insulin in stock  :";
        cin >> Intermediateacting;
        cout << "enter number of Long Acting insulin in stock  ;";
        cin >> Longacting;
    }
    void putinsulins()
    {
        cout << "Rapid acting=" << Rapidacting << "Short acting=" << Shortacting << "Intermediate acting=" << Intermediateacting << "Long acting=" << Longacting;
    }
    void saveToFile(ofstream &file)
    {
        file << " Insulin in stock:\n";
        file << " Rapid acting : " << Rapidacting << "\n";
        file << "Short acting :" << Shortacting << "\n";
        file << "Intermediate acting :" << Intermediateacting << "\n";
        file << "Long acting :" << Longacting << "\n\n";
    }
};
class Vaccines
{
private:
    string Varicella;
    string Covid19;
    string Polio;
    string Tetnaus;
    string Influenza;
    string Dengvaxia;
    string Anthrsx;

public:
    void getvaccines()
    {
        cout << "enter number of Varicella in stock :";
        cin >> Varicella;
        cout << "enter number of Covid-19 in stock :";
        cin >> Covid19;
        cout << "enter number of Polio in stock :";
        cin >> Polio;
        cout << "enter number of Tetnaus in stock :";
        cin >> Tetnaus;
        cout << "enter number of Influenza in stock :";
        cin >> Influenza;
        cout << "enter number of Dengvaxia in stock :";
        cin >> Dengvaxia;
        cout << "enter number of Anthrsx in stock :";
        cin >> Anthrsx;
    }
    void putvaccines()
    {
        cout << "Varicella=" << Varicella << "Covid-19=" << Covid19 << "Polio=" << Polio << "Tatnaus=" << Tetnaus << "Influenza=" << Influenza << "Dengvaxia=" << Dengvaxia << "Anthrsx=" << Anthrsx;
    }
    void saveToFile(ofstream &file)
    {
        file << " Vaccines in stock:\n";
        file << "Varicella :" << Varicella << "\n";
        file << "Covid-19 :" << Covid19 << "\n";
        file << "Polio :" << Polio << "\n";
        file << "Tetnaus :" << Tetnaus << "\n";
        file << "Influenza :" << Influenza << "\n";
        file << "Dengvaxia :" << Dengvaxia << "\n";
        file << "Anthr sx :" << Anthrsx << "\n\n";
    }
};
int main()
{
    Tablets t;
    Syrups s;
    Insulin i;
    Vaccines v;
    int choice;
    ofstream file("medical stock.txt", ios::app);
    do
    {
        cout << "\n===== Medical Stock Management =====\n";
        cout << "1.Enter Tablets Stock\n";
        cout << "2.Enter Syrups Stock\n";
        cout << "3.Enter Insulin Stock\n";
        cout << "4.Enter Vaccines STock\n";
        cout << "5.Show Tablets Stock\n";
        cout << "6.Show Syrups Stock\n";
        cout << "7.Show Insulin Stock\n";
        cout << "8.Show Vaccines Stock\n";
        cout << "9.Save All stock to FIle\n";
        cout << "10.Exit\n";
        cout << "enter your. choice : ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            t.gettablets();
        case 2:
            s.getsyrups();
        case 3:
            i.getinsulins();
        case 4:
            v.getvaccines();
            break;
        case 5:
            t.puttablets();
        case 6:
            s.putsyrups();
        case 7:
            i.putinsulins();
        case 8:
            v.putvaccines();
            break;
        case 9:
            t.saveToFile(file);
            s.saveToFile(file);
            i.saveToFile(file);
            v.saveToFile(file);
            cout << "stock saved to Medicalstock.txt\n";
        case 10:
            cout << "exiting program...\n";
            break;
        default:
            cout << "Invalid choice! try again.\n";
        }
    } while (choice != 10);
    file.close();
    return 0;
}