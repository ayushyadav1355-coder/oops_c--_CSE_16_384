//crate three functions f1, f2, f3 each will print function name define main function and first  print main then call f1, f2,f3 and at last print end main function and show the part now define  main function

const f1 = () => {
    console.log("f1");
};

function f2() {
    console.log("f2");
}

const f3 = () => console.log("f3");

function main(){
    console.log("main");
    f1();
   // setTimeout(f2, 1000); //1000 -> 1 second
   //setInterval(f2, 5000); //1000 -> 1 second
   setImmediate(f2); //1000 -> 1 second
    f3();
    console.log("end");
}
main();