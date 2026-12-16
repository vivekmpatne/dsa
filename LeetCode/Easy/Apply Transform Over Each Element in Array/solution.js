/**
 * @param {number[]} arr
 * @param {Function} fn
 * @return {number[]}
 */

// m1
let map = function(arr, fn) {
    let mappedArray = [];
    for(let i = 0; i<arr.length; i++){
        mappedArray.push(fn(arr[i], i));
    }
    return mappedArray;
};