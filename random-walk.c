#include <SDL2/SDL.h>
#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#define WINDOW_WIDTH 800
#define WINDOW_HEIGHT 600
#define AGENT_SIZE 2

#define SCALE 10

typedef struct rgb{
    float r, g, b;
} RGB;

typedef struct{
    int vx, vy;
} Vel;

typedef struct{
    int x, y;
    RGB color;
} Agent;

Vel get_rand_v(){
   int  choice = rand() % 8;
   switch (choice){
        case 0:
            return (Vel) {0, -1}; // Up
        case 1:
            return (Vel) {0, 1};  // Down
        case 2:
            return (Vel) {-1, 0}; // Left
        case 3:     
            return (Vel) {1, 0};  // Right
        case 4:
            return (Vel) {-1, -1}; // Up-Left
        case 5:
            return (Vel) {1, -1};  // Up-Right
        case 6:
            return (Vel) {-1, 1}; // Down-Left
        case 7:     
            return (Vel) {1, 1};  // Down-Right
   }
   fprintf(stderr, "Impossible random value %d encountered\n", choice);
   exit(-1);
}

float hue2rgb(float p, float q, float t){
    if(t < 0) t += 1;
    if(t > 1) t -= 1;
    if(t < 1./6) return p + (q - p) * 6 * t;
    if(t < 1./2) return q;
    if(t < 2./3) return p + (q - p) * (2./3 - t) * 6;
    return p;
}

RGB hsl2rgb(float h, float s, float l){
    RGB result;
    if(0 == s){
        result.r = result.g = result.b = l * 255;
    }
    else{
        float q = l < 0.5 ? l * (1 + s) : l + s - l * s;
        float p = 2 * l - q;
        result.r = hue2rgb(p,q,h+1./3)*255;
        result.g = hue2rgb(p,q,h)*255;
        result.b = hue2rgb(p,q,h-1./3)*255;
    }
    return result;
}

void create_agents(Agent *pagents, int num_agents){
    for(int i = 0; i < num_agents; i++){
        float h = (float)(rand() % 360) / 360.0f;
        RGB rgb = hsl2rgb(h, 1, 0.5);
        pagents[i] = (Agent){WINDOW_WIDTH / 2, WINDOW_HEIGHT / 2, rgb};
    }  
}

void move_agent(SDL_Surface *psurface, Agent *pagent){
    Vel velocity = get_rand_v();
    RGB rgb = pagent->color;
    Uint32 color = SDL_MapRGB(psurface->format, rgb.r, rgb.g, rgb.b);

    for(int i = 0 ; i < SCALE; i++){
        int next_x = pagent->x + velocity.vx;
        int next_y = pagent->y + velocity.vy;

        if(next_x < 0){
            next_x = 0;
            velocity.vx = -velocity.vx;
        } else if(next_x > WINDOW_WIDTH - AGENT_SIZE){
            next_x = WINDOW_WIDTH - AGENT_SIZE;
            velocity.vx = -velocity.vx;
        }

        if(next_y < 0){
            next_y = 0;
            velocity.vy = -velocity.vy;
        } else if(next_y > WINDOW_HEIGHT - AGENT_SIZE){
            next_y = WINDOW_HEIGHT - AGENT_SIZE;
            velocity.vy = -velocity.vy;
        }

        pagent->x = next_x;
        pagent->y = next_y;

        SDL_Rect rect = (SDL_Rect){pagent->x, pagent->y, AGENT_SIZE, AGENT_SIZE};
        SDL_FillRect(psurface, &rect, color);
    }
}



int main(int argc, char *argv[])
{
    int num_agents;
    if(argc == 1){
        num_agents = 5;
    }
    else if(argc == 2){
        num_agents = atoi(argv[1]);
    }
    else{
        printf("Usage: %s [num_agents]\n", argv[0]);
        return -1;
    }

    srand(time(NULL));

    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
        printf("SDL could not initialize! SDL_Error: %s\n", SDL_GetError());
        return 1;
    }

    SDL_Window *pwindow = SDL_CreateWindow("Random Walk", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WINDOW_WIDTH, WINDOW_HEIGHT, 0);
    SDL_Surface *psurface = SDL_GetWindowSurface(pwindow);


    SDL_Rect rect = (SDL_Rect){WINDOW_WIDTH / 2,WINDOW_HEIGHT / 2,2,2};
    Agent *pagents = calloc(num_agents, sizeof(Agent));

    create_agents(pagents, num_agents);

    int app_running =1 ; 
    while(app_running){
        SDL_Event event;
        while(SDL_PollEvent(&event)){
            if(event.type == SDL_QUIT){
                app_running = 0;
            }
        }
        for(int i = 0 ; i <num_agents; i++){
            move_agent(psurface, &pagents[i]);

        }
        SDL_UpdateWindowSurface(pwindow);
        SDL_Delay(20);
    }
}