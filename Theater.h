#ifndef THEATER_H
#define THEATER_H

#include <vector>
#include "Seat.h"
using namespace std;

class Theater{
public:
    string theaterId;
    string name;
    string location;
    vector<Seat> seats; // seats belong to this theater

    Theater(string id,string n,string loc){
        theaterId=id;
        name=n;
        location=loc;
    }

    void addSeat(string id,string type){
        seats.push_back(Seat(id,type));
    }

    Seat* getSeat(string id){
        for(auto &seat:seats){
            if(seat.seatId==id)
                return &seat;
        }
        return nullptr;
    }};
#endif
