/* pidof @ 0xc2e9452 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pidof(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 in_r12;
  int in_lr;
  
  uVar1 = _DAT_0c2e946c;
  param_2[3] = param_3;
  param_2[4] = param_4;
  param_2[1] = in_r12;
  param_2[2] = uVar1;
  *param_2 = param_1;
  param_2[4] = *(undefined4 *)(in_lr + 4);
  return;
}

