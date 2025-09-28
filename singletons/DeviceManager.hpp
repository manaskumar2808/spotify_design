#ifndef DEVICE_MANAGER_HPP
#define DEVICE_MANAGER_HPP

#include <iostream>
#include "../interfaces/IAudioDevice.hpp"
#include "../enums/AudioDeviceEnum.hpp"
#include "../adapters/BluetoothAudioAdapter.hpp"
#include "../models/BluetoothAudioDevice.hpp"
#include "../adapters/WiredAudioAdapter.hpp"
#include "../models/WiredAudioDevice.hpp"
#include "../adapters/SpeakerAudioAdapter.hpp"
#include "../models/SpeakerAudioDevice.hpp"
using namespace std;

class DeviceManager {
    IAudioDevice* audioDevice;
    static DeviceManager* instance;
    
    DeviceManager() {}
public:

    static DeviceManager* getInstance() {
        if(instance == nullptr)
            instance = new DeviceManager();
        return instance;
    }

    IAudioDevice* getAudioDevice() {
        return audioDevice;
    }

    void setAudioDevice(AudioDeviceEnum audioDeviceType) {
        if(audioDeviceType == AudioDeviceEnum::BLUETOOTH) {
            cout << "[SET Audio mode " << "BLUETOOTH" << "]" << endl;
            audioDevice = new BluetoothAudioAdapter(new BluetoothAudioDevice());
        } else if(audioDeviceType == AudioDeviceEnum::WIRED) {
            cout << "[SET Audio mode " << "WIRED" << "]" << endl;
            audioDevice = new WiredAudioAdapter(new WiredAudioDevice());
        } else if(audioDeviceType == AudioDeviceEnum::SPEAKER) {
            cout << "[SET Audio mode " << "SPEAKER" << "]" << endl;
            audioDevice = new SpeakerAudioAdapter(new SpeakerAudioDevice());
        }
        else
            cout << "[ERROR] Invalid audioDeviceType!" << endl;
    }
};

DeviceManager* DeviceManager::instance = nullptr;

#endif