#include <iostream>

using namespace std;

class timeConverter
{
public:
    int hour, min, sec, totalSec;

    void setSecond(int s)
    {
        totalSec = s;
    }

    void getTime()
    {
        int h = totalSec / 3600;
        int m = (totalSec % 3600) / 60;
        int s = totalSec % 60;

        cout << "HH:MM:SS = " << h << ":" << m << ":" << s;
    }

    void setTime(int h, int m, int s)
    {
        hour = h;
        min = m;
        sec = s;
    }

    void getSecond()
    {
        int s = hour * 3600 + min * 60 + sec;
        cout << "Total Seconds = " << s << endl;
    }
};

int main()
{
    timeConverter time;
    int s, m, h, choice;

    cout << "\n1. Convert Seconds to HH:MM:SS";
    cout << "\n2. Convert HH:MM:SS to Seconds";
    cout << "\n\nEnter your choice (1 or 2): ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "Enter total seconds: ";
        cin >> s;

        time.setSecond(s);
        time.getTime();
        break;
    case 2:
        cout << "Enter hours: ";
        cin >> h;
        cout << "Enter minutes: ";
        cin >> m;
        cout << "Enter seconds: ";
        cin >> s;

        time.setTime(h, m, s);
        time.getSecond();
        break;
    default:
        cout << "Invalid choice!";
    }
    return 0;
}
