#pragma once
#include "Interfaces/Node.h"


class XnorNode : public Node
{
public:
    void setInput(int port, bool value) override;
    bool getOutput(int port) const override;
    int getInputCount() const override;
    int getOutputCount() const override;

private:
    bool inputs[2] = {};
};