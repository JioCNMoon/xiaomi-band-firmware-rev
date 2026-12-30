// FUN_0c42b664 @ 0xc42b664  (thumb)

void FUN_0c42b664(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  FUN_0c99fdcc();
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar1,0x200007d1,0x1e);
  func_0x0c4c8ef0(uVar1);
  uVar2 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar1,uVar2);
  uVar2 = FUN_0c125c38(0x2cb93c74);
  func_0x0c4c9490(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x6666;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x66;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c8bf8(uVar1);
  return;
}


