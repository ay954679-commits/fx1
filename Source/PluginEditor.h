#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"
#include <memory>

class AeroSphere32OutAzimuthFXEditor : public juce::AudioProcessorEditor,
                                         private juce::Timer
{
public:
    explicit AeroSphere32OutAzimuthFXEditor(AeroSphere32OutAzimuthFXProcessor&);
    ~AeroSphere32OutAzimuthFXEditor() override = default;

    void paint(juce::Graphics&) override;
    void resized() override;

private:
    void timerCallback() override;

    AeroSphere32OutAzimuthFXProcessor& audioProcessor;

    juce::Slider azimuthSlider;
    juce::Slider elevationSlider;
    juce::Slider activeChSlider;
    juce::Slider spanSlider;
    juce::ToggleButton keepRotToggle { "Keep Input Rotation" };

    juce::Label azimuthLabel;
    juce::Label elevationLabel;
    juce::Label activeChLabel;
    juce::Label spanLabel;
    juce::Label statusLabel;

    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> azimuthAttach;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> elevationAttach;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> activeChAttach;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> spanAttach;
    std::unique_ptr<juce::AudioProcessorValueTreeState::ButtonAttachment> keepRotAttach;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(AeroSphere32OutAzimuthFXEditor)
};
