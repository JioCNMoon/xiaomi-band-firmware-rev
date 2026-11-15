// jse_set_array_idx @ 0xc522188  (FUN_0c3a2658)

byte jse_set_array_idx(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = **(uint **)(param_1 + 0xc);
  if ((uVar3 == 0x1000004) || (uVar3 == 0x2000004)) {
    if (iRam20118da8 == 0) {
      return 0;
    }
    iVar2 = func_0x0c4c81c0(iRam20118da8,1);
    if (iVar2 != 0) {
      return 0;
    }
  }
  else {
    if ((uVar3 != 0x2000003) && (uVar3 != 0x1000003)) {
      if ((2 < uVar3 - 0x11) && (((uVar3 & 0xff) == 3 && (iRam20118da8 != 0)))) {
        bVar1 = func_0x0c4c81c0(iRam20118da8,1);
        return bVar1 ^ 1;
      }
      return 0;
    }
    func_0x0c9b6df8();
  }
  return 1;
}


