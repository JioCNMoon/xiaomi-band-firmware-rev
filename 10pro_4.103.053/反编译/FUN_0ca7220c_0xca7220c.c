// FUN_0ca7220c @ 0xca7220c  (thumb)

int FUN_0ca7220c(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar6 = *param_2;
  if (-1 < param_4 * *param_3 * iVar6) {
    iVar1 = FUN_0ca71fa4();
    if (iVar1 != 0) {
      return iVar1;
    }
    *param_1 = iVar6;
    return 0;
  }
  iVar7 = param_3[2];
  iVar1 = FUN_0ca71678(param_2,iVar7);
  if (iVar1 < 0) {
    iVar1 = FUN_0ca720a4(param_1,param_3,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    *param_1 = -iVar6;
    return 0;
  }
  uVar5 = param_3[1];
  uVar8 = param_2[1];
  if (uVar5 != 0) {
    piVar4 = (int *)(iVar7 + uVar5 * 4);
    do {
      piVar4 = piVar4 + -1;
      if (*piVar4 != 0) {
        if (uVar8 < uVar5) goto LAB_0ca72316;
        break;
      }
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (uVar8 < 0x2711) {
    uVar3 = param_1[1];
    if (uVar3 < uVar8) {
      iVar7 = ps_record_2(uVar8,4);
      if (iVar7 == 0) goto LAB_0ca72356;
      if (param_1[2] != 0) {
        func_0x0cbbb388(iVar7,param_1[2],uVar3 << 2);
        FUN_0ca87d4c(param_1[2],param_1[1] << 2);
        FUN_0ca57f88(param_1[2]);
      }
      param_1[1] = uVar8;
      param_1[2] = iVar7;
      uVar9 = param_2[1];
      uVar3 = uVar8;
    }
    else {
      iVar7 = param_1[2];
      uVar9 = uVar8;
    }
    if ((uVar5 < uVar9) && (param_2 != param_1)) {
      func_0x0cbbb388(iVar7 + uVar5 * 4,param_2[2] + uVar5 * 4,(uVar9 - uVar5) * 4);
      uVar3 = param_1[1];
      uVar9 = param_2[1];
      iVar7 = param_1[2];
    }
    if (uVar9 < uVar3) {
      func_0x0cbbb510(iVar7 + uVar9 * 4,0,(uVar3 - uVar9) * 4);
      iVar7 = param_1[2];
    }
    iVar7 = FUN_0ca74a8c(iVar7,param_2[2],param_3[2],uVar5);
    if ((iVar7 == 0) ||
       (iVar2 = param_1[2] + uVar5 * 4, iVar7 = FUN_0ca74fc0(iVar2,iVar2,iVar7,param_1[1] - uVar5),
       iVar7 == 0)) {
      iVar7 = 0;
      if (iVar1 == 0) {
        iVar6 = 1;
      }
      *param_1 = iVar6;
    }
    else {
LAB_0ca72316:
      iVar7 = -10;
    }
  }
  else {
LAB_0ca72356:
    iVar7 = -0x10;
  }
  return iVar7;
}


