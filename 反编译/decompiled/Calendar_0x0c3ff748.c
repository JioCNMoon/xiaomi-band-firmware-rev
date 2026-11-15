/* sensor_linear_accel @ 0xc3ff748 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_linear_accel(undefined4 param_1,undefined4 param_2)

{
  undefined1 unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 in_cr8;
  
  coprocessor_storelong(0,in_cr8,param_2);
  *(undefined1 *)(unaff_r7 + 6) = unaff_r5;
  func_0x0c4c7e94(_DAT_0c3ff798,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8d94(_DAT_0c3ff798,0xff);
  func_0x0c4c907c(_DAT_0c3ff798);
  func_0x0c4c8c2c(_DAT_0c3ff798);
  func_0x0c4c7d14(_DAT_0c3ff798);
  func_0x0c4c7a24(_DAT_0c3ff798);
  func_0x0c4c8cf4(_DAT_0c3ff798);
  func_0x0c4c7ad4(_DAT_0c3ff798);
  *unaff_r6 = 1;
  func_0x0c4c7f4c();
  func_0x0c4c8a44();
  return;
}

