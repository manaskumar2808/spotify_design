#ifndef SONG_HPP
#define SONG_HPP

#include <string>
using namespace std;

class Song {
    string name;
    string artist;

public:
    Song(string name, string artist) {
        this->name = name;
        this->artist = artist;
    }

    string getName() {
        return name;
    }

    string getArtist() {
        return artist;
    }
};

#endif