// FUN_0c46925e @ 0xc46925e  (thumb)

void FUN_0c46925e(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *param_1 = param_4;
  param_1[1] = *(undefined4 *)(param_2 + 4);
  param_1[2] = *(undefined4 *)(param_2 + 8);
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x10) = 0;
  param_1[4] = uVar1;
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = uVar1;
  param_1[7] = *(undefined4 *)(param_2 + 0x1c);
  param_1[8] = *(undefined4 *)(param_2 + 0x20);
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  param_1[9] = uVar1;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  param_1[10] = *(undefined4 *)(param_2 + 0x28);
  *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_2 + 0x2c);
  *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)(param_2 + 0x2e);
  return;
}


