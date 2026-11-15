// processItemValue @ 0xc284ec4  (FUN_0c3a2658)

void processItemValue(undefined4 param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  sVar1 = *param_3;
  iVar5 = (int)sVar1;
  iVar4 = (int)param_3[1];
  if (iVar5 < 2) {
    if (iVar5 == 0) {
      if (iVar4 < 2) {
        return;
      }
      iVar3 = 0;
      iVar7 = 0;
      goto LAB_0c284eee;
    }
    if (iVar4 == 0) goto LAB_0c284f58;
    iVar3 = 0;
    if (1 < iVar4) goto LAB_0c284eea;
  }
  else {
    iVar3 = *(short *)(*(int *)(param_3 + 6) + (iVar5 + 0x7ffffffe) * 2) + 1;
    if (iVar3 == iVar4) {
LAB_0c284f58:
      *param_3 = sVar1 + -1;
      return;
    }
    if (iVar4 < 2) goto LAB_0c284f0e;
LAB_0c284eea:
    iVar7 = iVar3 << 3;
LAB_0c284eee:
    iVar6 = *(int *)(param_3 + 2);
    if (((*(int *)(iVar6 + iVar7) == *(int *)(iVar6 + (iVar4 + 0x1fffffff) * 8)) &&
        (*(int *)(iVar7 + iVar6 + 4) == *(int *)(iVar6 + (iVar4 + 0x1fffffff) * 8 + 4))) &&
       (*(char *)(*(int *)(param_3 + 4) + iVar4 + -1) == '\x01')) {
      sVar2 = param_3[1] + -1;
      iVar4 = (int)sVar2;
      param_3[1] = sVar2;
    }
  }
  if (iVar5 < 1) {
    return;
  }
LAB_0c284f0e:
  sVar2 = (short)(iVar4 + -1);
  if (iVar4 + -1 != iVar3) {
    *(short *)(*(int *)(param_3 + 6) + (iVar5 + 0x7fffffff) * 2) = sVar2;
    return;
  }
  *param_3 = sVar1 + -1;
  param_3[1] = sVar2;
  return;
}


