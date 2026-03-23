const readline = require('readline').createInterface({
    input: process.stdin,
    output: process.stdout
});

readline.question('Enter student name: ', name => {
    readline.question('Enter number of registered units: ', unitsStr => {
        let units = parseInt(unitsStr, 10);
        let status;

        if (units > 7) {
            status = "Overload - Approval Required";
        } else {
            status = "Registration Accepted";
        }

        console.log("\n--- Registration Summary ---");
        console.log(`Student Name: ${name}`);
        console.log(`Registered Units: ${units}`);
        console.log(`Status: ${status}`);
        
        readline.close();
    });
});