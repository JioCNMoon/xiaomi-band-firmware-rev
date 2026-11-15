/* luaopen_vibrator @ 0xc5695c8 */

void luaopen_vibrator(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined8 uVar1;
  
  uVar1 = func_0x0c1316b8();
  *(undefined4 *)(unaff_r7 + 8) = param_2;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
  *(int *)(unaff_r7 + 4) = unaff_r4 + 1;
  func_0x0c9e44d0(0x23,unaff_r7 + 4,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  return;
}

