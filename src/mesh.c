#include "mesh.h"
#include <stdint.h>
#include <stdlib.h>



int create_mesh(Mesh *mesh, size_t vertex_count, size_t edge_count, size_t face_count){   //this creates a memory to store the vertex and edges of a shape
                        if(mesh == NULL){
                            return 0 ;
                        }
                    
                        if(edge_count>0 && vertex_count<2){ //you need minimum 2 points for edge
                            return 0;
                        }

                        if(face_count>0 && vertex_count<3){ //you need minimum 3 points for a face (triangle)
                            return 0;
                        }


                        if(vertex_count ==0 || vertex_count > SIZE_MAX/sizeof(Vec3)){
                            return 0;
                        }

                        if(edge_count > SIZE_MAX/sizeof(Edge)){
                            return 0;
                        }

                mesh->vertices = malloc(vertex_count * sizeof(Vec3));

                        if(mesh->vertices == NULL){        //if vertices malloc fails return 
                            return 0;
                        }
                
                if(face_count>0){
                    mesh->faces = malloc(face_count * sizeof(Face));
                        if(mesh->faces == NULL){
                            free(mesh->vertices);
                            mesh->vertices = NULL;
                            return 0;
                        }
                }



                if(edge_count >0){
                    mesh->edge = malloc(edge_count * sizeof(Edge));  
                        if(mesh->edge == NULL){         //if edge fail once vertices is assigned then return if edge_count >0
                            free(mesh->vertices);
                            mesh->vertices = NULL;

                            free(mesh->faces);
                            mesh->faces =NULL;
                            return 0;

                    }
                } 
                    //assign vertex and edge count to the mesh structure so it stores it in struct
                mesh->vertex_count = vertex_count;
                mesh-> edge_count = edge_count;
                mesh->face_count = face_count;

                return 1;   
                
                

            }


void destroy_mesh(Mesh *mesh){
    if(mesh == NULL){
        return;
    }

    free(mesh->vertices);
    mesh->vertices = NULL;

    free(mesh->faces);
    mesh->faces = NULL;

    free(mesh->edge);
    mesh->edge = NULL;



    mesh->edge_count =0;
    mesh->vertex_count=0;
    mesh->face_count=0;

    return;
}