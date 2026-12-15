// FUN_0c992b78 @ 0xc992b78  (thumb)

undefined4 FUN_0c992b78(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = 0;
  iVar1 = FUN_0c995690(0xc,auStack_14);
  if (0 < iVar1) {
    bRam2011df00 = (byte)auStack_14[0];
  }
  uVar2 = (uint)bRam2011df00;
  if (0x1e < uVar2 - 1) {
    uVar2 = 0x16;
    bRam2011df00 = 0x16;
  }
  if (param_1 == 8) {
    if ((*(byte *)(iRam2011deec + 0xe) & 0x1f) != uVar2) {
      *(byte *)(iRam2011deec + 0xe) = *(byte *)(iRam2011deec + 0xe) & 0xe0 | (byte)uVar2;
      return 1;
    }
  }
  else if ((param_1 < 0xb) && ((*(byte *)(iRam2011deec + 0xd) & 0x1f) != uVar2)) {
    *(byte *)(iRam2011deec + 0xd) = (byte)uVar2 | *(byte *)(iRam2011deec + 0xd) & 0xe0;
    return 1;
  }
  return 0;
}


