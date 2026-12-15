// FUN_0c34ea80 @ 0xc34ea80  (thumb)

char FUN_0c34ea80(undefined4 *param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined2 uStack_2a8;
  undefined2 uStack_2a6;
  undefined1 auStack_2a4 [660];
  
  if ((param_1 != (undefined4 *)0x0) && (param_4 < 0x203)) {
    uStack_2b0 = param_1[2];
    uStack_2ac = param_1[3];
    uStack_2a6 = (undefined2)param_4;
    uStack_2a8 = param_2;
    func_0x0c595e30(auStack_2a4,param_3,param_4);
    cVar1 = FUN_0c34ba98(*param_1,auStack_2ec,0x190001);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e0;
    }
    return cVar1;
  }
  return '\a';
}


