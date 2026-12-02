#pragma once

//declares/defines what an entity is. An entity is just an id, meaning is can be thought
//of as a key for a map of components. So a key will map to a specific set of
//components that build the entity. 

// type alias for declaring an entity (id) 
using Entity = std::uint32_t;

//used to define size of arrays later
const Entity MAX_ENTITIES = 1000;


