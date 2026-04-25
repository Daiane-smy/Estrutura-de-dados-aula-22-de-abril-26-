package pilha;

public class DuasPilhas {
	int[]v;
	int topo1, topo2;
	
	public DuasPilhas(int n) {
		v = new int[n];
		topo1 = -1;
		topo2 = n;
	}
	void push1(int x) {
	if(topo1 + 1 < topo2) v[++topo1] =x;
	else
		System.out.println("overflow!");
	}
	void push2(int x) {
		if(topo2 - 1 > topo1) v[--topo2] =x;
		else
			System.out.println("overflow!");
	}
	int pop1() {
		if(topo1 >=0) return v[topo1--];
		return -1;
	}
	int pop2() {
		if(topo2 < v.length) return v[topo2++];
		return -1;
	}
	public static void main(String[] args) {
		DuasPilhas dp = new DuasPilhas(10);
		dp.push1(1);
		dp.push2(99);
		System.out.println(dp.pop1());
		System.out.println(dp.pop2());
	}
}	
