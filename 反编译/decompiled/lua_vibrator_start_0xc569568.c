/* lua_vibrator_start @ 0xc569568 */

void lua_vibrator_start(void)

{
  undefined1 unaff_r4;
  undefined1 *unaff_r5;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar1;
  
  *(undefined4 *)(unaff_r5 + 4) = unaff_r8;
  *(undefined4 *)(unaff_r5 + 8) = unaff_r11;
  *(undefined4 *)(unaff_r5 + 0xc) = unaff_r10;
  *unaff_r5 = unaff_r4;
  unaff_r5[0x10] = unaff_r4;
  uVar1 = func_0x0c1316b8();
  *(undefined8 *)(unaff_r5 + 0x18) = uVar1;
  func_0x0c142034();
  return;
}

