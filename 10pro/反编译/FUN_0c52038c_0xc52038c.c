// FUN_0c52038c @ 0xc52038c  (thumb)

void FUN_0c52038c(void)

{
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  
  FUN_0c130d20(6,0x2cbc6998,0x2cbc5fe8,0x2cd2db08);
  func_0x0c4c8980(auStack_d0,0,0xc0);
  uStack_c8 = 1;
  auStack_d0[0] = 2;
  PcCmd(auStack_d0);
  if (iRam20118cb4 != 0) {
    FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
    FUN_0c9e5108(iRam20118cb4);
    iRam20118cb4 = 0;
  }
  FUN_0c2239dc(0x20118ba0);
  FUN_0c2239dc(0x20118b18);
  return;
}


