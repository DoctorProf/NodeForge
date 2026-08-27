#include "../../include/models/AndNode.h"

void AndNode::setInput(int port, bool value)
{
    inputs[port] = value;
}

bool AndNode::getOutput(int port) const
{
    return inputs[0] && inputs[1];
}

int AndNode::getInputCount() const
{
    return 2;
}
int AndNode::getOutputCount() const
{
    return 1;
}