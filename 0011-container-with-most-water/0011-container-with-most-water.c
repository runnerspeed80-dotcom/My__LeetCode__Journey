int maxArea(int* height, int heightSize) {
    int store = 0;
    int low = 0;
    int i = 0;
    int j= heightSize - 1;

    while(i<j){
        low = height[i]<height[j]?height[i]:height[j];

        if(low*(j-i)>store){
            store = low*(j-i);
        }

        height[i]<height[j]? i++:j--;
    }


    return store;
}