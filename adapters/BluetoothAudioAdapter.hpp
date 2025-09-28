#ifndef BLUETOOTH_AUDIO_ADAPTER_HPP
#define BLUETOOTH_AUDIO_ADAPTER_HPP

#include "../models/BluetoothAudioDevice.hpp"
#include "../interfaces/IAudioDevice.hpp"

class BluetoothAudioAdapter: public IAudioDevice {
    BluetoothAudioDevice* bluetoothAudioDevice;
public:
    BluetoothAudioAdapter(BluetoothAudioDevice* bluetoothAudioDevice) {
        this->bluetoothAudioDevice = bluetoothAudioDevice;
    }

    void playAudio() {
        bluetoothAudioDevice->playBluetoothAudio();
    }
};

#endif