/* as_master @ 0xc5c5080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void as_master(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 in_r12;
  
  uVar1 = _DAT_0c5c50b4;
  param_1[4] = 0x140;
  param_1[5] = 0x28;
  *param_1 = uVar1;
  param_1[1] = 16000;
  *(undefined2 *)(param_1 + 2) = 0x1001;
  *(undefined1 *)((int)param_1 + 10) = in_r12;
  param_1[3] = 32000;
  param_1[6] = 0x1680;
  return;
}

