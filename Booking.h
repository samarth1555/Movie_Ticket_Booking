#ifndef BOOKING_H
#define BOOKING_H

#include <iostream>
#include <vector>
#include <ctime>
#include "Show.h"

using namespace std;

class Booking {
public:
    string bookingId;
    string customerName;
    string bookingTime;     // stores the time when booking was made
    Show* show;    // linked show (association)
    vector<Seat*> bookedSeats;// seats taken for this booking
    int totalPrice;

    Booking(string id,string name,Show* s){
        bookingId=id;
        customerName=name;
        show=s;
        totalPrice=0;

        time_t now=time(0);
        bookingTime=ctime(&now);
        bookingTime.pop_back();  // remove trailing newline
    }

    void addSeat(Seat* seat){
        if(!seat->isBooked){
            seat->isBooked=true;
            bookedSeats.push_back(seat);
            totalPrice+=(seat->seatType=="Premium")?200:150;
        }
    }

    void displayBooking(){
        cout<<"\n MOVIE TICKET BOOKING SYSTEM \n\n";

        cout<<"Movie: "<<show->movie->title
            <<" ("<<show->movie->genre<<") - "
            <<show->movie->duration<<" minutes\n";

        cout<<"Theater: "<<show->theater->name
            <<" - "<<show->theater->location<<endl;

        cout<<"Show Time: "<<show->startTime
            <<" to "<<show->endTime<<"\n\n";

        cout<<"Seats Booked:\n";
        for(auto seat:bookedSeats){
            cout<<"- "<<seat->seatId
                <<" ("<<seat->seatType<<") - ₹"
                <<(seat->seatType=="Premium"?200:150)<<endl;
        }

        cout<<"\nTotal Amount: ₹"<<totalPrice<<endl;
        cout<<"Booking ID: "<<bookingId<<endl;
        cout<<"Customer: "<<customerName<<endl;
        cout<<"Booking Time: "<<bookingTime<<endl;

        cout<<"\nEnjoy your movie!\n";
    }
};

#endif
