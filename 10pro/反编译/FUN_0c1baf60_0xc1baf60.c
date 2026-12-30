// FUN_0c1baf60 @ 0xc1baf60  (thumb)

void FUN_0c1baf60(int *param_1,uint param_2,int *param_3)

{
  byte bVar1;
  uint *puVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int *unaff_r4;
  int unaff_r5;
  int iVar14;
  int *unaff_r6;
  int *unaff_r8;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  char in_ZR;
  bool bVar18;
  ulonglong uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  
  do {
    if (in_ZR != '\0') {
      iVar10 = param_3[2];
      piVar7 = (int *)param_3[3];
      *(int **)(iVar10 + 4) = piVar7;
      *piVar7 = iVar10;
      param_3[2] = 0;
      param_3[3] = 0;
      iVar10 = *(int *)(unaff_r5 + 0x50);
      *(int **)(iVar10 + 4) = param_3 + 2;
      param_3[2] = iVar10;
      param_3[3] = (int)unaff_r6;
      *(int **)(unaff_r5 + 0x50) = param_3 + 2;
      param_2 = *(byte *)(param_3 + 1) & 0xffffff0f;
      *(char *)(param_3 + 1) = (char)param_2;
    }
    do {
      piVar7 = (int *)param_1[0x18];
      if ((param_1[0x19] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
        iVar10 = piVar7[2];
        piVar8 = (int *)piVar7[3];
        *(int **)(iVar10 + 4) = piVar8;
        *piVar8 = iVar10;
        piVar7[2] = 0;
        piVar7[3] = 0;
        iVar10 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar10 + 4) = piVar7 + 2;
        piVar7[2] = iVar10;
        piVar7[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
        param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
        *(char *)(piVar7 + 1) = (char)param_2;
      }
      param_1 = (int *)param_1[1];
      if (param_1 == unaff_r8) {
LAB_0c1baf80:
        piVar7 = (int *)unaff_r4[0x2e];
        if ((unaff_r4[0x2f] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x30];
        if ((unaff_r4[0x31] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x2a];
        if ((unaff_r4[0x2b] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x2c];
        if ((unaff_r4[0x2d] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x28];
        if ((unaff_r4[0x29] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x14];
        if ((unaff_r4[0x15] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x16];
        if ((unaff_r4[0x17] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x18];
        if ((unaff_r4[0x19] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x1a];
        if ((unaff_r4[0x1b] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x1c];
        if ((unaff_r4[0x1d] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x1e];
        if ((unaff_r4[0x1f] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x20];
        if ((unaff_r4[0x21] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x22];
        if ((unaff_r4[0x23] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        iVar10 = *(int *)(unaff_r5 + 0x40);
        if (0 < iVar10) {
          iVar11 = 0;
          do {
            uVar3 = *(uint *)(unaff_r4[8] + iVar11 * 8 + 4);
            puVar9 = *(uint **)(unaff_r4[8] + iVar11 * 8);
            param_2 = uVar3 + 2;
            if (0xfffffffd < uVar3) {
              param_2 = *puVar9 + 1;
              *puVar9 = param_2;
              if (param_2 == 1) {
                param_2 = 0;
                uVar3 = puVar9[2];
                puVar2 = (uint *)puVar9[3];
                *(uint **)(uVar3 + 4) = puVar2;
                *puVar2 = uVar3;
                puVar9[2] = 0;
                puVar9[3] = 0;
                uVar3 = *(uint *)(unaff_r5 + 0x50);
                *(uint **)(uVar3 + 4) = puVar9 + 2;
                puVar9[2] = uVar3;
                puVar9[3] = (uint)unaff_r6;
                *(uint **)(unaff_r5 + 0x50) = puVar9 + 2;
                *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
              }
              iVar10 = *(int *)(unaff_r5 + 0x40);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar10);
        }
        piVar7 = (int *)unaff_r4[0x24];
        if ((unaff_r4[0x25] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x26];
        if ((unaff_r4[0x27] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x12];
        if ((unaff_r4[0x13] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0xe];
        if ((unaff_r4[0xf] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0x10];
        if ((unaff_r4[0x11] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1))
        {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[0xc];
        if ((unaff_r4[0xd] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        piVar7 = (int *)unaff_r4[10];
        if ((unaff_r4[0xb] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
          param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)param_2;
        }
        uVar19 = CONCAT44(param_2,iVar10);
        piVar7 = (int *)unaff_r4[7];
        do {
          if (piVar7 != (int *)0x0) goto LAB_0c1bb20c;
LAB_0c1bb216:
          unaff_r4 = (int *)unaff_r4[1];
          if (unaff_r4 == unaff_r6) {
LAB_0c1bb1a0:
            piVar7 = *(int **)(unaff_r5 + 100);
            unaff_r4 = (int *)(unaff_r5 + 0x60);
            if (piVar7 == unaff_r4) goto LAB_0c1bb7b6;
            goto LAB_0c1bb1ac;
          }
          if (0 < unaff_r4[-2]) {
            do {
              param_2 = (uint)(uVar19 >> 0x20);
              puVar9 = (uint *)uVar19;
              bVar1 = *(byte *)(unaff_r4 + -1);
              *(byte *)(unaff_r4 + -1) = bVar1 & 0xf;
              switch(bVar1 & 0xf) {
              case 0:
                goto code_r0x0c1bb292;
              case 1:
                goto code_r0x0c1bb232;
              case 2:
                piVar7 = (int *)unaff_r4[9];
                if (piVar7 == (int *)0x0) goto LAB_0c1bb216;
                break;
              case 3:
                uVar3 = *(byte *)((int)unaff_r4 + -3) & 1;
                if ((*(byte *)((int)unaff_r4 + -3) & 1) == 0) {
                  piVar7 = (int *)unaff_r4[6];
                  if (piVar7 != (int *)0x0) {
                    iVar10 = *piVar7 + 1;
                    uVar19 = CONCAT44(iVar10,puVar9);
                    *piVar7 = iVar10;
                    if (iVar10 == 1) {
                      iVar10 = piVar7[2];
                      piVar8 = (int *)piVar7[3];
                      *(int **)(iVar10 + 4) = piVar8;
                      *piVar8 = iVar10;
                      piVar7[2] = uVar3;
                      piVar7[3] = uVar3;
                      iVar10 = *(int *)(unaff_r5 + 0x50);
                      *(int **)(iVar10 + 4) = piVar7 + 2;
                      piVar7[2] = iVar10;
                      piVar7[3] = (int)unaff_r6;
                      *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
                      uVar3 = *(byte *)(piVar7 + 1) & 0xffffff0f | uVar3 << 4;
                      uVar19 = CONCAT44(uVar3,iVar10);
                      *(char *)(piVar7 + 1) = (char)uVar3;
                    }
                  }
                  goto LAB_0c1bb216;
                }
                piVar7 = *(int **)unaff_r4[2];
                if ((uint)((int *)unaff_r4[2])[1] < 0xfffffffe) goto LAB_0c1bb216;
                break;
              case 4:
                if (unaff_r4[6] == 0) {
                  piVar7 = (int *)unaff_r4[0xe];
                  if ((unaff_r4[0xf] + 2U < 2) &&
                     (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
                    iVar10 = piVar7[2];
                    piVar8 = (int *)piVar7[3];
                    *(int **)(iVar10 + 4) = piVar8;
                    *piVar8 = iVar10;
                    piVar7[2] = 0;
                    piVar7[3] = 0;
                    puVar9 = *(uint **)(unaff_r5 + 0x50);
                    puVar9[1] = (uint)(piVar7 + 2);
                    piVar7[2] = (int)puVar9;
                    piVar7[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
                    *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) & 0xf;
                  }
                  piVar7 = (int *)unaff_r4[2];
                  if ((unaff_r4[3] + 2U < 2) &&
                     (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
                    iVar10 = piVar7[2];
                    piVar8 = (int *)piVar7[3];
                    *(int **)(iVar10 + 4) = piVar8;
                    *piVar8 = iVar10;
                    piVar7[2] = 0;
                    piVar7[3] = 0;
                    puVar9 = *(uint **)(unaff_r5 + 0x50);
                    puVar9[1] = (uint)(piVar7 + 2);
                    piVar7[2] = (int)puVar9;
                    piVar7[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
                    *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) & 0xf;
                  }
                  puVar15 = (undefined4 *)unaff_r4[0x17];
                  uVar19 = CONCAT44(puVar15,puVar9);
                  if (puVar15 != (undefined4 *)0x0) {
                    puVar12 = (undefined4 *)unaff_r4[0x10];
                    while (uVar19 = CONCAT44(puVar15,puVar9), puVar12 < puVar15) {
                      while( true ) {
                        puVar9 = (uint *)*puVar12;
                        puVar2 = puVar12 + 1;
                        puVar12 = puVar12 + 2;
                        if (*puVar2 < 0xfffffffe) break;
                        uVar3 = *puVar9;
                        *puVar9 = uVar3 + 1;
                        if (uVar3 + 1 == 1) {
                          uVar3 = puVar9[2];
                          puVar2 = (uint *)puVar9[3];
                          *(uint **)(uVar3 + 4) = puVar2;
                          *puVar2 = uVar3;
                          puVar9[2] = 0;
                          puVar9[3] = 0;
                          uVar3 = *(uint *)(unaff_r5 + 0x50);
                          *(uint **)(uVar3 + 4) = puVar9 + 2;
                          puVar9[2] = uVar3;
                          puVar9[3] = (uint)unaff_r6;
                          *(uint **)(unaff_r5 + 0x50) = puVar9 + 2;
                          *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
                        }
                        puVar15 = (undefined4 *)unaff_r4[0x17];
                        uVar19 = CONCAT44(puVar15,puVar9);
                        if (puVar15 <= puVar12) goto code_r0x0c1bb14c;
                      }
                    }
                  }
                }
code_r0x0c1bb14c:
                piVar7 = (int *)unaff_r4[8];
                if ((unaff_r4[9] + 2U < 2) &&
                   (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
                  iVar10 = piVar7[2];
                  piVar8 = (int *)piVar7[3];
                  *(int **)(iVar10 + 4) = piVar8;
                  *piVar8 = iVar10;
                  piVar7[2] = 0;
                  piVar7[3] = 0;
                  iVar10 = *(int *)(unaff_r5 + 0x50);
                  *(int **)(iVar10 + 4) = piVar7 + 2;
                  piVar7[2] = iVar10;
                  piVar7[3] = (int)unaff_r6;
                  *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
                  uVar19 = (ulonglong)CONCAT14(*(byte *)(piVar7 + 1),iVar10) & 0xffffff0fffffffff;
                  *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) & 0xf;
                }
                piVar7 = (int *)unaff_r4[10];
                if ((0xfffffffd < (uint)unaff_r4[0xb]) &&
                   (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) goto LAB_0c1bb174;
                goto LAB_0c1bb216;
              case 5:
                param_1 = (int *)unaff_r4[0x37];
                unaff_r8 = unaff_r4 + 0x36;
                if (param_1 == unaff_r8) goto LAB_0c1baf80;
                goto LAB_0c1baeb2;
              default:
                goto LAB_0c1bbdc4;
              }
LAB_0c1bb20c:
              iVar10 = *piVar7;
              *piVar7 = iVar10 + 1;
              if (iVar10 + 1 != 1) goto LAB_0c1bb216;
LAB_0c1bb174:
              iVar10 = piVar7[2];
              piVar8 = (int *)piVar7[3];
              *(int **)(iVar10 + 4) = piVar8;
              *piVar8 = iVar10;
              piVar7[2] = 0;
              piVar7[3] = 0;
              iVar10 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar10 + 4) = piVar7 + 2;
              piVar7[2] = iVar10;
              piVar7[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
              bVar1 = *(byte *)(piVar7 + 1);
              uVar19 = (ulonglong)CONCAT14(bVar1,iVar10) & 0xffffff0fffffffff;
              *(byte *)(piVar7 + 1) = bVar1 & 0xf;
              unaff_r4 = (int *)unaff_r4[1];
              if (unaff_r4 == unaff_r6) goto LAB_0c1bb1a0;
              uVar19 = (ulonglong)CONCAT14(bVar1,iVar10) & 0xffffff0fffffffff;
              if (unaff_r4[-2] < 1) break;
            } while( true );
          }
          FUN_0c124180(0x2cb3a3ec,0x172f,0);
          param_2 = extraout_r1;
code_r0x0c1bb232:
          iVar10 = unaff_r4[0xc];
          if (0 < iVar10) {
            iVar11 = 0;
            do {
              uVar3 = *(uint *)(unaff_r4[0xb] + iVar11 * 8 + 4);
              puVar9 = *(uint **)(unaff_r4[0xb] + iVar11 * 8);
              param_2 = uVar3 + 2;
              if (0xfffffffd < uVar3) {
                param_2 = *puVar9 + 1;
                *puVar9 = param_2;
                if (param_2 == 1) {
                  param_2 = 0;
                  uVar3 = puVar9[2];
                  puVar2 = (uint *)puVar9[3];
                  *(uint **)(uVar3 + 4) = puVar2;
                  *puVar2 = uVar3;
                  puVar9[2] = 0;
                  puVar9[3] = 0;
                  uVar3 = *(uint *)(unaff_r5 + 0x50);
                  *(uint **)(uVar3 + 4) = puVar9 + 2;
                  puVar9[2] = uVar3;
                  puVar9[3] = (uint)unaff_r6;
                  *(uint **)(unaff_r5 + 0x50) = puVar9 + 2;
                  *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
                }
                iVar10 = unaff_r4[0xc];
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar10);
          }
          uVar19 = CONCAT44(param_2,iVar10);
          piVar7 = (int *)unaff_r4[10];
        } while( true );
      }
LAB_0c1baeb2:
      iVar10 = param_1[6];
      if (0 < iVar10) {
        iVar11 = 0;
        param_2 = 0;
        do {
          if ((*(char *)(param_1[5] + iVar11 + 8) == '\0') &&
             (piVar7 = *(int **)(param_1[5] + iVar11 + 4), piVar7 != (int *)0x0)) {
            iVar10 = *piVar7;
            *piVar7 = iVar10 + 1;
            if (iVar10 + 1 == 1) {
              iVar10 = piVar7[2];
              piVar8 = (int *)piVar7[3];
              *(int **)(iVar10 + 4) = piVar8;
              *piVar8 = iVar10;
              piVar7[2] = 0;
              piVar7[3] = 0;
              iVar10 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar10 + 4) = piVar7 + 2;
              piVar7[2] = iVar10;
              piVar7[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
              *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) & 0xf;
            }
            iVar10 = param_1[6];
          }
          param_2 = param_2 + 1;
          iVar11 = iVar11 + 0x14;
        } while ((int)param_2 < iVar10);
      }
      piVar7 = (int *)param_1[0xe];
      if ((param_1[0xf] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
        iVar10 = piVar7[2];
        piVar8 = (int *)piVar7[3];
        *(int **)(iVar10 + 4) = piVar8;
        *piVar8 = iVar10;
        piVar7[2] = 0;
        piVar7[3] = 0;
        iVar10 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar10 + 4) = piVar7 + 2;
        piVar7[2] = iVar10;
        piVar7[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
        param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
        *(char *)(piVar7 + 1) = (char)param_2;
      }
      piVar7 = (int *)param_1[0x10];
      if ((param_1[0x11] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
        iVar10 = piVar7[2];
        piVar8 = (int *)piVar7[3];
        *(int **)(iVar10 + 4) = piVar8;
        *piVar8 = iVar10;
        piVar7[2] = 0;
        piVar7[3] = 0;
        iVar10 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar10 + 4) = piVar7 + 2;
        piVar7[2] = iVar10;
        piVar7[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
        param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
        *(char *)(piVar7 + 1) = (char)param_2;
      }
      param_3 = (int *)param_1[0x16];
    } while (1 < param_1[0x17] + 2U);
    in_ZR = *param_3 + 1 == 1;
    *param_3 = *param_3 + 1;
  } while( true );
LAB_0c1bb1ac:
  uVar3 = (uint)(uVar19 >> 0x20);
  switch(*(byte *)(piVar7 + -1) & 0xf) {
  case 0:
    piVar17 = (int *)piVar7[2];
    piVar8 = piVar17 + 0xc;
    *piVar17 = *piVar17 + 1;
    iVar10 = piVar17[8];
    if (0 < iVar10) {
      iVar11 = 0;
      do {
        while (uVar3 = piVar8[1], uVar3 == 0) {
code_r0x0c1bb8f6:
          iVar11 = iVar11 + 1;
          piVar8 = piVar8 + 2;
          if (iVar10 <= iVar11) goto code_r0x0c1bb944;
        }
        iVar13 = piVar7[3];
        iVar16 = iVar11 * 8;
        iVar6 = iVar13 + iVar11 * 8;
        if (0x3f < *(byte *)((int)piVar8 + 3)) {
          uVar3 = *(byte *)((int)piVar8 + 3) >> 2 & 0x30;
          if (uVar3 == 0x10) {
            puVar9 = *(uint **)(iVar13 + iVar16);
            if (puVar9 != (uint *)0x0) {
              uVar3 = *puVar9 + 1;
              *puVar9 = uVar3;
            }
            puVar9 = *(uint **)(iVar6 + 4);
            if (puVar9 == (uint *)0x0) goto code_r0x0c1bb936;
code_r0x0c1bb992:
            uVar3 = *puVar9 + 1;
            *puVar9 = uVar3;
            iVar10 = piVar17[8];
          }
          else if (uVar3 == 0x20) {
            uVar3 = **(uint **)(iVar13 + iVar16) + 1;
            **(uint **)(iVar13 + iVar16) = uVar3;
            iVar10 = piVar17[8];
          }
          else if (uVar3 == 0x30) {
            puVar9 = (uint *)(*(uint *)(iVar13 + iVar16) & 0xfffffffc);
            goto code_r0x0c1bb992;
          }
          goto code_r0x0c1bb8f6;
        }
        uVar4 = *(uint *)(iVar6 + 4);
        puVar9 = *(uint **)(iVar13 + iVar11 * 8);
        uVar3 = uVar4 + 2;
        if (uVar4 < 0xfffffffe) goto code_r0x0c1bb8f6;
        uVar3 = *puVar9 + 1;
        *puVar9 = uVar3;
code_r0x0c1bb936:
        iVar10 = piVar17[8];
        iVar11 = iVar11 + 1;
        piVar8 = piVar8 + 2;
      } while (iVar11 < iVar10);
    }
code_r0x0c1bb944:
    uVar19 = CONCAT44(uVar3,iVar10);
    if (*(ushort *)((int)piVar7 + -2) != 1) {
      pcVar5 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)piVar7 + -2) * 0x18 +
                         0xc);
      uVar19 = CONCAT44(pcVar5,iVar10);
      if (pcVar5 != (code *)0x0) {
        uVar19 = (*pcVar5)();
      }
    }
    break;
  case 1:
    iVar10 = piVar7[0xc];
    if (0 < iVar10) {
      iVar11 = 0;
      do {
        while( true ) {
          uVar3 = *(uint *)(piVar7[0xb] + iVar11 * 8 + 4);
          piVar8 = *(int **)(piVar7[0xb] + iVar11 * 8);
          iVar6 = uVar3 + 2;
          uVar19 = CONCAT44(iVar6,piVar8);
          if (0xfffffffd < uVar3) break;
          iVar11 = iVar11 + 1;
          uVar19 = CONCAT44(iVar6,piVar8);
          if (iVar10 <= iVar11) goto code_r0x0c1bb8be;
        }
        iVar11 = iVar11 + 1;
        *piVar8 = *piVar8 + 1;
        iVar10 = piVar7[0xc];
      } while (iVar11 < iVar10);
    }
code_r0x0c1bb8be:
    piVar8 = (int *)piVar7[10];
    goto joined_r0x0c1bb9b6;
  case 2:
    piVar8 = (int *)piVar7[9];
joined_r0x0c1bb9b6:
    if (piVar8 != (int *)0x0) {
code_r0x0c1bb878:
      *piVar8 = *piVar8 + 1;
    }
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)((int)piVar7 + -3) << 0x1f)) {
      piVar8 = (int *)piVar7[6];
      goto joined_r0x0c1bb9b6;
    }
    piVar8 = *(int **)piVar7[2];
    if (0xfffffffd < (uint)((int *)piVar7[2])[1]) goto code_r0x0c1bb878;
    break;
  case 4:
    goto code_r0x0c1bb7fc;
  case 5:
    for (piVar8 = (int *)piVar7[0x37]; piVar7 + 0x36 != piVar8; piVar8 = (int *)piVar8[1]) {
      while( true ) {
        iVar10 = piVar8[6];
        if (0 < iVar10) {
          iVar11 = 0;
          uVar3 = 0;
          do {
            if ((*(char *)(piVar8[5] + iVar11 + 8) == '\0') &&
               (piVar17 = *(int **)(piVar8[5] + iVar11 + 4), piVar17 != (int *)0x0)) {
              *piVar17 = *piVar17 + 1;
              iVar10 = piVar8[6];
            }
            uVar3 = uVar3 + 1;
            iVar11 = iVar11 + 0x14;
          } while ((int)uVar3 < iVar10);
        }
        if (0xfffffffd < (uint)piVar8[0xf]) {
          *(int *)piVar8[0xe] = *(int *)piVar8[0xe] + 1;
        }
        if (0xfffffffd < (uint)piVar8[0x11]) {
          *(int *)piVar8[0x10] = *(int *)piVar8[0x10] + 1;
        }
        if (0xfffffffd < (uint)piVar8[0x17]) {
          *(int *)piVar8[0x16] = *(int *)piVar8[0x16] + 1;
        }
        if ((uint)piVar8[0x19] < 0xfffffffe) break;
        *(int *)piVar8[0x18] = *(int *)piVar8[0x18] + 1;
        piVar8 = (int *)piVar8[1];
        if (piVar7 + 0x36 == piVar8) goto code_r0x0c1bb604;
      }
    }
code_r0x0c1bb604:
    if (0xfffffffd < (uint)piVar7[0x2f]) {
      *(int *)piVar7[0x2e] = *(int *)piVar7[0x2e] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x31]) {
      *(int *)piVar7[0x30] = *(int *)piVar7[0x30] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x2b]) {
      *(int *)piVar7[0x2a] = *(int *)piVar7[0x2a] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x2d]) {
      *(int *)piVar7[0x2c] = *(int *)piVar7[0x2c] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x29]) {
      *(int *)piVar7[0x28] = *(int *)piVar7[0x28] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x15]) {
      *(int *)piVar7[0x14] = *(int *)piVar7[0x14] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x17]) {
      *(int *)piVar7[0x16] = *(int *)piVar7[0x16] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x19]) {
      *(int *)piVar7[0x18] = *(int *)piVar7[0x18] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x1b]) {
      *(int *)piVar7[0x1a] = *(int *)piVar7[0x1a] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x1d]) {
      *(int *)piVar7[0x1c] = *(int *)piVar7[0x1c] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x1f]) {
      *(int *)piVar7[0x1e] = *(int *)piVar7[0x1e] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x21]) {
      *(int *)piVar7[0x20] = *(int *)piVar7[0x20] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x23]) {
      *(int *)piVar7[0x22] = *(int *)piVar7[0x22] + 1;
    }
    iVar10 = *(int *)(unaff_r5 + 0x40);
    if (0 < iVar10) {
      iVar11 = 0;
      do {
        while( true ) {
          uVar4 = *(uint *)(piVar7[8] + iVar11 * 8 + 4);
          piVar8 = *(int **)(piVar7[8] + iVar11 * 8);
          uVar3 = uVar4 + 2;
          if (0xfffffffd < uVar4) break;
          iVar11 = iVar11 + 1;
          if (iVar10 <= iVar11) goto code_r0x0c1bb6f0;
        }
        iVar11 = iVar11 + 1;
        *piVar8 = *piVar8 + 1;
        iVar10 = *(int *)(unaff_r5 + 0x40);
      } while (iVar11 < iVar10);
    }
code_r0x0c1bb6f0:
    uVar19 = CONCAT44(uVar3,piVar8);
    if (piVar7[0x25] + 2U < 2) {
      *(int *)piVar7[0x24] = *(int *)piVar7[0x24] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x27]) {
      *(int *)piVar7[0x26] = *(int *)piVar7[0x26] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x13]) {
      *(int *)piVar7[0x12] = *(int *)piVar7[0x12] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0xf]) {
      *(int *)piVar7[0xe] = *(int *)piVar7[0xe] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0x11]) {
      *(int *)piVar7[0x10] = *(int *)piVar7[0x10] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0xd]) {
      *(int *)piVar7[0xc] = *(int *)piVar7[0xc] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0xb]) {
      *(int *)piVar7[10] = *(int *)piVar7[10] + 1;
    }
    piVar8 = (int *)piVar7[7];
    if (piVar8 == (int *)0x0) goto code_r0x0c1bb75c;
    goto code_r0x0c1bb878;
  default:
    goto LAB_0c1bbdc4;
  }
  while (piVar7 = (int *)piVar7[1], piVar7 == unaff_r4) {
LAB_0c1bb764:
    piVar7 = *(int **)(unaff_r5 + 100);
    *(undefined1 *)(unaff_r5 + 0x68) = 2;
    if (unaff_r4 != piVar7) {
      do {
        while (((*(byte *)(piVar7 + -1) & 0xf) < 2 || ((*(byte *)(piVar7 + -1) & 0xf) == 4))) {
          FUN_0c1b9d48();
          piVar7 = *(int **)(unaff_r5 + 100);
          if (piVar7 == unaff_r4) goto LAB_0c1bb7b6;
        }
        iVar10 = *piVar7;
        piVar8 = (int *)piVar7[1];
        *(int **)(iVar10 + 4) = piVar8;
        *piVar8 = iVar10;
        *piVar7 = 0;
        piVar7[1] = 0;
        iVar10 = *(int *)(unaff_r5 + 0x58);
        *(int **)(iVar10 + 4) = piVar7;
        *piVar7 = iVar10;
        piVar7[1] = unaff_r5 + 0x58;
        *(int **)(unaff_r5 + 0x58) = piVar7;
        piVar7 = *(int **)(unaff_r5 + 100);
      } while (piVar7 != unaff_r4);
    }
LAB_0c1bb7b6:
    piVar7 = (int *)(unaff_r5 + 0x58);
    piVar8 = *(int **)(unaff_r5 + 0x5c);
    *(undefined1 *)(unaff_r5 + 0x68) = 0;
    if (piVar8 == piVar7) {
LAB_0c1bb99e:
      *(int **)(unaff_r5 + 0x58) = piVar7;
      *(int **)(unaff_r5 + 0x5c) = piVar7;
      return;
    }
    unaff_r4 = (int *)piVar8[1];
    while( true ) {
      if (((*(byte *)(piVar8 + -1) & 0xe) != 0) && ((*(byte *)(piVar8 + -1) & 0xf) != 4)) break;
      (**(code **)(unaff_r5 + 4))(unaff_r5 + 0x10,piVar8 + -2);
      bVar18 = piVar7 == unaff_r4;
      piVar8 = unaff_r4;
      unaff_r4 = (int *)unaff_r4[1];
      if (bVar18) goto LAB_0c1bb99e;
    }
    uVar19 = FUN_0c124180(0x2cb3a3ec,0x1765,0);
code_r0x0c1bb7fc:
    iVar10 = (int)(uVar19 >> 0x20);
    if (piVar7[6] == 0) {
      if (0xfffffffd < (uint)piVar7[0xf]) {
        *(int *)piVar7[0xe] = *(int *)piVar7[0xe] + 1;
      }
      if (0xfffffffd < (uint)piVar7[3]) {
        *(int *)piVar7[2] = *(int *)piVar7[2] + 1;
      }
      puVar15 = (undefined4 *)piVar7[0x17];
      uVar19 = CONCAT44(iVar10,puVar15);
      if (puVar15 != (undefined4 *)0x0) {
        puVar12 = (undefined4 *)piVar7[0x10];
        while (uVar19 = CONCAT44(iVar10,puVar15), puVar12 < puVar15) {
          while( true ) {
            piVar8 = (int *)*puVar12;
            puVar9 = puVar12 + 1;
            iVar10 = *puVar9 + 2;
            puVar12 = puVar12 + 2;
            if (*puVar9 < 0xfffffffe) break;
            iVar10 = *piVar8 + 1;
            *piVar8 = iVar10;
            puVar15 = (undefined4 *)piVar7[0x17];
            uVar19 = CONCAT44(iVar10,puVar15);
            if (puVar15 <= puVar12) goto LAB_0c1bb83e;
          }
        }
      }
    }
LAB_0c1bb83e:
    if (piVar7[9] + 2U < 2) {
      *(int *)piVar7[8] = *(int *)piVar7[8] + 1;
    }
    if (0xfffffffd < (uint)piVar7[0xb]) {
      *(int *)piVar7[10] = *(int *)piVar7[10] + 1;
    }
  }
  goto LAB_0c1bb1ac;
code_r0x0c1bb75c:
  piVar7 = (int *)piVar7[1];
  if (piVar7 == unaff_r4) goto LAB_0c1bb764;
  goto LAB_0c1bb1ac;
code_r0x0c1bb292:
  piVar7 = (int *)unaff_r4[2];
  iVar10 = *piVar7;
  *piVar7 = iVar10 + 1;
  if (iVar10 + 1 == 1) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    param_2 = *(uint *)(unaff_r5 + 0x50);
    *(int **)(param_2 + 4) = piVar7 + 2;
    piVar7[2] = param_2;
    piVar7[3] = (int)unaff_r6;
    *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
    *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) & 0xf;
  }
  iVar10 = piVar7[8];
  piVar8 = piVar7 + 0xc;
  if (0 < iVar10) {
    iVar11 = 0;
    do {
      while (param_2 = piVar8[1], param_2 == 0) {
code_r0x0c1bb2f6:
        iVar11 = iVar11 + 1;
        piVar8 = piVar8 + 2;
        if (iVar10 <= iVar11) goto code_r0x0c1bb342;
      }
      puVar9 = (uint *)(uint)*(byte *)((int)piVar8 + 3);
      iVar13 = unaff_r4[3];
      iVar16 = iVar11 * 8;
      iVar6 = iVar13 + iVar11 * 8;
      if (puVar9 < (uint *)0x40) {
        puVar9 = *(uint **)(iVar13 + iVar11 * 8);
        param_2 = *(uint *)(iVar6 + 4) + 2;
        if (*(uint *)(iVar6 + 4) < 0xfffffffe) goto code_r0x0c1bb2f6;
code_r0x0c1bb328:
        param_2 = *puVar9 + 1;
        *puVar9 = param_2;
joined_r0x0c1bb442:
        if (param_2 == 1) {
          uVar3 = puVar9[2];
          puVar2 = (uint *)puVar9[3];
          param_2 = 0;
          *(uint **)(uVar3 + 4) = puVar2;
          *puVar2 = uVar3;
          puVar9[2] = 0;
          puVar9[3] = 0;
          uVar3 = *(uint *)(unaff_r5 + 0x50);
          *(uint **)(uVar3 + 4) = puVar9 + 2;
          puVar9[2] = uVar3;
          puVar9[3] = (uint)unaff_r6;
          *(uint **)(unaff_r5 + 0x50) = puVar9 + 2;
          *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
        }
      }
      else {
        param_2 = *(byte *)((int)piVar8 + 3) >> 2 & 0x30;
        if (param_2 != 0x10) {
          if (param_2 == 0x20) {
            puVar9 = *(uint **)(iVar13 + iVar16);
          }
          else {
            if (param_2 != 0x30) goto code_r0x0c1bb2f6;
            puVar9 = (uint *)(*(uint *)(iVar13 + iVar16) & 0xfffffffc);
          }
          goto code_r0x0c1bb328;
        }
        puVar9 = *(uint **)(iVar13 + iVar16);
        if (puVar9 == (uint *)0x0) {
code_r0x0c1bb430:
          puVar9 = *(uint **)(iVar6 + 4);
        }
        else {
          param_2 = *puVar9 + 1;
          *puVar9 = param_2;
          if (param_2 != 1) goto code_r0x0c1bb430;
          param_2 = 0;
          uVar3 = puVar9[2];
          puVar2 = (uint *)puVar9[3];
          *(uint **)(uVar3 + 4) = puVar2;
          *puVar2 = uVar3;
          puVar9[2] = 0;
          puVar9[3] = 0;
          uVar3 = *(uint *)(unaff_r5 + 0x50);
          *(uint **)(uVar3 + 4) = puVar9 + 2;
          puVar9[2] = uVar3;
          puVar9[3] = (uint)unaff_r6;
          *(uint **)(unaff_r5 + 0x50) = puVar9 + 2;
          *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
          puVar9 = *(uint **)(iVar6 + 4);
        }
        if (puVar9 != (uint *)0x0) {
          param_2 = *puVar9 + 1;
          *puVar9 = param_2;
          goto joined_r0x0c1bb442;
        }
      }
      iVar10 = piVar7[8];
      iVar11 = iVar11 + 1;
      piVar8 = piVar8 + 2;
    } while (iVar11 < iVar10);
  }
code_r0x0c1bb342:
  uVar19 = CONCAT44(param_2,puVar9);
  if (*(ushort *)((int)unaff_r4 + -2) != 1) {
    pcVar5 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)unaff_r4 + -2) * 0x18 +
                       0xc);
    uVar19 = CONCAT44(pcVar5,puVar9);
    if (pcVar5 != (code *)0x0) {
      uVar19 = (*pcVar5)();
    }
  }
  goto LAB_0c1bb216;
LAB_0c1bbdc4:
  iVar10 = heapcheck((int)uVar19,(int)(uVar19 >> 0x20));
  piStack_24 = unaff_r4;
  if ((0xfffffff4 < *(uint *)(iVar10 + 0x84)) &&
     (iVar11 = **(int **)(iVar10 + 0x80) + -1, **(int **)(iVar10 + 0x80) = iVar11, iVar11 < 1)) {
    FUN_0c1b81e0();
  }
  iVar16 = iVar10 + 0xa0;
  puVar15 = (undefined4 *)(iVar10 + 0x10);
  iVar6 = *(int *)(*(int *)(iVar10 + 0xa4) + 4);
  iVar11 = *(int *)(iVar10 + 0xa4);
  while (iVar13 = iVar6, iVar11 != iVar16) {
    iVar6 = *(int *)(iVar11 + 0x10);
    if (0 < iVar6) {
      iVar14 = 0;
      puVar12 = (undefined4 *)(iVar11 + 0x10);
      do {
        piVar7 = (int *)puVar12[2];
        if (0xfffffff4 < (uint)puVar12[3]) {
          iVar6 = *piVar7 + -1;
          *piVar7 = iVar6;
          if (iVar6 < 1) {
            FUN_0c1b81e0(iVar10);
          }
          iVar6 = *(int *)(iVar11 + 0x10);
        }
        iVar14 = iVar14 + 1;
        puVar12 = puVar12 + 2;
      } while (iVar14 < iVar6);
    }
    (**(code **)(iVar10 + 4))(puVar15,iVar11);
    iVar6 = *(int *)(iVar13 + 4);
    iVar11 = iVar13;
  }
  *(int *)(iVar10 + 0xa0) = iVar16;
  *(int *)(iVar10 + 0xa4) = iVar16;
  FUN_0c1bae5c(iVar10);
  iVar6 = iVar10 + 0x50;
  for (iVar11 = *(int *)(iVar10 + 0x54); iVar11 != iVar6; iVar11 = *(int *)(iVar11 + 4)) {
    *(byte *)(iVar11 + -4) = *(byte *)(iVar11 + -4) & 0xf;
  }
  FUN_0c1b7ba4(iVar10);
  iVar11 = *(int *)(iVar10 + 0x54);
  if (iVar11 != iVar6) {
    bVar18 = false;
    do {
      if (*(int *)(iVar11 + -8) != 0) {
        if (!bVar18) {
          FUN_0c130d20(6,0x2cb3a5d4);
          FUN_0c130d20(6,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4,0x2cb3a628,0x2cb3a620,0x2cb3a618,
                       0x2cb3a610);
        }
        do {
          if ((*(byte *)(iVar11 + -4) & 0xf) == 0) {
            FUN_0c1b7808(iVar10);
            iVar11 = *(int *)(iVar11 + 4);
          }
          else {
            FUN_0c1b4634(iVar11 + -8);
            iVar11 = *(int *)(iVar11 + 4);
          }
          if (iVar11 == iVar6) goto LAB_0c1bbee4;
        } while (*(int *)(iVar11 + -8) != 0);
        bVar18 = true;
      }
      iVar11 = *(int *)(iVar11 + 4);
    } while (iVar11 != iVar6);
LAB_0c1bbee4:
    iVar11 = *(int *)(iVar10 + 0x54);
    if (iVar11 != iVar6) {
      iVar16 = 0;
      do {
        if (*(int *)(iVar11 + -8) == 0) {
          iVar16 = iVar16 + 1;
        }
        iVar11 = *(int *)(iVar11 + 4);
      } while (iVar6 != iVar11);
      if (iVar16 != 0) {
        FUN_0c130d20(6,0x2cb3a630);
      }
    }
  }
  iVar11 = *(int *)(iVar10 + 0x40);
  iVar6 = *(int *)(iVar10 + 0x44);
  if (0 < iVar11) {
    iVar16 = 0;
    do {
      while ((*(int *)(iVar6 + iVar16 * 0x18) == 0 ||
             (iVar13 = *(int *)(iVar6 + iVar16 * 0x18 + 4), iVar13 < 0xd4))) {
        iVar16 = iVar16 + 1;
        if (iVar11 <= iVar16) goto LAB_0c1bbf46;
      }
      piVar7 = *(int **)(*(int *)(iVar10 + 0x38) + iVar13 * 4);
      iVar11 = *piVar7 + -1;
      *piVar7 = iVar11;
      if (iVar11 < 1) {
        FUN_0c1b3ab0(iVar10);
      }
      iVar11 = *(int *)(iVar10 + 0x40);
      iVar6 = *(int *)(iVar10 + 0x44);
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar11);
  }
LAB_0c1bbf46:
  (**(code **)(iVar10 + 4))(puVar15);
  iVar11 = *(int *)(iVar10 + 0x2c);
  if (iVar11 < 1) {
    iVar6 = *(int *)(iVar10 + 0x38);
  }
  else {
    iVar16 = 0;
    iVar6 = *(int *)(iVar10 + 0x38);
    do {
      while (*(int *)(iVar6 + iVar16 * 4) << 0x1f < 0) {
        iVar16 = iVar16 + 1;
        if (iVar11 <= iVar16) goto LAB_0c1bbf6e;
      }
      (**(code **)(iVar10 + 4))(puVar15);
      iVar11 = *(int *)(iVar10 + 0x2c);
      iVar16 = iVar16 + 1;
      iVar6 = *(int *)(iVar10 + 0x38);
    } while (iVar16 < iVar11);
  }
LAB_0c1bbf6e:
  (**(code **)(iVar10 + 4))(puVar15,iVar6);
  (**(code **)(iVar10 + 4))(puVar15,*(undefined4 *)(iVar10 + 0x34));
  (**(code **)(iVar10 + 4))(puVar15,*(undefined4 *)(iVar10 + 0xd4));
  uStack_38 = *puVar15;
  uStack_34 = *(undefined4 *)(iVar10 + 0x14);
  uStack_30 = *(undefined4 *)(iVar10 + 0x18);
  uStack_2c = *(undefined4 *)(iVar10 + 0x1c);
  (**(code **)(iVar10 + 4))(&uStack_38,iVar10);
  return;
}


