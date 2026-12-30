// FUN_0c2868f8 @ 0xc2868f8  (thumb)

void FUN_0c2868f8(int param_1,undefined4 param_2,int *param_3,int param_4,int param_5,char param_6)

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
  int iStack_60;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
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
  if ((*piVar10 == iVar6) && (piVar10[1] == iVar12)) {
    iVar5 = 0;
    iStack_60 = 0;
LAB_0c2869c0:
    iStack_54 = *(int *)(param_1 + 0x2dd0);
    iStack_50 = *(int *)(param_1 + 0x2dd4);
    if (iVar13 != 2) {
      if (iVar13 == 4) {
        bVar3 = false;
LAB_0c286bec:
        uStack_34 = 4;
        FUN_0c2854b0(param_1,param_2,&iStack_4c,*(undefined4 *)(param_1 + 0x2df0),
                     *(undefined4 *)(param_1 + 0x2df4));
        FUN_0c2854b0(param_1,param_2,auStack_44,*(undefined4 *)(param_1 + 0x2df8),
                     *(undefined4 *)(param_1 + 0x2dfc));
        FUN_0c2854b0(param_1,param_2,&uStack_3c,*(undefined4 *)(param_1 + 0x2e00),
                     *(undefined4 *)(param_1 + 0x2e04));
        (**(code **)(*(int *)(param_1 + 4) + 0xc))(*(int *)(param_1 + 4),&iStack_54);
        *(undefined4 *)(param_1 + 0x2dd0) = uStack_3c;
        *(undefined4 *)(param_1 + 0x2dd4) = uStack_38;
        goto LAB_0c286c4c;
      }
      if (param_6 == '\0') goto LAB_0c286c5e;
LAB_0c2869ec:
      param_6 = '\0';
      goto LAB_0c2869f0;
    }
    bVar3 = false;
LAB_0c286c8a:
    uStack_34 = 2;
    if (param_6 == '\0') {
      FUN_0c2854b0(param_1,param_2,&iStack_4c,*(undefined4 *)(param_1 + 0x2df0),
                   *(undefined4 *)(param_1 + 0x2df4));
      if (iStack_54 == iStack_4c) {
LAB_0c286ce2:
        if (iStack_50 == iStack_48) goto LAB_0c286c4c;
      }
    }
    else {
      FUN_0c2854b0(param_1,param_1 + 0xf24,&iStack_4c,*(undefined4 *)(param_1 + 0x2df0),
                   *(undefined4 *)(param_1 + 0x2df4));
      if (iStack_54 == iStack_4c) goto LAB_0c286ce2;
    }
    (**(code **)(*(int *)(param_1 + 4) + 4))(*(int *)(param_1 + 4),&iStack_54);
    *(int *)(param_1 + 0x2dd0) = iStack_4c;
    *(int *)(param_1 + 0x2dd4) = iStack_48;
LAB_0c286c4c:
    if (bVar3) goto LAB_0c286bba;
    iVar6 = *param_3;
    iVar12 = param_3[1];
    if (param_6 != '\0') goto LAB_0c2869ec;
LAB_0c286c5e:
    FUN_0c2854b0(param_1,param_2,&iStack_4c,iVar6,iVar12);
    if (iStack_4c == *(int *)(param_1 + 0x2dd0)) goto LAB_0c286c78;
LAB_0c286a0c:
    iStack_54 = *(int *)(param_1 + 0x2dd0);
    iStack_50 = *(undefined4 *)(param_1 + 0x2dd4);
    uStack_34 = 2;
    (**(code **)(*(int *)(param_1 + 4) + 4))(*(int *)(param_1 + 4),&iStack_54);
    *(int *)(param_1 + 0x2dd0) = iStack_4c;
    *(int *)(param_1 + 0x2dd4) = iStack_48;
  }
  else {
    iVar8 = (param_4 - iVar6) + 0x10 >> 5;
    iVar5 = (param_5 - iVar12) + 0x10 >> 5;
    lVar1 = (longlong)iVar5 * (longlong)((*piVar10 - *piVar9) + 0x10 >> 5);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    lVar2 = (longlong)iVar8 * (longlong)((piVar10[1] - piVar9[1]) + 0x10 >> 5);
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    iVar11 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) -
             ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
    if (iVar11 == 0) {
      iVar5 = 0;
      iStack_60 = 0;
      goto LAB_0c2869c0;
    }
    lVar1 = (longlong)iVar5 * (longlong)((iVar6 - *piVar9) + 0x10 >> 5);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    lVar2 = (longlong)iVar8 * (longlong)((iVar12 - piVar9[1]) + 0x10 >> 5);
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    iVar13 = FUN_0c27d8e4(((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) -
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
    iStack_60 = iVar12 + uVar4;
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
        iStack_60 = iVar12;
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
    if (param_5 == iVar12) {
      iVar13 = iStack_60 - iVar12;
      if (iVar13 < 0) {
        iVar13 = iVar12 - iStack_60;
      }
      if (iVar13 < *(int *)(param_1 + 0x2db4)) {
        iStack_60 = iVar12;
      }
    }
    iVar13 = iVar5 - (iVar8 + iVar6) / 2;
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (*(int *)(param_1 + 0x2db0) < iVar13) {
LAB_0c286bc8:
      iVar13 = *(int *)(param_1 + 0x2de4);
      goto LAB_0c2869c0;
    }
    iVar13 = iStack_60 - (iVar11 + iVar12) / 2;
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (*(int *)(param_1 + 0x2db0) < iVar13) goto LAB_0c286bc8;
    *piVar10 = iVar5;
    piVar10[1] = iStack_60;
    iStack_54 = *(int *)(param_1 + 0x2dd0);
    iStack_50 = *(int *)(param_1 + 0x2dd4);
    if (*(int *)(param_1 + 0x2de4) == 2) {
      bVar3 = true;
      goto LAB_0c286c8a;
    }
    if (*(int *)(param_1 + 0x2de4) == 4) {
      bVar3 = true;
      goto LAB_0c286bec;
    }
LAB_0c286bba:
    if (param_6 == '\0') goto LAB_0c286bce;
    iVar6 = *param_3;
    iVar12 = param_3[1];
LAB_0c2869f0:
    FUN_0c2854b0(param_1,param_1 + 0xf24,&iStack_4c,iVar6,iVar12);
    if (iStack_4c != *(int *)(param_1 + 0x2dd0)) goto LAB_0c286a0c;
LAB_0c286c78:
    if (iStack_48 != *(int *)(param_1 + 0x2dd4)) goto LAB_0c286a0c;
  }
  if (param_6 == '\0') {
    return;
  }
LAB_0c286bce:
  *param_3 = iVar5;
  param_3[1] = iStack_60;
  return;
}


