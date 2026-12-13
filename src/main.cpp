#include <cstdlib>
namespace {
constexpr int W=12,H=8;
int px=1,py=1,discoveries=0;
constexpr int world[H][W]={
 {2,2,2,2,2,2,2,2,2,2,2,2},
 {2,1,1,1,0,0,3,0,0,1,1,2},
 {2,1,2,1,0,2,0,0,2,1,0,2},
 {2,1,2,1,3,3,3,0,2,1,0,2},
 {2,1,1,1,0,0,0,0,0,1,0,2},
 {2,0,0,2,2,1,1,1,0,1,4,2},
 {2,3,0,0,0,1,2,1,3,1,4,2},
 {2,2,2,2,2,2,2,2,2,2,2,2}
};
}
extern "C" {
int get_player_x(){return px;}
int get_player_y(){return py;}
int get_tile(int x,int y){if(x<0||x>=W||y<0||y>=H)return 2;return world[y][x];}
int get_encounter_count(){return discoveries;}
void reset_game(){px=1;py=1;discoveries=0;}
void move_player(int dx,int dy){
 if(std::abs(dx)+std::abs(dy)!=1)return;
 int nx=px+dx,ny=py+dy,t=get_tile(nx,ny);
 if(t==2||t==4)return;
 px=nx;py=ny;if(t==3)++discoveries;
}
}
int main(){return 0;}