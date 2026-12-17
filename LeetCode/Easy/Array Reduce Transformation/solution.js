/**
 * @param {number[]} nums
 * @param {Function} fn
 * @param {number} init
 * @return {number}
 */


// 1st way : 
var reduce = function(nums, fn, init) {
    let val = init;
    for( let i = 0; i < nums.length; i++){
        val = fn(val, nums[i]);
    }
    return val;
};