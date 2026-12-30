// FUN_0c097782 @ 0xc097782  (thumb)

void FUN_0c097782(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar6;
  ushort *puVar7;
  ushort uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  short *psStack_54;
  int iStack_50;
  int iStack_4c;
  ushort auStack_48 [18];
  
  iVar6 = *(int *)param_2[2];
  iVar16 = ((int *)param_2[2])[3];
  iVar5 = *param_2;
  *(undefined4 *)(param_1 + 0x1454) = 0x23d;
  *(undefined4 *)(param_1 + 0x1450) = 0;
  iStack_4c = -1;
  for (iVar9 = 0; iVar9 < iVar16; iVar9 = iVar9 + 1) {
    if (*(short *)(iVar5 + iVar9 * 4) == 0) {
      *(undefined2 *)(iVar5 + 2 + iVar9 * 4) = 0;
    }
    else {
      iVar18 = *(int *)(param_1 + 0x1450);
      *(int *)(param_1 + 0x1450) = iVar18 + 1;
      *(int *)(param_1 + iVar18 * 4 + 0xb60) = iVar9;
      *(undefined1 *)(param_1 + 0x1458 + iVar9) = 0;
      iStack_4c = iVar9;
    }
  }
  while (iVar9 = *(int *)(param_1 + 0x1450), iVar9 < 2) {
    if (iStack_4c < 2) {
      iVar18 = iStack_4c + 1;
    }
    else {
      iVar18 = 0;
    }
    *(int *)(param_1 + 0x1450) = iVar9 + 1;
    if (iStack_4c < 2) {
      iStack_4c = iVar18;
    }
    *(int *)(param_1 + iVar9 * 4 + 0xb60) = iVar18;
    *(undefined2 *)(iVar5 + iVar18 * 4) = 1;
    *(undefined1 *)(iVar18 + param_1 + 0x1458) = 0;
    *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + -1;
    if (iVar6 != 0) {
      *(uint *)(param_1 + 0x16ac) =
           *(int *)(param_1 + 0x16ac) - (uint)*(ushort *)(iVar18 * 4 + iVar6 + 2);
    }
  }
  param_2[1] = iStack_4c;
  for (iVar6 = *(int *)(param_1 + 0x1450) / 2; 0 < iVar6; iVar6 = iVar6 + -1) {
    FUN_0c0976de(param_1,iVar5,iVar6);
    iVar5 = extraout_r1_01;
  }
  do {
    iVar6 = *(int *)(param_1 + 0x1450);
    iVar18 = *(int *)(param_1 + 0xb60);
    *(int *)(param_1 + 0x1450) = iVar6 + -1;
    *(undefined4 *)(param_1 + 0xb60) = *(undefined4 *)(param_1 + iVar6 * 4 + 0xb5c);
    FUN_0c0976de(param_1,iVar5,1);
    iVar6 = *(int *)(param_1 + 0x1454);
    iVar9 = *(int *)(param_1 + 0xb60);
    iVar5 = param_1 + iVar6 * 4;
    *(int *)(iVar5 + 0xb58) = iVar18;
    *(int *)(param_1 + 0x1454) = iVar6 + -2;
    *(int *)(iVar5 + 0xb54) = iVar9;
    *(short *)(extraout_r1 + iVar16 * 4) =
         *(short *)(extraout_r1 + iVar18 * 4) + *(short *)(extraout_r1 + iVar9 * 4);
    bVar1 = *(byte *)(iVar18 + param_1 + 0x1458);
    bVar2 = *(byte *)(iVar9 + param_1 + 0x1458);
    if (bVar2 <= bVar1) {
      bVar2 = bVar1;
    }
    *(byte *)(param_1 + 0x1458 + iVar16) = bVar2 + 1;
    *(short *)(extraout_r1 + iVar9 * 4 + 2) = (short)iVar16;
    *(short *)(extraout_r1 + iVar18 * 4 + 2) = (short)iVar16;
    *(int *)(param_1 + 0xb60) = iVar16;
    FUN_0c0976de(param_1,extraout_r1,1);
    iVar5 = extraout_r1_00;
    iVar16 = iVar16 + 1;
  } while (1 < *(int *)(param_1 + 0x1450));
  iVar5 = *(int *)(param_1 + 0x1454);
  *(int *)(param_1 + 0x1454) = iVar5 + -1;
  iVar9 = *(int *)(param_1 + 0xb60);
  *(int *)(param_1 + iVar5 * 4 + 0xb58) = iVar9;
  iVar19 = *param_2;
  iVar18 = param_2[1];
  piVar10 = (int *)param_2[2];
  iVar5 = *piVar10;
  iVar16 = piVar10[1];
  iVar6 = piVar10[2];
  uVar11 = piVar10[4];
  psStack_54 = (short *)(param_1 + 0xb3a);
  psVar4 = psStack_54;
  do {
    psVar4 = psVar4 + 1;
    *psVar4 = 0;
  } while ((short *)(param_1 + 0xb5a) != psVar4);
  *(undefined2 *)(iVar19 + iVar9 * 4 + 2) = 0;
  iVar20 = *(int *)(param_1 + 0x1454);
  iStack_50 = 0;
  for (iVar9 = iVar20 + 1; iVar9 < 0x23d; iVar9 = iVar9 + 1) {
    iVar14 = *(int *)(param_1 + 0xb5c + iVar9 * 4);
    iVar17 = iVar19 + iVar14 * 4;
    uVar13 = *(ushort *)(iVar19 + (uint)*(ushort *)(iVar17 + 2) * 4 + 2) + 1;
    if ((int)uVar11 < (int)uVar13) {
      iStack_50 = iStack_50 + 1;
      uVar13 = uVar11;
    }
    *(short *)(iVar17 + 2) = (short)uVar13;
    if (iVar14 <= iVar18) {
      iVar17 = param_1 + uVar13 * 2;
      *(short *)(iVar17 + 0xb3c) = *(short *)(iVar17 + 0xb3c) + 1;
      if (iVar14 < iVar6) {
        iVar17 = 0;
      }
      else {
        iVar17 = *(int *)(iVar16 + (iVar14 - iVar6) * 4);
      }
      uVar15 = (uint)*(ushort *)(iVar19 + iVar14 * 4);
      *(uint *)(param_1 + 0x16a8) = uVar15 * (uVar13 + iVar17) + *(int *)(param_1 + 0x16a8);
      if (iVar5 != 0) {
        *(uint *)(param_1 + 0x16ac) =
             uVar15 * ((uint)*(ushort *)(iVar14 * 4 + iVar5 + 2) + iVar17) +
             *(int *)(param_1 + 0x16ac);
      }
    }
  }
  iVar5 = 0x23c - iVar20;
  if (0x23c < iVar20) {
    iVar5 = 0;
  }
  iVar5 = iVar5 + iVar20 + 1;
  if (iStack_50 != 0) {
    iVar16 = param_1 + uVar11 * 2;
    uVar13 = uVar11;
    do {
      do {
        uVar13 = uVar13 - 1;
        sVar3 = *(short *)(param_1 + 0xb3c + uVar13 * 2);
      } while (sVar3 == 0);
      iVar6 = param_1 + uVar13 * 2;
      *(short *)(iVar6 + 0xb3c) = sVar3 + -1;
      *(short *)(iVar6 + 0xb3e) = *(short *)(iVar6 + 0xb3e) + 2;
      iStack_50 = iStack_50 + -2;
      *(short *)(iVar16 + 0xb3c) = *(short *)(iVar16 + 0xb3c) + -1;
      uVar13 = uVar11;
    } while (0 < iStack_50);
    for (; uVar11 != 0; uVar11 = uVar11 - 1) {
      uVar13 = (uint)*(ushort *)(param_1 + 0xb3c + uVar11 * 2);
      while (uVar13 != 0) {
        iVar5 = iVar5 + -1;
        iVar16 = *(int *)(param_1 + 0xb5c + iVar5 * 4);
        if (iVar16 <= iVar18) {
          iVar6 = iVar19 + iVar16 * 4;
          uVar15 = (uint)*(ushort *)(iVar6 + 2);
          if (uVar15 != uVar11) {
            *(uint *)(param_1 + 0x16a8) =
                 (uint)*(ushort *)(iVar19 + iVar16 * 4) * (uVar11 - uVar15) +
                 *(int *)(param_1 + 0x16a8);
            *(short *)(iVar6 + 2) = (short)uVar11;
          }
          uVar13 = uVar13 - 1;
        }
      }
    }
  }
  uVar8 = 0;
  puVar7 = auStack_48;
  do {
    psStack_54 = psStack_54 + 1;
    uVar8 = (uVar8 + *psStack_54) * 2;
    puVar7 = puVar7 + 1;
    *puVar7 = uVar8;
  } while ((short *)(param_1 + 0xb58) != psStack_54);
  for (iVar5 = 0; iVar5 <= iStack_4c; iVar5 = iVar5 + 1) {
    uVar11 = (uint)*(ushort *)(extraout_r1_00 + 2 + iVar5 * 4);
    if (uVar11 != 0) {
      uVar13 = (uint)auStack_48[uVar11];
      auStack_48[uVar11] = auStack_48[uVar11] + 1;
      uVar15 = 0;
      do {
        uVar12 = uVar13 & 1 | uVar15;
        uVar11 = uVar11 - 1;
        uVar13 = uVar13 >> 1;
        uVar15 = uVar12 << 1;
      } while (uVar11 != 0);
      *(short *)(extraout_r1_00 + iVar5 * 4) = (short)uVar12;
    }
  }
  return;
}


