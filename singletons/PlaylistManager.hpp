#ifndef PLAYLIST_MANAGER_HPP
#define PLAYLIST_MANAGER_HPP

#include <iostream>
#include <vector>
#include <map>
#include "../models/Playlist.hpp"
#include "../interfaces/IPlaylistStrategy.hpp"
#include "../enums/PlaylistStrategyEnum.hpp"
#include "../strategies/SequentialPlaylistStrategy.hpp"
#include "../strategies/RandomPlaylistStrategy.hpp"
using namespace std;

class PlaylistManager {
    vector<Playlist*> playlists;
    map<string, IPlaylistStrategy*> playlistStrategyHash;
    static PlaylistManager* instance;

    PlaylistManager() {}

    int getPlaylistIndex(string name) {
        int index = -1;
        for(int i = 0; i < playlists.size(); i++) {
            if(playlists[i]->getName() == name) {
                index = i;
                break;
            }
        }
        if(index == -1)
            cout << "Playlist named " << name << " not found!" << endl;
        return index;
    }
public:
    static PlaylistManager* getInstance() {
        if(instance == nullptr)
            instance = new PlaylistManager();
        return instance;
    }

    vector<Playlist*> getPlaylists() {
        return playlists;
    }

    void createPlaylist(string name) {
        playlists.push_back(new Playlist(name));
    }

    void deletePlaylist(string name) {
        int index = getPlaylistIndex(name);
        if(index == -1)
            return;
        playlists.erase(playlists.begin()+index);
    }

    void addSongToPlaylist(string name, Song* song) {
        int index = getPlaylistIndex(name);
        if(index == -1)
            return;
        playlists[index]->addSong(song);
    }

    void removeSongFromPlaylist(string name, Song* song) {
        int index = getPlaylistIndex(name);
        if(index == -1)
            return;
        playlists[index]->removeSong(song);
    }

    void setPlaylistStrategy(string name, PlaylistStrategyEnum playlistStrategyType) {
        int index = getPlaylistIndex(name);
        if(index == -1)
            return;
        if(playlistStrategyType == PlaylistStrategyEnum::SEQUENTIAL)
            playlistStrategyHash[name] = new SequentialPlaylistStrategy(playlists[index]);
        else if(playlistStrategyType == PlaylistStrategyEnum::RANDOM)
            playlistStrategyHash[name] = new RandomPlaylistStrategy(playlists[index]);
        else
            cout << "Invalid playlist strategy!" << endl;
    }

    Song* nextSong(string name) {
        if(!playlistStrategyHash.count(name)) {
            cout << "No playlist strategy found!" << endl;
            return nullptr;
        }
        return playlistStrategyHash[name]->nextSong();
    }

    Song* prevSong(string name) {
        if(!playlistStrategyHash.count(name)) {
            cout << "No playlist strategy found!" << endl;
            return nullptr;
        }
        return playlistStrategyHash[name]->prevSong();
    }
};

PlaylistManager* PlaylistManager::instance = nullptr;

#endif