/*Write a Kotlin program to */
import java.util.Scanner
fun main(){
    var s: String? = "GeeksforGeeks"
    println(s)
    if(s!=null){
        println("String of length ${s.length}")
    }
    else{println("Null String")}
    s=null
    println(s)
}