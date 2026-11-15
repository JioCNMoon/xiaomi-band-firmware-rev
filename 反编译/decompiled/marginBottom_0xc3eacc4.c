/* marginBottom @ 0xc3eacc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void marginBottom(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 in_r12;
  
  uVar1 = _DAT_0c3eacf0;
  param_1[2] = _DAT_0c3eacec;
  *param_1 = uVar1;
  param_1[1] = param_3;
  param_1[5] = param_3;
  param_1[6] = param_3;
  param_1[8] = param_3;
  param_1[9] = param_2;
  *(char *)(param_1 + 3) = (char)param_3;
  param_1[4] = param_1 + 5;
  *(undefined1 *)(param_1 + 7) = in_r12;
  return;
}

