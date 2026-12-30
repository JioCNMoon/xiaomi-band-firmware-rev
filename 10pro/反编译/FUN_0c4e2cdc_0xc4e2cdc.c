// FUN_0c4e2cdc @ 0xc4e2cdc  (thumb)

void FUN_0c4e2cdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined1 *)(unaff_r7 + 0x66) = 1;
  *(undefined4 *)(unaff_r7 + 0x38) = param_1;
  uStack00000004 = param_4;
  func_0x0c4c8030(unaff_r7 + 4);
  func_0x0c4c80e8();
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  func_0x0c4c8cb8();
  func_0x0c4c83f8();
  func_0x0c4c8500();
  uVar1 = func_0x0c4c8f30();
  *(undefined4 *)(unaff_r4 + 0x44) = uVar1;
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar1,uVar2,0);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x66;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x6666;
  func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x44),*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c8420(*(undefined4 *)(unaff_r4 + 0x44),0x130);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x44),2,0,0);
  func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 0x44),2,0);
  func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x44));
  return;
}


