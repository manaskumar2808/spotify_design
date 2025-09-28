#ifndef SPEAKER_AUDIO_ADAPTER_HPP
#define SPEAKER_AUDIO_ADAPTER_HPP

#include "../models/SpeakerAudioDevice.hpp"
#include "../interfaces/IAudioDevice.hpp"

class SpeakerAudioAdapter: public IAudioDevice {
    SpeakerAudioDevice* speakerAudioDevice;
public:
    SpeakerAudioAdapter(SpeakerAudioDevice* speakerAudioDevice) {
        this->speakerAudioDevice = speakerAudioDevice;
    }

    void playAudio() {
        speakerAudioDevice->playSpeakerAudio();
    }
};

#endif