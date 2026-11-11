#pragma once

#include <raylib.h>

struct AudioController {
    AudioController() = default;
    ~AudioController();

    AudioController(const AudioController&) = delete;
    AudioController& operator=(const AudioController&) = delete;

    void Initialize();
    void Update();
    void PlayPickup();
    void PlayCoin();
    void Close();

private:
    Music backgroundMusic{};
    Sound pickupSound{};
    Sound coinSound{};
    bool audioDeviceInitialized = false;
    bool backgroundMusicLoaded = false;
    bool pickupSoundLoaded = false;
    bool coinSoundLoaded = false;
};