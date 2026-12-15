// FUN_0c356714 @ 0xc356714  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca457d4) */

int FUN_0c356714(void)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  iVar1 = iRam20101e18;
  if (0 < iRam20101e18) {
    iVar1 = FUN_0c2874e0();
  }
  if (iRam20101c64 != 0) {
    iVar1 = iRam20101c64;
    FUN_0ca4584c(0x20101dec);
    FUN_0c347e50(uRam20101d94);
    uRam20101d94 = 0;
    FUN_0c347e50(uRam20101de8);
    uRam20101de8 = 0;
    FUN_0c348640(uRam20101e14);
    uRam20101e14 = 0;
    FUN_0c359318(iRam20101c64);
    FUN_0ca458a8(0x20101dec);
    if (-1 < iRam20101df8 << 0x1d) {
      return 0x16;
    }
    uVar2 = uRam20101df4 & 0x7fffffff;
    if (uVar2 != 0x7fffffff) {
      if (uVar2 != 0) {
        iVar1 = FUN_0ca454d4(uVar2,0);
        if (iVar1 != 0) {
          uRam20101e04 = 0;
          FUN_0ca6818c(0x20101df4,1);
          if ((uRam20101df4 & 0x7fffffff) == 0x7fffffff) {
            iVar1 = FUN_0ca4284c(0x20101df4);
            return -iVar1;
          }
        }
        return 0x10;
      }
      FUN_0ca3dfe4(0x2ccfce44,0x57,0,iRam20101df8 << 0x1d,iVar1,unaff_r4,unaff_r5);
    }
    iVar1 = FUN_0ca4284c(0x20101df4);
    return -iVar1;
  }
  return iVar1;
}


