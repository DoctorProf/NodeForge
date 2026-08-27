#include "../../include/models/XorNode.h"

void XorNode::setInput(int port, bool value)
{
    inputs[port] = value;
}

bool XorNode::getOutput(int port) const
{
    return inputs[0] != inputs[1];
}

int XorNode::getInputCount() const
{
    return 2;
}
int XorNode::getOutputCount() const
{
    return 1;
}
