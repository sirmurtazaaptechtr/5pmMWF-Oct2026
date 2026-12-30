// Selection Consturct
// if, if-else, else-if and switch-case

let max_marks = 75;
let obt_marks = Number(prompt(`Enter your marks(out of ${max_marks})`));

// For Percentage
let percentage = obt_marks / max_marks * 100;

document.write(`Marks: ${obt_marks} / ${max_marks}<br>`);
document.write(`Percentage: ${percentage.toFixed(2)}%<br>`);

// For Status
if(percentage >= 40.0) {
    document.write(`Status: PASS<br>`);
}else {
    document.write(`Status: FAIL<br>`);
}

// For Grade
if(percentage >= 80.0) {
    document.write(`Grade: A+<br>`);
}else if(percentage >= 70.0) {
    document.write(`Grade: A<br>`);
}else if(percentage >= 60.0) {
    document.write(`Grade: B<br>`);
}else if(percentage >= 50.0) {
    document.write(`Grade: C<br>`);
}else if(percentage >= 40.0) {
    document.write(`Grade: D<br>`);
}else {
    document.write(`Grade: U<br>`);
}  

let num1 = Number(prompt("Enter first number"));
let num2 = Number(prompt("Enter second number"));

// 1. Validate that both inputs are actual numbers
if (isNaN(num1) || isNaN(num2)) {
    document.write(`<p style="color: red;">Error: Please enter valid numbers only.</p>`);
} else {
    let op = prompt(
        `1. Addition (+)\n` +
        `2. Subtraction (-)\n` +
        `3. Multiplication (*)\n` +
        `4. Division (/)\n` +
        `5. Modulus / Remainder (%)\n` +
        `6. Power (**)\n` +
        `Enter your choice (1-6 or symbol):`
    );

    let output = "";

    // 2. Support both numbers ("1") and symbols ("+") using fall-through cases
    switch (op) {
        case "1":
        case "+":
            output = `${num1} + ${num2} = ${num1 + num2}`;
            break;

        case "2":
        case "-":
            output = `${num1} - ${num2} = ${num1 - num2}`;
            break;

        case "3":
        case "*":
        case "x":
        case "X":
            output = `${num1} × ${num2} = ${num1 * num2}`;
            break;

        case "4":
        case "/":
            // 3. Guard against dividing by zero
            output = (num2 === 0)
                ? "Error: Cannot divide by zero!"
                : `${num1} ÷ ${num2} = ${(num1 / num2).toFixed(2)}`;
            break;

        case "5":
        case "%":
            output = (num2 === 0)
                ? "Error: Cannot find remainder when dividing by zero!"
                : `${num1} % ${num2} = ${num1 % num2}`;
            break;

        case "6":
        case "**":
            output = `${num1} ^ ${num2} = ${num1 ** num2}`;
            break;

        default:
            output = `Invalid Choice! "${op}" is not a valid option.`;
    }

    document.write(`<p>${output}</p>`);
}




