// FUN_0c816764 @ 0xc816764  (thumb)

void FUN_0c816764(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_dc [2];
  undefined2 uStack_da;
  undefined1 uStack_d8;
  undefined2 uStack_d6;
  undefined2 *puStack_d4;
  
  FUN_0c816158();
  if ((param_2 != 0) && (0 < param_3)) {
    func_0x0c596e18(auStack_dc,0,0xcc);
    uStack_d6 = 3;
    auStack_dc[0] = 6;
    uStack_da = 8;
    uStack_d8 = 1;
    puStack_d4 = (undefined2 *)FUN_0ca57fd4(param_3 + 4);
    if (puStack_d4 != (undefined2 *)0x0) {
      *puStack_d4 = (short)param_3;
      func_0x0c595e30(puStack_d4 + 1,param_2,param_3);
      FUN_0c8ee76c(auStack_dc,0);
      FUN_0c816158();
      FUN_0ca57f88(puStack_d4);
    }
  }
  return;
}


