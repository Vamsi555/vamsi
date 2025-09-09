// Javascript: multiplier using closure and type coercion
function makeMultiplier(factor) {
    return function (x) {
        return x * factor;
    };
}

let double = makeMultiplier(2);
let triple = makeMultiplier(3);

console.log("Double 5:", double(5));
console.log("Triple 5:", triple(5));

// JavaScript coercion difference
console.log("Double string:", double("Hello ")); 
console.log("5" * 2);  
console.log("5" + 2);
