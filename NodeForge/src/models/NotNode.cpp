#include "../../include/models/NotNode.h"

void NotNode::setInput(int port, bool value)
{
    state = value;
}

bool NotNode::getOutput(int port) const
{
    return !state;
}

int NotNode::getInputCount() const
{
    return 1;
}
int NotNode::getOutputCount() const
{
    return 1;
}