// FUN_0c6ae5a4 @ 0xc6ae5a4  (thumb)

void FUN_0c6ae5a4(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5)

{
  int unaff_r4;
  int unaff_r7;
  float in_s13;
  float in_s15;
  
  *param_3 = unaff_r4;
  param_3[1] = unaff_r7;
  if (param_4 != 0) {
    *(int *)(unaff_r4 + 100) = unaff_r7;
    *(int *)(unaff_r4 + 100) = unaff_r7;
    unaff_r4 = unaff_r4 + 0x10;
  }
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(float *)(unaff_r4 + 0x20) = in_s15 / in_s13;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  bthci_send(unaff_r4 + 0x34,0,0x28);
  func_0x0c4c8980(unaff_r4 + 0x60,0,0x28,param_5);
  return;
}


