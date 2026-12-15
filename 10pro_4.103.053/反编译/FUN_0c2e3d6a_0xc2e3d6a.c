// FUN_0c2e3d6a @ 0xc2e3d6a  (thumb)

void FUN_0c2e3d6a(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,char param_8)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar13 = *(int *)(param_1 + 0x2de4);
  if (iVar13 == 2) {
    piVar9 = (int *)(param_1 + 0x2de8);
    piVar10 = (int *)(param_1 + 0x2df0);
  }
  else {
    piVar9 = (int *)(param_1 + 0x2df8);
    piVar10 = (int *)(param_1 + 0x2e00);
  }
  iVar6 = *param_3;
  iVar12 = param_3[1];
  param_6 = param_4;
  if ((*piVar10 == iVar6) && (piVar10[1] == iVar12)) {
    iVar5 = 0;
    iStack_58 = 0;
LAB_0c2e3e30:
    iStack_4c = *(int *)(param_1 + 0x2dd0);
    iStack_48 = *(int *)(param_1 + 0x2dd4);
    if (iVar13 != 2) {
      if (iVar13 == 4) {
        bVar3 = false;
LAB_0c2e405c:
        uStack_2c = 4;
        FUN_0c2e2924(param_1,param_2,&iStack_44,*(undefined4 *)(param_1 + 0x2df0),
                     *(undefined4 *)(param_1 + 0x2df4));
        FUN_0c2e2924(param_1,param_2,auStack_3c,*(undefined4 *)(param_1 + 0x2df8),
                     *(undefined4 *)(param_1 + 0x2dfc));
        FUN_0c2e2924(param_1,param_2,&uStack_34,*(undefined4 *)(param_1 + 0x2e00),
                     *(undefined4 *)(param_1 + 0x2e04));
        (**(code **)(*(int *)(param_1 + 4) + 0xc))(*(int *)(param_1 + 4),&iStack_4c);
        *(undefined4 *)(param_1 + 0x2dd0) = uStack_34;
        *(undefined4 *)(param_1 + 0x2dd4) = uStack_30;
        goto LAB_0c2e40bc;
      }
      if (param_8 == '\0') goto LAB_0c2e40ce;
LAB_0c2e3e5c:
      param_8 = '\0';
      goto LAB_0c2e3e60;
    }
    bVar3 = false;
LAB_0c2e40fa:
    uStack_2c = 2;
    if (param_8 == '\0') {
      FUN_0c2e2924(param_1,param_2,&iStack_44,*(undefined4 *)(param_1 + 0x2df0),
                   *(undefined4 *)(param_1 + 0x2df4));
      if (iStack_4c == iStack_44) {
LAB_0c2e4152:
        if (iStack_48 == iStack_40) goto LAB_0c2e40bc;
      }
    }
    else {
      FUN_0c2e2924(param_1,param_1 + 0xf24,&iStack_44,*(undefined4 *)(param_1 + 0x2df0),
                   *(undefined4 *)(param_1 + 0x2df4));
      if (iStack_4c == iStack_44) goto LAB_0c2e4152;
    }
    (**(code **)(*(int *)(param_1 + 4) + 4))(*(int *)(param_1 + 4),&iStack_4c);
    *(int *)(param_1 + 0x2dd0) = iStack_44;
    *(int *)(param_1 + 0x2dd4) = iStack_40;
LAB_0c2e40bc:
    if (bVar3) goto LAB_0c2e402a;
    iVar6 = *param_3;
    iVar12 = param_3[1];
    if (param_8 != '\0') goto LAB_0c2e3e5c;
LAB_0c2e40ce:
    FUN_0c2e2924(param_1,param_2,&iStack_44,iVar6,iVar12);
    if (iStack_44 == *(int *)(param_1 + 0x2dd0)) goto LAB_0c2e40e8;
LAB_0c2e3e7c:
    iStack_4c = *(int *)(param_1 + 0x2dd0);
    iStack_48 = *(undefined4 *)(param_1 + 0x2dd4);
    uStack_2c = 2;
    (**(code **)(*(int *)(param_1 + 4) + 4))(*(int *)(param_1 + 4),&iStack_4c);
    *(int *)(param_1 + 0x2dd0) = iStack_44;
    *(int *)(param_1 + 0x2dd4) = iStack_40;
  }
  else {
    iVar8 = (param_4 - iVar6) + 0x10 >> 5;
    iVar5 = (param_7 - iVar12) + 0x10 >> 5;
    lVar1 = (longlong)iVar5 * (longlong)((*piVar10 - *piVar9) + 0x10 >> 5);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    lVar2 = (longlong)iVar8 * (longlong)((piVar10[1] - piVar9[1]) + 0x10 >> 5);
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    iVar11 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) -
             ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
    if (iVar11 == 0) {
      iVar5 = 0;
      iStack_58 = 0;
      goto LAB_0c2e3e30;
    }
    lVar1 = (longlong)iVar5 * (longlong)((iVar6 - *piVar9) + 0x10 >> 5);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    lVar2 = (longlong)iVar8 * (longlong)((iVar12 - piVar9[1]) + 0x10 >> 5);
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    iVar13 = FUN_0c2dac90(((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) -
                          ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000),iVar11);
    iVar8 = *piVar10;
    iVar6 = *piVar9;
    lVar1 = (longlong)(iVar8 - iVar6) * (longlong)iVar13;
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    uVar7 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    iVar12 = piVar9[1];
    iVar11 = piVar10[1];
    iVar5 = iVar6 + uVar7;
    lVar1 = (longlong)(iVar11 - iVar12) * (longlong)iVar13;
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    uVar4 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    iStack_58 = iVar12 + uVar4;
    if (iVar6 == iVar8) {
      if ((int)uVar7 < 0) {
        uVar7 = -uVar7;
      }
      if ((int)uVar7 < *(int *)(param_1 + 0x2db4)) {
        iVar5 = iVar6;
      }
    }
    if (iVar12 == iVar11) {
      if ((int)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      if ((int)uVar4 < *(int *)(param_1 + 0x2db4)) {
        iStack_58 = iVar12;
      }
    }
    iVar6 = *param_3;
    if (param_4 == iVar6) {
      iVar13 = iVar5 - iVar6;
      if (iVar13 < 0) {
        iVar13 = iVar6 - iVar5;
      }
      if (iVar13 < *(int *)(param_1 + 0x2db4)) {
        iVar5 = iVar6;
      }
    }
    iVar12 = param_3[1];
    if (param_7 == iVar12) {
      iVar13 = iStack_58 - iVar12;
      if (iVar13 < 0) {
        iVar13 = iVar12 - iStack_58;
      }
      if (iVar13 < *(int *)(param_1 + 0x2db4)) {
        iStack_58 = iVar12;
      }
    }
    iVar13 = iVar5 - (iVar8 + iVar6) / 2;
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (*(int *)(param_1 + 0x2db0) < iVar13) {
LAB_0c2e4038:
      iVar13 = *(int *)(param_1 + 0x2de4);
      goto LAB_0c2e3e30;
    }
    iVar13 = iStack_58 - (iVar11 + iVar12) / 2;
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (*(int *)(param_1 + 0x2db0) < iVar13) goto LAB_0c2e4038;
    *piVar10 = iVar5;
    piVar10[1] = iStack_58;
    iStack_4c = *(int *)(param_1 + 0x2dd0);
    iStack_48 = *(int *)(param_1 + 0x2dd4);
    if (*(int *)(param_1 + 0x2de4) == 2) {
      bVar3 = true;
      goto LAB_0c2e40fa;
    }
    if (*(int *)(param_1 + 0x2de4) == 4) {
      bVar3 = true;
      goto LAB_0c2e405c;
    }
LAB_0c2e402a:
    if (param_8 == '\0') goto LAB_0c2e403e;
    iVar6 = *param_3;
    iVar12 = param_3[1];
LAB_0c2e3e60:
    FUN_0c2e2924(param_1,param_1 + 0xf24,&iStack_44,iVar6,iVar12);
    if (iStack_44 != *(int *)(param_1 + 0x2dd0)) goto LAB_0c2e3e7c;
LAB_0c2e40e8:
    if (iStack_40 != *(int *)(param_1 + 0x2dd4)) goto LAB_0c2e3e7c;
  }
  if (param_8 == '\0') {
    return;
  }
LAB_0c2e403e:
  *param_3 = iVar5;
  param_3[1] = iStack_58;
  return;
}


