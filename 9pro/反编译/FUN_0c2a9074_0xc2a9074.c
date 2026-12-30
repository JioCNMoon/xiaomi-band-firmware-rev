// FUN_0c2a9074 @ 0xc2a9074  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a9074(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_14;
  
  iVar2 = iRam200cf140;
  piVar1 = _FUN_0c2a9100;
  iVar4 = *_FUN_0c2a9100;
  if (iRam200cf140 == 0) {
    iRam200c8d00 = iVar4 / (int)(uint)bRam200c8d08 + iRam200c8d00;
    uVar3 = 0x2c68b0e4;
    iStack_14 = iRam200c8d00;
  }
  else if (iRam200cf140 == 1) {
    iRam200c8d24 = iVar4 / (int)(uint)bRam200c8d10 + iRam200c8d24;
    uVar3 = 0x2c68b0fe;
    iStack_14 = iRam200c8d24;
  }
  else if (iRam200cf140 == 2) {
    iRam200c9918 = iVar4 / (int)(uint)bRam200c8d18 + iRam200c9918;
    uVar3 = 0x2c68b119;
    iStack_14 = iRam200c9918;
  }
  else {
    iRam200c8b4c = iVar4 / (int)(uint)bRam200c8d20;
    uVar3 = 0x2c68b134;
    iStack_14 = iRam200c8b4c;
  }
  FUN_0c2a8db4(&iStack_14,4,uVar3);
  FUN_0c06b0e8(6,0x2c6d116d,0x2c6d0b82,0x2c6d1f09,*piVar1,iVar2);
  *piVar1 = 0;
  return;
}


