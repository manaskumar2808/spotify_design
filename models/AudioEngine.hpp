#ifndef AUDIO_ENGINE_HPP
#define AUDIO_ENGINE_HPP

#include <iostream>
#include "Song.hpp"
using namespace std;

class AudioEngine {
    Song* currentSong;
    bool isPlaying;

public:
    Song* getCurrentSong() {
        return currentSong;
    }

    bool getIsPlaying() {
        return isPlaying;
    }

    void play(Song* song) {
        if(!currentSong || currentSong->getName() != song->getName()) {
            cout << "Started playing " << song->getName() << " by " << song->getArtist() << "\t";
            currentSong = song;
        } else if(isPlaying) {
            cout << "Already playing " << song->getName() << "\t";
        } else {
            cout << "Resumed playing " << song->getName() << " by " << song->getArtist() << "\t";
        }
        isPlaying = true;
    }

    void pause() {
        cout << "Paused " << currentSong->getName() << " by " << currentSong->getArtist() << endl;
        isPlaying = false;
    }
};

#endif