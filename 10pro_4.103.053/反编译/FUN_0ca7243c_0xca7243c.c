// FUN_0ca7243c @ 0xca7243c  (thumb)

int FUN_0ca7243c(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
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
  iVar6 = *param_2;
  if ((int)param_3 < 0) {
    param_3 = -param_3;
  }
  puStack_2c = &uStack_38;
  aiStack_34[1] = 1;
  uStack_38 = param_3;
  if (-1 < iVar6 * aiStack_34[0]) {
    iVar2 = FUN_0ca71fa4(param_1,param_2,aiStack_34);
    if (iVar2 == 0) {
      *param_1 = iVar6;
      return 0;
    }
    return iVar2;
  }
  uVar7 = param_2[1];
  if (uVar7 == 0) {
    if (param_3 != 0) goto LAB_0ca72540;
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    puVar3 = (uint *)param_2[2] + uVar7;
    uVar4 = uVar7;
    do {
      puVar3 = puVar3 + -1;
      if (*puVar3 != 0) {
        if (param_3 == 0) goto LAB_0ca7249c;
        if ((uVar4 == 1) && (uVar4 = *(uint *)param_2[2], uVar4 <= param_3)) {
          if (uVar4 < param_3) goto LAB_0ca72540;
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
        uVar5 = 1;
        goto LAB_0ca724a6;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    if (param_3 != 0) {
LAB_0ca72540:
      iVar2 = FUN_0ca720a4(param_1,aiStack_34,param_2);
      if (iVar2 == 0) {
        *param_1 = -iVar6;
        return 0;
      }
      return iVar2;
    }
LAB_0ca7249c:
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    uVar5 = 0;
LAB_0ca724a6:
    if (10000 < uVar7) {
      return -0x10;
    }
  }
  uVar9 = param_1[1];
  if (uVar9 < uVar7) {
    iVar2 = ps_record_2(uVar7,4);
    if (iVar2 == 0) {
      return -0x10;
    }
    if (param_1[2] != 0) {
      func_0x0cbbb388(iVar2,param_1[2],uVar9 << 2);
      FUN_0ca87d4c(param_1[2],param_1[1] << 2);
      FUN_0ca57f88(param_1[2]);
    }
    param_1[1] = uVar7;
    param_1[2] = iVar2;
    uVar8 = param_2[1];
  }
  else {
    iVar2 = param_1[2];
    uVar8 = uVar7;
    uVar7 = uVar9;
  }
  if ((uVar5 < uVar8) && (param_1 != param_2)) {
    func_0x0cbbb388(iVar2 + uVar5 * 4,param_2[2] + uVar5 * 4,(uVar8 - uVar5) * 4);
    uVar7 = param_1[1];
    uVar8 = param_2[1];
    iVar2 = param_1[2];
  }
  if (uVar8 < uVar7) {
    func_0x0cbbb510(iVar2 + uVar8 * 4,0,(uVar7 - uVar8) * 4);
    iVar2 = param_1[2];
  }
  iVar2 = FUN_0ca74a8c(iVar2,param_2[2],&uStack_38,uVar5);
  if ((iVar2 != 0) &&
     (iVar1 = param_1[2] + uVar5 * 4, iVar2 = FUN_0ca74fc0(iVar1,iVar1,iVar2,param_1[1] - uVar5),
     iVar2 != 0)) {
    return -10;
  }
  if (uVar4 == 0) {
    iVar6 = 1;
  }
  *param_1 = iVar6;
  return 0;
}


