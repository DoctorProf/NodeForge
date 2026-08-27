#pragma once
#include "Interfaces/Node.h"

class NotNode : public Node
{
public:
    void setInput(int port, bool value) override;
    bool getOutput(int port) const override;
    int getInputCount() const override;
    int getOutputCount() const override;

private:
    bool state;
};