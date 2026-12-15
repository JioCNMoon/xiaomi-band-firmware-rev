// FUN_0c4c1b1c @ 0xc4c1b1c  (thumb)

void FUN_0c4c1b1c(int param_1)

{
  ulonglong uVar1;
  uint *puVar2;
  int iVar3;
  uint extraout_r1;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  uint *puVar11;
  byte bVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int *unaff_r8;
  int *piVar19;
  undefined4 *puVar20;
  int unaff_r9;
  int iVar21;
  int unaff_r10;
  bool bVar22;
  ulonglong uVar23;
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
  
  uVar23 = FUN_0c214344();
  piVar16 = *(int **)(param_1 + 0x54);
  piVar18 = (int *)(param_1 + 0x50);
  uVar1 = uVar23;
joined_r0x0c21770e:
  if (piVar16 != piVar18) {
    if (piVar16[-2] < 1) goto LAB_0c217ac2;
    do {
      uVar5 = (uint)(uVar23 >> 0x20);
      puVar11 = (uint *)uVar23;
      bVar12 = *(byte *)(piVar16 + -1);
      *(byte *)(piVar16 + -1) = bVar12 & 0xf;
      switch(bVar12 & 0xf) {
      case 0:
        unaff_r8 = (int *)piVar16[2];
        iVar3 = *unaff_r8;
        *unaff_r8 = iVar3 + 1;
        if (iVar3 + 1 == 1) {
          iVar3 = unaff_r8[2];
          piVar13 = (int *)unaff_r8[3];
          *(int **)(iVar3 + 4) = piVar13;
          *piVar13 = iVar3;
          unaff_r8[2] = 0;
          unaff_r8[3] = 0;
          uVar5 = *(uint *)(param_1 + 0x50);
          *(int **)(uVar5 + 4) = unaff_r8 + 2;
          unaff_r8[2] = uVar5;
          unaff_r8[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = unaff_r8 + 2;
          *(byte *)(unaff_r8 + 1) = *(byte *)(unaff_r8 + 1) & 0xf;
        }
        iVar3 = unaff_r8[8];
        piVar13 = unaff_r8 + 0xc;
        if (0 < iVar3) {
          iVar7 = 0;
          do {
            while (uVar5 = piVar13[1], uVar5 != 0) {
              puVar11 = (uint *)(uint)*(byte *)((int)piVar13 + 3);
              iVar8 = piVar16[3];
              unaff_r10 = iVar7 * 8;
              unaff_r9 = iVar8 + iVar7 * 8;
              if (puVar11 < (uint *)0x40) {
                puVar11 = *(uint **)(iVar8 + iVar7 * 8);
                uVar5 = *(uint *)(unaff_r9 + 4) + 2;
                if (*(uint *)(unaff_r9 + 4) < 0xfffffffe) break;
code_r0x0c217bc4:
                uVar5 = *puVar11 + 1;
                *puVar11 = uVar5;
joined_r0x0c217cde:
                if (uVar5 == 1) {
                  uVar4 = puVar11[2];
                  puVar2 = (uint *)puVar11[3];
                  uVar5 = 0;
                  *(uint **)(uVar4 + 4) = puVar2;
                  *puVar2 = uVar4;
                  puVar11[2] = 0;
                  puVar11[3] = 0;
                  uVar4 = *(uint *)(param_1 + 0x50);
                  *(uint **)(uVar4 + 4) = puVar11 + 2;
                  puVar11[2] = uVar4;
                  puVar11[3] = (uint)piVar18;
                  *(uint **)(param_1 + 0x50) = puVar11 + 2;
                  *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
                }
              }
              else {
                uVar5 = *(byte *)((int)piVar13 + 3) >> 2 & 0x30;
                if (uVar5 != 0x10) {
                  if (uVar5 == 0x20) {
                    puVar11 = *(uint **)(iVar8 + unaff_r10);
                  }
                  else {
                    if (uVar5 != 0x30) break;
                    puVar11 = (uint *)(*(uint *)(iVar8 + unaff_r10) & 0xfffffffc);
                  }
                  goto code_r0x0c217bc4;
                }
                puVar11 = *(uint **)(iVar8 + unaff_r10);
                if (puVar11 == (uint *)0x0) {
code_r0x0c217ccc:
                  puVar11 = *(uint **)(unaff_r9 + 4);
                }
                else {
                  uVar5 = *puVar11 + 1;
                  *puVar11 = uVar5;
                  if (uVar5 != 1) goto code_r0x0c217ccc;
                  uVar5 = 0;
                  uVar4 = puVar11[2];
                  puVar2 = (uint *)puVar11[3];
                  *(uint **)(uVar4 + 4) = puVar2;
                  *puVar2 = uVar4;
                  puVar11[2] = 0;
                  puVar11[3] = 0;
                  uVar4 = *(uint *)(param_1 + 0x50);
                  *(uint **)(uVar4 + 4) = puVar11 + 2;
                  puVar11[2] = uVar4;
                  puVar11[3] = (uint)piVar18;
                  *(uint **)(param_1 + 0x50) = puVar11 + 2;
                  *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
                  puVar11 = *(uint **)(unaff_r9 + 4);
                }
                if (puVar11 != (uint *)0x0) {
                  uVar5 = *puVar11 + 1;
                  *puVar11 = uVar5;
                  goto joined_r0x0c217cde;
                }
              }
              iVar3 = unaff_r8[8];
              iVar7 = iVar7 + 1;
              piVar13 = piVar13 + 2;
              if (iVar3 <= iVar7) goto code_r0x0c217bde;
            }
            iVar7 = iVar7 + 1;
            piVar13 = piVar13 + 2;
          } while (iVar7 < iVar3);
        }
code_r0x0c217bde:
        uVar23 = CONCAT44(uVar5,puVar11);
        if (*(ushort *)((int)piVar16 + -2) != 1) {
          pcVar6 = *(code **)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)piVar16 + -2) * 0x18
                             + 0xc);
          uVar23 = CONCAT44(pcVar6,puVar11);
          if (pcVar6 != (code *)0x0) {
            uVar23 = (*pcVar6)(param_1,pcVar6,piVar16 + -2,0xffffffff);
          }
        }
        break;
      case 1:
        goto code_r0x0c217ace;
      case 2:
        piVar13 = (int *)piVar16[9];
        goto joined_r0x0c217aa6;
      case 3:
        uVar5 = *(byte *)((int)piVar16 + -3) & 1;
        if ((*(byte *)((int)piVar16 + -3) & 1) == 0) {
          piVar13 = (int *)piVar16[6];
          if (piVar13 != (int *)0x0) {
            iVar3 = *piVar13 + 1;
            uVar23 = CONCAT44(iVar3,puVar11);
            *piVar13 = iVar3;
            if (iVar3 == 1) {
              iVar3 = piVar13[2];
              piVar10 = (int *)piVar13[3];
              *(int **)(iVar3 + 4) = piVar10;
              *piVar10 = iVar3;
              piVar13[2] = uVar5;
              piVar13[3] = uVar5;
              iVar3 = *(int *)(param_1 + 0x50);
              *(int **)(iVar3 + 4) = piVar13 + 2;
              piVar13[2] = iVar3;
              piVar13[3] = (int)piVar18;
              *(int **)(param_1 + 0x50) = piVar13 + 2;
              uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f | uVar5 << 4;
              uVar23 = CONCAT44(uVar5,iVar3);
              *(char *)(piVar13 + 1) = (char)uVar5;
            }
          }
        }
        else {
          piVar13 = *(int **)piVar16[2];
          if (0xfffffffd < (uint)((int *)piVar16[2])[1]) goto LAB_0c217aa8;
        }
        break;
      case 4:
        if (piVar16[6] == 0) {
          piVar13 = (int *)piVar16[0xe];
          if ((piVar16[0xf] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
            iVar3 = piVar13[2];
            piVar10 = (int *)piVar13[3];
            *(int **)(iVar3 + 4) = piVar10;
            *piVar10 = iVar3;
            piVar13[2] = 0;
            piVar13[3] = 0;
            puVar11 = *(uint **)(param_1 + 0x50);
            puVar11[1] = (uint)(piVar13 + 2);
            piVar13[2] = (int)puVar11;
            piVar13[3] = (int)piVar18;
            *(int **)(param_1 + 0x50) = piVar13 + 2;
            *(byte *)(piVar13 + 1) = *(byte *)(piVar13 + 1) & 0xf;
          }
          piVar13 = (int *)piVar16[2];
          if ((piVar16[3] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
            iVar3 = piVar13[2];
            piVar10 = (int *)piVar13[3];
            *(int **)(iVar3 + 4) = piVar10;
            *piVar10 = iVar3;
            piVar13[2] = 0;
            piVar13[3] = 0;
            puVar11 = *(uint **)(param_1 + 0x50);
            puVar11[1] = (uint)(piVar13 + 2);
            piVar13[2] = (int)puVar11;
            piVar13[3] = (int)piVar18;
            *(int **)(param_1 + 0x50) = piVar13 + 2;
            *(byte *)(piVar13 + 1) = *(byte *)(piVar13 + 1) & 0xf;
          }
          puVar20 = (undefined4 *)piVar16[0x17];
          uVar23 = CONCAT44(puVar20,puVar11);
          if (puVar20 != (undefined4 *)0x0) {
            puVar14 = (undefined4 *)piVar16[0x10];
            while (uVar23 = CONCAT44(puVar20,puVar11), puVar14 < puVar20) {
              while( true ) {
                puVar11 = (uint *)*puVar14;
                puVar2 = puVar14 + 1;
                puVar14 = puVar14 + 2;
                if (*puVar2 < 0xfffffffe) break;
                uVar5 = *puVar11;
                *puVar11 = uVar5 + 1;
                if (uVar5 + 1 == 1) {
                  uVar5 = puVar11[2];
                  puVar2 = (uint *)puVar11[3];
                  *(uint **)(uVar5 + 4) = puVar2;
                  *puVar2 = uVar5;
                  puVar11[2] = 0;
                  puVar11[3] = 0;
                  uVar5 = *(uint *)(param_1 + 0x50);
                  *(uint **)(uVar5 + 4) = puVar11 + 2;
                  puVar11[2] = uVar5;
                  puVar11[3] = (uint)piVar18;
                  *(uint **)(param_1 + 0x50) = puVar11 + 2;
                  *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
                }
                puVar20 = (undefined4 *)piVar16[0x17];
                uVar23 = CONCAT44(puVar20,puVar11);
                if (puVar20 <= puVar14) goto code_r0x0c2179e8;
              }
            }
          }
        }
code_r0x0c2179e8:
        piVar13 = (int *)piVar16[8];
        if ((piVar16[9] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar23 = (ulonglong)CONCAT14(*(byte *)(piVar13 + 1),iVar3) & 0xffffff0fffffffff;
          *(byte *)(piVar13 + 1) = *(byte *)(piVar13 + 1) & 0xf;
        }
        piVar13 = (int *)piVar16[10];
        if (0xfffffffd < (uint)piVar16[0xb]) {
          iVar3 = *piVar13 + 1;
          *piVar13 = iVar3;
          goto joined_r0x0c217a0e;
        }
        break;
      case 5:
        unaff_r8 = piVar16 + 0x36;
        for (piVar13 = (int *)piVar16[0x37]; piVar13 != unaff_r8; piVar13 = (int *)piVar13[1]) {
          unaff_r9 = piVar13[6];
          if (0 < unaff_r9) {
            iVar3 = 0;
            uVar5 = 0;
            do {
              if ((*(char *)(piVar13[5] + iVar3 + 8) == '\0') &&
                 (piVar10 = *(int **)(piVar13[5] + iVar3 + 4), piVar10 != (int *)0x0)) {
                iVar7 = *piVar10;
                *piVar10 = iVar7 + 1;
                if (iVar7 + 1 == 1) {
                  unaff_r10 = piVar10[2];
                  piVar19 = (int *)piVar10[3];
                  *(int **)(unaff_r10 + 4) = piVar19;
                  *piVar19 = unaff_r10;
                  piVar10[2] = 0;
                  piVar10[3] = 0;
                  iVar7 = *(int *)(param_1 + 0x50);
                  *(int **)(iVar7 + 4) = piVar10 + 2;
                  piVar10[2] = iVar7;
                  piVar10[3] = (int)piVar18;
                  *(int **)(param_1 + 0x50) = piVar10 + 2;
                  *(byte *)(piVar10 + 1) = *(byte *)(piVar10 + 1) & 0xf;
                }
                unaff_r9 = piVar13[6];
              }
              uVar5 = uVar5 + 1;
              iVar3 = iVar3 + 0x14;
            } while ((int)uVar5 < unaff_r9);
          }
          piVar10 = (int *)piVar13[0xe];
          if ((piVar13[0xf] + 2U < 2) && (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
            iVar3 = piVar10[2];
            piVar19 = (int *)piVar10[3];
            *(int **)(iVar3 + 4) = piVar19;
            *piVar19 = iVar3;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar3 = *(int *)(param_1 + 0x50);
            *(int **)(iVar3 + 4) = piVar10 + 2;
            piVar10[2] = iVar3;
            piVar10[3] = (int)piVar18;
            *(int **)(param_1 + 0x50) = piVar10 + 2;
            uVar5 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar5;
          }
          piVar10 = (int *)piVar13[0x10];
          if ((piVar13[0x11] + 2U < 2) && (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1))
          {
            iVar3 = piVar10[2];
            piVar19 = (int *)piVar10[3];
            *(int **)(iVar3 + 4) = piVar19;
            *piVar19 = iVar3;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar3 = *(int *)(param_1 + 0x50);
            *(int **)(iVar3 + 4) = piVar10 + 2;
            piVar10[2] = iVar3;
            piVar10[3] = (int)piVar18;
            *(int **)(param_1 + 0x50) = piVar10 + 2;
            uVar5 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar5;
          }
          piVar10 = (int *)piVar13[0x16];
          if ((piVar13[0x17] + 2U < 2) && (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1))
          {
            iVar3 = piVar10[2];
            piVar19 = (int *)piVar10[3];
            *(int **)(iVar3 + 4) = piVar19;
            *piVar19 = iVar3;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar3 = *(int *)(param_1 + 0x50);
            *(int **)(iVar3 + 4) = piVar10 + 2;
            piVar10[2] = iVar3;
            piVar10[3] = (int)piVar18;
            *(int **)(param_1 + 0x50) = piVar10 + 2;
            uVar5 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar5;
          }
          piVar10 = (int *)piVar13[0x18];
          if ((piVar13[0x19] + 2U < 2) && (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1))
          {
            iVar3 = piVar10[2];
            piVar19 = (int *)piVar10[3];
            *(int **)(iVar3 + 4) = piVar19;
            *piVar19 = iVar3;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar3 = *(int *)(param_1 + 0x50);
            *(int **)(iVar3 + 4) = piVar10 + 2;
            piVar10[2] = iVar3;
            piVar10[3] = (int)piVar18;
            *(int **)(param_1 + 0x50) = piVar10 + 2;
            uVar5 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)uVar5;
          }
        }
        piVar13 = (int *)piVar16[0x2e];
        if ((piVar16[0x2f] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x30];
        if ((piVar16[0x31] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x2a];
        if ((piVar16[0x2b] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x2c];
        if ((piVar16[0x2d] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x28];
        if ((piVar16[0x29] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x14];
        if ((piVar16[0x15] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x16];
        if ((piVar16[0x17] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x18];
        if ((piVar16[0x19] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x1a];
        if ((piVar16[0x1b] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x1c];
        if ((piVar16[0x1d] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x1e];
        if ((piVar16[0x1f] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x20];
        if ((piVar16[0x21] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x22];
        if ((piVar16[0x23] + 2U < 2) && (iVar3 = *piVar13, *piVar13 = iVar3 + 1, iVar3 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        iVar3 = *(int *)(param_1 + 0x40);
        if (0 < iVar3) {
          iVar7 = 0;
          do {
            uVar4 = *(uint *)(piVar16[8] + iVar7 * 8 + 4);
            puVar11 = *(uint **)(piVar16[8] + iVar7 * 8);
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
                uVar4 = *(uint *)(param_1 + 0x50);
                *(uint **)(uVar4 + 4) = puVar11 + 2;
                puVar11[2] = uVar4;
                puVar11[3] = (uint)piVar18;
                *(uint **)(param_1 + 0x50) = puVar11 + 2;
                *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
              }
              iVar3 = *(int *)(param_1 + 0x40);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar3);
        }
        piVar13 = (int *)piVar16[0x24];
        if ((piVar16[0x25] + 2U < 2) && (iVar7 = *piVar13, *piVar13 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x26];
        if ((piVar16[0x27] + 2U < 2) && (iVar7 = *piVar13, *piVar13 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x12];
        if ((piVar16[0x13] + 2U < 2) && (iVar7 = *piVar13, *piVar13 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0xe];
        if ((piVar16[0xf] + 2U < 2) && (iVar7 = *piVar13, *piVar13 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0x10];
        if ((piVar16[0x11] + 2U < 2) && (iVar7 = *piVar13, *piVar13 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[0xc];
        if ((piVar16[0xd] + 2U < 2) && (iVar7 = *piVar13, *piVar13 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        piVar13 = (int *)piVar16[10];
        if ((piVar16[0xb] + 2U < 2) && (iVar7 = *piVar13, *piVar13 = iVar7 + 1, iVar7 + 1 == 1)) {
          iVar3 = piVar13[2];
          piVar10 = (int *)piVar13[3];
          *(int **)(iVar3 + 4) = piVar10;
          *piVar10 = iVar3;
          piVar13[2] = 0;
          piVar13[3] = 0;
          iVar3 = *(int *)(param_1 + 0x50);
          *(int **)(iVar3 + 4) = piVar13 + 2;
          piVar13[2] = iVar3;
          piVar13[3] = (int)piVar18;
          *(int **)(param_1 + 0x50) = piVar13 + 2;
          uVar5 = *(byte *)(piVar13 + 1) & 0xffffff0f;
          *(char *)(piVar13 + 1) = (char)uVar5;
        }
        uVar23 = CONCAT44(uVar5,iVar3);
        piVar13 = (int *)piVar16[7];
        goto joined_r0x0c217aa6;
      default:
        goto LAB_0c218660;
      }
      while( true ) {
        piVar16 = (int *)piVar16[1];
        uVar1 = uVar23;
        if (piVar16 == piVar18) goto LAB_0c217a3c;
        if (0 < piVar16[-2]) break;
LAB_0c217ac2:
        FUN_0ca3dfe4(0x2cbe1774,0x1713,0);
        uVar5 = extraout_r1;
code_r0x0c217ace:
        iVar3 = piVar16[0xc];
        if (0 < iVar3) {
          iVar7 = 0;
          do {
            uVar4 = *(uint *)(piVar16[0xb] + iVar7 * 8 + 4);
            puVar11 = *(uint **)(piVar16[0xb] + iVar7 * 8);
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
                uVar4 = *(uint *)(param_1 + 0x50);
                *(uint **)(uVar4 + 4) = puVar11 + 2;
                puVar11[2] = uVar4;
                puVar11[3] = (uint)piVar18;
                *(uint **)(param_1 + 0x50) = puVar11 + 2;
                *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf;
              }
              iVar3 = piVar16[0xc];
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar3);
        }
        uVar23 = CONCAT44(uVar5,iVar3);
        piVar13 = (int *)piVar16[10];
joined_r0x0c217aa6:
        if (piVar13 != (int *)0x0) {
LAB_0c217aa8:
          iVar3 = *piVar13 + 1;
          *piVar13 = iVar3;
joined_r0x0c217a0e:
          if (iVar3 == 1) {
            iVar3 = piVar13[2];
            piVar10 = (int *)piVar13[3];
            *(int **)(iVar3 + 4) = piVar10;
            *piVar10 = iVar3;
            piVar13[2] = 0;
            piVar13[3] = 0;
            iVar3 = *(int *)(param_1 + 0x50);
            *(int **)(iVar3 + 4) = piVar13 + 2;
            piVar13[2] = iVar3;
            piVar13[3] = (int)piVar18;
            *(int **)(param_1 + 0x50) = piVar13 + 2;
            bVar12 = *(byte *)(piVar13 + 1);
            uVar1 = (ulonglong)CONCAT14(bVar12,iVar3) & 0xffffff0fffffffff;
            uVar23 = (ulonglong)CONCAT14(bVar12,iVar3) & 0xffffff0fffffffff;
            *(byte *)(piVar13 + 1) = bVar12 & 0xf;
            piVar16 = (int *)piVar16[1];
            goto joined_r0x0c21770e;
          }
        }
      }
    } while( true );
  }
LAB_0c217a3c:
  uVar23 = uVar1;
  piVar18 = *(int **)(param_1 + 100);
  piVar16 = (int *)(param_1 + 0x60);
  if (piVar18 == piVar16) goto LAB_0c218052;
LAB_0c217a48:
  uVar5 = (uint)(uVar23 >> 0x20);
  switch(*(byte *)(piVar18 + -1) & 0xf) {
  case 0:
    unaff_r8 = (int *)piVar18[2];
    piVar13 = unaff_r8 + 0xc;
    *unaff_r8 = *unaff_r8 + 1;
    iVar3 = unaff_r8[8];
    if (0 < iVar3) {
      iVar7 = 0;
code_r0x0c21819c:
      do {
        uVar5 = piVar13[1];
        if (uVar5 != 0) {
          iVar8 = piVar18[3];
          unaff_r10 = iVar7 * 8;
          unaff_r9 = iVar8 + iVar7 * 8;
          if (*(byte *)((int)piVar13 + 3) < 0x40) {
            puVar11 = *(uint **)(iVar8 + iVar7 * 8);
            uVar5 = *(uint *)(unaff_r9 + 4) + 2;
            if (0xfffffffd < *(uint *)(unaff_r9 + 4)) {
              uVar5 = *puVar11 + 1;
              *puVar11 = uVar5;
code_r0x0c2181d2:
              iVar3 = unaff_r8[8];
              iVar7 = iVar7 + 1;
              piVar13 = piVar13 + 2;
              if (iVar3 <= iVar7) break;
              goto code_r0x0c21819c;
            }
          }
          else {
            uVar5 = *(byte *)((int)piVar13 + 3) >> 2 & 0x30;
            if (uVar5 == 0x10) {
              puVar11 = *(uint **)(iVar8 + unaff_r10);
              if (puVar11 != (uint *)0x0) {
                uVar5 = *puVar11 + 1;
                *puVar11 = uVar5;
              }
              puVar11 = *(uint **)(unaff_r9 + 4);
              if (puVar11 == (uint *)0x0) goto code_r0x0c2181d2;
code_r0x0c21822e:
              uVar5 = *puVar11 + 1;
              *puVar11 = uVar5;
              iVar3 = unaff_r8[8];
            }
            else if (uVar5 == 0x20) {
              uVar5 = **(uint **)(iVar8 + unaff_r10) + 1;
              **(uint **)(iVar8 + unaff_r10) = uVar5;
              iVar3 = unaff_r8[8];
            }
            else if (uVar5 == 0x30) {
              puVar11 = (uint *)(*(uint *)(iVar8 + unaff_r10) & 0xfffffffc);
              goto code_r0x0c21822e;
            }
          }
        }
        iVar7 = iVar7 + 1;
        piVar13 = piVar13 + 2;
      } while (iVar7 < iVar3);
    }
    uVar23 = CONCAT44(uVar5,iVar3);
    if (*(ushort *)((int)piVar18 + -2) != 1) {
      pcVar6 = *(code **)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)piVar18 + -2) * 0x18 +
                         0xc);
      uVar23 = CONCAT44(pcVar6,iVar3);
      if (pcVar6 != (code *)0x0) {
        uVar23 = (*pcVar6)(param_1,pcVar6,piVar18 + -2,0xffffffff);
      }
    }
    break;
  case 1:
    iVar3 = piVar18[0xc];
    if (0 < iVar3) {
      iVar7 = 0;
      do {
        while( true ) {
          uVar5 = *(uint *)(piVar18[0xb] + iVar7 * 8 + 4);
          piVar13 = *(int **)(piVar18[0xb] + iVar7 * 8);
          iVar8 = uVar5 + 2;
          uVar23 = CONCAT44(iVar8,piVar13);
          if (0xfffffffd < uVar5) break;
          iVar7 = iVar7 + 1;
          uVar23 = CONCAT44(iVar8,piVar13);
          if (iVar3 <= iVar7) goto code_r0x0c21815a;
        }
        iVar7 = iVar7 + 1;
        *piVar13 = *piVar13 + 1;
        iVar3 = piVar18[0xc];
      } while (iVar7 < iVar3);
    }
code_r0x0c21815a:
    piVar13 = (int *)piVar18[10];
    goto joined_r0x0c218252;
  case 2:
    piVar13 = (int *)piVar18[9];
joined_r0x0c218252:
    if (piVar13 != (int *)0x0) {
code_r0x0c218114:
      *piVar13 = *piVar13 + 1;
    }
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)((int)piVar18 + -3) << 0x1f)) {
      piVar13 = (int *)piVar18[6];
      goto joined_r0x0c218252;
    }
    piVar13 = *(int **)piVar18[2];
    if (0xfffffffd < (uint)((int *)piVar18[2])[1]) goto code_r0x0c218114;
    break;
  case 4:
    goto code_r0x0c218098;
  case 5:
    unaff_r8 = piVar18 + 0x36;
    for (piVar13 = (int *)piVar18[0x37]; unaff_r8 != piVar13; piVar13 = (int *)piVar13[1]) {
      while( true ) {
        iVar3 = piVar13[6];
        if (0 < iVar3) {
          iVar7 = 0;
          uVar5 = 0;
          do {
            if ((*(char *)(piVar13[5] + iVar7 + 8) == '\0') &&
               (piVar10 = *(int **)(piVar13[5] + iVar7 + 4), piVar10 != (int *)0x0)) {
              *piVar10 = *piVar10 + 1;
              iVar3 = piVar13[6];
            }
            uVar5 = uVar5 + 1;
            iVar7 = iVar7 + 0x14;
          } while ((int)uVar5 < iVar3);
        }
        if (0xfffffffd < (uint)piVar13[0xf]) {
          *(int *)piVar13[0xe] = *(int *)piVar13[0xe] + 1;
        }
        if (0xfffffffd < (uint)piVar13[0x11]) {
          *(int *)piVar13[0x10] = *(int *)piVar13[0x10] + 1;
        }
        if (0xfffffffd < (uint)piVar13[0x17]) {
          *(int *)piVar13[0x16] = *(int *)piVar13[0x16] + 1;
        }
        if ((uint)piVar13[0x19] < 0xfffffffe) break;
        *(int *)piVar13[0x18] = *(int *)piVar13[0x18] + 1;
        piVar13 = (int *)piVar13[1];
        if (unaff_r8 == piVar13) goto code_r0x0c217ea0;
      }
    }
code_r0x0c217ea0:
    if (0xfffffffd < (uint)piVar18[0x2f]) {
      *(int *)piVar18[0x2e] = *(int *)piVar18[0x2e] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x31]) {
      *(int *)piVar18[0x30] = *(int *)piVar18[0x30] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x2b]) {
      *(int *)piVar18[0x2a] = *(int *)piVar18[0x2a] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x2d]) {
      *(int *)piVar18[0x2c] = *(int *)piVar18[0x2c] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x29]) {
      *(int *)piVar18[0x28] = *(int *)piVar18[0x28] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x15]) {
      *(int *)piVar18[0x14] = *(int *)piVar18[0x14] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x17]) {
      *(int *)piVar18[0x16] = *(int *)piVar18[0x16] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x19]) {
      *(int *)piVar18[0x18] = *(int *)piVar18[0x18] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x1b]) {
      *(int *)piVar18[0x1a] = *(int *)piVar18[0x1a] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x1d]) {
      *(int *)piVar18[0x1c] = *(int *)piVar18[0x1c] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x1f]) {
      *(int *)piVar18[0x1e] = *(int *)piVar18[0x1e] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x21]) {
      *(int *)piVar18[0x20] = *(int *)piVar18[0x20] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x23]) {
      *(int *)piVar18[0x22] = *(int *)piVar18[0x22] + 1;
    }
    iVar3 = *(int *)(param_1 + 0x40);
    if (0 < iVar3) {
      iVar7 = 0;
      do {
        while( true ) {
          uVar4 = *(uint *)(piVar18[8] + iVar7 * 8 + 4);
          piVar13 = *(int **)(piVar18[8] + iVar7 * 8);
          uVar5 = uVar4 + 2;
          if (0xfffffffd < uVar4) break;
          iVar7 = iVar7 + 1;
          if (iVar3 <= iVar7) goto code_r0x0c217f8c;
        }
        iVar7 = iVar7 + 1;
        *piVar13 = *piVar13 + 1;
        iVar3 = *(int *)(param_1 + 0x40);
      } while (iVar7 < iVar3);
    }
code_r0x0c217f8c:
    uVar23 = CONCAT44(uVar5,piVar13);
    if (piVar18[0x25] + 2U < 2) {
      *(int *)piVar18[0x24] = *(int *)piVar18[0x24] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x27]) {
      *(int *)piVar18[0x26] = *(int *)piVar18[0x26] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x13]) {
      *(int *)piVar18[0x12] = *(int *)piVar18[0x12] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0xf]) {
      *(int *)piVar18[0xe] = *(int *)piVar18[0xe] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0x11]) {
      *(int *)piVar18[0x10] = *(int *)piVar18[0x10] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0xd]) {
      *(int *)piVar18[0xc] = *(int *)piVar18[0xc] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0xb]) {
      *(int *)piVar18[10] = *(int *)piVar18[10] + 1;
    }
    piVar13 = (int *)piVar18[7];
    if (piVar13 == (int *)0x0) goto code_r0x0c217ff8;
    goto code_r0x0c218114;
  default:
    goto LAB_0c218660;
  }
  while (piVar18 = (int *)piVar18[1], piVar18 == piVar16) {
LAB_0c218000:
    piVar18 = *(int **)(param_1 + 100);
    *(undefined1 *)(param_1 + 0x68) = 2;
    if (piVar16 != piVar18) {
      do {
        while ((1 < (*(byte *)(piVar18 + -1) & 0xf) && ((*(byte *)(piVar18 + -1) & 0xf) != 4))) {
          iVar3 = *piVar18;
          piVar13 = (int *)piVar18[1];
          *(int **)(iVar3 + 4) = piVar13;
          *piVar13 = iVar3;
          *piVar18 = 0;
          piVar18[1] = 0;
          iVar3 = *(int *)(param_1 + 0x58);
          *(int **)(iVar3 + 4) = piVar18;
          *piVar18 = iVar3;
          piVar18[1] = param_1 + 0x58;
          *(int **)(param_1 + 0x58) = piVar18;
          piVar18 = *(int **)(param_1 + 100);
          if (piVar18 == piVar16) goto LAB_0c218052;
        }
        FUN_0c216590(param_1,piVar18 + -2);
        piVar18 = *(int **)(param_1 + 100);
      } while (piVar18 != piVar16);
    }
LAB_0c218052:
    piVar18 = (int *)(param_1 + 0x58);
    piVar13 = *(int **)(param_1 + 0x5c);
    *(undefined1 *)(param_1 + 0x68) = 0;
    if (piVar13 == piVar18) {
LAB_0c21823a:
      *(int **)(param_1 + 0x58) = piVar18;
      *(int **)(param_1 + 0x5c) = piVar18;
      return;
    }
    unaff_r8 = (int *)(param_1 + 0x10);
    piVar16 = (int *)piVar13[1];
    while( true ) {
      if (((*(byte *)(piVar13 + -1) & 0xe) != 0) && ((*(byte *)(piVar13 + -1) & 0xf) != 4)) break;
      (**(code **)(param_1 + 4))(unaff_r8,piVar13 + -2);
      bVar22 = piVar18 == piVar16;
      piVar13 = piVar16;
      piVar16 = (int *)piVar16[1];
      if (bVar22) goto LAB_0c21823a;
    }
    uVar23 = FUN_0ca3dfe4(0x2cbe1774,0x1749,0);
code_r0x0c218098:
    iVar3 = (int)(uVar23 >> 0x20);
    if (piVar18[6] == 0) {
      if (0xfffffffd < (uint)piVar18[0xf]) {
        *(int *)piVar18[0xe] = *(int *)piVar18[0xe] + 1;
      }
      if (0xfffffffd < (uint)piVar18[3]) {
        *(int *)piVar18[2] = *(int *)piVar18[2] + 1;
      }
      puVar20 = (undefined4 *)piVar18[0x17];
      uVar23 = CONCAT44(iVar3,puVar20);
      if (puVar20 != (undefined4 *)0x0) {
        puVar14 = (undefined4 *)piVar18[0x10];
        while (uVar23 = CONCAT44(iVar3,puVar20), puVar14 < puVar20) {
          while( true ) {
            piVar13 = (int *)*puVar14;
            puVar11 = puVar14 + 1;
            iVar3 = *puVar11 + 2;
            puVar14 = puVar14 + 2;
            if (*puVar11 < 0xfffffffe) break;
            iVar3 = *piVar13 + 1;
            *piVar13 = iVar3;
            puVar20 = (undefined4 *)piVar18[0x17];
            uVar23 = CONCAT44(iVar3,puVar20);
            if (puVar20 <= puVar14) goto LAB_0c2180da;
          }
        }
      }
    }
LAB_0c2180da:
    if (piVar18[9] + 2U < 2) {
      *(int *)piVar18[8] = *(int *)piVar18[8] + 1;
    }
    if (0xfffffffd < (uint)piVar18[0xb]) {
      *(int *)piVar18[10] = *(int *)piVar18[10] + 1;
    }
  }
  goto LAB_0c217a48;
code_r0x0c217ff8:
  piVar18 = (int *)piVar18[1];
  if (piVar18 == piVar16) goto LAB_0c218000;
  goto LAB_0c217a48;
LAB_0c218660:
  iVar3 = FUN_0ca47fd4((int)uVar23,(int)(uVar23 >> 0x20));
  piStack_4c = piVar16;
  iStack_48 = param_1;
  piStack_44 = piVar18;
  puStack_40 = &stack0xffffffe0;
  piStack_3c = unaff_r8;
  iStack_38 = unaff_r9;
  iStack_34 = unaff_r10;
  if ((0xfffffff4 < *(uint *)(iVar3 + 0x84)) &&
     (iVar7 = **(int **)(iVar3 + 0x80) + -1, **(int **)(iVar3 + 0x80) = iVar7, iVar7 < 1)) {
    FUN_0c2149a4();
  }
  iVar21 = iVar3 + 0xa0;
  puVar20 = (undefined4 *)(iVar3 + 0x10);
  iVar8 = *(int *)(*(int *)(iVar3 + 0xa4) + 4);
  iVar7 = *(int *)(iVar3 + 0xa4);
  while (iVar15 = iVar8, iVar7 != iVar21) {
    iVar8 = *(int *)(iVar7 + 0x10);
    if (0 < iVar8) {
      iVar17 = 0;
      puVar14 = (undefined4 *)(iVar7 + 0x10);
      do {
        piVar16 = (int *)puVar14[2];
        if (0xfffffff4 < (uint)puVar14[3]) {
          iVar8 = *piVar16 + -1;
          *piVar16 = iVar8;
          if (iVar8 < 1) {
            FUN_0c2149a4(iVar3);
          }
          iVar8 = *(int *)(iVar7 + 0x10);
        }
        iVar17 = iVar17 + 1;
        puVar14 = puVar14 + 2;
      } while (iVar17 < iVar8);
    }
    (**(code **)(iVar3 + 4))(puVar20,iVar7);
    iVar8 = *(int *)(iVar15 + 4);
    iVar7 = iVar15;
  }
  *(int *)(iVar3 + 0xa0) = iVar21;
  *(int *)(iVar3 + 0xa4) = iVar21;
  FUN_0c2176f8(iVar3);
  iVar8 = iVar3 + 0x50;
  for (iVar7 = *(int *)(iVar3 + 0x54); iVar7 != iVar8; iVar7 = *(int *)(iVar7 + 4)) {
    *(byte *)(iVar7 + -4) = *(byte *)(iVar7 + -4) & 0xf;
  }
  FUN_0c214344(iVar3);
  iVar7 = *(int *)(iVar3 + 0x54);
  if (iVar7 != iVar8) {
    bVar22 = false;
    do {
      if (*(int *)(iVar7 + -8) != 0) {
        if (!bVar22) {
          FUN_0ca4ef40(6,0,0x2cbe1980);
          FUN_0ca4ef40(6,0,0x2cbe1998,0x2cbe1990,0x2cbe19d4,0x2cbe19cc,0x2cbe19c4,0x2cbe19bc,
                       0x2cbe19b4);
        }
        do {
          if ((*(byte *)(iVar7 + -4) & 0xf) == 0) {
            FUN_0c2136bc(iVar3,iVar7 + -8);
          }
          else {
            uVar9 = *(undefined4 *)(iVar7 + -8);
            FUN_0ca4ef40(6,0,0x2cbe1820,iVar7 + -8,uVar9);
            bVar12 = *(byte *)(iVar7 + -4) & 0xf;
            switch(bVar12) {
            case 1:
              FUN_0ca4ef40(6,0,0x2cbe18a8,bVar12,uVar9);
              break;
            case 2:
              FUN_0ca4ef40(6,0,0x2cbe18bc,bVar12,uVar9);
              break;
            case 3:
              FUN_0ca4ef40(6,0,0x2cbe18c4,bVar12,uVar9);
              break;
            case 4:
              FUN_0ca4ef40(6,0,0x2cbe18d0,bVar12,uVar9);
              break;
            case 5:
              FUN_0ca4ef40(6,0,0x2cbe18e4,bVar12,uVar9);
              break;
            default:
              FUN_0ca4ef40(6,0,0x2cbe18f4,bVar12,uVar9);
            }
            FUN_0ca4ef40(6,0,0x2cd03408);
          }
          iVar7 = *(int *)(iVar7 + 4);
          if (iVar7 == iVar8) goto LAB_0c2187ae;
        } while (*(int *)(iVar7 + -8) != 0);
        bVar22 = true;
      }
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar7 != iVar8);
LAB_0c2187ae:
    iVar7 = *(int *)(iVar3 + 0x54);
    if (iVar7 != iVar8) {
      iVar21 = 0;
      do {
        if (*(int *)(iVar7 + -8) == 0) {
          iVar21 = iVar21 + 1;
        }
        iVar7 = *(int *)(iVar7 + 4);
      } while (iVar8 != iVar7);
      if (iVar21 != 0) {
        FUN_0ca4ef40(6,0,0x2cbe19dc);
      }
    }
  }
  iVar7 = *(int *)(iVar3 + 0x40);
  iVar8 = *(int *)(iVar3 + 0x44);
  if (0 < iVar7) {
    iVar21 = 0;
    do {
      while ((*(int *)(iVar8 + iVar21 * 0x18) != 0 &&
             (iVar15 = *(int *)(iVar8 + iVar21 * 0x18 + 4), 0xd3 < iVar15))) {
        piVar16 = *(int **)(*(int *)(iVar3 + 0x38) + iVar15 * 4);
        iVar7 = *piVar16 + -1;
        *piVar16 = iVar7;
        if (iVar7 < 1) {
          FUN_0c210220(iVar3);
        }
        iVar7 = *(int *)(iVar3 + 0x40);
        iVar8 = *(int *)(iVar3 + 0x44);
        iVar21 = iVar21 + 1;
        if (iVar7 <= iVar21) goto LAB_0c218810;
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < iVar7);
  }
LAB_0c218810:
  (**(code **)(iVar3 + 4))(puVar20);
  iVar7 = *(int *)(iVar3 + 0x2c);
  if (iVar7 < 1) {
    iVar8 = *(int *)(iVar3 + 0x38);
  }
  else {
    iVar21 = 0;
    iVar8 = *(int *)(iVar3 + 0x38);
    do {
      while (-1 < *(int *)(iVar8 + iVar21 * 4) << 0x1f) {
        (**(code **)(iVar3 + 4))(puVar20);
        iVar7 = *(int *)(iVar3 + 0x2c);
        iVar21 = iVar21 + 1;
        iVar8 = *(int *)(iVar3 + 0x38);
        if (iVar7 <= iVar21) goto LAB_0c218838;
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < iVar7);
  }
LAB_0c218838:
  (**(code **)(iVar3 + 4))(puVar20,iVar8);
  (**(code **)(iVar3 + 4))(puVar20,*(undefined4 *)(iVar3 + 0x34));
  (**(code **)(iVar3 + 4))(puVar20,*(undefined4 *)(iVar3 + 0xd4));
  uStack_60 = *puVar20;
  uStack_5c = *(undefined4 *)(iVar3 + 0x14);
  uStack_58 = *(undefined4 *)(iVar3 + 0x18);
  uStack_54 = *(undefined4 *)(iVar3 + 0x1c);
  (**(code **)(iVar3 + 4))(&uStack_60,iVar3);
  return;
}


