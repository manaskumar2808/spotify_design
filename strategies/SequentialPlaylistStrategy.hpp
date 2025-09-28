#ifndef SEQUENTIAL_PLAYLIST_STRATEGY_HPP
#define SEQUENTIAL_PLAYLIST_STRATEGY_HPP

#include "../interfaces/IPlaylistStrategy.hpp"
#include "../models/Song.hpp"
#include "../models/Playlist.hpp"

class SequentialPlaylistStrategy : public IPlaylistStrategy {
    Playlist* playlist;
    int index;
public:
    SequentialPlaylistStrategy(Playlist* playlist) {
        this->playlist = playlist;
        index = 0;
    }

    Song* nextSong() {
        int size = playlist->getSongs().size();
        if(size == 0) return nullptr;
        index = (index+1) % size;
        return playlist->getSongs()[index];
    }

    Song* prevSong() {
        int size = playlist->getSongs().size();
        if(size == 0) return nullptr;
        index = (index-1+size) % size;
        return playlist->getSongs()[index];
    }
};

#endif