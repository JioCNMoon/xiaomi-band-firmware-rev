// FUN_0c661f18 @ 0xc661f18  (thumb)

undefined4 FUN_0c661f18(undefined4 param_1)

{
  int iVar1;
  
  if (bRam20127c58 - 4 < 2) {
    uRam20127c0c = uRam20127c0c | 0x800;
    FUN_0c66cebc(0);
    if ((((int)(uRam20127c0c << 0x1e) < 0) || (bRam20127c58 == 5)) ||
       ((3 < bRam20127c5c - 1 && ((uint)*(byte *)(iRam200e09b4 + 3) != (uint)bRam20127c5c)))) {
      iVar1 = FUN_0c66ced4(0,param_1);
      if (iVar1 != 0) {
        FUN_0c66cebc(1);
      }
      return 0;
    }
    iVar1 = FUN_0c66ced4(0,param_1);
    if (iVar1 != 3) {
      return 0;
    }
  }
  FUN_0c66cebc(1);
  return 1;
}


