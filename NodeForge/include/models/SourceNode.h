#pragma once
#include "Interfaces/Node.h"

class SourceNode : public Node
{
public:
    void setInput(int port, bool value) override;
    bool getOutput(int port) const override;
    void setState(bool value);
    int getInputCount() const override;
    int getOutputCount() const override;

private:
    bool state = false;
};