// 小米手环 10 Pro —— Ghidra 反编译 (预计算函数体, 低内存)
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.lang.Register;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.app.decompiler.*;
import java.io.*;
import java.util.*;

public class Xiaomi10ProAnalyze extends GhidraScript {
    @Override
    public void run() throws Exception {
        Program prog = currentProgram;
        Listing listing = prog.getListing();
        SymbolTable st = prog.getSymbolTable();
        AddressFactory af = prog.getAddressFactory();
        AddressSpace flash = af.getAddressSpace("flash");
        if (flash == null) flash = af.getDefaultAddressSpace();
        String[] args = getScriptArgs();
        String bodyFile = args.length > 0 ? args[0] : null;
        String outDir = args.length > 1 ? args[1] : "/tmp/out";
        new File(outDir).mkdirs();
        File dd = new File(outDir, "decompiled"); dd.mkdirs();
        List<Long> order = new ArrayList<>();
        Map<Long, String[]> bodies = new HashMap<>();
        Map<Long, String> bodyNames = new HashMap<>();
        if (bodyFile != null) {
            String js = new String(java.nio.file.Files.readAllBytes(new File(bodyFile).toPath()));
            java.util.regex.Matcher m = java.util.regex.Pattern.compile(
                "\"([0-9A-Fa-f]{8})\"\\s*:\\s*\\{\\s*\"name\"\\s*:\\s*\"([^\"]*)\"\\s*,\\s*\"insns\"\\s*:\\s*\\[(.*?)\\]"
            ).matcher(js);
            while (m.find()) {
                long a = Long.parseLong(m.group(1), 16);
                List<String> il = new ArrayList<>();
                java.util.regex.Matcher m2 = java.util.regex.Pattern.compile("\"([0-9A-Fa-f]{8})\"").matcher(m.group(3));
                while (m2.find()) il.add(m2.group(1));
                bodies.put(a, il.toArray(new String[0]));
                bodyNames.put(a, m.group(2));
                order.add(a);
            }
        }
        println("[+] bodies: " + bodies.size());
        try {
            Register tm = prog.getRegister("TMode");
            if (tm != null) {
                AddressSetView all = prog.getMemory().getLoadedAndInitializedAddressSet();
                prog.getProgramContext().setValue(tm, all.getMinAddress(), all.getMaxAddress(), java.math.BigInteger.ONE);
            }
        } catch (Exception e) { }
        DecompInterface di = new DecompInterface();
        di.setOptions(new DecompileOptions());
        di.openProgram(prog);
        PrintWriter fp = new PrintWriter(new FileWriter(new File(outDir, "functions.csv")));
        fp.println("addr,name,decompiled,insn_count");
        int ok = 0, fail = 0;
        for (Long aL : order) {
            long a = aL;
            String[] il = bodies.get(aL);
            String nm = bodyNames.getOrDefault(aL, "f_" + Long.toHexString(a));
            Address ad = flash.getAddress(a);
            AddressSet as = new AddressSet();
            for (String s : il) {
                Address x = flash.getAddress(Long.parseLong(s, 16));
                if (x != null) as.add(x);
            }
            if (!as.isEmpty()) {
                try { new DisassembleCommand(ad, as, true).applyTo(prog, monitor); } catch (Exception e) { }
            }
            Function f = listing.getFunctionAt(ad);
            if (f == null) { try { f = createFunction(ad, null); } catch (Exception e) { f = null; } }
            if (f != null) {
                try { f.setName(nm, SourceType.IMPORTED); } catch (Exception e) { }
                try { st.createLabel(ad, nm, SourceType.IMPORTED); } catch (Exception e) { }
            }
            boolean done = false; String c = null;
            if (f != null) {
                try {
                    DecompileResults res = di.decompileFunction(f, 120, monitor);
                    if (res != null && res.decompileCompleted() && res.getDecompiledFunction() != null) {
                        c = res.getDecompiledFunction().getC();
                        if (c != null && c.trim().length() > 0) { done = true; ok++; } else fail++;
                    } else fail++;
                } catch (Exception e) { fail++; }
            } else fail++;
            if (c != null) {
                File cf = new File(dd, nm.replaceAll("[^A-Za-z0-9_.]", "_") + "_0x" + Long.toHexString(a) + ".c");
                PrintWriter cw = new PrintWriter(new FileWriter(cf));
                cw.write("/* " + nm + " @ 0x" + Long.toHexString(a) + " */\n");
                cw.write(c);
                cw.close();
            }
            int ic = 0;
            if (f != null) ic = (int) f.getBody().getNumAddresses();
            fp.println(String.format("0x%08X,%s,%s,%d", a, nm, done ? "yes" : "no", ic));
        }
        fp.close(); di.dispose();
        println("[+] decompiled ok=" + ok + " fail=" + fail);
    }
}
