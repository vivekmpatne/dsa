/**
 * @param {integer} init
 * @return { increment: Function, decrement: Function, reset: Function }
 */
var createCounter = function(init) {
    let currCnt = init;
    return {
        increment: () => {
            return ++currCnt;
        },
        decrement: () => {
            return --currCnt;
        },
        reset: () =>{
            return currCnt = init;
        }
        
    }
   
};

/**
 * const counter = createCounter(5)
 * counter.increment(); // 6
 * counter.reset(); // 5
 * counter.decrement(); // 4
 */