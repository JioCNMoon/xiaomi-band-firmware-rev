// FUN_0c598a18 @ 0xc598a18  (thumb)

void FUN_0c598a18(void)

{
  int iVar1;
  undefined1 auStack_c8 [8];
  undefined2 uStack_c0;
  undefined2 uStack_bc;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 != 0) {
    if (iVar1 != 2) {
      return;
    }
    func_0x0c4c8980(auStack_c8,0,0xc0);
    auStack_c8[0] = 0xb;
    uStack_c0 = 0x604;
    uStack_bc = 10;
    PcCmd(auStack_c8);
    FUN_0c130d20(6,0x2cbe3cd8,0x2cbe3a9c,0x2cd3c7c8);
  }
  FUN_0c9dabbc(uRam2011edb8,uRam2011edbc,uRam2011edc0);
  FUN_0c9d9860(0x140000);
  return;
}


