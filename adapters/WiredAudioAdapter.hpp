#ifndef WIRED_AUDIO_ADAPTER_HPP
#define WIRED_AUDIO_ADAPTER_HPP

#include "../models/WiredAudioDevice.hpp"
#include "../interfaces/IAudioDevice.hpp"

class WiredAudioAdapter: public IAudioDevice {
    WiredAudioDevice* wiredAudioDevice;
public:
    WiredAudioAdapter(WiredAudioDevice* wiredAudioDevice) {
        this->wiredAudioDevice = wiredAudioDevice;
    }

    void playAudio() {
        wiredAudioDevice->playWiredAudio();
    }
};

#endif