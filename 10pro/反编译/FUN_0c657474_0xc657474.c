// FUN_0c657474 @ 0xc657474  (thumb)

undefined4 FUN_0c657474(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = 0;
  iVar1 = FUN_0c65a9ac(0xc,auStack_14);
  if (0 < iVar1) {
    bRam201272b0 = (byte)auStack_14[0];
  }
  uVar2 = (uint)bRam201272b0;
  if (0x1e < uVar2 - 1) {
    uVar2 = 0x16;
    bRam201272b0 = 0x16;
  }
  if (param_1 == 8) {
    if ((*(byte *)(iRam2012729c + 0xe) & 0x1f) != uVar2) {
      *(byte *)(iRam2012729c + 0xe) = *(byte *)(iRam2012729c + 0xe) & 0xe0 | (byte)uVar2;
      return 1;
    }
  }
  else if ((param_1 < 0xb) && ((*(byte *)(iRam2012729c + 0xd) & 0x1f) != uVar2)) {
    *(byte *)(iRam2012729c + 0xd) = (byte)uVar2 | *(byte *)(iRam2012729c + 0xd) & 0xe0;
    return 1;
  }
  return 0;
}


