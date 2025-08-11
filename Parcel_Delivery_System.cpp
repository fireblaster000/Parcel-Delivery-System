#include <iostream>
#include <string.h>
#include "Parcel_Delivery_System.h"

using namespace std;

int main()
{
    Admin admin;
    string cn, sa, da, zc;
    double pl, ph, pw, pwei;
    int day, mon, y;
    cout << "\t\tWELCOME TO IBRAHIM'S DELIVERY SERVICE!!!" << endl;
    while (1)
    {
        // addPackage(cn,sa,da,zc,pl,ph,pw,pwei,day,m,y,admin);
        cout << endl;
        cout << "\t1.Enter 1 if you want to add packages in transit." << endl;
        cout << "\t2.Enter 2 if you want to simulate days." << endl;
        cout << "\t3.Enter 3 if you to print packages in transit." << endl;
        cout << "\t4.Press exit to leave." << endl;

        string m;
        cout << "\tEnter choice: ";
        cin >> m;
        if (m == "1")
        {
            // addPackage(cn,sa,da,zc,pl,ph,pw,pwei,day,mon,y,admin);
            cout << "Enter customer name: ";
            cin >> cn;
            cout << "Enter source address: ";
            cin >> sa;
            cout << "Enter destination address: ";
            cin >> da;
            cout << "Enter zipcode: ";
            cin >> zc;
            cout << "Enter package length: ";
            cin >> pl;
            cout << "Enter package height: ";
            cin >> ph;
            cout << "Enter package width: ";
            cin >> pw;
            cout << "Enter package weight: ";
            cin >> pwei;
            cout << "Date entered by user should be greater or same as admin date: ";
            admin.getDate().print();
            cout << "Enter day of dispatch: ";
            cin >> day;
            cout << "Enter month of dispatch: ";
            cin >> mon;
            cout << "Enter year of dispatch: ";
            cin >> y;
            Packages p(cn, sa, da, zc, pl, ph, pw, pwei);
            cout << endl;
            cout << "\tWhich delivery option do you want?" << endl;
            cout << "\t1.Standard shipping" << endl;
            cout << "\t2.Overnight Shipping" << endl;
            cout << "\t3.Threeday shipping" << endl;
            cout << "\t4.Sevenday shipping" << endl;
            string option;
            cout << "Enter choice: ";
            cin >> option;
            if (option == "1")
            {
                admin.add_parcel(p, 1, day, mon, y);
            }
            else if (option == "2")
            {
                admin.add_parcel(p, 2, day, mon, y);
            }
            else if (option == "3")
            {
                admin.add_parcel(p, 3, day, mon, y);
            }
            else if (option == "4")
            {
                admin.add_parcel(p, 4, day, mon, y);
            }
        }
        else if (m == "2")
        {
            cout << "\t1.One day simulation" << endl;
            cout << "\t2.Three day simulation" << endl;
            cout << "\t3.Seven day simulation" << endl;
            cout << "\t4.Fifteen day simulation" << endl;
            cout << "\t5.Print Packages" << endl;
            string s;
            cout << "Enter choice: ";
            cin >> s;
            if (s == "1")
            {
                admin.oneDay();
                // admin.print_in_transit();
            }
            else if (s == "2")
            {
                admin.threeDay();
                // admin.print_in_transit();
            }
            else if (s == "3")
            {
                admin.sevenDay();
                // admin.print_in_transit();
            }
            else if (s == "4")
            {
                admin.fifteenDay();
                // admin.print_in_transit();
            }
            else if (s == "5")
            {
                admin.print_in_transit();
            }
        }
        else if (m == "3")
        {
            admin.print_in_transit();
        }
        else if (m == "exit")
        {
            break;
        }
    }
}
