// FUN_0c0ffb06 @ 0xc0ffb06  (thumb)

void FUN_0c0ffb06(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar1 = *param_1;
  uVar3 = param_1[1];
  uVar6 = param_1[2];
  uVar8 = param_1[3];
  uVar2 = param_1[4];
  uVar4 = param_1[5];
  uVar5 = param_2[1];
  uVar7 = param_2[2];
  uVar9 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  param_1[2] = uVar7;
  param_1[3] = uVar9;
  uVar5 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar5;
  *param_2 = uVar1;
  param_2[1] = uVar3;
  param_2[2] = uVar6;
  param_2[3] = uVar8;
  param_2[4] = uVar2;
  param_2[5] = uVar4;
  return;
}


