// FUN_0c581cd8 @ 0xc581cd8  (thumb)

void FUN_0c581cd8(int param_1)

{
  int iVar1;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  undefined2 uStack_c8;
  undefined2 uStack_c4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0c130d20(6,0x2cbdf748,0x2cbdd6c0,0x2cd3b274,iVar1);
  if (iVar1 == 1) {
    func_0x0c4c8980(auStack_d0,0,0x2c);
    uStack_cc = 0xc0004;
    FUN_0c9d9ba8(0xc0002,auStack_d0);
  }
  else if (iVar1 == 2) {
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x1013;
    uStack_c4 = 0x10;
    PcCmd(auStack_d0);
    FUN_0c9d9860(0xc0002);
  }
  else {
    if (iVar1 != 3) {
      if (iVar1 != 4) goto LAB_0c581d00;
      func_0x0c4c8980(auStack_d0,0,0x2c);
      uStack_cc = CONCAT22(0xc,(undefined2)uStack_cc);
      FUN_0c9d9ba8(0xc0002,auStack_d0);
    }
    FUN_0c9d9860(0xc0002);
  }
LAB_0c581d00:
  FUN_0c9dabbc(uRam2011d658,uRam2011d65c,uRam2011d660);
  return;
}


