#include "../../include/models/OrNode.h"

void OrNode::setInput(int port, bool value)
{
    inputs[port] = value;
}

bool OrNode::getOutput(int port) const
{
    return inputs[0] || inputs[1];
}

int OrNode::getInputCount() const
{
    return 2;
}
int OrNode::getOutputCount() const
{
    return 1;
}