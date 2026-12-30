// FUN_0c5d63c0 @ 0xc5d63c0  (thumb)

void FUN_0c5d63c0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c4c8da0();
  Keyboard(0x2010cf28);
  func_0x0c4c8e78();
  func_0x0c4c8830();
  func_0x0c4c9188();
  uVar1 = func_0x0c4c8f30();
  binary_parse_get_imgarray_info(uVar1,0);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c8420(uVar1,0x144);
  uVar2 = FUN_0c125c38(uRam2cd1a640);
  func_0x0c4c9490(uVar1,uVar2);
  *(undefined1 *)(unaff_r7 + 6) = 0xaa;
  *(undefined2 *)(unaff_r7 + 4) = 0xaaaa;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8da0(uVar1);
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8ef0(uVar1);
  return;
}


