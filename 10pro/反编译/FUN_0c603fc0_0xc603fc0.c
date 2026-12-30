// FUN_0c603fc0 @ 0xc603fc0  (thumb)

uint * FUN_0c603fc0(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_2c = 0;
  FUN_0c603c74(&uStack_48,param_2 + 5);
  iVar4 = FUN_0c603ba0(param_1,param_2,&uStack_48,5);
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *param_2 = 0;
  FUN_0c603c74(param_2,&uStack_34);
  puVar5 = (uint *)FUN_0c603ba0(param_1,param_1,param_2,5);
  for (iVar4 = iVar4 + (int)puVar5; iVar4 != 0; iVar4 = iVar4 + -1) {
    uVar6 = *param_1;
    bVar8 = uRam2cd46e9c <= uVar6;
    *param_1 = uVar6 - uRam2cd46e9c;
    uVar6 = param_1[1];
    bVar1 = uRam2cd46ea0 < uVar6;
    bVar2 = uVar6 - uRam2cd46ea0 < (uint)bVar8;
    param_1[1] = (uVar6 - uRam2cd46ea0) - (uint)!bVar8;
    uVar6 = param_1[2];
    bVar8 = uRam2cd46ea4 < uVar6;
    bVar3 = uVar6 - uRam2cd46ea4 < (uint)(bVar1 || bVar2);
    param_1[2] = (uVar6 - uRam2cd46ea4) - (uint)(!bVar1 && !bVar2);
    uVar7 = param_1[3];
    uVar6 = uVar7 - uRam2cd46ea8;
    bVar1 = uVar7 <= uRam2cd46ea8;
    param_1[3] = (uVar7 - uRam2cd46ea8) - (uint)(!bVar8 && !bVar3);
    puVar5 = param_1 + 5;
    param_1[4] = (param_1[4] - uRam2cd46eac) - (uint)(bVar1 && (bVar8 || bVar3) <= uVar6);
  }
  if ((((param_1[4] == 0xffffffff) && (param_1[3] == 0xffffffff)) && (param_1[2] == 0xffffffff)) &&
     ((param_1[1] == 0xffffffff && ((int)*param_1 < 0)))) {
    uVar6 = *param_1;
    bVar8 = uRam2cd46e9c <= uVar6;
    *param_1 = uVar6 - uRam2cd46e9c;
    uVar6 = param_1[1];
    bVar1 = uRam2cd46ea0 < uVar6;
    bVar2 = uVar6 - uRam2cd46ea0 < (uint)bVar8;
    param_1[1] = (uVar6 - uRam2cd46ea0) - (uint)!bVar8;
    uVar6 = param_1[2];
    bVar8 = uRam2cd46ea4 < uVar6;
    bVar3 = uVar6 - uRam2cd46ea4 < (uint)(bVar1 || bVar2);
    param_1[2] = (uVar6 - uRam2cd46ea4) - (uint)(!bVar1 && !bVar2);
    uVar6 = param_1[3];
    bVar1 = uRam2cd46ea8 < uVar6;
    bVar2 = uVar6 - uRam2cd46ea8 < (uint)(bVar8 || bVar3);
    param_1[3] = (uVar6 - uRam2cd46ea8) - (uint)(!bVar8 && !bVar3);
    uVar7 = param_1[4];
    uVar6 = uVar7 - uRam2cd46eac;
    bVar8 = uRam2cd46eac < uVar7;
    param_1[4] = (uVar7 - uRam2cd46eac) - (uint)(!bVar1 && !bVar2);
    return (uint *)(uint)(bVar8 || uVar6 < (bVar1 || bVar2));
  }
  return puVar5;
}


