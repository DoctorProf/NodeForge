#include "../../include/graphics/Gate.h"


Gate::Gate(int id, node_factory::NodeType type, sf::Vector2f position, float height, float width, Node* node) 
	:	id(id), 
		type(type),
		position(position),
		height(height),
		width(width),
		node(node)
{
}