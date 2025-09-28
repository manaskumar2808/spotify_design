#ifndef WIRED_AUDIO_DEVICE_HPP
#define WIRED_AUDIO_DEVICE_HPP

#include <iostream>
using namespace std;

class WiredAudioDevice {
public:
    void playWiredAudio() {
        cout << "[Audio mode WIRED]" << endl;
    }
};

#endif