// FUN_0c34f8a0 @ 0xc34f8a0  (thumb)

char FUN_0c34f8a0(undefined4 *param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4,
                 ushort param_5)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined2 uStack_2a2;
  ushort uStack_2a0;
  undefined1 auStack_29e [654];
  
  if ((param_1 != (undefined4 *)0x0) && (param_5 < 0x203)) {
    uStack_2a8 = *param_2;
    uStack_2b0 = param_1[2];
    uStack_2a4 = *(undefined2 *)(param_2 + 1);
    uStack_2ac = 0;
    uStack_2a0 = param_5;
    uStack_2a2 = param_3;
    func_0x0c595e30(auStack_29e,param_4,param_5);
    cVar1 = FUN_0c34ba98(*param_1,auStack_2ec,0x99);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e0;
    }
    return cVar1;
  }
  return '\a';
}


