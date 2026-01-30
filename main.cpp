#include <iostream>
#include <vector>
#include "Movie.h"
#include "Seat.h"
#include "Theater.h"
#include "Show.h"
#include "Booking.h"
using namespace std;
// show current seat status
void displaySeats(Theater* theater){
    cout<<"\nSeat Status:\n";
    for(auto &seat:theater->seats){
        cout<<seat.seatId<<" ("<<seat.seatType<<") ";
        cout<<(seat.isBooked?" Booked":" Available")<<endl;
    }
}
int main(){
    cout<<" MOVIE TICKET BOOKING SYSTEM \n\n";

    // movies list
    vector<Movie> movies={
        {"M1","Avengers: Endgame","Action",181},
        {"M2","Inception","Sci-Fi",148},
        {"M3","Interstellar","Sci-Fi",169},
        {"M4","Joker","Drama",122},
        {"M5","Bahubali 2","Epic",167}
    };

    cout<<"Available Movies:\n";
    for(int i=0;i<movies.size();i++)
        cout<<i+1<<". "<<movies[i].title<<endl;

    int movieChoice;
    cout<<"\nSelect Movie: ";
    cin>>movieChoice;

    Movie* selectedMovie=&movies[movieChoice-1];

    // theaters list
    vector<Theater> theaters={
        {"T1","IMAX","Downtown"},
        {"T2","PVR Cinemas","City Mall"},
        {"T3","INOX","Central Plaza"}
    };

    cout<<"\nAvailable Theaters:\n";
    for(int i=0;i<theaters.size();i++)
        cout<<i+1<<". "<<theaters[i].name
            <<" - "<<theaters[i].location<<endl;

    int theaterChoice;
    cout<<"\nSelect Theater: ";
    cin>>theaterChoice;

    Theater* selectedTheater=&theaters[theaterChoice-1];

    // seats (composition)
    vector<string> premium={"A1","A2","A3","A4"};
    vector<string> normal={"B1","B2","B3","B4","C1","C2"};

    for(auto &s:premium) selectedTheater->addSeat(s,"Premium");
    for(auto &s:normal)  selectedTheater->addSeat(s,"Normal");

    // show timings
    vector<string> timings={"10:30","14:00","18:30","22:00"};

    cout<<"\nAvailable Show Timings:\n";
    for(int i=0;i<timings.size();i++)
        cout<<i+1<<". "<<timings[i]<<endl;

    int timeChoice;
    cout<<"\nSelect Show Timing: ";
    cin>>timeChoice;

    string startTime=timings[timeChoice-1];
    string endTime="After "+to_string(selectedMovie->duration)+" mins";

    Show show("S1",selectedMovie,selectedTheater,startTime,endTime);

    // customer details
    cin.ignore();
    string customerName;

    cout<<"\nEnter Customer Name: ";
    getline(cin,customerName);

    Booking booking("BK20231015001",customerName,&show);

    // booking process
    int seatCount;
    cout<<"\nHow many seats to book? ";
    cin>>seatCount;

    for(int i=0;i<seatCount;i++){
        displaySeats(selectedTheater);

        string seatId;
        cout<<"\nSelect Seat ID: ";
        cin>>seatId;

        Seat* seat=selectedTheater->getSeat(seatId);

        if(!seat){
            cout<<" Invalid Seat\n";
        }else if(seat->isBooked){
            cout<<" Seat already booked\n";
        }else{
            booking.addSeat(seat);
            cout<<" Seat booked\n";
        }
    }

    booking.displayBooking();
    return 0;
}

// g++ main.cpp -o movie
// ./movie
