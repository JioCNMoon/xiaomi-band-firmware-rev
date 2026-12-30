// FUN_0c591868 @ 0xc591868  (thumb)

void FUN_0c591868(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) != '\x06')) {
    FUN_0c130d20(6,0x2cbe2694,0x2cbe266c,0x2cd3c30c);
    uRam2011e9f2 = 0;
  }
  else {
    bRam2011e9f1 = *(byte *)(iVar1 + 0x12);
    FUN_0c130d20(6,0x2cbe26b8,0x2cbe266c,0x2cd3c30c,bRam2011e9f1);
    if (bRam2011e9f1 != 0) {
      uVar2 = bRam2011e9f1 - 0x1d;
      uVar3 = uVar2;
      if (1 < uVar2) {
        uVar3 = 0;
      }
      uRam2011e9f2 = (undefined1)uVar3;
      if (uVar2 < 2) {
        uRam2011e9f2 = 1;
      }
      return;
    }
    uRam2011e9f2 = 1;
  }
  return;
}


