// class student{
//     constructor(n,m){
//         this.name=n;
//         this.marks=m;
//     }
//      if_pass(){
//         if(this.marks>=75&& this.marks<=100){
//             return "A";
//         }
//         else if(this.marks>=60&& this.marks<75){
//             return "B";
//         }
//         else if(this.marks>=40&& this.marks<60){
//             return "C";
//         }
//         else if(this.marks>=0&& this.marks<40){
//             return "F";
//         }
//         else{
//             return "invalid marks";
//         }
//     }
// }

// const Student1=new student("rishabh",80);
// console.log(Student1.if_pass()); 

// class stock{
//     constructor(p_n,p_y){
//         this.name=p_n;
//         this.year=p_y;
//     }

// }

// const date=new Date();
// let year= date.getFullYear();
// console.log(date);

class s{
    static welcome(){
        return "welcome";
    }
}
const obj =new s();
console.log(s.welcome());

// benefit of static and disadvantage/limitation using code example
// convert marks to percent 
// display name of student with 80 marks and he is the only student in database
// temp class with static method 
// create employee class with static method calculatin bonus 