// FUN_0c0a7ec4 @ 0xc0a7ec4  (thumb)

int * FUN_0c0a7ec4(int *param_1,int param_2,int param_3,int param_4,int *param_5,char param_6)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_2 == 0) {
    if ((param_3 != 0x100) || (param_4 != 0x100)) {
      iVar3 = *param_1;
      iVar6 = param_1[1];
      iVar4 = *param_5;
      *param_1 = iVar3 - iVar4;
      iVar5 = param_5[1];
      param_1[1] = iVar6 - iVar5;
      *param_1 = *param_5 + ((iVar3 - iVar4) * param_3 >> 8);
      param_1[1] = param_5[1] + ((iVar6 - iVar5) * param_4 >> 8);
    }
  }
  else {
    *param_1 = *param_1 - *param_5;
    param_1[1] = param_1[1] - param_5[1];
    if (param_2 < 0xe11) {
      if (param_2 < 0) {
        param_2 = param_2 + 0xe10;
      }
    }
    else {
      param_2 = param_2 + -0xe10;
    }
    iVar8 = param_2 % 10;
    sVar1 = (short)(param_2 / 10);
    iVar3 = FUN_0c0aa094((int)sVar1);
    iVar4 = FUN_0c0aa094((int)(short)(sVar1 + 1));
    iVar5 = FUN_0c0aa094((int)(short)(sVar1 + 0x5a));
    iVar6 = FUN_0c0aa094((int)(short)(sVar1 + 0x5b));
    iVar7 = *param_1;
    iVar9 = param_1[1];
    iVar5 = (10 - iVar8) * iVar5 + iVar6 * iVar8;
    iVar3 = ((10 - iVar8) * iVar3 + iVar4 * iVar8) / 10 >> 5;
    iVar4 = iVar5 / 10 >> 5;
    if ((param_3 == 0x100) && (param_4 == 0x100)) {
      *param_1 = *param_5 + (iVar7 * iVar4 - iVar9 * iVar3 >> 10);
      param_1[1] = param_5[1] + (iVar7 * iVar3 + iVar9 * iVar4 >> 10);
      param_1 = (int *)(iVar5 * 0x66666667);
    }
    else {
      if (param_6 != '\0') {
        piVar2 = (int *)(iVar7 * param_3);
        *param_1 = *param_5 + ((int)piVar2 * iVar4 - iVar9 * param_4 * iVar3 >> 0x12);
        param_1[1] = param_5[1] + ((int)piVar2 * iVar3 + iVar9 * param_4 * iVar4 >> 0x12);
        return piVar2;
      }
      piVar2 = (int *)(param_3 * (iVar7 * iVar4 - iVar9 * iVar3));
      *param_1 = *param_5 + ((int)piVar2 >> 0x12);
      param_1[1] = param_5[1] + (param_4 * (iVar7 * iVar3 + iVar9 * iVar4) >> 0x12);
      param_1 = piVar2;
    }
  }
  return param_1;
}


