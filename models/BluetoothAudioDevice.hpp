#ifndef BLUETOOTH_AUDIO_DEVICE_HPP
#define BLUETOOTH_AUDIO_DEVICE_HPP

#include <iostream>
using namespace std;

class BluetoothAudioDevice {
public:
    void playBluetoothAudio() {
        cout << "[Audio mode BLUETOOTH]" << endl;
    }
};

#endif