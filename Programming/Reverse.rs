//sample program in rust
/*String Manipulation (Palindrome Check). Write a function is_palindrome(s: &str) -> bool
that checks if a string reads the same forward and backward without allocating extra heap memory.*/
fn str_mani(s: &str) -> bool {
    let s_low=s.to_lowercase();
    s_low.chars().eq(s_low.chars().rev())
}
fn main(){
    let string1="madam";
    let string2="hello";
    if str_mani(string1){println!("'{}' is a palindrome.", string1);}
    else{println!("'{}' is not a palindrome.", string1);}
    if str_mani(string2){println!("'{}' is a palindrome", string2);}
    else{println!("'{}' is not a palindrome", string2);}
}