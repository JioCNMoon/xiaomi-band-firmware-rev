// FUN_0c8fbe64 @ 0xc8fbe64  (thumb)

void FUN_0c8fbe64(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint uStack_3c;
  uint uStack_38;
  int aiStack_2c [2];
  
  uVar1 = *(uint *)(param_1 + 0x278);
  uStack_3c = *(int *)(param_1 + 0x26c) - (int)*(int **)(param_1 + 0x268) >> 2;
  if (1 < (int)uVar1) {
    uStack_3c = ((uVar1 - 1) + uStack_3c) / uVar1;
  }
  iVar9 = **(int **)(param_1 + 0x268);
  iVar6 = *(int *)(iVar9 + 0xc0);
  iVar7 = *(int *)(iVar9 + 0x7c);
  iVar3 = *(int *)(iVar9 + 0x80);
  iVar2 = FUN_0c8fbd8c(param_1,iVar9,param_2,aiStack_2c);
  if (iVar2 == 0) {
    aiStack_2c[0] = (param_2 / (int)uVar1 - *(int *)(iVar9 + 0x74)) - *(int *)(iVar9 + 0x78);
  }
  if (0 < (int)uStack_3c) {
    uVar8 = 0;
    iVar2 = 0;
    uStack_38 = 0;
    do {
      iVar11 = *(int *)(param_1 + 0x268);
      uVar4 = uVar8 + 1;
      iVar10 = *(int *)(iVar11 + uVar8 * 4);
      iVar9 = *(int *)(iVar10 + 0xc0) + *(int *)(iVar10 + 0x7c) + *(int *)(iVar10 + 0x80);
      uVar15 = uVar1 + uVar8;
      if ((int)uVar1 < 2) {
        if (uVar1 == 1) goto LAB_0c8fbf34;
      }
      else {
        piVar13 = (int *)(iVar11 + uVar8 * 4);
        uVar8 = uVar4;
        do {
          uVar5 = uVar8 + 1;
          if ((uint)(*(int *)(param_1 + 0x26c) - iVar11 >> 2) <= uVar8) break;
          piVar13 = piVar13 + 1;
          iVar12 = *piVar13;
          iVar12 = *(int *)(iVar12 + 0xc0) + *(int *)(iVar12 + 0x7c) + *(int *)(iVar12 + 0x80);
          if (iVar9 < iVar12) {
            iVar9 = iVar12;
          }
          uVar8 = uVar5;
        } while ((int)uVar5 < (int)uVar15);
LAB_0c8fbf34:
        iVar12 = 0;
        iVar11 = *param_4;
        while( true ) {
          iVar14 = uVar4 * 0x10 + -0x10;
          *(int *)(iVar11 + iVar14) = *(int *)(iVar10 + 0x74) + iVar12;
          iVar14 = iVar14 + iVar11;
          *(int *)(iVar14 + 4) = *(int *)(iVar10 + 0x7c) + iVar2;
          iVar11 = *(int *)(iVar10 + 0xbc);
          if (*(int *)(iVar10 + 0xbc) == 0) {
            iVar11 = aiStack_2c[0];
          }
          *(int *)(iVar14 + 8) = iVar11;
          iVar11 = iVar6;
          if (iVar7 + iVar6 + iVar3 != iVar9) {
            iVar11 = (iVar9 - *(int *)(iVar10 + 0x7c)) - *(int *)(iVar10 + 0x80);
          }
          *(int *)(iVar14 + 0xc) = iVar11;
          iVar11 = *param_4;
          iVar12 = iVar12 + param_2 / (int)uVar1;
          uVar8 = uVar4;
          if (((uint)(param_4[1] - iVar11 >> 4) <= uVar4) || (uVar4 == uVar15)) break;
          iVar10 = *(int *)(*(int *)(param_1 + 0x268) + uVar4 * 4);
          uVar4 = uVar4 + 1;
        }
      }
      uStack_38 = uStack_38 + 1;
      iVar2 = iVar2 + iVar9;
    } while (uStack_3c != uStack_38);
  }
  return;
}


