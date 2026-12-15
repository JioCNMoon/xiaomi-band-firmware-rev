// sc7061_input_current @ 0xc926391  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * sc7061_input_current(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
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
  func_0x0c926044(&uStack_48,param_2 + 5);
  iVar5 = func_0x0c925f70(param_1,param_2,&uStack_48,5);
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *param_2 = 0;
  func_0x0c926044(param_2,&uStack_34);
  puVar6 = (uint *)func_0x0c925f70(param_1,param_1,param_2,5);
  puVar4 = _DAT_0c9264f0;
  puVar3 = _DAT_0c9264f0;
  for (iVar5 = iVar5 + (int)puVar6; _DAT_0c9264f0 = puVar3, iVar5 != 0; iVar5 = iVar5 + -1) {
    uVar9 = *param_1;
    uVar7 = *puVar4;
    *param_1 = uVar9 - uVar7;
    uVar10 = param_1[1];
    uVar8 = puVar4[1];
    bVar1 = uVar10 - uVar8 < (uint)(uVar7 <= uVar9);
    param_1[1] = (uVar10 - uVar8) - (uint)(uVar7 > uVar9);
    uVar9 = param_1[2];
    uVar7 = puVar4[2];
    bVar2 = uVar9 - uVar7 < (uint)(uVar8 < uVar10 || bVar1);
    param_1[2] = (uVar9 - uVar7) - (uint)(uVar8 >= uVar10 && !bVar1);
    uVar10 = param_1[3];
    uVar8 = puVar4[3];
    param_1[3] = (uVar10 - uVar8) - (uint)(uVar7 >= uVar9 && !bVar2);
    puVar6 = param_1 + 5;
    param_1[4] = (param_1[4] - puVar4[4]) -
                 (uint)(uVar10 <= uVar8 && (uint)(uVar7 < uVar9 || bVar2) <= uVar10 - uVar8);
    puVar3 = _DAT_0c9264f0;
  }
  if ((((param_1[4] == 0xffffffff) && (param_1[3] == 0xffffffff)) && (param_1[2] == 0xffffffff)) &&
     ((param_1[1] == 0xffffffff && ((int)*param_1 < 0)))) {
    uVar7 = *param_1;
    uVar9 = *puVar3;
    *param_1 = uVar7 - uVar9;
    uVar8 = param_1[1];
    uVar10 = puVar3[1];
    bVar1 = uVar8 - uVar10 < (uint)(uVar9 <= uVar7);
    param_1[1] = (uVar8 - uVar10) - (uint)(uVar9 > uVar7);
    uVar7 = param_1[2];
    uVar9 = puVar3[2];
    bVar2 = uVar7 - uVar9 < (uint)(uVar10 < uVar8 || bVar1);
    param_1[2] = (uVar7 - uVar9) - (uint)(uVar10 >= uVar8 && !bVar1);
    uVar8 = param_1[3];
    uVar10 = puVar3[3];
    bVar1 = uVar8 - uVar10 < (uint)(uVar9 < uVar7 || bVar2);
    param_1[3] = (uVar8 - uVar10) - (uint)(uVar9 >= uVar7 && !bVar2);
    uVar7 = param_1[4];
    uVar9 = puVar3[4];
    param_1[4] = (uVar7 - uVar9) - (uint)(uVar10 >= uVar8 && !bVar1);
    return (uint *)(uint)(uVar9 < uVar7 || uVar7 - uVar9 < (uint)(uVar10 < uVar8 || bVar1));
  }
  return puVar6;
}


