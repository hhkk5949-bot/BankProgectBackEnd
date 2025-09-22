#pragma warning(disable : 4996)
#pragma once
#include <iostream>   
#include <string>     
#include <cmath>   
#include <cstdlib>
#include  "clsInputValidate.h"; 
#include  "clsString.h";
#include<iomanip>
#include <vector>
#include<cctype>
#include<fstream>
#include <ctime>   
using namespace std;

class clsDate
{

      struct today {
       
          int year;
        int mounth;
        int day;
        short hour;
        short meinut;
        short second;
};
    
   

    int _year;
    short _mounth;
    short _day;
  
public:
    today date;
    clsDate() {

    }
    
    clsDate(short day, short mounth, int year) {
        _year = year;
        _mounth = mounth;
        _day = day;

    }

    static  clsDate read_full_date() {
        clsDate date(0, 0, 0);
        date._day; cout << "\n please enter day : ";cin >> date._day;
        date._mounth; cout << "\n please enter mounth : ";cin >> date._mounth;
        date._year; cout << "\n please enter day : ";cin >> date._year;
        return date;
    }


    static bool is_leap_year(short year) {

        return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    }
    bool is_leap_year() {
        return is_leap_year(_year);
    }
    static  short number_of_day_in_month(short year, short month) {
        short arr_day[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
        return (month == 2) ? (is_leap_year(year) ? 29 : 28) : arr_day[month - 1];
    }
    short number_of_day_in_month() {
        return   number_of_day_in_month(_year, _mounth);
    }
    clsDate(short daysFromBeganingYear, int year) {
        short sum = 0;
        for (int i = 1;i <= 12;i++) {
            if (sum + number_of_day_in_month(year, i) < daysFromBeganingYear)
            {
                sum += number_of_day_in_month(year, i);
            }
            else {
                _year = year;
                _mounth = i;
                _day = daysFromBeganingYear - sum;
                break;
            }
        }
    }


    static short DayOfWeekOrder(short Day, short Month, int Year) {
        short a, y, m;
        a = (14 - Month) / 12;
        y = Year - a;
        m = Month + (12 * a) - 2;
        return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
    }
    short DayOfWeekOrder() {
        return DayOfWeekOrder(_day, _mounth, _year);
    }

    static bool is_date_equal(clsDate from, clsDate to) {
        return (from._year == to._year) ? (from._mounth == to._mounth) ?
            (from._day == to._day) ? true : false : false : false;
    }
    static bool isDate1beforeDate2(clsDate date1, clsDate date2) {
      return  (date2._year > date1._year) ? true : (date2._year == date1._year) ?
          (date2._mounth > date1._mounth) ? true
            : (date1._mounth == date2._mounth) ? 
          (date2._day > date1._day) ? true : false : false : false;

    }
    bool is_date_equal()
    {
        return   is_date_equal(*this, read_full_date());

    }
    static bool is_weekend_day(clsDate date) {
        return (DayOfWeekOrder(date._day, date._mounth, date._year) == 5 ||
            DayOfWeekOrder(date._day, date._mounth, date._year) == 6) ? true : false;
    }
    bool is_weekend_day() {
        return  is_weekend_day(clsDate(_year, _mounth, _day));
    }
    bool is_bussness_day(clsDate date) {
        return (!is_weekend_day(date)) ? true : false;
    }
    static  void swap_struct(clsDate& A, clsDate& B) {
        clsDate temp(0, 0, 0);
        temp._day = A._day;
        temp._mounth = A._mounth;
        temp._year = A._year;
        A._day = B._day;
        A._mounth = B._mounth;
        A._year = B._year;
        B._day = temp._day;
        B._mounth = temp._mounth;
        B._year = temp._year;
    }
    
  static void today_Date() {
       
        time_t t = time(0);
        tm* now = localtime(&t);
        short year = now->tm_year + 1900;
        short mounth = now->tm_mon + 1;
      short day = now->tm_mday;
      cout << day << "/" <<mounth << "/" <<year;
      
    }
 static today stToday_date() {
     today date;
     time_t t = time(0);
      tm* now = localtime(&t);
     date. year = now->tm_year + 1900;
     date. mounth = now->tm_mon + 1;
     date. day = now->tm_mday;
    date.hour= now->tm_hour;
    date.meinut= now->tm_min;
     date.second=now->tm_sec;
     return date;
  }
 static string nowDate() {
     return to_string(stToday_date().day) + " / " + to_string(stToday_date().mounth) + " / "
         + to_string(stToday_date().year) + " - " + to_string(stToday_date().hour) + ":" +
         to_string(stToday_date().meinut) + ":" + to_string(stToday_date().second);
}
  
      
    static void UTCtime() {
        time_t t = time(0);
        char* dt = ctime(&t);
    

        tm* gmtm = gmtime(&t);
        dt = asctime(gmtm);
        cout  << dt;
    }
    static void LocalTime() {


        time_t t = time(0);
        char* dt = ctime(&t);
        cout  << dt ;

    }

    static  void timeDiscribe() {
        time_t t = time(0);
        tm* now = localtime(&t);
        cout << "Year: " << now->tm_year + 1900 << endl;
        cout << "Month: " << now->tm_mon + 1 << endl;
        cout << "Day: " << now->tm_mday << endl;
        cout << "Hour: "   << now->tm_hour << endl;
        cout << "Min: "    << now->tm_min << endl;
        cout << "Second: " << now->tm_sec << endl;
        cout << "Week Day (Days since sunday): " << now->tm_wday << endl;
        cout << "Year Day (Days since Jan 1st): " << now->tm_yday << endl;
        cout << "hours of daylight savings:" << now->tm_isdst << endl;
    }


    static  bool isDateBetween(clsDate scerch, clsDate date1, clsDate date2) {
        if (!clsDate::isDate1beforeDate2(date1, date2)) {
            clsDate::swap_struct(date1, date2);
        }
        if (clsDate::isDate1beforeDate2(scerch, date2) && !clsDate::isDate1beforeDate2(scerch, date1)) {
            return true;
        }
        return  false;
    }
   

};


