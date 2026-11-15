// tv_bad_active @ 0xc19f4e4  (thumb)

void tv_bad_active(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uStack00000004;
  undefined4 uStack0000000c;
  
  *(undefined4 *)(unaff_r4 + 0x1c) = param_1;
  uStack00000004 = 0;
  uStack0000000c = param_4;
  uVar1 = func_0x0c187a54();
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  func_0x0c18795c();
  uVar1 = func_0x0c440ca8(0x2c64afc4);
  *(undefined4 *)(unaff_r4 + 0x58) = uVar1;
  return;
}


