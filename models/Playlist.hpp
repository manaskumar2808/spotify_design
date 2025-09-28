#ifndef PLAYLIST_HPP
#define PLAYLIST_HPP

#include "Song.hpp"
#include <iostream>
#include <vector>
using namespace std;

class Playlist {
    string name;
    vector<Song*> songs;
public:
    Playlist(string name) {
        this->name = name;
    }

    string getName() {
        return name;
    }

    vector<Song*> getSongs() {
        return songs;
    }

    void addSong(Song* song) {
        for(Song* playlistSong : songs) {
            if(playlistSong->getName() == song->getName()) {
                cout << "Already added " << song->getName() << " to playlist " << name << endl;
                return;
            }
        }
        songs.push_back(song);
        cout << "Successfully added " << song->getName() << " to playlist " << name << endl;
    }

    void removeSong(Song* song) {
        int index = -1;
        for(int idx = 0; idx < songs.size(); idx++) {
            if(songs[idx]->getName() == song->getName()) {
                index = idx;
                break;
            }
        }

        if(index == -1) {
            cout << "Not found " << song->getName() << " in playlist " << name << endl;
            return;
        }

        songs.erase(songs.begin() + index);
        cout << "Successfully removed " << song->getName() << " from playlist " << name << endl;
    }
};

#endif