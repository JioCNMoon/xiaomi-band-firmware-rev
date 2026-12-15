import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.lang.Register;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.symbol.SourceType;
import java.io.*;
import java.math.BigInteger;
import java.util.*;
import java.util.regex.*;

public class Decomp extends GhidraScript {
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String jf = args[0], outDir = args[1];
        String js = new String(java.nio.file.Files.readAllBytes(new File(jf).toPath()), "UTF-8");
        Pattern p = Pattern.compile("\"([0-9A-Fa-f]{8})\"\\s*:\\s*\\{\\s*\"name\"\\s*:\\s*\"([^\"]*)\"\\s*,\\s*\"insns\"\\s*:\\s*\\[(.*?)\\]", Pattern.DOTALL);
        Matcher m = p.matcher(js);
        LinkedHashMap<Long,String[]> map = new LinkedHashMap<>();
        while (m.find()) {
            long a = Long.parseLong(m.group(1),16);
            List<String> il = new ArrayList<>();
            Matcher m2 = Pattern.compile("([0-9A-Fa-f]{6,10})").matcher(m.group(3));
            while (m2.find()) il.add(m2.group(1));
            map.put(a, new String[]{m.group(2), String.join(",", il)});
        }
        println("[+] bodies: " + map.size());
        Register tm = currentProgram.getRegister("TMode");
        AddressSet all = new AddressSet();
        for (Long a : map.keySet()) all.add(toAddr(a & ~1L));
        if (all.getNumAddresses()>0)
            currentProgram.getProgramContext().setValue(tm, all.getMinAddress(), all.getMaxAddress(), BigInteger.ONE);
        DecompInterface di = new DecompInterface();
        DecompileOptions opt = new DecompileOptions(); opt.grabFromProgram(currentProgram);
        di.setOptions(opt); di.openProgram(currentProgram);
        new File(outDir + "/decompiled").mkdirs();
        PrintWriter csv = new PrintWriter(new FileWriter(outDir + "/functions.csv"));
        csv.println("addr,name,signature,size_bytes,file");
        int ok=0, fail=0;
        for (Map.Entry<Long,String[]> e : map.entrySet()) {
            long a = e.getKey(); String nm = e.getValue()[0];
            String[] il = e.getValue()[1].isEmpty()? new String[0] : e.getValue()[1].split(",");
            if (il.length==0) { fail++; continue; }
            try {
                AddressSet as = new AddressSet();
                for (String s : il) as.add(toAddr(Long.parseLong(s,16) & ~1L));
                new DisassembleCommand(as, null, true).applyTo(currentProgram, monitor);
                Address st = toAddr(a & ~1L);
                Function f = getFunctionAt(st);
                if (f==null) f = createFunction(st, null);
                if (f==null) { fail++; continue; }
                if (nm!=null && nm.length()>0) { try { f.setName(nm, SourceType.USER_DEFINED); } catch (Exception ex) {} }
                DecompileResults res = di.decompileFunction(f, 90, monitor);
                boolean good = res!=null && res.decompileCompleted();
                String code = good ? res.getDecompiledFunction().getC() : "// FAILED";
                if (good) ok++; else fail++;
                String safe = nm.replaceAll("[^A-Za-z0-9_]","_");
                String fn = String.format("%s_0x%x.c", safe.isEmpty()?"FUN":safe, a);
                PrintWriter w = new PrintWriter(new FileWriter(outDir + "/decompiled/" + fn));
                w.println("// " + nm + " @ 0x" + Long.toHexString(a) + "  (thumb)");
                w.println(code); w.close();
                String sig=""; try { sig=f.getPrototypeString(false,false); } catch(Exception ex){}
                csv.println(String.format("0x%08X,%s,\"%s\",%d,%s", a, nm, sig.replace("\"","'"), f.getBody().getNumAddresses(), fn));
            } catch (Throwable t) { fail++; }
        }
        csv.close(); di.dispose();
        println("[+] decompiled ok=" + ok + " fail=" + fail);
    }
}
