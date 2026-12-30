// FUN_0c579878 @ 0xc579878  (thumb)

void FUN_0c579878(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 unaff_r4;
  int iVar11;
  uint uVar12;
  int iVar13;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar14;
  uint *puVar15;
  undefined1 uVar16;
  uint uVar17;
  
  *(undefined1 *)(param_1 + 0x4bb) = unaff_r4;
  iVar11 = 0;
  unaff_r7[0xb] = 0x2011d42c;
  do {
    while (*(int *)(iVar11 * 4 + 0x2011d42c) == 0) {
      iVar11 = iVar11 + 5;
      if (iVar11 == 0x23) goto LAB_0c579022;
    }
    func_0x0c4c7aa8();
    *(undefined4 *)(iVar11 * 4 + 0x2011d42c) = 0;
    iVar11 = iVar11 + 5;
  } while (iVar11 != 0x23);
LAB_0c579022:
  func_0x0c4c8980(0x2011d42c,0,0xa0);
  iVar11 = *(int *)(unaff_r6 + 4);
  if (iVar11 != 0) {
    iVar11 = 1;
  }
  if (*(int *)(unaff_r6 + 0x10) != 0) {
    iVar11 = 1;
  }
  if (*(int *)(unaff_r6 + 0x1c) != 0) {
    iVar11 = 1;
  }
  if (*(int *)(unaff_r6 + 0x28) != 0) {
    iVar11 = 1;
  }
  if ((*(int *)(unaff_r6 + 0x34) == 0) && (*(int *)(unaff_r6 + 0x40) == 0)) {
    iVar9 = *(int *)(unaff_r6 + 0x4c);
    if (iVar9 != 0) {
LAB_0c579500:
      iVar11 = *(int *)(unaff_r6 + 0x50);
      *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
      iVar11 = iVar11 + iVar9 * 0x4a8 + -0x4a8;
      uVar12 = *(char *)(iVar11 + 0x13) * 900;
      uVar3 = *(uint *)(iVar11 + 0xc);
      uVar17 = uVar3 + uVar12;
      unaff_r7[0x1a] = uVar17;
      unaff_r7[0x1b] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar3,uVar12);
      piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      uVar17 = (uint)((unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) + 0xfd20
                     <= uVar17);
      goto LAB_0c57908e;
    }
    if (iVar11 == 0) {
      FUN_0c130d20(6,0x2cbdd1b8,0x2cbdcbf4,0x2cd387c0);
      return;
    }
  }
  else {
    iVar9 = *(int *)(unaff_r6 + 0x4c);
    if (iVar9 != 0) goto LAB_0c579500;
  }
  uVar17 = 0;
  *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
LAB_0c57908e:
  iVar11 = -1;
  uVar12 = 0;
  iVar9 = 0x2011d4f8;
  unaff_r7[10] = 0x2a301;
  unaff_r7[7] = 0;
  unaff_r7[4] = uVar17;
  uVar17 = 0;
  while( true ) {
    uVar3 = uVar17;
    if (*(int *)(iVar9 + 4) != 0) {
      uVar6 = *(uint *)(*(int *)(iVar9 + 8) + 0xc);
      uVar10 = *(char *)(*(int *)(iVar9 + 8) + 0x13) * 900;
      unaff_r7[0x1a] = uVar10 + uVar6;
      unaff_r7[0x1b] = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar6);
      piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      iVar13 = piVar2[1];
      iVar7 = piVar2[2];
      iVar8 = *piVar2;
      if (*(int *)(iVar9 + 4) != 0) {
        unaff_r7[8] = uVar12 + 1;
        unaff_r7[5] = (unaff_r7[0x1a] - (iVar7 * 0xe10 + iVar13 * 0x3c + iVar8)) - 0x5460;
        uVar12 = 0;
        do {
          iVar7 = uVar12 * 0x4a8 + *(int *)(iVar9 + 8);
          unaff_r7[6] = unaff_r7[8] + uVar12;
          uVar3 = FUN_0c5fa92c(iVar7);
          if (uVar3 != 0) {
            uVar17 = uVar3;
          }
          uVar3 = FUN_0c5fa9d0(iVar7);
          if (uVar3 != 0) {
            iVar11 = 0x15180;
            uVar16 = (undefined1)unaff_r7[4];
            uVar17 = 1;
            uVar12 = 0;
            iVar9 = 0x15180;
            goto LAB_0c5791ea;
          }
          uVar6 = *(uint *)(iVar7 + 0xc);
          uVar3 = *(char *)(iVar7 + 0x13) * 900;
          iVar8 = *(int *)(iVar7 + 8);
          unaff_r7[0x1a] = uVar6 + uVar3;
          unaff_r7[0x1b] = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
          unaff_r7[9] = iVar8 + uVar3;
          piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar12 = uVar12 + 1;
          if ((unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) + 0xfd20 <=
              unaff_r7[9]) {
            unaff_r7[7] = unaff_r7[7] + 1;
          }
          iVar8 = *(char *)(iVar7 + 0x13) * 900;
          uVar6 = (*(int *)(iVar7 + 8) - unaff_r7[5]) + iVar8;
          uVar3 = unaff_r7[10];
          if ((int)uVar6 <= (int)unaff_r7[10]) {
            uVar3 = uVar6;
          }
          iVar8 = (*(int *)(iVar7 + 0xc) - unaff_r7[5]) + iVar8;
          if (iVar11 < iVar8) {
            iVar11 = iVar8;
          }
          uVar6 = *(uint *)(iVar9 + 4);
          unaff_r7[10] = uVar3;
        } while (uVar12 < uVar6);
        uVar12 = unaff_r7[6];
        uVar3 = uVar17;
      }
    }
    if (iVar9 == 0x2011d540) break;
    iVar9 = iVar9 + 0xc;
    uVar17 = uVar3;
  }
  uVar16 = (undefined1)unaff_r7[4];
  if ((uVar12 == unaff_r7[7]) || (unaff_r7[7] == 0)) {
    uVar12 = unaff_r7[10];
    iVar9 = iVar11 - uVar12;
    uVar17 = 0;
  }
  else {
    uVar3 = 1;
    iVar11 = 0x15180;
    uVar17 = uVar3;
    uVar12 = 0;
    iVar9 = iVar11;
  }
LAB_0c5791ea:
  uVar6 = unaff_r7[0xb];
  *(char *)(uVar6 + 0x9e) = (char)uVar17;
  *(char *)(uVar6 + 0x9f) = (char)uVar3;
  *(undefined1 *)(uVar6 + 0x9d) = uVar16;
  *(uint *)(uVar6 + 0x8c) = uVar12;
  *(int *)(uVar6 + 0x90) = iVar11;
  *(int *)(uVar6 + 0x94) = iVar9;
  FUN_0c130d20(6,0x2cbdd1e4,0x2cbdcbf4,0x2cd387c0);
  uVar17 = (uint)*(byte *)(uVar6 + 0x9d);
  cVar1 = *(char *)(uVar6 + 0x9e);
  unaff_r7[9] = uVar17;
  if (cVar1 == '\0') {
    unaff_r7[10] = 0;
    unaff_r7[9] = unaff_r6 + (-uVar17 & 0xc);
    puVar15 = (uint *)0x2011d438;
    unaff_r7[2] = 0;
    unaff_r7[3] = 7 - uVar17 & 0xff;
    uVar17 = 0;
    do {
      unaff_r7[7] = uVar17;
      uVar17 = uVar17 + 1;
      if (*(int *)(unaff_r7[9] + 4) != 0) {
        uVar10 = *puVar15;
        uVar3 = unaff_r7[2];
        uVar6 = *(int *)(unaff_r7[9] + 4) + uVar10;
        *puVar15 = uVar6;
        uVar12 = puVar15[-3];
        unaff_r7[2] = uVar3 + 1 & 0xff;
        unaff_r7[4] = uVar10;
        uVar12 = func_0x0c4c8478(uVar12,uVar6 * 0xc);
        uVar3 = unaff_r7[9];
        puVar15[-3] = uVar12;
        if (uVar10 < *(int *)(uVar3 + 4) + uVar10) {
          unaff_r7[1] = uVar17;
          unaff_r7[8] = 0;
          do {
            while( true ) {
              iVar11 = *(int *)(unaff_r7[9] + 8) + unaff_r7[8];
              uVar17 = *(uint *)(iVar11 + 0xc);
              uVar12 = *(char *)(iVar11 + 0x13) * 900;
              unaff_r7[0x1a] = uVar12 + uVar17;
              unaff_r7[0x1b] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar17);
              piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar12 = (unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) +
                       *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
              FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
              *(undefined4 *)(puVar15[-3] + uVar10 * 0xc) = 0;
              *(undefined4 *)(puVar15[-3] + uVar10 * 0xc + 4) = 0;
              unaff_r7[6] = uVar10 * 0xc;
              uVar17 = FUN_0c5fa9d0(iVar11);
              unaff_r7[5] = uVar17;
              if (uVar17 != 0) break;
              uVar3 = *(uint *)(iVar11 + 0xc);
              uVar17 = *(char *)(iVar11 + 0x13) * 900;
              uVar6 = uVar17 + uVar3;
              uVar14 = *(int *)(iVar11 + 8) + uVar17;
              unaff_r7[0x1a] = uVar6;
              unaff_r7[0x1b] = ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
              FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar3 = uVar14 - uVar12;
              uVar17 = (uint)(uVar14 < uVar12);
              uVar4 = FUN_0c67e758(uVar3 * 0x74,
                                   ((((((uVar17 * -8 | uVar3 >> 0x1d) + uVar17) -
                                      (uint)(uVar3 * 8 < uVar3)) * 4 | uVar3 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar3 * 0x1c,uVar3)) - uVar17) * 4 |
                                   uVar3 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                   unaff_r7[5]);
              uVar14 = uVar6 - uVar12;
              uVar17 = (uint)(uVar6 < uVar12);
              *(undefined4 *)(puVar15[-3] + uVar10 * 0xc) = uVar4;
              uVar3 = puVar15[-3];
              uVar12 = unaff_r7[6];
              uVar4 = FUN_0c67e758(uVar14 * 0x74,
                                   ((((((uVar17 * -8 | uVar14 >> 0x1d) + uVar17) -
                                      (uint)(uVar14 * 8 < uVar14)) * 4 | uVar14 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar14 * 0x1c,uVar14)) - uVar17) * 4 |
                                   uVar14 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                   unaff_r7[5]);
              *(undefined4 *)(uVar3 + uVar12 + 4) = uVar4;
              FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
              uVar10 = uVar10 + 1;
              unaff_r7[10] = unaff_r7[10] + *(int *)(iVar11 + 4);
              unaff_r7[8] = unaff_r7[8] + 0x4a8;
              if (*(int *)(unaff_r7[9] + 4) + unaff_r7[4] <= uVar10) {
                uVar17 = unaff_r7[1];
                goto LAB_0c57927c;
              }
            }
            FUN_0c5785bc(iVar11,unaff_r7[7],uVar10);
            uVar10 = uVar10 + 1;
            unaff_r7[10] = unaff_r7[10] + *(int *)(iVar11 + 4);
            unaff_r7[8] = unaff_r7[8] + 0x4a8;
          } while (uVar10 < *(int *)(unaff_r7[9] + 4) + unaff_r7[4]);
          uVar17 = unaff_r7[1];
        }
      }
LAB_0c57927c:
      puVar15 = puVar15 + 5;
      unaff_r7[9] = unaff_r7[9] + 0xc;
    } while (unaff_r7[3] != uVar17);
    uVar17 = unaff_r7[2];
  }
  else {
    if (uVar17 == 0) {
      unaff_r7[10] = 0;
      uVar17 = 0;
    }
    else if (*(int *)(unaff_r6 + 4) == 0) {
      unaff_r7[10] = 0;
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
      iVar11 = 0;
      uVar12 = 0;
      unaff_r7[8] = 0;
      do {
        iVar7 = *(int *)(unaff_r6 + 8) + iVar11;
        uVar3 = *(uint *)(iVar7 + 0xc);
        uVar6 = *(char *)(iVar7 + 0x13) * 900;
        unaff_r7[0x1a] = uVar6 + uVar3;
        unaff_r7[0x1b] = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
        piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar12 = uVar12 + 1;
        iVar11 = iVar11 + 0x4a8;
        uVar3 = (unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) + 0xfd20;
        uVar6 = 0;
        iVar9 = -((int)uVar3 >> 0x1f);
        uVar3 = (uint)((uint)(*(char *)(iVar7 + 0x13) * 900 + *(int *)(iVar7 + 0xc)) < uVar3);
        if (iVar9 < (int)uVar3) {
          uVar6 = unaff_r7[8] + 1 & 0xff;
        }
        if (iVar9 < (int)uVar3) {
          unaff_r7[8] = uVar6;
        }
        uVar17 = uVar17 + *(int *)(iVar7 + 4);
        uVar3 = *(uint *)(unaff_r6 + 4);
      } while (uVar12 < uVar3);
      uVar12 = unaff_r7[8];
      unaff_r7[10] = uVar17;
      if (uVar12 < uVar3) {
        iVar9 = uVar12 * 0x4a8 + *(int *)(unaff_r6 + 8);
        iVar11 = FUN_0c5fa9d0(iVar9);
        if (iVar11 != 0) {
          FUN_0c5785bc(iVar9,0xffffffff,0);
        }
        uVar3 = (uint)(iVar11 != 0);
        puVar15 = (uint *)unaff_r7[0xb];
        uVar17 = *(int *)(unaff_r6 + 4) - uVar12;
        puVar15[3] = uVar17;
        uVar17 = func_0x0c4c8478(*puVar15,uVar17 * 0xc);
        *puVar15 = uVar17;
        if ((int)uVar3 < (int)puVar15[3]) {
          unaff_r7[8] = uVar3;
          unaff_r7[4] = uVar12;
          do {
            iVar9 = (unaff_r7[8] + unaff_r7[4]) * 0x4a8 + *(int *)(unaff_r6 + 8);
            uVar17 = *(uint *)(iVar9 + 0xc);
            uVar12 = *(char *)(iVar9 + 0x13) * 900;
            unaff_r7[0x1a] = uVar12 + uVar17;
            unaff_r7[0x1b] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar17);
            piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
            uVar12 = puVar15[0x23];
            iVar11 = *(int *)(iVar9 + 8);
            iVar7 = *(int *)(iVar9 + 0xc);
            iVar9 = *(char *)(iVar9 + 0x13) * 900;
            unaff_r7[5] = *puVar15;
            unaff_r7[6] = uVar3 * 0xc;
            uVar17 = iVar11 + iVar9;
            uVar6 = (unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) +
                    (uVar12 - 0x5460);
            uVar10 = uVar17 - uVar6;
            uVar17 = (uint)(uVar17 < uVar6);
            uVar12 = puVar15[0x25];
            unaff_r7[7] = iVar7 + iVar9;
            uVar4 = FUN_0c67e758(uVar10 * 0x74,
                                 ((((((uVar17 * -8 | uVar10 >> 0x1d) + uVar17) -
                                    (uint)(uVar10 * 8 < uVar10)) * 4 | uVar10 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar10 * 0x1c,uVar10)) - uVar17) * 4 |
                                 uVar10 * 0x1d >> 0x1e,uVar12,0);
            uVar17 = unaff_r7[7];
            uVar12 = uVar17 - uVar6;
            *(undefined4 *)(unaff_r7[5] + uVar3 * 0xc) = uVar4;
            uVar17 = (uint)(uVar17 < uVar6);
            uVar4 = FUN_0c67e758(uVar12 * 0x74,
                                 ((((((uVar17 * -8 | uVar12 >> 0x1d) + uVar17) -
                                    (uint)(uVar12 * 8 < uVar12)) * 4 | uVar12 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar12 * 0x1c,uVar12)) - uVar17) * 4 |
                                 uVar12 * 0x1d >> 0x1e,puVar15[0x25],0);
            *(undefined4 *)(unaff_r7[6] + *puVar15 + 4) = uVar4;
            FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
            uVar17 = puVar15[3];
            uVar3 = uVar3 + 1 & 0xff;
            unaff_r7[8] = uVar3;
          } while ((int)uVar3 < (int)uVar17);
        }
      }
      uVar17 = 1;
    }
    unaff_r7[7] = 0;
    iVar11 = unaff_r6 + (-unaff_r7[9] & 0xc);
    uVar12 = 7 - unaff_r7[9] & 0xff;
    piVar2 = (int *)0x2011d42c;
    do {
      while( true ) {
        iVar9 = *(int *)(iVar11 + 4);
        unaff_r7[8] = unaff_r7[7];
        unaff_r7[7] = unaff_r7[7] + 1;
        if (iVar9 != 0) break;
LAB_0c579598:
        iVar11 = iVar11 + 0xc;
        piVar2 = piVar2 + 5;
        if (uVar12 == unaff_r7[7]) goto LAB_0c579b2e;
      }
      uVar3 = piVar2[3];
      iVar9 = iVar9 + uVar3;
      piVar2[3] = iVar9;
      iVar7 = *piVar2;
      uVar17 = uVar17 + 1 & 0xff;
      unaff_r7[6] = uVar3;
      iVar9 = func_0x0c4c8478(iVar7,iVar9 * 0xc);
      iVar7 = *(int *)(iVar11 + 4);
      *piVar2 = iVar9;
      if (iVar7 + uVar3 <= uVar3) goto LAB_0c579598;
      *unaff_r7 = uVar17;
      unaff_r7[1] = uVar12;
      unaff_r7[9] = 0;
      do {
        iVar7 = *(int *)(iVar11 + 8) + unaff_r7[9];
        uVar17 = *(uint *)(iVar7 + 0xc);
        uVar12 = *(char *)(iVar7 + 0x13) * 900;
        unaff_r7[0x1a] = uVar12 + uVar17;
        unaff_r7[0x1b] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar17);
        piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar17 = (unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) +
                 *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
        FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
        *(undefined4 *)(*piVar2 + uVar3 * 0xc) = 0;
        *(undefined4 *)(*piVar2 + uVar3 * 0xc + 4) = 0;
        unaff_r7[5] = uVar3 * 0xc;
        iVar9 = FUN_0c5fa9d0(iVar7);
        if (iVar9 == 0) {
          cVar1 = *(char *)(iVar7 + 0x13);
          unaff_r7[4] = 0;
          uVar6 = cVar1 * 900;
          uVar10 = *(uint *)(iVar7 + 0xc);
          uVar12 = uVar10 + uVar6;
          unaff_r7[3] = uVar12;
          iVar9 = *(int *)(iVar7 + 8);
          unaff_r7[0x1a] = uVar12;
          unaff_r7[5] = iVar9 + uVar6;
          unaff_r7[0x1b] = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar10,uVar6);
          piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar6 = unaff_r7[5];
          uVar14 = (unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) + 0xfd20;
          uVar10 = unaff_r7[4];
          uVar12 = (int)uVar14 >> 0x1f;
          unaff_r7[2] = uVar12;
          if ((int)((uVar10 - uVar12) - (uint)(uVar6 < uVar14)) < 0 ==
              (SBORROW4(uVar10,uVar12) != SBORROW4(uVar10 - uVar12,(uint)(uVar6 < uVar14)))) {
            iVar8 = piVar2[8];
            iVar9 = piVar2[5];
            piVar2[8] = iVar8 + 1;
            unaff_r7[4] = uVar6;
            unaff_r7[5] = uVar10;
            iVar9 = func_0x0c4c8478(iVar9,(iVar8 + 1) * 0xc);
            uVar17 = unaff_r7[4] - uVar14;
            iVar8 = -unaff_r7[2] - (uint)(unaff_r7[4] < uVar14);
            iVar13 = piVar2[8];
            uVar12 = unaff_r7[0xb];
            piVar2[5] = iVar9;
            uVar4 = FUN_0c67e758(uVar17 * 0x74,
                                 (iVar8 + ((((iVar8 * 8 | uVar17 >> 0x1d) - iVar8) -
                                           (uint)(uVar17 * 8 < uVar17)) * 4 | uVar17 * 7 >> 0x1e) +
                                          (uint)CARRY4(uVar17 * 0x1c,uVar17)) * 4 |
                                 uVar17 * 0x1d >> 0x1e,*(undefined4 *)(uVar12 + 0x94),unaff_r7[5]);
            uVar17 = unaff_r7[3] - uVar14;
            iVar8 = -unaff_r7[2] - (uint)(unaff_r7[3] < uVar14);
            *(undefined4 *)(iVar9 + iVar13 * 0xc + -0xc) = uVar4;
            iVar9 = piVar2[8];
            iVar13 = piVar2[5];
            uVar4 = FUN_0c67e758(uVar17 * 0x74,
                                 (iVar8 + ((((iVar8 * 8 | uVar17 >> 0x1d) - iVar8) -
                                           (uint)(uVar17 * 8 < uVar17)) * 4 | uVar17 * 7 >> 0x1e) +
                                          (uint)CARRY4(uVar17 * 0x1c,uVar17)) * 4 |
                                 uVar17 * 0x1d >> 0x1e,*(undefined4 *)(uVar12 + 0x94),unaff_r7[5]);
            *(undefined4 *)(iVar13 + iVar9 * 0xc + -8) = uVar4;
          }
          else {
            uVar14 = uVar6 - uVar17;
            uVar12 = (uint)(uVar6 < uVar17);
            uVar4 = *(undefined4 *)(unaff_r7[0xb] + 0x94);
            unaff_r7[5] = uVar10;
            uVar4 = FUN_0c67e758(uVar14 * 0x74,
                                 ((((((uVar12 * -8 | uVar14 >> 0x1d) + uVar12) -
                                    (uint)(uVar14 * 8 < uVar14)) * 4 | uVar14 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar14 * 0x1c,uVar14)) - uVar12) * 4 |
                                 uVar14 * 0x1d >> 0x1e,uVar4);
            uVar12 = unaff_r7[3] - uVar17;
            uVar17 = (uint)(unaff_r7[3] < uVar17);
            *(undefined4 *)(*piVar2 + uVar3 * 0xc) = uVar4;
            iVar9 = *piVar2;
            uVar4 = FUN_0c67e758(uVar12 * 0x74,
                                 ((((((uVar17 * -8 | uVar12 >> 0x1d) + uVar17) -
                                    (uint)(uVar12 * 8 < uVar12)) * 4 | uVar12 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar12 * 0x1c,uVar12)) - uVar17) * 4 |
                                 uVar12 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                 unaff_r7[5]);
            *(undefined4 *)(iVar9 + uVar3 * 0xc + 4) = uVar4;
          }
          FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
        }
        else {
          FUN_0c5785bc(iVar7,unaff_r7[8],uVar3);
        }
        uVar3 = uVar3 + 1;
        unaff_r7[10] = unaff_r7[10] + *(int *)(iVar7 + 4);
        unaff_r7[9] = unaff_r7[9] + 0x4a8;
      } while (uVar3 < *(int *)(iVar11 + 4) + unaff_r7[6]);
      uVar17 = *unaff_r7;
      uVar12 = unaff_r7[1];
      iVar11 = iVar11 + 0xc;
      piVar2 = piVar2 + 5;
    } while (uVar12 != unaff_r7[7]);
  }
LAB_0c579b2e:
  if (uVar17 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = (int)unaff_r7[10] / (int)uVar17;
  }
  uVar17 = unaff_r7[0xb];
  unaff_r7[0xb] = 0x2011d42c;
  unaff_r7[10] = 0x2011d42c;
  iVar9 = 0;
  *(int *)(uVar17 + 0x98) = iVar11;
  iVar11 = 0x2011d42c;
  do {
    while ((*(int *)(iVar11 + 0xc) == 0 ||
           (iVar7 = *(int *)(unaff_r7[0xb] + 0x10), *(int *)(iVar11 + 0xc) <= iVar7))) {
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + 0x14;
      if (iVar9 == 7) goto LAB_0c579bbc;
    }
    do {
      FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(iVar11 + 0xc));
    iVar9 = iVar9 + 1;
    iVar11 = iVar11 + 0x14;
  } while (iVar9 != 7);
LAB_0c579bbc:
  piVar2 = (int *)unaff_r7[10];
  do {
    if ((*piVar2 != 0) && (iVar11 = piVar2[3], iVar11 != 0)) {
      iVar9 = piVar2[4];
      if (0 < iVar9) {
        *(undefined1 *)(*piVar2 + 8) = 4;
        iVar9 = piVar2[4];
        if (1 < iVar9) {
          iVar11 = 0xc;
          iVar7 = 1;
          do {
            iVar7 = iVar7 + 1;
            *(undefined1 *)(*piVar2 + iVar11 + 8) = 4;
            iVar9 = piVar2[4];
            iVar11 = iVar11 + 0xc;
          } while (iVar7 < iVar9);
        }
        iVar11 = piVar2[3];
      }
      if (iVar9 < iVar11) {
        iVar11 = iVar9 * 0xc;
        do {
          iVar9 = iVar9 + 1;
          *(undefined1 *)(*piVar2 + iVar11 + 8) = 0;
          iVar11 = iVar11 + 0xc;
        } while (iVar9 < piVar2[3]);
      }
    }
    piVar2 = piVar2 + 5;
  } while (piVar2 != (int *)0x2011d4b8);
  return;
}


