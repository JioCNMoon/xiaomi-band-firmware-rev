/* ENTER @ 0xc7d5860 */

void ENTER(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  unaff_r4[4] = param_4;
  unaff_r4[5] = param_4;
  unaff_r4[6] = param_3;
  unaff_r4[7] = param_4;
  unaff_r4[2] = unaff_r8;
  unaff_r4[3] = unaff_r9;
  unaff_r4[8] = 0;
  unaff_r4[9] = 3;
  iVar1 = func_0x0c7d63f4();
  if (iVar1 == 0) {
    return;
  }
  func_0x0c7d6fb8(*unaff_r4,unaff_r4 + 4,unaff_r4 + 5);
  return;
}

