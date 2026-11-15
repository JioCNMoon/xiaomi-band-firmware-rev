/* sports_control_pre_stop_device @ 0xc5ac65c */

void sports_control_pre_stop_device(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar1;
  int unaff_r7;
  
  *(char *)(unaff_r4 + 0x12) = (char)unaff_r4;
  *param_3 = param_1;
  param_3[1] = unaff_r4;
  param_3[2] = unaff_r5;
  *(char *)(unaff_r4 + 0x13) = (char)param_1;
  *param_2 = param_1;
  param_2[1] = param_3 + 3;
  param_2[2] = unaff_r4;
  param_2[3] = unaff_r5;
  param_2[4] = unaff_r4 >> 0x11;
  param_2[5] = unaff_r7;
  puVar1 = (undefined4 *)(unaff_r4 >> 0x11);
  *(char *)(unaff_r7 + 0xc) = (char)param_1;
  *puVar1 = param_1;
  puVar1[1] = param_3 + 3;
  puVar1[2] = unaff_r5;
  param_2[6] = param_1;
  param_2[7] = unaff_r7;
  func_0x0c130d74(6,uRam0c5ac6ac,uRam0c5ac6a8,uRam0c5ac6a4);
  func_0x0c5a9f9c(0x10);
  func_0x0c5ac00c();
  func_0x0c5aa01c(0x10);
  return;
}

