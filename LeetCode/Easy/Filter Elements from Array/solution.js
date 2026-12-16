/**
 * @param {number[]} arr
 * @param {Function} fn
 * @return {number[]}
 */
let filter = function(arr, fn) {
   let filt = [];
   
   for(let i = 0; i < arr.length; i++){
        if( fn(arr[i], i) ) {
            filt.push( arr[i] );
        }
   }

   return filt;
};