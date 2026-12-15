// FUN_0c99da78 @ 0xc99da78  (thumb)

undefined4 FUN_0c99da78(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (-1 < (int)(uRam2011e74c << 0x1f)) {
    return 0;
  }
  if (sRam2011e756 != -1) {
    return 0;
  }
  if ((uRam2011e74c & 0x8400) == 0) {
    return 0;
  }
  iVar1 = FUN_0c9a0a8c(uRam2011e764);
  if (iVar1 == 0) {
    return 0;
  }
  if ((int)((uint)uRam2011e766 << 0x1f) < 0) {
    if ((uRam2011e766 & 2) == 0) {
      if ((uRam2011e766 & 4) == 0) {
        uVar3 = 0x40000;
      }
      else {
        uVar3 = 0x240000;
      }
      goto LAB_0c99dac6;
    }
    uVar3 = 0x340000;
    uVar2 = 0x140000;
  }
  else {
    if ((uRam2011e766 & 2) == 0) {
      if ((uRam2011e766 & 4) == 0) {
        return 0;
      }
      uVar3 = 0x200000;
      goto LAB_0c99dac6;
    }
    uVar3 = 0x300000;
    uVar2 = 0x100000;
  }
  if ((uRam2011e766 & 4) == 0) {
    uVar3 = uVar2;
  }
LAB_0c99dac6:
  iVar1 = FUN_0c99fa5c(uVar3,(undefined1)uRam2011e764,0xc99da2d);
  if (iVar1 != 0xffff) {
    uRam2011e768 = uVar3;
    sRam2011e756 = (short)iVar1;
    return 0;
  }
  return 3;
}


