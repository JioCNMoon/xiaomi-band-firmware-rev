// FUN_0c36746c @ 0xc36746c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca457d4) */

int FUN_0c36746c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r3;
  
  if (-1 < iRam200d358c << 0x1d) {
    return 0x16;
  }
  uVar1 = uRam200d3588 & 0x7fffffff;
  if (uVar1 != 0x7fffffff) {
    if (uVar1 != 0) {
      iVar2 = FUN_0ca454d4(uVar1,0);
      if (iVar2 != 0) {
        uRam200d3598 = 0;
        FUN_0ca6818c(0x200d3588,1);
        if ((uRam200d3588 & 0x7fffffff) == 0x7fffffff) {
          iVar2 = FUN_0ca4284c(0x200d3588);
          return -iVar2;
        }
      }
      return 0x10;
    }
    FUN_0ca3dfe4(0x2ccfce44,0x57,0,iRam200d358c << 0x1d,in_r3);
  }
  iVar2 = FUN_0ca4284c(0x200d3588);
  return -iVar2;
}


