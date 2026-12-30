// FUN_0c5a057c @ 0xc5a057c  (thumb)

void FUN_0c5a057c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  int unaff_r11;
  
  func_0x0c4c9490();
  func_0x0c4c8ef0();
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c8ef0();
  }
  iVar2 = *(int *)(unaff_r7 + 0x18);
  if ((iVar2 != 0) && (iVar3 = *(int *)(unaff_r7 + 0x1c), iVar3 != 0)) {
    func_0x0c4c8830(iVar2,2,0);
    func_0x0c4c8830(iVar3,2,0);
    func_0x0c4c9490(iVar3,0x2cbc09d8);
    func_0x0c4c9490(iVar2,0x2cbc09d8);
    func_0x0c4c9188(iVar3,3,0xffffffec,0x61);
    func_0x0c4c9188(iVar2,3,0xffffffec,0x8f);
  }
  if ((unaff_r11 != 0) && (iVar2 = func_0x0c4c81c0(), iVar2 == 0)) {
    func_0x0c4c8960();
  }
  iVar2 = *(int *)(unaff_r7 + 0x14);
  if (iVar2 != 0) {
    uVar1 = FUN_0c125c38(uRam2cd1a6e8);
    func_0x0c4c9490(iVar2,uVar1);
  }
  return;
}


