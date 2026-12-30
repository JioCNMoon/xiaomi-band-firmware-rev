// FUN_0c468d9e @ 0xc468d9e  (thumb)

void FUN_0c468d9e(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_1 = *param_3;
  uVar1 = param_3[2];
  uVar2 = param_3[3];
  param_1[1] = param_3[1];
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  return;
}


