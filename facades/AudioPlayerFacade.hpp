#ifndef AUDIO_PLAYER_FACADE_HPP
#define AUDIO_PLAYER_FACADE_HPP

#include "../singletons/DeviceManager.hpp"
#include "../models/AudioEngine.hpp"
#include "../models/Song.hpp"
#include "../enums/AudioDeviceEnum.hpp"

class AudioPlayerFacade {
    DeviceManager* deviceManager;
    AudioEngine* audioEngine;

public:
    AudioPlayerFacade() {
        audioEngine = new AudioEngine();
        deviceManager = DeviceManager::getInstance();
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
};

#endif