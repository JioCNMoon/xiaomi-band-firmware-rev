// FUN_0c173670 @ 0xc173670  (thumb)

void FUN_0c173670(int param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
                 char param_7)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (param_3 == 0) {
    if ((param_4 == 0x100) && (param_5 == 0x100)) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
  }
  else if (param_2 == 0) goto LAB_0c1736b8;
  uVar9 = 0;
  iVar2 = param_1 + 4;
  do {
    *(int *)(param_1 + uVar9 * 8) = *(int *)(param_1 + uVar9 * 8) - *param_6;
    *(int *)(iVar2 + uVar9 * 8) = *(int *)(iVar2 + uVar9 * 8) - param_6[1];
    uVar9 = uVar9 + 1;
  } while (uVar9 < param_2);
  if (param_3 == 0) {
    do {
      *(int *)(param_1 + param_3 * 8) = *param_6 + (*(int *)(param_1 + param_3 * 8) * param_4 >> 8);
      *(int *)(iVar2 + param_3 * 8) = param_6[1] + (*(int *)(iVar2 + param_3 * 8) * param_5 >> 8);
      param_3 = param_3 + 1;
    } while (param_3 < param_2);
    return;
  }
LAB_0c1736b8:
  if ((int)param_3 < 0xe11) {
    if ((int)param_3 < 0) {
      do {
        param_3 = param_3 + 0xe10;
      } while ((int)param_3 < 0);
    }
  }
  else {
    do {
      param_3 = param_3 - 0xe10;
    } while (0xe10 < (int)param_3);
  }
  sVar1 = (short)(param_3 / 10);
  param_3 = param_3 % 10;
  iVar2 = FUN_0c175e00((int)sVar1);
  iVar3 = FUN_0c175e00((int)(short)(sVar1 + 1));
  iVar4 = FUN_0c175e00((int)(short)(sVar1 + 0x5a));
  iVar5 = FUN_0c175e00((int)(short)(sVar1 + 0x5b));
  iVar2 = (int)(iVar2 * (10 - param_3) + iVar3 * param_3) / 10 >> 5;
  iVar3 = (int)(iVar4 * (10 - param_3) + iVar5 * param_3) / 10 >> 5;
  if (param_2 != 0) {
    if (param_4 == 0x100) {
      iVar4 = param_1 + 4;
      iVar5 = iVar4 + param_2 * 8;
      do {
        iVar7 = *(int *)(iVar4 + -4);
        iVar6 = *(int *)(param_1 + 4);
        iVar8 = *param_6;
        if (param_5 == 0x100) {
          *(int *)(iVar4 + -4) = iVar8 + (iVar7 * iVar3 - iVar6 * iVar2 >> 10);
          iVar6 = param_6[1] + (iVar6 * iVar3 + iVar7 * iVar2 >> 10);
        }
        else if (param_7 == '\0') {
          *(int *)(iVar4 + -4) = ((iVar7 * iVar3 - iVar6 * iVar2) * 0x100 >> 0x12) + iVar8;
          iVar6 = param_6[1] + (param_5 * (iVar7 * iVar2 + iVar3 * iVar6) >> 0x12);
        }
        else {
          *(int *)(iVar4 + -4) = iVar8 + (iVar7 * 0x100 * iVar3 - iVar6 * param_5 * iVar2 >> 0x12);
          iVar6 = param_6[1] + (iVar6 * param_5 * iVar3 + iVar7 * 0x100 * iVar2 >> 0x12);
        }
        iVar4 = iVar4 + 8;
        *(int *)(param_1 + 4) = iVar6;
        param_1 = param_1 + 8;
      } while (iVar4 != iVar5);
    }
    else {
      iVar4 = param_1 + param_2 * 8;
      iVar5 = param_1 + 4;
      if (param_7 == '\0') {
        do {
          iVar7 = *(int *)(iVar5 + -4);
          iVar6 = *(int *)(param_1 + 4);
          *(int *)(iVar5 + -4) = *param_6 + (param_4 * (iVar7 * iVar3 - iVar6 * iVar2) >> 0x12);
          iVar8 = param_1 + 8;
          *(int *)(param_1 + 4) = param_6[1] + (param_5 * (iVar6 * iVar3 + iVar2 * iVar7) >> 0x12);
          iVar5 = iVar5 + 8;
          param_1 = iVar8;
        } while (iVar4 != iVar8);
      }
      else {
        do {
          iVar7 = *(int *)(iVar5 + -4) * param_4;
          iVar6 = *(int *)(param_1 + 4) * param_5;
          iVar8 = param_1 + 8;
          *(int *)(iVar5 + -4) = *param_6 + (iVar7 * iVar3 - iVar6 * iVar2 >> 0x12);
          iVar5 = iVar5 + 8;
          *(int *)(param_1 + 4) = param_6[1] + (iVar6 * iVar3 + iVar2 * iVar7 >> 0x12);
          param_1 = iVar8;
        } while (iVar4 != iVar8);
      }
    }
  }
  return;
}


