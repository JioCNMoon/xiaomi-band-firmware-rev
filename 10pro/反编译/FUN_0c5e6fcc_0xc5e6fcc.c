// FUN_0c5e6fcc @ 0xc5e6fcc  (thumb)

void FUN_0c5e6fcc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((cRam2012415f == '\0') && (cRam20124160 == '\0')) {
    iVar3 = FUN_0c31ae94(0x2cbf7b50,0);
    if (iVar3 != 0) {
      FUN_0c31ae44(0x2cbf7b50,0);
      FUN_0c97db78(0);
      FUN_0c130d20(6,0x2cbf95ac,0x2cbf71b0,0x2cd431bc,1,0);
      if (iRam200de2d4 == 0) {
        return;
      }
      isArray(iRam200de2d4,0);
    }
    if (iRam200de2d4 == 0) {
      return;
    }
    if ((cRam2012415f == '\0') && (cRam20124160 == '\0')) {
      FUN_0c130d20(6,0x2cbf9798,0x2cbf71b0,0x2cd43100);
      func_0x0c4c91b0(*(undefined4 *)(iRam200de2d4 + 0x18),1);
      func_0x0c4c8e30(iRam200de2d4,0x99,0);
      uVar2 = 0x2cbf96ec;
      goto LAB_0c5e7008;
    }
  }
  else if (iRam200de2d4 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cbf9754,0x2cbf71b0,0x2cd43100);
  func_0x0c4c8960(*(undefined4 *)(iRam200de2d4 + 0x18),1);
  func_0x0c4c8e30(iRam200de2d4,0xff,0);
  uVar2 = 0x2cbf9620;
LAB_0c5e7008:
  uVar1 = uRam200de2d8;
  uVar2 = FUN_0c125c38(uVar2);
  func_0x0c4c9490(uVar1,uVar2);
  return;
}


