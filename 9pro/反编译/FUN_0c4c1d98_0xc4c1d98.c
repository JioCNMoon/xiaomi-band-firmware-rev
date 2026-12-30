// FUN_0c4c1d98 @ 0xc4c1d98  (thumb)

void FUN_0c4c1d98(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_1[3];
  *param_2 = param_1[2];
  param_2[1] = uVar1;
  param_2[2] = param_1[4];
  param_2[3] = param_1[5];
  *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 1);
  param_2[4] = *param_1;
  return;
}


