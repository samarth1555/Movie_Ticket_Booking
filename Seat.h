#ifndef SEAT_H
#define SEAT_H
#include <string>
using namespace std;
class Seat{
public:
    string seatId;
    string seatType;
    bool isBooked;

    Seat(string id,string type){
        seatId=id;
        seatType=type;
        isBooked=false;
    }

    bool bookSeat(){
        if(!isBooked){
            isBooked=true;
            return true;
        }
        return false;
    }
};
#endif
