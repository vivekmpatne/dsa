/**
 * @param {Array} arr1
 * @param {Array} arr2
 * @return {Array}
 */

const join = function(...arrs) {
    const map = new Map();
    for (const arr of arrs) {
        for (const obj of arr) {
            map.set(obj.id, {...map.get(obj.id), ...obj});
        }
    }
    return [...map.values()].sort((lhs, rhs) => lhs.id - rhs.id);
};