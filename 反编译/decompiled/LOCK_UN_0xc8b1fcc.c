/* LOCK_UN @ 0xc8b1fcc */

void LOCK_UN(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  *param_4 = param_3;
  uVar1 = param_1[1];
  param_4[1] = *param_1;
  param_4[2] = uVar1;
  return;
}

