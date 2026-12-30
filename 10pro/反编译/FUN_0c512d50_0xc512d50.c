// FUN_0c512d50 @ 0xc512d50  (thumb)

void FUN_0c512d50(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c4c9188();
  uVar1 = func_0x0c4c8f30();
  uVar2 = Keyboard(0x2010d03c);
  func_0x0c4c8e78(uVar1,uVar2,0);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c9490(uVar1,0x2cb7af00);
  func_0x0c4c9188(uVar1,7,0);
  func_0x0c4c86d0();
  FUN_0c514edc();
  FUN_0c5157dc();
  return;
}


