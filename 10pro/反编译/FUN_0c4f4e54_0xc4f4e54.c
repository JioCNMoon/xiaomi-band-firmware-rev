// FUN_0c4f4e54 @ 0xc4f4e54  (thumb)

void FUN_0c4f4e54(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  FUN_0c3ff898(param_1,0x2010cf28);
  *(undefined1 *)(unaff_r7 + 0x32) = 0xff;
  *(undefined2 *)(unaff_r7 + 0x30) = 0xe61b;
  func_0x0c4c8a70(param_1,*(undefined4 *)(unaff_r7 + 0x30),0);
  uVar1 = FUN_0c125c38(0x2cbbdc78);
  func_0x0c4c9490(param_1,uVar1);
  func_0x0c4c9188(param_1,2,0,0xba);
  uVar1 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar1,0x2010ce5c,0xff,0);
  uVar2 = FUN_0c125c38(0x2cbbdc8c);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,2,0,0xf2);
  return;
}


