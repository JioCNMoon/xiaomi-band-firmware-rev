// FUN_0c4ce2c8 @ 0xc4ce2c8  (FUN_0c3a2658)

void FUN_0c4ce2c8(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  
  if (iRam20114960 == 0) {
    func_0x0c130d20(3,0x2cbb564c,0x2cb7aa24,0x2cd2822c,in_r3);
    return;
  }
  func_0x0c130d20(6,0x2cbb5668,0x2cb7aa24,0x2cd2822c,in_r3);
  iVar1 = func_0x0c4cd434(iRam20114960,0,0xa2);
  uRam20114958 = 0;
  iVar2 = iRam20114960;
  while (((-1 < (int)((uint)*(byte *)(iVar2 + 0x11) << 0x1f) || (*(int *)(iVar2 + 8) == 0x32b)) ||
         (uRam20114958 = uRam20114958 + 1, uRam20114958 < 0x1a))) {
    iVar2 = iVar2 + 0x14;
    if (iVar2 == iRam20114960 + 0xca8) {
LAB_0c4ce312:
      uRam2011495c = uRam20114958;
      if (iVar1 == 0) {
        return;
      }
      FUN_unresolved();
      func_0x0c130d20(6,0x2cbb5534,0x2cb7aa24,0x2cd2822c,in_r3);
      func_0x0c981584(0xf0003,0xa20000,0);
      return;
    }
  }
  uRam20114958 = 0x19;
  goto LAB_0c4ce312;
}


