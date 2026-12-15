// FUN_0c2e3434 @ 0xc2e3434  (thumb)

void FUN_0c2e3434(undefined4 *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 char param_7)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  uVar10 = param_3;
  if (*(uint *)(param_2 + 0x14) <= param_3) {
    piVar4 = *(int **)(param_2 + 4);
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      *piVar4 = 0x82;
    }
    uVar10 = 0;
  }
  iVar9 = *(int *)(param_2 + 0x1c);
  iVar11 = *(int *)(param_2 + 8) * uVar10;
  iVar8 = iVar9 + iVar11;
  iVar5 = *(int *)(iVar8 + 4);
  iVar6 = *(int *)(iVar8 + 8);
  iVar2 = iVar6 - iVar5;
  if (iVar2 == -0x150000) {
    if (param_7 == '\0') {
      *param_1 = 0;
      iVar5 = param_1[2] + param_5;
      param_1[2] = iVar5;
      param_1[4] = param_6;
      param_1[1] = param_3;
      goto LAB_0c2e34f0;
    }
    uVar7 = 1;
    uVar3 = 0x11;
    iVar5 = param_5 + iVar6;
    goto LAB_0c2e3518;
  }
  if (iVar2 == -0x140000) {
    if (param_7 != '\0') {
      param_1[4] = param_6;
      iVar5 = param_1[2] + param_5;
      param_1[1] = param_3;
      param_1[2] = iVar5;
      *param_1 = 0;
      goto LAB_0c2e34f0;
    }
    uVar7 = 2;
    uVar3 = 0x12;
  }
  else if (iVar2 < 0) {
    if (param_7 != '\0') {
      uVar7 = 4;
      uVar3 = 0x14;
      iVar5 = param_5 + iVar6;
      goto LAB_0c2e3518;
    }
    uVar7 = 8;
    uVar3 = 0x18;
  }
  else {
    if (param_7 != '\0') {
      uVar3 = 0x14;
      iVar5 = param_5 + iVar5;
      uVar7 = 4;
LAB_0c2e3518:
      *param_1 = uVar7;
      param_1[1] = param_3;
      param_1[2] = iVar5;
      param_1[4] = param_6;
      if (*(char *)(iVar9 + iVar11) == '\0') goto LAB_0c2e34f0;
      uVar7 = *(undefined4 *)(iVar8 + 0xc);
      goto LAB_0c2e34ba;
    }
    uVar3 = 0x18;
    uVar7 = 8;
    iVar5 = iVar6;
  }
  param_1[2] = iVar5;
  *param_1 = uVar7;
  iVar2 = *(int *)(param_4 + 0xe8);
  param_1[1] = param_3;
  param_1[4] = param_6;
  iVar5 = param_5 + iVar2 * 2 + iVar5;
  param_1[2] = iVar5;
  if (*(char *)(iVar9 + iVar11) == '\0') {
LAB_0c2e34f0:
    lVar1 = (longlong)param_6 * (longlong)iVar5 +
            (ulonglong)((int)((longlong)param_6 * (longlong)iVar5 >> 0x3f) + 0x8000);
    param_1[3] = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    return;
  }
  uVar7 = *(undefined4 *)(iVar8 + 0x10);
LAB_0c2e34ba:
  param_1[3] = uVar7;
  *param_1 = uVar3;
  return;
}


