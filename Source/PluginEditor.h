/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"

//==============================================================================
/**
*/
class SimpleSaturatorAudioProcessorEditor  : public juce::AudioProcessorEditor
{
public:
    SimpleSaturatorAudioProcessorEditor (SimpleSaturatorAudioProcessor&);
    ~SimpleSaturatorAudioProcessorEditor() override;

    //==============================================================================
    void paint (juce::Graphics&) override;
    void resized() override;

private:
    SimpleSaturatorAudioProcessor& audioProcessor;

    // Visual Drive knob, label, and APVTS connector
    juce::Slider driveSlider;
    juce::Label driveLabel;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> driveAttachment;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(SimpleSaturatorAudioProcessorEditor)
};
