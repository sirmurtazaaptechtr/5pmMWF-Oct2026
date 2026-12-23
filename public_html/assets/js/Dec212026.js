// 7. Object
// A. Arrays
let data = [17,5];

console.log(data);
console.log(data[0]);
console.log(data[1]);

data = ["Mohaib Ahmed","2007-May-01","male",true,12];
console.log(data);
console.log(typeof(data));

console.log(data[0]);
console.log(data[1]);
console.log(data[2]);
console.log(data[3]);
console.log(data[4]);

// B. Object
data = {name: "Mohib Ahmed", dob: "2007-May-01", gender: "male", isStudent: true, grade: 12};

console.log(data);
console.log(typeof(data));

console.log(data.name);
console.log(data.dob);

// For age from dob(string) 

let today = new Date();
console.log(today);

let birthday = new Date(data.dob);
console.log(birthday);

let age = today.getFullYear() - birthday.getFullYear();
console.log(age);

console.log(data.gender);
console.log(data.isStudent);
console.log(data.grade);

// Operators and Expressions
// 1. Arithmatic Operators
// Binary Arithmatic Operators
let num1 = 15;
let num2 = 4;

let res = num1 + num2;

console.log(res);
console.log(num1 + " + " + num2 + " = " + res);
console.log(`${num1} + ${num2} = ${res}`);

console.log(`${num1} + ${num2} = ${num1 + num2}`);
console.log(`${num1} - ${num2} = ${num1 - num2}`);
console.log(`${num1} X ${num2} = ${num1 * num2}`);
console.log(`${num1} / ${num2} = ${num1 / num2}`);
console.log(`${num1} % ${num2} = ${num1 % num2}`);

// Uniary Arithmatic Operators
let number = 16;
console.log("The number is " + number);
console.log(`The number is ${number}`);

// POST increment
number++;// number = number + 1;
console.log(`The number is ${number}`);

// PRE increment
++number;// number = number + 1;
console.log(`The number is ${number}`);

res = number++;
console.log(`res:${res}, number:${number}`);

res = ++number;
console.log(`res:${res}, number:${number}`);

// POST decrement
number--;// number = number - 1;
console.log(`The number is ${number}`);

// PRE decrement
--number;// number = number - 1;
console.log(`The number is ${number}`); 