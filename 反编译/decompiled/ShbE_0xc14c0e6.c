/* ShbE @ 0xc14c0e6 */

void ShbE(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  uint unaff_r8;
  int unaff_r9;
  int in_r12;
  
  if (in_r12 != 0) {
    *(undefined4 *)(param_2 + 0x10) = unaff_r4;
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 8);
  }
  if ((unaff_r8 & 0x10) != 0) {
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x14) + unaff_r9;
  }
  param_1[6] = unaff_r9;
  param_1[7] = param_4;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

