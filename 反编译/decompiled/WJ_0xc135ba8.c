/* WJ @ 0xc135ba8 */

uint WJ(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint unaff_r4;
  undefined4 *unaff_r5;
  undefined4 in_r12;
  
  unaff_r5[4] = param_4;
  *unaff_r5 = param_4;
  bVar1 = *param_1;
  unaff_r5[2] = in_r12;
  unaff_r5[3] = (uint)bVar1;
  if (param_1[2] == 0x3a) {
    unaff_r4 = (uint)*param_1;
  }
  return unaff_r4;
}

