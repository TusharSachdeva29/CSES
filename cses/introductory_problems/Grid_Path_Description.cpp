
#include <bits/stdc++.h>
using namespace std;

string s;
bool vis[7][7];
int ans = 0;

int dx[] = {1,-1,0,0};
int dy[] = {0,0,-1,1};
char dir[] = {'D','U','L','R'};

void dfs(int x, int y, int pos){

    if(x == 6 && y == 0){
        if(pos == 48) ans++;
        return;
    }

    if(pos == 48) return;

    // Pruning 1: Vertical split
    if((x == 0 || vis[x-1][y]) &&
       (x == 6 || vis[x+1][y]) &&
       y > 0 && y < 6 &&
       !vis[x][y-1] && !vis[x][y+1])
        return;

    // Pruning 2: Horizontal split
    if((y == 0 || vis[x][y-1]) &&
       (y == 6 || vis[x][y+1]) &&
       x > 0 && x < 6 &&
       !vis[x-1][y] && !vis[x+1][y])
        return;

    vis[x][y] = true;

    for(int d = 0; d < 4; d++){

        if(s[pos] != '?' && s[pos] != dir[d])
            continue;

        int nx = x + dx[d];
        int ny = y + dy[d];

        if(nx < 0 || nx >= 7 || ny < 0 || ny >= 7)
            continue;

        if(vis[nx][ny])
            continue;

        dfs(nx,ny,pos+1);
    }

    vis[x][y] = false;
}

int main(){

    cin >> s;

    dfs(0,0,0);

    cout << ans << '\n';
}
