/* sensor_linear_accel_uncal @ 0xc3ff6c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_linear_accel_uncal(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 8) = param_3;
  *(undefined1 *)(unaff_r7 + 10) = 0x66;
  uVar1 = _DAT_0c3ff710;
  func_0x0c4c920c();
  func_0x0c4c93ec(uVar1);
  *(undefined2 *)(unaff_r7 + 4) = 0x3333;
  *(undefined1 *)(unaff_r7 + 6) = 0x33;
  func_0x0c4c920c(uVar1,*(undefined4 *)(unaff_r7 + 4));
  return;
}

