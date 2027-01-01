// for(let cnt = 1; cnt <= 10; cnt++) {
//     document.write(`<p>${cnt}. Syed Murtaza Hussain</p>`);
// }

// const names = ["Mohib Ahmed", "Abdul Rehman", "Mehmood Asad", "Kashan Irfan", "Syed Hussain"];
// console.log(names);

// for(let index = 0; index < names.length; index++) {
//     document.write(`Dear ${names[index]}, how do you do?</p>`);
// }

// let index = 0;
// while (index < names.length) {
//     document.write(`Dear ${names[index]}, how do you do?</p>`);
//     index++;
// }

// let index = 0;
// do {
//     document.write(`Dear ${names[index]}, how do you do?</p>`);
//     index++;
// }while (index < names.length);

// names.forEach(function (element, index) {
//     console.log(element + " at " + index);

//     document.write(`${index + 1}. Dear ${element}, how do you do?</p>`);
// });


// let tab = Number(prompt("Enter Table Number"));

// for(let mul = 1; mul <= 10;  mul++) {
//     document.write(`<p>${tab} x ${mul} = ${tab * mul}</p>`);
// }

const tabInput = document.getElementById('tabInput');
const goBtn = document.getElementById('goBtn');
const outBox = document.getElementById('outBox');

// console.log(tabInput);
// console.log(goBtn);
// console.log(outBox);

goBtn.addEventListener("click", function () {
    let tabNum = tabInput.value;

    outBox.innerHTML = `<h2>Output</h2><h3>Displaying table of ${tabNum}</h3>`;

    for(let mul = 1; mul <= 10; mul++) {
        outBox.innerHTML += `<p>${tabNum} x ${mul} = ${tabNum * mul}</p>`;
    }
});