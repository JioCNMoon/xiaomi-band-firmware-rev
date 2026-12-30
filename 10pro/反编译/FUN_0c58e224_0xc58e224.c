// FUN_0c58e224 @ 0xc58e224  (thumb)

void FUN_0c58e224(void)

{
  int iVar1;
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  undefined2 uStack_c4;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cbe1ac4,0x2cbe1a04,0x2cd3bf48);
  }
  else {
    if (iVar1 != 1) {
      return;
    }
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x204;
    uStack_c4 = 6;
    PcCmd(auStack_d0);
    FUN_0c130d20(6,0x2cbe1ae8,0x2cbe1a04,0x2cd3bf48);
  }
  if (puRam2011e768 != (undefined4 *)0x0) {
    FUN_0c9dabbc(*puRam2011e768,puRam2011e768[1],puRam2011e768[2]);
  }
  FUN_0c9d9860(0x140000);
  return;
}


