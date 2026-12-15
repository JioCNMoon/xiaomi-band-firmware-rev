// FUN_0c617e00 @ 0xc617e00  (thumb)

void FUN_0c617e00(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined2 *puStack_d4;
  
  if (param_2 == 0) {
    return;
  }
  if (param_3 != 0) {
    func_0x0c596e18(&uStack_dc,0,0xcc);
    uStack_dc = 0x90007;
    uStack_d8 = 4;
    puStack_d4 = (undefined2 *)FUN_0ca57fd4(param_3 + 4);
    if (puStack_d4 != (undefined2 *)0x0) {
      *puStack_d4 = (short)param_3;
      func_0x0c595e30(puStack_d4 + 1,param_2,param_3);
      FUN_0c8ee76c(&uStack_dc,0);
      FUN_0ca57f88(puStack_d4);
      return;
    }
  }
  return;
}


