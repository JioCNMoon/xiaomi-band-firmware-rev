// FUN_0c8de0b4 @ 0xc8de0b4  (thumb)

undefined4 FUN_0c8de0b4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *unaff_r5;
  int unaff_r7;
  int unaff_r11;
  
  func_0x0ca00680(unaff_r7 + 0x15,param_2,unaff_r11 + 1);
  uVar1 = (*unaff_r5)();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f)) {
    return uVar1;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  return uVar1;
}


