// FUN_0c184ee4 @ 0xc184ee4  (thumb)

int FUN_0c184ee4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  puVar7 = param_2;
  if (((param_1 != param_3) && (puVar7 = param_3, param_1 != param_2)) &&
     (iVar1 = FUN_0c184814(), iVar1 != 0)) {
    return iVar1;
  }
  *param_1 = 1;
  uVar3 = puVar7[1];
  if (uVar3 == 0) {
    return 0;
  }
  iVar1 = puVar7[2];
  piVar2 = (int *)(iVar1 + uVar3 * 4);
  while (piVar2 = piVar2 + -1, *piVar2 == 0) {
    uVar3 = uVar3 - 1;
    if (uVar3 == 0) {
      return 0;
    }
  }
  if (10000 < uVar3) {
    return -0x10;
  }
  uVar8 = param_1[1];
  if (uVar8 < uVar3) {
    iVar5 = async_complete_screen_state_change(uVar3,4,iVar1,10000,param_4);
    if (iVar5 == 0) {
      return -0x10;
    }
    iVar1 = param_1[2];
    if (iVar1 != 0) {
      iVar9 = uVar8 << 2;
      func_0x0c4c8db0(iVar5,iVar1,iVar9);
      FUN_0c1996f0(iVar1,iVar9);
      aod_alarm_cb(param_1[2]);
    }
    param_1[1] = uVar3;
    param_1[2] = iVar5;
    iVar1 = puVar7[2];
  }
  else {
    iVar5 = param_1[2];
  }
  uVar8 = FUN_0c187ab8(iVar5,iVar5,iVar1,uVar3);
  puVar6 = (uint *)(iVar5 + uVar3 * 4);
  if (uVar8 == 0) {
    return 0;
  }
  do {
    uVar10 = param_1[1];
    uVar4 = uVar3 + 1;
    if (uVar10 <= uVar3) {
      if (10000 < uVar4) {
        return -0x10;
      }
      if (uVar10 < uVar4) {
        iVar1 = async_complete_screen_state_change(uVar4,4);
        if (iVar1 == 0) {
          return -0x10;
        }
        iVar5 = param_1[2];
        if (iVar5 != 0) {
          func_0x0c4c8db0(iVar1,iVar5,uVar10 << 2);
          FUN_0c1996f0(iVar5,uVar10 << 2);
          aod_alarm_cb(param_1[2]);
        }
        param_1[1] = uVar4;
        param_1[2] = iVar1;
      }
      else {
        iVar1 = param_1[2];
      }
      puVar6 = (uint *)(iVar1 + uVar4 * 4 + -4);
    }
    bVar11 = CARRY4(*puVar6,uVar8);
    *puVar6 = *puVar6 + uVar8;
    uVar8 = 1;
    uVar3 = uVar4;
    puVar6 = puVar6 + 1;
  } while (bVar11);
  return 0;
}


