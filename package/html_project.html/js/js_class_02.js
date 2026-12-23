// let bonus=null;
// let extra=0;
// console.log(bonus??5);
// console.log(extra??5);
// //  a stuent is ealigible for exam if attendence if above 75% and has summited assiment
// let student={
//     attendence: 80,
//     assignment:true,
//     scholarship:1
// };
// if ((student.attendence>=75) && student.assignment===true){
//     console.log("eligible");
// }
// // give grade to student if greater than 90 than A B for 75 to 90 C 50 to 75 below 50 F 
// // use bitwise to determine whether the scholarship flag has its first bit enabled
// let scholarship =student.scholarship??0;
// let sflagenable = (scholarship&1)!==0;
// console.log (sflagenable)




// const double=(a)=>{
//     return a*2;
// }
// const discount=(a)=>{
//     return a-a*0.1;
// }
// console.log(discount(100));
// an onlinr store recives coustomer order yur tesk is to velidate every order cal every order price and delivery change write a arrow fun that update 

const inventary={
    laptop:{price:500000,stock:3},
    phone:{price:20000,stock:5},
    headphone:{price:500,stock:10}
};
const display_stock=(a)=>{
    for(let x in a){
    console.log(x);
    console.log(a[x].stock); }

}
display_stock(inventary);

const order=[
    {
        cusid:100,custname:"rishabh",items:[{
            product:"laptop",quantity:1},
            {product:"headphone",quantity:2}
        ]
    }
];
const displaystock=(a)=>{
    for(const i in a){
        console.log(x);
        console.log(a[x].stock)
    }
}
displaystock(inventary);
for(const iteam of order.items){
    if(item.product in inventary){
        console.log(items.product+" "+"exists in inventory ");
    }
    else{
        console.log(items.product+" "+"does not exists in inventory");
    }
}

// you need of make a counter till the value =10 using while loop 
let i=1;
while(i<10){
    console.log(i);
    i++;
}

const inventary2={
    laptop:{stock:3},
    phone:{stock:5}
};
const product =["laptop","phone"];
const pass=(s)=>{
    for(let x:s){
        
    }
}
