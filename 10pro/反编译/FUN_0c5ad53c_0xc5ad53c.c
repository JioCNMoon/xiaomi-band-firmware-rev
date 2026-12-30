// FUN_0c5ad53c @ 0xc5ad53c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5ad53c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c4c7fa0();
  func_0x0c4c9188();
  uVar1 = func_0x0c4c8f30();
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2,0);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  uVar2 = FUN_0c125c38(0x2cbe7fd4);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,9,0);
  func_0x0c4c9188(uVar1,9,0,0xf);
  uVar1 = func_0x0c4c8f30();
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar1,uVar2,0);
  *(undefined1 *)(unaff_r7 + 10) = 0xaa;
  *(undefined2 *)(unaff_r7 + 8) = 0xaaaa;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
  uVar2 = FUN_0c125c38(0x2cbe7ff0);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8420(uVar1,0x144);
  func_0x0c4c9188(uVar1,9,0);
  func_0x0c4c9188(uVar1,9,0,0x46);
  FUN_0c125c38(_FUN_0c5ad67c);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x7afa;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x27;
  FUN_0c5a9e44();
  if (iRam2011ff08 != 0) {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam2011ff08);
    return;
  }
  iRam2011ff08 = func_0x0c4c7ed0(&UNK_0c66d4a9,20000,0);
  return;
}


