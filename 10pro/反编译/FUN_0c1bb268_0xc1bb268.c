// FUN_0c1bb268 @ 0xc1bb268  (thumb)

void FUN_0c1bb268(undefined4 param_1,uint param_2,uint *param_3,int param_4)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint extraout_r1;
  code *pcVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *unaff_r4;
  int unaff_r5;
  int iVar13;
  int *unaff_r6;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  uint in_r12;
  uint uVar17;
  bool bVar18;
  ulonglong uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  
  do {
    puVar4 = (uint *)param_3[3];
    *(uint **)(in_r12 + 4) = puVar4;
    *puVar4 = in_r12;
    param_3[2] = param_2;
    param_3[3] = param_2;
    uVar17 = *(uint *)(unaff_r5 + 0x50);
    *(uint **)(uVar17 + 4) = param_3 + 2;
    param_3[2] = uVar17;
    param_3[3] = (uint)unaff_r6;
    *(uint **)(unaff_r5 + 0x50) = param_3 + 2;
    *(byte *)(param_3 + 1) = (byte)param_3[1] & 0xf | (byte)((param_2 & 0xf) << 4);
    do {
      iVar3 = unaff_r4[0xc];
      do {
        param_4 = param_4 + 1;
        if (iVar3 <= param_4) {
          do {
            uVar19 = CONCAT44(param_2,iVar3);
            piVar10 = (int *)unaff_r4[10];
            if (piVar10 != (int *)0x0) goto LAB_0c1bb20c;
LAB_0c1bb216:
            unaff_r4 = (int *)unaff_r4[1];
            if (unaff_r4 == unaff_r6) {
LAB_0c1bb1a0:
              piVar10 = *(int **)(unaff_r5 + 100);
              unaff_r4 = (int *)(unaff_r5 + 0x60);
              if (piVar10 == unaff_r4) goto LAB_0c1bb7b6;
              goto LAB_0c1bb1ac;
            }
            if (0 < unaff_r4[-2]) {
              do {
                param_2 = (uint)(uVar19 >> 0x20);
                puVar4 = (uint *)uVar19;
                bVar1 = *(byte *)(unaff_r4 + -1);
                *(byte *)(unaff_r4 + -1) = bVar1 & 0xf;
                switch(bVar1 & 0xf) {
                case 0:
                  goto code_r0x0c1bb292;
                case 1:
                  goto code_r0x0c1bb232;
                case 2:
                  piVar10 = (int *)unaff_r4[9];
                  break;
                case 3:
                  uVar17 = *(byte *)((int)unaff_r4 + -3) & 1;
                  if ((*(byte *)((int)unaff_r4 + -3) & 1) == 0) {
                    piVar10 = (int *)unaff_r4[6];
                    if (piVar10 != (int *)0x0) {
                      iVar3 = *piVar10 + 1;
                      uVar19 = CONCAT44(iVar3,puVar4);
                      *piVar10 = iVar3;
                      if (iVar3 == 1) {
                        iVar3 = piVar10[2];
                        piVar7 = (int *)piVar10[3];
                        *(int **)(iVar3 + 4) = piVar7;
                        *piVar7 = iVar3;
                        piVar10[2] = uVar17;
                        piVar10[3] = uVar17;
                        iVar3 = *(int *)(unaff_r5 + 0x50);
                        *(int **)(iVar3 + 4) = piVar10 + 2;
                        piVar10[2] = iVar3;
                        piVar10[3] = (int)unaff_r6;
                        *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                        uVar17 = *(byte *)(piVar10 + 1) & 0xffffff0f | uVar17 << 4;
                        uVar19 = CONCAT44(uVar17,iVar3);
                        *(char *)(piVar10 + 1) = (char)uVar17;
                      }
                    }
                  }
                  else {
                    piVar10 = *(int **)unaff_r4[2];
                    if (0xfffffffd < (uint)((int *)unaff_r4[2])[1]) goto LAB_0c1bb20c;
                  }
                  goto LAB_0c1bb216;
                case 4:
                  if (unaff_r4[6] == 0) {
                    piVar10 = (int *)unaff_r4[0xe];
                    if ((unaff_r4[0xf] + 2U < 2) &&
                       (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                      iVar3 = piVar10[2];
                      piVar7 = (int *)piVar10[3];
                      *(int **)(iVar3 + 4) = piVar7;
                      *piVar7 = iVar3;
                      piVar10[2] = 0;
                      piVar10[3] = 0;
                      puVar4 = *(uint **)(unaff_r5 + 0x50);
                      puVar4[1] = (uint)(piVar10 + 2);
                      piVar10[2] = (int)puVar4;
                      piVar10[3] = (int)unaff_r6;
                      *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                      *(byte *)(piVar10 + 1) = *(byte *)(piVar10 + 1) & 0xf;
                    }
                    piVar10 = (int *)unaff_r4[2];
                    if ((unaff_r4[3] + 2U < 2) &&
                       (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                      iVar3 = piVar10[2];
                      piVar7 = (int *)piVar10[3];
                      *(int **)(iVar3 + 4) = piVar7;
                      *piVar7 = iVar3;
                      piVar10[2] = 0;
                      piVar10[3] = 0;
                      puVar4 = *(uint **)(unaff_r5 + 0x50);
                      puVar4[1] = (uint)(piVar10 + 2);
                      piVar10[2] = (int)puVar4;
                      piVar10[3] = (int)unaff_r6;
                      *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                      *(byte *)(piVar10 + 1) = *(byte *)(piVar10 + 1) & 0xf;
                    }
                    puVar15 = (undefined4 *)unaff_r4[0x17];
                    uVar19 = CONCAT44(puVar15,puVar4);
                    if (puVar15 != (undefined4 *)0x0) {
                      puVar11 = (undefined4 *)unaff_r4[0x10];
                      while (uVar19 = CONCAT44(puVar15,puVar4), puVar11 < puVar15) {
                        while( true ) {
                          puVar4 = (uint *)*puVar11;
                          puVar2 = puVar11 + 1;
                          puVar11 = puVar11 + 2;
                          if (*puVar2 < 0xfffffffe) break;
                          uVar17 = *puVar4;
                          *puVar4 = uVar17 + 1;
                          if (uVar17 + 1 == 1) {
                            uVar17 = puVar4[2];
                            puVar2 = (uint *)puVar4[3];
                            *(uint **)(uVar17 + 4) = puVar2;
                            *puVar2 = uVar17;
                            puVar4[2] = 0;
                            puVar4[3] = 0;
                            uVar17 = *(uint *)(unaff_r5 + 0x50);
                            *(uint **)(uVar17 + 4) = puVar4 + 2;
                            puVar4[2] = uVar17;
                            puVar4[3] = (uint)unaff_r6;
                            *(uint **)(unaff_r5 + 0x50) = puVar4 + 2;
                            *(byte *)(puVar4 + 1) = (byte)puVar4[1] & 0xf;
                          }
                          puVar15 = (undefined4 *)unaff_r4[0x17];
                          uVar19 = CONCAT44(puVar15,puVar4);
                          if (puVar15 <= puVar11) goto LAB_0c1bb14c;
                        }
                      }
                    }
                  }
LAB_0c1bb14c:
                  piVar10 = (int *)unaff_r4[8];
                  if ((unaff_r4[9] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    uVar19 = (ulonglong)CONCAT14(*(byte *)(piVar10 + 1),iVar3) & 0xffffff0fffffffff;
                    *(byte *)(piVar10 + 1) = *(byte *)(piVar10 + 1) & 0xf;
                  }
                  piVar10 = (int *)unaff_r4[10];
                  if ((0xfffffffd < (uint)unaff_r4[0xb]) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) goto LAB_0c1bb174;
                  goto LAB_0c1bb216;
                case 5:
                  for (piVar10 = (int *)unaff_r4[0x37]; piVar10 != unaff_r4 + 0x36;
                      piVar10 = (int *)piVar10[1]) {
                    iVar3 = piVar10[6];
                    if (0 < iVar3) {
                      iVar8 = 0;
                      param_2 = 0;
                      do {
                        if ((*(char *)(piVar10[5] + iVar8 + 8) == '\0') &&
                           (piVar7 = *(int **)(piVar10[5] + iVar8 + 4), piVar7 != (int *)0x0)) {
                          iVar3 = *piVar7;
                          *piVar7 = iVar3 + 1;
                          if (iVar3 + 1 == 1) {
                            iVar3 = piVar7[2];
                            piVar14 = (int *)piVar7[3];
                            *(int **)(iVar3 + 4) = piVar14;
                            *piVar14 = iVar3;
                            piVar7[2] = 0;
                            piVar7[3] = 0;
                            iVar3 = *(int *)(unaff_r5 + 0x50);
                            *(int **)(iVar3 + 4) = piVar7 + 2;
                            piVar7[2] = iVar3;
                            piVar7[3] = (int)unaff_r6;
                            *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
                            *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) & 0xf;
                          }
                          iVar3 = piVar10[6];
                        }
                        param_2 = param_2 + 1;
                        iVar8 = iVar8 + 0x14;
                      } while ((int)param_2 < iVar3);
                    }
                    piVar7 = (int *)piVar10[0xe];
                    if ((piVar10[0xf] + 2U < 2) &&
                       (iVar3 = *piVar7, *piVar7 = iVar3 + 1, iVar3 + 1 == 1)) {
                      iVar3 = piVar7[2];
                      piVar14 = (int *)piVar7[3];
                      *(int **)(iVar3 + 4) = piVar14;
                      *piVar14 = iVar3;
                      piVar7[2] = 0;
                      piVar7[3] = 0;
                      iVar3 = *(int *)(unaff_r5 + 0x50);
                      *(int **)(iVar3 + 4) = piVar7 + 2;
                      piVar7[2] = iVar3;
                      piVar7[3] = (int)unaff_r6;
                      *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
                      param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
                      *(char *)(piVar7 + 1) = (char)param_2;
                    }
                    piVar7 = (int *)piVar10[0x10];
                    if ((piVar10[0x11] + 2U < 2) &&
                       (iVar3 = *piVar7, *piVar7 = iVar3 + 1, iVar3 + 1 == 1)) {
                      iVar3 = piVar7[2];
                      piVar14 = (int *)piVar7[3];
                      *(int **)(iVar3 + 4) = piVar14;
                      *piVar14 = iVar3;
                      piVar7[2] = 0;
                      piVar7[3] = 0;
                      iVar3 = *(int *)(unaff_r5 + 0x50);
                      *(int **)(iVar3 + 4) = piVar7 + 2;
                      piVar7[2] = iVar3;
                      piVar7[3] = (int)unaff_r6;
                      *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
                      param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
                      *(char *)(piVar7 + 1) = (char)param_2;
                    }
                    piVar7 = (int *)piVar10[0x16];
                    if ((piVar10[0x17] + 2U < 2) &&
                       (iVar3 = *piVar7, *piVar7 = iVar3 + 1, iVar3 + 1 == 1)) {
                      iVar3 = piVar7[2];
                      piVar14 = (int *)piVar7[3];
                      *(int **)(iVar3 + 4) = piVar14;
                      *piVar14 = iVar3;
                      piVar7[2] = 0;
                      piVar7[3] = 0;
                      iVar3 = *(int *)(unaff_r5 + 0x50);
                      *(int **)(iVar3 + 4) = piVar7 + 2;
                      piVar7[2] = iVar3;
                      piVar7[3] = (int)unaff_r6;
                      *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
                      param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
                      *(char *)(piVar7 + 1) = (char)param_2;
                    }
                    piVar7 = (int *)piVar10[0x18];
                    if ((piVar10[0x19] + 2U < 2) &&
                       (iVar3 = *piVar7, *piVar7 = iVar3 + 1, iVar3 + 1 == 1)) {
                      iVar3 = piVar7[2];
                      piVar14 = (int *)piVar7[3];
                      *(int **)(iVar3 + 4) = piVar14;
                      *piVar14 = iVar3;
                      piVar7[2] = 0;
                      piVar7[3] = 0;
                      iVar3 = *(int *)(unaff_r5 + 0x50);
                      *(int **)(iVar3 + 4) = piVar7 + 2;
                      piVar7[2] = iVar3;
                      piVar7[3] = (int)unaff_r6;
                      *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
                      param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
                      *(char *)(piVar7 + 1) = (char)param_2;
                    }
                  }
                  piVar10 = (int *)unaff_r4[0x2e];
                  if ((unaff_r4[0x2f] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x30];
                  if ((unaff_r4[0x31] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x2a];
                  if ((unaff_r4[0x2b] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x2c];
                  if ((unaff_r4[0x2d] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x28];
                  if ((unaff_r4[0x29] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x14];
                  if ((unaff_r4[0x15] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x16];
                  if ((unaff_r4[0x17] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x18];
                  if ((unaff_r4[0x19] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x1a];
                  if ((unaff_r4[0x1b] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x1c];
                  if ((unaff_r4[0x1d] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x1e];
                  if ((unaff_r4[0x1f] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x20];
                  if ((unaff_r4[0x21] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x22];
                  if ((unaff_r4[0x23] + 2U < 2) &&
                     (iVar3 = *piVar10, *piVar10 = iVar3 + 1, iVar3 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  iVar3 = *(int *)(unaff_r5 + 0x40);
                  if (0 < iVar3) {
                    iVar8 = 0;
                    do {
                      uVar17 = *(uint *)(unaff_r4[8] + iVar8 * 8 + 4);
                      puVar4 = *(uint **)(unaff_r4[8] + iVar8 * 8);
                      param_2 = uVar17 + 2;
                      if (0xfffffffd < uVar17) {
                        param_2 = *puVar4 + 1;
                        *puVar4 = param_2;
                        if (param_2 == 1) {
                          param_2 = 0;
                          uVar17 = puVar4[2];
                          puVar2 = (uint *)puVar4[3];
                          *(uint **)(uVar17 + 4) = puVar2;
                          *puVar2 = uVar17;
                          puVar4[2] = 0;
                          puVar4[3] = 0;
                          uVar17 = *(uint *)(unaff_r5 + 0x50);
                          *(uint **)(uVar17 + 4) = puVar4 + 2;
                          puVar4[2] = uVar17;
                          puVar4[3] = (uint)unaff_r6;
                          *(uint **)(unaff_r5 + 0x50) = puVar4 + 2;
                          *(byte *)(puVar4 + 1) = (byte)puVar4[1] & 0xf;
                        }
                        iVar3 = *(int *)(unaff_r5 + 0x40);
                      }
                      iVar8 = iVar8 + 1;
                    } while (iVar8 < iVar3);
                  }
                  piVar10 = (int *)unaff_r4[0x24];
                  if ((unaff_r4[0x25] + 2U < 2) &&
                     (iVar8 = *piVar10, *piVar10 = iVar8 + 1, iVar8 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x26];
                  if ((unaff_r4[0x27] + 2U < 2) &&
                     (iVar8 = *piVar10, *piVar10 = iVar8 + 1, iVar8 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x12];
                  if ((unaff_r4[0x13] + 2U < 2) &&
                     (iVar8 = *piVar10, *piVar10 = iVar8 + 1, iVar8 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0xe];
                  if ((unaff_r4[0xf] + 2U < 2) &&
                     (iVar8 = *piVar10, *piVar10 = iVar8 + 1, iVar8 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0x10];
                  if ((unaff_r4[0x11] + 2U < 2) &&
                     (iVar8 = *piVar10, *piVar10 = iVar8 + 1, iVar8 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[0xc];
                  if ((unaff_r4[0xd] + 2U < 2) &&
                     (iVar8 = *piVar10, *piVar10 = iVar8 + 1, iVar8 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  piVar10 = (int *)unaff_r4[10];
                  if ((unaff_r4[0xb] + 2U < 2) &&
                     (iVar8 = *piVar10, *piVar10 = iVar8 + 1, iVar8 + 1 == 1)) {
                    iVar3 = piVar10[2];
                    piVar7 = (int *)piVar10[3];
                    *(int **)(iVar3 + 4) = piVar7;
                    *piVar7 = iVar3;
                    piVar10[2] = 0;
                    piVar10[3] = 0;
                    iVar3 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar3 + 4) = piVar10 + 2;
                    piVar10[2] = iVar3;
                    piVar10[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                    param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
                    *(char *)(piVar10 + 1) = (char)param_2;
                  }
                  uVar19 = CONCAT44(param_2,iVar3);
                  piVar10 = (int *)unaff_r4[7];
                  break;
                default:
                  goto LAB_0c1bbdc4;
                }
                if (piVar10 == (int *)0x0) goto LAB_0c1bb216;
LAB_0c1bb20c:
                iVar3 = *piVar10;
                *piVar10 = iVar3 + 1;
                if (iVar3 + 1 != 1) goto LAB_0c1bb216;
LAB_0c1bb174:
                iVar3 = piVar10[2];
                piVar7 = (int *)piVar10[3];
                *(int **)(iVar3 + 4) = piVar7;
                *piVar7 = iVar3;
                piVar10[2] = 0;
                piVar10[3] = 0;
                iVar3 = *(int *)(unaff_r5 + 0x50);
                *(int **)(iVar3 + 4) = piVar10 + 2;
                piVar10[2] = iVar3;
                piVar10[3] = (int)unaff_r6;
                *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
                bVar1 = *(byte *)(piVar10 + 1);
                uVar19 = (ulonglong)CONCAT14(bVar1,iVar3) & 0xffffff0fffffffff;
                *(byte *)(piVar10 + 1) = bVar1 & 0xf;
                unaff_r4 = (int *)unaff_r4[1];
                if (unaff_r4 == unaff_r6) goto LAB_0c1bb1a0;
                uVar19 = (ulonglong)CONCAT14(bVar1,iVar3) & 0xffffff0fffffffff;
                if (unaff_r4[-2] < 1) break;
              } while( true );
            }
            FUN_0c124180(0x2cb3a3ec,0x172f,0);
            param_2 = extraout_r1;
code_r0x0c1bb232:
            iVar3 = unaff_r4[0xc];
            if (0 < iVar3) {
              param_4 = 0;
              break;
            }
          } while( true );
        }
        uVar17 = *(uint *)(unaff_r4[0xb] + param_4 * 8 + 4);
        param_3 = *(uint **)(unaff_r4[0xb] + param_4 * 8);
        param_2 = uVar17 + 2;
      } while (uVar17 < 0xfffffffe);
      param_2 = *param_3 + 1;
      *param_3 = param_2;
    } while (param_2 != 1);
    param_2 = 0;
    in_r12 = param_3[2];
  } while( true );
LAB_0c1bb1ac:
  uVar17 = (uint)(uVar19 >> 0x20);
  switch(*(byte *)(piVar10 + -1) & 0xf) {
  case 0:
    piVar14 = (int *)piVar10[2];
    piVar7 = piVar14 + 0xc;
    *piVar14 = *piVar14 + 1;
    iVar3 = piVar14[8];
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        while (uVar17 = piVar7[1], uVar17 == 0) {
code_r0x0c1bb8f6:
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 2;
          if (iVar3 <= iVar8) goto code_r0x0c1bb944;
        }
        iVar12 = piVar10[3];
        iVar16 = iVar8 * 8;
        iVar9 = iVar12 + iVar8 * 8;
        if (0x3f < *(byte *)((int)piVar7 + 3)) {
          uVar17 = *(byte *)((int)piVar7 + 3) >> 2 & 0x30;
          if (uVar17 == 0x10) {
            puVar4 = *(uint **)(iVar12 + iVar16);
            if (puVar4 != (uint *)0x0) {
              uVar17 = *puVar4 + 1;
              *puVar4 = uVar17;
            }
            puVar4 = *(uint **)(iVar9 + 4);
            if (puVar4 == (uint *)0x0) goto code_r0x0c1bb936;
code_r0x0c1bb992:
            uVar17 = *puVar4 + 1;
            *puVar4 = uVar17;
            iVar3 = piVar14[8];
          }
          else if (uVar17 == 0x20) {
            uVar17 = **(uint **)(iVar12 + iVar16) + 1;
            **(uint **)(iVar12 + iVar16) = uVar17;
            iVar3 = piVar14[8];
          }
          else if (uVar17 == 0x30) {
            puVar4 = (uint *)(*(uint *)(iVar12 + iVar16) & 0xfffffffc);
            goto code_r0x0c1bb992;
          }
          goto code_r0x0c1bb8f6;
        }
        uVar6 = *(uint *)(iVar9 + 4);
        puVar4 = *(uint **)(iVar12 + iVar8 * 8);
        uVar17 = uVar6 + 2;
        if (uVar6 < 0xfffffffe) goto code_r0x0c1bb8f6;
        uVar17 = *puVar4 + 1;
        *puVar4 = uVar17;
code_r0x0c1bb936:
        iVar3 = piVar14[8];
        iVar8 = iVar8 + 1;
        piVar7 = piVar7 + 2;
      } while (iVar8 < iVar3);
    }
code_r0x0c1bb944:
    uVar19 = CONCAT44(uVar17,iVar3);
    if (*(ushort *)((int)piVar10 + -2) != 1) {
      pcVar5 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)piVar10 + -2) * 0x18 +
                         0xc);
      uVar19 = CONCAT44(pcVar5,iVar3);
      if (pcVar5 != (code *)0x0) {
        uVar19 = (*pcVar5)();
      }
    }
    break;
  case 1:
    iVar3 = piVar10[0xc];
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        while( true ) {
          uVar17 = *(uint *)(piVar10[0xb] + iVar8 * 8 + 4);
          piVar7 = *(int **)(piVar10[0xb] + iVar8 * 8);
          iVar9 = uVar17 + 2;
          uVar19 = CONCAT44(iVar9,piVar7);
          if (0xfffffffd < uVar17) break;
          iVar8 = iVar8 + 1;
          uVar19 = CONCAT44(iVar9,piVar7);
          if (iVar3 <= iVar8) goto code_r0x0c1bb8be;
        }
        iVar8 = iVar8 + 1;
        *piVar7 = *piVar7 + 1;
        iVar3 = piVar10[0xc];
      } while (iVar8 < iVar3);
    }
code_r0x0c1bb8be:
    piVar7 = (int *)piVar10[10];
    goto joined_r0x0c1bb9b6;
  case 2:
    piVar7 = (int *)piVar10[9];
joined_r0x0c1bb9b6:
    if (piVar7 != (int *)0x0) {
code_r0x0c1bb878:
      *piVar7 = *piVar7 + 1;
    }
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)((int)piVar10 + -3) << 0x1f)) {
      piVar7 = (int *)piVar10[6];
      goto joined_r0x0c1bb9b6;
    }
    piVar7 = *(int **)piVar10[2];
    if (0xfffffffd < (uint)((int *)piVar10[2])[1]) goto code_r0x0c1bb878;
    break;
  case 4:
    goto code_r0x0c1bb7fc;
  case 5:
    for (piVar7 = (int *)piVar10[0x37]; piVar10 + 0x36 != piVar7; piVar7 = (int *)piVar7[1]) {
      while( true ) {
        iVar3 = piVar7[6];
        if (0 < iVar3) {
          iVar8 = 0;
          uVar17 = 0;
          do {
            if ((*(char *)(piVar7[5] + iVar8 + 8) == '\0') &&
               (piVar14 = *(int **)(piVar7[5] + iVar8 + 4), piVar14 != (int *)0x0)) {
              *piVar14 = *piVar14 + 1;
              iVar3 = piVar7[6];
            }
            uVar17 = uVar17 + 1;
            iVar8 = iVar8 + 0x14;
          } while ((int)uVar17 < iVar3);
        }
        if (0xfffffffd < (uint)piVar7[0xf]) {
          *(int *)piVar7[0xe] = *(int *)piVar7[0xe] + 1;
        }
        if (0xfffffffd < (uint)piVar7[0x11]) {
          *(int *)piVar7[0x10] = *(int *)piVar7[0x10] + 1;
        }
        if (0xfffffffd < (uint)piVar7[0x17]) {
          *(int *)piVar7[0x16] = *(int *)piVar7[0x16] + 1;
        }
        if ((uint)piVar7[0x19] < 0xfffffffe) break;
        *(int *)piVar7[0x18] = *(int *)piVar7[0x18] + 1;
        piVar7 = (int *)piVar7[1];
        if (piVar10 + 0x36 == piVar7) goto code_r0x0c1bb604;
      }
    }
code_r0x0c1bb604:
    if (0xfffffffd < (uint)piVar10[0x2f]) {
      *(int *)piVar10[0x2e] = *(int *)piVar10[0x2e] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x31]) {
      *(int *)piVar10[0x30] = *(int *)piVar10[0x30] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x2b]) {
      *(int *)piVar10[0x2a] = *(int *)piVar10[0x2a] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x2d]) {
      *(int *)piVar10[0x2c] = *(int *)piVar10[0x2c] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x29]) {
      *(int *)piVar10[0x28] = *(int *)piVar10[0x28] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x15]) {
      *(int *)piVar10[0x14] = *(int *)piVar10[0x14] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x17]) {
      *(int *)piVar10[0x16] = *(int *)piVar10[0x16] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x19]) {
      *(int *)piVar10[0x18] = *(int *)piVar10[0x18] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x1b]) {
      *(int *)piVar10[0x1a] = *(int *)piVar10[0x1a] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x1d]) {
      *(int *)piVar10[0x1c] = *(int *)piVar10[0x1c] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x1f]) {
      *(int *)piVar10[0x1e] = *(int *)piVar10[0x1e] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x21]) {
      *(int *)piVar10[0x20] = *(int *)piVar10[0x20] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x23]) {
      *(int *)piVar10[0x22] = *(int *)piVar10[0x22] + 1;
    }
    iVar3 = *(int *)(unaff_r5 + 0x40);
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        while( true ) {
          uVar6 = *(uint *)(piVar10[8] + iVar8 * 8 + 4);
          piVar7 = *(int **)(piVar10[8] + iVar8 * 8);
          uVar17 = uVar6 + 2;
          if (0xfffffffd < uVar6) break;
          iVar8 = iVar8 + 1;
          if (iVar3 <= iVar8) goto code_r0x0c1bb6f0;
        }
        iVar8 = iVar8 + 1;
        *piVar7 = *piVar7 + 1;
        iVar3 = *(int *)(unaff_r5 + 0x40);
      } while (iVar8 < iVar3);
    }
code_r0x0c1bb6f0:
    uVar19 = CONCAT44(uVar17,piVar7);
    if (piVar10[0x25] + 2U < 2) {
      *(int *)piVar10[0x24] = *(int *)piVar10[0x24] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x27]) {
      *(int *)piVar10[0x26] = *(int *)piVar10[0x26] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x13]) {
      *(int *)piVar10[0x12] = *(int *)piVar10[0x12] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0xf]) {
      *(int *)piVar10[0xe] = *(int *)piVar10[0xe] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0x11]) {
      *(int *)piVar10[0x10] = *(int *)piVar10[0x10] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0xd]) {
      *(int *)piVar10[0xc] = *(int *)piVar10[0xc] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0xb]) {
      *(int *)piVar10[10] = *(int *)piVar10[10] + 1;
    }
    piVar7 = (int *)piVar10[7];
    if (piVar7 == (int *)0x0) goto code_r0x0c1bb75c;
    goto code_r0x0c1bb878;
  default:
    goto LAB_0c1bbdc4;
  }
  while (piVar10 = (int *)piVar10[1], piVar10 == unaff_r4) {
LAB_0c1bb764:
    piVar10 = *(int **)(unaff_r5 + 100);
    *(undefined1 *)(unaff_r5 + 0x68) = 2;
    if (unaff_r4 != piVar10) {
      do {
        while (((*(byte *)(piVar10 + -1) & 0xf) < 2 || ((*(byte *)(piVar10 + -1) & 0xf) == 4))) {
          FUN_0c1b9d48();
          piVar10 = *(int **)(unaff_r5 + 100);
          if (piVar10 == unaff_r4) goto LAB_0c1bb7b6;
        }
        iVar3 = *piVar10;
        piVar7 = (int *)piVar10[1];
        *(int **)(iVar3 + 4) = piVar7;
        *piVar7 = iVar3;
        *piVar10 = 0;
        piVar10[1] = 0;
        iVar3 = *(int *)(unaff_r5 + 0x58);
        *(int **)(iVar3 + 4) = piVar10;
        *piVar10 = iVar3;
        piVar10[1] = unaff_r5 + 0x58;
        *(int **)(unaff_r5 + 0x58) = piVar10;
        piVar10 = *(int **)(unaff_r5 + 100);
      } while (piVar10 != unaff_r4);
    }
LAB_0c1bb7b6:
    piVar10 = (int *)(unaff_r5 + 0x58);
    piVar7 = *(int **)(unaff_r5 + 0x5c);
    *(undefined1 *)(unaff_r5 + 0x68) = 0;
    if (piVar7 == piVar10) {
LAB_0c1bb99e:
      *(int **)(unaff_r5 + 0x58) = piVar10;
      *(int **)(unaff_r5 + 0x5c) = piVar10;
      return;
    }
    unaff_r4 = (int *)piVar7[1];
    while( true ) {
      if (((*(byte *)(piVar7 + -1) & 0xe) != 0) && ((*(byte *)(piVar7 + -1) & 0xf) != 4)) break;
      (**(code **)(unaff_r5 + 4))(unaff_r5 + 0x10,piVar7 + -2);
      bVar18 = piVar10 == unaff_r4;
      piVar7 = unaff_r4;
      unaff_r4 = (int *)unaff_r4[1];
      if (bVar18) goto LAB_0c1bb99e;
    }
    uVar19 = FUN_0c124180(0x2cb3a3ec,0x1765,0);
code_r0x0c1bb7fc:
    iVar3 = (int)(uVar19 >> 0x20);
    if (piVar10[6] == 0) {
      if (0xfffffffd < (uint)piVar10[0xf]) {
        *(int *)piVar10[0xe] = *(int *)piVar10[0xe] + 1;
      }
      if (0xfffffffd < (uint)piVar10[3]) {
        *(int *)piVar10[2] = *(int *)piVar10[2] + 1;
      }
      puVar15 = (undefined4 *)piVar10[0x17];
      uVar19 = CONCAT44(iVar3,puVar15);
      if (puVar15 != (undefined4 *)0x0) {
        puVar11 = (undefined4 *)piVar10[0x10];
        while (uVar19 = CONCAT44(iVar3,puVar15), puVar11 < puVar15) {
          while( true ) {
            piVar7 = (int *)*puVar11;
            puVar4 = puVar11 + 1;
            iVar3 = *puVar4 + 2;
            puVar11 = puVar11 + 2;
            if (*puVar4 < 0xfffffffe) break;
            iVar3 = *piVar7 + 1;
            *piVar7 = iVar3;
            puVar15 = (undefined4 *)piVar10[0x17];
            uVar19 = CONCAT44(iVar3,puVar15);
            if (puVar15 <= puVar11) goto LAB_0c1bb83e;
          }
        }
      }
    }
LAB_0c1bb83e:
    if (piVar10[9] + 2U < 2) {
      *(int *)piVar10[8] = *(int *)piVar10[8] + 1;
    }
    if (0xfffffffd < (uint)piVar10[0xb]) {
      *(int *)piVar10[10] = *(int *)piVar10[10] + 1;
    }
  }
  goto LAB_0c1bb1ac;
code_r0x0c1bb75c:
  piVar10 = (int *)piVar10[1];
  if (piVar10 == unaff_r4) goto LAB_0c1bb764;
  goto LAB_0c1bb1ac;
code_r0x0c1bb292:
  piVar10 = (int *)unaff_r4[2];
  iVar3 = *piVar10;
  *piVar10 = iVar3 + 1;
  if (iVar3 + 1 == 1) {
    iVar3 = piVar10[2];
    piVar7 = (int *)piVar10[3];
    *(int **)(iVar3 + 4) = piVar7;
    *piVar7 = iVar3;
    piVar10[2] = 0;
    piVar10[3] = 0;
    param_2 = *(uint *)(unaff_r5 + 0x50);
    *(int **)(param_2 + 4) = piVar10 + 2;
    piVar10[2] = param_2;
    piVar10[3] = (int)unaff_r6;
    *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
    *(byte *)(piVar10 + 1) = *(byte *)(piVar10 + 1) & 0xf;
  }
  iVar3 = piVar10[8];
  piVar7 = piVar10 + 0xc;
  if (0 < iVar3) {
    iVar8 = 0;
    do {
      while (param_2 = piVar7[1], param_2 == 0) {
LAB_0c1bb2f6:
        iVar8 = iVar8 + 1;
        piVar7 = piVar7 + 2;
        if (iVar3 <= iVar8) goto LAB_0c1bb342;
      }
      puVar4 = (uint *)(uint)*(byte *)((int)piVar7 + 3);
      iVar12 = unaff_r4[3];
      iVar16 = iVar8 * 8;
      iVar9 = iVar12 + iVar8 * 8;
      if (puVar4 < (uint *)0x40) {
        puVar4 = *(uint **)(iVar12 + iVar8 * 8);
        param_2 = *(uint *)(iVar9 + 4) + 2;
        if (*(uint *)(iVar9 + 4) < 0xfffffffe) goto LAB_0c1bb2f6;
LAB_0c1bb328:
        param_2 = *puVar4 + 1;
        *puVar4 = param_2;
joined_r0x0c1bb442:
        if (param_2 == 1) {
          uVar17 = puVar4[2];
          puVar2 = (uint *)puVar4[3];
          param_2 = 0;
          *(uint **)(uVar17 + 4) = puVar2;
          *puVar2 = uVar17;
          puVar4[2] = 0;
          puVar4[3] = 0;
          uVar17 = *(uint *)(unaff_r5 + 0x50);
          *(uint **)(uVar17 + 4) = puVar4 + 2;
          puVar4[2] = uVar17;
          puVar4[3] = (uint)unaff_r6;
          *(uint **)(unaff_r5 + 0x50) = puVar4 + 2;
          *(byte *)(puVar4 + 1) = (byte)puVar4[1] & 0xf;
        }
      }
      else {
        param_2 = *(byte *)((int)piVar7 + 3) >> 2 & 0x30;
        if (param_2 != 0x10) {
          if (param_2 == 0x20) {
            puVar4 = *(uint **)(iVar12 + iVar16);
          }
          else {
            if (param_2 != 0x30) goto LAB_0c1bb2f6;
            puVar4 = (uint *)(*(uint *)(iVar12 + iVar16) & 0xfffffffc);
          }
          goto LAB_0c1bb328;
        }
        puVar4 = *(uint **)(iVar12 + iVar16);
        if (puVar4 == (uint *)0x0) {
LAB_0c1bb430:
          puVar4 = *(uint **)(iVar9 + 4);
        }
        else {
          param_2 = *puVar4 + 1;
          *puVar4 = param_2;
          if (param_2 != 1) goto LAB_0c1bb430;
          param_2 = 0;
          uVar17 = puVar4[2];
          puVar2 = (uint *)puVar4[3];
          *(uint **)(uVar17 + 4) = puVar2;
          *puVar2 = uVar17;
          puVar4[2] = 0;
          puVar4[3] = 0;
          uVar17 = *(uint *)(unaff_r5 + 0x50);
          *(uint **)(uVar17 + 4) = puVar4 + 2;
          puVar4[2] = uVar17;
          puVar4[3] = (uint)unaff_r6;
          *(uint **)(unaff_r5 + 0x50) = puVar4 + 2;
          *(byte *)(puVar4 + 1) = (byte)puVar4[1] & 0xf;
          puVar4 = *(uint **)(iVar9 + 4);
        }
        if (puVar4 != (uint *)0x0) {
          param_2 = *puVar4 + 1;
          *puVar4 = param_2;
          goto joined_r0x0c1bb442;
        }
      }
      iVar3 = piVar10[8];
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 2;
    } while (iVar8 < iVar3);
  }
LAB_0c1bb342:
  uVar19 = CONCAT44(param_2,puVar4);
  if (*(ushort *)((int)unaff_r4 + -2) != 1) {
    pcVar5 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)unaff_r4 + -2) * 0x18 +
                       0xc);
    uVar19 = CONCAT44(pcVar5,puVar4);
    if (pcVar5 != (code *)0x0) {
      uVar19 = (*pcVar5)();
    }
  }
  goto LAB_0c1bb216;
LAB_0c1bbdc4:
  iVar3 = heapcheck((int)uVar19,(int)(uVar19 >> 0x20));
  piStack_24 = unaff_r4;
  if ((0xfffffff4 < *(uint *)(iVar3 + 0x84)) &&
     (iVar8 = **(int **)(iVar3 + 0x80) + -1, **(int **)(iVar3 + 0x80) = iVar8, iVar8 < 1)) {
    FUN_0c1b81e0();
  }
  iVar16 = iVar3 + 0xa0;
  puVar15 = (undefined4 *)(iVar3 + 0x10);
  iVar9 = *(int *)(*(int *)(iVar3 + 0xa4) + 4);
  iVar8 = *(int *)(iVar3 + 0xa4);
  while (iVar12 = iVar9, iVar8 != iVar16) {
    iVar9 = *(int *)(iVar8 + 0x10);
    if (0 < iVar9) {
      iVar13 = 0;
      puVar11 = (undefined4 *)(iVar8 + 0x10);
      do {
        piVar10 = (int *)puVar11[2];
        if (0xfffffff4 < (uint)puVar11[3]) {
          iVar9 = *piVar10 + -1;
          *piVar10 = iVar9;
          if (iVar9 < 1) {
            FUN_0c1b81e0(iVar3);
          }
          iVar9 = *(int *)(iVar8 + 0x10);
        }
        iVar13 = iVar13 + 1;
        puVar11 = puVar11 + 2;
      } while (iVar13 < iVar9);
    }
    (**(code **)(iVar3 + 4))(puVar15,iVar8);
    iVar9 = *(int *)(iVar12 + 4);
    iVar8 = iVar12;
  }
  *(int *)(iVar3 + 0xa0) = iVar16;
  *(int *)(iVar3 + 0xa4) = iVar16;
  FUN_0c1bae5c(iVar3);
  iVar9 = iVar3 + 0x50;
  for (iVar8 = *(int *)(iVar3 + 0x54); iVar8 != iVar9; iVar8 = *(int *)(iVar8 + 4)) {
    *(byte *)(iVar8 + -4) = *(byte *)(iVar8 + -4) & 0xf;
  }
  FUN_0c1b7ba4(iVar3);
  iVar8 = *(int *)(iVar3 + 0x54);
  if (iVar8 != iVar9) {
    bVar18 = false;
    do {
      if (*(int *)(iVar8 + -8) != 0) {
        if (!bVar18) {
          FUN_0c130d20(6,0x2cb3a5d4);
          FUN_0c130d20(6,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4,0x2cb3a628,0x2cb3a620,0x2cb3a618,
                       0x2cb3a610);
        }
        do {
          if ((*(byte *)(iVar8 + -4) & 0xf) == 0) {
            FUN_0c1b7808(iVar3);
            iVar8 = *(int *)(iVar8 + 4);
          }
          else {
            FUN_0c1b4634(iVar8 + -8);
            iVar8 = *(int *)(iVar8 + 4);
          }
          if (iVar8 == iVar9) goto LAB_0c1bbee4;
        } while (*(int *)(iVar8 + -8) != 0);
        bVar18 = true;
      }
      iVar8 = *(int *)(iVar8 + 4);
    } while (iVar8 != iVar9);
LAB_0c1bbee4:
    iVar8 = *(int *)(iVar3 + 0x54);
    if (iVar8 != iVar9) {
      iVar16 = 0;
      do {
        if (*(int *)(iVar8 + -8) == 0) {
          iVar16 = iVar16 + 1;
        }
        iVar8 = *(int *)(iVar8 + 4);
      } while (iVar9 != iVar8);
      if (iVar16 != 0) {
        FUN_0c130d20(6,0x2cb3a630);
      }
    }
  }
  iVar8 = *(int *)(iVar3 + 0x40);
  iVar9 = *(int *)(iVar3 + 0x44);
  if (0 < iVar8) {
    iVar16 = 0;
    do {
      while ((*(int *)(iVar9 + iVar16 * 0x18) == 0 ||
             (iVar12 = *(int *)(iVar9 + iVar16 * 0x18 + 4), iVar12 < 0xd4))) {
        iVar16 = iVar16 + 1;
        if (iVar8 <= iVar16) goto LAB_0c1bbf46;
      }
      piVar10 = *(int **)(*(int *)(iVar3 + 0x38) + iVar12 * 4);
      iVar8 = *piVar10 + -1;
      *piVar10 = iVar8;
      if (iVar8 < 1) {
        FUN_0c1b3ab0(iVar3);
      }
      iVar8 = *(int *)(iVar3 + 0x40);
      iVar9 = *(int *)(iVar3 + 0x44);
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar8);
  }
LAB_0c1bbf46:
  (**(code **)(iVar3 + 4))(puVar15);
  iVar8 = *(int *)(iVar3 + 0x2c);
  if (iVar8 < 1) {
    iVar9 = *(int *)(iVar3 + 0x38);
  }
  else {
    iVar16 = 0;
    iVar9 = *(int *)(iVar3 + 0x38);
    do {
      while (*(int *)(iVar9 + iVar16 * 4) << 0x1f < 0) {
        iVar16 = iVar16 + 1;
        if (iVar8 <= iVar16) goto LAB_0c1bbf6e;
      }
      (**(code **)(iVar3 + 4))(puVar15);
      iVar8 = *(int *)(iVar3 + 0x2c);
      iVar16 = iVar16 + 1;
      iVar9 = *(int *)(iVar3 + 0x38);
    } while (iVar16 < iVar8);
  }
LAB_0c1bbf6e:
  (**(code **)(iVar3 + 4))(puVar15,iVar9);
  (**(code **)(iVar3 + 4))(puVar15,*(undefined4 *)(iVar3 + 0x34));
  (**(code **)(iVar3 + 4))(puVar15,*(undefined4 *)(iVar3 + 0xd4));
  uStack_38 = *puVar15;
  uStack_34 = *(undefined4 *)(iVar3 + 0x14);
  uStack_30 = *(undefined4 *)(iVar3 + 0x18);
  uStack_2c = *(undefined4 *)(iVar3 + 0x1c);
  (**(code **)(iVar3 + 4))(&uStack_38,iVar3);
  return;
}


