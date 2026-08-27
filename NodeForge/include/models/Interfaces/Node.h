#pragma once

#include <stdexcept>
#include <memory>

class Node {

public:
    virtual ~Node() = default;

    virtual void setInput(int port, bool value) = 0;
    virtual bool getOutput(int port) const = 0;

    virtual int getInputCount() const = 0;
    virtual int getOutputCount() const = 0;
};

struct Connection
{
    int from_node;
    int from_port;

    int to_node;
    int to_port;
};