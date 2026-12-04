
#include "primitives.h"
    

    int create_cube(Mesh *mesh, float size){
        
        if(size<=0.0f || !isfinite(size)){
            return 0;
        }
    
        int valid = create_mesh(mesh, 8,12,12);
    
        if(valid ==0){
            return 0;
        }

    
    float h = size/2.0f;

    mesh->vertices[0] = (Vec3){-h, -h, -h};
    mesh->vertices[1] = (Vec3){ h, -h, -h};
    mesh->vertices[2] = (Vec3){ h,  h, -h};
    mesh->vertices[3] = (Vec3){-h,  h, -h};
   
    mesh->vertices[4] = (Vec3){-h, -h,  h};
    mesh->vertices[5] = (Vec3){ h, -h,  h};
    mesh->vertices[6] = (Vec3){ h,  h,  h};
    mesh->vertices[7] = (Vec3){-h,  h,  h};


    //Edges
    mesh->edge[0] = (Edge){0, 1};
    mesh->edge[1] = (Edge){1, 2};
    mesh->edge[2] = (Edge){2, 3};
    mesh->edge[3] = (Edge){3, 0};

    mesh->edge[4] = (Edge){4, 5};
    mesh->edge[5] = (Edge){5, 6};
    mesh->edge[6] = (Edge){6, 7};
    mesh->edge[7] = (Edge){7, 4};

    mesh->edge[8]  = (Edge){0, 4};
    mesh->edge[9]  = (Edge){1, 5};
    mesh->edge[10] = (Edge){2, 6};
    mesh->edge[11] = (Edge){3, 7};


    //Faces
    mesh->faces[0] = (Face){0, 2, 1};
    mesh->faces[1] = (Face){0, 3, 2};

    mesh->faces[2] = (Face){4, 5, 6};
    mesh->faces[3] = (Face){4, 6, 7};

    mesh->faces[4] = (Face){0, 4, 7};
    mesh->faces[5] = (Face){0, 7, 3};

    mesh->faces[6] = (Face){1, 2, 6};
    mesh->faces[7] = (Face){1, 6, 5};

    mesh->faces[8] = (Face){0, 1, 5};
    mesh->faces[9] = (Face){0, 5, 4};

    mesh->faces[10] = (Face){3, 7, 6};
    mesh->faces[11] = (Face){3, 6, 2};


    return 1;   

    }