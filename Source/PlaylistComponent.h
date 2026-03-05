/*
  ==============================================================================

    PlaylistComponent.h
    Created: 3 Mar 2026 5:04:19pm
    Author:  shade

  ==============================================================================
*/

#pragma once

#include <JuceHeader.h>
#include <vector>
#include <string>


//==============================================================================
/*
*/
class PlaylistComponent  : public juce::Component,
                           public TableListBoxModel,
                           public Button::Listener
{
public:
    PlaylistComponent();
    ~PlaylistComponent() override;

    void paint (juce::Graphics&) override;
    void resized() override;

    int getNumRows() override;
    void paintRowBackground(Graphics&, 
                            int rowNumber, 
                            int width, 
                            int height, 
                            bool rowIsSelected) override;
    void paintCell(Graphics&,
                    int rowNumber,
                    int columnId,
                    int width,
                    int height,
                    bool rowIsSelected) override;
    virtual Component* refreshComponentForCell(int rowNumber, 
                                                int columnId, 
                                                bool isRowSelected, 
                                                Component* existingComponentToUpdate) override;
    void buttonClicked(Button* button) override;

private:

    TableListBox tableComponent;
    std::vector<std::string> trackTitles;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (PlaylistComponent)
};
