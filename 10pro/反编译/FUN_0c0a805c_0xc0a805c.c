// FUN_0c0a805c @ 0xc0a805c  (thumb)

int FUN_0c0a805c(int param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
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
      return param_1;
    }
    if (param_2 == 0) {
      return param_1;
    }
  }
  else if (param_2 == 0) goto LAB_0c0a80a4;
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
    return iVar2;
  }
LAB_0c0a80a4:
  if ((int)param_3 < 0xe11) {
    if ((int)param_3 < 0) {
      param_3 = param_3 + 0xe10;
    }
  }
  else {
    param_3 = param_3 - 0xe10;
  }
  iVar8 = (int)param_3 % 10;
  sVar1 = (short)((int)param_3 / 10);
  iVar3 = FUN_0c0aa094((int)sVar1);
  iVar4 = FUN_0c0aa094((int)(short)(sVar1 + 1));
  iVar2 = FUN_0c0aa094((int)(short)(sVar1 + 0x5a));
  iVar5 = FUN_0c0aa094((int)(short)(sVar1 + 0x5b));
  iVar5 = iVar2 * (10 - iVar8) + iVar5 * iVar8;
  iVar2 = iVar5 * 0x66666667;
  iVar3 = (iVar3 * (10 - iVar8) + iVar4 * iVar8) / 10 >> 5;
  iVar4 = iVar5 / 10 >> 5;
  if (param_2 != 0) {
    if (param_4 == 0x100) {
      iVar2 = param_1 + 4;
      iVar5 = iVar2 + param_2 * 8;
      do {
        iVar8 = *(int *)(iVar2 + -4);
        iVar6 = *(int *)(param_1 + 4);
        iVar7 = *param_6;
        if (param_5 == 0x100) {
          *(int *)(iVar2 + -4) = iVar7 + (iVar4 * iVar8 - iVar6 * iVar3 >> 10);
          iVar8 = param_6[1] + (iVar6 * iVar4 + iVar3 * iVar8 >> 10);
        }
        else if (param_7 == '\0') {
          *(int *)(iVar2 + -4) = ((iVar4 * iVar8 - iVar6 * iVar3) * 0x100 >> 0x12) + iVar7;
          iVar8 = param_6[1] + (param_5 * (iVar6 * iVar4 + iVar3 * iVar8) >> 0x12);
        }
        else {
          *(int *)(iVar2 + -4) = iVar7 + (iVar8 * 0x100 * iVar4 - iVar6 * param_5 * iVar3 >> 0x12);
          iVar8 = param_6[1] + (iVar6 * param_5 * iVar4 + iVar8 * 0x100 * iVar3 >> 0x12);
        }
        iVar2 = iVar2 + 8;
        *(int *)(param_1 + 4) = iVar8;
        param_1 = param_1 + 8;
      } while (iVar2 != iVar5);
    }
    else {
      iVar5 = param_1 + param_2 * 8;
      iVar8 = param_1 + 4;
      if (param_7 == '\0') {
        do {
          iVar2 = *(int *)(iVar8 + -4);
          iVar6 = *(int *)(param_1 + 4);
          *(int *)(iVar8 + -4) = *param_6 + (param_4 * (iVar2 * iVar4 - iVar6 * iVar3) >> 0x12);
          iVar7 = param_1 + 8;
          iVar2 = param_6[1] + (param_5 * (iVar2 * iVar3 + iVar4 * iVar6) >> 0x12);
          *(int *)(param_1 + 4) = iVar2;
          iVar8 = iVar8 + 8;
          param_1 = iVar7;
        } while (iVar5 != iVar7);
      }
      else {
        do {
          iVar6 = *(int *)(iVar8 + -4) * param_4;
          iVar2 = *(int *)(param_1 + 4) * param_5;
          iVar7 = param_1 + 8;
          *(int *)(iVar8 + -4) = *param_6 + (iVar6 * iVar4 - iVar2 * iVar3 >> 0x12);
          iVar8 = iVar8 + 8;
          iVar2 = param_6[1] + (iVar2 * iVar4 + iVar3 * iVar6 >> 0x12);
          *(int *)(param_1 + 4) = iVar2;
          param_1 = iVar7;
        } while (iVar5 != iVar7);
      }
    }
  }
  return iVar2;
}


