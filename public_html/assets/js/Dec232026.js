// let name = prompt("Enter full name");
// let age = Number(prompt("Enter your age"));

// document.write(`Dear ${name}, you are ${age} years old.`);


// let num1 = Number(prompt("Enter first number"));
// let num2 = Number(prompt("Enter second number"));

// let res = num1 + num2;

// document.write(`${num1} + ${num2} = ${res}`);

// document.getElementById('outBox').innerHTML += `<p>${num1} + ${num2} = ${res}</p>`;


// let len = Number(prompt("Length?"));
// let wid = Number(prompt("Width?"));
// let area = len * wid;
// document.getElementById("outBox").innerHTML += "Area = " + area;

// Assignment & Compound Assignment  
const outBox = document.getElementById('outBox');

let number = 10;

outBox.innerHTML += `<p>${number}</p>`;

number += 5;
outBox.innerHTML += `<p>${number}</p>`;

number -= 3;
outBox.innerHTML += `<p>${number}</p>`;

number *= 2;
outBox.innerHTML += `<p>${number}</p>`;

number /= 4;
outBox.innerHTML += `<p>${number}</p>`;

number %= 4;
outBox.innerHTML += `<p>${number}</p>`;


let a = 15;
let b = 7;
let c = 8;

// Relational Operators
outBox.innerHTML += `<h1>Relational Operators</h1>`;
outBox.innerHTML += `<p>${a} > ${b} + ${c}: ${a > b + c}</p>`;
outBox.innerHTML += `<p>${a} >= ${b} + ${c}: ${a >= b + c}</p>`;
outBox.innerHTML += `<p>${a} < ${b} + ${c}: ${a < b + c}</p>`;
outBox.innerHTML += `<p>${a} <= ${b} + ${c}: ${a <= b + c}</p>`;
outBox.innerHTML += `<p>${a} == ${b} + ${c}: ${a == b + c}</p>`;
outBox.innerHTML += `<p>${a} != ${b} + ${c}: ${a != b + c}</p>`;

let x  = "15";
let y = 15;
outBox.innerHTML += `<p>${x} == ${y}: ${x == y}</p>`;
outBox.innerHTML += `<p>${x} != ${y}: ${x != y}</p>`;

outBox.innerHTML += `<p>${x} === ${y}: ${x === y}</p>`;
outBox.innerHTML += `<p>${x} !== ${y}: ${x !== y}</p>`;

// Logical Operators 

outBox.innerHTML += `<p>true AND true: ${true && true}</p>`;
outBox.innerHTML += `<p>true AND false: ${true && false}</p>`;
outBox.innerHTML += `<p>false AND true: ${false && true}</p>`;
outBox.innerHTML += `<p>false AND false: ${false && false}</p>`;

outBox.innerHTML += `<p>true OR true: ${true || true}</p>`;
outBox.innerHTML += `<p>true OR false: ${true || false}</p>`;
outBox.innerHTML += `<p>false OR true: ${false || true}</p>`;
outBox.innerHTML += `<p>false OR false: ${false || false}</p>`;

outBox.innerHTML += `<p>NOT true: ${!true}</p>`;
outBox.innerHTML += `<p>NOT false: ${!false}</p>`;

let age = 20, hasID = true;

console.log(age >= 18 && hasID);// true
console.log(age < 13 || age > 60);// false
console.log(!(age >= 18));// false

// Conditional (Ternary) Operator ?:
let obt_marks = 18;
let max_marks = 25;

let percentage = obt_marks / max_marks * 100;

let status = percentage >= 40.0 ? "Pass" : "Fail";

document.write(`Marks: ${obt_marks} / ${max_marks}<br>Percentage: ${percentage.toFixed(1)}%<br>Status: ${status}`);