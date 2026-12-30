// FUN_0c1bb218 @ 0xc1bb218  (thumb)

void FUN_0c1bb218(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint extraout_r1;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int *unaff_r4;
  int unaff_r5;
  int iVar14;
  int *unaff_r6;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  bool bVar18;
  ulonglong uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  
  uVar19 = CONCAT44(param_2,param_1);
code_r0x0c1bb218:
  if (unaff_r4 != unaff_r6) {
    if (0 < unaff_r4[-2]) goto LAB_0c1bae80;
LAB_0c1bb226:
    FUN_0c124180(0x2cb3a3ec,0x172f,0);
    uVar5 = extraout_r1;
code_r0x0c1bb232:
    iVar2 = unaff_r4[0xc];
    if (0 < iVar2) {
      iVar10 = 0;
      do {
        uVar4 = *(uint *)(unaff_r4[0xb] + iVar10 * 8 + 4);
        puVar9 = *(uint **)(unaff_r4[0xb] + iVar10 * 8);
        uVar5 = uVar4 + 2;
        if (0xfffffffd < uVar4) {
          uVar5 = *puVar9 + 1;
          *puVar9 = uVar5;
          if (uVar5 == 1) {
            uVar5 = 0;
            uVar4 = puVar9[2];
            puVar3 = (uint *)puVar9[3];
            *(uint **)(uVar4 + 4) = puVar3;
            *puVar3 = uVar4;
            puVar9[2] = 0;
            puVar9[3] = 0;
            uVar4 = *(uint *)(unaff_r5 + 0x50);
            *(uint **)(uVar4 + 4) = puVar9 + 2;
            puVar9[2] = uVar4;
            puVar9[3] = (uint)unaff_r6;
            *(uint **)(unaff_r5 + 0x50) = puVar9 + 2;
            *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
          }
          iVar2 = unaff_r4[0xc];
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar2);
    }
    uVar19 = CONCAT44(uVar5,iVar2);
    piVar11 = (int *)unaff_r4[10];
    if (piVar11 != (int *)0x0) {
LAB_0c1bb20c:
      iVar2 = *piVar11 + 1;
      *piVar11 = iVar2;
joined_r0x0c1bb214:
      if (iVar2 == 1) {
        iVar2 = piVar11[2];
        piVar8 = (int *)piVar11[3];
        *(int **)(iVar2 + 4) = piVar8;
        *piVar8 = iVar2;
        piVar11[2] = 0;
        piVar11[3] = 0;
        iVar2 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar2 + 4) = piVar11 + 2;
        piVar11[2] = iVar2;
        piVar11[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
        bVar1 = *(byte *)(piVar11 + 1);
        uVar19 = (ulonglong)CONCAT14(bVar1,iVar2) & 0xffffff0fffffffff;
        *(byte *)(piVar11 + 1) = bVar1 & 0xf;
        unaff_r4 = (int *)unaff_r4[1];
        if (unaff_r4 == unaff_r6) goto LAB_0c1bb1a0;
        uVar19 = (ulonglong)CONCAT14(bVar1,iVar2) & 0xffffff0fffffffff;
        if (unaff_r4[-2] < 1) goto LAB_0c1bb226;
LAB_0c1bae80:
        uVar5 = (uint)(uVar19 >> 0x20);
        puVar9 = (uint *)uVar19;
        bVar1 = *(byte *)(unaff_r4 + -1);
        *(byte *)(unaff_r4 + -1) = bVar1 & 0xf;
        switch(bVar1 & 0xf) {
        case 0:
          piVar11 = (int *)unaff_r4[2];
          iVar2 = *piVar11;
          *piVar11 = iVar2 + 1;
          if (iVar2 + 1 == 1) {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            uVar5 = *(uint *)(unaff_r5 + 0x50);
            *(int **)(uVar5 + 4) = piVar11 + 2;
            piVar11[2] = uVar5;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            *(byte *)(piVar11 + 1) = *(byte *)(piVar11 + 1) & 0xf;
          }
          iVar2 = piVar11[8];
          piVar8 = piVar11 + 0xc;
          if (iVar2 < 1) goto code_r0x0c1bb342;
          iVar10 = 0;
          goto code_r0x0c1bb300;
        case 1:
          goto code_r0x0c1bb232;
        case 2:
          goto code_r0x0c1bb208;
        case 3:
          uVar5 = *(byte *)((int)unaff_r4 + -3) & 1;
          if ((*(byte *)((int)unaff_r4 + -3) & 1) == 0) {
            piVar11 = (int *)unaff_r4[6];
            if (piVar11 != (int *)0x0) {
              iVar2 = *piVar11 + 1;
              uVar19 = CONCAT44(iVar2,puVar9);
              *piVar11 = iVar2;
              if (iVar2 == 1) {
                iVar2 = piVar11[2];
                piVar8 = (int *)piVar11[3];
                *(int **)(iVar2 + 4) = piVar8;
                *piVar8 = iVar2;
                piVar11[2] = uVar5;
                piVar11[3] = uVar5;
                iVar2 = *(int *)(unaff_r5 + 0x50);
                *(int **)(iVar2 + 4) = piVar11 + 2;
                piVar11[2] = iVar2;
                piVar11[3] = (int)unaff_r6;
                *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
                uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f | uVar5 << 4;
                uVar19 = CONCAT44(uVar5,iVar2);
                *(char *)(piVar11 + 1) = (char)uVar5;
              }
            }
            break;
          }
          piVar11 = *(int **)unaff_r4[2];
          if (0xfffffffd < (uint)((int *)unaff_r4[2])[1]) goto LAB_0c1bb20c;
          break;
        case 4:
          if (unaff_r4[6] == 0) {
            piVar11 = (int *)unaff_r4[0xe];
            if ((unaff_r4[0xf] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1)
               ) {
              iVar2 = piVar11[2];
              piVar8 = (int *)piVar11[3];
              *(int **)(iVar2 + 4) = piVar8;
              *piVar8 = iVar2;
              piVar11[2] = 0;
              piVar11[3] = 0;
              puVar9 = *(uint **)(unaff_r5 + 0x50);
              puVar9[1] = (uint)(piVar11 + 2);
              piVar11[2] = (int)puVar9;
              piVar11[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
              *(byte *)(piVar11 + 1) = *(byte *)(piVar11 + 1) & 0xf;
            }
            piVar11 = (int *)unaff_r4[2];
            if ((unaff_r4[3] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
            {
              iVar2 = piVar11[2];
              piVar8 = (int *)piVar11[3];
              *(int **)(iVar2 + 4) = piVar8;
              *piVar8 = iVar2;
              piVar11[2] = 0;
              piVar11[3] = 0;
              puVar9 = *(uint **)(unaff_r5 + 0x50);
              puVar9[1] = (uint)(piVar11 + 2);
              piVar11[2] = (int)puVar9;
              piVar11[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
              *(byte *)(piVar11 + 1) = *(byte *)(piVar11 + 1) & 0xf;
            }
            puVar15 = (undefined4 *)unaff_r4[0x17];
            uVar19 = CONCAT44(puVar15,puVar9);
            if (puVar15 != (undefined4 *)0x0) {
              puVar12 = (undefined4 *)unaff_r4[0x10];
              while (uVar19 = CONCAT44(puVar15,puVar9), puVar12 < puVar15) {
                while( true ) {
                  puVar9 = (uint *)*puVar12;
                  puVar3 = puVar12 + 1;
                  puVar12 = puVar12 + 2;
                  if (*puVar3 < 0xfffffffe) break;
                  uVar5 = *puVar9;
                  *puVar9 = uVar5 + 1;
                  if (uVar5 + 1 == 1) {
                    uVar5 = puVar9[2];
                    puVar3 = (uint *)puVar9[3];
                    *(uint **)(uVar5 + 4) = puVar3;
                    *puVar3 = uVar5;
                    puVar9[2] = 0;
                    puVar9[3] = 0;
                    uVar5 = *(uint *)(unaff_r5 + 0x50);
                    *(uint **)(uVar5 + 4) = puVar9 + 2;
                    puVar9[2] = uVar5;
                    puVar9[3] = (uint)unaff_r6;
                    *(uint **)(unaff_r5 + 0x50) = puVar9 + 2;
                    *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
                  }
                  puVar15 = (undefined4 *)unaff_r4[0x17];
                  uVar19 = CONCAT44(puVar15,puVar9);
                  if (puVar15 <= puVar12) goto LAB_0c1bb14c;
                }
              }
            }
          }
LAB_0c1bb14c:
          piVar11 = (int *)unaff_r4[8];
          if ((unaff_r4[9] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1)) {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar19 = (ulonglong)CONCAT14(*(byte *)(piVar11 + 1),iVar2) & 0xffffff0fffffffff;
            *(byte *)(piVar11 + 1) = *(byte *)(piVar11 + 1) & 0xf;
          }
          piVar11 = (int *)unaff_r4[10];
          if (0xfffffffd < (uint)unaff_r4[0xb]) goto code_r0x0c1bb16a;
          break;
        case 5:
          for (piVar11 = (int *)unaff_r4[0x37]; piVar11 != unaff_r4 + 0x36;
              piVar11 = (int *)piVar11[1]) {
            iVar2 = piVar11[6];
            if (0 < iVar2) {
              iVar10 = 0;
              uVar5 = 0;
              do {
                if ((*(char *)(piVar11[5] + iVar10 + 8) == '\0') &&
                   (piVar8 = *(int **)(piVar11[5] + iVar10 + 4), piVar8 != (int *)0x0)) {
                  iVar2 = *piVar8;
                  *piVar8 = iVar2 + 1;
                  if (iVar2 + 1 == 1) {
                    iVar2 = piVar8[2];
                    piVar17 = (int *)piVar8[3];
                    *(int **)(iVar2 + 4) = piVar17;
                    *piVar17 = iVar2;
                    piVar8[2] = 0;
                    piVar8[3] = 0;
                    iVar2 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar2 + 4) = piVar8 + 2;
                    piVar8[2] = iVar2;
                    piVar8[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar8 + 2;
                    *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) & 0xf;
                  }
                  iVar2 = piVar11[6];
                }
                uVar5 = uVar5 + 1;
                iVar10 = iVar10 + 0x14;
              } while ((int)uVar5 < iVar2);
            }
            piVar8 = (int *)piVar11[0xe];
            if ((piVar11[0xf] + 2U < 2) && (iVar2 = *piVar8, *piVar8 = iVar2 + 1, iVar2 + 1 == 1)) {
              iVar2 = piVar8[2];
              piVar17 = (int *)piVar8[3];
              *(int **)(iVar2 + 4) = piVar17;
              *piVar17 = iVar2;
              piVar8[2] = 0;
              piVar8[3] = 0;
              iVar2 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar2 + 4) = piVar8 + 2;
              piVar8[2] = iVar2;
              piVar8[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar8 + 2;
              uVar5 = *(byte *)(piVar8 + 1) & 0xffffff0f;
              *(char *)(piVar8 + 1) = (char)uVar5;
            }
            piVar8 = (int *)piVar11[0x10];
            if ((piVar11[0x11] + 2U < 2) && (iVar2 = *piVar8, *piVar8 = iVar2 + 1, iVar2 + 1 == 1))
            {
              iVar2 = piVar8[2];
              piVar17 = (int *)piVar8[3];
              *(int **)(iVar2 + 4) = piVar17;
              *piVar17 = iVar2;
              piVar8[2] = 0;
              piVar8[3] = 0;
              iVar2 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar2 + 4) = piVar8 + 2;
              piVar8[2] = iVar2;
              piVar8[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar8 + 2;
              uVar5 = *(byte *)(piVar8 + 1) & 0xffffff0f;
              *(char *)(piVar8 + 1) = (char)uVar5;
            }
            piVar8 = (int *)piVar11[0x16];
            if ((piVar11[0x17] + 2U < 2) && (iVar2 = *piVar8, *piVar8 = iVar2 + 1, iVar2 + 1 == 1))
            {
              iVar2 = piVar8[2];
              piVar17 = (int *)piVar8[3];
              *(int **)(iVar2 + 4) = piVar17;
              *piVar17 = iVar2;
              piVar8[2] = 0;
              piVar8[3] = 0;
              iVar2 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar2 + 4) = piVar8 + 2;
              piVar8[2] = iVar2;
              piVar8[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar8 + 2;
              uVar5 = *(byte *)(piVar8 + 1) & 0xffffff0f;
              *(char *)(piVar8 + 1) = (char)uVar5;
            }
            piVar8 = (int *)piVar11[0x18];
            if ((piVar11[0x19] + 2U < 2) && (iVar2 = *piVar8, *piVar8 = iVar2 + 1, iVar2 + 1 == 1))
            {
              iVar2 = piVar8[2];
              piVar17 = (int *)piVar8[3];
              *(int **)(iVar2 + 4) = piVar17;
              *piVar17 = iVar2;
              piVar8[2] = 0;
              piVar8[3] = 0;
              iVar2 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar2 + 4) = piVar8 + 2;
              piVar8[2] = iVar2;
              piVar8[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar8 + 2;
              uVar5 = *(byte *)(piVar8 + 1) & 0xffffff0f;
              *(char *)(piVar8 + 1) = (char)uVar5;
            }
          }
          piVar11 = (int *)unaff_r4[0x2e];
          if ((unaff_r4[0x2f] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x30];
          if ((unaff_r4[0x31] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x2a];
          if ((unaff_r4[0x2b] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x2c];
          if ((unaff_r4[0x2d] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x28];
          if ((unaff_r4[0x29] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x14];
          if ((unaff_r4[0x15] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x16];
          if ((unaff_r4[0x17] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x18];
          if ((unaff_r4[0x19] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x1a];
          if ((unaff_r4[0x1b] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x1c];
          if ((unaff_r4[0x1d] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x1e];
          if ((unaff_r4[0x1f] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x20];
          if ((unaff_r4[0x21] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x22];
          if ((unaff_r4[0x23] + 2U < 2) && (iVar2 = *piVar11, *piVar11 = iVar2 + 1, iVar2 + 1 == 1))
          {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          iVar2 = *(int *)(unaff_r5 + 0x40);
          if (0 < iVar2) {
            iVar10 = 0;
            do {
              uVar4 = *(uint *)(unaff_r4[8] + iVar10 * 8 + 4);
              puVar9 = *(uint **)(unaff_r4[8] + iVar10 * 8);
              uVar5 = uVar4 + 2;
              if (0xfffffffd < uVar4) {
                uVar5 = *puVar9 + 1;
                *puVar9 = uVar5;
                if (uVar5 == 1) {
                  uVar5 = 0;
                  uVar4 = puVar9[2];
                  puVar3 = (uint *)puVar9[3];
                  *(uint **)(uVar4 + 4) = puVar3;
                  *puVar3 = uVar4;
                  puVar9[2] = 0;
                  puVar9[3] = 0;
                  uVar4 = *(uint *)(unaff_r5 + 0x50);
                  *(uint **)(uVar4 + 4) = puVar9 + 2;
                  puVar9[2] = uVar4;
                  puVar9[3] = (uint)unaff_r6;
                  *(uint **)(unaff_r5 + 0x50) = puVar9 + 2;
                  *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
                }
                iVar2 = *(int *)(unaff_r5 + 0x40);
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < iVar2);
          }
          piVar11 = (int *)unaff_r4[0x24];
          if ((unaff_r4[0x25] + 2U < 2) &&
             (iVar10 = *piVar11, *piVar11 = iVar10 + 1, iVar10 + 1 == 1)) {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x26];
          if ((unaff_r4[0x27] + 2U < 2) &&
             (iVar10 = *piVar11, *piVar11 = iVar10 + 1, iVar10 + 1 == 1)) {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x12];
          if ((unaff_r4[0x13] + 2U < 2) &&
             (iVar10 = *piVar11, *piVar11 = iVar10 + 1, iVar10 + 1 == 1)) {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0xe];
          if ((unaff_r4[0xf] + 2U < 2) &&
             (iVar10 = *piVar11, *piVar11 = iVar10 + 1, iVar10 + 1 == 1)) {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0x10];
          if ((unaff_r4[0x11] + 2U < 2) &&
             (iVar10 = *piVar11, *piVar11 = iVar10 + 1, iVar10 + 1 == 1)) {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[0xc];
          if ((unaff_r4[0xd] + 2U < 2) &&
             (iVar10 = *piVar11, *piVar11 = iVar10 + 1, iVar10 + 1 == 1)) {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          piVar11 = (int *)unaff_r4[10];
          if ((unaff_r4[0xb] + 2U < 2) &&
             (iVar10 = *piVar11, *piVar11 = iVar10 + 1, iVar10 + 1 == 1)) {
            iVar2 = piVar11[2];
            piVar8 = (int *)piVar11[3];
            *(int **)(iVar2 + 4) = piVar8;
            *piVar8 = iVar2;
            piVar11[2] = 0;
            piVar11[3] = 0;
            iVar2 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar2 + 4) = piVar11 + 2;
            piVar11[2] = iVar2;
            piVar11[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar11 + 2;
            uVar5 = *(byte *)(piVar11 + 1) & 0xffffff0f;
            *(char *)(piVar11 + 1) = (char)uVar5;
          }
          uVar19 = CONCAT44(uVar5,iVar2);
          piVar11 = (int *)unaff_r4[7];
          goto joined_r0x0c1bb40e;
        default:
          goto LAB_0c1bbdc4;
        }
      }
    }
    goto LAB_0c1bb216;
  }
LAB_0c1bb1a0:
  piVar11 = *(int **)(unaff_r5 + 100);
  unaff_r4 = (int *)(unaff_r5 + 0x60);
  if (piVar11 == unaff_r4) goto LAB_0c1bb7b6;
LAB_0c1bb1ac:
  uVar5 = (uint)(uVar19 >> 0x20);
  switch(*(byte *)(piVar11 + -1) & 0xf) {
  case 0:
    piVar17 = (int *)piVar11[2];
    piVar8 = piVar17 + 0xc;
    *piVar17 = *piVar17 + 1;
    iVar2 = piVar17[8];
    if (0 < iVar2) {
      iVar10 = 0;
      do {
        while (uVar5 = piVar8[1], uVar5 == 0) {
code_r0x0c1bb8f6:
          iVar10 = iVar10 + 1;
          piVar8 = piVar8 + 2;
          if (iVar2 <= iVar10) goto code_r0x0c1bb944;
        }
        iVar13 = piVar11[3];
        iVar16 = iVar10 * 8;
        iVar7 = iVar13 + iVar10 * 8;
        if (0x3f < *(byte *)((int)piVar8 + 3)) {
          uVar5 = *(byte *)((int)piVar8 + 3) >> 2 & 0x30;
          if (uVar5 == 0x10) {
            puVar9 = *(uint **)(iVar13 + iVar16);
            if (puVar9 != (uint *)0x0) {
              uVar5 = *puVar9 + 1;
              *puVar9 = uVar5;
            }
            puVar9 = *(uint **)(iVar7 + 4);
            if (puVar9 == (uint *)0x0) goto code_r0x0c1bb936;
code_r0x0c1bb992:
            uVar5 = *puVar9 + 1;
            *puVar9 = uVar5;
            iVar2 = piVar17[8];
          }
          else if (uVar5 == 0x20) {
            uVar5 = **(uint **)(iVar13 + iVar16) + 1;
            **(uint **)(iVar13 + iVar16) = uVar5;
            iVar2 = piVar17[8];
          }
          else if (uVar5 == 0x30) {
            puVar9 = (uint *)(*(uint *)(iVar13 + iVar16) & 0xfffffffc);
            goto code_r0x0c1bb992;
          }
          goto code_r0x0c1bb8f6;
        }
        uVar4 = *(uint *)(iVar7 + 4);
        puVar9 = *(uint **)(iVar13 + iVar10 * 8);
        uVar5 = uVar4 + 2;
        if (uVar4 < 0xfffffffe) goto code_r0x0c1bb8f6;
        uVar5 = *puVar9 + 1;
        *puVar9 = uVar5;
code_r0x0c1bb936:
        iVar2 = piVar17[8];
        iVar10 = iVar10 + 1;
        piVar8 = piVar8 + 2;
      } while (iVar10 < iVar2);
    }
code_r0x0c1bb944:
    uVar19 = CONCAT44(uVar5,iVar2);
    if (*(ushort *)((int)piVar11 + -2) != 1) {
      pcVar6 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)piVar11 + -2) * 0x18 +
                         0xc);
      uVar19 = CONCAT44(pcVar6,iVar2);
      if (pcVar6 != (code *)0x0) {
        uVar19 = (*pcVar6)();
      }
    }
    break;
  case 1:
    iVar2 = piVar11[0xc];
    if (0 < iVar2) {
      iVar10 = 0;
      do {
        while( true ) {
          uVar5 = *(uint *)(piVar11[0xb] + iVar10 * 8 + 4);
          piVar8 = *(int **)(piVar11[0xb] + iVar10 * 8);
          iVar7 = uVar5 + 2;
          uVar19 = CONCAT44(iVar7,piVar8);
          if (0xfffffffd < uVar5) break;
          iVar10 = iVar10 + 1;
          uVar19 = CONCAT44(iVar7,piVar8);
          if (iVar2 <= iVar10) goto code_r0x0c1bb8be;
        }
        iVar10 = iVar10 + 1;
        *piVar8 = *piVar8 + 1;
        iVar2 = piVar11[0xc];
      } while (iVar10 < iVar2);
    }
code_r0x0c1bb8be:
    piVar8 = (int *)piVar11[10];
    goto joined_r0x0c1bb9b6;
  case 2:
    piVar8 = (int *)piVar11[9];
joined_r0x0c1bb9b6:
    if (piVar8 != (int *)0x0) {
code_r0x0c1bb878:
      *piVar8 = *piVar8 + 1;
    }
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)((int)piVar11 + -3) << 0x1f)) {
      piVar8 = (int *)piVar11[6];
      goto joined_r0x0c1bb9b6;
    }
    piVar8 = *(int **)piVar11[2];
    if (0xfffffffd < (uint)((int *)piVar11[2])[1]) goto code_r0x0c1bb878;
    break;
  case 4:
    goto code_r0x0c1bb7fc;
  case 5:
    for (piVar8 = (int *)piVar11[0x37]; piVar11 + 0x36 != piVar8; piVar8 = (int *)piVar8[1]) {
      while( true ) {
        iVar2 = piVar8[6];
        if (0 < iVar2) {
          iVar10 = 0;
          uVar5 = 0;
          do {
            if ((*(char *)(piVar8[5] + iVar10 + 8) == '\0') &&
               (piVar17 = *(int **)(piVar8[5] + iVar10 + 4), piVar17 != (int *)0x0)) {
              *piVar17 = *piVar17 + 1;
              iVar2 = piVar8[6];
            }
            uVar5 = uVar5 + 1;
            iVar10 = iVar10 + 0x14;
          } while ((int)uVar5 < iVar2);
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
        if (piVar11 + 0x36 == piVar8) goto code_r0x0c1bb604;
      }
    }
code_r0x0c1bb604:
    if (0xfffffffd < (uint)piVar11[0x2f]) {
      *(int *)piVar11[0x2e] = *(int *)piVar11[0x2e] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x31]) {
      *(int *)piVar11[0x30] = *(int *)piVar11[0x30] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x2b]) {
      *(int *)piVar11[0x2a] = *(int *)piVar11[0x2a] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x2d]) {
      *(int *)piVar11[0x2c] = *(int *)piVar11[0x2c] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x29]) {
      *(int *)piVar11[0x28] = *(int *)piVar11[0x28] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x15]) {
      *(int *)piVar11[0x14] = *(int *)piVar11[0x14] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x17]) {
      *(int *)piVar11[0x16] = *(int *)piVar11[0x16] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x19]) {
      *(int *)piVar11[0x18] = *(int *)piVar11[0x18] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x1b]) {
      *(int *)piVar11[0x1a] = *(int *)piVar11[0x1a] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x1d]) {
      *(int *)piVar11[0x1c] = *(int *)piVar11[0x1c] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x1f]) {
      *(int *)piVar11[0x1e] = *(int *)piVar11[0x1e] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x21]) {
      *(int *)piVar11[0x20] = *(int *)piVar11[0x20] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x23]) {
      *(int *)piVar11[0x22] = *(int *)piVar11[0x22] + 1;
    }
    iVar2 = *(int *)(unaff_r5 + 0x40);
    if (0 < iVar2) {
      iVar10 = 0;
      do {
        while( true ) {
          uVar4 = *(uint *)(piVar11[8] + iVar10 * 8 + 4);
          piVar8 = *(int **)(piVar11[8] + iVar10 * 8);
          uVar5 = uVar4 + 2;
          if (0xfffffffd < uVar4) break;
          iVar10 = iVar10 + 1;
          if (iVar2 <= iVar10) goto code_r0x0c1bb6f0;
        }
        iVar10 = iVar10 + 1;
        *piVar8 = *piVar8 + 1;
        iVar2 = *(int *)(unaff_r5 + 0x40);
      } while (iVar10 < iVar2);
    }
code_r0x0c1bb6f0:
    uVar19 = CONCAT44(uVar5,piVar8);
    if (piVar11[0x25] + 2U < 2) {
      *(int *)piVar11[0x24] = *(int *)piVar11[0x24] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x27]) {
      *(int *)piVar11[0x26] = *(int *)piVar11[0x26] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x13]) {
      *(int *)piVar11[0x12] = *(int *)piVar11[0x12] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0xf]) {
      *(int *)piVar11[0xe] = *(int *)piVar11[0xe] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0x11]) {
      *(int *)piVar11[0x10] = *(int *)piVar11[0x10] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0xd]) {
      *(int *)piVar11[0xc] = *(int *)piVar11[0xc] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0xb]) {
      *(int *)piVar11[10] = *(int *)piVar11[10] + 1;
    }
    piVar8 = (int *)piVar11[7];
    if (piVar8 == (int *)0x0) goto code_r0x0c1bb75c;
    goto code_r0x0c1bb878;
  default:
    goto LAB_0c1bbdc4;
  }
  while (piVar11 = (int *)piVar11[1], piVar11 == unaff_r4) {
LAB_0c1bb764:
    piVar11 = *(int **)(unaff_r5 + 100);
    *(undefined1 *)(unaff_r5 + 0x68) = 2;
    if (unaff_r4 != piVar11) {
      do {
        while (((*(byte *)(piVar11 + -1) & 0xf) < 2 || ((*(byte *)(piVar11 + -1) & 0xf) == 4))) {
          FUN_0c1b9d48();
          piVar11 = *(int **)(unaff_r5 + 100);
          if (piVar11 == unaff_r4) goto LAB_0c1bb7b6;
        }
        iVar2 = *piVar11;
        piVar8 = (int *)piVar11[1];
        *(int **)(iVar2 + 4) = piVar8;
        *piVar8 = iVar2;
        *piVar11 = 0;
        piVar11[1] = 0;
        iVar2 = *(int *)(unaff_r5 + 0x58);
        *(int **)(iVar2 + 4) = piVar11;
        *piVar11 = iVar2;
        piVar11[1] = unaff_r5 + 0x58;
        *(int **)(unaff_r5 + 0x58) = piVar11;
        piVar11 = *(int **)(unaff_r5 + 100);
      } while (piVar11 != unaff_r4);
    }
LAB_0c1bb7b6:
    piVar11 = (int *)(unaff_r5 + 0x58);
    piVar8 = *(int **)(unaff_r5 + 0x5c);
    *(undefined1 *)(unaff_r5 + 0x68) = 0;
    if (piVar8 == piVar11) {
LAB_0c1bb99e:
      *(int **)(unaff_r5 + 0x58) = piVar11;
      *(int **)(unaff_r5 + 0x5c) = piVar11;
      return;
    }
    unaff_r4 = (int *)piVar8[1];
    while( true ) {
      if (((*(byte *)(piVar8 + -1) & 0xe) != 0) && ((*(byte *)(piVar8 + -1) & 0xf) != 4)) break;
      (**(code **)(unaff_r5 + 4))(unaff_r5 + 0x10,piVar8 + -2);
      bVar18 = piVar11 == unaff_r4;
      piVar8 = unaff_r4;
      unaff_r4 = (int *)unaff_r4[1];
      if (bVar18) goto LAB_0c1bb99e;
    }
    uVar19 = FUN_0c124180(0x2cb3a3ec,0x1765,0);
code_r0x0c1bb7fc:
    iVar2 = (int)(uVar19 >> 0x20);
    if (piVar11[6] == 0) {
      if (0xfffffffd < (uint)piVar11[0xf]) {
        *(int *)piVar11[0xe] = *(int *)piVar11[0xe] + 1;
      }
      if (0xfffffffd < (uint)piVar11[3]) {
        *(int *)piVar11[2] = *(int *)piVar11[2] + 1;
      }
      puVar15 = (undefined4 *)piVar11[0x17];
      uVar19 = CONCAT44(iVar2,puVar15);
      if (puVar15 != (undefined4 *)0x0) {
        puVar12 = (undefined4 *)piVar11[0x10];
        while (uVar19 = CONCAT44(iVar2,puVar15), puVar12 < puVar15) {
          while( true ) {
            piVar8 = (int *)*puVar12;
            puVar9 = puVar12 + 1;
            iVar2 = *puVar9 + 2;
            puVar12 = puVar12 + 2;
            if (*puVar9 < 0xfffffffe) break;
            iVar2 = *piVar8 + 1;
            *piVar8 = iVar2;
            puVar15 = (undefined4 *)piVar11[0x17];
            uVar19 = CONCAT44(iVar2,puVar15);
            if (puVar15 <= puVar12) goto LAB_0c1bb83e;
          }
        }
      }
    }
LAB_0c1bb83e:
    if (piVar11[9] + 2U < 2) {
      *(int *)piVar11[8] = *(int *)piVar11[8] + 1;
    }
    if (0xfffffffd < (uint)piVar11[0xb]) {
      *(int *)piVar11[10] = *(int *)piVar11[10] + 1;
    }
  }
  goto LAB_0c1bb1ac;
code_r0x0c1bb16a:
  iVar2 = *piVar11 + 1;
  *piVar11 = iVar2;
  goto joined_r0x0c1bb214;
code_r0x0c1bb208:
  piVar11 = (int *)unaff_r4[9];
joined_r0x0c1bb40e:
  if (piVar11 == (int *)0x0) goto LAB_0c1bb216;
  goto LAB_0c1bb20c;
code_r0x0c1bb300:
  do {
    uVar5 = piVar8[1];
    if (uVar5 == 0) {
code_r0x0c1bb2f6:
      iVar10 = iVar10 + 1;
      piVar8 = piVar8 + 2;
      if (iVar2 <= iVar10) break;
      goto code_r0x0c1bb300;
    }
    puVar9 = (uint *)(uint)*(byte *)((int)piVar8 + 3);
    iVar13 = unaff_r4[3];
    iVar16 = iVar10 * 8;
    iVar7 = iVar13 + iVar10 * 8;
    if (puVar9 < (uint *)0x40) {
      puVar9 = *(uint **)(iVar13 + iVar10 * 8);
      uVar5 = *(uint *)(iVar7 + 4) + 2;
      if (*(uint *)(iVar7 + 4) < 0xfffffffe) goto code_r0x0c1bb2f6;
code_r0x0c1bb328:
      uVar5 = *puVar9 + 1;
      *puVar9 = uVar5;
joined_r0x0c1bb442:
      if (uVar5 == 1) {
        uVar4 = puVar9[2];
        puVar3 = (uint *)puVar9[3];
        uVar5 = 0;
        *(uint **)(uVar4 + 4) = puVar3;
        *puVar3 = uVar4;
        puVar9[2] = 0;
        puVar9[3] = 0;
        uVar4 = *(uint *)(unaff_r5 + 0x50);
        *(uint **)(uVar4 + 4) = puVar9 + 2;
        puVar9[2] = uVar4;
        puVar9[3] = (uint)unaff_r6;
        *(uint **)(unaff_r5 + 0x50) = puVar9 + 2;
        *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
      }
    }
    else {
      uVar5 = *(byte *)((int)piVar8 + 3) >> 2 & 0x30;
      if (uVar5 != 0x10) {
        if (uVar5 == 0x20) {
          puVar9 = *(uint **)(iVar13 + iVar16);
        }
        else {
          if (uVar5 != 0x30) goto code_r0x0c1bb2f6;
          puVar9 = (uint *)(*(uint *)(iVar13 + iVar16) & 0xfffffffc);
        }
        goto code_r0x0c1bb328;
      }
      puVar9 = *(uint **)(iVar13 + iVar16);
      if (puVar9 == (uint *)0x0) {
code_r0x0c1bb430:
        puVar9 = *(uint **)(iVar7 + 4);
      }
      else {
        uVar5 = *puVar9 + 1;
        *puVar9 = uVar5;
        if (uVar5 != 1) goto code_r0x0c1bb430;
        uVar5 = 0;
        uVar4 = puVar9[2];
        puVar3 = (uint *)puVar9[3];
        *(uint **)(uVar4 + 4) = puVar3;
        *puVar3 = uVar4;
        puVar9[2] = 0;
        puVar9[3] = 0;
        uVar4 = *(uint *)(unaff_r5 + 0x50);
        *(uint **)(uVar4 + 4) = puVar9 + 2;
        puVar9[2] = uVar4;
        puVar9[3] = (uint)unaff_r6;
        *(uint **)(unaff_r5 + 0x50) = puVar9 + 2;
        *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
        puVar9 = *(uint **)(iVar7 + 4);
      }
      if (puVar9 != (uint *)0x0) {
        uVar5 = *puVar9 + 1;
        *puVar9 = uVar5;
        goto joined_r0x0c1bb442;
      }
    }
    iVar2 = piVar11[8];
    iVar10 = iVar10 + 1;
    piVar8 = piVar8 + 2;
  } while (iVar10 < iVar2);
code_r0x0c1bb342:
  uVar19 = CONCAT44(uVar5,puVar9);
  if (*(ushort *)((int)unaff_r4 + -2) != 1) {
    pcVar6 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)unaff_r4 + -2) * 0x18 +
                       0xc);
    uVar19 = CONCAT44(pcVar6,puVar9);
    if (pcVar6 != (code *)0x0) {
      uVar19 = (*pcVar6)();
    }
  }
LAB_0c1bb216:
  unaff_r4 = (int *)unaff_r4[1];
  goto code_r0x0c1bb218;
code_r0x0c1bb75c:
  piVar11 = (int *)piVar11[1];
  if (piVar11 == unaff_r4) goto LAB_0c1bb764;
  goto LAB_0c1bb1ac;
LAB_0c1bbdc4:
  iVar2 = heapcheck((int)uVar19,(int)(uVar19 >> 0x20));
  piStack_24 = unaff_r4;
  if ((0xfffffff4 < *(uint *)(iVar2 + 0x84)) &&
     (iVar10 = **(int **)(iVar2 + 0x80) + -1, **(int **)(iVar2 + 0x80) = iVar10, iVar10 < 1)) {
    FUN_0c1b81e0();
  }
  iVar16 = iVar2 + 0xa0;
  puVar15 = (undefined4 *)(iVar2 + 0x10);
  iVar7 = *(int *)(*(int *)(iVar2 + 0xa4) + 4);
  iVar10 = *(int *)(iVar2 + 0xa4);
  while (iVar13 = iVar7, iVar10 != iVar16) {
    iVar7 = *(int *)(iVar10 + 0x10);
    if (0 < iVar7) {
      iVar14 = 0;
      puVar12 = (undefined4 *)(iVar10 + 0x10);
      do {
        piVar11 = (int *)puVar12[2];
        if (0xfffffff4 < (uint)puVar12[3]) {
          iVar7 = *piVar11 + -1;
          *piVar11 = iVar7;
          if (iVar7 < 1) {
            FUN_0c1b81e0(iVar2);
          }
          iVar7 = *(int *)(iVar10 + 0x10);
        }
        iVar14 = iVar14 + 1;
        puVar12 = puVar12 + 2;
      } while (iVar14 < iVar7);
    }
    (**(code **)(iVar2 + 4))(puVar15,iVar10);
    iVar7 = *(int *)(iVar13 + 4);
    iVar10 = iVar13;
  }
  *(int *)(iVar2 + 0xa0) = iVar16;
  *(int *)(iVar2 + 0xa4) = iVar16;
  FUN_0c1bae5c(iVar2);
  iVar7 = iVar2 + 0x50;
  for (iVar10 = *(int *)(iVar2 + 0x54); iVar10 != iVar7; iVar10 = *(int *)(iVar10 + 4)) {
    *(byte *)(iVar10 + -4) = *(byte *)(iVar10 + -4) & 0xf;
  }
  FUN_0c1b7ba4(iVar2);
  iVar10 = *(int *)(iVar2 + 0x54);
  if (iVar10 != iVar7) {
    bVar18 = false;
    do {
      if (*(int *)(iVar10 + -8) != 0) {
        if (!bVar18) {
          FUN_0c130d20(6,0x2cb3a5d4);
          FUN_0c130d20(6,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4,0x2cb3a628,0x2cb3a620,0x2cb3a618,
                       0x2cb3a610);
        }
        do {
          if ((*(byte *)(iVar10 + -4) & 0xf) == 0) {
            FUN_0c1b7808(iVar2);
            iVar10 = *(int *)(iVar10 + 4);
          }
          else {
            FUN_0c1b4634(iVar10 + -8);
            iVar10 = *(int *)(iVar10 + 4);
          }
          if (iVar10 == iVar7) goto LAB_0c1bbee4;
        } while (*(int *)(iVar10 + -8) != 0);
        bVar18 = true;
      }
      iVar10 = *(int *)(iVar10 + 4);
    } while (iVar10 != iVar7);
LAB_0c1bbee4:
    iVar10 = *(int *)(iVar2 + 0x54);
    if (iVar10 != iVar7) {
      iVar16 = 0;
      do {
        if (*(int *)(iVar10 + -8) == 0) {
          iVar16 = iVar16 + 1;
        }
        iVar10 = *(int *)(iVar10 + 4);
      } while (iVar7 != iVar10);
      if (iVar16 != 0) {
        FUN_0c130d20(6,0x2cb3a630);
      }
    }
  }
  iVar10 = *(int *)(iVar2 + 0x40);
  iVar7 = *(int *)(iVar2 + 0x44);
  if (0 < iVar10) {
    iVar16 = 0;
    do {
      while ((*(int *)(iVar7 + iVar16 * 0x18) == 0 ||
             (iVar13 = *(int *)(iVar7 + iVar16 * 0x18 + 4), iVar13 < 0xd4))) {
        iVar16 = iVar16 + 1;
        if (iVar10 <= iVar16) goto LAB_0c1bbf46;
      }
      piVar11 = *(int **)(*(int *)(iVar2 + 0x38) + iVar13 * 4);
      iVar10 = *piVar11 + -1;
      *piVar11 = iVar10;
      if (iVar10 < 1) {
        FUN_0c1b3ab0(iVar2);
      }
      iVar10 = *(int *)(iVar2 + 0x40);
      iVar7 = *(int *)(iVar2 + 0x44);
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar10);
  }
LAB_0c1bbf46:
  (**(code **)(iVar2 + 4))(puVar15);
  iVar10 = *(int *)(iVar2 + 0x2c);
  if (iVar10 < 1) {
    iVar7 = *(int *)(iVar2 + 0x38);
  }
  else {
    iVar16 = 0;
    iVar7 = *(int *)(iVar2 + 0x38);
    do {
      while (*(int *)(iVar7 + iVar16 * 4) << 0x1f < 0) {
        iVar16 = iVar16 + 1;
        if (iVar10 <= iVar16) goto LAB_0c1bbf6e;
      }
      (**(code **)(iVar2 + 4))(puVar15);
      iVar10 = *(int *)(iVar2 + 0x2c);
      iVar16 = iVar16 + 1;
      iVar7 = *(int *)(iVar2 + 0x38);
    } while (iVar16 < iVar10);
  }
LAB_0c1bbf6e:
  (**(code **)(iVar2 + 4))(puVar15,iVar7);
  (**(code **)(iVar2 + 4))(puVar15,*(undefined4 *)(iVar2 + 0x34));
  (**(code **)(iVar2 + 4))(puVar15,*(undefined4 *)(iVar2 + 0xd4));
  uStack_38 = *puVar15;
  uStack_34 = *(undefined4 *)(iVar2 + 0x14);
  uStack_30 = *(undefined4 *)(iVar2 + 0x18);
  uStack_2c = *(undefined4 *)(iVar2 + 0x1c);
  (**(code **)(iVar2 + 4))(&uStack_38,iVar2);
  return;
}


