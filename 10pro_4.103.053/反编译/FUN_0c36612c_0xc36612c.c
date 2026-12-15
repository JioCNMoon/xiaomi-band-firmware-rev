// FUN_0c36612c @ 0xc36612c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca457d4) */

int FUN_0c36612c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  
  FUN_0c348640(uRam20102dac);
  uRam20102dac = 0;
  if (-1 < iRam20102d9c << 0x1d) {
    return 0x16;
  }
  uVar1 = uRam20102d98 & 0x7fffffff;
  if (uVar1 != 0x7fffffff) {
    if (uVar1 != 0) {
      iVar2 = FUN_0ca454d4(uVar1,0);
      if (iVar2 != 0) {
        uRam20102da8 = 0;
        FUN_0ca6818c(0x20102d98,1);
        if ((uRam20102d98 & 0x7fffffff) == 0x7fffffff) {
          iVar2 = FUN_0ca4284c(0x20102d98);
          return -iVar2;
        }
      }
      return 0x10;
    }
    FUN_0ca3dfe4(0x2ccfce44,0x57,0,iRam20102d9c << 0x1d,in_r3,unaff_r4);
  }
  iVar2 = FUN_0ca4284c(0x20102d98);
  return -iVar2;
}


