// FUN_0c17fce2 @ 0xc17fce2  (thumb)

void FUN_0c17fce2(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = param_2[1];
  uVar3 = *param_1;
  uVar4 = param_1[1];
  uVar1 = param_1[2];
  uVar2 = param_1[3];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  uVar5 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar5;
  *param_2 = uVar3;
  param_2[1] = uVar4;
  param_2[2] = uVar1;
  param_2[3] = uVar2;
  return;
}


