class Solution {
public:
    bool isValid(string str) {
		stack<char> s;
		bool isBalanced = true;
			for(char ch : str){
//			opening brackets
			if(ch=='(' || ch=='{'||ch=='['){
				s.push(ch);
			}
//			closing bracket
			else if(ch==')' || ch=='}'||ch==']'){
				if(s.empty()){
					isBalanced = false;
					break;
				}
				char top = s.top();
				if((ch==')' && top=='(')
				||(ch=='}' && top=='{')
				||(ch==']' && top=='[')){
					s.pop();
				}else{
					isBalanced = false;
					break;
				}
			}
		}
		if(!s.empty()){
			isBalanced = false;
		}
		return isBalanced;
	}
};