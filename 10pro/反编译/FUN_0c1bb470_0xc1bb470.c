// FUN_0c1bb470 @ 0xc1bb470  (thumb)

void FUN_0c1bb470(uint *param_1,uint param_2,int *param_3,int param_4)

{
  byte bVar1;
  uint *puVar2;
  uint extraout_r1;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *unaff_r4;
  int unaff_r5;
  int iVar13;
  int *unaff_r6;
  int *unaff_r8;
  undefined4 *puVar14;
  int iVar15;
  byte in_r12;
  int iVar16;
  int *piVar17;
  bool bVar18;
  ulonglong uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  
code_r0x0c1bb470:
  *(byte *)(param_1 + 1) = in_r12 & 0xf | (byte)((param_2 & 0xf) << 4);
LAB_0c1bb334:
  iVar16 = unaff_r8[8];
  param_4 = param_4 + 1;
  param_3 = param_3 + 2;
  if (param_4 < iVar16) goto LAB_0c1bb300;
LAB_0c1bb342:
  uVar19 = CONCAT44(param_2,param_1);
  if (*(ushort *)((int)unaff_r4 + -2) != 1) {
    pcVar4 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)unaff_r4 + -2) * 0x18 +
                       0xc);
    uVar19 = CONCAT44(pcVar4,param_1);
    if (pcVar4 != (code *)0x0) {
      uVar19 = (*pcVar4)();
    }
  }
LAB_0c1bb216:
  do {
    unaff_r4 = (int *)unaff_r4[1];
    if (unaff_r4 == unaff_r6) {
LAB_0c1bb1a0:
      piVar10 = *(int **)(unaff_r5 + 100);
      unaff_r4 = (int *)(unaff_r5 + 0x60);
      if (piVar10 == unaff_r4) goto LAB_0c1bb7b6;
      break;
    }
    if (0 < unaff_r4[-2]) goto LAB_0c1bae80;
LAB_0c1bb226:
    FUN_0c124180(0x2cb3a3ec,0x172f,0);
    param_2 = extraout_r1;
code_r0x0c1bb232:
    iVar16 = unaff_r4[0xc];
    if (0 < iVar16) {
      iVar9 = 0;
      do {
        uVar3 = *(uint *)(unaff_r4[0xb] + iVar9 * 8 + 4);
        puVar8 = *(uint **)(unaff_r4[0xb] + iVar9 * 8);
        param_2 = uVar3 + 2;
        if (0xfffffffd < uVar3) {
          param_2 = *puVar8 + 1;
          *puVar8 = param_2;
          if (param_2 == 1) {
            param_2 = 0;
            uVar3 = puVar8[2];
            puVar2 = (uint *)puVar8[3];
            *(uint **)(uVar3 + 4) = puVar2;
            *puVar2 = uVar3;
            puVar8[2] = 0;
            puVar8[3] = 0;
            uVar3 = *(uint *)(unaff_r5 + 0x50);
            *(uint **)(uVar3 + 4) = puVar8 + 2;
            puVar8[2] = uVar3;
            puVar8[3] = (uint)unaff_r6;
            *(uint **)(unaff_r5 + 0x50) = puVar8 + 2;
            *(byte *)(puVar8 + 1) = (byte)puVar8[1] & 0xf;
          }
          iVar16 = unaff_r4[0xc];
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar16);
    }
    uVar19 = CONCAT44(param_2,iVar16);
    piVar10 = (int *)unaff_r4[10];
    if (piVar10 != (int *)0x0) {
LAB_0c1bb20c:
      iVar16 = *piVar10 + 1;
      *piVar10 = iVar16;
joined_r0x0c1bb214:
      if (iVar16 == 1) {
        iVar16 = piVar10[2];
        piVar7 = (int *)piVar10[3];
        *(int **)(iVar16 + 4) = piVar7;
        *piVar7 = iVar16;
        piVar10[2] = 0;
        piVar10[3] = 0;
        iVar16 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar16 + 4) = piVar10 + 2;
        piVar10[2] = iVar16;
        piVar10[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
        bVar1 = *(byte *)(piVar10 + 1);
        uVar19 = (ulonglong)CONCAT14(bVar1,iVar16) & 0xffffff0fffffffff;
        *(byte *)(piVar10 + 1) = bVar1 & 0xf;
        unaff_r4 = (int *)unaff_r4[1];
        if (unaff_r4 == unaff_r6) goto LAB_0c1bb1a0;
        uVar19 = (ulonglong)CONCAT14(bVar1,iVar16) & 0xffffff0fffffffff;
        if (unaff_r4[-2] < 1) goto LAB_0c1bb226;
LAB_0c1bae80:
        param_2 = (uint)(uVar19 >> 0x20);
        param_1 = (uint *)uVar19;
        bVar1 = *(byte *)(unaff_r4 + -1);
        *(byte *)(unaff_r4 + -1) = bVar1 & 0xf;
        switch(bVar1 & 0xf) {
        case 0:
          unaff_r8 = (int *)unaff_r4[2];
          iVar16 = *unaff_r8;
          *unaff_r8 = iVar16 + 1;
          if (iVar16 + 1 == 1) {
            iVar16 = unaff_r8[2];
            piVar10 = (int *)unaff_r8[3];
            *(int **)(iVar16 + 4) = piVar10;
            *piVar10 = iVar16;
            unaff_r8[2] = 0;
            unaff_r8[3] = 0;
            param_2 = *(uint *)(unaff_r5 + 0x50);
            *(int **)(param_2 + 4) = unaff_r8 + 2;
            unaff_r8[2] = param_2;
            unaff_r8[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = unaff_r8 + 2;
            *(byte *)(unaff_r8 + 1) = *(byte *)(unaff_r8 + 1) & 0xf;
          }
          iVar16 = unaff_r8[8];
          param_3 = unaff_r8 + 0xc;
          if (iVar16 < 1) goto LAB_0c1bb342;
          param_4 = 0;
          goto LAB_0c1bb300;
        case 1:
          goto code_r0x0c1bb232;
        case 2:
          goto code_r0x0c1bb208;
        case 3:
          uVar3 = *(byte *)((int)unaff_r4 + -3) & 1;
          if ((*(byte *)((int)unaff_r4 + -3) & 1) != 0) {
            piVar10 = *(int **)unaff_r4[2];
            if ((uint)((int *)unaff_r4[2])[1] < 0xfffffffe) break;
            goto LAB_0c1bb20c;
          }
          piVar10 = (int *)unaff_r4[6];
          if (piVar10 != (int *)0x0) {
            iVar16 = *piVar10 + 1;
            uVar19 = CONCAT44(iVar16,param_1);
            *piVar10 = iVar16;
            if (iVar16 == 1) {
              iVar16 = piVar10[2];
              piVar7 = (int *)piVar10[3];
              *(int **)(iVar16 + 4) = piVar7;
              *piVar7 = iVar16;
              piVar10[2] = uVar3;
              piVar10[3] = uVar3;
              iVar16 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar16 + 4) = piVar10 + 2;
              piVar10[2] = iVar16;
              piVar10[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
              uVar3 = *(byte *)(piVar10 + 1) & 0xffffff0f | uVar3 << 4;
              uVar19 = CONCAT44(uVar3,iVar16);
              *(char *)(piVar10 + 1) = (char)uVar3;
            }
          }
          break;
        case 4:
          if (unaff_r4[6] == 0) {
            piVar10 = (int *)unaff_r4[0xe];
            if ((unaff_r4[0xf] + 2U < 2) &&
               (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
              iVar16 = piVar10[2];
              piVar7 = (int *)piVar10[3];
              *(int **)(iVar16 + 4) = piVar7;
              *piVar7 = iVar16;
              piVar10[2] = 0;
              piVar10[3] = 0;
              param_1 = *(uint **)(unaff_r5 + 0x50);
              param_1[1] = (uint)(piVar10 + 2);
              piVar10[2] = (int)param_1;
              piVar10[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
              *(byte *)(piVar10 + 1) = *(byte *)(piVar10 + 1) & 0xf;
            }
            piVar10 = (int *)unaff_r4[2];
            if ((unaff_r4[3] + 2U < 2) &&
               (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
              iVar16 = piVar10[2];
              piVar7 = (int *)piVar10[3];
              *(int **)(iVar16 + 4) = piVar7;
              *piVar7 = iVar16;
              piVar10[2] = 0;
              piVar10[3] = 0;
              param_1 = *(uint **)(unaff_r5 + 0x50);
              param_1[1] = (uint)(piVar10 + 2);
              piVar10[2] = (int)param_1;
              piVar10[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
              *(byte *)(piVar10 + 1) = *(byte *)(piVar10 + 1) & 0xf;
            }
            puVar14 = (undefined4 *)unaff_r4[0x17];
            uVar19 = CONCAT44(puVar14,param_1);
            if (puVar14 != (undefined4 *)0x0) {
              puVar11 = (undefined4 *)unaff_r4[0x10];
              while (uVar19 = CONCAT44(puVar14,param_1), puVar11 < puVar14) {
                while( true ) {
                  param_1 = (uint *)*puVar11;
                  puVar8 = puVar11 + 1;
                  puVar11 = puVar11 + 2;
                  if (*puVar8 < 0xfffffffe) break;
                  uVar3 = *param_1;
                  *param_1 = uVar3 + 1;
                  if (uVar3 + 1 == 1) {
                    uVar3 = param_1[2];
                    puVar8 = (uint *)param_1[3];
                    *(uint **)(uVar3 + 4) = puVar8;
                    *puVar8 = uVar3;
                    param_1[2] = 0;
                    param_1[3] = 0;
                    uVar3 = *(uint *)(unaff_r5 + 0x50);
                    *(uint **)(uVar3 + 4) = param_1 + 2;
                    param_1[2] = uVar3;
                    param_1[3] = (uint)unaff_r6;
                    *(uint **)(unaff_r5 + 0x50) = param_1 + 2;
                    *(byte *)(param_1 + 1) = (byte)param_1[1] & 0xf;
                  }
                  puVar14 = (undefined4 *)unaff_r4[0x17];
                  uVar19 = CONCAT44(puVar14,param_1);
                  if (puVar14 <= puVar11) goto LAB_0c1bb14c;
                }
              }
            }
          }
LAB_0c1bb14c:
          piVar10 = (int *)unaff_r4[8];
          if ((unaff_r4[9] + 2U < 2) && (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1))
          {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            uVar19 = (ulonglong)CONCAT14(*(byte *)(piVar10 + 1),iVar16) & 0xffffff0fffffffff;
            *(byte *)(piVar10 + 1) = *(byte *)(piVar10 + 1) & 0xf;
          }
          piVar10 = (int *)unaff_r4[10];
          if (0xfffffffd < (uint)unaff_r4[0xb]) goto code_r0x0c1bb16a;
          break;
        case 5:
          for (piVar10 = (int *)unaff_r4[0x37]; piVar10 != unaff_r4 + 0x36;
              piVar10 = (int *)piVar10[1]) {
            iVar16 = piVar10[6];
            if (0 < iVar16) {
              iVar9 = 0;
              param_2 = 0;
              do {
                if ((*(char *)(piVar10[5] + iVar9 + 8) == '\0') &&
                   (piVar7 = *(int **)(piVar10[5] + iVar9 + 4), piVar7 != (int *)0x0)) {
                  iVar16 = *piVar7;
                  *piVar7 = iVar16 + 1;
                  if (iVar16 + 1 == 1) {
                    iVar16 = piVar7[2];
                    piVar17 = (int *)piVar7[3];
                    *(int **)(iVar16 + 4) = piVar17;
                    *piVar17 = iVar16;
                    piVar7[2] = 0;
                    piVar7[3] = 0;
                    iVar16 = *(int *)(unaff_r5 + 0x50);
                    *(int **)(iVar16 + 4) = piVar7 + 2;
                    piVar7[2] = iVar16;
                    piVar7[3] = (int)unaff_r6;
                    *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
                    *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) & 0xf;
                  }
                  iVar16 = piVar10[6];
                }
                param_2 = param_2 + 1;
                iVar9 = iVar9 + 0x14;
              } while ((int)param_2 < iVar16);
            }
            piVar7 = (int *)piVar10[0xe];
            if ((piVar10[0xf] + 2U < 2) && (iVar16 = *piVar7, *piVar7 = iVar16 + 1, iVar16 + 1 == 1)
               ) {
              iVar16 = piVar7[2];
              piVar17 = (int *)piVar7[3];
              *(int **)(iVar16 + 4) = piVar17;
              *piVar17 = iVar16;
              piVar7[2] = 0;
              piVar7[3] = 0;
              iVar16 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar16 + 4) = piVar7 + 2;
              piVar7[2] = iVar16;
              piVar7[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
              param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
              *(char *)(piVar7 + 1) = (char)param_2;
            }
            piVar7 = (int *)piVar10[0x10];
            if ((piVar10[0x11] + 2U < 2) &&
               (iVar16 = *piVar7, *piVar7 = iVar16 + 1, iVar16 + 1 == 1)) {
              iVar16 = piVar7[2];
              piVar17 = (int *)piVar7[3];
              *(int **)(iVar16 + 4) = piVar17;
              *piVar17 = iVar16;
              piVar7[2] = 0;
              piVar7[3] = 0;
              iVar16 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar16 + 4) = piVar7 + 2;
              piVar7[2] = iVar16;
              piVar7[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
              param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
              *(char *)(piVar7 + 1) = (char)param_2;
            }
            piVar7 = (int *)piVar10[0x16];
            if ((piVar10[0x17] + 2U < 2) &&
               (iVar16 = *piVar7, *piVar7 = iVar16 + 1, iVar16 + 1 == 1)) {
              iVar16 = piVar7[2];
              piVar17 = (int *)piVar7[3];
              *(int **)(iVar16 + 4) = piVar17;
              *piVar17 = iVar16;
              piVar7[2] = 0;
              piVar7[3] = 0;
              iVar16 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar16 + 4) = piVar7 + 2;
              piVar7[2] = iVar16;
              piVar7[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
              param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
              *(char *)(piVar7 + 1) = (char)param_2;
            }
            piVar7 = (int *)piVar10[0x18];
            if ((piVar10[0x19] + 2U < 2) &&
               (iVar16 = *piVar7, *piVar7 = iVar16 + 1, iVar16 + 1 == 1)) {
              iVar16 = piVar7[2];
              piVar17 = (int *)piVar7[3];
              *(int **)(iVar16 + 4) = piVar17;
              *piVar17 = iVar16;
              piVar7[2] = 0;
              piVar7[3] = 0;
              iVar16 = *(int *)(unaff_r5 + 0x50);
              *(int **)(iVar16 + 4) = piVar7 + 2;
              piVar7[2] = iVar16;
              piVar7[3] = (int)unaff_r6;
              *(int **)(unaff_r5 + 0x50) = piVar7 + 2;
              param_2 = *(byte *)(piVar7 + 1) & 0xffffff0f;
              *(char *)(piVar7 + 1) = (char)param_2;
            }
          }
          piVar10 = (int *)unaff_r4[0x2e];
          if ((unaff_r4[0x2f] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x30];
          if ((unaff_r4[0x31] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x2a];
          if ((unaff_r4[0x2b] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x2c];
          if ((unaff_r4[0x2d] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x28];
          if ((unaff_r4[0x29] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x14];
          if ((unaff_r4[0x15] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x16];
          if ((unaff_r4[0x17] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x18];
          if ((unaff_r4[0x19] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x1a];
          if ((unaff_r4[0x1b] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x1c];
          if ((unaff_r4[0x1d] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x1e];
          if ((unaff_r4[0x1f] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x20];
          if ((unaff_r4[0x21] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x22];
          if ((unaff_r4[0x23] + 2U < 2) &&
             (iVar16 = *piVar10, *piVar10 = iVar16 + 1, iVar16 + 1 == 1)) {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          iVar16 = *(int *)(unaff_r5 + 0x40);
          if (0 < iVar16) {
            iVar9 = 0;
            do {
              uVar3 = *(uint *)(unaff_r4[8] + iVar9 * 8 + 4);
              puVar8 = *(uint **)(unaff_r4[8] + iVar9 * 8);
              param_2 = uVar3 + 2;
              if (0xfffffffd < uVar3) {
                param_2 = *puVar8 + 1;
                *puVar8 = param_2;
                if (param_2 == 1) {
                  param_2 = 0;
                  uVar3 = puVar8[2];
                  puVar2 = (uint *)puVar8[3];
                  *(uint **)(uVar3 + 4) = puVar2;
                  *puVar2 = uVar3;
                  puVar8[2] = 0;
                  puVar8[3] = 0;
                  uVar3 = *(uint *)(unaff_r5 + 0x50);
                  *(uint **)(uVar3 + 4) = puVar8 + 2;
                  puVar8[2] = uVar3;
                  puVar8[3] = (uint)unaff_r6;
                  *(uint **)(unaff_r5 + 0x50) = puVar8 + 2;
                  *(byte *)(puVar8 + 1) = (byte)puVar8[1] & 0xf;
                }
                iVar16 = *(int *)(unaff_r5 + 0x40);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar16);
          }
          piVar10 = (int *)unaff_r4[0x24];
          if ((unaff_r4[0x25] + 2U < 2) && (iVar9 = *piVar10, *piVar10 = iVar9 + 1, iVar9 + 1 == 1))
          {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x26];
          if ((unaff_r4[0x27] + 2U < 2) && (iVar9 = *piVar10, *piVar10 = iVar9 + 1, iVar9 + 1 == 1))
          {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x12];
          if ((unaff_r4[0x13] + 2U < 2) && (iVar9 = *piVar10, *piVar10 = iVar9 + 1, iVar9 + 1 == 1))
          {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0xe];
          if ((unaff_r4[0xf] + 2U < 2) && (iVar9 = *piVar10, *piVar10 = iVar9 + 1, iVar9 + 1 == 1))
          {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0x10];
          if ((unaff_r4[0x11] + 2U < 2) && (iVar9 = *piVar10, *piVar10 = iVar9 + 1, iVar9 + 1 == 1))
          {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[0xc];
          if ((unaff_r4[0xd] + 2U < 2) && (iVar9 = *piVar10, *piVar10 = iVar9 + 1, iVar9 + 1 == 1))
          {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          piVar10 = (int *)unaff_r4[10];
          if ((unaff_r4[0xb] + 2U < 2) && (iVar9 = *piVar10, *piVar10 = iVar9 + 1, iVar9 + 1 == 1))
          {
            iVar16 = piVar10[2];
            piVar7 = (int *)piVar10[3];
            *(int **)(iVar16 + 4) = piVar7;
            *piVar7 = iVar16;
            piVar10[2] = 0;
            piVar10[3] = 0;
            iVar16 = *(int *)(unaff_r5 + 0x50);
            *(int **)(iVar16 + 4) = piVar10 + 2;
            piVar10[2] = iVar16;
            piVar10[3] = (int)unaff_r6;
            *(int **)(unaff_r5 + 0x50) = piVar10 + 2;
            param_2 = *(byte *)(piVar10 + 1) & 0xffffff0f;
            *(char *)(piVar10 + 1) = (char)param_2;
          }
          uVar19 = CONCAT44(param_2,iVar16);
          piVar10 = (int *)unaff_r4[7];
          goto joined_r0x0c1bb40e;
        default:
          goto LAB_0c1bbdc4;
        }
      }
    }
  } while( true );
LAB_0c1bb1ac:
  uVar3 = (uint)(uVar19 >> 0x20);
  switch(*(byte *)(piVar10 + -1) & 0xf) {
  case 0:
    piVar17 = (int *)piVar10[2];
    piVar7 = piVar17 + 0xc;
    *piVar17 = *piVar17 + 1;
    iVar16 = piVar17[8];
    if (0 < iVar16) {
      iVar9 = 0;
code_r0x0c1bb900:
      do {
        uVar3 = piVar7[1];
        if (uVar3 != 0) {
          iVar12 = piVar10[3];
          iVar15 = iVar9 * 8;
          iVar6 = iVar12 + iVar9 * 8;
          if (*(byte *)((int)piVar7 + 3) < 0x40) {
            uVar5 = *(uint *)(iVar6 + 4);
            puVar8 = *(uint **)(iVar12 + iVar9 * 8);
            uVar3 = uVar5 + 2;
            if (0xfffffffd < uVar5) {
              uVar3 = *puVar8 + 1;
              *puVar8 = uVar3;
code_r0x0c1bb936:
              iVar16 = piVar17[8];
              iVar9 = iVar9 + 1;
              piVar7 = piVar7 + 2;
              if (iVar16 <= iVar9) break;
              goto code_r0x0c1bb900;
            }
          }
          else {
            uVar3 = *(byte *)((int)piVar7 + 3) >> 2 & 0x30;
            if (uVar3 == 0x10) {
              puVar8 = *(uint **)(iVar12 + iVar15);
              if (puVar8 != (uint *)0x0) {
                uVar3 = *puVar8 + 1;
                *puVar8 = uVar3;
              }
              puVar8 = *(uint **)(iVar6 + 4);
              if (puVar8 == (uint *)0x0) goto code_r0x0c1bb936;
code_r0x0c1bb992:
              uVar3 = *puVar8 + 1;
              *puVar8 = uVar3;
              iVar16 = piVar17[8];
            }
            else if (uVar3 == 0x20) {
              uVar3 = **(uint **)(iVar12 + iVar15) + 1;
              **(uint **)(iVar12 + iVar15) = uVar3;
              iVar16 = piVar17[8];
            }
            else if (uVar3 == 0x30) {
              puVar8 = (uint *)(*(uint *)(iVar12 + iVar15) & 0xfffffffc);
              goto code_r0x0c1bb992;
            }
          }
        }
        iVar9 = iVar9 + 1;
        piVar7 = piVar7 + 2;
      } while (iVar9 < iVar16);
    }
    uVar19 = CONCAT44(uVar3,iVar16);
    if (*(ushort *)((int)piVar10 + -2) != 1) {
      pcVar4 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)piVar10 + -2) * 0x18 +
                         0xc);
      uVar19 = CONCAT44(pcVar4,iVar16);
      if (pcVar4 != (code *)0x0) {
        uVar19 = (*pcVar4)();
      }
    }
    break;
  case 1:
    iVar16 = piVar10[0xc];
    if (0 < iVar16) {
      iVar9 = 0;
      do {
        while( true ) {
          uVar3 = *(uint *)(piVar10[0xb] + iVar9 * 8 + 4);
          piVar7 = *(int **)(piVar10[0xb] + iVar9 * 8);
          iVar6 = uVar3 + 2;
          uVar19 = CONCAT44(iVar6,piVar7);
          if (0xfffffffd < uVar3) break;
          iVar9 = iVar9 + 1;
          uVar19 = CONCAT44(iVar6,piVar7);
          if (iVar16 <= iVar9) goto code_r0x0c1bb8be;
        }
        iVar9 = iVar9 + 1;
        *piVar7 = *piVar7 + 1;
        iVar16 = piVar10[0xc];
      } while (iVar9 < iVar16);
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
        iVar16 = piVar7[6];
        if (0 < iVar16) {
          iVar9 = 0;
          uVar3 = 0;
          do {
            if ((*(char *)(piVar7[5] + iVar9 + 8) == '\0') &&
               (piVar17 = *(int **)(piVar7[5] + iVar9 + 4), piVar17 != (int *)0x0)) {
              *piVar17 = *piVar17 + 1;
              iVar16 = piVar7[6];
            }
            uVar3 = uVar3 + 1;
            iVar9 = iVar9 + 0x14;
          } while ((int)uVar3 < iVar16);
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
    iVar16 = *(int *)(unaff_r5 + 0x40);
    if (0 < iVar16) {
      iVar9 = 0;
      do {
        while( true ) {
          uVar5 = *(uint *)(piVar10[8] + iVar9 * 8 + 4);
          piVar7 = *(int **)(piVar10[8] + iVar9 * 8);
          uVar3 = uVar5 + 2;
          if (0xfffffffd < uVar5) break;
          iVar9 = iVar9 + 1;
          if (iVar16 <= iVar9) goto code_r0x0c1bb6f0;
        }
        iVar9 = iVar9 + 1;
        *piVar7 = *piVar7 + 1;
        iVar16 = *(int *)(unaff_r5 + 0x40);
      } while (iVar9 < iVar16);
    }
code_r0x0c1bb6f0:
    uVar19 = CONCAT44(uVar3,piVar7);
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
        while ((1 < (*(byte *)(piVar10 + -1) & 0xf) && ((*(byte *)(piVar10 + -1) & 0xf) != 4))) {
          iVar16 = *piVar10;
          piVar7 = (int *)piVar10[1];
          *(int **)(iVar16 + 4) = piVar7;
          *piVar7 = iVar16;
          *piVar10 = 0;
          piVar10[1] = 0;
          iVar16 = *(int *)(unaff_r5 + 0x58);
          *(int **)(iVar16 + 4) = piVar10;
          *piVar10 = iVar16;
          piVar10[1] = unaff_r5 + 0x58;
          *(int **)(unaff_r5 + 0x58) = piVar10;
          piVar10 = *(int **)(unaff_r5 + 100);
          if (piVar10 == unaff_r4) goto LAB_0c1bb7b6;
        }
        FUN_0c1b9d48();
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
    iVar16 = (int)(uVar19 >> 0x20);
    if (piVar10[6] == 0) {
      if (0xfffffffd < (uint)piVar10[0xf]) {
        *(int *)piVar10[0xe] = *(int *)piVar10[0xe] + 1;
      }
      if (0xfffffffd < (uint)piVar10[3]) {
        *(int *)piVar10[2] = *(int *)piVar10[2] + 1;
      }
      puVar14 = (undefined4 *)piVar10[0x17];
      uVar19 = CONCAT44(iVar16,puVar14);
      if (puVar14 != (undefined4 *)0x0) {
        puVar11 = (undefined4 *)piVar10[0x10];
        while (uVar19 = CONCAT44(iVar16,puVar14), puVar11 < puVar14) {
          while( true ) {
            piVar7 = (int *)*puVar11;
            puVar8 = puVar11 + 1;
            iVar16 = *puVar8 + 2;
            puVar11 = puVar11 + 2;
            if (*puVar8 < 0xfffffffe) break;
            iVar16 = *piVar7 + 1;
            *piVar7 = iVar16;
            puVar14 = (undefined4 *)piVar10[0x17];
            uVar19 = CONCAT44(iVar16,puVar14);
            if (puVar14 <= puVar11) goto LAB_0c1bb83e;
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
code_r0x0c1bb16a:
  iVar16 = *piVar10 + 1;
  *piVar10 = iVar16;
  goto joined_r0x0c1bb214;
code_r0x0c1bb208:
  piVar10 = (int *)unaff_r4[9];
joined_r0x0c1bb40e:
  if (piVar10 == (int *)0x0) goto LAB_0c1bb216;
  goto LAB_0c1bb20c;
LAB_0c1bb300:
  do {
    param_2 = param_3[1];
    if (param_2 != 0) {
      param_1 = (uint *)(uint)*(byte *)((int)param_3 + 3);
      iVar15 = unaff_r4[3];
      iVar6 = param_4 * 8;
      iVar9 = iVar15 + param_4 * 8;
      if (param_1 < (uint *)0x40) {
        param_1 = *(uint **)(iVar15 + param_4 * 8);
        param_2 = *(uint *)(iVar9 + 4) + 2;
        if (*(uint *)(iVar9 + 4) < 0xfffffffe) goto LAB_0c1bb2f6;
LAB_0c1bb328:
        param_2 = *param_1 + 1;
        *param_1 = param_2;
      }
      else {
        param_2 = *(byte *)((int)param_3 + 3) >> 2 & 0x30;
        if (param_2 != 0x10) {
          if (param_2 == 0x20) {
            param_1 = *(uint **)(iVar15 + iVar6);
          }
          else {
            if (param_2 != 0x30) goto LAB_0c1bb2f6;
            param_1 = (uint *)(*(uint *)(iVar15 + iVar6) & 0xfffffffc);
          }
          goto LAB_0c1bb328;
        }
        puVar8 = *(uint **)(iVar15 + iVar6);
        if (puVar8 == (uint *)0x0) {
LAB_0c1bb430:
          param_1 = *(uint **)(iVar9 + 4);
        }
        else {
          param_2 = *puVar8 + 1;
          *puVar8 = param_2;
          if (param_2 != 1) goto LAB_0c1bb430;
          param_2 = 0;
          uVar3 = puVar8[2];
          puVar2 = (uint *)puVar8[3];
          *(uint **)(uVar3 + 4) = puVar2;
          *puVar2 = uVar3;
          puVar8[2] = 0;
          puVar8[3] = 0;
          uVar3 = *(uint *)(unaff_r5 + 0x50);
          *(uint **)(uVar3 + 4) = puVar8 + 2;
          puVar8[2] = uVar3;
          puVar8[3] = (uint)unaff_r6;
          *(uint **)(unaff_r5 + 0x50) = puVar8 + 2;
          *(byte *)(puVar8 + 1) = (byte)puVar8[1] & 0xf;
          param_1 = *(uint **)(iVar9 + 4);
        }
        if (param_1 == (uint *)0x0) goto LAB_0c1bb334;
        param_2 = *param_1 + 1;
        *param_1 = param_2;
      }
      if (param_2 != 1) goto LAB_0c1bb334;
      uVar3 = param_1[2];
      puVar8 = (uint *)param_1[3];
      param_2 = 0;
      *(uint **)(uVar3 + 4) = puVar8;
      *puVar8 = uVar3;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar3 = *(uint *)(unaff_r5 + 0x50);
      *(uint **)(uVar3 + 4) = param_1 + 2;
      param_1[2] = uVar3;
      param_1[3] = (uint)unaff_r6;
      *(uint **)(unaff_r5 + 0x50) = param_1 + 2;
      in_r12 = (byte)param_1[1];
      goto code_r0x0c1bb470;
    }
LAB_0c1bb2f6:
    param_4 = param_4 + 1;
    param_3 = param_3 + 2;
  } while (param_4 < iVar16);
  goto LAB_0c1bb342;
LAB_0c1bbdc4:
  iVar16 = heapcheck((int)uVar19,(int)(uVar19 >> 0x20));
  piStack_24 = unaff_r4;
  if ((0xfffffff4 < *(uint *)(iVar16 + 0x84)) &&
     (iVar9 = **(int **)(iVar16 + 0x80) + -1, **(int **)(iVar16 + 0x80) = iVar9, iVar9 < 1)) {
    FUN_0c1b81e0();
  }
  iVar15 = iVar16 + 0xa0;
  puVar14 = (undefined4 *)(iVar16 + 0x10);
  iVar6 = *(int *)(*(int *)(iVar16 + 0xa4) + 4);
  iVar9 = *(int *)(iVar16 + 0xa4);
  while (iVar12 = iVar6, iVar9 != iVar15) {
    iVar6 = *(int *)(iVar9 + 0x10);
    if (0 < iVar6) {
      iVar13 = 0;
      puVar11 = (undefined4 *)(iVar9 + 0x10);
      do {
        piVar10 = (int *)puVar11[2];
        if (0xfffffff4 < (uint)puVar11[3]) {
          iVar6 = *piVar10 + -1;
          *piVar10 = iVar6;
          if (iVar6 < 1) {
            FUN_0c1b81e0(iVar16);
          }
          iVar6 = *(int *)(iVar9 + 0x10);
        }
        iVar13 = iVar13 + 1;
        puVar11 = puVar11 + 2;
      } while (iVar13 < iVar6);
    }
    (**(code **)(iVar16 + 4))(puVar14,iVar9);
    iVar6 = *(int *)(iVar12 + 4);
    iVar9 = iVar12;
  }
  *(int *)(iVar16 + 0xa0) = iVar15;
  *(int *)(iVar16 + 0xa4) = iVar15;
  FUN_0c1bae5c(iVar16);
  iVar6 = iVar16 + 0x50;
  for (iVar9 = *(int *)(iVar16 + 0x54); iVar9 != iVar6; iVar9 = *(int *)(iVar9 + 4)) {
    *(byte *)(iVar9 + -4) = *(byte *)(iVar9 + -4) & 0xf;
  }
  FUN_0c1b7ba4(iVar16);
  iVar9 = *(int *)(iVar16 + 0x54);
  if (iVar9 != iVar6) {
    bVar18 = false;
    do {
      if (*(int *)(iVar9 + -8) != 0) {
        if (!bVar18) {
          FUN_0c130d20(6,0x2cb3a5d4);
          FUN_0c130d20(6,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4,0x2cb3a628,0x2cb3a620,0x2cb3a618,
                       0x2cb3a610);
        }
        do {
          if ((*(byte *)(iVar9 + -4) & 0xf) == 0) {
            FUN_0c1b7808(iVar16);
            iVar9 = *(int *)(iVar9 + 4);
          }
          else {
            FUN_0c1b4634(iVar9 + -8);
            iVar9 = *(int *)(iVar9 + 4);
          }
          if (iVar9 == iVar6) goto LAB_0c1bbee4;
        } while (*(int *)(iVar9 + -8) != 0);
        bVar18 = true;
      }
      iVar9 = *(int *)(iVar9 + 4);
    } while (iVar9 != iVar6);
LAB_0c1bbee4:
    iVar9 = *(int *)(iVar16 + 0x54);
    if (iVar9 != iVar6) {
      iVar15 = 0;
      do {
        if (*(int *)(iVar9 + -8) == 0) {
          iVar15 = iVar15 + 1;
        }
        iVar9 = *(int *)(iVar9 + 4);
      } while (iVar6 != iVar9);
      if (iVar15 != 0) {
        FUN_0c130d20(6,0x2cb3a630);
      }
    }
  }
  iVar9 = *(int *)(iVar16 + 0x40);
  iVar6 = *(int *)(iVar16 + 0x44);
  if (0 < iVar9) {
    iVar15 = 0;
    do {
      while ((*(int *)(iVar6 + iVar15 * 0x18) != 0 &&
             (iVar12 = *(int *)(iVar6 + iVar15 * 0x18 + 4), 0xd3 < iVar12))) {
        piVar10 = *(int **)(*(int *)(iVar16 + 0x38) + iVar12 * 4);
        iVar9 = *piVar10 + -1;
        *piVar10 = iVar9;
        if (iVar9 < 1) {
          FUN_0c1b3ab0(iVar16);
        }
        iVar9 = *(int *)(iVar16 + 0x40);
        iVar6 = *(int *)(iVar16 + 0x44);
        iVar15 = iVar15 + 1;
        if (iVar9 <= iVar15) goto LAB_0c1bbf46;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar9);
  }
LAB_0c1bbf46:
  (**(code **)(iVar16 + 4))(puVar14);
  iVar9 = *(int *)(iVar16 + 0x2c);
  if (iVar9 < 1) {
    iVar6 = *(int *)(iVar16 + 0x38);
  }
  else {
    iVar15 = 0;
    iVar6 = *(int *)(iVar16 + 0x38);
    do {
      while (-1 < *(int *)(iVar6 + iVar15 * 4) << 0x1f) {
        (**(code **)(iVar16 + 4))(puVar14);
        iVar9 = *(int *)(iVar16 + 0x2c);
        iVar15 = iVar15 + 1;
        iVar6 = *(int *)(iVar16 + 0x38);
        if (iVar9 <= iVar15) goto LAB_0c1bbf6e;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar9);
  }
LAB_0c1bbf6e:
  (**(code **)(iVar16 + 4))(puVar14,iVar6);
  (**(code **)(iVar16 + 4))(puVar14,*(undefined4 *)(iVar16 + 0x34));
  (**(code **)(iVar16 + 4))(puVar14,*(undefined4 *)(iVar16 + 0xd4));
  uStack_38 = *puVar14;
  uStack_34 = *(undefined4 *)(iVar16 + 0x14);
  uStack_30 = *(undefined4 *)(iVar16 + 0x18);
  uStack_2c = *(undefined4 *)(iVar16 + 0x1c);
  (**(code **)(iVar16 + 4))(&uStack_38,iVar16);
  return;
}


