// FUN_0c5a9fc8 @ 0xc5a9fc8  (thumb)

void FUN_0c5a9fc8(uint param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  
  uVar1 = param_1;
  FUN_0c130d20(6,0x2cbe7088,0x2cbe6f9c,0x2cd3e24c,param_1);
  if (uRam200dc1b8 == 0x12) {
    uVar1 = (uint)bRam2011fa25;
    FUN_0c130d20(6,0x2cbe6fa8,0x2cbe6f9c,0x2cd3e294,uVar1,uRam2011fa24);
    FUN_0c9b22f4(bRam2011fa25);
    FUN_0c9b2494(uRam2011fa24);
  }
  if (param_1 == 0xffffffff) {
    param_1 = uRam200dc1b8;
    if (0x12 < (int)uRam200dc1b8) goto LAB_0c5aa048;
LAB_0c5a9ff8:
    if (param_1 == 2) {
      uVar2 = 2;
      goto LAB_0c5aa002;
    }
    uVar1 = param_1 & 0xffff;
  }
  else {
    if (uRam200dc1b4 == param_1) {
      FUN_0c130d20(6,0x2cbe70a4,0x2cbe6f9c,0x2cd3e24c,uVar1);
      return;
    }
    if ((int)param_1 < 0x13) goto LAB_0c5a9ff8;
LAB_0c5aa048:
    param_1 = 3;
    FUN_0c130d20(6,0x2cbe70c4,0x2cbe6f9c,0x2cd3e24c,uVar1);
    uVar1 = param_1;
  }
  uVar2 = (undefined2)uVar1;
  uRam200dc1b8 = param_1;
LAB_0c5aa002:
  if (iRam2011fa28 != 0) {
    FUN_0c9b39e0(0x2cbe7d44);
    FUN_0c9b2acc(iRam2011fa28);
    iRam2011fa28 = 0;
  }
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_3e = 0x41;
  uStack_40 = uVar2;
  (*pcRam200eb6e4)(auStack_44);
  uRam200dc1b4 = param_1;
  return;
}


