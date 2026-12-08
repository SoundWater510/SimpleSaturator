#include "PluginProcessor.h"
#include "PluginEditor.h"

SimpleSaturatorAudioProcessorEditor::SimpleSaturatorAudioProcessorEditor(SimpleSaturatorAudioProcessor& p)
    : AudioProcessorEditor(&p), audioProcessor(p)
{
    // Style the slider as a rotary knob with a number box underneath
    driveSlider.setSliderStyle(juce::Slider::RotaryHorizontalVerticalDrag);
    driveSlider.setTextBoxStyle(juce::Slider::TextBoxBelow, false, 60, 20);
    addAndMakeVisible(driveSlider);

    // Add a "Drive" title above the knob
    driveLabel.setText("Drive", juce::dontSendNotification);
    driveLabel.setJustificationType(juce::Justification::centred);
    addAndMakeVisible(driveLabel);

    // Connect the visual knob to the "DRIVE" audio parameter
    driveAttachment = std::make_unique<juce::AudioProcessorValueTreeState::SliderAttachment>(
        audioProcessor.apvts, "DRIVE", driveSlider);

    // Set the plugin window size (width, height)
    setSize(300, 250);
}

SimpleSaturatorAudioProcessorEditor::~SimpleSaturatorAudioProcessorEditor()
{
}

void SimpleSaturatorAudioProcessorEditor::paint(juce::Graphics& g)
{
    // Dark slate background
    g.fillAll(juce::Colour(0xff1e1e24));
}

void SimpleSaturatorAudioProcessorEditor::resized()
{
    // Center the label and knob in the window
    driveLabel.setBounds(0, 25, getWidth(), 25);
    driveSlider.setBounds(75, 55, 150, 150);
}
