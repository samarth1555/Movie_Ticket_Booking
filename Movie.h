#ifndef MOVIE_H
#define MOVIE_H
#include <string>
using namespace std;

class Movie{
public:
    string movieId;
    string title;
    string genre;
    int duration;

    Movie(string id,string t,string g,int d){
        movieId=id;
        title=t;
        genre=g;
        duration=d;
    }
};
#endif
