#include "../../include/models/NorNode.h"

void NorNode::setInput(int port, bool value)
{
    inputs[port] = value;
}

bool NorNode::getOutput(int port) const
{
    return !(inputs[0] || inputs[1]);
}

int NorNode::getInputCount() const
{
    return 2;
}

int NorNode::getOutputCount() const
{
    return 1;
} 