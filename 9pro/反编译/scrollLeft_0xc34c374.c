// scrollLeft @ 0xc34c374  (thumb)

void scrollLeft(undefined4 *param_1)

{
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  param_1[2] = unaff_r8;
  param_1[3] = unaff_r9;
  *(undefined2 *)(param_1 + 4) = 0x14;
  *param_1 = 0x2c708acc;
  *(undefined4 **)(unaff_r6 + 0x20) = param_1;
  return;
}


