// FUN_0c594170 @ 0xc594170  (thumb)

void FUN_0c594170(void)

{
  int iVar1;
  undefined1 auStack_c8 [8];
  undefined2 uStack_c0;
  undefined2 uStack_bc;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
    func_0x0c4c8980(auStack_c8,0,0xc0);
    auStack_c8[0] = 0xb;
    uStack_c0 = 0x601;
    uStack_bc = 10;
    PcCmd(auStack_c8);
    FUN_0c130d20(6,0x2cbe2e14,0x2cbe266c,0x2cd3c3e0);
  }
  FUN_0c9dabbc(uRam2011eaa0,uRam2011eaa4,uRam2011eaa8);
  FUN_0c9d9860(0x140000);
  return;
}


