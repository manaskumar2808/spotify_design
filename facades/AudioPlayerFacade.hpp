#ifndef AUDIO_PLAYER_FACADE_HPP
#define AUDIO_PLAYER_FACADE_HPP

#include "../singletons/DeviceManager.hpp"
#include "../singletons/PlaylistManager.hpp"
#include "../models/AudioEngine.hpp"
#include "../models/Song.hpp"
#include "../enums/AudioDeviceEnum.hpp"
#include "../enums/PlaylistStrategyEnum.hpp"

class AudioPlayerFacade {
    DeviceManager* deviceManager;
    AudioEngine* audioEngine;
    PlaylistManager* playlistManager;
public:
    AudioPlayerFacade() {
        audioEngine = new AudioEngine();
        deviceManager = DeviceManager::getInstance();
        playlistManager = PlaylistManager::getInstance();
    }

    void play(Song* song) {
        audioEngine->play(song);
        deviceManager->getAudioDevice()->playAudio();
    }

    void pause() {
        audioEngine->pause();
    }

    void setAudioDevice(AudioDeviceEnum audioDeviceType) {
        deviceManager->setAudioDevice(audioDeviceType);
    }

    void createPlaylist(string name) {
        playlistManager->createPlaylist(name);
    }

    void deletePlaylist(string name) {
        playlistManager->deletePlaylist(name);
    }

    void addSongToPlaylist(string name, Song* song) {
        playlistManager->addSongToPlaylist(name, song);
    }

    void removeSongFromPlaylist(string name, Song* song) {
        playlistManager->removeSongFromPlaylist(name, song);
    }

    void setPlaylistStrategy(string name, PlaylistStrategyEnum playlistStrategyType) {
        playlistManager->setPlaylistStrategy(name, playlistStrategyType);
    }

    void nextSong(string name) {
        Song* song = playlistManager->nextSong(name);
        play(song);
    }

    void prevSong(string name) {
        Song* song = playlistManager->prevSong(name);
        play(song);
    }
};

#endif