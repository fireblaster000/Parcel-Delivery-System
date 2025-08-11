#include <iostream>
#include <string>

using namespace std;

class Date
{
    private:
    int day;
    int month;
    int year;
    public:
    Date();
    Date(int,int,int);
    void setDay(int d);
    void setMonth(int m);
    void setYear(int y);
    int getDay();
    int getMonth();
    int getYear();
    void add_one_day();
    void add_three_days();
    void add_seven_days();
    void add_fifteen_days();
    void print();
};
Date::Date(){day = 1; month = 1; year = 2022;}
Date::Date(int d, int m, int y){day = d; month = m; year = y;}
void Date::setDay(int d){day = d;}
void Date::setMonth(int m){month = m;}
void Date::setYear(int y){year = y;}
int Date:: getDay(){return day;}
int Date:: getMonth(){return month;}
int Date:: getYear(){return year;}
void Date::add_one_day()
{
    day = day + 1;
    if(day>31)
    {
        month = month + 1;
        day = day - 31;
        if(month>12)
        {
            month = 1;
            year++;
        }
    }
}
void Date::add_three_days()
{
    day = day + 3;
    if(day>31)
    {
        month = month + 1;
        day = day - 31;
        if(month>12)
        {
            month = 1;
            year++;
        }
    }
}
void Date::add_seven_days()
{
    day = day + 7;
    if(day>31)
    {
        month = month + 1;
        day = day - 31;
        if(month>12)
        {
            month = 1;
            year++;
        }
    }
}
void Date::add_fifteen_days()
{
    day = day + 15;
    if(day>31)
    {
        month = month + 1;
        day = day - 31;
        if(month>12)
        {
            month = 1;
            year++;
        }
    }
}
void Date::print()
{
    if(day<10)
    {
        cout << "0" << day << "/";
    }
    else if(day>=10)
    {
        cout << day << "/";
    }
    if(month<10)
    {
        cout << "0" << month << "/";
    }
    else if(month>=10)
    {
        cout << month << "/";
    }
    cout << year << endl;
        
}

class Packages: public Date
{
    protected:
    string customer_name;
    string source_address;
    string destination_address;
    string zipcode;
    double package_height;
    double package_length;
    double package_width;
    double package_weight;
    public:
    Packages();
    Packages(string,string,string,string,double,double,double,double);
    string getCustomerName();
    string getSourceAddress();
    string getDestinationAddress();
    string getZipcode();
    double getPackageHeight();
    double getPackageWeight();
    double getPackageLength();
    double getPackageWidth();
};

Packages::Packages(){customer_name = " "; source_address = " "; destination_address = " "; zipcode = " "; package_height = 0; package_length = 0; package_weight = 0; package_width = 0;}
Packages::Packages(string cn, string sa, string da, string zc, double pl, double ph, double pw, double pwei){customer_name = cn; source_address = sa; destination_address = da; zipcode = zc; package_length = pl; package_height = ph; package_width = pw; package_weight = pwei;}
string Packages::getCustomerName(){return customer_name;}
string Packages::getSourceAddress(){return source_address;}
string Packages::getDestinationAddress(){return destination_address;}
string Packages::getZipcode(){return zipcode;}
double Packages::getPackageHeight(){return package_height;}
double Packages::getPackageLength(){return package_length;}
double Packages::getPackageWeight(){return package_weight;}
double Packages::getPackageWidth(){return package_width;}
// class Delivery: public Packages
// {
//     double cost_of_shipping = 0;
//     public:
//     Date d;
//     Delivery();
//     void setCostofShipping(double cost);
//     double getCostOfShipping();
//     void print();
// };

class StandardDelivery: public Packages
{
    double cost_of_shipping;
    protected:
    Date d;
    Packages p1;
    public:
    
    StandardDelivery();
    StandardDelivery(Packages p, int da, int m, int y);
    double getCos();
    Date getDate();
    string getName();
    //void print();
};
StandardDelivery::StandardDelivery(){cost_of_shipping = 0;}
StandardDelivery::StandardDelivery(Packages p, int da, int m, int y)
{
    //cout << getPackageHeight() << endl;
    p1=p;
    cost_of_shipping = (400*p.getPackageWeight()) + (2.02*(p.getPackageHeight()*p.getPackageLength()*p.getPackageWidth()));
    //cout << cost_of_shipping << endl;
    d.setDay(da);
    d.setMonth(m);
    d.setYear(y);
    //cout << d.getDay() << "/" << d.getMonth() << endl;
    //d.add_fifteen_days();
}
double StandardDelivery::getCos(){return cost_of_shipping;}
Date StandardDelivery::getDate(){return d;}
string StandardDelivery:: getName(){return p1.getCustomerName();}

class OvernightDelivery: public Packages
{
    double cost_of_shipping;
    protected:
    Date d;
    Packages p1;
    public:
    OvernightDelivery();
    OvernightDelivery(Packages p, int da, int m, int y);
    double getCos();
    Date getDate();
    string getName();
    //void print();
};
OvernightDelivery::OvernightDelivery(){cost_of_shipping = 0;}
OvernightDelivery::OvernightDelivery(Packages p, int da, int m, int y)
{
    p1 = p;
    cost_of_shipping = 3*((400*p.getPackageWeight()) + (2.02*(p.getPackageHeight()*p.getPackageLength()*p.getPackageWidth())));
    d.setDay(da);
    d.setMonth(m);
    d.setYear(y);
    // setCostofShipping(cost);
    //d.add_one_day();
}
double OvernightDelivery::getCos(){return cost_of_shipping;}
Date OvernightDelivery::getDate(){return d;}
string OvernightDelivery:: getName(){return p1.getCustomerName();}

class ThreeDayDelivery: public Packages
{
    double cost_of_shipping;
    protected:
    Date d;
    Packages p1;
    public:
    ThreeDayDelivery();
    ThreeDayDelivery(Packages p, int da, int m, int y);
    double getCos();
    Date getDate();
    string getName();
    //void print();
};
ThreeDayDelivery::ThreeDayDelivery(){cost_of_shipping = 0;}
ThreeDayDelivery::ThreeDayDelivery(Packages p, int da, int m, int y)
{
    p1 = p;
    cost_of_shipping = 2.5*((400*p.getPackageWeight()) + (2.02*(p.getPackageHeight()*p.getPackageLength()*p.getPackageWidth())));
    d.setDay(da);
    d.setMonth(m);
    d.setYear(y);
    // setCostofShipping(cost);
    //d.add_three_days();
}
double ThreeDayDelivery::getCos(){return cost_of_shipping;}
Date ThreeDayDelivery::getDate(){return d;}
string ThreeDayDelivery:: getName(){return p1.getCustomerName();}

class SevenDayDelivery: public Packages
{
    double cost_of_shipping;
    protected:
    Date d;
    Packages p1;
    public:
    SevenDayDelivery();
    SevenDayDelivery(Packages p, int da, int m, int y);
    double getCos();
    Date getDate();
    string getName();
    //void print();
};
SevenDayDelivery::SevenDayDelivery(){cost_of_shipping = 0;}
SevenDayDelivery::SevenDayDelivery(Packages p, int da, int m, int y)
{
    p1 = p;
    cost_of_shipping = 2*((400*p.getPackageWeight()) + (2.02*(p.getPackageHeight()*p.getPackageLength()*p.getPackageWidth())));
    d.setDay(da);
    d.setMonth(m);
    d.setYear(y);
    // setCostofShipping(cost);
    //d.add_seven_days();
}
double SevenDayDelivery::getCos(){return cost_of_shipping;}
Date SevenDayDelivery::getDate(){return d;}
string SevenDayDelivery:: getName(){return p1.getCustomerName();}

class Admin
{
    protected:
    int package_tracker_on, package_tracker_sdard, package_tracker_td, package_tracker_sday;
    OvernightDelivery* overnight;
    StandardDelivery* standard;
    ThreeDayDelivery* threeday;
    SevenDayDelivery* sevenday;
    Date ad_date;
    public:
    Admin();
    void add_parcel(Packages p, int choice, int da, int m, int y);
    Date getDate();
    void print_in_transit();
    void oneDay();
    void threeDay();
    void sevenDay();
    void fifteenDay();
    ~Admin();
};

Admin::Admin(){overnight = NULL; threeday = NULL; sevenday = NULL; standard = NULL; package_tracker_on=package_tracker_sdard=package_tracker_sday=package_tracker_td=0;}
void Admin::add_parcel(Packages p, int choice, int da, int m, int y)
{
    if(choice==1)
    {
        StandardDelivery sd(p,da,m,y);
        //cout << sd.getCos() << endl;
        if(package_tracker_sdard==0)
        {
            //cout << "Hello123" << endl;
            package_tracker_sdard++;
            standard = new StandardDelivery[package_tracker_sdard];
            *(standard+(package_tracker_sdard-1)) = sd;
            //cout << standard[package_tracker_sdard-1].getCos() << endl;
            //package_tracker_sdard++;
            //cout << "Hello1" << endl; 
        }
        else
        {
            package_tracker_sdard++;
            StandardDelivery* sdtemp = new StandardDelivery[package_tracker_sdard];
            for(int i=0; i<package_tracker_sdard-1; i++)
            {
                *(sdtemp+i) = *(standard+i);
            }
            //package_tracker_sdard++;
            *(sdtemp+(package_tracker_sdard-1)) = sd;
            //cout << "Hello" << endl;
            delete[] standard;
            standard = sdtemp;
        }
    }
    else if(choice==2)
    {
        OvernightDelivery o(p,da,m,y);
        if(package_tracker_on==0)
        {
            package_tracker_on++;
            overnight = new OvernightDelivery[package_tracker_on];
            *(overnight+(package_tracker_on-1)) = o;
        }
        else
        {
            package_tracker_on++;
            OvernightDelivery* otemp = new OvernightDelivery[package_tracker_on];
            for(int i=0; i<package_tracker_on-1; i++)
            {
                *(otemp+i) = *(overnight+i);
            }
            //package_tracker_sdard++;
            *(otemp+(package_tracker_on-1)) = o;
            //cout << "Hello" << endl;
            delete[] overnight;
            overnight = otemp;
        }
    }
    else if(choice==3)
    {
        ThreeDayDelivery t(p,da,m,y);
        if(package_tracker_td==0)
        {
            package_tracker_td++;
            threeday = new ThreeDayDelivery[package_tracker_td];
            *(threeday+(package_tracker_td-1)) = t;
        }
        else
        {
            package_tracker_td++;
            ThreeDayDelivery* tdtemp = new ThreeDayDelivery[package_tracker_td];
            for(int i=0; i<package_tracker_td-1; i++)
            {
                *(tdtemp+i) = *(threeday+i);
            }
            *(tdtemp+(package_tracker_td-1)) = t;
            delete[] threeday;
            threeday = tdtemp;
        }
    }
    else if(choice==4)
    {
        SevenDayDelivery sday(p,da,m,y);
        if(package_tracker_sday==0)
        {
            package_tracker_sday++;
            sevenday = new SevenDayDelivery[package_tracker_sday];
            *(sevenday+(package_tracker_sday-1)) = sday;
        }
        else
        {
            package_tracker_sday++;
            SevenDayDelivery* stemp = new SevenDayDelivery[package_tracker_sday];
            for(int i=0;i<package_tracker_sday-1;i++)
            {
                *(stemp+i) = *(sevenday+i);
            }
            *(stemp+(package_tracker_sday-1)) = sday;
            delete[] sevenday;
            sevenday = stemp;
        }
    }
}

Date Admin:: getDate()
{
    return ad_date;
}

void Admin::print_in_transit()
{
    if(package_tracker_sdard==0)
    {
        cout << endl;
        cout << endl;
        cout << "No packages in standard delivery transit!!" << endl;
        cout << "Admin date: ";
        ad_date.print();
        cout << endl;
    }
    else
    {
        cout << endl << "\tSTANDARD SHIPPING PACKAGES: " << endl;
        for(int i=0; i<package_tracker_sdard; i++)
        {
            Date temp = standard[i].getDate();
            temp.add_fifteen_days();
            cout << "The customer name is: ";
            cout << standard[i].getName() << endl;
            cout << "The cost of shipping is: ";
            cout << standard[i].getCos() << endl;
            cout << "The date of dispatch is: ";
            standard[i].getDate().print();
            cout << "Date of delivery is: ";
            temp.print();
            cout << "Admin date: ";
            ad_date.print();
            cout << endl;
        }
    }
    if(package_tracker_on==0)
    {
        cout << endl << endl;
        cout << "No packages in Overnight Delivery Transit!!" << endl;
        cout << "Admin date: ";
        ad_date.print();
        cout << endl;

    }
    else
    {
        cout << endl << "\tOVERNIGHT SHIPPING PACKAGES: " << endl;
        for(int i=0; i<package_tracker_on; i++)
        {
            Date temp = overnight[i].getDate();
            temp.add_one_day();
            cout << "The customer name is: ";
            cout << overnight[i].getName() << endl;
            cout << "The cost of shipping is: ";
            cout << overnight[i].getCos() << endl;
            cout << "The date of dispatch is: ";
            overnight[i].getDate().print();
            cout << "Date of delivery is: ";
            temp.print();
            cout << "Admin date: ";
            ad_date.print();
            cout << endl;
        }
    }
    if(package_tracker_td==0)
    {
        cout << endl << endl;
        cout << "No packages in Threeday Delivery Transit!!" << endl;
        cout << "Admin date: ";
        ad_date.print();
        cout << endl;
    }
    else
    {
        cout << endl << "\tTHREEDAY SHIPPING PACKAGES: " << endl;
        for(int i=0; i<package_tracker_td; i++)
        {
            Date temp = threeday[i].getDate();
            temp.add_three_days();
            cout << "The customer name is: ";
            cout << threeday[i].getName() << endl;
            cout << "The cost of shipping is: ";
            cout << threeday[i].getCos() << endl;
            cout << "The date of dispatch is: ";
            threeday[i].getDate().print();
            cout << "Date of delivery is: ";
            temp.print();
            cout << "Admin date: ";
            ad_date.print();
            cout << endl;
        }
    }
    if(package_tracker_sday==0)
    {
        cout << endl << endl;
        cout << "No packages in Sevenday Delivery Transit!!" << endl;
        cout << "Admin date: ";
        ad_date.print();
        cout << endl;
    }
    else
    {
        cout << endl << "\tSEVENDAY SHIPPING PACKAGES: " << endl;
        for(int i=0; i<package_tracker_sday; i++)
        {
            Date temp = sevenday[i].getDate();
            temp.add_seven_days();
            cout << "The customer name is: ";
            cout << sevenday[i].getName() << endl;
            cout << "The cost of shipping is: ";
            cout << sevenday[i].getCos() << endl;
            cout << "The date of dispatch is: ";
            sevenday[i].getDate().print();
            cout << "Date of delivery is: ";
            temp.print();
            cout << "Admin date: ";
            ad_date.print();
            cout << endl;
        }
    }
}

void Admin::oneDay()
{
    int counteron = package_tracker_on;
    int countersdard = package_tracker_sdard;
    int countersday = package_tracker_sday;
    int countertd = package_tracker_td;
    ad_date.add_one_day();
    if(package_tracker_sdard%2==0)
    {
        for(int i=0; i<package_tracker_sdard; i++)
        {
            if((ad_date.getDay()-standard[i].getDate().getDay() >=15) && ad_date.getMonth()==standard[i].getDate().getMonth() && ad_date.getYear()==standard[i].getDate().getYear())
            {
                for(int j=i; j+1<countersdard;j++)
                {
                    standard[j] = standard[j+1];
                }
                package_tracker_sdard--;
            }
            if(package_tracker_sdard==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-standard[i+1].getDate().getDay() >=1) && ad_date.getMonth()==standard[i+1].getDate().getMonth() && ad_date.getYear()==standard[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sdard=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_sdard; i++)
        {
            if((ad_date.getDay()-standard[i].getDate().getDay() >=15) && ad_date.getMonth()==standard[i].getDate().getMonth() && ad_date.getYear()==standard[i].getDate().getYear())
            {
                for(int j=i; j+1<countersdard;j++)
                {
                    standard[j] = standard[j+1];
                }
                package_tracker_sdard--;
            }
            if(package_tracker_sdard==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-standard[i+1].getDate().getDay() >=1) && ad_date.getMonth()==standard[i+1].getDate().getMonth() && ad_date.getYear()==standard[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sdard=0;
                }
            }
        }
    }

    if(package_tracker_on%2==0)
    {
        for(int i=0; i<package_tracker_on; i++)
        {
            if((ad_date.getDay()-overnight[i].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i].getDate().getMonth() && ad_date.getYear()==overnight[i].getDate().getYear())
            {
                for(int j=i; j+1<counteron;j++)
                {
                    overnight[j] = overnight[j+1];
                }
                package_tracker_on--;
            }
            if(package_tracker_on==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-overnight[i+1].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i+1].getDate().getMonth() && ad_date.getYear()==overnight[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_on=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_on; i++)
        {
            if((ad_date.getDay()-overnight[i].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i].getDate().getMonth() && ad_date.getYear()==overnight[i].getDate().getYear())
            {
                for(int j=i; j+1<counteron;j++)
                {
                    overnight[j] = overnight[j+1];
                }
                package_tracker_on--;
            }
            if(package_tracker_on==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-overnight[i+1].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i+1].getDate().getMonth() && ad_date.getYear()==overnight[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_on=0;
                }
            }
        }
    }
    if(package_tracker_td%2==0)
    {
        for(int i=0; i<package_tracker_td; i++)
        {
            if((ad_date.getDay()-threeday[i].getDate().getDay() >=3) && ad_date.getMonth()==threeday[i].getDate().getMonth() && ad_date.getYear()==threeday[i].getDate().getYear())
            {
                for(int j=i; j+1<countertd;j++)
                {
                    threeday[j] = threeday[j+1];
                }
                package_tracker_td--;
            }
            if(package_tracker_td==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-threeday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==threeday[i+1].getDate().getMonth() && ad_date.getYear()==threeday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_td=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_td; i++)
        {
            if((ad_date.getDay()-threeday[i].getDate().getDay() >=3) && ad_date.getMonth()==threeday[i].getDate().getMonth() && ad_date.getYear()==threeday[i].getDate().getYear())
            {
                for(int j=i; j+1<countertd;j++)
                {
                    threeday[j] = threeday[j+1];
                }
                package_tracker_td--;
            }
            if(package_tracker_td==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-threeday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==threeday[i+1].getDate().getMonth() && ad_date.getYear()==threeday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_td=0;
                }
            }
        }
    }
    if(package_tracker_sday%2==0)
    {
        for(int i=0; i<package_tracker_sday; i++)
        {
            if((ad_date.getDay()-sevenday[i].getDate().getDay() >=7) && ad_date.getMonth()==sevenday[i].getDate().getMonth() && ad_date.getYear()==sevenday[i].getDate().getYear())
            {
                for(int j=i; j+1<countersday;j++)
                {
                    sevenday[j] = sevenday[j+1];
                }
                package_tracker_sday--;
            }
            if(package_tracker_td==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-sevenday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==sevenday[i+1].getDate().getMonth() && ad_date.getYear()==sevenday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sday=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_sday; i++)
        {
            if((ad_date.getDay()-sevenday[i].getDate().getDay() >=7) && ad_date.getMonth()==sevenday[i].getDate().getMonth() && ad_date.getYear()==sevenday[i].getDate().getYear())
            {
                for(int j=i; j+1<countersday;j++)
                {
                    sevenday[j] = sevenday[j+1];
                }
                package_tracker_sday--;
            }
            if(package_tracker_td==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-sevenday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==sevenday[i+1].getDate().getMonth() && ad_date.getYear()==sevenday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sday=0;
                }
            }
        }
    }
}

void Admin::threeDay()
{
    int counteron = package_tracker_on;
    int countersdard = package_tracker_sdard;
    int countersday = package_tracker_sday;
    int countertd = package_tracker_td;
    ad_date.add_three_days();
    if(package_tracker_sdard%2==0)
    {
        for(int i=0; i<package_tracker_sdard; i++)
        {
            if((ad_date.getDay()-standard[i].getDate().getDay() >=15) && ad_date.getMonth()==standard[i].getDate().getMonth() && ad_date.getYear()==standard[i].getDate().getYear())
            {
                for(int j=i; j+1<countersdard;j++)
                {
                    standard[j] = standard[j+1];
                }
                package_tracker_sdard--;
            }
            if(package_tracker_sdard==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-standard[i+1].getDate().getDay() >=1) && ad_date.getMonth()==standard[i+1].getDate().getMonth() && ad_date.getYear()==standard[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sdard=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_sdard; i++)
        {
            if((ad_date.getDay()-standard[i].getDate().getDay() >=15) && ad_date.getMonth()==standard[i].getDate().getMonth() && ad_date.getYear()==standard[i].getDate().getYear())
            {
                for(int j=i; j+1<countersdard;j++)
                {
                    standard[j] = standard[j+1];
                }
                package_tracker_sdard--;
            }
            if(package_tracker_sdard==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-standard[i+1].getDate().getDay() >=1) && ad_date.getMonth()==standard[i+1].getDate().getMonth() && ad_date.getYear()==standard[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sdard=0;
                }
            }
        }
    }

    if(package_tracker_on%2==0)
    {
        for(int i=0; i<package_tracker_on; i++)
        {
            if((ad_date.getDay()-overnight[i].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i].getDate().getMonth() && ad_date.getYear()==overnight[i].getDate().getYear())
            {
                for(int j=i; j+1<counteron;j++)
                {
                    overnight[j] = overnight[j+1];
                }
                package_tracker_on--;
            }
            if(package_tracker_on==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-overnight[i+1].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i+1].getDate().getMonth() && ad_date.getYear()==overnight[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_on=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_on; i++)
        {
            if((ad_date.getDay()-overnight[i].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i].getDate().getMonth() && ad_date.getYear()==overnight[i].getDate().getYear())
            {
                for(int j=i; j+1<counteron;j++)
                {
                    overnight[j] = overnight[j+1];
                }
                package_tracker_on--;
            }
            if(package_tracker_on==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-overnight[i+1].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i+1].getDate().getMonth() && ad_date.getYear()==overnight[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_on=0;
                }
            }
        }
    }
    if(package_tracker_td%2==0)
    {
        for(int i=0; i<package_tracker_td; i++)
        {
            if((ad_date.getDay()-threeday[i].getDate().getDay() >=3) && ad_date.getMonth()==threeday[i].getDate().getMonth() && ad_date.getYear()==threeday[i].getDate().getYear())
            {
                for(int j=i; j+1<countertd;j++)
                {
                    threeday[j] = threeday[j+1];
                }
                package_tracker_td--;
            }
            if(package_tracker_td==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-threeday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==threeday[i+1].getDate().getMonth() && ad_date.getYear()==threeday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_td=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_td; i++)
        {
            if((ad_date.getDay()-threeday[i].getDate().getDay() >=3) && ad_date.getMonth()==threeday[i].getDate().getMonth() && ad_date.getYear()==threeday[i].getDate().getYear())
            {
                for(int j=i; j+1<countertd;j++)
                {
                    threeday[j] = threeday[j+1];
                }
                package_tracker_td--;
            }
            if(package_tracker_td==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-threeday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==threeday[i+1].getDate().getMonth() && ad_date.getYear()==threeday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_td=0;
                }
            }
        }
    }
    if(package_tracker_sday%2==0)
    {
        for(int i=0; i<package_tracker_sday; i++)
        {
            if((ad_date.getDay()-sevenday[i].getDate().getDay() >=7) && ad_date.getMonth()==sevenday[i].getDate().getMonth() && ad_date.getYear()==sevenday[i].getDate().getYear())
            {
                for(int j=i; j+1<countersday;j++)
                {
                    sevenday[j] = sevenday[j+1];
                }
                package_tracker_sday--;
            }
            if(package_tracker_td==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-sevenday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==sevenday[i+1].getDate().getMonth() && ad_date.getYear()==sevenday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sday=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_sday; i++)
        {
            if((ad_date.getDay()-sevenday[i].getDate().getDay() >=7) && ad_date.getMonth()==sevenday[i].getDate().getMonth() && ad_date.getYear()==sevenday[i].getDate().getYear())
            {
                for(int j=i; j+1<countersday;j++)
                {
                    sevenday[j] = sevenday[j+1];
                }
                package_tracker_sday--;
            }
            if(package_tracker_td==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-sevenday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==sevenday[i+1].getDate().getMonth() && ad_date.getYear()==sevenday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sday=0;
                }
            }
        }
    }
}

void Admin::sevenDay()
{
    int counteron = package_tracker_on;
    int countersdard = package_tracker_sdard;
    int countersday = package_tracker_sday;
    int countertd = package_tracker_td;
    ad_date.add_seven_days();
    if(package_tracker_sdard%2==0)
    {
        for(int i=0; i<package_tracker_sdard; i++)
        {
            if((ad_date.getDay()-standard[i].getDate().getDay() >=15) && ad_date.getMonth()==standard[i].getDate().getMonth() && ad_date.getYear()==standard[i].getDate().getYear())
            {
                for(int j=i; j+1<countersdard;j++)
                {
                    standard[j] = standard[j+1];
                }
                package_tracker_sdard--;
            }
            if(package_tracker_sdard==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-standard[i+1].getDate().getDay() >=1) && ad_date.getMonth()==standard[i+1].getDate().getMonth() && ad_date.getYear()==standard[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sdard=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_sdard; i++)
        {
            if((ad_date.getDay()-standard[i].getDate().getDay() >=15) && ad_date.getMonth()==standard[i].getDate().getMonth() && ad_date.getYear()==standard[i].getDate().getYear())
            {
                for(int j=i; j+1<countersdard;j++)
                {
                    standard[j] = standard[j+1];
                }
                package_tracker_sdard--;
            }
            if(package_tracker_sdard==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-standard[i+1].getDate().getDay() >=1) && ad_date.getMonth()==standard[i+1].getDate().getMonth() && ad_date.getYear()==standard[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sdard=0;
                }
            }
        }
    }

    if(package_tracker_on%2==0)
    {
        for(int i=0; i<package_tracker_on; i++)
        {
            if((ad_date.getDay()-overnight[i].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i].getDate().getMonth() && ad_date.getYear()==overnight[i].getDate().getYear())
            {
                for(int j=i; j+1<counteron;j++)
                {
                    overnight[j] = overnight[j+1];
                }
                package_tracker_on--;
            }
            if(package_tracker_on==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-overnight[i+1].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i+1].getDate().getMonth() && ad_date.getYear()==overnight[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_on=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_on; i++)
        {
            if((ad_date.getDay()-overnight[i].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i].getDate().getMonth() && ad_date.getYear()==overnight[i].getDate().getYear())
            {
                for(int j=i; j+1<counteron;j++)
                {
                    overnight[j] = overnight[j+1];
                }
                package_tracker_on--;
            }
            if(package_tracker_on==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-overnight[i+1].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i+1].getDate().getMonth() && ad_date.getYear()==overnight[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_on=0;
                }
            }
        }
    }
    if(package_tracker_td%2==0)
    {
        for(int i=0; i<package_tracker_td; i++)
        {
            if((ad_date.getDay()-threeday[i].getDate().getDay() >=3) && ad_date.getMonth()==threeday[i].getDate().getMonth() && ad_date.getYear()==threeday[i].getDate().getYear())
            {
                for(int j=i; j+1<countertd;j++)
                {
                    threeday[j] = threeday[j+1];
                }
                package_tracker_td--;
            }
            if(package_tracker_td==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-threeday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==threeday[i+1].getDate().getMonth() && ad_date.getYear()==threeday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_td=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_td; i++)
        {
            if((ad_date.getDay()-threeday[i].getDate().getDay() >=3) && ad_date.getMonth()==threeday[i].getDate().getMonth() && ad_date.getYear()==threeday[i].getDate().getYear())
            {
                for(int j=i; j+1<countertd;j++)
                {
                    threeday[j] = threeday[j+1];
                }
                package_tracker_td--;
            }
            if(package_tracker_td==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-threeday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==threeday[i+1].getDate().getMonth() && ad_date.getYear()==threeday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_td=0;
                }
            }
        }
    }
    if(package_tracker_sday%2==0)
    {
        for(int i=0; i<package_tracker_sday; i++)
        {
            if((ad_date.getDay()-sevenday[i].getDate().getDay() >=7) && ad_date.getMonth()==sevenday[i].getDate().getMonth() && ad_date.getYear()==sevenday[i].getDate().getYear())
            {
                for(int j=i; j+1<countersday;j++)
                {
                    sevenday[j] = sevenday[j+1];
                }
                package_tracker_sday--;
            }
            if(package_tracker_td==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-sevenday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==sevenday[i+1].getDate().getMonth() && ad_date.getYear()==sevenday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sday=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_sday; i++)
        {
            if((ad_date.getDay()-sevenday[i].getDate().getDay() >=7) && ad_date.getMonth()==sevenday[i].getDate().getMonth() && ad_date.getYear()==sevenday[i].getDate().getYear())
            {
                for(int j=i; j+1<countersday;j++)
                {
                    sevenday[j] = sevenday[j+1];
                }
                package_tracker_sday--;
            }
            if(package_tracker_td==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-sevenday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==sevenday[i+1].getDate().getMonth() && ad_date.getYear()==sevenday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sday=0;
                }
            }
        }
    }
}

void Admin::fifteenDay()
{
    int counteron = package_tracker_on;
    int countersdard = package_tracker_sdard;
    int countersday = package_tracker_sday;
    int countertd = package_tracker_td;
    ad_date.add_fifteen_days();
    if(package_tracker_sdard%2==0)
    {
        for(int i=0; i<package_tracker_sdard; i++)
        {
            if((ad_date.getDay()-standard[i].getDate().getDay() >=15) && ad_date.getMonth()==standard[i].getDate().getMonth() && ad_date.getYear()==standard[i].getDate().getYear())
            {
                for(int j=i; j+1<countersdard;j++)
                {
                    standard[j] = standard[j+1];
                }
                package_tracker_sdard--;
            }
            if(package_tracker_sdard==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-standard[i+1].getDate().getDay() >=1) && ad_date.getMonth()==standard[i+1].getDate().getMonth() && ad_date.getYear()==standard[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sdard=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_sdard; i++)
        {
            if((ad_date.getDay()-standard[i].getDate().getDay() >=15) && ad_date.getMonth()==standard[i].getDate().getMonth() && ad_date.getYear()==standard[i].getDate().getYear())
            {
                for(int j=i; j+1<countersdard;j++)
                {
                    standard[j] = standard[j+1];
                }
                package_tracker_sdard--;
            }
            if(package_tracker_sdard==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-standard[i+1].getDate().getDay() >=1) && ad_date.getMonth()==standard[i+1].getDate().getMonth() && ad_date.getYear()==standard[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sdard=0;
                }
            }
        }
    }

    if(package_tracker_on%2==0)
    {
        for(int i=0; i<package_tracker_on; i++)
        {
            if((ad_date.getDay()-overnight[i].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i].getDate().getMonth() && ad_date.getYear()==overnight[i].getDate().getYear())
            {
                for(int j=i; j+1<counteron;j++)
                {
                    overnight[j] = overnight[j+1];
                }
                package_tracker_on--;
            }
            if(package_tracker_on==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-overnight[i+1].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i+1].getDate().getMonth() && ad_date.getYear()==overnight[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_on=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_on; i++)
        {
            if((ad_date.getDay()-overnight[i].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i].getDate().getMonth() && ad_date.getYear()==overnight[i].getDate().getYear())
            {
                for(int j=i; j+1<counteron;j++)
                {
                    overnight[j] = overnight[j+1];
                }
                package_tracker_on--;
            }
            if(package_tracker_on==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-overnight[i+1].getDate().getDay() >=1) && ad_date.getMonth()==overnight[i+1].getDate().getMonth() && ad_date.getYear()==overnight[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_on=0;
                }
            }
        }
    }
    if(package_tracker_td%2==0)
    {
        for(int i=0; i<package_tracker_td; i++)
        {
            if((ad_date.getDay()-threeday[i].getDate().getDay() >=3) && ad_date.getMonth()==threeday[i].getDate().getMonth() && ad_date.getYear()==threeday[i].getDate().getYear())
            {
                for(int j=i; j+1<countertd;j++)
                {
                    threeday[j] = threeday[j+1];
                }
                package_tracker_td--;
            }
            if(package_tracker_td==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-threeday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==threeday[i+1].getDate().getMonth() && ad_date.getYear()==threeday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_td=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_td; i++)
        {
            if((ad_date.getDay()-threeday[i].getDate().getDay() >=3) && ad_date.getMonth()==threeday[i].getDate().getMonth() && ad_date.getYear()==threeday[i].getDate().getYear())
            {
                for(int j=i; j+1<countertd;j++)
                {
                    threeday[j] = threeday[j+1];
                }
                package_tracker_td--;
            }
            if(package_tracker_td==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-threeday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==threeday[i+1].getDate().getMonth() && ad_date.getYear()==threeday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_td=0;
                }
            }
        }
    }
    if(package_tracker_sday%2==0)
    {
        for(int i=0; i<package_tracker_sday; i++)
        {
            if((ad_date.getDay()-sevenday[i].getDate().getDay() >=7) && ad_date.getMonth()==sevenday[i].getDate().getMonth() && ad_date.getYear()==sevenday[i].getDate().getYear())
            {
                for(int j=i; j+1<countersday;j++)
                {
                    sevenday[j] = sevenday[j+1];
                }
                package_tracker_sday--;
            }
            if(package_tracker_td==(i+1))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-sevenday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==sevenday[i+1].getDate().getMonth() && ad_date.getYear()==sevenday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sday=0;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<package_tracker_sday; i++)
        {
            if((ad_date.getDay()-sevenday[i].getDate().getDay() >=7) && ad_date.getMonth()==sevenday[i].getDate().getMonth() && ad_date.getYear()==sevenday[i].getDate().getYear())
            {
                for(int j=i; j+1<countersday;j++)
                {
                    sevenday[j] = sevenday[j+1];
                }
                package_tracker_sday--;
            }
            if(package_tracker_td==(i))
            {
                //cout << "Hello" << endl;
                if((ad_date.getDay()-sevenday[i+1].getDate().getDay() >=1) && ad_date.getMonth()==sevenday[i+1].getDate().getMonth() && ad_date.getYear()==sevenday[i+1].getDate().getYear())
                {
                    //cout << "ibiibi" << endl;
                    package_tracker_sday=0;
                }
            }
        }
    }
}

Admin::~Admin()
{
    delete[] overnight;
    delete[] standard;
    delete[] threeday;
    delete[] sevenday;
}


void addPackage(string cn, string sa, string da, string zc, double pl, double ph, double pw, double pwei, int day, int mon, int y, Admin admin)
{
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
        cout << "Enter day of dispatch: ";
        cin >> day;
        cout << "Enter month of dispatch: ";
        cin >> mon;
        cout << "Enter year of dispatch: ";
        cin >> y;
        Packages p(cn,sa,da,zc,pl,ph,pw,pwei);
        cout << endl;
        cout << "\tWhich delivery option do you want?" << endl;
        cout << "\t1.Standard shipping" << endl;
        cout << "\t2.Overnight Shipping" << endl;
        cout << "\t3.Threeday shipping" << endl;
        cout << "\t4.Sevenday shipping" << endl;
        string option;
        cout << "Enter choice: ";
        cin >> option;
        if(option=="1")
        {
            admin.add_parcel(p,1,day,mon,y);
        }
        else if(option=="2")
        {
            admin.add_parcel(p,2,day,mon,y);
        }
        else if(option=="3")
        {
            admin.add_parcel(p,3,day,mon,y);
        }
        else if(option=="4")
        {
            admin.add_parcel(p,4,day,mon,y);
        }
}