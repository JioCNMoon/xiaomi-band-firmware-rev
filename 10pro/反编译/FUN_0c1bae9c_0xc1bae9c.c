// FUN_0c1bae9c @ 0xc1bae9c  (thumb)

void FUN_0c1bae9c(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint extraout_r1;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  int unaff_r5;
  int iVar14;
  int iVar15;
  int unaff_r6;
  int iVar16;
  int *piVar17;
  int unaff_r9;
  int *piVar18;
  undefined4 *puVar19;
  int unaff_r10;
  int *piVar20;
  bool bVar21;
  ulonglong uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int iStack_c;
  
  piVar13 = (int *)(param_2 << 7);
  iVar16 = unaff_r6 << 6;
  piVar2 = (int *)(param_4 * 0x40);
  iVar14 = unaff_r5 * 0x10;
code_r0x0c1baea6:
  piVar17 = piVar13 + 0x36;
  for (piVar3 = (int *)piVar13[0x37]; piVar3 != piVar17; piVar3 = (int *)piVar3[1]) {
    unaff_r9 = piVar3[6];
    if (0 < unaff_r9) {
      iVar8 = 0;
      param_2 = 0;
      do {
        if ((*(char *)(piVar3[5] + iVar8 + 8) == '\0') &&
           (piVar20 = *(int **)(piVar3[5] + iVar8 + 4), piVar20 != (int *)0x0)) {
          iVar10 = *piVar20;
          *piVar20 = iVar10 + 1;
          if (iVar10 + 1 == 1) {
            unaff_r10 = piVar20[2];
            piVar18 = (int *)piVar20[3];
            *(int **)(unaff_r10 + 4) = piVar18;
            *piVar18 = unaff_r10;
            piVar20[2] = 0;
            piVar20[3] = 0;
            iVar10 = *(int *)(iVar14 + 0x50);
            *(int **)(iVar10 + 4) = piVar20 + 2;
            piVar20[2] = iVar10;
            piVar20[3] = (int)piVar2;
            *(int **)(iVar14 + 0x50) = piVar20 + 2;
            *(byte *)(piVar20 + 1) = *(byte *)(piVar20 + 1) & 0xf;
          }
          unaff_r9 = piVar3[6];
        }
        param_2 = param_2 + 1;
        iVar8 = iVar8 + 0x14;
      } while ((int)param_2 < unaff_r9);
    }
    piVar20 = (int *)piVar3[0xe];
    if ((piVar3[0xf] + 2U < 2) && (iVar8 = *piVar20, *piVar20 = iVar8 + 1, iVar8 + 1 == 1)) {
      iVar8 = piVar20[2];
      piVar18 = (int *)piVar20[3];
      *(int **)(iVar8 + 4) = piVar18;
      *piVar18 = iVar8;
      piVar20[2] = 0;
      piVar20[3] = 0;
      iVar8 = *(int *)(iVar14 + 0x50);
      *(int **)(iVar8 + 4) = piVar20 + 2;
      piVar20[2] = iVar8;
      piVar20[3] = (int)piVar2;
      *(int **)(iVar14 + 0x50) = piVar20 + 2;
      param_2 = *(byte *)(piVar20 + 1) & 0xffffff0f;
      *(char *)(piVar20 + 1) = (char)param_2;
    }
    piVar20 = (int *)piVar3[0x10];
    if ((piVar3[0x11] + 2U < 2) && (iVar8 = *piVar20, *piVar20 = iVar8 + 1, iVar8 + 1 == 1)) {
      iVar8 = piVar20[2];
      piVar18 = (int *)piVar20[3];
      *(int **)(iVar8 + 4) = piVar18;
      *piVar18 = iVar8;
      piVar20[2] = 0;
      piVar20[3] = 0;
      iVar8 = *(int *)(iVar14 + 0x50);
      *(int **)(iVar8 + 4) = piVar20 + 2;
      piVar20[2] = iVar8;
      piVar20[3] = (int)piVar2;
      *(int **)(iVar14 + 0x50) = piVar20 + 2;
      param_2 = *(byte *)(piVar20 + 1) & 0xffffff0f;
      *(char *)(piVar20 + 1) = (char)param_2;
    }
    piVar20 = (int *)piVar3[0x16];
    if ((piVar3[0x17] + 2U < 2) && (iVar8 = *piVar20, *piVar20 = iVar8 + 1, iVar8 + 1 == 1)) {
      iVar8 = piVar20[2];
      piVar18 = (int *)piVar20[3];
      *(int **)(iVar8 + 4) = piVar18;
      *piVar18 = iVar8;
      piVar20[2] = 0;
      piVar20[3] = 0;
      iVar8 = *(int *)(iVar14 + 0x50);
      *(int **)(iVar8 + 4) = piVar20 + 2;
      piVar20[2] = iVar8;
      piVar20[3] = (int)piVar2;
      *(int **)(iVar14 + 0x50) = piVar20 + 2;
      param_2 = *(byte *)(piVar20 + 1) & 0xffffff0f;
      *(char *)(piVar20 + 1) = (char)param_2;
    }
    piVar20 = (int *)piVar3[0x18];
    if ((piVar3[0x19] + 2U < 2) && (iVar8 = *piVar20, *piVar20 = iVar8 + 1, iVar8 + 1 == 1)) {
      iVar8 = piVar20[2];
      piVar18 = (int *)piVar20[3];
      *(int **)(iVar8 + 4) = piVar18;
      *piVar18 = iVar8;
      piVar20[2] = 0;
      piVar20[3] = 0;
      iVar8 = *(int *)(iVar14 + 0x50);
      *(int **)(iVar8 + 4) = piVar20 + 2;
      piVar20[2] = iVar8;
      piVar20[3] = (int)piVar2;
      *(int **)(iVar14 + 0x50) = piVar20 + 2;
      param_2 = *(byte *)(piVar20 + 1) & 0xffffff0f;
      *(char *)(piVar20 + 1) = (char)param_2;
    }
  }
  piVar3 = (int *)piVar13[0x2e];
  if ((piVar13[0x2f] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x30];
  if ((piVar13[0x31] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x2a];
  if ((piVar13[0x2b] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x2c];
  if ((piVar13[0x2d] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x28];
  if ((piVar13[0x29] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x14];
  if ((piVar13[0x15] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x16];
  if ((piVar13[0x17] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x18];
  if ((piVar13[0x19] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x1a];
  if ((piVar13[0x1b] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x1c];
  if ((piVar13[0x1d] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x1e];
  if ((piVar13[0x1f] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x20];
  if ((piVar13[0x21] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x22];
  if ((piVar13[0x23] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  iVar8 = *(int *)(iVar14 + 0x40);
  if (0 < iVar8) {
    iVar10 = 0;
    do {
      uVar5 = *(uint *)(piVar13[8] + iVar10 * 8 + 4);
      puVar9 = *(uint **)(piVar13[8] + iVar10 * 8);
      param_2 = uVar5 + 2;
      if (0xfffffffd < uVar5) {
        param_2 = *puVar9 + 1;
        *puVar9 = param_2;
        if (param_2 == 1) {
          param_2 = 0;
          uVar5 = puVar9[2];
          puVar4 = (uint *)puVar9[3];
          *(uint **)(uVar5 + 4) = puVar4;
          *puVar4 = uVar5;
          puVar9[2] = 0;
          puVar9[3] = 0;
          uVar5 = *(uint *)(iVar14 + 0x50);
          *(uint **)(uVar5 + 4) = puVar9 + 2;
          puVar9[2] = uVar5;
          puVar9[3] = (uint)piVar2;
          *(uint **)(iVar14 + 0x50) = puVar9 + 2;
          *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
        }
        iVar8 = *(int *)(iVar14 + 0x40);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar8);
  }
  piVar3 = (int *)piVar13[0x24];
  if ((piVar13[0x25] + 2U < 2) && (iVar10 = *piVar3, *piVar3 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x26];
  if ((piVar13[0x27] + 2U < 2) && (iVar10 = *piVar3, *piVar3 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x12];
  if ((piVar13[0x13] + 2U < 2) && (iVar10 = *piVar3, *piVar3 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0xe];
  if ((piVar13[0xf] + 2U < 2) && (iVar10 = *piVar3, *piVar3 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0x10];
  if ((piVar13[0x11] + 2U < 2) && (iVar10 = *piVar3, *piVar3 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[0xc];
  if ((piVar13[0xd] + 2U < 2) && (iVar10 = *piVar3, *piVar3 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  piVar3 = (int *)piVar13[10];
  if ((piVar13[0xb] + 2U < 2) && (iVar10 = *piVar3, *piVar3 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar8 = piVar3[2];
    piVar20 = (int *)piVar3[3];
    *(int **)(iVar8 + 4) = piVar20;
    *piVar20 = iVar8;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar8 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar8 + 4) = piVar3 + 2;
    piVar3[2] = iVar8;
    piVar3[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar3 + 2;
    param_2 = *(byte *)(piVar3 + 1) & 0xffffff0f;
    *(char *)(piVar3 + 1) = (char)param_2;
  }
  uVar22 = CONCAT44(param_2,iVar8);
  piVar3 = (int *)piVar13[7];
  do {
    if (piVar3 != (int *)0x0) goto LAB_0c1bb20c;
LAB_0c1bb216:
    piVar13 = (int *)piVar13[1];
    if (piVar13 == piVar2) {
LAB_0c1bb1a0:
      piVar2 = *(int **)(iVar14 + 100);
      piVar13 = (int *)(iVar14 + 0x60);
      if (piVar2 == piVar13) goto LAB_0c1bb7b6;
      break;
    }
    if (0 < piVar13[-2]) {
      do {
        param_2 = (uint)(uVar22 >> 0x20);
        puVar9 = (uint *)uVar22;
        bVar1 = *(byte *)(piVar13 + -1);
        *(byte *)(piVar13 + -1) = bVar1 & 0xf;
        switch(bVar1 & 0xf) {
        case 0:
          goto code_r0x0c1bb292;
        case 1:
          goto code_r0x0c1bb232;
        case 2:
          piVar3 = (int *)piVar13[9];
          if (piVar3 == (int *)0x0) goto LAB_0c1bb216;
          break;
        case 3:
          uVar5 = *(byte *)((int)piVar13 + -3) & 1;
          if ((*(byte *)((int)piVar13 + -3) & 1) == 0) {
            piVar3 = (int *)piVar13[6];
            if (piVar3 != (int *)0x0) {
              iVar8 = *piVar3 + 1;
              uVar22 = CONCAT44(iVar8,puVar9);
              *piVar3 = iVar8;
              if (iVar8 == 1) {
                iVar8 = piVar3[2];
                piVar20 = (int *)piVar3[3];
                *(int **)(iVar8 + 4) = piVar20;
                *piVar20 = iVar8;
                piVar3[2] = uVar5;
                piVar3[3] = uVar5;
                iVar8 = *(int *)(iVar14 + 0x50);
                *(int **)(iVar8 + 4) = piVar3 + 2;
                piVar3[2] = iVar8;
                piVar3[3] = (int)piVar2;
                *(int **)(iVar14 + 0x50) = piVar3 + 2;
                uVar5 = *(byte *)(piVar3 + 1) & 0xffffff0f | uVar5 << 4;
                uVar22 = CONCAT44(uVar5,iVar8);
                *(char *)(piVar3 + 1) = (char)uVar5;
              }
            }
            goto LAB_0c1bb216;
          }
          piVar3 = *(int **)piVar13[2];
          if ((uint)((int *)piVar13[2])[1] < 0xfffffffe) goto LAB_0c1bb216;
          break;
        case 4:
          if (piVar13[6] == 0) {
            piVar3 = (int *)piVar13[0xe];
            if ((piVar13[0xf] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
              iVar8 = piVar3[2];
              piVar20 = (int *)piVar3[3];
              *(int **)(iVar8 + 4) = piVar20;
              *piVar20 = iVar8;
              piVar3[2] = 0;
              piVar3[3] = 0;
              puVar9 = *(uint **)(iVar14 + 0x50);
              puVar9[1] = (uint)(piVar3 + 2);
              piVar3[2] = (int)puVar9;
              piVar3[3] = (int)piVar2;
              *(int **)(iVar14 + 0x50) = piVar3 + 2;
              *(byte *)(piVar3 + 1) = *(byte *)(piVar3 + 1) & 0xf;
            }
            piVar3 = (int *)piVar13[2];
            if ((piVar13[3] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
              iVar8 = piVar3[2];
              piVar20 = (int *)piVar3[3];
              *(int **)(iVar8 + 4) = piVar20;
              *piVar20 = iVar8;
              piVar3[2] = 0;
              piVar3[3] = 0;
              puVar9 = *(uint **)(iVar14 + 0x50);
              puVar9[1] = (uint)(piVar3 + 2);
              piVar3[2] = (int)puVar9;
              piVar3[3] = (int)piVar2;
              *(int **)(iVar14 + 0x50) = piVar3 + 2;
              *(byte *)(piVar3 + 1) = *(byte *)(piVar3 + 1) & 0xf;
            }
            puVar19 = (undefined4 *)piVar13[0x17];
            uVar22 = CONCAT44(puVar19,puVar9);
            if (puVar19 != (undefined4 *)0x0) {
              puVar11 = (undefined4 *)piVar13[0x10];
              while (uVar22 = CONCAT44(puVar19,puVar9), puVar11 < puVar19) {
                while( true ) {
                  puVar9 = (uint *)*puVar11;
                  puVar4 = puVar11 + 1;
                  puVar11 = puVar11 + 2;
                  if (*puVar4 < 0xfffffffe) break;
                  uVar5 = *puVar9;
                  *puVar9 = uVar5 + 1;
                  if (uVar5 + 1 == 1) {
                    uVar5 = puVar9[2];
                    puVar4 = (uint *)puVar9[3];
                    *(uint **)(uVar5 + 4) = puVar4;
                    *puVar4 = uVar5;
                    puVar9[2] = 0;
                    puVar9[3] = 0;
                    uVar5 = *(uint *)(iVar14 + 0x50);
                    *(uint **)(uVar5 + 4) = puVar9 + 2;
                    puVar9[2] = uVar5;
                    puVar9[3] = (uint)piVar2;
                    *(uint **)(iVar14 + 0x50) = puVar9 + 2;
                    *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
                  }
                  puVar19 = (undefined4 *)piVar13[0x17];
                  uVar22 = CONCAT44(puVar19,puVar9);
                  if (puVar19 <= puVar11) goto code_r0x0c1bb14c;
                }
              }
            }
          }
code_r0x0c1bb14c:
          piVar3 = (int *)piVar13[8];
          if ((piVar13[9] + 2U < 2) && (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) {
            iVar8 = piVar3[2];
            piVar20 = (int *)piVar3[3];
            *(int **)(iVar8 + 4) = piVar20;
            *piVar20 = iVar8;
            piVar3[2] = 0;
            piVar3[3] = 0;
            iVar8 = *(int *)(iVar14 + 0x50);
            *(int **)(iVar8 + 4) = piVar3 + 2;
            piVar3[2] = iVar8;
            piVar3[3] = (int)piVar2;
            *(int **)(iVar14 + 0x50) = piVar3 + 2;
            uVar22 = (ulonglong)CONCAT14(*(byte *)(piVar3 + 1),iVar8) & 0xffffff0fffffffff;
            *(byte *)(piVar3 + 1) = *(byte *)(piVar3 + 1) & 0xf;
          }
          piVar3 = (int *)piVar13[10];
          if ((0xfffffffd < (uint)piVar13[0xb]) &&
             (iVar8 = *piVar3, *piVar3 = iVar8 + 1, iVar8 + 1 == 1)) goto LAB_0c1bb174;
          goto LAB_0c1bb216;
        case 5:
          goto code_r0x0c1baea6;
        default:
          goto LAB_0c1bbdc4;
        }
LAB_0c1bb20c:
        iVar8 = *piVar3;
        *piVar3 = iVar8 + 1;
        if (iVar8 + 1 != 1) goto LAB_0c1bb216;
LAB_0c1bb174:
        iVar8 = piVar3[2];
        piVar20 = (int *)piVar3[3];
        *(int **)(iVar8 + 4) = piVar20;
        *piVar20 = iVar8;
        piVar3[2] = 0;
        piVar3[3] = 0;
        iVar8 = *(int *)(iVar14 + 0x50);
        *(int **)(iVar8 + 4) = piVar3 + 2;
        piVar3[2] = iVar8;
        piVar3[3] = (int)piVar2;
        *(int **)(iVar14 + 0x50) = piVar3 + 2;
        bVar1 = *(byte *)(piVar3 + 1);
        uVar22 = (ulonglong)CONCAT14(bVar1,iVar8) & 0xffffff0fffffffff;
        *(byte *)(piVar3 + 1) = bVar1 & 0xf;
        piVar13 = (int *)piVar13[1];
        if (piVar13 == piVar2) goto LAB_0c1bb1a0;
        uVar22 = (ulonglong)CONCAT14(bVar1,iVar8) & 0xffffff0fffffffff;
        if (piVar13[-2] < 1) break;
      } while( true );
    }
    FUN_0c124180(0x2cb3a3ec,0x172f,0);
    param_2 = extraout_r1;
code_r0x0c1bb232:
    iVar8 = piVar13[0xc];
    if (0 < iVar8) {
      iVar10 = 0;
      do {
        uVar5 = *(uint *)(piVar13[0xb] + iVar10 * 8 + 4);
        puVar9 = *(uint **)(piVar13[0xb] + iVar10 * 8);
        param_2 = uVar5 + 2;
        if (0xfffffffd < uVar5) {
          param_2 = *puVar9 + 1;
          *puVar9 = param_2;
          if (param_2 == 1) {
            param_2 = 0;
            uVar5 = puVar9[2];
            puVar4 = (uint *)puVar9[3];
            *(uint **)(uVar5 + 4) = puVar4;
            *puVar4 = uVar5;
            puVar9[2] = 0;
            puVar9[3] = 0;
            uVar5 = *(uint *)(iVar14 + 0x50);
            *(uint **)(uVar5 + 4) = puVar9 + 2;
            puVar9[2] = uVar5;
            puVar9[3] = (uint)piVar2;
            *(uint **)(iVar14 + 0x50) = puVar9 + 2;
            *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
          }
          iVar8 = piVar13[0xc];
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar8);
    }
    uVar22 = CONCAT44(param_2,iVar8);
    piVar3 = (int *)piVar13[10];
  } while( true );
LAB_0c1bb1ac:
  uVar5 = (uint)(uVar22 >> 0x20);
  switch(*(byte *)(piVar2 + -1) & 0xf) {
  case 0:
    piVar17 = (int *)piVar2[2];
    piVar3 = piVar17 + 0xc;
    *piVar17 = *piVar17 + 1;
    iVar8 = piVar17[8];
    if (0 < iVar8) {
      iVar10 = 0;
      do {
        while (uVar5 = piVar3[1], uVar5 == 0) {
code_r0x0c1bb8f6:
          iVar10 = iVar10 + 1;
          piVar3 = piVar3 + 2;
          if (iVar8 <= iVar10) goto code_r0x0c1bb944;
        }
        iVar12 = piVar2[3];
        unaff_r10 = iVar10 * 8;
        unaff_r9 = iVar12 + iVar10 * 8;
        if (0x3f < *(byte *)((int)piVar3 + 3)) {
          uVar5 = *(byte *)((int)piVar3 + 3) >> 2 & 0x30;
          if (uVar5 == 0x10) {
            puVar9 = *(uint **)(iVar12 + unaff_r10);
            if (puVar9 != (uint *)0x0) {
              uVar5 = *puVar9 + 1;
              *puVar9 = uVar5;
            }
            puVar9 = *(uint **)(unaff_r9 + 4);
            if (puVar9 == (uint *)0x0) goto code_r0x0c1bb936;
code_r0x0c1bb992:
            uVar5 = *puVar9 + 1;
            *puVar9 = uVar5;
            iVar8 = piVar17[8];
          }
          else if (uVar5 == 0x20) {
            uVar5 = **(uint **)(iVar12 + unaff_r10) + 1;
            **(uint **)(iVar12 + unaff_r10) = uVar5;
            iVar8 = piVar17[8];
          }
          else if (uVar5 == 0x30) {
            puVar9 = (uint *)(*(uint *)(iVar12 + unaff_r10) & 0xfffffffc);
            goto code_r0x0c1bb992;
          }
          goto code_r0x0c1bb8f6;
        }
        puVar9 = *(uint **)(iVar12 + iVar10 * 8);
        uVar5 = *(uint *)(unaff_r9 + 4) + 2;
        if (*(uint *)(unaff_r9 + 4) < 0xfffffffe) goto code_r0x0c1bb8f6;
        uVar5 = *puVar9 + 1;
        *puVar9 = uVar5;
code_r0x0c1bb936:
        iVar8 = piVar17[8];
        iVar10 = iVar10 + 1;
        piVar3 = piVar3 + 2;
      } while (iVar10 < iVar8);
    }
code_r0x0c1bb944:
    uVar22 = CONCAT44(uVar5,iVar8);
    if (*(ushort *)((int)piVar2 + -2) != 1) {
      pcVar7 = *(code **)(*(int *)(iVar14 + 0x44) + (uint)*(ushort *)((int)piVar2 + -2) * 0x18 + 0xc
                         );
      uVar22 = CONCAT44(pcVar7,iVar8);
      if (pcVar7 != (code *)0x0) {
        uVar22 = (*pcVar7)(iVar14,pcVar7,piVar2 + -2,0xffffffff);
      }
    }
    break;
  case 1:
    iVar8 = piVar2[0xc];
    if (0 < iVar8) {
      iVar10 = 0;
      do {
        while( true ) {
          uVar5 = *(uint *)(piVar2[0xb] + iVar10 * 8 + 4);
          piVar3 = *(int **)(piVar2[0xb] + iVar10 * 8);
          iVar12 = uVar5 + 2;
          uVar22 = CONCAT44(iVar12,piVar3);
          if (0xfffffffd < uVar5) break;
          iVar10 = iVar10 + 1;
          uVar22 = CONCAT44(iVar12,piVar3);
          if (iVar8 <= iVar10) goto code_r0x0c1bb8be;
        }
        iVar10 = iVar10 + 1;
        *piVar3 = *piVar3 + 1;
        iVar8 = piVar2[0xc];
      } while (iVar10 < iVar8);
    }
code_r0x0c1bb8be:
    piVar3 = (int *)piVar2[10];
    goto joined_r0x0c1bb9b6;
  case 2:
    piVar3 = (int *)piVar2[9];
joined_r0x0c1bb9b6:
    if (piVar3 != (int *)0x0) {
code_r0x0c1bb878:
      *piVar3 = *piVar3 + 1;
    }
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)((int)piVar2 + -3) << 0x1f)) {
      piVar3 = (int *)piVar2[6];
      goto joined_r0x0c1bb9b6;
    }
    piVar3 = *(int **)piVar2[2];
    if (0xfffffffd < (uint)((int *)piVar2[2])[1]) goto code_r0x0c1bb878;
    break;
  case 4:
    goto code_r0x0c1bb7fc;
  case 5:
    piVar17 = piVar2 + 0x36;
    for (piVar3 = (int *)piVar2[0x37]; piVar17 != piVar3; piVar3 = (int *)piVar3[1]) {
      while( true ) {
        iVar8 = piVar3[6];
        if (0 < iVar8) {
          iVar10 = 0;
          uVar5 = 0;
          do {
            if ((*(char *)(piVar3[5] + iVar10 + 8) == '\0') &&
               (piVar20 = *(int **)(piVar3[5] + iVar10 + 4), piVar20 != (int *)0x0)) {
              *piVar20 = *piVar20 + 1;
              iVar8 = piVar3[6];
            }
            uVar5 = uVar5 + 1;
            iVar10 = iVar10 + 0x14;
          } while ((int)uVar5 < iVar8);
        }
        if (0xfffffffd < (uint)piVar3[0xf]) {
          *(int *)piVar3[0xe] = *(int *)piVar3[0xe] + 1;
        }
        if (0xfffffffd < (uint)piVar3[0x11]) {
          *(int *)piVar3[0x10] = *(int *)piVar3[0x10] + 1;
        }
        if (0xfffffffd < (uint)piVar3[0x17]) {
          *(int *)piVar3[0x16] = *(int *)piVar3[0x16] + 1;
        }
        if ((uint)piVar3[0x19] < 0xfffffffe) break;
        *(int *)piVar3[0x18] = *(int *)piVar3[0x18] + 1;
        piVar3 = (int *)piVar3[1];
        if (piVar17 == piVar3) goto code_r0x0c1bb604;
      }
    }
code_r0x0c1bb604:
    if (0xfffffffd < (uint)piVar2[0x2f]) {
      *(int *)piVar2[0x2e] = *(int *)piVar2[0x2e] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x31]) {
      *(int *)piVar2[0x30] = *(int *)piVar2[0x30] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x2b]) {
      *(int *)piVar2[0x2a] = *(int *)piVar2[0x2a] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x2d]) {
      *(int *)piVar2[0x2c] = *(int *)piVar2[0x2c] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x29]) {
      *(int *)piVar2[0x28] = *(int *)piVar2[0x28] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x15]) {
      *(int *)piVar2[0x14] = *(int *)piVar2[0x14] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x17]) {
      *(int *)piVar2[0x16] = *(int *)piVar2[0x16] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x19]) {
      *(int *)piVar2[0x18] = *(int *)piVar2[0x18] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x1b]) {
      *(int *)piVar2[0x1a] = *(int *)piVar2[0x1a] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x1d]) {
      *(int *)piVar2[0x1c] = *(int *)piVar2[0x1c] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x1f]) {
      *(int *)piVar2[0x1e] = *(int *)piVar2[0x1e] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x21]) {
      *(int *)piVar2[0x20] = *(int *)piVar2[0x20] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x23]) {
      *(int *)piVar2[0x22] = *(int *)piVar2[0x22] + 1;
    }
    iVar8 = *(int *)(iVar14 + 0x40);
    if (0 < iVar8) {
      iVar10 = 0;
      do {
        while( true ) {
          uVar6 = *(uint *)(piVar2[8] + iVar10 * 8 + 4);
          piVar3 = *(int **)(piVar2[8] + iVar10 * 8);
          uVar5 = uVar6 + 2;
          if (0xfffffffd < uVar6) break;
          iVar10 = iVar10 + 1;
          if (iVar8 <= iVar10) goto code_r0x0c1bb6f0;
        }
        iVar10 = iVar10 + 1;
        *piVar3 = *piVar3 + 1;
        iVar8 = *(int *)(iVar14 + 0x40);
      } while (iVar10 < iVar8);
    }
code_r0x0c1bb6f0:
    uVar22 = CONCAT44(uVar5,piVar3);
    if (piVar2[0x25] + 2U < 2) {
      *(int *)piVar2[0x24] = *(int *)piVar2[0x24] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x27]) {
      *(int *)piVar2[0x26] = *(int *)piVar2[0x26] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x13]) {
      *(int *)piVar2[0x12] = *(int *)piVar2[0x12] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0xf]) {
      *(int *)piVar2[0xe] = *(int *)piVar2[0xe] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0x11]) {
      *(int *)piVar2[0x10] = *(int *)piVar2[0x10] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0xd]) {
      *(int *)piVar2[0xc] = *(int *)piVar2[0xc] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0xb]) {
      *(int *)piVar2[10] = *(int *)piVar2[10] + 1;
    }
    piVar3 = (int *)piVar2[7];
    if (piVar3 == (int *)0x0) goto code_r0x0c1bb75c;
    goto code_r0x0c1bb878;
  default:
    goto LAB_0c1bbdc4;
  }
  while (piVar2 = (int *)piVar2[1], piVar2 == piVar13) {
LAB_0c1bb764:
    piVar2 = *(int **)(iVar14 + 100);
    *(undefined1 *)(iVar14 + 0x68) = 2;
    if (piVar13 != piVar2) {
      do {
        while (((*(byte *)(piVar2 + -1) & 0xf) < 2 || ((*(byte *)(piVar2 + -1) & 0xf) == 4))) {
          FUN_0c1b9d48(iVar14,piVar2 + -2);
          piVar2 = *(int **)(iVar14 + 100);
          if (piVar2 == piVar13) goto LAB_0c1bb7b6;
        }
        iVar8 = *piVar2;
        piVar3 = (int *)piVar2[1];
        *(int **)(iVar8 + 4) = piVar3;
        *piVar3 = iVar8;
        *piVar2 = 0;
        piVar2[1] = 0;
        iVar8 = *(int *)(iVar14 + 0x58);
        *(int **)(iVar8 + 4) = piVar2;
        *piVar2 = iVar8;
        piVar2[1] = iVar14 + 0x58;
        *(int **)(iVar14 + 0x58) = piVar2;
        piVar2 = *(int **)(iVar14 + 100);
      } while (piVar2 != piVar13);
    }
LAB_0c1bb7b6:
    piVar2 = (int *)(iVar14 + 0x58);
    piVar3 = *(int **)(iVar14 + 0x5c);
    *(undefined1 *)(iVar14 + 0x68) = 0;
    if (piVar3 == piVar2) {
LAB_0c1bb99e:
      *(int **)(iVar14 + 0x58) = piVar2;
      *(int **)(iVar14 + 0x5c) = piVar2;
      return;
    }
    piVar17 = (int *)(iVar14 + 0x10);
    piVar13 = (int *)piVar3[1];
    while( true ) {
      if (((*(byte *)(piVar3 + -1) & 0xe) != 0) && ((*(byte *)(piVar3 + -1) & 0xf) != 4)) break;
      (**(code **)(iVar14 + 4))(piVar17,piVar3 + -2);
      bVar21 = piVar2 == piVar13;
      piVar3 = piVar13;
      piVar13 = (int *)piVar13[1];
      if (bVar21) goto LAB_0c1bb99e;
    }
    uVar22 = FUN_0c124180(0x2cb3a3ec,0x1765,0);
code_r0x0c1bb7fc:
    iVar8 = (int)(uVar22 >> 0x20);
    if (piVar2[6] == 0) {
      if (0xfffffffd < (uint)piVar2[0xf]) {
        *(int *)piVar2[0xe] = *(int *)piVar2[0xe] + 1;
      }
      if (0xfffffffd < (uint)piVar2[3]) {
        *(int *)piVar2[2] = *(int *)piVar2[2] + 1;
      }
      puVar19 = (undefined4 *)piVar2[0x17];
      uVar22 = CONCAT44(iVar8,puVar19);
      if (puVar19 != (undefined4 *)0x0) {
        puVar11 = (undefined4 *)piVar2[0x10];
        while (uVar22 = CONCAT44(iVar8,puVar19), puVar11 < puVar19) {
          while( true ) {
            piVar3 = (int *)*puVar11;
            puVar9 = puVar11 + 1;
            iVar8 = *puVar9 + 2;
            puVar11 = puVar11 + 2;
            if (*puVar9 < 0xfffffffe) break;
            iVar8 = *piVar3 + 1;
            *piVar3 = iVar8;
            puVar19 = (undefined4 *)piVar2[0x17];
            uVar22 = CONCAT44(iVar8,puVar19);
            if (puVar19 <= puVar11) goto LAB_0c1bb83e;
          }
        }
      }
    }
LAB_0c1bb83e:
    if (piVar2[9] + 2U < 2) {
      *(int *)piVar2[8] = *(int *)piVar2[8] + 1;
    }
    if (0xfffffffd < (uint)piVar2[0xb]) {
      *(int *)piVar2[10] = *(int *)piVar2[10] + 1;
    }
  }
  goto LAB_0c1bb1ac;
code_r0x0c1bb75c:
  piVar2 = (int *)piVar2[1];
  if (piVar2 == piVar13) goto LAB_0c1bb764;
  goto LAB_0c1bb1ac;
code_r0x0c1bb292:
  piVar17 = (int *)piVar13[2];
  iVar8 = *piVar17;
  *piVar17 = iVar8 + 1;
  if (iVar8 + 1 == 1) {
    iVar8 = piVar17[2];
    piVar3 = (int *)piVar17[3];
    *(int **)(iVar8 + 4) = piVar3;
    *piVar3 = iVar8;
    piVar17[2] = 0;
    piVar17[3] = 0;
    param_2 = *(uint *)(iVar14 + 0x50);
    *(int **)(param_2 + 4) = piVar17 + 2;
    piVar17[2] = param_2;
    piVar17[3] = (int)piVar2;
    *(int **)(iVar14 + 0x50) = piVar17 + 2;
    *(byte *)(piVar17 + 1) = *(byte *)(piVar17 + 1) & 0xf;
  }
  iVar8 = piVar17[8];
  piVar3 = piVar17 + 0xc;
  if (0 < iVar8) {
    iVar10 = 0;
    do {
      while (param_2 = piVar3[1], param_2 == 0) {
code_r0x0c1bb2f6:
        iVar10 = iVar10 + 1;
        piVar3 = piVar3 + 2;
        if (iVar8 <= iVar10) goto code_r0x0c1bb342;
      }
      puVar9 = (uint *)(uint)*(byte *)((int)piVar3 + 3);
      iVar12 = piVar13[3];
      unaff_r10 = iVar10 * 8;
      unaff_r9 = iVar12 + iVar10 * 8;
      if (puVar9 < (uint *)0x40) {
        puVar9 = *(uint **)(iVar12 + iVar10 * 8);
        param_2 = *(uint *)(unaff_r9 + 4) + 2;
        if (*(uint *)(unaff_r9 + 4) < 0xfffffffe) goto code_r0x0c1bb2f6;
code_r0x0c1bb328:
        param_2 = *puVar9 + 1;
        *puVar9 = param_2;
joined_r0x0c1bb442:
        if (param_2 == 1) {
          uVar5 = puVar9[2];
          puVar4 = (uint *)puVar9[3];
          param_2 = 0;
          *(uint **)(uVar5 + 4) = puVar4;
          *puVar4 = uVar5;
          puVar9[2] = 0;
          puVar9[3] = 0;
          uVar5 = *(uint *)(iVar14 + 0x50);
          *(uint **)(uVar5 + 4) = puVar9 + 2;
          puVar9[2] = uVar5;
          puVar9[3] = (uint)piVar2;
          *(uint **)(iVar14 + 0x50) = puVar9 + 2;
          *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
        }
      }
      else {
        param_2 = *(byte *)((int)piVar3 + 3) >> 2 & 0x30;
        if (param_2 != 0x10) {
          if (param_2 == 0x20) {
            puVar9 = *(uint **)(iVar12 + unaff_r10);
          }
          else {
            if (param_2 != 0x30) goto code_r0x0c1bb2f6;
            puVar9 = (uint *)(*(uint *)(iVar12 + unaff_r10) & 0xfffffffc);
          }
          goto code_r0x0c1bb328;
        }
        puVar9 = *(uint **)(iVar12 + unaff_r10);
        if (puVar9 == (uint *)0x0) {
code_r0x0c1bb430:
          puVar9 = *(uint **)(unaff_r9 + 4);
        }
        else {
          param_2 = *puVar9 + 1;
          *puVar9 = param_2;
          if (param_2 != 1) goto code_r0x0c1bb430;
          param_2 = 0;
          uVar5 = puVar9[2];
          puVar4 = (uint *)puVar9[3];
          *(uint **)(uVar5 + 4) = puVar4;
          *puVar4 = uVar5;
          puVar9[2] = 0;
          puVar9[3] = 0;
          uVar5 = *(uint *)(iVar14 + 0x50);
          *(uint **)(uVar5 + 4) = puVar9 + 2;
          puVar9[2] = uVar5;
          puVar9[3] = (uint)piVar2;
          *(uint **)(iVar14 + 0x50) = puVar9 + 2;
          *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
          puVar9 = *(uint **)(unaff_r9 + 4);
        }
        if (puVar9 != (uint *)0x0) {
          param_2 = *puVar9 + 1;
          *puVar9 = param_2;
          goto joined_r0x0c1bb442;
        }
      }
      iVar8 = piVar17[8];
      iVar10 = iVar10 + 1;
      piVar3 = piVar3 + 2;
    } while (iVar10 < iVar8);
  }
code_r0x0c1bb342:
  uVar22 = CONCAT44(param_2,puVar9);
  if (*(ushort *)((int)piVar13 + -2) != 1) {
    pcVar7 = *(code **)(*(int *)(iVar14 + 0x44) + (uint)*(ushort *)((int)piVar13 + -2) * 0x18 + 0xc)
    ;
    uVar22 = CONCAT44(pcVar7,puVar9);
    if (pcVar7 != (code *)0x0) {
      uVar22 = (*pcVar7)(iVar14,pcVar7,piVar13 + -2,0xffffffff);
    }
  }
  goto LAB_0c1bb216;
LAB_0c1bbdc4:
  iVar8 = heapcheck((int)uVar22,(int)(uVar22 >> 0x20));
  piStack_24 = piVar13;
  iStack_20 = iVar14;
  piStack_1c = piVar2;
  iStack_18 = iVar16;
  piStack_14 = piVar17;
  iStack_10 = unaff_r9;
  iStack_c = unaff_r10;
  if ((0xfffffff4 < *(uint *)(iVar8 + 0x84)) &&
     (iVar14 = **(int **)(iVar8 + 0x80) + -1, **(int **)(iVar8 + 0x80) = iVar14, iVar14 < 1)) {
    FUN_0c1b81e0();
  }
  iVar10 = iVar8 + 0xa0;
  puVar19 = (undefined4 *)(iVar8 + 0x10);
  iVar16 = *(int *)(*(int *)(iVar8 + 0xa4) + 4);
  iVar14 = *(int *)(iVar8 + 0xa4);
  while (iVar12 = iVar16, iVar14 != iVar10) {
    iVar16 = *(int *)(iVar14 + 0x10);
    if (0 < iVar16) {
      iVar15 = 0;
      puVar11 = (undefined4 *)(iVar14 + 0x10);
      do {
        piVar13 = (int *)puVar11[2];
        if (0xfffffff4 < (uint)puVar11[3]) {
          iVar16 = *piVar13 + -1;
          *piVar13 = iVar16;
          if (iVar16 < 1) {
            FUN_0c1b81e0(iVar8);
          }
          iVar16 = *(int *)(iVar14 + 0x10);
        }
        iVar15 = iVar15 + 1;
        puVar11 = puVar11 + 2;
      } while (iVar15 < iVar16);
    }
    (**(code **)(iVar8 + 4))(puVar19,iVar14);
    iVar16 = *(int *)(iVar12 + 4);
    iVar14 = iVar12;
  }
  *(int *)(iVar8 + 0xa0) = iVar10;
  *(int *)(iVar8 + 0xa4) = iVar10;
  FUN_0c1bae5c(iVar8);
  iVar16 = iVar8 + 0x50;
  for (iVar14 = *(int *)(iVar8 + 0x54); iVar14 != iVar16; iVar14 = *(int *)(iVar14 + 4)) {
    *(byte *)(iVar14 + -4) = *(byte *)(iVar14 + -4) & 0xf;
  }
  FUN_0c1b7ba4(iVar8);
  iVar14 = *(int *)(iVar8 + 0x54);
  if (iVar14 != iVar16) {
    bVar21 = false;
    do {
      if (*(int *)(iVar14 + -8) != 0) {
        if (!bVar21) {
          FUN_0c130d20(6,0x2cb3a5d4);
          FUN_0c130d20(6,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4,0x2cb3a628,0x2cb3a620,0x2cb3a618,
                       0x2cb3a610);
        }
        do {
          if ((*(byte *)(iVar14 + -4) & 0xf) == 0) {
            FUN_0c1b7808(iVar8);
            iVar14 = *(int *)(iVar14 + 4);
          }
          else {
            FUN_0c1b4634(iVar14 + -8);
            iVar14 = *(int *)(iVar14 + 4);
          }
          if (iVar14 == iVar16) goto LAB_0c1bbee4;
        } while (*(int *)(iVar14 + -8) != 0);
        bVar21 = true;
      }
      iVar14 = *(int *)(iVar14 + 4);
    } while (iVar14 != iVar16);
LAB_0c1bbee4:
    iVar14 = *(int *)(iVar8 + 0x54);
    if (iVar14 != iVar16) {
      iVar10 = 0;
      do {
        if (*(int *)(iVar14 + -8) == 0) {
          iVar10 = iVar10 + 1;
        }
        iVar14 = *(int *)(iVar14 + 4);
      } while (iVar16 != iVar14);
      if (iVar10 != 0) {
        FUN_0c130d20(6,0x2cb3a630);
      }
    }
  }
  iVar14 = *(int *)(iVar8 + 0x40);
  iVar16 = *(int *)(iVar8 + 0x44);
  if (0 < iVar14) {
    iVar10 = 0;
    do {
      while ((*(int *)(iVar16 + iVar10 * 0x18) == 0 ||
             (iVar12 = *(int *)(iVar16 + iVar10 * 0x18 + 4), iVar12 < 0xd4))) {
        iVar10 = iVar10 + 1;
        if (iVar14 <= iVar10) goto LAB_0c1bbf46;
      }
      piVar13 = *(int **)(*(int *)(iVar8 + 0x38) + iVar12 * 4);
      iVar14 = *piVar13 + -1;
      *piVar13 = iVar14;
      if (iVar14 < 1) {
        FUN_0c1b3ab0(iVar8);
      }
      iVar14 = *(int *)(iVar8 + 0x40);
      iVar16 = *(int *)(iVar8 + 0x44);
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar14);
  }
LAB_0c1bbf46:
  (**(code **)(iVar8 + 4))(puVar19);
  iVar14 = *(int *)(iVar8 + 0x2c);
  if (iVar14 < 1) {
    iVar16 = *(int *)(iVar8 + 0x38);
  }
  else {
    iVar10 = 0;
    iVar16 = *(int *)(iVar8 + 0x38);
    do {
      while (*(int *)(iVar16 + iVar10 * 4) << 0x1f < 0) {
        iVar10 = iVar10 + 1;
        if (iVar14 <= iVar10) goto LAB_0c1bbf6e;
      }
      (**(code **)(iVar8 + 4))(puVar19);
      iVar14 = *(int *)(iVar8 + 0x2c);
      iVar10 = iVar10 + 1;
      iVar16 = *(int *)(iVar8 + 0x38);
    } while (iVar10 < iVar14);
  }
LAB_0c1bbf6e:
  (**(code **)(iVar8 + 4))(puVar19,iVar16);
  (**(code **)(iVar8 + 4))(puVar19,*(undefined4 *)(iVar8 + 0x34));
  (**(code **)(iVar8 + 4))(puVar19,*(undefined4 *)(iVar8 + 0xd4));
  uStack_38 = *puVar19;
  uStack_34 = *(undefined4 *)(iVar8 + 0x14);
  uStack_30 = *(undefined4 *)(iVar8 + 0x18);
  uStack_2c = *(undefined4 *)(iVar8 + 0x1c);
  (**(code **)(iVar8 + 4))(&uStack_38,iVar8);
  return;
}


