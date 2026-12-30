// FUN_0c1bb0ac @ 0xc1bb0ac  (thumb)

void FUN_0c1bb0ac(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r1;
  code *pcVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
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
  
  while( true ) {
    uVar3 = *(uint *)(param_3 + param_4 * 8 + 4);
    puVar7 = *(uint **)(param_3 + param_4 * 8);
    uVar4 = uVar3 + 2;
    if (0xfffffffd < uVar3) {
      uVar4 = *puVar7 + 1;
      *puVar7 = uVar4;
      if (uVar4 == 1) {
        uVar4 = 0;
        uVar3 = puVar7[2];
        puVar2 = (uint *)puVar7[3];
        *(uint **)(uVar3 + 4) = puVar2;
        *puVar2 = uVar3;
        puVar7[2] = 0;
        puVar7[3] = 0;
        uVar3 = *(uint *)(unaff_r5 + 0x50);
        *(uint **)(uVar3 + 4) = puVar7 + 2;
        puVar7[2] = uVar3;
        puVar7[3] = (uint)unaff_r6;
        *(uint **)(unaff_r5 + 0x50) = puVar7 + 2;
        *(byte *)(puVar7 + 1) = (byte)puVar7[1] & 0xf;
      }
      param_1 = *(int *)(unaff_r5 + 0x40);
    }
    param_4 = param_4 + 1;
    if (param_1 <= param_4) break;
LAB_0c1bb0aa:
    param_3 = unaff_r4[8];
  }
  do {
    piVar9 = (int *)unaff_r4[0x24];
    if ((unaff_r4[0x25] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
      iVar11 = piVar9[2];
      piVar8 = (int *)piVar9[3];
      *(int **)(iVar11 + 4) = piVar8;
      *piVar8 = iVar11;
      piVar9[2] = 0;
      piVar9[3] = 0;
      param_1 = *(int *)(unaff_r5 + 0x50);
      *(int **)(param_1 + 4) = piVar9 + 2;
      piVar9[2] = param_1;
      piVar9[3] = (int)unaff_r6;
      *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
      uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
      *(char *)(piVar9 + 1) = (char)uVar4;
    }
    piVar9 = (int *)unaff_r4[0x26];
    if ((unaff_r4[0x27] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
      iVar11 = piVar9[2];
      piVar8 = (int *)piVar9[3];
      *(int **)(iVar11 + 4) = piVar8;
      *piVar8 = iVar11;
      piVar9[2] = 0;
      piVar9[3] = 0;
      param_1 = *(int *)(unaff_r5 + 0x50);
      *(int **)(param_1 + 4) = piVar9 + 2;
      piVar9[2] = param_1;
      piVar9[3] = (int)unaff_r6;
      *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
      uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
      *(char *)(piVar9 + 1) = (char)uVar4;
    }
    piVar9 = (int *)unaff_r4[0x12];
    if ((unaff_r4[0x13] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
      iVar11 = piVar9[2];
      piVar8 = (int *)piVar9[3];
      *(int **)(iVar11 + 4) = piVar8;
      *piVar8 = iVar11;
      piVar9[2] = 0;
      piVar9[3] = 0;
      param_1 = *(int *)(unaff_r5 + 0x50);
      *(int **)(param_1 + 4) = piVar9 + 2;
      piVar9[2] = param_1;
      piVar9[3] = (int)unaff_r6;
      *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
      uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
      *(char *)(piVar9 + 1) = (char)uVar4;
    }
    piVar9 = (int *)unaff_r4[0xe];
    if ((unaff_r4[0xf] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
      iVar11 = piVar9[2];
      piVar8 = (int *)piVar9[3];
      *(int **)(iVar11 + 4) = piVar8;
      *piVar8 = iVar11;
      piVar9[2] = 0;
      piVar9[3] = 0;
      param_1 = *(int *)(unaff_r5 + 0x50);
      *(int **)(param_1 + 4) = piVar9 + 2;
      piVar9[2] = param_1;
      piVar9[3] = (int)unaff_r6;
      *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
      uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
      *(char *)(piVar9 + 1) = (char)uVar4;
    }
    piVar9 = (int *)unaff_r4[0x10];
    if ((unaff_r4[0x11] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
      iVar11 = piVar9[2];
      piVar8 = (int *)piVar9[3];
      *(int **)(iVar11 + 4) = piVar8;
      *piVar8 = iVar11;
      piVar9[2] = 0;
      piVar9[3] = 0;
      param_1 = *(int *)(unaff_r5 + 0x50);
      *(int **)(param_1 + 4) = piVar9 + 2;
      piVar9[2] = param_1;
      piVar9[3] = (int)unaff_r6;
      *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
      uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
      *(char *)(piVar9 + 1) = (char)uVar4;
    }
    piVar9 = (int *)unaff_r4[0xc];
    if ((unaff_r4[0xd] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
      iVar11 = piVar9[2];
      piVar8 = (int *)piVar9[3];
      *(int **)(iVar11 + 4) = piVar8;
      *piVar8 = iVar11;
      piVar9[2] = 0;
      piVar9[3] = 0;
      param_1 = *(int *)(unaff_r5 + 0x50);
      *(int **)(param_1 + 4) = piVar9 + 2;
      piVar9[2] = param_1;
      piVar9[3] = (int)unaff_r6;
      *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
      uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
      *(char *)(piVar9 + 1) = (char)uVar4;
    }
    piVar9 = (int *)unaff_r4[10];
    if ((unaff_r4[0xb] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
      iVar11 = piVar9[2];
      piVar8 = (int *)piVar9[3];
      *(int **)(iVar11 + 4) = piVar8;
      *piVar8 = iVar11;
      piVar9[2] = 0;
      piVar9[3] = 0;
      param_1 = *(int *)(unaff_r5 + 0x50);
      *(int **)(param_1 + 4) = piVar9 + 2;
      piVar9[2] = param_1;
      piVar9[3] = (int)unaff_r6;
      *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
      uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
      *(char *)(piVar9 + 1) = (char)uVar4;
    }
    uVar19 = CONCAT44(uVar4,param_1);
    piVar9 = (int *)unaff_r4[7];
    if (piVar9 != (int *)0x0) goto LAB_0c1bb20c;
LAB_0c1bb216:
    unaff_r4 = (int *)unaff_r4[1];
    if (unaff_r4 == unaff_r6) {
LAB_0c1bb1a0:
      piVar9 = *(int **)(unaff_r5 + 100);
      unaff_r4 = (int *)(unaff_r5 + 0x60);
      if (piVar9 == unaff_r4) goto LAB_0c1bb7b6;
      break;
    }
    if (0 < unaff_r4[-2]) goto LAB_0c1bae80;
LAB_0c1bb226:
    FUN_0c124180(0x2cb3a3ec,0x172f,0);
    uVar4 = extraout_r1;
code_r0x0c1bb232:
    iVar11 = unaff_r4[0xc];
    if (0 < iVar11) {
      iVar10 = 0;
      do {
        uVar3 = *(uint *)(unaff_r4[0xb] + iVar10 * 8 + 4);
        puVar7 = *(uint **)(unaff_r4[0xb] + iVar10 * 8);
        uVar4 = uVar3 + 2;
        if (0xfffffffd < uVar3) {
          uVar4 = *puVar7 + 1;
          *puVar7 = uVar4;
          if (uVar4 == 1) {
            uVar4 = 0;
            uVar3 = puVar7[2];
            puVar2 = (uint *)puVar7[3];
            *(uint **)(uVar3 + 4) = puVar2;
            *puVar2 = uVar3;
            puVar7[2] = 0;
            puVar7[3] = 0;
            uVar3 = *(uint *)(unaff_r5 + 0x50);
            *(uint **)(uVar3 + 4) = puVar7 + 2;
            puVar7[2] = uVar3;
            puVar7[3] = (uint)unaff_r6;
            *(uint **)(unaff_r5 + 0x50) = puVar7 + 2;
            *(byte *)(puVar7 + 1) = (byte)puVar7[1] & 0xf;
          }
          iVar11 = unaff_r4[0xc];
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar11);
    }
    uVar19 = CONCAT44(uVar4,iVar11);
    piVar9 = (int *)unaff_r4[10];
joined_r0x0c1bb418:
    if (piVar9 == (int *)0x0) goto LAB_0c1bb216;
LAB_0c1bb20c:
    iVar11 = *piVar9 + 1;
    *piVar9 = iVar11;
joined_r0x0c1bb214:
    if (iVar11 != 1) goto LAB_0c1bb216;
    iVar11 = piVar9[2];
    piVar8 = (int *)piVar9[3];
    *(int **)(iVar11 + 4) = piVar8;
    *piVar8 = iVar11;
    piVar9[2] = 0;
    piVar9[3] = 0;
    iVar11 = *(int *)(unaff_r5 + 0x50);
    *(int **)(iVar11 + 4) = piVar9 + 2;
    piVar9[2] = iVar11;
    piVar9[3] = (int)unaff_r6;
    *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
    bVar1 = *(byte *)(piVar9 + 1);
    uVar19 = (ulonglong)CONCAT14(bVar1,iVar11) & 0xffffff0fffffffff;
    *(byte *)(piVar9 + 1) = bVar1 & 0xf;
    unaff_r4 = (int *)unaff_r4[1];
    if (unaff_r4 == unaff_r6) goto LAB_0c1bb1a0;
    uVar19 = (ulonglong)CONCAT14(bVar1,iVar11) & 0xffffff0fffffffff;
    if (unaff_r4[-2] < 1) goto LAB_0c1bb226;
LAB_0c1bae80:
    uVar4 = (uint)(uVar19 >> 0x20);
    puVar7 = (uint *)uVar19;
    bVar1 = *(byte *)(unaff_r4 + -1);
    *(byte *)(unaff_r4 + -1) = bVar1 & 0xf;
    switch(bVar1 & 0xf) {
    case 0:
      piVar9 = (int *)unaff_r4[2];
      iVar11 = *piVar9;
      *piVar9 = iVar11 + 1;
      if (iVar11 + 1 == 1) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        uVar4 = *(uint *)(unaff_r5 + 0x50);
        *(int **)(uVar4 + 4) = piVar9 + 2;
        piVar9[2] = uVar4;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) & 0xf;
      }
      iVar11 = piVar9[8];
      piVar8 = piVar9 + 0xc;
      if (iVar11 < 1) goto code_r0x0c1bb342;
      iVar10 = 0;
      goto code_r0x0c1bb300;
    case 1:
      goto code_r0x0c1bb232;
    case 2:
      piVar9 = (int *)unaff_r4[9];
      goto joined_r0x0c1bb418;
    case 3:
      goto code_r0x0c1bb1ca;
    case 4:
      if (unaff_r4[6] == 0) {
        piVar9 = (int *)unaff_r4[0xe];
        if ((unaff_r4[0xf] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar11 = piVar9[2];
          piVar8 = (int *)piVar9[3];
          *(int **)(iVar11 + 4) = piVar8;
          *piVar8 = iVar11;
          piVar9[2] = 0;
          piVar9[3] = 0;
          puVar7 = *(uint **)(unaff_r5 + 0x50);
          puVar7[1] = (uint)(piVar9 + 2);
          piVar9[2] = (int)puVar7;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) & 0xf;
        }
        piVar9 = (int *)unaff_r4[2];
        if ((unaff_r4[3] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar11 = piVar9[2];
          piVar8 = (int *)piVar9[3];
          *(int **)(iVar11 + 4) = piVar8;
          *piVar8 = iVar11;
          piVar9[2] = 0;
          piVar9[3] = 0;
          puVar7 = *(uint **)(unaff_r5 + 0x50);
          puVar7[1] = (uint)(piVar9 + 2);
          piVar9[2] = (int)puVar7;
          piVar9[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) & 0xf;
        }
        puVar15 = (undefined4 *)unaff_r4[0x17];
        uVar19 = CONCAT44(puVar15,puVar7);
        if (puVar15 != (undefined4 *)0x0) {
          puVar12 = (undefined4 *)unaff_r4[0x10];
          while (uVar19 = CONCAT44(puVar15,puVar7), puVar12 < puVar15) {
            while( true ) {
              puVar7 = (uint *)*puVar12;
              puVar2 = puVar12 + 1;
              puVar12 = puVar12 + 2;
              if (*puVar2 < 0xfffffffe) break;
              uVar4 = *puVar7;
              *puVar7 = uVar4 + 1;
              if (uVar4 + 1 == 1) {
                uVar4 = puVar7[2];
                puVar2 = (uint *)puVar7[3];
                *(uint **)(uVar4 + 4) = puVar2;
                *puVar2 = uVar4;
                puVar7[2] = 0;
                puVar7[3] = 0;
                uVar4 = *(uint *)(unaff_r5 + 0x50);
                *(uint **)(uVar4 + 4) = puVar7 + 2;
                puVar7[2] = uVar4;
                puVar7[3] = (uint)unaff_r6;
                *(uint **)(unaff_r5 + 0x50) = puVar7 + 2;
                *(byte *)(puVar7 + 1) = (byte)puVar7[1] & 0xf;
              }
              puVar15 = (undefined4 *)unaff_r4[0x17];
              uVar19 = CONCAT44(puVar15,puVar7);
              if (puVar15 <= puVar12) goto LAB_0c1bb14c;
            }
          }
        }
      }
LAB_0c1bb14c:
      piVar9 = (int *)unaff_r4[8];
      if ((unaff_r4[9] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar19 = (ulonglong)CONCAT14(*(byte *)(piVar9 + 1),iVar11) & 0xffffff0fffffffff;
        *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) & 0xf;
      }
      piVar9 = (int *)unaff_r4[10];
      if (0xfffffffd < (uint)unaff_r4[0xb]) goto code_r0x0c1bb16a;
      goto LAB_0c1bb216;
    case 5:
      for (piVar9 = (int *)unaff_r4[0x37]; piVar9 != unaff_r4 + 0x36; piVar9 = (int *)piVar9[1]) {
        iVar11 = piVar9[6];
        if (0 < iVar11) {
          iVar10 = 0;
          uVar4 = 0;
          do {
            if ((*(char *)(piVar9[5] + iVar10 + 8) == '\0') &&
               (piVar8 = *(int **)(piVar9[5] + iVar10 + 4), piVar8 != (int *)0x0)) {
              iVar11 = *piVar8;
              *piVar8 = iVar11 + 1;
              if (iVar11 + 1 == 1) {
                iVar11 = piVar8[2];
                piVar17 = (int *)piVar8[3];
                *(int **)(iVar11 + 4) = piVar17;
                *piVar17 = iVar11;
                piVar8[2] = 0;
                piVar8[3] = 0;
                iVar11 = *(int *)(unaff_r5 + 0x50);
                *(int **)(iVar11 + 4) = piVar8 + 2;
                piVar8[2] = iVar11;
                piVar8[3] = (int)unaff_r6;
                *(int **)(unaff_r5 + 0x50) = piVar8 + 2;
                *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) & 0xf;
              }
              iVar11 = piVar9[6];
            }
            uVar4 = uVar4 + 1;
            iVar10 = iVar10 + 0x14;
          } while ((int)uVar4 < iVar11);
        }
        piVar8 = (int *)piVar9[0xe];
        if ((piVar9[0xf] + 2U < 2) && (iVar11 = *piVar8, *piVar8 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar11 = piVar8[2];
          piVar17 = (int *)piVar8[3];
          *(int **)(iVar11 + 4) = piVar17;
          *piVar17 = iVar11;
          piVar8[2] = 0;
          piVar8[3] = 0;
          iVar11 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar11 + 4) = piVar8 + 2;
          piVar8[2] = iVar11;
          piVar8[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar8 + 2;
          uVar4 = *(byte *)(piVar8 + 1) & 0xffffff0f;
          *(char *)(piVar8 + 1) = (char)uVar4;
        }
        piVar8 = (int *)piVar9[0x10];
        if ((piVar9[0x11] + 2U < 2) && (iVar11 = *piVar8, *piVar8 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar11 = piVar8[2];
          piVar17 = (int *)piVar8[3];
          *(int **)(iVar11 + 4) = piVar17;
          *piVar17 = iVar11;
          piVar8[2] = 0;
          piVar8[3] = 0;
          iVar11 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar11 + 4) = piVar8 + 2;
          piVar8[2] = iVar11;
          piVar8[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar8 + 2;
          uVar4 = *(byte *)(piVar8 + 1) & 0xffffff0f;
          *(char *)(piVar8 + 1) = (char)uVar4;
        }
        piVar8 = (int *)piVar9[0x16];
        if ((piVar9[0x17] + 2U < 2) && (iVar11 = *piVar8, *piVar8 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar11 = piVar8[2];
          piVar17 = (int *)piVar8[3];
          *(int **)(iVar11 + 4) = piVar17;
          *piVar17 = iVar11;
          piVar8[2] = 0;
          piVar8[3] = 0;
          iVar11 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar11 + 4) = piVar8 + 2;
          piVar8[2] = iVar11;
          piVar8[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar8 + 2;
          uVar4 = *(byte *)(piVar8 + 1) & 0xffffff0f;
          *(char *)(piVar8 + 1) = (char)uVar4;
        }
        piVar8 = (int *)piVar9[0x18];
        if ((piVar9[0x19] + 2U < 2) && (iVar11 = *piVar8, *piVar8 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar11 = piVar8[2];
          piVar17 = (int *)piVar8[3];
          *(int **)(iVar11 + 4) = piVar17;
          *piVar17 = iVar11;
          piVar8[2] = 0;
          piVar8[3] = 0;
          iVar11 = *(int *)(unaff_r5 + 0x50);
          *(int **)(iVar11 + 4) = piVar8 + 2;
          piVar8[2] = iVar11;
          piVar8[3] = (int)unaff_r6;
          *(int **)(unaff_r5 + 0x50) = piVar8 + 2;
          uVar4 = *(byte *)(piVar8 + 1) & 0xffffff0f;
          *(char *)(piVar8 + 1) = (char)uVar4;
        }
      }
      piVar9 = (int *)unaff_r4[0x2e];
      if ((unaff_r4[0x2f] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x30];
      if ((unaff_r4[0x31] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x2a];
      if ((unaff_r4[0x2b] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x2c];
      if ((unaff_r4[0x2d] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x28];
      if ((unaff_r4[0x29] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x14];
      if ((unaff_r4[0x15] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x16];
      if ((unaff_r4[0x17] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x18];
      if ((unaff_r4[0x19] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x1a];
      if ((unaff_r4[0x1b] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x1c];
      if ((unaff_r4[0x1d] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x1e];
      if ((unaff_r4[0x1f] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x20];
      if ((unaff_r4[0x21] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      piVar9 = (int *)unaff_r4[0x22];
      if ((unaff_r4[0x23] + 2U < 2) && (iVar11 = *piVar9, *piVar9 = iVar11 + 1, iVar11 + 1 == 1)) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = 0;
        piVar9[3] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f;
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
      param_1 = *(int *)(unaff_r5 + 0x40);
      if (0 < param_1) {
        param_4 = 0;
        goto LAB_0c1bb0aa;
      }
      break;
    default:
      goto LAB_0c1bbdc4;
    }
  } while( true );
LAB_0c1bb1ac:
  uVar4 = (uint)(uVar19 >> 0x20);
  switch(*(byte *)(piVar9 + -1) & 0xf) {
  case 0:
    piVar17 = (int *)piVar9[2];
    piVar8 = piVar17 + 0xc;
    *piVar17 = *piVar17 + 1;
    iVar11 = piVar17[8];
    if (0 < iVar11) {
      iVar10 = 0;
      do {
        while (uVar4 = piVar8[1], uVar4 == 0) {
code_r0x0c1bb8f6:
          iVar10 = iVar10 + 1;
          piVar8 = piVar8 + 2;
          if (iVar11 <= iVar10) goto code_r0x0c1bb944;
        }
        iVar13 = piVar9[3];
        iVar16 = iVar10 * 8;
        iVar6 = iVar13 + iVar10 * 8;
        if (0x3f < *(byte *)((int)piVar8 + 3)) {
          uVar4 = *(byte *)((int)piVar8 + 3) >> 2 & 0x30;
          if (uVar4 == 0x10) {
            puVar7 = *(uint **)(iVar13 + iVar16);
            if (puVar7 != (uint *)0x0) {
              uVar4 = *puVar7 + 1;
              *puVar7 = uVar4;
            }
            puVar7 = *(uint **)(iVar6 + 4);
            if (puVar7 == (uint *)0x0) goto code_r0x0c1bb936;
code_r0x0c1bb992:
            uVar4 = *puVar7 + 1;
            *puVar7 = uVar4;
            iVar11 = piVar17[8];
          }
          else if (uVar4 == 0x20) {
            uVar4 = **(uint **)(iVar13 + iVar16) + 1;
            **(uint **)(iVar13 + iVar16) = uVar4;
            iVar11 = piVar17[8];
          }
          else if (uVar4 == 0x30) {
            puVar7 = (uint *)(*(uint *)(iVar13 + iVar16) & 0xfffffffc);
            goto code_r0x0c1bb992;
          }
          goto code_r0x0c1bb8f6;
        }
        uVar3 = *(uint *)(iVar6 + 4);
        puVar7 = *(uint **)(iVar13 + iVar10 * 8);
        uVar4 = uVar3 + 2;
        if (uVar3 < 0xfffffffe) goto code_r0x0c1bb8f6;
        uVar4 = *puVar7 + 1;
        *puVar7 = uVar4;
code_r0x0c1bb936:
        iVar11 = piVar17[8];
        iVar10 = iVar10 + 1;
        piVar8 = piVar8 + 2;
      } while (iVar10 < iVar11);
    }
code_r0x0c1bb944:
    uVar19 = CONCAT44(uVar4,iVar11);
    if (*(ushort *)((int)piVar9 + -2) != 1) {
      pcVar5 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)piVar9 + -2) * 0x18 +
                         0xc);
      uVar19 = CONCAT44(pcVar5,iVar11);
      if (pcVar5 != (code *)0x0) {
        uVar19 = (*pcVar5)();
      }
    }
    break;
  case 1:
    iVar11 = piVar9[0xc];
    if (0 < iVar11) {
      iVar10 = 0;
      do {
        while( true ) {
          uVar4 = *(uint *)(piVar9[0xb] + iVar10 * 8 + 4);
          piVar8 = *(int **)(piVar9[0xb] + iVar10 * 8);
          iVar6 = uVar4 + 2;
          uVar19 = CONCAT44(iVar6,piVar8);
          if (0xfffffffd < uVar4) break;
          iVar10 = iVar10 + 1;
          uVar19 = CONCAT44(iVar6,piVar8);
          if (iVar11 <= iVar10) goto code_r0x0c1bb8be;
        }
        iVar10 = iVar10 + 1;
        *piVar8 = *piVar8 + 1;
        iVar11 = piVar9[0xc];
      } while (iVar10 < iVar11);
    }
code_r0x0c1bb8be:
    piVar8 = (int *)piVar9[10];
    goto joined_r0x0c1bb9b6;
  case 2:
    piVar8 = (int *)piVar9[9];
joined_r0x0c1bb9b6:
    if (piVar8 != (int *)0x0) {
code_r0x0c1bb878:
      *piVar8 = *piVar8 + 1;
    }
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)((int)piVar9 + -3) << 0x1f)) {
      piVar8 = (int *)piVar9[6];
      goto joined_r0x0c1bb9b6;
    }
    piVar8 = *(int **)piVar9[2];
    if (0xfffffffd < (uint)((int *)piVar9[2])[1]) goto code_r0x0c1bb878;
    break;
  case 4:
    goto code_r0x0c1bb7fc;
  case 5:
    for (piVar8 = (int *)piVar9[0x37]; piVar9 + 0x36 != piVar8; piVar8 = (int *)piVar8[1]) {
      while( true ) {
        iVar11 = piVar8[6];
        if (0 < iVar11) {
          iVar10 = 0;
          uVar4 = 0;
          do {
            if ((*(char *)(piVar8[5] + iVar10 + 8) == '\0') &&
               (piVar17 = *(int **)(piVar8[5] + iVar10 + 4), piVar17 != (int *)0x0)) {
              *piVar17 = *piVar17 + 1;
              iVar11 = piVar8[6];
            }
            uVar4 = uVar4 + 1;
            iVar10 = iVar10 + 0x14;
          } while ((int)uVar4 < iVar11);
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
        if (piVar9 + 0x36 == piVar8) goto code_r0x0c1bb604;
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
    iVar11 = *(int *)(unaff_r5 + 0x40);
    if (0 < iVar11) {
      iVar10 = 0;
      do {
        while( true ) {
          uVar3 = *(uint *)(piVar9[8] + iVar10 * 8 + 4);
          piVar8 = *(int **)(piVar9[8] + iVar10 * 8);
          uVar4 = uVar3 + 2;
          if (0xfffffffd < uVar3) break;
          iVar10 = iVar10 + 1;
          if (iVar11 <= iVar10) goto code_r0x0c1bb6f0;
        }
        iVar10 = iVar10 + 1;
        *piVar8 = *piVar8 + 1;
        iVar11 = *(int *)(unaff_r5 + 0x40);
      } while (iVar10 < iVar11);
    }
code_r0x0c1bb6f0:
    uVar19 = CONCAT44(uVar4,piVar8);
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
    piVar8 = (int *)piVar9[7];
    if (piVar8 == (int *)0x0) goto code_r0x0c1bb75c;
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
        iVar11 = *piVar9;
        piVar8 = (int *)piVar9[1];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        *piVar9 = 0;
        piVar9[1] = 0;
        iVar11 = *(int *)(unaff_r5 + 0x58);
        *(int **)(iVar11 + 4) = piVar9;
        *piVar9 = iVar11;
        piVar9[1] = unaff_r5 + 0x58;
        *(int **)(unaff_r5 + 0x58) = piVar9;
        piVar9 = *(int **)(unaff_r5 + 100);
      } while (piVar9 != unaff_r4);
    }
LAB_0c1bb7b6:
    piVar9 = (int *)(unaff_r5 + 0x58);
    piVar8 = *(int **)(unaff_r5 + 0x5c);
    *(undefined1 *)(unaff_r5 + 0x68) = 0;
    if (piVar8 == piVar9) {
LAB_0c1bb99e:
      *(int **)(unaff_r5 + 0x58) = piVar9;
      *(int **)(unaff_r5 + 0x5c) = piVar9;
      return;
    }
    unaff_r4 = (int *)piVar8[1];
    while( true ) {
      if (((*(byte *)(piVar8 + -1) & 0xe) != 0) && ((*(byte *)(piVar8 + -1) & 0xf) != 4)) break;
      (**(code **)(unaff_r5 + 4))(unaff_r5 + 0x10,piVar8 + -2);
      bVar18 = piVar9 == unaff_r4;
      piVar8 = unaff_r4;
      unaff_r4 = (int *)unaff_r4[1];
      if (bVar18) goto LAB_0c1bb99e;
    }
    uVar19 = FUN_0c124180(0x2cb3a3ec,0x1765,0);
code_r0x0c1bb7fc:
    iVar11 = (int)(uVar19 >> 0x20);
    if (piVar9[6] == 0) {
      if (0xfffffffd < (uint)piVar9[0xf]) {
        *(int *)piVar9[0xe] = *(int *)piVar9[0xe] + 1;
      }
      if (0xfffffffd < (uint)piVar9[3]) {
        *(int *)piVar9[2] = *(int *)piVar9[2] + 1;
      }
      puVar15 = (undefined4 *)piVar9[0x17];
      uVar19 = CONCAT44(iVar11,puVar15);
      if (puVar15 != (undefined4 *)0x0) {
        puVar12 = (undefined4 *)piVar9[0x10];
        while (uVar19 = CONCAT44(iVar11,puVar15), puVar12 < puVar15) {
          while( true ) {
            piVar8 = (int *)*puVar12;
            puVar7 = puVar12 + 1;
            iVar11 = *puVar7 + 2;
            puVar12 = puVar12 + 2;
            if (*puVar7 < 0xfffffffe) break;
            iVar11 = *piVar8 + 1;
            *piVar8 = iVar11;
            puVar15 = (undefined4 *)piVar9[0x17];
            uVar19 = CONCAT44(iVar11,puVar15);
            if (puVar15 <= puVar12) goto LAB_0c1bb83e;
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
code_r0x0c1bb16a:
  iVar11 = *piVar9 + 1;
  *piVar9 = iVar11;
  goto joined_r0x0c1bb214;
code_r0x0c1bb1ca:
  uVar4 = *(byte *)((int)unaff_r4 + -3) & 1;
  if ((*(byte *)((int)unaff_r4 + -3) & 1) == 0) {
    piVar9 = (int *)unaff_r4[6];
    if (piVar9 != (int *)0x0) {
      iVar11 = *piVar9 + 1;
      uVar19 = CONCAT44(iVar11,puVar7);
      *piVar9 = iVar11;
      if (iVar11 == 1) {
        iVar11 = piVar9[2];
        piVar8 = (int *)piVar9[3];
        *(int **)(iVar11 + 4) = piVar8;
        *piVar8 = iVar11;
        piVar9[2] = uVar4;
        piVar9[3] = uVar4;
        iVar11 = *(int *)(unaff_r5 + 0x50);
        *(int **)(iVar11 + 4) = piVar9 + 2;
        piVar9[2] = iVar11;
        piVar9[3] = (int)unaff_r6;
        *(int **)(unaff_r5 + 0x50) = piVar9 + 2;
        uVar4 = *(byte *)(piVar9 + 1) & 0xffffff0f | uVar4 << 4;
        uVar19 = CONCAT44(uVar4,iVar11);
        *(char *)(piVar9 + 1) = (char)uVar4;
      }
    }
    goto LAB_0c1bb216;
  }
  piVar9 = *(int **)unaff_r4[2];
  if ((uint)((int *)unaff_r4[2])[1] < 0xfffffffe) goto LAB_0c1bb216;
  goto LAB_0c1bb20c;
code_r0x0c1bb300:
  do {
    uVar4 = piVar8[1];
    if (uVar4 == 0) {
code_r0x0c1bb2f6:
      iVar10 = iVar10 + 1;
      piVar8 = piVar8 + 2;
      if (iVar11 <= iVar10) break;
      goto code_r0x0c1bb300;
    }
    puVar7 = (uint *)(uint)*(byte *)((int)piVar8 + 3);
    iVar13 = unaff_r4[3];
    iVar16 = iVar10 * 8;
    iVar6 = iVar13 + iVar10 * 8;
    if (puVar7 < (uint *)0x40) {
      puVar7 = *(uint **)(iVar13 + iVar10 * 8);
      uVar4 = *(uint *)(iVar6 + 4) + 2;
      if (*(uint *)(iVar6 + 4) < 0xfffffffe) goto code_r0x0c1bb2f6;
code_r0x0c1bb328:
      uVar4 = *puVar7 + 1;
      *puVar7 = uVar4;
joined_r0x0c1bb442:
      if (uVar4 == 1) {
        uVar3 = puVar7[2];
        puVar2 = (uint *)puVar7[3];
        uVar4 = 0;
        *(uint **)(uVar3 + 4) = puVar2;
        *puVar2 = uVar3;
        puVar7[2] = 0;
        puVar7[3] = 0;
        uVar3 = *(uint *)(unaff_r5 + 0x50);
        *(uint **)(uVar3 + 4) = puVar7 + 2;
        puVar7[2] = uVar3;
        puVar7[3] = (uint)unaff_r6;
        *(uint **)(unaff_r5 + 0x50) = puVar7 + 2;
        *(byte *)(puVar7 + 1) = (byte)puVar7[1] & 0xf;
      }
    }
    else {
      uVar4 = *(byte *)((int)piVar8 + 3) >> 2 & 0x30;
      if (uVar4 != 0x10) {
        if (uVar4 == 0x20) {
          puVar7 = *(uint **)(iVar13 + iVar16);
        }
        else {
          if (uVar4 != 0x30) goto code_r0x0c1bb2f6;
          puVar7 = (uint *)(*(uint *)(iVar13 + iVar16) & 0xfffffffc);
        }
        goto code_r0x0c1bb328;
      }
      puVar7 = *(uint **)(iVar13 + iVar16);
      if (puVar7 == (uint *)0x0) {
code_r0x0c1bb430:
        puVar7 = *(uint **)(iVar6 + 4);
      }
      else {
        uVar4 = *puVar7 + 1;
        *puVar7 = uVar4;
        if (uVar4 != 1) goto code_r0x0c1bb430;
        uVar4 = 0;
        uVar3 = puVar7[2];
        puVar2 = (uint *)puVar7[3];
        *(uint **)(uVar3 + 4) = puVar2;
        *puVar2 = uVar3;
        puVar7[2] = 0;
        puVar7[3] = 0;
        uVar3 = *(uint *)(unaff_r5 + 0x50);
        *(uint **)(uVar3 + 4) = puVar7 + 2;
        puVar7[2] = uVar3;
        puVar7[3] = (uint)unaff_r6;
        *(uint **)(unaff_r5 + 0x50) = puVar7 + 2;
        *(byte *)(puVar7 + 1) = (byte)puVar7[1] & 0xf;
        puVar7 = *(uint **)(iVar6 + 4);
      }
      if (puVar7 != (uint *)0x0) {
        uVar4 = *puVar7 + 1;
        *puVar7 = uVar4;
        goto joined_r0x0c1bb442;
      }
    }
    iVar11 = piVar9[8];
    iVar10 = iVar10 + 1;
    piVar8 = piVar8 + 2;
  } while (iVar10 < iVar11);
code_r0x0c1bb342:
  uVar19 = CONCAT44(uVar4,puVar7);
  if (*(ushort *)((int)unaff_r4 + -2) != 1) {
    pcVar5 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)unaff_r4 + -2) * 0x18 +
                       0xc);
    uVar19 = CONCAT44(pcVar5,puVar7);
    if (pcVar5 != (code *)0x0) {
      uVar19 = (*pcVar5)();
    }
  }
  goto LAB_0c1bb216;
LAB_0c1bbdc4:
  iVar11 = heapcheck((int)uVar19,(int)(uVar19 >> 0x20));
  piStack_24 = unaff_r4;
  if ((0xfffffff4 < *(uint *)(iVar11 + 0x84)) &&
     (iVar10 = **(int **)(iVar11 + 0x80) + -1, **(int **)(iVar11 + 0x80) = iVar10, iVar10 < 1)) {
    FUN_0c1b81e0();
  }
  iVar16 = iVar11 + 0xa0;
  puVar15 = (undefined4 *)(iVar11 + 0x10);
  iVar6 = *(int *)(*(int *)(iVar11 + 0xa4) + 4);
  iVar10 = *(int *)(iVar11 + 0xa4);
  while (iVar13 = iVar6, iVar10 != iVar16) {
    iVar6 = *(int *)(iVar10 + 0x10);
    if (0 < iVar6) {
      iVar14 = 0;
      puVar12 = (undefined4 *)(iVar10 + 0x10);
      do {
        piVar9 = (int *)puVar12[2];
        if (0xfffffff4 < (uint)puVar12[3]) {
          iVar6 = *piVar9 + -1;
          *piVar9 = iVar6;
          if (iVar6 < 1) {
            FUN_0c1b81e0(iVar11);
          }
          iVar6 = *(int *)(iVar10 + 0x10);
        }
        iVar14 = iVar14 + 1;
        puVar12 = puVar12 + 2;
      } while (iVar14 < iVar6);
    }
    (**(code **)(iVar11 + 4))(puVar15,iVar10);
    iVar6 = *(int *)(iVar13 + 4);
    iVar10 = iVar13;
  }
  *(int *)(iVar11 + 0xa0) = iVar16;
  *(int *)(iVar11 + 0xa4) = iVar16;
  FUN_0c1bae5c(iVar11);
  iVar6 = iVar11 + 0x50;
  for (iVar10 = *(int *)(iVar11 + 0x54); iVar10 != iVar6; iVar10 = *(int *)(iVar10 + 4)) {
    *(byte *)(iVar10 + -4) = *(byte *)(iVar10 + -4) & 0xf;
  }
  FUN_0c1b7ba4(iVar11);
  iVar10 = *(int *)(iVar11 + 0x54);
  if (iVar10 != iVar6) {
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
            FUN_0c1b7808(iVar11);
            iVar10 = *(int *)(iVar10 + 4);
          }
          else {
            FUN_0c1b4634(iVar10 + -8);
            iVar10 = *(int *)(iVar10 + 4);
          }
          if (iVar10 == iVar6) goto LAB_0c1bbee4;
        } while (*(int *)(iVar10 + -8) != 0);
        bVar18 = true;
      }
      iVar10 = *(int *)(iVar10 + 4);
    } while (iVar10 != iVar6);
LAB_0c1bbee4:
    iVar10 = *(int *)(iVar11 + 0x54);
    if (iVar10 != iVar6) {
      iVar16 = 0;
      do {
        if (*(int *)(iVar10 + -8) == 0) {
          iVar16 = iVar16 + 1;
        }
        iVar10 = *(int *)(iVar10 + 4);
      } while (iVar6 != iVar10);
      if (iVar16 != 0) {
        FUN_0c130d20(6,0x2cb3a630);
      }
    }
  }
  iVar10 = *(int *)(iVar11 + 0x40);
  iVar6 = *(int *)(iVar11 + 0x44);
  if (0 < iVar10) {
    iVar16 = 0;
    do {
      while ((*(int *)(iVar6 + iVar16 * 0x18) == 0 ||
             (iVar13 = *(int *)(iVar6 + iVar16 * 0x18 + 4), iVar13 < 0xd4))) {
        iVar16 = iVar16 + 1;
        if (iVar10 <= iVar16) goto LAB_0c1bbf46;
      }
      piVar9 = *(int **)(*(int *)(iVar11 + 0x38) + iVar13 * 4);
      iVar10 = *piVar9 + -1;
      *piVar9 = iVar10;
      if (iVar10 < 1) {
        FUN_0c1b3ab0(iVar11);
      }
      iVar10 = *(int *)(iVar11 + 0x40);
      iVar6 = *(int *)(iVar11 + 0x44);
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar10);
  }
LAB_0c1bbf46:
  (**(code **)(iVar11 + 4))(puVar15);
  iVar10 = *(int *)(iVar11 + 0x2c);
  if (iVar10 < 1) {
    iVar6 = *(int *)(iVar11 + 0x38);
  }
  else {
    iVar16 = 0;
    iVar6 = *(int *)(iVar11 + 0x38);
    do {
      while (*(int *)(iVar6 + iVar16 * 4) << 0x1f < 0) {
        iVar16 = iVar16 + 1;
        if (iVar10 <= iVar16) goto LAB_0c1bbf6e;
      }
      (**(code **)(iVar11 + 4))(puVar15);
      iVar10 = *(int *)(iVar11 + 0x2c);
      iVar16 = iVar16 + 1;
      iVar6 = *(int *)(iVar11 + 0x38);
    } while (iVar16 < iVar10);
  }
LAB_0c1bbf6e:
  (**(code **)(iVar11 + 4))(puVar15,iVar6);
  (**(code **)(iVar11 + 4))(puVar15,*(undefined4 *)(iVar11 + 0x34));
  (**(code **)(iVar11 + 4))(puVar15,*(undefined4 *)(iVar11 + 0xd4));
  uStack_38 = *puVar15;
  uStack_34 = *(undefined4 *)(iVar11 + 0x14);
  uStack_30 = *(undefined4 *)(iVar11 + 0x18);
  uStack_2c = *(undefined4 *)(iVar11 + 0x1c);
  (**(code **)(iVar11 + 4))(&uStack_38,iVar11);
  return;
}


