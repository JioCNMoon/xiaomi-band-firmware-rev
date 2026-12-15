// FUN_0c1a58f4 @ 0xc1a58f4  (thumb)

int FUN_0c1a58f4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  char *pcVar4;
  
  iVar9 = *(int *)(param_1 + 0x40);
  if (iVar9 == 0) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 == 0) || (piVar10 = *(int **)(param_1 + 0x44), param_2 < *piVar10)) {
    iVar2 = 0;
    iVar7 = -1;
    iVar1 = *(int *)(param_1 + 0x28);
  }
  else {
    uVar5 = iVar1 - 1;
    if (param_2 < piVar10[(iVar1 + 0x1fffffff) * 2]) {
      uVar6 = 0;
      do {
        uVar11 = uVar5;
        uVar8 = uVar6;
        do {
          uVar5 = uVar8;
          uVar8 = uVar5 + uVar11 >> 1;
          if (uVar11 - 1 <= uVar5) goto LAB_0c1a5956;
          uVar6 = uVar5;
          uVar5 = uVar8;
        } while (piVar10[uVar8 * 2] <= param_2);
      } while( true );
    }
LAB_0c1a5956:
    iVar7 = piVar10[uVar5 * 2];
    iVar1 = piVar10[uVar5 * 2 + 1];
    iVar2 = iVar7 + 1;
  }
  if (iVar7 < param_2) {
    pcVar4 = (char *)(iVar2 + iVar9);
    do {
      pcVar3 = pcVar4 + 1;
      iVar1 = iVar1 + *pcVar4;
      pcVar4 = pcVar3;
    } while ((int)(pcVar3 + (-1 - iVar9)) < param_2);
  }
  return iVar1;
}


