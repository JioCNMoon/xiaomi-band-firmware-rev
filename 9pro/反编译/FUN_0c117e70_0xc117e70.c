// FUN_0c117e70 @ 0xc117e70  (thumb)

undefined4 FUN_0c117e70(undefined4 param_1)

{
  int iVar1;
  
  if (1 < bRam200bbe98 - 4) {
    uRam200bc879 = 1;
    return 1;
  }
  uRam200bc879 = 0;
  if ((((int)(uRam200bbe4c << 0x1e) < 0) || (bRam200bbe98 == 5)) ||
     ((3 < bRam200bbe9c - 1 && ((uint)*(byte *)(iRam200a19a8 + 3) != (uint)bRam200bbe9c)))) {
    uRam200bbe4c = uRam200bbe4c | 0x800;
    iVar1 = FUN_0c117e44(0,param_1);
    if (iVar1 != 0) {
      uRam200bc879 = 1;
    }
  }
  else {
    uRam200bbe4c = uRam200bbe4c | 0x800;
    iVar1 = FUN_0c117e44(0,param_1);
    if (iVar1 == 3) {
      uRam200bc879 = 1;
      return 1;
    }
  }
  return 0;
}


