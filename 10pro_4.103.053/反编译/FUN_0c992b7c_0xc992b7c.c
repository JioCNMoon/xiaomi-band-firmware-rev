// FUN_0c992b7c @ 0xc992b7c  (thumb)

undefined4 FUN_0c992b7c(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  uStack_14 = param_4;
  iVar1 = FUN_0c995690(0xc,auStack_18 + param_3);
  if (0 < iVar1) {
    bRam2011df00 = (byte)uStack_14;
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


