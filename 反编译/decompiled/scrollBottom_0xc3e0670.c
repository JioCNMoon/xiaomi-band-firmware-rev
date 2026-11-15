/* scrollBottom @ 0xc3e0670 */

void scrollBottom(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = unaff_r4;
  *unaff_r4 = param_2;
  *(short *)((int)unaff_r4 + 0x1d) = (short)param_3;
  unaff_r4[4] = param_4;
  unaff_r4[5] = unaff_r5;
  unaff_r4[6] = unaff_r5;
  unaff_r4[0xb] = unaff_r8;
  unaff_r4[0xc] = unaff_r5;
  unaff_r4[1] = unaff_r5;
  *(char *)(unaff_r4 + 3) = (char)unaff_r5;
  unaff_r4[10] = unaff_r6;
  uVar1 = func_0x0c6896b8(0x3c0);
  uVar2 = uRam0c3e06bc;
  unaff_r4[9] = uVar1;
  unaff_r4[0x10] = unaff_r8;
  unaff_r4[0x11] = unaff_r5;
  unaff_r4[0xd] = uVar2;
  unaff_r4[0xe] = unaff_r5;
  unaff_r4[0xf] = unaff_r6;
  uVar2 = func_0x0c6896b8(0x3c0);
  unaff_r4[0xe] = uVar2;
  return;
}

