#include <iostream>
#include <vector> 
#include <queue>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;

    vector<vector<char>> a(n, vector<char>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin >> a[i][j];
        }
    }

    vector<vector<int>> vis(n, vector<int>(m, 0));
    queue<pair<int,int>> q;

    int dx[4] = {-1, 0, 1, 0};
    int dy[4] = {0, 1, 0, -1};

    int count = 0;

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){

            if(a[i][j] == '#') continue;
            if(vis[i][j] == 1) continue;

            q.push({i,j});
            vis[i][j] = 1;
            count++;

            while(!q.empty()){
                int x = q.front().first;
                int y = q.front().second;
                q.pop();

                for(int k=0;k<4;k++){
                    int nx = x + dx[k];
                    int ny = y + dy[k];

                    if(nx >= 0 && nx < n && ny >= 0 && ny < m){
                        if(a[nx][ny] == '.' && vis[nx][ny] == 0){
                            q.push({nx, ny});
                            vis[nx][ny] = 1;
                        }
                    }
                }
            }

        }
    }

    cout << count << endl;
    return 0;
}
