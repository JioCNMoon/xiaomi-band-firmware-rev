// FUN_0c353038 @ 0xc353038  (thumb)

void FUN_0c353038(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  uVar2 = *param_1;
  FUN_0c35baf8(uVar2,param_2,param_1[0x1e],param_1[0x1f]);
  param_1[0x1e] = 0;
  param_1[0x1f] = 3;
  puVar7 = param_1 + 0x20;
  uVar3 = extraout_r1;
  for (iVar6 = 0; iVar6 < (int)param_1[0x20]; iVar6 = iVar6 + 1) {
    puVar1 = puVar7 + 2;
    FUN_0c35baf8(uVar2,uVar3,*puVar1,puVar7[3]);
    *puVar1 = 0;
    puVar7[3] = 3;
    puVar7 = puVar1;
    uVar3 = extraout_r1_00;
  }
  param_1[0x20] = 0;
  uVar4 = param_1[0x1c];
  uVar5 = param_1[0x1d];
  param_1[0x1c] = 0;
  param_1[0x1d] = 3;
  FUN_0c35baf8(uVar2,uVar3,uVar4,uVar5);
  return;
}


