// FUN_0c1853b4 @ 0xc1853b4  (thumb)

int FUN_0c1853b4(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_38;
  int aiStack_34 [2];
  uint *puStack_2c;
  
  if ((int)param_3 < 0) {
    aiStack_34[0] = -1;
  }
  else {
    aiStack_34[0] = 1;
  }
  iVar7 = *param_2;
  if ((int)param_3 < 0) {
    param_3 = -param_3;
  }
  puStack_2c = &uStack_38;
  aiStack_34[1] = 1;
  uStack_38 = param_3;
  if (-1 < iVar7 * aiStack_34[0]) {
    iVar3 = FUN_0c184ee4(param_1,param_2,aiStack_34);
    if (iVar3 == 0) {
      *param_1 = iVar7;
      return 0;
    }
    return iVar3;
  }
  uVar8 = param_2[1];
  if (uVar8 == 0) {
    if (param_3 != 0) goto LAB_0c1854a4;
    uVar5 = 0;
    uVar6 = 0;
  }
  else {
    puVar4 = (uint *)param_2[2] + uVar8;
    uVar5 = uVar8;
    do {
      puVar4 = puVar4 + -1;
      if (*puVar4 != 0) {
        if (param_3 == 0) goto LAB_0c185414;
        if ((uVar5 == 1) && (uVar5 = *(uint *)param_2[2], uVar5 <= param_3)) {
          if (uVar5 < param_3) goto LAB_0c1854a4;
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
        }
        uVar6 = 1;
        goto LAB_0c18541e;
      }
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    if (param_3 != 0) {
LAB_0c1854a4:
      iVar3 = FUN_0c184ff8(param_1,aiStack_34,param_2);
      if (iVar3 == 0) {
        *param_1 = -iVar7;
        return 0;
      }
      return iVar3;
    }
LAB_0c185414:
    if (uVar5 != 0) {
      uVar5 = 1;
    }
    uVar6 = 0;
LAB_0c18541e:
    if (10000 < uVar8) {
      return -0x10;
    }
  }
  uVar2 = param_1[1];
  if (uVar2 < uVar8) {
    iVar3 = async_complete_screen_state_change(uVar8,4);
    if (iVar3 == 0) {
      return -0x10;
    }
    iVar1 = param_1[2];
    if (iVar1 != 0) {
      func_0x0c4c8db0(iVar3,iVar1);
      FUN_0c1996f0(iVar1,uVar2 << 2);
      aod_alarm_cb(param_1[2]);
    }
    param_1[1] = uVar8;
    param_1[2] = iVar3;
    uVar9 = param_2[1];
    uVar2 = uVar8;
  }
  else {
    iVar3 = param_1[2];
    uVar9 = uVar8;
  }
  if ((uVar6 < uVar9) && (param_1 != param_2)) {
    func_0x0c4c8db0(iVar3 + uVar6 * 4,param_2[2] + uVar6 * 4,(uVar9 - uVar6) * 4);
    uVar2 = param_1[1];
    uVar9 = param_2[1];
    iVar3 = param_1[2];
  }
  if (uVar9 < uVar2) {
    func_0x0c4c8980(iVar3 + uVar9 * 4,0,(uVar2 - uVar9) * 4);
    iVar3 = param_1[2];
  }
  iVar3 = FUN_0c187af4(iVar3,param_2[2],&uStack_38,uVar6);
  if ((iVar3 != 0) &&
     (iVar1 = param_1[2] + uVar6 * 4, iVar3 = FUN_0c188024(iVar1,iVar1,iVar3,param_1[1] - uVar6),
     iVar3 != 0)) {
    return -10;
  }
  if (uVar5 == 0) {
    iVar7 = 1;
  }
  *param_1 = iVar7;
  return 0;
}


