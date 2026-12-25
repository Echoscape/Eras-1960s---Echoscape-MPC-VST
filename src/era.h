// era.h - ERAs 1960s: the decade's built-in models and presets.
// Model names describe the gear's type and era; no trademarks or artist names are used.
// SPDX-License-Identifier: MIT
#pragma once

static const char* kEraName = "ERAs 1960s";
static constexpr char kEraUid[5] = "E9Sq";
//                                     In    Pitch  Dist   Delay  Mod    Amp   Cab   Dyn    Rev   Master
static const bool kEraDefaultOn[10] = { true, false, false, false, false, true, true, false, true, true };

using eras::ModelDef;
// Preamp v[]: saturation (0 clean, 1 valve, 2 transformer, 3 tape), low dB, mid dB, mid Hz, high dB, low-pass Hz
static const ModelDef kEraPreamps[8] = {
    { "Clean DI",          0, { 0, 0.0f, 0.0f, 1000.0f, 0.0f, 20000.0f } },
    { "Valve Desk '63",    1, { 1, 1.5f, 1.0f, 2500.0f, -1.5f, 14000.0f } },
    { "Transistor Desk",   2, { 2, 1.0f, 2.0f, 1600.0f, 0.5f, 17000.0f } },
    { "4-Track Tape In",   3, { 3, 2.0f, 0.0f, 1000.0f, -2.5f, 12000.0f } },
    { "Valve Mic Pre",     1, { 1, 2.0f, -1.0f, 600.0f, 1.5f, 16000.0f } },
    { "Detroit DI",        2, { 2, 2.0f, 2.0f, 900.0f, -1.0f, 12000.0f } },
    { "Bass Valve DI",     1, { 1, 4.0f, -2.0f, 500.0f, -3.0f, 8000.0f } },
    { "Nashville Desk",    1, { 1, 1.0f, 1.0f, 3000.0f, 1.0f, 15000.0f } },
};
// Mics: algo 0 none, 1 dynamic, 2 ribbon, 3 condenser, 4 room, 5 telephone, 6 tape room, 7 overhead
static const ModelDef kEraMics[8] = {
    { "No Mic", 0, {} }, { "Dynamic", 1, {} }, { "Ribbon", 2, {} }, { "Valve Condenser", 3, {} },
    { "Room Pair", 4, {} }, { "Telephone", 5, {} }, { "Tape Room", 6, {} }, { "Overhead", 7, {} },
};
// Distortion algos: 0 screamer, 1 blues od, 2 grit, 3 crunch, 4 big fuzz, 5 round fuzz, 6 octave fuzz,
// 7 bit wreck, 8 treble boost, 9 metal, 10 grunge, 11 wave fold, 12 clean boost
static const ModelDef kEraDists[8] = {
    { "Treble Booster", 8, {} }, { "Germanium Fuzz", 5, {} }, { "Brassy Fuzz", 4, {} }, { "Octave Fuzz", 6, {} },
    { "Cranked Valve", 3, {} }, { "Blues Drive", 1, {} }, { "Clean Boost", 12, {} }, { "Wave Fold", 11, {} },
};
// Amp algos: 0 jazz clean, 1 black panel, 2 tweed, 3 class A, 4 brit crunch, 5 brit lead, 6 modern hi, 7 bass,
// 8 plexi, 9 big watt, 10 rectifier, 11 boutique, 12 lead mark, 13 solid state, 14 brit master, 15 tight modern
static const ModelDef kEraAmps[8] = {
    { "Class A 30", 3, {} }, { "Plexi 100", 8, {} }, { "Black Panel Twin", 1, {} }, { "Tweed Bass 4x10", 2, {} },
    { "Brit Crunch 50", 4, {} }, { "Big Watt 100", 9, {} }, { "Jazz Clean", 0, {} }, { "Bass Valve 200", 7, {} },
};
// Cab algos: 0 1x12 open, 1 2x12 blue alnico, 2 2x12 open, 3 4x10, 4 4x12 greenback, 5 4x12 V-type,
// 6 1x15 bass, 7 8x10 bass, 8 1x8 tiny, 9 2x12 closed
static const ModelDef kEraCabs[8] = {
    { "2x12 Blue Alnico", 1, {} }, { "4x12 Greenback", 4, {} }, { "2x12 Open Back", 2, {} }, { "4x10 Tweed", 3, {} },
    { "1x12 Open Back", 0, {} }, { "1x15 Bass", 6, {} }, { "1x8 Practice", 8, {} }, { "2x12 Closed", 9, {} },
};
// Reverb algos: 0 room, 1 plate, 2 hall, 3 concert, 4 spring, 5 chamber, 6 shimmer, 7 cloud, 8 gated, 9 reverse
// v[]: size, decay scale, damping, modulation, early reflections, extra pre-delay ms
static const ModelDef kEraReverbs[8] = {
    { "Echo Chamber",  5, { 1.3f, 1.0f, 0.45f, 0.15f, 0.5f, 8.0f } },
    { "Plate '62",     1, { 1.0f, 1.0f, 0.20f, 0.25f, 0.0f, 0.0f } },
    { "Spring Tank",   4, { 0.6f, 0.6f, 0.35f, 0.40f, 0.0f, 0.0f } },
    { "Small Room",    0, { 0.5f, 0.35f, 0.40f, 0.10f, 0.6f, 0.0f } },
    { "Hall",          2, { 1.8f, 1.2f, 0.40f, 0.20f, 0.2f, 15.0f } },
    { "Live Room",     0, { 0.8f, 0.5f, 0.35f, 0.10f, 0.7f, 2.0f } },
    { "Cathedral",     3, { 2.4f, 1.8f, 0.45f, 0.25f, 0.1f, 25.0f } },
    { "Psych Cloud",   7, { 2.0f, 1.5f, 0.30f, 0.60f, 0.0f, 10.0f } },
};
// Machine algo: 0 normal, 1 12-bit sampler. v[]: saturation, drive scale, low dB, high dB, high-cut Hz, wow 0..1
static const ModelDef kEraMachines[8] = {
    { "Clean",            0, { 0, 0.0f, 0.0f, 0.0f, 22000.0f, 0.0f } },
    { "4-Track Tape",     0, { 3, 1.0f, 1.5f, -1.5f, 13000.0f, 0.25f } },
    { "2-Track 15 ips",   0, { 3, 0.8f, 1.0f, -0.5f, 16000.0f, 0.12f } },
    { "Valve Console",    0, { 1, 0.8f, 1.0f, -0.5f, 17000.0f, 0.0f } },
    { "Mono Vinyl Cut",   0, { 2, 0.6f, -1.0f, -3.0f, 10000.0f, 0.08f } },
    { "AM Radio",         0, { 2, 1.2f, -8.0f, -8.0f, 4500.0f, 0.0f } },
    { "Transistor Desk",  0, { 2, 0.8f, 0.5f, 0.5f, 18000.0f, 0.0f } },
    { "Portable Tape",    0, { 3, 1.2f, 2.0f, -2.0f, 11000.0f, 0.30f } },
};
// Delay algos: 0 digital, 1 tape echo, 2 analog, 3 multi-head, 4 ping pong, 5 reverse, 6 lo-fi, 7 sweep, 8 ducking,
// 9 smear, 10 slapback
static const ModelDef kEraDelays[8] = {
    { "Slapback", 10, {} }, { "Tape Echo", 1, {} }, { "Multi-Head", 3, {} }, { "Smear", 9, {} },
    { "Ping Pong", 4, {} }, { "Reverse Tape", 5, {} }, { "Wobble Echo", 7, {} }, { "Ducking Tape", 8, {} },
};
// Mod algos: 0 chorus, 1 flanger, 2 phaser, 3 vibe, 4 tremolo, 5 vibrato, 6 rotary, 7 ring mod, 8 auto pan,
// 10 env up, 11 env down, 12 auto wah, 13 step wah, 14 talk box, 15 slow sweep, 16 synth oct, 17 throb,
// 20 slice, 21 reverse, 22 harmonic tremolo, 23 resonator
static const ModelDef kEraMods[8] = {
    { "Tremolo", 4, {} }, { "Rotary Speaker", 6, {} }, { "Vibe", 3, {} }, { "Tape Flange", 1, {} },
    { "Vibrato", 5, {} }, { "Harmonic Trem", 22, {} }, { "Auto Wah", 12, {} }, { "Ring Mod", 7, {} },
};
// Dyn algos: 0 gate, 1 swell, 2 comp + gate, 3 opto, 4 FET, 5 vari-mu, 6 VCA bus, 7 limiter, 8 pedal squash
// v[]: knee dB, saturation, program-dependent release, RMS detector
static const ModelDef kEraDyns[8] = {
    { "Noise Gate",    0, { 0, 0, 0, 0 } },
    { "Opto Leveler",  3, { 8.0f, 0.10f, 1.0f, 1.0f } },
    { "Vari-Mu",       5, { 10.0f, 0.25f, 0.5f, 1.0f } },
    { "FET Limiter",   4, { 2.0f, 0.15f, 0.0f, 0.0f } },
    { "Volume Swell",  1, { 0, 0, 0, 0 } },
    { "Comp + Gate",   2, { 6.0f, 0.0f, 0.0f, 0.0f } },
    { "Brick Limiter", 7, { 0, 0, 0, 0 } },
    { "Pedal Squash",  8, { 3.0f, 0.10f, 0.0f, 0.0f } },
};

// ---------------------------------------------------------------------------------------------------
// Presets: GTR guitar, BAS bass, DRM drums, VOX vocals, BUS mix bus, MST mastering.
// Inspired by the sounds of the decade; named after the sound, not the artists.
template <class Prog>
inline void addEraPrograms(Prog& prog)
{
    // Guitar ---------------------------------------------------------------------------------------
    prog("GTR Mersey Jangle", { {kVolume, -4.9f}, {kAmpModel, 0}, {kAmpGain, 38}, {kTreble, 2.5f}, {kBass, -1}, {kCabModel, 0},
                                {kRevModel, 1}, {kRevMix, 18}, {kDecay, 35}, {kMachine, 1}, {kMDrive, 25} });
    prog("GTR Desk Overload", { {kPreamp, 2}, {kInGain, 18}, {kWarmth, 95}, {kAmpOn, 0}, {kCabOn, 1}, {kCabModel, 6},
                                {kRevOn, 0}, {kMachine, 1}, {kMDrive, 45}, {kVolume, -7.5f} });
    prog("GTR Woodstock Fuzz", { {kDistOn, 1}, {kDistModel, 1}, {kDrive, 85}, {kDistTone, 20}, {kModOn, 1}, {kModModel, 2},
                                 {kRate, 1.2f}, {kDepth, 60}, {kModMix, 60}, {kAmpModel, 1}, {kAmpGain, 62}, {kCabModel, 1},
                                 {kRevModel, 3}, {kRevMix, 15}, {kVolume, -5.8f} });
    prog("GTR Octave Solo", { {kDistOn, 1}, {kDistModel, 3}, {kDrive, 75}, {kAmpModel, 1}, {kAmpGain, 55}, {kCabModel, 1},
                              {kDelayOn, 1}, {kDlyModel, 1}, {kDlyTime, 320}, {kFeedback, 25}, {kDlyMix, 20}, {kVolume, -5.1f} });
    prog("GTR Surf Spring", { {kVolume, -2.5f}, {kAmpModel, 2}, {kAmpGain, 30}, {kTreble, 3}, {kCabModel, 2}, {kRevModel, 2}, {kDecay, 70},
                              {kRevMix, 45}, {kModOn, 1}, {kModModel, 0}, {kRate, 6.0f}, {kDepth, 35}, {kModMix, 100} });
    prog("GTR Garage Fuzz", { {kDistOn, 1}, {kDistModel, 2}, {kDrive, 70}, {kCharacter, 20}, {kAmpModel, 4}, {kAmpGain, 50},
                              {kCabModel, 1}, {kRevModel, 3}, {kRevMix, 12}, {kVolume, -5.2f} });
    // Bass -----------------------------------------------------------------------------------------
    prog("BAS Violin Thump", { {kVolume, 2.4f}, {kPreamp, 6}, {kWarmth, 40}, {kAmpModel, 7}, {kAmpGain, 30}, {kBass, 3}, {kTreble, -4},
                               {kCabModel, 5}, {kMicType, 1}, {kRevOn, 0}, {kMachine, 1}, {kMDrive, 30} });
    prog("BAS Motor City Flats", { {kVolume, -1.6f}, {kPreamp, 5}, {kWarmth, 35}, {kAmpOn, 0}, {kCabOn, 0}, {kDynOn, 1}, {kDynModel, 1},
                                   {kThreshold, -22}, {kRatio, 4}, {kRevOn, 0}, {kMachine, 3}, {kMLow, 2}, {kMHighCut, 7000} });
    prog("BAS Pick & Plate", { {kVolume, -2.7f}, {kPreamp, 1}, {kAmpModel, 3}, {kAmpGain, 35}, {kMiddle, 2}, {kCabModel, 3}, {kRevModel, 1},
                               {kRevMix, 10}, {kMachine, 2} });
    prog("BAS Fuzz Bass", { {kDistOn, 1}, {kDistModel, 2}, {kDrive, 65}, {kDistMix, 70}, {kAmpModel, 7}, {kCabModel, 5},
                            {kRevOn, 0}, {kVolume, -1.2f} });
    prog("BAS Tape DI", { {kVolume, 0.5f}, {kPreamp, 3}, {kWarmth, 55}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 1}, {kMDrive, 40} });
    // Drums ----------------------------------------------------------------------------------------
    prog("DRM Tea Towel Kit", { {kVolume, -3.0f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 1}, {kWarmth, 45}, {kDynOn, 1}, {kDynModel, 2}, {kThreshold, -24},
                                {kRatio, 6}, {kAttack, 20}, {kRelease, 250}, {kRevModel, 3}, {kRevMix, 10}, {kMachine, 1},
                                {kMDrive, 45}, {kMHighCut, 9000} });
    prog("DRM Wall of Sound", { {kAmpOn, 0}, {kCabOn, 0}, {kRevModel, 0}, {kDecay, 60}, {kRevMix, 45}, {kDynOn, 1},
                                {kDynModel, 5}, {kThreshold, -20}, {kMachine, 4}, {kVolume, -5.3f} });
    prog("DRM Detroit Snare", { {kVolume, -4.2f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 5}, {kRevModel, 1}, {kDecay, 40}, {kRevMix, 30},
                                {kDynOn, 1}, {kDynModel, 1}, {kThreshold, -18}, {kMachine, 3} });
    prog("DRM Mono Room", { {kVolume, -2.0f}, {kAmpOn, 0}, {kCabOn, 0}, {kMic, 4}, {kRevModel, 5}, {kRevMix, 22}, {kMachine, 4}, {kMDrive, 30} });
    prog("DRM Tape Squash", { {kAmpOn, 0}, {kCabOn, 0}, {kDynOn, 1}, {kDynModel, 3}, {kThreshold, -30}, {kAttack, 1}, {kRelease, 80},
                              {kRevOn, 0}, {kMachine, 7}, {kMDrive, 60}, {kVolume, -2.0f} });
    // Vocals ---------------------------------------------------------------------------------------
    prog("VOX Double Track", { {kVolume, -2.4f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 4}, {kPitchOn, 1}, {kPitchMode, 6}, {kFine, 14}, {kPitchMix, 60},
                               {kDelayOn, 1}, {kDlyModel, 0}, {kDlyTime, 90}, {kFeedback, 10}, {kDlyMix, 15}, {kRevModel, 1},
                               {kRevMix, 15}, {kDynOn, 1}, {kDynModel, 1}, {kDynPos, 0}, {kThreshold, -20} });
    prog("VOX Rotary Vocal", { {kVolume, -0.8f}, {kAmpOn, 0}, {kCabOn, 0}, {kModOn, 1}, {kModModel, 1}, {kRate, 5.5f}, {kDepth, 70}, {kModMix, 85},
                               {kRevModel, 0}, {kRevMix, 20}, {kMachine, 1} });
    prog("VOX Chamber Lead", { {kVolume, -5.9f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 4}, {kDynOn, 1}, {kDynModel, 1}, {kThreshold, -22},
                               {kRevModel, 0}, {kDecay, 50}, {kRevMix, 28}, {kMachine, 3} });
    prog("VOX Soul Plate", { {kVolume, -6.5f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 5}, {kDynOn, 1}, {kDynModel, 3}, {kThreshold, -18}, {kRatio, 4},
                             {kRevModel, 1}, {kDecay, 45}, {kRevMix, 25}, {kMachine, 2} });
    prog("VOX Tape Slap", { {kVolume, -2.4f}, {kAmpOn, 0}, {kCabOn, 0}, {kDelayOn, 1}, {kDlyModel, 0}, {kDlyTime, 110}, {kFeedback, 15}, {kDlyMix, 30},
                            {kRevOn, 0}, {kMachine, 1}, {kMDrive, 30} });
    // Mix bus --------------------------------------------------------------------------------------
    prog("BUS 4-Track Glue", { {kVolume, -2.1f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 2}, {kDynPos, 1},
                               {kThreshold, -14}, {kRatio, 2}, {kMachine, 1}, {kMDrive, 30} });
    prog("BUS Valve Console", { {kVolume, -1.2f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 3}, {kMDrive, 35}, {kMLow, 1}, {kMHigh, 1} });
    prog("BUS Mono Radio", { {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 5}, {kMDrive, 30}, {kVolume, 5.6f} });
    prog("BUS Psych Swirl", { {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kModOn, 1}, {kModModel, 3}, {kRate, 0.15f}, {kDepth, 70},
                              {kTweak, 55}, {kModMix, 50}, {kRevModel, 7}, {kRevMix, 20}, {kMachine, 1} });
    prog("BUS Chamber Send", { {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevModel, 0}, {kDecay, 45}, {kRevMix, 18}, {kMachine, 2} });
    // Mastering ------------------------------------------------------------------------------------
    prog("MST 1966 Tape Master", { {kVolume, 0.4f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 2}, {kDynPos, 1},
                                   {kThreshold, -12}, {kRatio, 2}, {kAttack, 30}, {kRelease, 300}, {kMachine, 2}, {kMDrive, 30},
                                   {kMLowCut, 30}, {kMHighCut, 16000} });
    prog("MST Mono Vinyl", { {kVolume, 4.7f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 4}, {kMDrive, 25}, {kMLowCut, 40},
                             {kSpread, 0} });
    prog("MST Valve Leveler", { {kVolume, -0.6f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 2}, {kDynPos, 1},
                                {kThreshold, -10}, {kRatio, 3}, {kMachine, 3}, {kMDrive, 20} });
    prog("MST AM Radio", { {kVolume, 3.5f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 6}, {kDynPos, 1},
                           {kThreshold, -8}, {kMachine, 5}, {kMDrive, 40} });
    prog("MST Clean Glue", { {kVolume, 0.7f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 1}, {kDynPos, 1},
                             {kThreshold, -10}, {kRatio, 2}, {kMachine, 0} });
}
