// FUN_0c5654e0 @ 0xc5654e0  (thumb)

void FUN_0c5654e0(void)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r6;
  undefined4 uVar3;
  
  uVar2 = *(uint *)(unaff_r6 + 4);
  *(undefined1 *)(*(int *)(unaff_r6 + 0x10) + 0x11) =
       *(undefined1 *)(*(int *)(unaff_r6 + 8) + *(int *)(unaff_r6 + 0x10));
  if (iRam2011cee4 == 0) {
    FUN_0c130d20(3,0x2cbd8c64,0x2cbd88f8,0x2cd37560);
  }
  else {
    if (iRam2011cee8 != 0) {
      FUN_0c9908dc(iRam2011cee8,&stack0x00000320,uVar2 >> 0x11);
      func_0x0c4c8960(iRam2011cee8,1);
    }
    FUN_0c130d20(6,0x2cbd8c7c,0x2cbd88f8,0x2cd37560);
    if (iRam2011cedc != 0) {
      FUN_0c130d20(6,0x2cbd8c94,0x2cbd88f8,0x2cd37560);
      func_0x0c4c7fa0(iRam2011cedc,0x2cba1d0c);
      func_0x0c4c9188(iRam2011cedc,2,0,0x8a);
    }
    uVar3 = *(undefined4 *)(iRam2011cee4 + 4);
    uVar1 = FUN_0c125c38(0x2cbd88f4);
    if (iRam2011cee0 == 0) {
      iRam2011cee0 = func_0x0c4c8f30(uVar3);
      func_0x0c4c8420(iRam2011cee0,0x130);
      func_0x0c4c8830(iRam2011cee0,2,0);
      func_0x0c4c8bf8(iRam2011cee0,3);
      func_0x0c4c9188(iRam2011cee0,2,0,0x11d);
      FUN_0c3ff898(iRam2011cee0,0x2010cf28,0xff,0);
      func_0x0c4c9490(iRam2011cee0,uVar1);
    }
    FUN_0c9882bc(*(undefined4 *)(iRam2011cee4 + 4));
    uVar3 = *(undefined4 *)(iRam2011cee4 + 4);
    uVar1 = FUN_0c125c38(0x2cbd8828);
    FUN_0c5649e8(uVar3,uVar1,0x4788ff,&UNK_0c625995);
    FUN_0c130d20(6,0x2cbd8cac,0x2cbd88f8,0x2cd37560);
  }
  return;
}


