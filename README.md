
# SimpleSaturator (VST3 / Standalone Audio Plugin)

A lightweight, real-time harmonic saturation audio plugin built in **C++** using the **JUCE** framework. Designed to add warm, analog-style soft clipping to audio tracks in real time with full DAW automation support.

---

## Key Features
* **Real-Time Soft-Clipping DSP:** Uses hyperbolic tangent waveshaping (`std::tanh`) for smooth, musical harmonic saturation without harsh digital clipping.
* **Thread-Safe Parameter Management:** Implemented using JUCE's `AudioProcessorValueTreeState` (APVTS) for click-free audio thread reads, state recall, and DAW host automation.
* **Custom Rotary GUI:** Minimalist dark-slate interface featuring a rotary **Drive** control (`1.0x` to `10.0x`) with real-time numeric readout.
* **Multi-Format Export:** Configured via Projucer to compile natively as a **VST3** plugin and a **Standalone** Windows desktop application.

---

## Tech Stack
* **Language:** C++17
* **Framework:** JUCE (v9)
* **Build System & IDE:** Projucer, Visual Studio 2026 (MSVC)
* **Plugin Formats:** VST3, Standalone

---

## Project Architecture
* `Source/PluginProcessor.h` & `.cpp` — Handles the real-time audio buffer loop (`processBlock`), `std::tanh` saturation algorithm, and APVTS parameter tree (`DRIVE`).
* `Source/PluginEditor.h` & `.cpp` — Renders the plugin UI window, rotary `juce::Slider` control, and `SliderAttachment` parameter binding.
* `SimpleSaturator.jucer` — Projucer project configuration defining JUCE modules and Visual Studio 2026 exporter targets.

---

## How to Build from Source
1. **Prerequisites:** Install [JUCE](https://juce.com) and **Visual Studio 2022/2026** with the *Desktop development with C++* workload.
2. **Open in Projucer:** Launch `Projucer.exe`, open `SimpleSaturator.jucer`, and verify your global JUCE module paths (`File -> Global Paths...`).
3. **Export & Compile:** Click **Save and Open in IDE** to launch Visual Studio, then build the solution (`Ctrl + Shift + B`).
4. **Install VST3 (Windows):** Copy the compiled `SimpleSaturator.vst3` from `Builds/VisualStudio2026/x64/Debug/VST3/` to `C:\Program Files\Common Files\VST3` and rescan plugins in your DAW.

---

## Future Roadmap
* Add **Output Trim** and **Dry/Wet Mix** controls for parallel saturation.
* Implement **2x/4x oversampling** (`juce::dsp::Oversampling`) to reduce high-frequency aliasing at extreme drive settings.
