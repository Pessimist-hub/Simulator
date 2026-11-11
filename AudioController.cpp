#include "AudioController.hpp"

#include <stdexcept>
#include <string>

namespace {

void RequireAsset(bool loaded, const char* path) {
    if (!loaded) {
        throw std::runtime_error(std::string("Could not load audio asset: ") + path);
    }
}

} // namespace

AudioController::~AudioController() {
    Close();
}

void AudioController::Initialize() {
    if (audioDeviceInitialized) {
        return;
    }

    InitAudioDevice();
    if (!IsAudioDeviceReady()) {
        throw std::runtime_error("Could not initialize the audio device");
    }
    audioDeviceInitialized = true;

    try {
        backgroundMusic = LoadMusicStream("Assets/Audio/island_theme.wav");
        backgroundMusicLoaded = backgroundMusic.frameCount > 0;
        RequireAsset(backgroundMusicLoaded, "Assets/Audio/island_theme.wav");
        backgroundMusic.looping = true;

        pickupSound = LoadSound("Assets/Audio/trash_pickup.wav");
        pickupSoundLoaded = pickupSound.frameCount > 0;
        RequireAsset(pickupSoundLoaded, "Assets/Audio/trash_pickup.wav");

        coinSound = LoadSound("Assets/Audio/coin_reward.wav");
        coinSoundLoaded = coinSound.frameCount > 0;
        RequireAsset(coinSoundLoaded, "Assets/Audio/coin_reward.wav");

        SetMusicVolume(backgroundMusic, 0.28f);
        SetSoundVolume(pickupSound, 0.72f);
        SetSoundVolume(coinSound, 0.58f);
        PlayMusicStream(backgroundMusic);
    } catch (...) {
        Close();
        throw;
    }
}

void AudioController::Update() {
    if (backgroundMusicLoaded) {
        UpdateMusicStream(backgroundMusic);
    }
}

void AudioController::PlayPickup() {
    if (pickupSoundLoaded) {
        PlaySound(pickupSound);
    }
}

void AudioController::PlayCoin() {
    if (coinSoundLoaded) {
        PlaySound(coinSound);
    }
}

void AudioController::Close() {
    if (backgroundMusicLoaded) {
        StopMusicStream(backgroundMusic);
        UnloadMusicStream(backgroundMusic);
        backgroundMusicLoaded = false;
    }
    if (pickupSoundLoaded) {
        UnloadSound(pickupSound);
        pickupSoundLoaded = false;
    }
    if (coinSoundLoaded) {
        UnloadSound(coinSound);
        coinSoundLoaded = false;
    }
    if (audioDeviceInitialized) {
        CloseAudioDevice();
        audioDeviceInitialized = false;
    }
}