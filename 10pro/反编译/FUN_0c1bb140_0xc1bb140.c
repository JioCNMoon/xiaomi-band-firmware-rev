// FUN_0c1bb140 @ 0xc1bb140  (thumb)

void FUN_0c1bb140(uint *param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint extraout_r1;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int *unaff_r4;
  int unaff_r5;
  int iVar15;
  int *unaff_r6;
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
  
code_r0x0c1bb140:
  *param_1 = param_3;
  if (in_ZR != '\0') {
    uVar5 = param_1[2];
    puVar11 = (uint *)param_1[3];
    *(uint **)(uVar5 + 4) = puVar11;
    *puVar11 = uVar5;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar5 = *(uint *)(unaff_r5 + 0x50);
    *(uint **)(uVar5 + 4) = param_1 + 2;
    param_1[2] = uVar5;
    param_1[3] = (uint)unaff_r6;
    *(uint **)(unaff_r5 + 0x50) = param_1 + 2;
    *(byte *)(param_1 + 1) = (byte)param_1[1] & 0xf;
  }
  puVar3 = (undefined4 *)unaff_r4[0x17];
  uVar19 = CONCAT44(puVar3,param_1);
  if (param_4 < puVar3) goto LAB_0c1bb12e;
LAB_0c1bb14c:
  piVar9 = (int *)unaff_r4[8];
  if ((unaff_r4[9] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1)) {
    iVar12 = piVar9[2];
    piVar10 = (int *)piVar9[3];
    *(int **)(iVar12 + 4) = piVar10;
    *piVar10 = iVar12;
    piVar9[2] = 0;
    piVar9[3] = 0;
    iVar12 = *(int *)(unaff_r5 + 0x50);
    *(int **)(iVar12 + 4) = piVar9 + 2;
    piVar9[2] = iVar12;
    piVar9[3] = (int)unaff_r6;
    *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
    uVar19 = (ulonglong)CONCAT14(*(byte *)(piVar9 + 1),iVar12) & 0xffffff0fffffffff;
    *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) & 0xf;
  }
  piVar9 = (int *)unaff_r4[10];
  if ((uint)unaff_r4[0xb] < 0xfffffffe) goto LAB_0c1bb216;
  iVar12 = *piVar9;
  *piVar9 = iVar12 + 1;
  if (iVar12 + 1 != 1) goto LAB_0c1bb216;
LAB_0c1bb174:
  iVar12 = piVar9[2];
  piVar10 = (int *)piVar9[3];
  *(int **)(iVar12 + 4) = piVar10;
  *piVar10 = iVar12;
  piVar9[2] = 0;
  piVar9[3] = 0;
  iVar12 = *(int *)(unaff_r5 + 0x50);
  *(int **)(iVar12 + 4) = piVar9 + 2;
  piVar9[2] = iVar12;
  piVar9[3] = (int)unaff_r6;
  *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
  bVar1 = *(byte *)(piVar9 + 1);
  uVar19 = (ulonglong)CONCAT14(bVar1,iVar12) & 0xffffff0fffffffff;
  *(byte *)(piVar9 + 1) = bVar1 & 0xf;
  unaff_r4 = (int *)unaff_r4[1];
  if (unaff_r4 != unaff_r6) {
    uVar19 = (ulonglong)CONCAT14(bVar1,iVar12) & 0xffffff0fffffffff;
    if (unaff_r4[-2] < 1) goto LAB_0c1bb226;
    do {
      uVar5 = (uint)(uVar19 >> 0x20);
      param_1 = (uint *)uVar19;
      bVar1 = *(byte *)(unaff_r4 + -1);
      *(byte *)(unaff_r4 + -1) = bVar1 & 0xf;
      switch(bVar1 & 0xf) {
      case 0:
        piVar9 = (int *)unaff_r4[2];
        iVar12 = *piVar9;
        *piVar9 = iVar12 + 1;
        if (iVar12 + 1 == 1) {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          uVar5 = *(uint *)(unaff_r5 + 0x50);
          *(int **)(uVar5 + 4) = piVar9 + 2;
          piVar9[2] = uVar5;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) & 0xf;
        }
        iVar12 = piVar9[8];
        piVar10 = piVar9 + 0xc;
        if (0 < iVar12) {
          iVar7 = 0;
          do {
            while (uVar5 = piVar10[1], uVar5 == 0) {
code_r0x0c1bb2f6:
              iVar7 = iVar7 + 1;
              piVar10 = piVar10 + 2;
              if (iVar12 <= iVar7) goto code_r0x0c1bb342;
            }
            param_1 = (uint *)(uint)*(byte *)((int)piVar10 + 3);
            iVar14 = unaff_r4[3];
            iVar16 = iVar7 * 8;
            iVar8 = iVar14 + iVar7 * 8;
            if (param_1 < (uint *)0x40) {
              param_1 = *(uint **)(iVar14 + iVar7 * 8);
              uVar5 = *(uint *)(iVar8 + 4) + 2;
              if (*(uint *)(iVar8 + 4) < 0xfffffffe) goto code_r0x0c1bb2f6;
code_r0x0c1bb328:
              uVar5 = *param_1 + 1;
              *param_1 = uVar5;
joined_r0x0c1bb442:
              if (uVar5 == 1) {
                uVar4 = param_1[2];
                puVar11 = (uint *)param_1[3];
                uVar5 = 0;
                *(uint **)(uVar4 + 4) = puVar11;
                *puVar11 = uVar4;
                param_1[2] = 0;
                param_1[3] = 0;
                uVar4 = *(uint *)(unaff_r5 + 0x50);
                *(uint **)(uVar4 + 4) = param_1 + 2;
                param_1[2] = uVar4;
                param_1[3] = (uint)unaff_r6;
                *(uint **)(unaff_r5 + 0x50) = param_1 + 2;
                *(byte *)(param_1 + 1) = (byte)param_1[1] & 0xf;
              }
            }
            else {
              uVar5 = *(byte *)((int)piVar10 + 3) >> 2 & 0x30;
              if (uVar5 != 0x10) {
                if (uVar5 == 0x20) {
                  param_1 = *(uint **)(iVar14 + iVar16);
                }
                else {
                  if (uVar5 != 0x30) goto code_r0x0c1bb2f6;
                  param_1 = (uint *)(*(uint *)(iVar14 + iVar16) & 0xfffffffc);
                }
                goto code_r0x0c1bb328;
              }
              puVar11 = *(uint **)(iVar14 + iVar16);
              if (puVar11 == (uint *)0x0) {
code_r0x0c1bb430:
                param_1 = *(uint **)(iVar8 + 4);
              }
              else {
                uVar5 = *puVar11 + 1;
                *puVar11 = uVar5;
                if (uVar5 != 1) goto code_r0x0c1bb430;
                uVar5 = 0;
                uVar4 = puVar11[2];
                puVar2 = (uint *)puVar11[3];
                *(uint **)(uVar4 + 4) = puVar2;
                *puVar2 = uVar4;
                puVar11[2] = 0;
                puVar11[3] = 0;
                uVar4 = *(uint *)(unaff_r5 + 0x50);
                *(uint **)(uVar4 + 4) = puVar11 + 2;
                puVar11[2] = uVar4;
                puVar11[3] = (uint)unaff_r6;
                *(uint **)(unaff_r5 + 0x50) = puVar11 + 2;
                *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
                param_1 = *(uint **)(iVar8 + 4);
              }
              if (param_1 != (uint *)0x0) {
                uVar5 = *param_1 + 1;
                *param_1 = uVar5;
                goto joined_r0x0c1bb442;
              }
            }
            iVar12 = piVar9[8];
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 2;
          } while (iVar7 < iVar12);
        }
code_r0x0c1bb342:
        uVar19 = CONCAT44(uVar5,param_1);
        if (*(ushort *)((int)unaff_r4 + -2) != 1) {
          pcVar6 = *(code **)(*(int *)(unaff_r5 + 0x44) +
                              (uint)*(ushort *)((int)unaff_r4 + -2) * 0x18 + 0xc);
          uVar19 = CONCAT44(pcVar6,param_1);
          if (pcVar6 != (code *)0x0) {
            uVar19 = (*pcVar6)();
          }
        }
        break;
      case 1:
        goto code_r0x0c1bb232;
      case 2:
        piVar9 = (int *)unaff_r4[9];
        goto joined_r0x0c1bb20a;
      case 3:
        uVar5 = *(byte *)((int)unaff_r4 + -3) & 1;
        if ((*(byte *)((int)unaff_r4 + -3) & 1) == 0) {
          piVar9 = (int *)unaff_r4[6];
          if (piVar9 != (int *)0x0) {
            iVar12 = *piVar9 + 1;
            uVar19 = CONCAT44(iVar12,param_1);
            *piVar9 = iVar12;
            if (iVar12 == 1) {
              iVar12 = piVar9[2];
              piVar10 = (int *)piVar9[3];
              *(int **)(iVar12 + 4) = piVar10;
              *piVar10 = iVar12;
              piVar9[2] = uVar5;
              piVar9[3] = uVar5;
              iVar12 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar12 + 4) = piVar9 + 2;
              piVar9[2] = iVar12;
              piVar9[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
              uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f | uVar5 << 4;
              uVar19 = CONCAT44(uVar5,iVar12);
              *(char *)(piVar9 + 1) = (char)uVar5;
            }
          }
        }
        else {
          piVar9 = *(int **)unaff_r4[2];
          if (0xfffffffd < (uint)((int *)unaff_r4[2])[1]) goto LAB_0c1bb20c;
        }
        break;
      case 4:
        if (unaff_r4[6] != 0) goto LAB_0c1bb14c;
        piVar9 = (int *)unaff_r4[0xe];
        if ((unaff_r4[0xf] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1)) {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          param_1 = *(uint **)(unaff_r5 + 0x50);
          param_1[1] = (uint)(piVar9 + 2);
          piVar9[2] = (int)param_1;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) & 0xf;
        }
        piVar9 = (int *)unaff_r4[2];
        if ((unaff_r4[3] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1)) {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          param_1 = *(uint **)(unaff_r5 + 0x50);
          param_1[1] = (uint)(piVar9 + 2);
          piVar9[2] = (int)param_1;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) & 0xf;
        }
        puVar3 = (undefined4 *)unaff_r4[0x17];
        uVar19 = CONCAT44(puVar3,param_1);
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c1bb14c;
        param_4 = (undefined4 *)unaff_r4[0x10];
        goto LAB_0c1bb12a;
      case 5:
        for (piVar9 = (int *)unaff_r4[0x37]; piVar9 != unaff_r4 + 0x36; piVar9 = (int *)piVar9[1]) {
          iVar12 = piVar9[6];
          if (0 < iVar12) {
            iVar7 = 0;
            uVar5 = 0;
            do {
              if ((*(char *)(piVar9[5] + iVar7 + 8) == '\0') &&
                 (piVar10 = *(int **)(piVar9[5] + iVar7 + 4), piVar10 != (int *)0x0)) {
                iVar12 = *piVar10;
                *piVar10 = iVar12 + 1;
                if (iVar12 + 1 == 1) {
                  iVar12 = piVar10[2];
                  piVar17 = (int *)piVar10[3];
                  *(int **)(iVar12 + 4) = piVar17;
                  *piVar17 = iVar12;
                  piVar10[2] = 0;
                  piVar10[3] = 0;
                  iVar12 = *(int *)(unaff_r5 + 0x50);
                  *(int **)(iVar12 + 4) = piVar10 + 2;
                  piVar10[2] = iVar12;
                  piVar10[3] = (int)unaff_r6;
                  *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                  *(byte *)(piVar10 + 1) = *(byte *)(piVar10 + 1) & 0xf;
                }
                iVar12 = piVar9[6];
              }
              uVar5 = uVar5 + 1;
              iVar7 = iVar7 + 0x14;
            } while ((int)uVar5 < iVar12);
          }
          piVar10 = (int *)piVar9[0xe];
          if ((piVar9[0xf] + 2U < 2) && (iVar12 = *piVar10, *piVar10 = iVar12 + 1, iVar12 + 1 == 1))
          {
            iVar12 = piVar10[2];
            piVar17 = (int *)piVar10[3];
            *(int **)(iVar12 + 4) = piVar17;
            *piVar17 = iVar12;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar12 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar12 + 4) = piVar10 + 2;
            piVar10[2] = iVar12;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            uVar5 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar5;
          }
          piVar10 = (int *)piVar9[0x10];
          if ((piVar9[0x11] + 2U < 2) && (iVar12 = *piVar10, *piVar10 = iVar12 + 1, iVar12 + 1 == 1)
             ) {
            iVar12 = piVar10[2];
            piVar17 = (int *)piVar10[3];
            *(int **)(iVar12 + 4) = piVar17;
            *piVar17 = iVar12;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar12 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar12 + 4) = piVar10 + 2;
            piVar10[2] = iVar12;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            uVar5 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar5;
          }
          piVar10 = (int *)piVar9[0x16];
          if ((piVar9[0x17] + 2U < 2) && (iVar12 = *piVar10, *piVar10 = iVar12 + 1, iVar12 + 1 == 1)
             ) {
            iVar12 = piVar10[2];
            piVar17 = (int *)piVar10[3];
            *(int **)(iVar12 + 4) = piVar17;
            *piVar17 = iVar12;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar12 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar12 + 4) = piVar10 + 2;
            piVar10[2] = iVar12;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            uVar5 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar5;
          }
          piVar10 = (int *)piVar9[0x18];
          if ((piVar9[0x19] + 2U < 2) && (iVar12 = *piVar10, *piVar10 = iVar12 + 1, iVar12 + 1 == 1)
             ) {
            iVar12 = piVar10[2];
            piVar17 = (int *)piVar10[3];
            *(int **)(iVar12 + 4) = piVar17;
            *piVar17 = iVar12;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar12 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar12 + 4) = piVar10 + 2;
            piVar10[2] = iVar12;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            uVar5 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar5;
          }
        }
        piVar9 = (int *)unaff_r4[0x2e];
        if ((unaff_r4[0x2f] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x30];
        if ((unaff_r4[0x31] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x2a];
        if ((unaff_r4[0x2b] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x2c];
        if ((unaff_r4[0x2d] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x28];
        if ((unaff_r4[0x29] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x14];
        if ((unaff_r4[0x15] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x16];
        if ((unaff_r4[0x17] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x18];
        if ((unaff_r4[0x19] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x1a];
        if ((unaff_r4[0x1b] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x1c];
        if ((unaff_r4[0x1d] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x1e];
        if ((unaff_r4[0x1f] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x20];
        if ((unaff_r4[0x21] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x22];
        if ((unaff_r4[0x23] + 2U < 2) && (iVar12 = *piVar9, *piVar9 = iVar12 + 1, iVar12 + 1 == 1))
        {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        iVar12 = *(int *)(unaff_r5 + 0x40);
        if (0 < iVar12) {
          iVar7 = 0;
          do {
            uVar4 = *(uint *)(unaff_r4[8] + iVar7 * 8 + 4);
            puVar11 = *(uint **)(unaff_r4[8] + iVar7 * 8);
            uVar5 = uVar4 + 2;
            if (0xfffffffd < uVar4) {
              uVar5 = *puVar11 + 1;
              *puVar11 = uVar5;
              if (uVar5 == 1) {
                uVar5 = 0;
                uVar4 = puVar11[2];
                puVar2 = (uint *)puVar11[3];
                *(uint **)(uVar4 + 4) = puVar2;
                *puVar2 = uVar4;
                puVar11[2] = 0;
                puVar11[3] = 0;
                uVar4 = *(uint *)(unaff_r5 + 0x50);
                *(uint **)(uVar4 + 4) = puVar11 + 2;
                puVar11[2] = uVar4;
                puVar11[3] = (uint)unaff_r6;
                *(uint **)(unaff_r5 + 0x50) = puVar11 + 2;
                *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
              }
              iVar12 = *(int *)(unaff_r5 + 0x40);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar12);
        }
        piVar9 = (int *)unaff_r4[0x24];
        if ((unaff_r4[0x25] + 2U < 2) && (iVar7 = *piVar9, *piVar9 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x26];
        if ((unaff_r4[0x27] + 2U < 2) && (iVar7 = *piVar9, *piVar9 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x12];
        if ((unaff_r4[0x13] + 2U < 2) && (iVar7 = *piVar9, *piVar9 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0xe];
        if ((unaff_r4[0xf] + 2U < 2) && (iVar7 = *piVar9, *piVar9 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0x10];
        if ((unaff_r4[0x11] + 2U < 2) && (iVar7 = *piVar9, *piVar9 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[0xc];
        if ((unaff_r4[0xd] + 2U < 2) && (iVar7 = *piVar9, *piVar9 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        piVar9 = (int *)unaff_r4[10];
        if ((unaff_r4[0xb] + 2U < 2) && (iVar7 = *piVar9, *piVar9 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar12 = piVar9[2];
          piVar10 = (int *)piVar9[3];
          *(int **)(iVar12 + 4) = piVar10;
          *piVar10 = iVar12;
          piVar9[2] = 0;
          piVar9[3] = 0;
          iVar12 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar12 + 4) = piVar9 + 2;
          piVar9[2] = iVar12;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          uVar5 = *(byte *)(piVar9 + 1) & 0xffffff0f;
          *(char *)(piVar9 + 1) = (char)uVar5;
        }
        uVar19 = CONCAT44(uVar5,iVar12);
        piVar9 = (int *)unaff_r4[7];
        goto joined_r0x0c1bb20a;
      default:
        goto LAB_0c1bbdc4;
      }
LAB_0c1bb216:
      while( true ) {
        unaff_r4 = (int *)unaff_r4[1];
        if (unaff_r4 == unaff_r6) goto LAB_0c1bb1a0;
        if (0 < unaff_r4[-2]) break;
LAB_0c1bb226:
        FUN_0c124180(0x2cb3a3ec,0x172f,0);
        uVar5 = extraout_r1;
code_r0x0c1bb232:
        iVar12 = unaff_r4[0xc];
        if (0 < iVar12) {
          iVar7 = 0;
          do {
            uVar4 = *(uint *)(unaff_r4[0xb] + iVar7 * 8 + 4);
            puVar11 = *(uint **)(unaff_r4[0xb] + iVar7 * 8);
            uVar5 = uVar4 + 2;
            if (0xfffffffd < uVar4) {
              uVar5 = *puVar11 + 1;
              *puVar11 = uVar5;
              if (uVar5 == 1) {
                uVar5 = 0;
                uVar4 = puVar11[2];
                puVar2 = (uint *)puVar11[3];
                *(uint **)(uVar4 + 4) = puVar2;
                *puVar2 = uVar4;
                puVar11[2] = 0;
                puVar11[3] = 0;
                uVar4 = *(uint *)(unaff_r5 + 0x50);
                *(uint **)(uVar4 + 4) = puVar11 + 2;
                puVar11[2] = uVar4;
                puVar11[3] = (uint)unaff_r6;
                *(uint **)(unaff_r5 + 0x50) = puVar11 + 2;
                *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
              }
              iVar12 = unaff_r4[0xc];
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar12);
        }
        uVar19 = CONCAT44(uVar5,iVar12);
        piVar9 = (int *)unaff_r4[10];
joined_r0x0c1bb20a:
        if (piVar9 != (int *)0x0) {
LAB_0c1bb20c:
          iVar12 = *piVar9;
          *piVar9 = iVar12 + 1;
          if (iVar12 + 1 == 1) goto LAB_0c1bb174;
        }
      }
    } while( true );
  }
LAB_0c1bb1a0:
  piVar9 = *(int **)(unaff_r5 + 100);
  unaff_r4 = (int *)(unaff_r5 + 0x60);
  if (piVar9 == unaff_r4) goto LAB_0c1bb7b6;
  goto LAB_0c1bb1ac;
LAB_0c1bb12a:
  uVar19 = CONCAT44(puVar3,param_1);
  if (puVar3 <= param_4) goto LAB_0c1bb14c;
LAB_0c1bb12e:
  param_1 = (uint *)*param_4;
  puVar11 = param_4 + 1;
  param_4 = param_4 + 2;
  if (0xfffffffd < *puVar11) {
    param_3 = *param_1 + 1;
    in_ZR = param_3 == 1;
    goto code_r0x0c1bb140;
  }
  goto LAB_0c1bb12a;
LAB_0c1bb1ac:
  uVar5 = (uint)(uVar19 >> 0x20);
  switch(*(byte *)(piVar9 + -1) & 0xf) {
  case 0:
    piVar17 = (int *)piVar9[2];
    piVar10 = piVar17 + 0xc;
    *piVar17 = *piVar17 + 1;
    iVar12 = piVar17[8];
    if (0 < iVar12) {
      iVar7 = 0;
      do {
        while (uVar5 = piVar10[1], uVar5 == 0) {
code_r0x0c1bb8f6:
          iVar7 = iVar7 + 1;
          piVar10 = piVar10 + 2;
          if (iVar12 <= iVar7) goto code_r0x0c1bb944;
        }
        iVar14 = piVar9[3];
        iVar16 = iVar7 * 8;
        iVar8 = iVar14 + iVar7 * 8;
        if (0x3f < *(byte *)((int)piVar10 + 3)) {
          uVar5 = *(byte *)((int)piVar10 + 3) >> 2 & 0x30;
          if (uVar5 == 0x10) {
            puVar11 = *(uint **)(iVar14 + iVar16);
            if (puVar11 != (uint *)0x0) {
              uVar5 = *puVar11 + 1;
              *puVar11 = uVar5;
            }
            puVar11 = *(uint **)(iVar8 + 4);
            if (puVar11 == (uint *)0x0) goto code_r0x0c1bb936;
code_r0x0c1bb992:
            uVar5 = *puVar11 + 1;
            *puVar11 = uVar5;
            iVar12 = piVar17[8];
          }
          else if (uVar5 == 0x20) {
            uVar5 = **(uint **)(iVar14 + iVar16) + 1;
            **(uint **)(iVar14 + iVar16) = uVar5;
            iVar12 = piVar17[8];
          }
          else if (uVar5 == 0x30) {
            puVar11 = (uint *)(*(uint *)(iVar14 + iVar16) & 0xfffffffc);
            goto code_r0x0c1bb992;
          }
          goto code_r0x0c1bb8f6;
        }
        uVar4 = *(uint *)(iVar8 + 4);
        puVar11 = *(uint **)(iVar14 + iVar7 * 8);
        uVar5 = uVar4 + 2;
        if (uVar4 < 0xfffffffe) goto code_r0x0c1bb8f6;
        uVar5 = *puVar11 + 1;
        *puVar11 = uVar5;
code_r0x0c1bb936:
        iVar12 = piVar17[8];
        iVar7 = iVar7 + 1;
        piVar10 = piVar10 + 2;
      } while (iVar7 < iVar12);
    }
code_r0x0c1bb944:
    uVar19 = CONCAT44(uVar5,iVar12);
    if (*(ushort *)((int)piVar9 + -2) != 1) {
      pcVar6 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)piVar9 + -2) * 0x18 +
                         0xc);
      uVar19 = CONCAT44(pcVar6,iVar12);
      if (pcVar6 != (code *)0x0) {
        uVar19 = (*pcVar6)();
      }
    }
    break;
  case 1:
    iVar12 = piVar9[0xc];
    if (0 < iVar12) {
      iVar7 = 0;
      do {
        while( true ) {
          uVar5 = *(uint *)(piVar9[0xb] + iVar7 * 8 + 4);
          piVar10 = *(int **)(piVar9[0xb] + iVar7 * 8);
          iVar8 = uVar5 + 2;
          uVar19 = CONCAT44(iVar8,piVar10);
          if (0xfffffffd < uVar5) break;
          iVar7 = iVar7 + 1;
          uVar19 = CONCAT44(iVar8,piVar10);
          if (iVar12 <= iVar7) goto code_r0x0c1bb8be;
        }
        iVar7 = iVar7 + 1;
        *piVar10 = *piVar10 + 1;
        iVar12 = piVar9[0xc];
      } while (iVar7 < iVar12);
    }
code_r0x0c1bb8be:
    piVar10 = (int *)piVar9[10];
    goto joined_r0x0c1bb9b6;
  case 2:
    piVar10 = (int *)piVar9[9];
joined_r0x0c1bb9b6:
    if (piVar10 != (int *)0x0) {
code_r0x0c1bb878:
      *piVar10 = *piVar10 + 1;
    }
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)((int)piVar9 + -3) << 0x1f)) {
      piVar10 = (int *)piVar9[6];
      goto joined_r0x0c1bb9b6;
    }
    piVar10 = *(int **)piVar9[2];
    if (0xfffffffd < (uint)((int *)piVar9[2])[1]) goto code_r0x0c1bb878;
    break;
  case 4:
    goto code_r0x0c1bb7fc;
  case 5:
    for (piVar10 = (int *)piVar9[0x37]; piVar9 + 0x36 != piVar10; piVar10 = (int *)piVar10[1]) {
      while( true ) {
        iVar12 = piVar10[6];
        if (0 < iVar12) {
          iVar7 = 0;
          uVar5 = 0;
          do {
            if ((*(char *)(piVar10[5] + iVar7 + 8) == '\0') &&
               (piVar17 = *(int **)(piVar10[5] + iVar7 + 4), piVar17 != (int *)0x0)) {
              *piVar17 = *piVar17 + 1;
              iVar12 = piVar10[6];
            }
            uVar5 = uVar5 + 1;
            iVar7 = iVar7 + 0x14;
          } while ((int)uVar5 < iVar12);
        }
        if (0xfffffffd < (uint)piVar10[0xf]) {
          *(int *)piVar10[0xe] = *(int *)piVar10[0xe] + 1;
        }
        if (0xfffffffd < (uint)piVar10[0x11]) {
          *(int *)piVar10[0x10] = *(int *)piVar10[0x10] + 1;
        }
        if (0xfffffffd < (uint)piVar10[0x17]) {
          *(int *)piVar10[0x16] = *(int *)piVar10[0x16] + 1;
        }
        if ((uint)piVar10[0x19] < 0xfffffffe) break;
        *(int *)piVar10[0x18] = *(int *)piVar10[0x18] + 1;
        piVar10 = (int *)piVar10[1];
        if (piVar9 + 0x36 == piVar10) goto code_r0x0c1bb604;
      }
    }
code_r0x0c1bb604:
    if (0xfffffffd < (uint)piVar9[0x2f]) {
      *(int *)piVar9[0x2e] = *(int *)piVar9[0x2e] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x31]) {
      *(int *)piVar9[0x30] = *(int *)piVar9[0x30] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x2b]) {
      *(int *)piVar9[0x2a] = *(int *)piVar9[0x2a] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x2d]) {
      *(int *)piVar9[0x2c] = *(int *)piVar9[0x2c] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x29]) {
      *(int *)piVar9[0x28] = *(int *)piVar9[0x28] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x15]) {
      *(int *)piVar9[0x14] = *(int *)piVar9[0x14] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x17]) {
      *(int *)piVar9[0x16] = *(int *)piVar9[0x16] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x19]) {
      *(int *)piVar9[0x18] = *(int *)piVar9[0x18] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x1b]) {
      *(int *)piVar9[0x1a] = *(int *)piVar9[0x1a] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x1d]) {
      *(int *)piVar9[0x1c] = *(int *)piVar9[0x1c] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x1f]) {
      *(int *)piVar9[0x1e] = *(int *)piVar9[0x1e] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x21]) {
      *(int *)piVar9[0x20] = *(int *)piVar9[0x20] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x23]) {
      *(int *)piVar9[0x22] = *(int *)piVar9[0x22] + 1;
    }
    iVar12 = *(int *)(unaff_r5 + 0x40);
    if (0 < iVar12) {
      iVar7 = 0;
      do {
        while( true ) {
          uVar4 = *(uint *)(piVar9[8] + iVar7 * 8 + 4);
          piVar10 = *(int **)(piVar9[8] + iVar7 * 8);
          uVar5 = uVar4 + 2;
          if (0xfffffffd < uVar4) break;
          iVar7 = iVar7 + 1;
          if (iVar12 <= iVar7) goto code_r0x0c1bb6f0;
        }
        iVar7 = iVar7 + 1;
        *piVar10 = *piVar10 + 1;
        iVar12 = *(int *)(unaff_r5 + 0x40);
      } while (iVar7 < iVar12);
    }
code_r0x0c1bb6f0:
    uVar19 = CONCAT44(uVar5,piVar10);
    if (piVar9[0x25] + 2U < 2) {
      *(int *)piVar9[0x24] = *(int *)piVar9[0x24] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x27]) {
      *(int *)piVar9[0x26] = *(int *)piVar9[0x26] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x13]) {
      *(int *)piVar9[0x12] = *(int *)piVar9[0x12] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0xf]) {
      *(int *)piVar9[0xe] = *(int *)piVar9[0xe] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0x11]) {
      *(int *)piVar9[0x10] = *(int *)piVar9[0x10] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0xd]) {
      *(int *)piVar9[0xc] = *(int *)piVar9[0xc] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0xb]) {
      *(int *)piVar9[10] = *(int *)piVar9[10] + 1;
    }
    piVar10 = (int *)piVar9[7];
    if (piVar10 == (int *)0x0) goto code_r0x0c1bb75c;
    goto code_r0x0c1bb878;
  default:
    goto LAB_0c1bbdc4;
  }
  while (piVar9 = (int *)piVar9[1], piVar9 == unaff_r4) {
LAB_0c1bb764:
    piVar9 = *(int **)(unaff_r5 + 100);
    *(undefined1 *)(unaff_r5 + 0x68) = 2;
    if (unaff_r4 != piVar9) {
      do {
        while (((*(byte *)(piVar9 + -1) & 0xf) < 2 || ((*(byte *)(piVar9 + -1) & 0xf) == 4))) {
          FUN_0c1b9d48();
          piVar9 = *(int **)(unaff_r5 + 100);
          if (piVar9 == unaff_r4) goto LAB_0c1bb7b6;
        }
        iVar12 = *piVar9;
        piVar10 = (int *)piVar9[1];
        *(int **)(iVar12 + 4) = piVar10;
        *piVar10 = iVar12;
        *piVar9 = 0;
        piVar9[1] = 0;
        iVar12 = *(int *)(unaff_r5 + 0x58);
        *(int **)(iVar12 + 4) = piVar9;
        *piVar9 = iVar12;
        piVar9[1] = unaff_r5 + 0x58;
        *(int **)(unaff_r5 + 0x58) = piVar9;
        piVar9 = *(int **)(unaff_r5 + 100);
      } while (piVar9 != unaff_r4);
    }
LAB_0c1bb7b6:
    piVar9 = (int *)(unaff_r5 + 0x58);
    piVar10 = *(int **)(unaff_r5 + 0x5c);
    *(undefined1 *)(unaff_r5 + 0x68) = 0;
    if (piVar10 == piVar9) {
LAB_0c1bb99e:
      *(int **)(unaff_r5 + 0x58) = piVar9;
      *(int **)(unaff_r5 + 0x5c) = piVar9;
      return;
    }
    unaff_r4 = (int *)piVar10[1];
    while( true ) {
      if (((*(byte *)(piVar10 + -1) & 0xe) != 0) && ((*(byte *)(piVar10 + -1) & 0xf) != 4)) break;
      (**(code **)(unaff_r5 + 4))(unaff_r5 + 0x10,piVar10 + -2);
      bVar18 = piVar9 == unaff_r4;
      piVar10 = unaff_r4;
      unaff_r4 = (int *)unaff_r4[1];
      if (bVar18) goto LAB_0c1bb99e;
    }
    uVar19 = FUN_0c124180(0x2cb3a3ec,0x1765,0);
code_r0x0c1bb7fc:
    iVar12 = (int)(uVar19 >> 0x20);
    if (piVar9[6] == 0) {
      if (0xfffffffd < (uint)piVar9[0xf]) {
        *(int *)piVar9[0xe] = *(int *)piVar9[0xe] + 1;
      }
      if (0xfffffffd < (uint)piVar9[3]) {
        *(int *)piVar9[2] = *(int *)piVar9[2] + 1;
      }
      puVar3 = (undefined4 *)piVar9[0x17];
      uVar19 = CONCAT44(iVar12,puVar3);
      if (puVar3 != (undefined4 *)0x0) {
        puVar13 = (undefined4 *)piVar9[0x10];
        while (uVar19 = CONCAT44(iVar12,puVar3), puVar13 < puVar3) {
          while( true ) {
            piVar10 = (int *)*puVar13;
            puVar11 = puVar13 + 1;
            iVar12 = *puVar11 + 2;
            puVar13 = puVar13 + 2;
            if (*puVar11 < 0xfffffffe) break;
            iVar12 = *piVar10 + 1;
            *piVar10 = iVar12;
            puVar3 = (undefined4 *)piVar9[0x17];
            uVar19 = CONCAT44(iVar12,puVar3);
            if (puVar3 <= puVar13) goto LAB_0c1bb83e;
          }
        }
      }
    }
LAB_0c1bb83e:
    if (piVar9[9] + 2U < 2) {
      *(int *)piVar9[8] = *(int *)piVar9[8] + 1;
    }
    if (0xfffffffd < (uint)piVar9[0xb]) {
      *(int *)piVar9[10] = *(int *)piVar9[10] + 1;
    }
  }
  goto LAB_0c1bb1ac;
code_r0x0c1bb75c:
  piVar9 = (int *)piVar9[1];
  if (piVar9 == unaff_r4) goto LAB_0c1bb764;
  goto LAB_0c1bb1ac;
LAB_0c1bbdc4:
  iVar12 = heapcheck((int)uVar19,(int)(uVar19 >> 0x20));
  piStack_24 = unaff_r4;
  if ((0xfffffff4 < *(uint *)(iVar12 + 0x84)) &&
     (iVar7 = **(int **)(iVar12 + 0x80) + -1, **(int **)(iVar12 + 0x80) = iVar7, iVar7 < 1)) {
    FUN_0c1b81e0();
  }
  iVar16 = iVar12 + 0xa0;
  puVar3 = (undefined4 *)(iVar12 + 0x10);
  iVar8 = *(int *)(*(int *)(iVar12 + 0xa4) + 4);
  iVar7 = *(int *)(iVar12 + 0xa4);
  while (iVar14 = iVar8, iVar7 != iVar16) {
    iVar8 = *(int *)(iVar7 + 0x10);
    if (0 < iVar8) {
      iVar15 = 0;
      puVar13 = (undefined4 *)(iVar7 + 0x10);
      do {
        piVar9 = (int *)puVar13[2];
        if (0xfffffff4 < (uint)puVar13[3]) {
          iVar8 = *piVar9 + -1;
          *piVar9 = iVar8;
          if (iVar8 < 1) {
            FUN_0c1b81e0(iVar12);
          }
          iVar8 = *(int *)(iVar7 + 0x10);
        }
        iVar15 = iVar15 + 1;
        puVar13 = puVar13 + 2;
      } while (iVar15 < iVar8);
    }
    (**(code **)(iVar12 + 4))(puVar3,iVar7);
    iVar8 = *(int *)(iVar14 + 4);
    iVar7 = iVar14;
  }
  *(int *)(iVar12 + 0xa0) = iVar16;
  *(int *)(iVar12 + 0xa4) = iVar16;
  FUN_0c1bae5c(iVar12);
  iVar8 = iVar12 + 0x50;
  for (iVar7 = *(int *)(iVar12 + 0x54); iVar7 != iVar8; iVar7 = *(int *)(iVar7 + 4)) {
    *(byte *)(iVar7 + -4) = *(byte *)(iVar7 + -4) & 0xf;
  }
  FUN_0c1b7ba4(iVar12);
  iVar7 = *(int *)(iVar12 + 0x54);
  if (iVar7 != iVar8) {
    bVar18 = false;
    do {
      if (*(int *)(iVar7 + -8) != 0) {
        if (!bVar18) {
          FUN_0c130d20(6,0x2cb3a5d4);
          FUN_0c130d20(6,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4,0x2cb3a628,0x2cb3a620,0x2cb3a618,
                       0x2cb3a610);
        }
        do {
          if ((*(byte *)(iVar7 + -4) & 0xf) == 0) {
            FUN_0c1b7808(iVar12);
            iVar7 = *(int *)(iVar7 + 4);
          }
          else {
            FUN_0c1b4634(iVar7 + -8);
            iVar7 = *(int *)(iVar7 + 4);
          }
          if (iVar7 == iVar8) goto LAB_0c1bbee4;
        } while (*(int *)(iVar7 + -8) != 0);
        bVar18 = true;
      }
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar7 != iVar8);
LAB_0c1bbee4:
    iVar7 = *(int *)(iVar12 + 0x54);
    if (iVar7 != iVar8) {
      iVar16 = 0;
      do {
        if (*(int *)(iVar7 + -8) == 0) {
          iVar16 = iVar16 + 1;
        }
        iVar7 = *(int *)(iVar7 + 4);
      } while (iVar8 != iVar7);
      if (iVar16 != 0) {
        FUN_0c130d20(6,0x2cb3a630);
      }
    }
  }
  iVar7 = *(int *)(iVar12 + 0x40);
  iVar8 = *(int *)(iVar12 + 0x44);
  if (0 < iVar7) {
    iVar16 = 0;
    do {
      while ((*(int *)(iVar8 + iVar16 * 0x18) == 0 ||
             (iVar14 = *(int *)(iVar8 + iVar16 * 0x18 + 4), iVar14 < 0xd4))) {
        iVar16 = iVar16 + 1;
        if (iVar7 <= iVar16) goto LAB_0c1bbf46;
      }
      piVar9 = *(int **)(*(int *)(iVar12 + 0x38) + iVar14 * 4);
      iVar7 = *piVar9 + -1;
      *piVar9 = iVar7;
      if (iVar7 < 1) {
        FUN_0c1b3ab0(iVar12);
      }
      iVar7 = *(int *)(iVar12 + 0x40);
      iVar8 = *(int *)(iVar12 + 0x44);
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar7);
  }
LAB_0c1bbf46:
  (**(code **)(iVar12 + 4))(puVar3);
  iVar7 = *(int *)(iVar12 + 0x2c);
  if (iVar7 < 1) {
    iVar8 = *(int *)(iVar12 + 0x38);
  }
  else {
    iVar16 = 0;
    iVar8 = *(int *)(iVar12 + 0x38);
    do {
      while (*(int *)(iVar8 + iVar16 * 4) << 0x1f < 0) {
        iVar16 = iVar16 + 1;
        if (iVar7 <= iVar16) goto LAB_0c1bbf6e;
      }
      (**(code **)(iVar12 + 4))(puVar3);
      iVar7 = *(int *)(iVar12 + 0x2c);
      iVar16 = iVar16 + 1;
      iVar8 = *(int *)(iVar12 + 0x38);
    } while (iVar16 < iVar7);
  }
LAB_0c1bbf6e:
  (**(code **)(iVar12 + 4))(puVar3,iVar8);
  (**(code **)(iVar12 + 4))(puVar3,*(undefined4 *)(iVar12 + 0x34));
  (**(code **)(iVar12 + 4))(puVar3,*(undefined4 *)(iVar12 + 0xd4));
  uStack_38 = *puVar3;
  uStack_34 = *(undefined4 *)(iVar12 + 0x14);
  uStack_30 = *(undefined4 *)(iVar12 + 0x18);
  uStack_2c = *(undefined4 *)(iVar12 + 0x1c);
  (**(code **)(iVar12 + 4))(&uStack_38,iVar12);
  return;
}


