class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        vector<vector<int>> graph(26); // build graph
        vector<int> indg(26,0);
        vector<bool> present(26,false); //所有出現過的字母都要進答案
        vector<vector<bool>> hasEdge(26,vector<bool>(26,false)); // prevent duplicated graph

        for(string& w : words){
            for(char c: w) present[c-'a'] = true;
        }

        for(int i = 0 ; i + 1 < words.size() ; i++){
            string& a = words[i];
            string& b = words[i+1];
            int len = min(a.size(),b.size());

            int j = 0;
            while(j < len && a[j]==b[j]) j++;

            if(j == len){
                if(a.size() > b.size()) return "";
                continue;
            }

            int u = a[j]-'a';
            int v = b[j]-'a';
            if(!hasEdge[u][v]){
                hasEdge[u][v] = true;
                graph[u].push_back(v);
                indg[v]++;
            }
        }

        //Kahn
        queue<int> q;
        int total = 0;
        for(int c = 0 ; c < 26 ; c++){
            if(!present[c]) continue;
            total++;
            if( indg[c] == 0) q.push(c);
        }

        string res;
        while(!q.empty()){
            int u = q.front(); q.pop();
            res += char(u+'a');
            for(int v : graph[u]){
                if(--indg[v]==0) q.push(v);
            }
        }
        return res.size() == total ? res : "";




    }
};
