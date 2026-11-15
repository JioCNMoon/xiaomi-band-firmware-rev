// StartKernPairs1 @ 0xc743908  (FUN_0c3a2658)

void StartKernPairs1(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  
  puVar3 = *(undefined4 **)*puRam2013bdbc;
  puVar2 = puVar3;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0c743936:
      func_0x0c780c60(param_3);
      return;
    }
    if (*(short *)(puVar2 + 0x1d) == *(short *)(param_3 + 6)) {
      if (*(char *)(puVar2 + 0x1e) == '\x02') {
        cVar4 = *(char *)((int)puVar2 + 0x7a);
        do {
          if (*(char *)((int)puVar3 + 0x7a) == cVar4) {
            *(undefined2 *)(puVar3 + 0xd) = *(undefined2 *)(param_3 + 0x20);
            *(undefined2 *)((int)puVar3 + 0x3e) = *(undefined2 *)(param_3 + 0x24);
            uVar1 = *(undefined2 *)(param_3 + 0x22);
            *(undefined1 *)((int)puVar3 + 0x21) = 0xef;
            *(undefined2 *)(puVar3 + 0xf) = uVar1;
            puVar3 = (undefined4 *)puVar3[-2];
            cVar4 = *(char *)((int)puVar2 + 0x7a);
          }
          else {
            puVar3 = (undefined4 *)puVar3[-2];
          }
        } while (puVar3 != (undefined4 *)0x0);
        func_0x0c7436ec(*puVar2,puVar2,param_3 + 6,*(undefined1 *)(param_3 + 0x10),
                        *(undefined1 *)((int)puVar2 + 0x79),*(undefined2 *)(param_3 + 2),
                        *(undefined2 *)(param_3 + 4));
        func_0x0c780c60(param_3);
        return;
      }
      goto LAB_0c743936;
    }
    puVar2 = (undefined4 *)puVar2[-2];
  } while( true );
}


