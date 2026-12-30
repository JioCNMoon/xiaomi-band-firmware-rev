// FUN_0c46925c @ 0xc46925c  (thumb)

void FUN_0c46925c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar1 = param_2[4];
  param_2[4] = 0;
  param_1[4] = uVar1;
  param_1[5] = param_2[5];
  uVar1 = param_2[6];
  param_2[5] = 0;
  param_2[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = uVar1;
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  uVar1 = param_2[9];
  param_2[8] = 0;
  param_2[9] = 0;
  param_1[9] = uVar1;
  param_2[7] = 0;
  param_1[10] = param_2[10];
  *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_2 + 0xb);
  *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)((int)param_2 + 0x2e);
  return;
}


