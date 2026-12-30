// function myFun () {
//     // function defination
//     document.write("Hi there!");
// }

// const myFun = function () {
//     document.write("Hi there!");
// }

const myFun = () => {
    document.write("Hi there!<br>");
}

function greetings (name) {
    document.write(`Dear ${name}, how do you do?<br>`);
}

function showBio (name, dob, gender) {
        let birthday = new Date(dob);
        let today = new Date();        
        let age = today.getFullYear() - birthday.getFullYear();

        document.write(`<p>Dear ${name}, you are ${age} years old ${gender}.</p>`);
    
}

function squarer(number) {
    return number * number;
}

myFun();// function call
greetings("Mohib");
greetings("Husnain");
// greetings(prompt("Enter name of person you wnat to greet"));

showBio("Mahmood Asad","14-Feb-2010","male");
showBio("Abdul Rehman","3-Oct-2010","male");

let ans = squarer(7);
document.write(ans + "<br>");

document.write(squarer(12) + "<br>");
document.write(squarer(125) + "<br>");
document.write("<div>" + squarer(32) + "</div>");



/*
    lowercase
    UPPERCASE
    PascalCase
    camelCase
    snake_case
*/  
