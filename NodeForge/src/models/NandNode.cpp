#include "../../include/models/NandNode.h"

void NandNode::setInput(int port, bool value)
{
    inputs[port] = value;
}

bool NandNode::getOutput(int port) const
{
    return !(inputs[0] && inputs[1]);
}

int NandNode::getInputCount() const
{
    return 2;
}
int NandNode::getOutputCount() const
{
    return 1;
}