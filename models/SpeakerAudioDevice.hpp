#ifndef SPEAKER_AUDIO_DEVICE_HPP
#define SPEAKER_AUDIO_DEVICE_HPP

#include <iostream>
using namespace std;

class SpeakerAudioDevice {
public:
    void playSpeakerAudio() {
        cout << "[Audio mode SPEAKER]" << endl;
    }
};

#endif