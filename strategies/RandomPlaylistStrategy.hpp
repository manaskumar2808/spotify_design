#ifndef RANDOM_PLAYLIST_STRATEGY_HPP
#define RANDOM_PLAYLIST_STRATEGY_HPP

#include "../interfaces/IPlaylistStrategy.hpp"
#include "../models/Song.hpp"
#include "../models/Playlist.hpp"

class RandomPlaylistStrategy : public IPlaylistStrategy {
    Playlist* playlist;
    stack<Song*> history;
    vector<Song*> unplayedSongs;
public:
    RandomPlaylistStrategy(Playlist* playlist) {
        this->playlist = playlist;
        unplayedSongs = playlist->getSongs();
    }

    int generateRandomIndex() {
        int size = unplayedSongs.size();
        int l = 0, r = size-1;
        return l + rand() % (r-l+1);
    }

    Song* nextSong() {
        int size = unplayedSongs.size();
        if(size == 0) return nullptr;
        int nextUnplayedSongIndex = generateRandomIndex();
        Song* song = unplayedSongs[nextUnplayedSongIndex];
        unplayedSongs.erase(unplayedSongs.begin()+nextUnplayedSongIndex);
        history.push(song);
        return song;
    }

    Song* prevSong() {
        int size = history.size();
        if(size == 1) return nullptr;
        Song* currentSong = history.top();
        history.pop();
        Song* prevPlayedSong = history.top();
        unplayedSongs.push_back(currentSong);
        return prevPlayedSong;
    }
};

#endif