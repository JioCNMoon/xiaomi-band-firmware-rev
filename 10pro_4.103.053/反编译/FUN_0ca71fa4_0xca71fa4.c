// FUN_0ca71fa4 @ 0xca71fa4  (thumb)

int FUN_0ca71fa4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  bool bVar10;
  
  puVar8 = param_2;
  if (((param_1 != param_3) && (puVar8 = param_3, param_1 != param_2)) &&
     (iVar1 = FUN_0ca718a4(), iVar1 != 0)) {
    return iVar1;
  }
  *param_1 = 1;
  uVar4 = puVar8[1];
  if (uVar4 == 0) {
    return 0;
  }
  iVar1 = puVar8[2];
  piVar3 = (int *)(iVar1 + uVar4 * 4);
  while (piVar3 = piVar3 + -1, *piVar3 == 0) {
    uVar4 = uVar4 - 1;
    if (uVar4 == 0) {
      return 0;
    }
  }
  if (10000 < uVar4) {
    return -0x10;
  }
  uVar9 = param_1[1];
  if (uVar9 < uVar4) {
    iVar6 = ps_record_2(uVar4,4,iVar1,10000,param_4);
    if (iVar6 == 0) {
      return -0x10;
    }
    if (param_1[2] != 0) {
      func_0x0cbbb388(iVar6,param_1[2],uVar9 << 2);
      FUN_0ca87d4c(param_1[2],param_1[1] << 2);
      FUN_0ca57f88(param_1[2]);
    }
    param_1[1] = uVar4;
    param_1[2] = iVar6;
    iVar1 = puVar8[2];
  }
  else {
    iVar6 = param_1[2];
  }
  uVar9 = FUN_0ca74a50(iVar6,iVar6,iVar1,uVar4);
  puVar2 = (uint *)(iVar6 + uVar4 * 4);
  if (uVar9 == 0) {
    return 0;
  }
  do {
    uVar7 = param_1[1];
    uVar5 = uVar4 + 1;
    if (uVar7 <= uVar4) {
      if (10000 < uVar5) {
        return -0x10;
      }
      if (uVar7 < uVar5) {
        iVar1 = ps_record_2(uVar5,4);
        if (iVar1 == 0) {
          return -0x10;
        }
        if (param_1[2] != 0) {
          func_0x0cbbb388(iVar1,param_1[2],uVar7 << 2);
          FUN_0ca87d4c(param_1[2],param_1[1] << 2);
          FUN_0ca57f88(param_1[2]);
        }
        param_1[1] = uVar5;
        param_1[2] = iVar1;
      }
      else {
        iVar1 = param_1[2];
      }
      puVar2 = (uint *)(iVar1 + uVar5 * 4 + -4);
    }
    bVar10 = CARRY4(*puVar2,uVar9);
    *puVar2 = *puVar2 + uVar9;
    uVar9 = 1;
    puVar2 = puVar2 + 1;
    uVar4 = uVar5;
  } while (bVar10);
  return 0;
}


