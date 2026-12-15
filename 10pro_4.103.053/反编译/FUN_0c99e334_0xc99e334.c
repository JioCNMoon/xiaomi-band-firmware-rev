// FUN_0c99e334 @ 0xc99e334  (thumb)

undefined4 FUN_0c99e334(undefined4 param_1)

{
  int iVar1;
  
  if (bRam2011e7c4 - 4 < 2) {
    uRam2011e778 = uRam2011e778 | 0x800;
    FUN_0c9a9604(0);
    if ((((int)(uRam2011e778 << 0x1e) < 0) || (bRam2011e7c4 == 5)) ||
       ((3 < bRam2011e7c8 - 1 && ((uint)*(byte *)(iRam200ec1d8 + 3) != (uint)bRam2011e7c8)))) {
      iVar1 = FUN_0c9a961c(0,param_1);
      if (iVar1 != 0) {
        FUN_0c9a9604(1);
      }
      return 0;
    }
    iVar1 = FUN_0c9a961c(0,param_1);
    if (iVar1 != 3) {
      return 0;
    }
  }
  FUN_0c9a9604(1);
  return 1;
}


