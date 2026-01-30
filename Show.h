#ifndef SHOW_H
#define SHOW_H

#include <string>
#include "Movie.h"
#include "Theater.h"
using namespace std;

class Show {
public:
    string showId;
    Movie* movie;   // Association
    Theater* theater;  // Association
    string startTime;
    string endTime;   //  Added

    Show(string id, Movie* m, Theater* t, string start, string end) {
        showId = id;
        movie = m;
        theater = t;
        startTime = start;
        endTime = end;
    }
};

#endif
