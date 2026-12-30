// FUN_0c449e64 @ 0xc449e64  (thumb)

void FUN_0c449e64(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c4c8960();
  func_0x0c4c8960();
  func_0x0c4c83f0();
  uVar1 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar1,0x2cb981a4);
  func_0x0c4c9188(uVar1,2);
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar2,0x150);
  FUN_0c3ff898(uVar2,0x2010cf10,0xff);
  func_0x0c4c8830(uVar2,2);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0x99;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x1c));
  uVar3 = FUN_0c125c38(0x2cb981c4);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8bf8(uVar2);
  func_0x0c4c8ef0(uVar2,uVar1,0xe);
  iVar4 = FUN_0c44ccb0();
  if (iVar4 == 0) {
    func_0x0c4c8960();
    func_0x0c4c8ef0();
  }
  else {
    func_0x0c4c8ef0();
    func_0x0c4c8960();
  }
  if (unaff_r5 == 0) {
    FUN_0c130d20(4,0x2cb98208,0x2cbcd0f4,0x2cd1f4e8);
    return;
  }
  iRam201100dc = unaff_r5;
  func_0x0c4c9188();
  func_0x0c4c83f0();
  iVar4 = iRam201100dc;
  if (iRam201100dc != 0) {
    func_0x0c4c7f58(iRam201100dc,0x100,0);
    func_0x0c4c9380(iVar4,0x100,0);
    func_0x0c4c8e30(iRam201100dc,0xff,0);
  }
  uRam20110054 = 0;
  uRam2011005a = 0;
  uRam20110058 = 0;
  FUN_0c4490c0(1);
  if ((*(int *)(unaff_r7 + 0x14) == 2) && (unaff_r4 < *(int *)(unaff_r7 + 0xc))) {
    if (iRam20110074 != 0) {
      func_0x0c4c8c08();
    }
    iRam20110074 = func_0x0c4c7ed0(&UNK_0c509a09,200,0);
    return;
  }
  return;
}


