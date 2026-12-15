// FUN_0c172e6c @ 0xc172e6c  (thumb)

int FUN_0c172e6c(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_2c;
  
  iVar2 = *param_2;
  if (param_3[2] < iVar2) {
    return -1;
  }
  iVar11 = param_2[2];
  if (iVar11 < *param_3) {
    return -1;
  }
  iVar3 = param_2[1];
  iVar4 = param_3[3];
  if (iVar4 < iVar3) {
    return -1;
  }
  iVar10 = param_2[3];
  iVar7 = param_3[1];
  if (iVar10 < iVar7) {
    return -1;
  }
  if (iVar2 < *param_3) {
    iStack_2c = iVar11 - iVar2;
    iVar9 = iVar10 - iVar3;
    if (iVar7 <= iVar3) {
      iVar7 = 0;
      iVar8 = 1;
      iVar6 = 0;
      iVar1 = 0;
      goto LAB_0c172ed8;
    }
  }
  else {
    if (iVar7 <= iVar3) {
      if ((iVar11 <= param_3[2]) && (iVar10 <= iVar4)) {
        return 0;
      }
      iVar7 = 0;
      iStack_2c = iVar11 - iVar2;
      iVar8 = 1;
      iVar6 = 0;
      iVar1 = 0;
      iVar9 = iVar10 - iVar3;
      goto LAB_0c172ed8;
    }
    iStack_2c = iVar11 - iVar2;
    iVar9 = iVar10 - iVar3;
  }
  iVar8 = 2;
  iVar6 = 1;
  iVar1 = 1;
  param_1[2] = iVar11;
  param_1[3] = iVar7;
  *param_1 = iVar2;
  param_1[1] = iVar3;
  iVar7 = 0x10;
  iVar4 = param_3[3];
  iVar3 = param_2[1];
  iVar10 = param_2[3];
  iVar2 = *param_2;
LAB_0c172ed8:
  iVar9 = iVar9 - (iVar4 - iVar3);
  if ((0 < iVar9) && (iVar4 < iVar10)) {
    iVar11 = param_2[2];
    *(int *)((int)param_1 + iVar7) = iVar2;
    *(int *)((int)param_1 + iVar7 + 4) = iVar4;
    *(int *)((int)param_1 + iVar7 + 8) = iVar11;
    *(int *)((int)param_1 + iVar7 + 0xc) = iVar9 + iVar4;
    iVar3 = param_2[1];
    iVar10 = param_2[3];
    iVar4 = param_3[3];
    iVar2 = *param_2;
    iVar1 = iVar8;
    iVar6 = iVar8;
  }
  cVar5 = (char)iVar6;
  if (iVar4 <= iVar10) {
    iVar10 = iVar4;
  }
  if (iVar3 < param_3[1]) {
    iVar3 = param_3[1];
  }
  iVar11 = *param_3;
  if ((iVar2 < iVar11) && (iVar3 < iVar10)) {
    param_1[iVar1 * 4] = iVar2;
    param_1[iVar1 * 4 + 1] = iVar3;
    param_1[iVar1 * 4 + 2] = iVar11;
    param_1[iVar1 * 4 + 3] = iVar10;
    cVar5 = cVar5 + '\x01';
    iVar2 = *param_2;
    iVar1 = (int)cVar5;
  }
  iVar11 = param_3[2];
  iStack_2c = iStack_2c - (iVar11 - iVar2);
  if (0 < iStack_2c) {
    param_1[iVar1 * 4] = iVar11;
    param_1[iVar1 * 4 + 1] = iVar3;
    param_1[iVar1 * 4 + 2] = iStack_2c + iVar11;
    param_1[iVar1 * 4 + 3] = iVar10;
    return (int)(char)(cVar5 + '\x01');
  }
  return iVar1;
}


