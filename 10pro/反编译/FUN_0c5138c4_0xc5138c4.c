// FUN_0c5138c4 @ 0xc5138c4  (thumb)

void FUN_0c5138c4(void)

{
  undefined4 uVar1;
  int unaff_r7;
  
  func_0x0c4c8628();
  func_0x0c4c83a8();
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  *(undefined2 *)(unaff_r7 + 4) = 0x7230;
  func_0x0c4c8cb8();
  func_0x0c4c83f8();
  uVar1 = func_0x0c4c81e0();
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x200007d1,0x20000064);
  func_0x0c4c83a8(uVar1,1);
  *(undefined2 *)(unaff_r7 + 4) = 0x5d;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c83f8(uVar1,0xff);
  return;
}


