// FUN_0ca72794 @ 0xca72794  (thumb)

int FUN_0ca72794(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_40 = 1;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 1;
  iStack_30 = 0;
  iStack_2c = 0;
  if (param_1 == param_2) {
    iVar8 = FUN_0ca718a4(&iStack_40);
    if (iVar8 != 0) goto LAB_0ca728f2;
    param_2 = &iStack_40;
    if (param_1 == param_3) goto LAB_0ca7294a;
LAB_0ca727be:
    uVar6 = param_2[1];
    if (uVar6 != 0) {
      piVar5 = (int *)(param_2[2] + uVar6 * 4);
      do {
        piVar5 = piVar5 + -1;
        if (*piVar5 != 0) {
          iVar8 = param_3[1];
          if (iVar8 == 0) goto LAB_0ca7292a;
          iStack_44 = 0;
          goto LAB_0ca727f0;
        }
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    iVar8 = param_3[1];
    if (iVar8 == 0) {
      uVar3 = param_1[1];
      iStack_44 = 1;
LAB_0ca7281e:
      if (uVar3 == 0) {
        iVar2 = ps_record_2(1,4);
        if (iVar2 == 0) goto LAB_0ca72968;
        if (param_1[2] != 0) {
          FUN_0ca87d4c(param_1[2],0);
          FUN_0ca57f88(param_1[2]);
        }
        param_1[2] = iVar2;
        param_1[1] = 1;
        iVar4 = 4;
      }
      else {
        iVar2 = param_1[2];
        iVar4 = uVar3 << 2;
      }
    }
    else {
      iStack_44 = 1;
LAB_0ca727f0:
      piVar5 = (int *)(param_3[2] + iVar8 * 4);
      do {
        piVar5 = piVar5 + -1;
        if (*piVar5 != 0) {
          uVar7 = uVar6 + iVar8;
          goto LAB_0ca7280e;
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
LAB_0ca7292a:
      iStack_44 = 1;
      uVar7 = uVar6;
LAB_0ca7280e:
      if (10000 < uVar7) {
LAB_0ca72968:
        iVar8 = -0x10;
        goto LAB_0ca728de;
      }
      uVar3 = param_1[1];
      if (uVar7 <= uVar3) goto LAB_0ca7281e;
      iVar2 = ps_record_2(uVar7,4);
      if (iVar2 == 0) goto LAB_0ca72968;
      if (param_1[2] != 0) {
        func_0x0cbbb388(iVar2,param_1[2],uVar3 << 2);
        FUN_0ca87d4c(param_1[2],param_1[1] << 2);
        FUN_0ca57f88(param_1[2]);
      }
      param_1[1] = uVar7;
      param_1[2] = iVar2;
      iVar4 = uVar7 << 2;
    }
    func_0x0cbbb510(iVar2,0,iVar4);
    iVar2 = 0;
    *(undefined4 *)param_1[2] = 0;
    *param_1 = 1;
    if (iVar8 != 0) {
      do {
        iVar1 = iVar2 * 4;
        iVar4 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        FUN_0ca74ad0(param_1[2] + iVar4,uVar6 + 1,param_2[2],uVar6,
                     *(undefined4 *)(param_3[2] + iVar1));
      } while (iVar2 != iVar8);
    }
    if (iStack_44 == 0) {
      iStack_44 = *param_3 * *param_2;
    }
    iVar8 = 0;
    *param_1 = iStack_44;
  }
  else {
    if (param_1 != param_3) goto LAB_0ca727be;
LAB_0ca7294a:
    iVar8 = FUN_0ca718a4(&iStack_34,param_1);
    if (iVar8 == 0) {
      param_3 = &iStack_34;
      goto LAB_0ca727be;
    }
  }
LAB_0ca728de:
  iVar2 = iStack_2c;
  if (iStack_2c != 0) {
    FUN_0ca87d4c(iStack_2c,iStack_30 << 2);
    FUN_0ca57f88(iVar2);
  }
LAB_0ca728f2:
  iVar2 = iStack_38;
  iStack_34 = 1;
  iStack_30 = 0;
  iStack_2c = 0;
  if (iStack_38 != 0) {
    FUN_0ca87d4c(iStack_38,iStack_3c << 2);
    FUN_0ca57f88(iVar2);
  }
  return iVar8;
}


