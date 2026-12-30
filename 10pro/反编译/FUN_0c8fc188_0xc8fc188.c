// FUN_0c8fc188 @ 0xc8fc188  (thumb)

void FUN_0c8fc188(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  int iVar8;
  int iVar9;
  int unaff_r7;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uStack_40;
  uint uStack_38;
  int aiStack_2c [2];
  
  *(short *)(param_4 + 10) = (short)unaff_r7;
  *(int **)(unaff_r5 + unaff_r7) = param_4;
  uVar1 = *(uint *)(param_1 + 0x278);
  uStack_40 = *(int *)(param_1 + 0x26c) - (int)*(int **)(param_1 + 0x268) >> 2;
  if (1 < (int)uVar1) {
    uStack_40 = ((uVar1 - 1) + uStack_40) / uVar1;
  }
  iVar8 = **(int **)(param_1 + 0x268);
  iVar6 = *(int *)(iVar8 + 0xbc);
  iVar7 = *(int *)(iVar8 + 0x74);
  iVar3 = *(int *)(iVar8 + 0x78);
  iVar2 = FUN_0c8fc0b4(param_1,iVar8,param_3,aiStack_2c);
  if (iVar2 == 0) {
    aiStack_2c[0] = (param_3 / (int)uVar1 - *(int *)(iVar8 + 0x7c)) - *(int *)(iVar8 + 0x80);
  }
  if (0 < (int)uStack_40) {
    uVar11 = 0;
    iVar2 = 0;
    uStack_38 = 0;
    do {
      iVar10 = *(int *)(param_1 + 0x268);
      iVar4 = *(int *)(iVar10 + uVar11 * 4);
      iVar9 = *(int *)(iVar4 + 0x74);
      iVar8 = *(int *)(iVar4 + 0xbc) + iVar9 + *(int *)(iVar4 + 0x78);
      uVar5 = uVar11 + 1;
      uVar16 = uVar1 + uVar11;
      if ((int)uVar1 < 2) {
        if (uVar1 == 1) goto LAB_0c8fc262;
      }
      else {
        piVar12 = (int *)(iVar10 + uVar11 * 4);
        uVar11 = uVar5;
        do {
          uVar14 = uVar11 + 1;
          if ((uint)(*(int *)(param_1 + 0x26c) - iVar10 >> 2) <= uVar11) break;
          piVar12 = piVar12 + 1;
          iVar15 = *piVar12;
          iVar15 = *(int *)(iVar15 + 0xbc) + *(int *)(iVar15 + 0x74) + *(int *)(iVar15 + 0x78);
          if (iVar8 < iVar15) {
            iVar8 = iVar15;
          }
          uVar11 = uVar14;
        } while ((int)uVar14 < (int)uVar16);
LAB_0c8fc262:
        iVar15 = 0;
        iVar10 = *param_4;
        while( true ) {
          iVar13 = uVar5 * 0x10 + -0x10;
          *(int *)(iVar10 + iVar13) = iVar9 + iVar2;
          iVar10 = iVar10 + iVar13;
          *(int *)(iVar10 + 4) = *(int *)(iVar4 + 0x7c) + iVar15;
          iVar9 = *(int *)(iVar4 + 0xc0);
          if (*(int *)(iVar4 + 0xc0) == 0) {
            iVar9 = aiStack_2c[0];
          }
          *(int *)(iVar10 + 0xc) = iVar9;
          iVar9 = iVar6;
          if (iVar7 + iVar6 + iVar3 != iVar8) {
            iVar9 = (iVar8 - *(int *)(iVar4 + 0x74)) - *(int *)(iVar4 + 0x78);
          }
          *(int *)(iVar10 + 8) = iVar9;
          iVar10 = *param_4;
          iVar15 = iVar15 + param_3 / (int)uVar1;
          uVar11 = uVar5;
          if (((uint)(param_4[1] - iVar10 >> 4) <= uVar5) || (uVar5 == uVar16)) break;
          iVar4 = *(int *)(*(int *)(param_1 + 0x268) + uVar5 * 4);
          uVar5 = uVar5 + 1;
          iVar9 = *(int *)(iVar4 + 0x74);
        }
      }
      uStack_38 = uStack_38 + 1;
      iVar2 = iVar2 + iVar8;
    } while (uStack_40 != uStack_38);
  }
  return;
}


