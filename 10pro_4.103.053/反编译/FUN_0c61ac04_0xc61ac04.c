// FUN_0c61ac04 @ 0xc61ac04  (thumb)

void FUN_0c61ac04(int param_1,int param_2)

{
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined2 *puStack_d4;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_18 = 0x2cdc6dc8;
  iStack_14 = param_2;
  FUN_0ca4ef40(6,0,0x2cc4bed4,0x2cc4bec8);
  FUN_0ca4ef40(6,0,0x2cc4a2ec,0x2cc4a27c,0x2cdc66fc,param_2);
  if ((param_1 != 0) && (param_2 != 0)) {
    func_0x0c596e18(&uStack_dc,0,0xcc);
    uStack_dc = 0x90007;
    uStack_d8 = 2;
    puStack_d4 = (undefined2 *)FUN_0ca57fd4(param_2 + 4);
    if (puStack_d4 != (undefined2 *)0x0) {
      *puStack_d4 = (short)param_2;
      func_0x0c595e30(puStack_d4 + 1,param_1,param_2);
      FUN_0c8ee76c(&uStack_dc,0);
      FUN_0ca57f88(puStack_d4);
      return;
    }
  }
  return;
}


