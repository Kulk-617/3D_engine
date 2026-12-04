#ifndef MESH_H
#define MESH_H

#include "vec2.h"
#include "vec3.h"
#include <stddef.h>
//edge structure



typedef struct{
    int a;
    int b;
}Edge;

typedef struct{
    int a;
    int b;
    int c;
    }Face;


typedef struct{
    Vec3 *vertices;
    Edge *edge;
    Face *faces;
    size_t vertex_count;
    size_t edge_count;
    size_t face_count;
}Mesh;





int create_mesh(Mesh *mesh, size_t vertex_count, size_t edge_count, size_t face_count);

void destroy_mesh(Mesh *mesh);














#endif