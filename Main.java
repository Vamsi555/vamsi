// Java: Objects are reclaimed automatically by the garbage collector

import java.util.ArrayList;
import java.util.List;

public class Main {  
    static class Block {
        byte[] buf = new byte[1_000_000]; //allocate 1 MB
    }

    public static void main(String[] args) throws Exception {
        List<Block> blocks = new ArrayList<>();
        for (int i = 0; i < 20; i++) {
            blocks.add(new Block());  // allocate 20 MB
        }
        System.out.println("Allocated blocks");

        blocks.clear();            // drop references
        System.gc();               // suggest GC
        System.out.println("References cleared, GC may reclaim");
    }
}
