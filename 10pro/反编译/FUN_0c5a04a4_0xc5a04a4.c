// FUN_0c5a04a4 @ 0xc5a04a4  (thumb)

void FUN_0c5a04a4(void)

{
  int unaff_r4;
  int iVar1;
  int iVar2;
  int unaff_r7;
  undefined4 uVar3;
  int unaff_r11;
  
  if (iRam2011f890 != 0) {
    FUN_0c98e100(*(undefined4 *)(unaff_r7 + 0x34));
    iRam2011f890 = 0;
  }
  *(undefined2 *)(unaff_r7 + 0x58) = 0x131b;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined1 *)(unaff_r7 + 0x5a) = 0x3e;
  iRam2011f890 = FUN_0c98e00c(uVar3,*(undefined4 *)(unaff_r7 + 0x58),1);
  FUN_0c98e144(uVar3,iRam2011f890,0xdc);
  iVar2 = 0;
  do {
    if (iRam2011f890 == 0) break;
    FUN_0c98e298(uVar3,iRam2011f890,iVar2,1);
    iVar1 = iVar2 + 1;
    FUN_0c98e298(uVar3,iRam2011f890,iVar2,0xdc);
    iVar2 = iVar1;
  } while (iVar1 != 0x30);
  iVar2 = *(int *)(unaff_r7 + 0x20);
  uRam2011f8a0 = 0;
  if (iVar2 != 0) {
    func_0x0c4c9490(iVar2,0x2cbc09d8);
    func_0x0c4c9188(iVar2,1,0x14,0x2a);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x20),3,0xffffffec,0x2a);
    }
  }
  if (unaff_r4 != 0) {
    FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
    func_0x0c4c9490();
    func_0x0c4c8ef0();
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c8ef0();
    }
  }
  iVar2 = *(int *)(unaff_r7 + 0x18);
  if ((iVar2 != 0) && (iVar1 = *(int *)(unaff_r7 + 0x1c), iVar1 != 0)) {
    func_0x0c4c8830(iVar2,2,0);
    func_0x0c4c8830(iVar1,2,0);
    func_0x0c4c9490(iVar1,0x2cbc09d8);
    func_0x0c4c9490(iVar2,0x2cbc09d8);
    func_0x0c4c9188(iVar1,3,0xffffffec,0x61);
    func_0x0c4c9188(iVar2,3,0xffffffec,0x8f);
  }
  if ((unaff_r11 != 0) && (iVar2 = func_0x0c4c81c0(), iVar2 == 0)) {
    func_0x0c4c8960();
  }
  iVar2 = *(int *)(unaff_r7 + 0x14);
  if (iVar2 != 0) {
    uVar3 = FUN_0c125c38(uRam2cd1a6e8);
    func_0x0c4c9490(iVar2,uVar3);
  }
  return;
}


