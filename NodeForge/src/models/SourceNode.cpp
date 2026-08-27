#include "../../include/models/SourceNode.h"

void SourceNode::setInput(int port, bool value)
{
}

bool SourceNode::getOutput(int port) const
{
    return state;
}

void SourceNode::setState(bool value)
{
    state = value;
}

int SourceNode::getInputCount() const
{
    return 2;
}
int SourceNode::getOutputCount() const
{
    return 1;
}