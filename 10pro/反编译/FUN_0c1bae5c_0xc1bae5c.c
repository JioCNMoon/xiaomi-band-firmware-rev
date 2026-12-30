// FUN_0c1bae5c @ 0xc1bae5c  (thumb)

void FUN_0c1bae5c(int param_1)

{
  byte bVar1;
  ulonglong uVar2;
  uint *puVar3;
  int iVar4;
  uint extraout_r1;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *unaff_r8;
  int unaff_r9;
  int *piVar18;
  undefined4 *puVar19;
  int unaff_r10;
  int iVar20;
  bool bVar21;
  ulonglong uVar22;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined1 *puStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  
  uVar22 = FUN_0c1b7ba4();
  piVar15 = *(int **)(param_1 + 0x54);
  piVar17 = (int *)(param_1 + 0x50);
  uVar2 = uVar22;
joined_r0x0c1bae72:
  if (piVar15 != piVar17) {
    if (piVar15[-2] < 1) goto LAB_0c1bb226;
    do {
      uVar6 = (uint)(uVar22 >> 0x20);
      puVar11 = (uint *)uVar22;
      bVar1 = *(byte *)(piVar15 + -1);
      *(byte *)(piVar15 + -1) = bVar1 & 0xf;
      switch(bVar1 & 0xf) {
      case 0:
        unaff_r8 = (int *)piVar15[2];
        iVar4 = *unaff_r8;
        *unaff_r8 = iVar4 + 1;
        if (iVar4 + 1 == 1) {
          iVar4 = unaff_r8[2];
          piVar12 = (int *)unaff_r8[3];
          *(int **)(iVar4 + 4) = piVar12;
          *piVar12 = iVar4;
          unaff_r8[2] = 0;
          unaff_r8[3] = 0;
          uVar6 = *(uint *)(param_1 + 0x50);
          *(int **)(uVar6 + 4) = unaff_r8 + 2;
          unaff_r8[2] = uVar6;
          unaff_r8[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = unaff_r8 + 2;
          *(byte *)(unaff_r8 + 1) = *(byte *)(unaff_r8 + 1) & 0xf;
        }
        iVar4 = unaff_r8[8];
        piVar12 = unaff_r8 + 0xc;
        if (0 < iVar4) {
          iVar8 = 0;
          do {
            while (uVar6 = piVar12[1], uVar6 != 0) {
              puVar11 = (uint *)(uint)*(byte *)((int)piVar12 + 3);
              iVar9 = piVar15[3];
              unaff_r10 = iVar8 * 8;
              unaff_r9 = iVar9 + iVar8 * 8;
              if (puVar11 < (uint *)0x40) {
                puVar11 = *(uint **)(iVar9 + iVar8 * 8);
                uVar6 = *(uint *)(unaff_r9 + 4) + 2;
                if (*(uint *)(unaff_r9 + 4) < 0xfffffffe) break;
code_r0x0c1bb328:
                uVar6 = *puVar11 + 1;
                *puVar11 = uVar6;
joined_r0x0c1bb442:
                if (uVar6 == 1) {
                  uVar5 = puVar11[2];
                  puVar3 = (uint *)puVar11[3];
                  uVar6 = 0;
                  *(uint **)(uVar5 + 4) = puVar3;
                  *puVar3 = uVar5;
                  puVar11[2] = 0;
                  puVar11[3] = 0;
                  uVar5 = *(uint *)(param_1 + 0x50);
                  *(uint **)(uVar5 + 4) = puVar11 + 2;
                  puVar11[2] = uVar5;
                  puVar11[3] = (uint)piVar17;
                  *(uint **)(param_1 + 0x50) = puVar11 + 2;
                  *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
                }
              }
              else {
                uVar6 = *(byte *)((int)piVar12 + 3) >> 2 & 0x30;
                if (uVar6 != 0x10) {
                  if (uVar6 == 0x20) {
                    puVar11 = *(uint **)(iVar9 + unaff_r10);
                  }
                  else {
                    if (uVar6 != 0x30) break;
                    puVar11 = (uint *)(*(uint *)(iVar9 + unaff_r10) & 0xfffffffc);
                  }
                  goto code_r0x0c1bb328;
                }
                puVar11 = *(uint **)(iVar9 + unaff_r10);
                if (puVar11 == (uint *)0x0) {
code_r0x0c1bb430:
                  puVar11 = *(uint **)(unaff_r9 + 4);
                }
                else {
                  uVar6 = *puVar11 + 1;
                  *puVar11 = uVar6;
                  if (uVar6 != 1) goto code_r0x0c1bb430;
                  uVar6 = 0;
                  uVar5 = puVar11[2];
                  puVar3 = (uint *)puVar11[3];
                  *(uint **)(uVar5 + 4) = puVar3;
                  *puVar3 = uVar5;
                  puVar11[2] = 0;
                  puVar11[3] = 0;
                  uVar5 = *(uint *)(param_1 + 0x50);
                  *(uint **)(uVar5 + 4) = puVar11 + 2;
                  puVar11[2] = uVar5;
                  puVar11[3] = (uint)piVar17;
                  *(uint **)(param_1 + 0x50) = puVar11 + 2;
                  *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
                  puVar11 = *(uint **)(unaff_r9 + 4);
                }
                if (puVar11 != (uint *)0x0) {
                  uVar6 = *puVar11 + 1;
                  *puVar11 = uVar6;
                  goto joined_r0x0c1bb442;
                }
              }
              iVar4 = unaff_r8[8];
              iVar8 = iVar8 + 1;
              piVar12 = piVar12 + 2;
              if (iVar4 <= iVar8) goto code_r0x0c1bb342;
            }
            iVar8 = iVar8 + 1;
            piVar12 = piVar12 + 2;
          } while (iVar8 < iVar4);
        }
code_r0x0c1bb342:
        uVar22 = CONCAT44(uVar6,puVar11);
        if (*(ushort *)((int)piVar15 + -2) != 1) {
          pcVar7 = *(code **)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)piVar15 + -2) * 0x18
                             + 0xc);
          uVar22 = CONCAT44(pcVar7,puVar11);
          if (pcVar7 != (code *)0x0) {
            uVar22 = (*pcVar7)(param_1,pcVar7,piVar15 + -2,0xffffffff);
          }
        }
        break;
      case 1:
        goto code_r0x0c1bb232;
      case 2:
        piVar12 = (int *)piVar15[9];
        goto joined_r0x0c1bb20a;
      case 3:
        uVar6 = *(byte *)((int)piVar15 + -3) & 1;
        if ((*(byte *)((int)piVar15 + -3) & 1) == 0) {
          piVar12 = (int *)piVar15[6];
          if (piVar12 != (int *)0x0) {
            iVar4 = *piVar12 + 1;
            uVar22 = CONCAT44(iVar4,puVar11);
            *piVar12 = iVar4;
            if (iVar4 == 1) {
              iVar4 = piVar12[2];
              piVar10 = (int *)piVar12[3];
              *(int **)(iVar4 + 4) = piVar10;
              *piVar10 = iVar4;
              piVar12[2] = uVar6;
              piVar12[3] = uVar6;
              iVar4 = *(int *)(param_1 + 0x50);
              *(int **)(iVar4 + 4) = piVar12 + 2;
              piVar12[2] = iVar4;
              piVar12[3] = (int)piVar17;
              *(int **)(param_1 + 0x50) = piVar12 + 2;
              uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f | uVar6 << 4;
              uVar22 = CONCAT44(uVar6,iVar4);
              *(char *)(piVar12 + 1) = (char)uVar6;
            }
          }
        }
        else {
          piVar12 = *(int **)piVar15[2];
          if (0xfffffffd < (uint)((int *)piVar15[2])[1]) goto LAB_0c1bb20c;
        }
        break;
      case 4:
        if (piVar15[6] == 0) {
          piVar12 = (int *)piVar15[0xe];
          if ((piVar15[0xf] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
            iVar4 = piVar12[2];
            piVar10 = (int *)piVar12[3];
            *(int **)(iVar4 + 4) = piVar10;
            *piVar10 = iVar4;
            piVar12[2] = 0;
            piVar12[3] = 0;
            puVar11 = *(uint **)(param_1 + 0x50);
            puVar11[1] = (uint)(piVar12 + 2);
            piVar12[2] = (int)puVar11;
            piVar12[3] = (int)piVar17;
            *(int **)(param_1 + 0x50) = piVar12 + 2;
            *(byte *)(piVar12 + 1) = *(byte *)(piVar12 + 1) & 0xf;
          }
          piVar12 = (int *)piVar15[2];
          if ((piVar15[3] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
            iVar4 = piVar12[2];
            piVar10 = (int *)piVar12[3];
            *(int **)(iVar4 + 4) = piVar10;
            *piVar10 = iVar4;
            piVar12[2] = 0;
            piVar12[3] = 0;
            puVar11 = *(uint **)(param_1 + 0x50);
            puVar11[1] = (uint)(piVar12 + 2);
            piVar12[2] = (int)puVar11;
            piVar12[3] = (int)piVar17;
            *(int **)(param_1 + 0x50) = piVar12 + 2;
            *(byte *)(piVar12 + 1) = *(byte *)(piVar12 + 1) & 0xf;
          }
          puVar19 = (undefined4 *)piVar15[0x17];
          uVar22 = CONCAT44(puVar19,puVar11);
          if (puVar19 != (undefined4 *)0x0) {
            puVar13 = (undefined4 *)piVar15[0x10];
            while (uVar22 = CONCAT44(puVar19,puVar11), puVar13 < puVar19) {
              while( true ) {
                puVar11 = (uint *)*puVar13;
                puVar3 = puVar13 + 1;
                puVar13 = puVar13 + 2;
                if (*puVar3 < 0xfffffffe) break;
                uVar6 = *puVar11;
                *puVar11 = uVar6 + 1;
                if (uVar6 + 1 == 1) {
                  uVar6 = puVar11[2];
                  puVar3 = (uint *)puVar11[3];
                  *(uint **)(uVar6 + 4) = puVar3;
                  *puVar3 = uVar6;
                  puVar11[2] = 0;
                  puVar11[3] = 0;
                  uVar6 = *(uint *)(param_1 + 0x50);
                  *(uint **)(uVar6 + 4) = puVar11 + 2;
                  puVar11[2] = uVar6;
                  puVar11[3] = (uint)piVar17;
                  *(uint **)(param_1 + 0x50) = puVar11 + 2;
                  *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
                }
                puVar19 = (undefined4 *)piVar15[0x17];
                uVar22 = CONCAT44(puVar19,puVar11);
                if (puVar19 <= puVar13) goto code_r0x0c1bb14c;
              }
            }
          }
        }
code_r0x0c1bb14c:
        piVar12 = (int *)piVar15[8];
        if ((piVar15[9] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar22 = (ulonglong)CONCAT14(*(byte *)(piVar12 + 1),iVar4) & 0xffffff0fffffffff;
          *(byte *)(piVar12 + 1) = *(byte *)(piVar12 + 1) & 0xf;
        }
        piVar12 = (int *)piVar15[10];
        if (0xfffffffd < (uint)piVar15[0xb]) {
          iVar4 = *piVar12 + 1;
          *piVar12 = iVar4;
          goto joined_r0x0c1bb172;
        }
        break;
      case 5:
        unaff_r8 = piVar15 + 0x36;
        for (piVar12 = (int *)piVar15[0x37]; piVar12 != unaff_r8; piVar12 = (int *)piVar12[1]) {
          unaff_r9 = piVar12[6];
          if (0 < unaff_r9) {
            iVar4 = 0;
            uVar6 = 0;
            do {
              if ((*(char *)(piVar12[5] + iVar4 + 8) == '\0') &&
                 (piVar10 = *(int **)(piVar12[5] + iVar4 + 4), piVar10 != (int *)0x0)) {
                iVar8 = *piVar10;
                *piVar10 = iVar8 + 1;
                if (iVar8 + 1 == 1) {
                  unaff_r10 = piVar10[2];
                  piVar18 = (int *)piVar10[3];
                  *(int **)(unaff_r10 + 4) = piVar18;
                  *piVar18 = unaff_r10;
                  piVar10[2] = 0;
                  piVar10[3] = 0;
                  iVar8 = *(int *)(param_1 + 0x50);
                  *(int **)(iVar8 + 4) = piVar10 + 2;
                  piVar10[2] = iVar8;
                  piVar10[3] = (int)piVar17;
                  *(int **)(param_1 + 0x50) = piVar10 + 2;
                  *(byte *)(piVar10 + 1) = *(byte *)(piVar10 + 1) & 0xf;
                }
                unaff_r9 = piVar12[6];
              }
              uVar6 = uVar6 + 1;
              iVar4 = iVar4 + 0x14;
            } while ((int)uVar6 < unaff_r9);
          }
          piVar10 = (int *)piVar12[0xe];
          if ((piVar12[0xf] + 2U < 2) && (iVar4 = *piVar10, *piVar10 = iVar4 + 1, iVar4 + 1 == 1)) {
            iVar4 = piVar10[2];
            piVar18 = (int *)piVar10[3];
            *(int **)(iVar4 + 4) = piVar18;
            *piVar18 = iVar4;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar4 = *(int *)(param_1 + 0x50);
            *(int **)(iVar4 + 4) = piVar10 + 2;
            piVar10[2] = iVar4;
            piVar10[3] = (int)piVar17;
            *(int **)(param_1 + 0x50) = piVar10 + 2;
            uVar6 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar6;
          }
          piVar10 = (int *)piVar12[0x10];
          if ((piVar12[0x11] + 2U < 2) && (iVar4 = *piVar10, *piVar10 = iVar4 + 1, iVar4 + 1 == 1))
          {
            iVar4 = piVar10[2];
            piVar18 = (int *)piVar10[3];
            *(int **)(iVar4 + 4) = piVar18;
            *piVar18 = iVar4;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar4 = *(int *)(param_1 + 0x50);
            *(int **)(iVar4 + 4) = piVar10 + 2;
            piVar10[2] = iVar4;
            piVar10[3] = (int)piVar17;
            *(int **)(param_1 + 0x50) = piVar10 + 2;
            uVar6 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar6;
          }
          piVar10 = (int *)piVar12[0x16];
          if ((piVar12[0x17] + 2U < 2) && (iVar4 = *piVar10, *piVar10 = iVar4 + 1, iVar4 + 1 == 1))
          {
            iVar4 = piVar10[2];
            piVar18 = (int *)piVar10[3];
            *(int **)(iVar4 + 4) = piVar18;
            *piVar18 = iVar4;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar4 = *(int *)(param_1 + 0x50);
            *(int **)(iVar4 + 4) = piVar10 + 2;
            piVar10[2] = iVar4;
            piVar10[3] = (int)piVar17;
            *(int **)(param_1 + 0x50) = piVar10 + 2;
            uVar6 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar6;
          }
          piVar10 = (int *)piVar12[0x18];
          if ((piVar12[0x19] + 2U < 2) && (iVar4 = *piVar10, *piVar10 = iVar4 + 1, iVar4 + 1 == 1))
          {
            iVar4 = piVar10[2];
            piVar18 = (int *)piVar10[3];
            *(int **)(iVar4 + 4) = piVar18;
            *piVar18 = iVar4;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar4 = *(int *)(param_1 + 0x50);
            *(int **)(iVar4 + 4) = piVar10 + 2;
            piVar10[2] = iVar4;
            piVar10[3] = (int)piVar17;
            *(int **)(param_1 + 0x50) = piVar10 + 2;
            uVar6 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar6;
          }
        }
        piVar12 = (int *)piVar15[0x2e];
        if ((piVar15[0x2f] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x30];
        if ((piVar15[0x31] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x2a];
        if ((piVar15[0x2b] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x2c];
        if ((piVar15[0x2d] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x28];
        if ((piVar15[0x29] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x14];
        if ((piVar15[0x15] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x16];
        if ((piVar15[0x17] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x18];
        if ((piVar15[0x19] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x1a];
        if ((piVar15[0x1b] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x1c];
        if ((piVar15[0x1d] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x1e];
        if ((piVar15[0x1f] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x20];
        if ((piVar15[0x21] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x22];
        if ((piVar15[0x23] + 2U < 2) && (iVar4 = *piVar12, *piVar12 = iVar4 + 1, iVar4 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        iVar4 = *(int *)(param_1 + 0x40);
        if (0 < iVar4) {
          iVar8 = 0;
          do {
            uVar5 = *(uint *)(piVar15[8] + iVar8 * 8 + 4);
            puVar11 = *(uint **)(piVar15[8] + iVar8 * 8);
            uVar6 = uVar5 + 2;
            if (0xfffffffd < uVar5) {
              uVar6 = *puVar11 + 1;
              *puVar11 = uVar6;
              if (uVar6 == 1) {
                uVar6 = 0;
                uVar5 = puVar11[2];
                puVar3 = (uint *)puVar11[3];
                *(uint **)(uVar5 + 4) = puVar3;
                *puVar3 = uVar5;
                puVar11[2] = 0;
                puVar11[3] = 0;
                uVar5 = *(uint *)(param_1 + 0x50);
                *(uint **)(uVar5 + 4) = puVar11 + 2;
                puVar11[2] = uVar5;
                puVar11[3] = (uint)piVar17;
                *(uint **)(param_1 + 0x50) = puVar11 + 2;
                *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
              }
              iVar4 = *(int *)(param_1 + 0x40);
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar4);
        }
        piVar12 = (int *)piVar15[0x24];
        if ((piVar15[0x25] + 2U < 2) && (iVar8 = *piVar12, *piVar12 = iVar8 + 1, iVar8 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x26];
        if ((piVar15[0x27] + 2U < 2) && (iVar8 = *piVar12, *piVar12 = iVar8 + 1, iVar8 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x12];
        if ((piVar15[0x13] + 2U < 2) && (iVar8 = *piVar12, *piVar12 = iVar8 + 1, iVar8 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0xe];
        if ((piVar15[0xf] + 2U < 2) && (iVar8 = *piVar12, *piVar12 = iVar8 + 1, iVar8 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0x10];
        if ((piVar15[0x11] + 2U < 2) && (iVar8 = *piVar12, *piVar12 = iVar8 + 1, iVar8 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[0xc];
        if ((piVar15[0xd] + 2U < 2) && (iVar8 = *piVar12, *piVar12 = iVar8 + 1, iVar8 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        piVar12 = (int *)piVar15[10];
        if ((piVar15[0xb] + 2U < 2) && (iVar8 = *piVar12, *piVar12 = iVar8 + 1, iVar8 + 1 == 1)) {
          iVar4 = piVar12[2];
          piVar10 = (int *)piVar12[3];
          *(int **)(iVar4 + 4) = piVar10;
          *piVar10 = iVar4;
          piVar12[2] = 0;
          piVar12[3] = 0;
          iVar4 = *(int *)(param_1 + 0x50);
          *(int **)(iVar4 + 4) = piVar12 + 2;
          piVar12[2] = iVar4;
          piVar12[3] = (int)piVar17;
          *(int **)(param_1 + 0x50) = piVar12 + 2;
          uVar6 = *(byte *)(piVar12 + 1) & 0xffffff0f;
          *(char *)(piVar12 + 1) = (char)uVar6;
        }
        uVar22 = CONCAT44(uVar6,iVar4);
        piVar12 = (int *)piVar15[7];
        goto joined_r0x0c1bb20a;
      default:
        goto LAB_0c1bbdc4;
      }
      while( true ) {
        piVar15 = (int *)piVar15[1];
        uVar2 = uVar22;
        if (piVar15 == piVar17) goto LAB_0c1bb1a0;
        if (0 < piVar15[-2]) break;
LAB_0c1bb226:
        FUN_0c124180(0x2cb3a3ec,0x172f,0);
        uVar6 = extraout_r1;
code_r0x0c1bb232:
        iVar4 = piVar15[0xc];
        if (0 < iVar4) {
          iVar8 = 0;
          do {
            uVar5 = *(uint *)(piVar15[0xb] + iVar8 * 8 + 4);
            puVar11 = *(uint **)(piVar15[0xb] + iVar8 * 8);
            uVar6 = uVar5 + 2;
            if (0xfffffffd < uVar5) {
              uVar6 = *puVar11 + 1;
              *puVar11 = uVar6;
              if (uVar6 == 1) {
                uVar6 = 0;
                uVar5 = puVar11[2];
                puVar3 = (uint *)puVar11[3];
                *(uint **)(uVar5 + 4) = puVar3;
                *puVar3 = uVar5;
                puVar11[2] = 0;
                puVar11[3] = 0;
                uVar5 = *(uint *)(param_1 + 0x50);
                *(uint **)(uVar5 + 4) = puVar11 + 2;
                puVar11[2] = uVar5;
                puVar11[3] = (uint)piVar17;
                *(uint **)(param_1 + 0x50) = puVar11 + 2;
                *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
              }
              iVar4 = piVar15[0xc];
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar4);
        }
        uVar22 = CONCAT44(uVar6,iVar4);
        piVar12 = (int *)piVar15[10];
joined_r0x0c1bb20a:
        if (piVar12 != (int *)0x0) {
LAB_0c1bb20c:
          iVar4 = *piVar12 + 1;
          *piVar12 = iVar4;
joined_r0x0c1bb172:
          if (iVar4 == 1) {
            iVar4 = piVar12[2];
            piVar10 = (int *)piVar12[3];
            *(int **)(iVar4 + 4) = piVar10;
            *piVar10 = iVar4;
            piVar12[2] = 0;
            piVar12[3] = 0;
            iVar4 = *(int *)(param_1 + 0x50);
            *(int **)(iVar4 + 4) = piVar12 + 2;
            piVar12[2] = iVar4;
            piVar12[3] = (int)piVar17;
            *(int **)(param_1 + 0x50) = piVar12 + 2;
            bVar1 = *(byte *)(piVar12 + 1);
            uVar2 = (ulonglong)CONCAT14(bVar1,iVar4) & 0xffffff0fffffffff;
            uVar22 = (ulonglong)CONCAT14(bVar1,iVar4) & 0xffffff0fffffffff;
            *(byte *)(piVar12 + 1) = bVar1 & 0xf;
            piVar15 = (int *)piVar15[1];
            goto joined_r0x0c1bae72;
          }
        }
      }
    } while( true );
  }
LAB_0c1bb1a0:
  uVar22 = uVar2;
  piVar17 = *(int **)(param_1 + 100);
  piVar15 = (int *)(param_1 + 0x60);
  if (piVar17 == piVar15) goto LAB_0c1bb7b6;
LAB_0c1bb1ac:
  uVar6 = (uint)(uVar22 >> 0x20);
  switch(*(byte *)(piVar17 + -1) & 0xf) {
  case 0:
    unaff_r8 = (int *)piVar17[2];
    piVar12 = unaff_r8 + 0xc;
    *unaff_r8 = *unaff_r8 + 1;
    iVar4 = unaff_r8[8];
    if (0 < iVar4) {
      iVar8 = 0;
code_r0x0c1bb900:
      do {
        uVar6 = piVar12[1];
        if (uVar6 != 0) {
          iVar9 = piVar17[3];
          unaff_r10 = iVar8 * 8;
          unaff_r9 = iVar9 + iVar8 * 8;
          if (*(byte *)((int)piVar12 + 3) < 0x40) {
            puVar11 = *(uint **)(iVar9 + iVar8 * 8);
            uVar6 = *(uint *)(unaff_r9 + 4) + 2;
            if (0xfffffffd < *(uint *)(unaff_r9 + 4)) {
              uVar6 = *puVar11 + 1;
              *puVar11 = uVar6;
code_r0x0c1bb936:
              iVar4 = unaff_r8[8];
              iVar8 = iVar8 + 1;
              piVar12 = piVar12 + 2;
              if (iVar4 <= iVar8) break;
              goto code_r0x0c1bb900;
            }
          }
          else {
            uVar6 = *(byte *)((int)piVar12 + 3) >> 2 & 0x30;
            if (uVar6 == 0x10) {
              puVar11 = *(uint **)(iVar9 + unaff_r10);
              if (puVar11 != (uint *)0x0) {
                uVar6 = *puVar11 + 1;
                *puVar11 = uVar6;
              }
              puVar11 = *(uint **)(unaff_r9 + 4);
              if (puVar11 == (uint *)0x0) goto code_r0x0c1bb936;
code_r0x0c1bb992:
              uVar6 = *puVar11 + 1;
              *puVar11 = uVar6;
              iVar4 = unaff_r8[8];
            }
            else if (uVar6 == 0x20) {
              uVar6 = **(uint **)(iVar9 + unaff_r10) + 1;
              **(uint **)(iVar9 + unaff_r10) = uVar6;
              iVar4 = unaff_r8[8];
            }
            else if (uVar6 == 0x30) {
              puVar11 = (uint *)(*(uint *)(iVar9 + unaff_r10) & 0xfffffffc);
              goto code_r0x0c1bb992;
            }
          }
        }
        iVar8 = iVar8 + 1;
        piVar12 = piVar12 + 2;
      } while (iVar8 < iVar4);
    }
    uVar22 = CONCAT44(uVar6,iVar4);
    if (*(ushort *)((int)piVar17 + -2) != 1) {
      pcVar7 = *(code **)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)piVar17 + -2) * 0x18 +
                         0xc);
      uVar22 = CONCAT44(pcVar7,iVar4);
      if (pcVar7 != (code *)0x0) {
        uVar22 = (*pcVar7)(param_1,pcVar7,piVar17 + -2,0xffffffff);
      }
    }
    break;
  case 1:
    iVar4 = piVar17[0xc];
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        while( true ) {
          uVar6 = *(uint *)(piVar17[0xb] + iVar8 * 8 + 4);
          piVar12 = *(int **)(piVar17[0xb] + iVar8 * 8);
          iVar9 = uVar6 + 2;
          uVar22 = CONCAT44(iVar9,piVar12);
          if (0xfffffffd < uVar6) break;
          iVar8 = iVar8 + 1;
          uVar22 = CONCAT44(iVar9,piVar12);
          if (iVar4 <= iVar8) goto code_r0x0c1bb8be;
        }
        iVar8 = iVar8 + 1;
        *piVar12 = *piVar12 + 1;
        iVar4 = piVar17[0xc];
      } while (iVar8 < iVar4);
    }
code_r0x0c1bb8be:
    piVar12 = (int *)piVar17[10];
    goto joined_r0x0c1bb9b6;
  case 2:
    piVar12 = (int *)piVar17[9];
joined_r0x0c1bb9b6:
    if (piVar12 != (int *)0x0) {
code_r0x0c1bb878:
      *piVar12 = *piVar12 + 1;
    }
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)((int)piVar17 + -3) << 0x1f)) {
      piVar12 = (int *)piVar17[6];
      goto joined_r0x0c1bb9b6;
    }
    piVar12 = *(int **)piVar17[2];
    if (0xfffffffd < (uint)((int *)piVar17[2])[1]) goto code_r0x0c1bb878;
    break;
  case 4:
    goto code_r0x0c1bb7fc;
  case 5:
    unaff_r8 = piVar17 + 0x36;
    for (piVar12 = (int *)piVar17[0x37]; unaff_r8 != piVar12; piVar12 = (int *)piVar12[1]) {
      while( true ) {
        iVar4 = piVar12[6];
        if (0 < iVar4) {
          iVar8 = 0;
          uVar6 = 0;
          do {
            if ((*(char *)(piVar12[5] + iVar8 + 8) == '\0') &&
               (piVar10 = *(int **)(piVar12[5] + iVar8 + 4), piVar10 != (int *)0x0)) {
              *piVar10 = *piVar10 + 1;
              iVar4 = piVar12[6];
            }
            uVar6 = uVar6 + 1;
            iVar8 = iVar8 + 0x14;
          } while ((int)uVar6 < iVar4);
        }
        if (0xfffffffd < (uint)piVar12[0xf]) {
          *(int *)piVar12[0xe] = *(int *)piVar12[0xe] + 1;
        }
        if (0xfffffffd < (uint)piVar12[0x11]) {
          *(int *)piVar12[0x10] = *(int *)piVar12[0x10] + 1;
        }
        if (0xfffffffd < (uint)piVar12[0x17]) {
          *(int *)piVar12[0x16] = *(int *)piVar12[0x16] + 1;
        }
        if ((uint)piVar12[0x19] < 0xfffffffe) break;
        *(int *)piVar12[0x18] = *(int *)piVar12[0x18] + 1;
        piVar12 = (int *)piVar12[1];
        if (unaff_r8 == piVar12) goto code_r0x0c1bb604;
      }
    }
code_r0x0c1bb604:
    if (0xfffffffd < (uint)piVar17[0x2f]) {
      *(int *)piVar17[0x2e] = *(int *)piVar17[0x2e] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x31]) {
      *(int *)piVar17[0x30] = *(int *)piVar17[0x30] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x2b]) {
      *(int *)piVar17[0x2a] = *(int *)piVar17[0x2a] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x2d]) {
      *(int *)piVar17[0x2c] = *(int *)piVar17[0x2c] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x29]) {
      *(int *)piVar17[0x28] = *(int *)piVar17[0x28] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x15]) {
      *(int *)piVar17[0x14] = *(int *)piVar17[0x14] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x17]) {
      *(int *)piVar17[0x16] = *(int *)piVar17[0x16] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x19]) {
      *(int *)piVar17[0x18] = *(int *)piVar17[0x18] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x1b]) {
      *(int *)piVar17[0x1a] = *(int *)piVar17[0x1a] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x1d]) {
      *(int *)piVar17[0x1c] = *(int *)piVar17[0x1c] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x1f]) {
      *(int *)piVar17[0x1e] = *(int *)piVar17[0x1e] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x21]) {
      *(int *)piVar17[0x20] = *(int *)piVar17[0x20] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x23]) {
      *(int *)piVar17[0x22] = *(int *)piVar17[0x22] + 1;
    }
    iVar4 = *(int *)(param_1 + 0x40);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        while( true ) {
          uVar5 = *(uint *)(piVar17[8] + iVar8 * 8 + 4);
          piVar12 = *(int **)(piVar17[8] + iVar8 * 8);
          uVar6 = uVar5 + 2;
          if (0xfffffffd < uVar5) break;
          iVar8 = iVar8 + 1;
          if (iVar4 <= iVar8) goto code_r0x0c1bb6f0;
        }
        iVar8 = iVar8 + 1;
        *piVar12 = *piVar12 + 1;
        iVar4 = *(int *)(param_1 + 0x40);
      } while (iVar8 < iVar4);
    }
code_r0x0c1bb6f0:
    uVar22 = CONCAT44(uVar6,piVar12);
    if (piVar17[0x25] + 2U < 2) {
      *(int *)piVar17[0x24] = *(int *)piVar17[0x24] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x27]) {
      *(int *)piVar17[0x26] = *(int *)piVar17[0x26] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x13]) {
      *(int *)piVar17[0x12] = *(int *)piVar17[0x12] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0xf]) {
      *(int *)piVar17[0xe] = *(int *)piVar17[0xe] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0x11]) {
      *(int *)piVar17[0x10] = *(int *)piVar17[0x10] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0xd]) {
      *(int *)piVar17[0xc] = *(int *)piVar17[0xc] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0xb]) {
      *(int *)piVar17[10] = *(int *)piVar17[10] + 1;
    }
    piVar12 = (int *)piVar17[7];
    if (piVar12 == (int *)0x0) goto code_r0x0c1bb75c;
    goto code_r0x0c1bb878;
  default:
    goto LAB_0c1bbdc4;
  }
  while (piVar17 = (int *)piVar17[1], piVar17 == piVar15) {
LAB_0c1bb764:
    piVar17 = *(int **)(param_1 + 100);
    *(undefined1 *)(param_1 + 0x68) = 2;
    if (piVar15 != piVar17) {
      do {
        while ((1 < (*(byte *)(piVar17 + -1) & 0xf) && ((*(byte *)(piVar17 + -1) & 0xf) != 4))) {
          iVar4 = *piVar17;
          piVar12 = (int *)piVar17[1];
          *(int **)(iVar4 + 4) = piVar12;
          *piVar12 = iVar4;
          *piVar17 = 0;
          piVar17[1] = 0;
          iVar4 = *(int *)(param_1 + 0x58);
          *(int **)(iVar4 + 4) = piVar17;
          *piVar17 = iVar4;
          piVar17[1] = param_1 + 0x58;
          *(int **)(param_1 + 0x58) = piVar17;
          piVar17 = *(int **)(param_1 + 100);
          if (piVar17 == piVar15) goto LAB_0c1bb7b6;
        }
        FUN_0c1b9d48(param_1,piVar17 + -2);
        piVar17 = *(int **)(param_1 + 100);
      } while (piVar17 != piVar15);
    }
LAB_0c1bb7b6:
    piVar17 = (int *)(param_1 + 0x58);
    piVar12 = *(int **)(param_1 + 0x5c);
    *(undefined1 *)(param_1 + 0x68) = 0;
    if (piVar12 == piVar17) {
LAB_0c1bb99e:
      *(int **)(param_1 + 0x58) = piVar17;
      *(int **)(param_1 + 0x5c) = piVar17;
      return;
    }
    unaff_r8 = (int *)(param_1 + 0x10);
    piVar15 = (int *)piVar12[1];
    while( true ) {
      if (((*(byte *)(piVar12 + -1) & 0xe) != 0) && ((*(byte *)(piVar12 + -1) & 0xf) != 4)) break;
      (**(code **)(param_1 + 4))(unaff_r8,piVar12 + -2);
      bVar21 = piVar17 == piVar15;
      piVar12 = piVar15;
      piVar15 = (int *)piVar15[1];
      if (bVar21) goto LAB_0c1bb99e;
    }
    uVar22 = FUN_0c124180(0x2cb3a3ec,0x1765,0);
code_r0x0c1bb7fc:
    iVar4 = (int)(uVar22 >> 0x20);
    if (piVar17[6] == 0) {
      if (0xfffffffd < (uint)piVar17[0xf]) {
        *(int *)piVar17[0xe] = *(int *)piVar17[0xe] + 1;
      }
      if (0xfffffffd < (uint)piVar17[3]) {
        *(int *)piVar17[2] = *(int *)piVar17[2] + 1;
      }
      puVar19 = (undefined4 *)piVar17[0x17];
      uVar22 = CONCAT44(iVar4,puVar19);
      if (puVar19 != (undefined4 *)0x0) {
        puVar13 = (undefined4 *)piVar17[0x10];
        while (uVar22 = CONCAT44(iVar4,puVar19), puVar13 < puVar19) {
          while( true ) {
            piVar12 = (int *)*puVar13;
            puVar11 = puVar13 + 1;
            iVar4 = *puVar11 + 2;
            puVar13 = puVar13 + 2;
            if (*puVar11 < 0xfffffffe) break;
            iVar4 = *piVar12 + 1;
            *piVar12 = iVar4;
            puVar19 = (undefined4 *)piVar17[0x17];
            uVar22 = CONCAT44(iVar4,puVar19);
            if (puVar19 <= puVar13) goto LAB_0c1bb83e;
          }
        }
      }
    }
LAB_0c1bb83e:
    if (piVar17[9] + 2U < 2) {
      *(int *)piVar17[8] = *(int *)piVar17[8] + 1;
    }
    if (0xfffffffd < (uint)piVar17[0xb]) {
      *(int *)piVar17[10] = *(int *)piVar17[10] + 1;
    }
  }
  goto LAB_0c1bb1ac;
code_r0x0c1bb75c:
  piVar17 = (int *)piVar17[1];
  if (piVar17 == piVar15) goto LAB_0c1bb764;
  goto LAB_0c1bb1ac;
LAB_0c1bbdc4:
  iVar4 = heapcheck((int)uVar22,(int)(uVar22 >> 0x20));
  piStack_4c = piVar15;
  iStack_48 = param_1;
  piStack_44 = piVar17;
  puStack_40 = &stack0xffffffe0;
  piStack_3c = unaff_r8;
  iStack_38 = unaff_r9;
  iStack_34 = unaff_r10;
  if ((0xfffffff4 < *(uint *)(iVar4 + 0x84)) &&
     (iVar8 = **(int **)(iVar4 + 0x80) + -1, **(int **)(iVar4 + 0x80) = iVar8, iVar8 < 1)) {
    FUN_0c1b81e0();
  }
  iVar20 = iVar4 + 0xa0;
  puVar19 = (undefined4 *)(iVar4 + 0x10);
  iVar9 = *(int *)(*(int *)(iVar4 + 0xa4) + 4);
  iVar8 = *(int *)(iVar4 + 0xa4);
  while (iVar14 = iVar9, iVar8 != iVar20) {
    iVar9 = *(int *)(iVar8 + 0x10);
    if (0 < iVar9) {
      iVar16 = 0;
      puVar13 = (undefined4 *)(iVar8 + 0x10);
      do {
        piVar15 = (int *)puVar13[2];
        if (0xfffffff4 < (uint)puVar13[3]) {
          iVar9 = *piVar15 + -1;
          *piVar15 = iVar9;
          if (iVar9 < 1) {
            FUN_0c1b81e0(iVar4);
          }
          iVar9 = *(int *)(iVar8 + 0x10);
        }
        iVar16 = iVar16 + 1;
        puVar13 = puVar13 + 2;
      } while (iVar16 < iVar9);
    }
    (**(code **)(iVar4 + 4))(puVar19,iVar8);
    iVar9 = *(int *)(iVar14 + 4);
    iVar8 = iVar14;
  }
  *(int *)(iVar4 + 0xa0) = iVar20;
  *(int *)(iVar4 + 0xa4) = iVar20;
  FUN_0c1bae5c(iVar4);
  iVar9 = iVar4 + 0x50;
  for (iVar8 = *(int *)(iVar4 + 0x54); iVar8 != iVar9; iVar8 = *(int *)(iVar8 + 4)) {
    *(byte *)(iVar8 + -4) = *(byte *)(iVar8 + -4) & 0xf;
  }
  FUN_0c1b7ba4(iVar4);
  iVar8 = *(int *)(iVar4 + 0x54);
  if (iVar8 != iVar9) {
    bVar21 = false;
    do {
      if (*(int *)(iVar8 + -8) != 0) {
        if (!bVar21) {
          FUN_0c130d20(6,0x2cb3a5d4);
          FUN_0c130d20(6,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4,0x2cb3a628,0x2cb3a620,0x2cb3a618,
                       0x2cb3a610);
        }
        do {
          if ((*(byte *)(iVar8 + -4) & 0xf) == 0) {
            FUN_0c1b7808(iVar4);
            iVar8 = *(int *)(iVar8 + 4);
          }
          else {
            FUN_0c1b4634(iVar8 + -8);
            iVar8 = *(int *)(iVar8 + 4);
          }
          if (iVar8 == iVar9) goto LAB_0c1bbee4;
        } while (*(int *)(iVar8 + -8) != 0);
        bVar21 = true;
      }
      iVar8 = *(int *)(iVar8 + 4);
    } while (iVar8 != iVar9);
LAB_0c1bbee4:
    iVar8 = *(int *)(iVar4 + 0x54);
    if (iVar8 != iVar9) {
      iVar20 = 0;
      do {
        if (*(int *)(iVar8 + -8) == 0) {
          iVar20 = iVar20 + 1;
        }
        iVar8 = *(int *)(iVar8 + 4);
      } while (iVar9 != iVar8);
      if (iVar20 != 0) {
        FUN_0c130d20(6,0x2cb3a630);
      }
    }
  }
  iVar8 = *(int *)(iVar4 + 0x40);
  iVar9 = *(int *)(iVar4 + 0x44);
  if (0 < iVar8) {
    iVar20 = 0;
    do {
      while ((*(int *)(iVar9 + iVar20 * 0x18) != 0 &&
             (iVar14 = *(int *)(iVar9 + iVar20 * 0x18 + 4), 0xd3 < iVar14))) {
        piVar15 = *(int **)(*(int *)(iVar4 + 0x38) + iVar14 * 4);
        iVar8 = *piVar15 + -1;
        *piVar15 = iVar8;
        if (iVar8 < 1) {
          FUN_0c1b3ab0(iVar4);
        }
        iVar8 = *(int *)(iVar4 + 0x40);
        iVar9 = *(int *)(iVar4 + 0x44);
        iVar20 = iVar20 + 1;
        if (iVar8 <= iVar20) goto LAB_0c1bbf46;
      }
      iVar20 = iVar20 + 1;
    } while (iVar20 < iVar8);
  }
LAB_0c1bbf46:
  (**(code **)(iVar4 + 4))(puVar19);
  iVar8 = *(int *)(iVar4 + 0x2c);
  if (iVar8 < 1) {
    iVar9 = *(int *)(iVar4 + 0x38);
  }
  else {
    iVar20 = 0;
    iVar9 = *(int *)(iVar4 + 0x38);
    do {
      while (-1 < *(int *)(iVar9 + iVar20 * 4) << 0x1f) {
        (**(code **)(iVar4 + 4))(puVar19);
        iVar8 = *(int *)(iVar4 + 0x2c);
        iVar20 = iVar20 + 1;
        iVar9 = *(int *)(iVar4 + 0x38);
        if (iVar8 <= iVar20) goto LAB_0c1bbf6e;
      }
      iVar20 = iVar20 + 1;
    } while (iVar20 < iVar8);
  }
LAB_0c1bbf6e:
  (**(code **)(iVar4 + 4))(puVar19,iVar9);
  (**(code **)(iVar4 + 4))(puVar19,*(undefined4 *)(iVar4 + 0x34));
  (**(code **)(iVar4 + 4))(puVar19,*(undefined4 *)(iVar4 + 0xd4));
  uStack_60 = *puVar19;
  uStack_5c = *(undefined4 *)(iVar4 + 0x14);
  uStack_58 = *(undefined4 *)(iVar4 + 0x18);
  uStack_54 = *(undefined4 *)(iVar4 + 0x1c);
  (**(code **)(iVar4 + 4))(&uStack_60,iVar4);
  return;
}


