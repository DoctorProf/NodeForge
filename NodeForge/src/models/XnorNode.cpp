#include "../../include/models/XnorNode.h"

void XnorNode::setInput(int port, bool value)
{
    inputs[port] = value;
}

bool XnorNode::getOutput(int port) const
{
    return !(inputs[0] != inputs[1]);
}

int XnorNode::getInputCount() const
{
    return 2;
}
int XnorNode::getOutputCount() const
{
    return 1;
}
