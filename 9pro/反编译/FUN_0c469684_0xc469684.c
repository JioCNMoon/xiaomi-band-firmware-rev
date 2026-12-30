// FUN_0c469684 @ 0xc469684  (thumb)

void FUN_0c469684(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_4 = *param_3;
  uVar1 = param_3[2];
  uVar2 = param_3[3];
  param_4[1] = param_3[1];
  param_4[2] = uVar1;
  param_4[3] = uVar2;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return;
}


