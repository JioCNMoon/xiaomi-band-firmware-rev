// FUN_0c1734cc @ 0xc1734cc  (thumb)

void FUN_0c1734cc(int *param_1,uint param_2,int param_3,int param_4,int *param_5,char param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 == 0) {
    if ((param_3 != 0x100) || (param_4 != 0x100)) {
      iVar5 = *param_1;
      iVar6 = param_1[1];
      iVar2 = *param_5;
      *param_1 = iVar5 - iVar2;
      iVar3 = param_5[1];
      param_1[1] = iVar6 - iVar3;
      *param_1 = *param_5 + ((iVar5 - iVar2) * param_3 >> 8);
      param_1[1] = param_5[1] + (param_4 * (iVar6 - iVar3) >> 8);
    }
  }
  else {
    *param_1 = *param_1 - *param_5;
    param_1[1] = param_1[1] - param_5[1];
    if ((int)param_2 < 0xe11) {
      if ((int)param_2 < 0) {
        do {
          param_2 = param_2 + 0xe10;
        } while ((int)param_2 < 0);
      }
    }
    else {
      do {
        param_2 = param_2 - 0xe10;
      } while (0xe10 < (int)param_2);
    }
    sVar1 = (short)(param_2 / 10);
    param_2 = param_2 % 10;
    iVar2 = FUN_0c175e00((int)sVar1);
    iVar3 = FUN_0c175e00((int)(short)(sVar1 + 1));
    iVar5 = FUN_0c175e00((int)(short)(sVar1 + 0x5a));
    iVar6 = FUN_0c175e00((int)(short)(sVar1 + 0x5b));
    iVar4 = *param_1;
    iVar7 = param_1[1];
    iVar2 = (int)((10 - param_2) * iVar2 + iVar3 * param_2) / 10 >> 5;
    iVar3 = (int)((10 - param_2) * iVar5 + iVar6 * param_2) / 10 >> 5;
    if ((param_3 == 0x100) && (param_4 == 0x100)) {
      *param_1 = *param_5 + (iVar4 * iVar3 - iVar7 * iVar2 >> 10);
      param_1[1] = param_5[1] + (iVar4 * iVar2 + iVar7 * iVar3 >> 10);
    }
    else {
      if (param_6 != '\0') {
        *param_1 = *param_5 + (iVar4 * param_3 * iVar3 - iVar7 * param_4 * iVar2 >> 0x12);
        param_1[1] = param_5[1] + (iVar4 * param_3 * iVar2 + iVar7 * param_4 * iVar3 >> 0x12);
        return;
      }
      *param_1 = *param_5 + (param_3 * (iVar4 * iVar3 - iVar7 * iVar2) >> 0x12);
      param_1[1] = param_5[1] + (param_4 * (iVar4 * iVar2 + iVar7 * iVar3) >> 0x12);
    }
  }
  return;
}


