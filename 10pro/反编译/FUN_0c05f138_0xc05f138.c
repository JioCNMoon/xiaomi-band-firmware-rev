// FUN_0c05f138 @ 0xc05f138  (thumb)

void FUN_0c05f138(int param_1,int param_2,int *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9,uint param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13,int param_14)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int iStack_5c;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  
  iVar11 = 1;
  iVar7 = *(int *)(param_1 + 0x24);
  iVar1 = *(int *)(param_1 + 4);
  iVar12 = iVar7 << (param_10 & 0xff);
  iVar2 = param_14 + (-param_14 & 3U);
  param_14 = param_14 + (-param_14 & 3U) + iVar12 * 4;
  iVar3 = 1 << (param_10 & 0xff);
  iVar9 = *(int *)(param_1 + 8);
  if (param_9 == 0) {
    iStack_5c = *(int *)(param_1 + 0x1c) - param_10;
    iVar7 = iVar12;
    if (param_8 == 2) goto LAB_0c05f298;
LAB_0c05f190:
    if ((param_8 == 1) && (param_7 == 2)) {
      iVar10 = *param_3 + (iVar1 / 2) * 4;
      FUN_0c05c4d0(param_1,param_2,iVar2,param_4,param_5,param_6,iVar3,param_11,param_12);
      FUN_0c05c4d0(param_1,param_2 + iVar12 * 2,iVar10,param_4 + iVar9 * 2,param_5,param_6,iVar3,
                   param_11,param_12);
      if (iVar12 < 1) {
        if (iVar11 < 1) {
          return;
        }
      }
      else {
        iVar3 = 0;
        piVar6 = (int *)(iVar10 + -4);
        piVar4 = (int *)(iVar2 + -4);
        do {
          piVar6 = piVar6 + 1;
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + 1;
          *piVar4 = (*piVar6 >> 1) + (*piVar4 >> 1);
        } while (iVar12 != iVar3);
        if (iVar11 < 1) goto LAB_0c05f248;
      }
      iVar3 = 0;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        FUN_0c052568(param_1 + 0x38,iVar2,*param_3 + iVar3,*(undefined4 *)(param_1 + 0x34),iVar1,
                     iStack_5c,iVar11,param_13,param_14);
        iVar3 = iVar3 + iVar7 * 4;
        iVar2 = iVar2 + 4;
      } while (iVar11 != iVar9);
    }
    else {
LAB_0c05f196:
      iStack_4c = 0;
      piVar6 = param_3;
      iStack_54 = param_4;
      iStack_50 = param_2;
      do {
        FUN_0c05c4d0(param_1,iStack_50,iVar2,iStack_54,param_5,param_6,iVar3,param_11,param_12);
        if (0 < iVar11) {
          iVar5 = 0;
          iVar8 = 0;
          iVar10 = iVar2;
          do {
            iVar8 = iVar8 + 1;
            FUN_0c052568(param_1 + 0x38,iVar10,*piVar6 + iVar5,*(undefined4 *)(param_1 + 0x34),iVar1
                         ,iStack_5c,iVar11,param_13,param_14);
            iVar5 = iVar5 + iVar7 * 4;
            iVar10 = iVar10 + 4;
          } while (iVar11 != iVar8);
        }
        iStack_50 = iStack_50 + iVar12 * 2;
        iStack_4c = iStack_4c + 1;
        iStack_54 = iStack_54 + iVar9 * 2;
        piVar6 = piVar6 + 1;
      } while (iStack_4c < param_8);
    }
  }
  else {
    iStack_5c = *(int *)(param_1 + 0x1c);
    iVar11 = iVar3;
    if (param_8 != 2) goto LAB_0c05f190;
LAB_0c05f298:
    if (param_7 != 1) goto LAB_0c05f196;
    FUN_0c05c4d0(param_1,param_2,iVar2,param_4,param_5,param_6,iVar3,param_11,param_12);
    iVar3 = param_3[1] + (iVar1 / 2) * 4;
    func_0x0c0c79b0(iVar3,iVar2,iVar12 << 2);
    if (0 < iVar11) {
      iVar10 = 0;
      iVar9 = 0;
      do {
        iVar5 = iVar9;
        iVar9 = iVar5 + 1;
        FUN_0c052568(param_1 + 0x38,iVar3,*param_3 + iVar10,*(undefined4 *)(param_1 + 0x34),iVar1,
                     iStack_5c,iVar11,param_13,param_14);
        iVar10 = iVar10 + iVar7 * 4;
        iVar3 = iVar3 + 4;
      } while (iVar11 != iVar9);
      iVar3 = 0;
      iVar11 = 0;
      do {
        FUN_0c052568(param_1 + 0x38,iVar2,param_3[1] + iVar3,*(undefined4 *)(param_1 + 0x34),iVar1,
                     iStack_5c,iVar9,param_13,param_14);
        bVar13 = iVar11 != iVar5;
        iVar3 = iVar3 + iVar7 * 4;
        iVar11 = iVar11 + 1;
        iVar2 = iVar2 + 4;
      } while (bVar13);
    }
  }
  if (iVar12 < 1) {
    return;
  }
LAB_0c05f248:
  iVar2 = 0;
  do {
    iVar7 = 0;
    do {
      iVar11 = *(int *)(*param_3 + iVar7 * 4);
      if (iVar11 < -300000000) {
        iVar11 = -300000000;
      }
      if (299999999 < iVar11) {
        iVar11 = 300000000;
      }
      *(int *)(*param_3 + iVar7 * 4) = iVar11;
      iVar7 = iVar7 + 1;
    } while (iVar12 != iVar7);
    iVar2 = iVar2 + 1;
    param_3 = param_3 + 1;
  } while (iVar2 < param_8);
  return;
}


