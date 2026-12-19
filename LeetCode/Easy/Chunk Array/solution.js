/**
 * @param {Array} arr
 * @param {number} size
 * @return {Array}
 */
var chunk = function(arr, size) {
    let length = arr.length;
    let ans = [];

    for(let i = 0; i < length; i+= size){
        ans.push(arr.slice(i, i + size));
    }

    return ans;
};
