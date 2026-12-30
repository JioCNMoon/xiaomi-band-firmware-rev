// FUN_0c564b82 @ 0xc564b82  (thumb)

void FUN_0c564b82(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (bRam2011cef8 == 5) {
    return;
  }
  iVar1 = (**(code **)(iRam200eb688 + 0xc))();
  FUN_0c130d20(6,0x2cbd889c,0x2cbd88f8,0x2cd373a0);
  if (iVar1 != 0) {
    uVar2 = func_0x0c4c86e0(iVar1,0);
    uVar3 = FUN_0c125c38(0x2cbd88d0);
    FUN_0c40a950(uVar2,uVar3);
  }
  iVar1 = iRam2011cee0;
  uVar4 = (uint)bRam2011cef8;
  if (uVar4 == 1) {
    if (iRam2011cecc == 0) {
      return;
    }
    uVar2 = 0x2cbd8818;
  }
  else if (uVar4 < 2) {
    if (iRam2011cee0 != 0) {
      uVar2 = FUN_0c125c38(0x2cbd88e4);
      func_0x0c4c9490(iVar1,uVar2);
    }
    if (iRam2011cecc == 0) {
      return;
    }
    uVar2 = 0x2cbd8804;
  }
  else {
    if (2 < uVar4 - 2) {
      return;
    }
    if (iRam2011cee0 != 0) {
      uVar2 = FUN_0c125c38(0x2cbd88f4);
      func_0x0c4c9490(iVar1,uVar2);
    }
    if (iRam2011cecc == 0) {
      return;
    }
    uVar2 = 0x2cbd8828;
  }
  uVar3 = uRam2011cee4;
  uVar2 = FUN_0c125c38(uVar2);
  FUN_0c988688(uVar3,uVar2);
  return;
}


