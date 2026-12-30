// FUN_0c57984c @ 0xc57984c  (thumb)

void FUN_0c57984c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 unaff_r4;
  uint uVar12;
  int iVar13;
  undefined4 unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar14;
  undefined4 unaff_r10;
  uint *puVar15;
  undefined4 unaff_r11;
  undefined1 uVar16;
  uint uVar17;
  
  *(undefined4 *)(param_4 + 0x4b0) = unaff_r5;
  *(undefined1 *)(param_4 + 0x4bb) = unaff_r4;
  *(undefined4 *)(unaff_r6 + 0x3c) = param_3;
  *(int *)(unaff_r6 + 0x50) = param_4;
  iVar6 = report_screen_on_count_power_event();
  *(undefined4 *)(iVar6 + 4) = unaff_r10;
  *(undefined4 *)(iVar6 + 8) = unaff_r9;
  *(undefined4 *)(iVar6 + 0xc) = unaff_r11;
  *(undefined4 *)(iVar6 + 0x4b4) = unaff_r8;
  *(int *)(unaff_r6 + 0x44) = iVar6;
  *(undefined1 *)(iVar6 + 0x13) = unaff_r4;
  *(undefined4 *)(iVar6 + 0x4ac) = 0x7710;
  *(undefined4 *)(iVar6 + 0x4b0) = unaff_r5;
  *(undefined1 *)(iVar6 + 0x4bb) = unaff_r4;
  iVar6 = 0;
  unaff_r7[0xb] = 0x2011d42c;
  do {
    while (*(int *)(iVar6 * 4 + 0x2011d42c) == 0) {
      iVar6 = iVar6 + 5;
      if (iVar6 == 0x23) goto LAB_0c579022;
    }
    func_0x0c4c7aa8();
    *(undefined4 *)(iVar6 * 4 + 0x2011d42c) = 0;
    iVar6 = iVar6 + 5;
  } while (iVar6 != 0x23);
LAB_0c579022:
  func_0x0c4c8980(0x2011d42c,0,0xa0);
  iVar6 = *(int *)(unaff_r6 + 4);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  if (*(int *)(unaff_r6 + 0x10) != 0) {
    iVar6 = 1;
  }
  if (*(int *)(unaff_r6 + 0x1c) != 0) {
    iVar6 = 1;
  }
  if (*(int *)(unaff_r6 + 0x28) != 0) {
    iVar6 = 1;
  }
  if ((*(int *)(unaff_r6 + 0x34) == 0) && (*(int *)(unaff_r6 + 0x40) == 0)) {
    iVar10 = *(int *)(unaff_r6 + 0x4c);
    if (iVar10 != 0) {
LAB_0c579500:
      iVar6 = *(int *)(unaff_r6 + 0x50);
      *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
      iVar6 = iVar6 + iVar10 * 0x4a8 + -0x4a8;
      uVar12 = *(char *)(iVar6 + 0x13) * 900;
      uVar3 = *(uint *)(iVar6 + 0xc);
      uVar17 = uVar3 + uVar12;
      unaff_r7[0x1a] = uVar17;
      unaff_r7[0x1b] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar3,uVar12);
      piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      uVar17 = (uint)((unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) + 0xfd20
                     <= uVar17);
      goto LAB_0c57908e;
    }
    if (iVar6 == 0) {
      FUN_0c130d20(6,0x2cbdd1b8,0x2cbdcbf4,0x2cd387c0);
      return;
    }
  }
  else {
    iVar10 = *(int *)(unaff_r6 + 0x4c);
    if (iVar10 != 0) goto LAB_0c579500;
  }
  uVar17 = 0;
  *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
LAB_0c57908e:
  iVar6 = -1;
  uVar12 = 0;
  iVar10 = 0x2011d4f8;
  unaff_r7[10] = 0x2a301;
  unaff_r7[7] = 0;
  unaff_r7[4] = uVar17;
  uVar17 = 0;
  while( true ) {
    uVar3 = uVar17;
    if (*(int *)(iVar10 + 4) != 0) {
      uVar7 = *(uint *)(*(int *)(iVar10 + 8) + 0xc);
      uVar11 = *(char *)(*(int *)(iVar10 + 8) + 0x13) * 900;
      unaff_r7[0x1a] = uVar11 + uVar7;
      unaff_r7[0x1b] = ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar7);
      piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      iVar13 = piVar2[1];
      iVar8 = piVar2[2];
      iVar9 = *piVar2;
      if (*(int *)(iVar10 + 4) != 0) {
        unaff_r7[8] = uVar12 + 1;
        unaff_r7[5] = (unaff_r7[0x1a] - (iVar8 * 0xe10 + iVar13 * 0x3c + iVar9)) - 0x5460;
        uVar12 = 0;
        do {
          iVar8 = uVar12 * 0x4a8 + *(int *)(iVar10 + 8);
          unaff_r7[6] = unaff_r7[8] + uVar12;
          uVar3 = FUN_0c5fa92c(iVar8);
          if (uVar3 != 0) {
            uVar17 = uVar3;
          }
          uVar3 = FUN_0c5fa9d0(iVar8);
          if (uVar3 != 0) {
            iVar6 = 0x15180;
            uVar16 = (undefined1)unaff_r7[4];
            uVar17 = 1;
            uVar12 = 0;
            iVar10 = 0x15180;
            goto LAB_0c5791ea;
          }
          uVar7 = *(uint *)(iVar8 + 0xc);
          uVar3 = *(char *)(iVar8 + 0x13) * 900;
          iVar9 = *(int *)(iVar8 + 8);
          unaff_r7[0x1a] = uVar7 + uVar3;
          unaff_r7[0x1b] = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
          unaff_r7[9] = iVar9 + uVar3;
          piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar12 = uVar12 + 1;
          if ((unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) + 0xfd20 <=
              unaff_r7[9]) {
            unaff_r7[7] = unaff_r7[7] + 1;
          }
          iVar9 = *(char *)(iVar8 + 0x13) * 900;
          uVar7 = (*(int *)(iVar8 + 8) - unaff_r7[5]) + iVar9;
          uVar3 = unaff_r7[10];
          if ((int)uVar7 <= (int)unaff_r7[10]) {
            uVar3 = uVar7;
          }
          iVar9 = (*(int *)(iVar8 + 0xc) - unaff_r7[5]) + iVar9;
          if (iVar6 < iVar9) {
            iVar6 = iVar9;
          }
          uVar7 = *(uint *)(iVar10 + 4);
          unaff_r7[10] = uVar3;
        } while (uVar12 < uVar7);
        uVar12 = unaff_r7[6];
        uVar3 = uVar17;
      }
    }
    if (iVar10 == 0x2011d540) break;
    iVar10 = iVar10 + 0xc;
    uVar17 = uVar3;
  }
  uVar16 = (undefined1)unaff_r7[4];
  if ((uVar12 == unaff_r7[7]) || (unaff_r7[7] == 0)) {
    uVar12 = unaff_r7[10];
    iVar10 = iVar6 - uVar12;
    uVar17 = 0;
  }
  else {
    uVar3 = 1;
    iVar6 = 0x15180;
    uVar17 = uVar3;
    uVar12 = 0;
    iVar10 = iVar6;
  }
LAB_0c5791ea:
  uVar7 = unaff_r7[0xb];
  *(char *)(uVar7 + 0x9e) = (char)uVar17;
  *(char *)(uVar7 + 0x9f) = (char)uVar3;
  *(undefined1 *)(uVar7 + 0x9d) = uVar16;
  *(uint *)(uVar7 + 0x8c) = uVar12;
  *(int *)(uVar7 + 0x90) = iVar6;
  *(int *)(uVar7 + 0x94) = iVar10;
  FUN_0c130d20(6,0x2cbdd1e4,0x2cbdcbf4,0x2cd387c0);
  uVar17 = (uint)*(byte *)(uVar7 + 0x9d);
  cVar1 = *(char *)(uVar7 + 0x9e);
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
        uVar11 = *puVar15;
        uVar3 = unaff_r7[2];
        uVar7 = *(int *)(unaff_r7[9] + 4) + uVar11;
        *puVar15 = uVar7;
        uVar12 = puVar15[-3];
        unaff_r7[2] = uVar3 + 1 & 0xff;
        unaff_r7[4] = uVar11;
        uVar12 = func_0x0c4c8478(uVar12,uVar7 * 0xc);
        uVar3 = unaff_r7[9];
        puVar15[-3] = uVar12;
        if (uVar11 < *(int *)(uVar3 + 4) + uVar11) {
          unaff_r7[1] = uVar17;
          unaff_r7[8] = 0;
          do {
            while( true ) {
              iVar6 = *(int *)(unaff_r7[9] + 8) + unaff_r7[8];
              uVar17 = *(uint *)(iVar6 + 0xc);
              uVar12 = *(char *)(iVar6 + 0x13) * 900;
              unaff_r7[0x1a] = uVar12 + uVar17;
              unaff_r7[0x1b] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar17);
              piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar12 = (unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) +
                       *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
              FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
              *(undefined4 *)(puVar15[-3] + uVar11 * 0xc) = 0;
              *(undefined4 *)(puVar15[-3] + uVar11 * 0xc + 4) = 0;
              unaff_r7[6] = uVar11 * 0xc;
              uVar17 = FUN_0c5fa9d0(iVar6);
              unaff_r7[5] = uVar17;
              if (uVar17 != 0) break;
              uVar3 = *(uint *)(iVar6 + 0xc);
              uVar17 = *(char *)(iVar6 + 0x13) * 900;
              uVar7 = uVar17 + uVar3;
              uVar14 = *(int *)(iVar6 + 8) + uVar17;
              unaff_r7[0x1a] = uVar7;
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
              uVar14 = uVar7 - uVar12;
              uVar17 = (uint)(uVar7 < uVar12);
              *(undefined4 *)(puVar15[-3] + uVar11 * 0xc) = uVar4;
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
              uVar11 = uVar11 + 1;
              unaff_r7[10] = unaff_r7[10] + *(int *)(iVar6 + 4);
              unaff_r7[8] = unaff_r7[8] + 0x4a8;
              if (*(int *)(unaff_r7[9] + 4) + unaff_r7[4] <= uVar11) {
                uVar17 = unaff_r7[1];
                goto LAB_0c57927c;
              }
            }
            FUN_0c5785bc(iVar6,unaff_r7[7],uVar11);
            uVar11 = uVar11 + 1;
            unaff_r7[10] = unaff_r7[10] + *(int *)(iVar6 + 4);
            unaff_r7[8] = unaff_r7[8] + 0x4a8;
          } while (uVar11 < *(int *)(unaff_r7[9] + 4) + unaff_r7[4]);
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
      iVar6 = 0;
      uVar12 = 0;
      unaff_r7[8] = 0;
      do {
        iVar8 = *(int *)(unaff_r6 + 8) + iVar6;
        uVar3 = *(uint *)(iVar8 + 0xc);
        uVar7 = *(char *)(iVar8 + 0x13) * 900;
        unaff_r7[0x1a] = uVar7 + uVar3;
        unaff_r7[0x1b] = ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
        piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar12 = uVar12 + 1;
        iVar6 = iVar6 + 0x4a8;
        uVar3 = (unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) + 0xfd20;
        uVar7 = 0;
        iVar10 = -((int)uVar3 >> 0x1f);
        uVar3 = (uint)((uint)(*(char *)(iVar8 + 0x13) * 900 + *(int *)(iVar8 + 0xc)) < uVar3);
        if (iVar10 < (int)uVar3) {
          uVar7 = unaff_r7[8] + 1 & 0xff;
        }
        if (iVar10 < (int)uVar3) {
          unaff_r7[8] = uVar7;
        }
        uVar17 = uVar17 + *(int *)(iVar8 + 4);
        uVar3 = *(uint *)(unaff_r6 + 4);
      } while (uVar12 < uVar3);
      uVar12 = unaff_r7[8];
      unaff_r7[10] = uVar17;
      if (uVar12 < uVar3) {
        iVar10 = uVar12 * 0x4a8 + *(int *)(unaff_r6 + 8);
        iVar6 = FUN_0c5fa9d0(iVar10);
        if (iVar6 != 0) {
          FUN_0c5785bc(iVar10,0xffffffff,0);
        }
        uVar3 = (uint)(iVar6 != 0);
        puVar15 = (uint *)unaff_r7[0xb];
        uVar17 = *(int *)(unaff_r6 + 4) - uVar12;
        puVar15[3] = uVar17;
        uVar17 = func_0x0c4c8478(*puVar15,uVar17 * 0xc);
        *puVar15 = uVar17;
        if ((int)uVar3 < (int)puVar15[3]) {
          unaff_r7[8] = uVar3;
          unaff_r7[4] = uVar12;
          do {
            iVar10 = (unaff_r7[8] + unaff_r7[4]) * 0x4a8 + *(int *)(unaff_r6 + 8);
            uVar17 = *(uint *)(iVar10 + 0xc);
            uVar12 = *(char *)(iVar10 + 0x13) * 900;
            unaff_r7[0x1a] = uVar12 + uVar17;
            unaff_r7[0x1b] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar17);
            piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
            uVar12 = puVar15[0x23];
            iVar6 = *(int *)(iVar10 + 8);
            iVar8 = *(int *)(iVar10 + 0xc);
            iVar10 = *(char *)(iVar10 + 0x13) * 900;
            unaff_r7[5] = *puVar15;
            unaff_r7[6] = uVar3 * 0xc;
            uVar17 = iVar6 + iVar10;
            uVar7 = (unaff_r7[0x1a] - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2)) +
                    (uVar12 - 0x5460);
            uVar11 = uVar17 - uVar7;
            uVar17 = (uint)(uVar17 < uVar7);
            uVar12 = puVar15[0x25];
            unaff_r7[7] = iVar8 + iVar10;
            uVar4 = FUN_0c67e758(uVar11 * 0x74,
                                 ((((((uVar17 * -8 | uVar11 >> 0x1d) + uVar17) -
                                    (uint)(uVar11 * 8 < uVar11)) * 4 | uVar11 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar11 * 0x1c,uVar11)) - uVar17) * 4 |
                                 uVar11 * 0x1d >> 0x1e,uVar12,0);
            uVar17 = unaff_r7[7];
            uVar12 = uVar17 - uVar7;
            *(undefined4 *)(unaff_r7[5] + uVar3 * 0xc) = uVar4;
            uVar17 = (uint)(uVar17 < uVar7);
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
    iVar6 = unaff_r6 + (-unaff_r7[9] & 0xc);
    uVar12 = 7 - unaff_r7[9] & 0xff;
    piVar2 = (int *)0x2011d42c;
    do {
      while( true ) {
        iVar10 = *(int *)(iVar6 + 4);
        unaff_r7[8] = unaff_r7[7];
        unaff_r7[7] = unaff_r7[7] + 1;
        if (iVar10 != 0) break;
LAB_0c579598:
        iVar6 = iVar6 + 0xc;
        piVar2 = piVar2 + 5;
        if (uVar12 == unaff_r7[7]) goto LAB_0c579b2e;
      }
      uVar3 = piVar2[3];
      iVar10 = iVar10 + uVar3;
      piVar2[3] = iVar10;
      iVar8 = *piVar2;
      uVar17 = uVar17 + 1 & 0xff;
      unaff_r7[6] = uVar3;
      iVar10 = func_0x0c4c8478(iVar8,iVar10 * 0xc);
      iVar8 = *(int *)(iVar6 + 4);
      *piVar2 = iVar10;
      if (iVar8 + uVar3 <= uVar3) goto LAB_0c579598;
      *unaff_r7 = uVar17;
      unaff_r7[1] = uVar12;
      unaff_r7[9] = 0;
      do {
        iVar8 = *(int *)(iVar6 + 8) + unaff_r7[9];
        uVar17 = *(uint *)(iVar8 + 0xc);
        uVar12 = *(char *)(iVar8 + 0x13) * 900;
        unaff_r7[0x1a] = uVar12 + uVar17;
        unaff_r7[0x1b] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar17);
        piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar17 = (unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) +
                 *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
        FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
        *(undefined4 *)(*piVar2 + uVar3 * 0xc) = 0;
        *(undefined4 *)(*piVar2 + uVar3 * 0xc + 4) = 0;
        unaff_r7[5] = uVar3 * 0xc;
        iVar10 = FUN_0c5fa9d0(iVar8);
        if (iVar10 == 0) {
          cVar1 = *(char *)(iVar8 + 0x13);
          unaff_r7[4] = 0;
          uVar7 = cVar1 * 900;
          uVar11 = *(uint *)(iVar8 + 0xc);
          uVar12 = uVar11 + uVar7;
          unaff_r7[3] = uVar12;
          iVar10 = *(int *)(iVar8 + 8);
          unaff_r7[0x1a] = uVar12;
          unaff_r7[5] = iVar10 + uVar7;
          unaff_r7[0x1b] = ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar11,uVar7);
          piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar7 = unaff_r7[5];
          uVar14 = (unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) + 0xfd20;
          uVar11 = unaff_r7[4];
          uVar12 = (int)uVar14 >> 0x1f;
          unaff_r7[2] = uVar12;
          if ((int)((uVar11 - uVar12) - (uint)(uVar7 < uVar14)) < 0 ==
              (SBORROW4(uVar11,uVar12) != SBORROW4(uVar11 - uVar12,(uint)(uVar7 < uVar14)))) {
            iVar9 = piVar2[8];
            iVar10 = piVar2[5];
            piVar2[8] = iVar9 + 1;
            unaff_r7[4] = uVar7;
            unaff_r7[5] = uVar11;
            iVar10 = func_0x0c4c8478(iVar10,(iVar9 + 1) * 0xc);
            uVar17 = unaff_r7[4] - uVar14;
            iVar9 = -unaff_r7[2] - (uint)(unaff_r7[4] < uVar14);
            iVar13 = piVar2[8];
            uVar12 = unaff_r7[0xb];
            piVar2[5] = iVar10;
            uVar4 = FUN_0c67e758(uVar17 * 0x74,
                                 (iVar9 + ((((iVar9 * 8 | uVar17 >> 0x1d) - iVar9) -
                                           (uint)(uVar17 * 8 < uVar17)) * 4 | uVar17 * 7 >> 0x1e) +
                                          (uint)CARRY4(uVar17 * 0x1c,uVar17)) * 4 |
                                 uVar17 * 0x1d >> 0x1e,*(undefined4 *)(uVar12 + 0x94),unaff_r7[5]);
            uVar17 = unaff_r7[3] - uVar14;
            iVar9 = -unaff_r7[2] - (uint)(unaff_r7[3] < uVar14);
            *(undefined4 *)(iVar10 + iVar13 * 0xc + -0xc) = uVar4;
            iVar10 = piVar2[8];
            iVar13 = piVar2[5];
            uVar4 = FUN_0c67e758(uVar17 * 0x74,
                                 (iVar9 + ((((iVar9 * 8 | uVar17 >> 0x1d) - iVar9) -
                                           (uint)(uVar17 * 8 < uVar17)) * 4 | uVar17 * 7 >> 0x1e) +
                                          (uint)CARRY4(uVar17 * 0x1c,uVar17)) * 4 |
                                 uVar17 * 0x1d >> 0x1e,*(undefined4 *)(uVar12 + 0x94),unaff_r7[5]);
            *(undefined4 *)(iVar13 + iVar10 * 0xc + -8) = uVar4;
          }
          else {
            uVar14 = uVar7 - uVar17;
            uVar12 = (uint)(uVar7 < uVar17);
            uVar4 = *(undefined4 *)(unaff_r7[0xb] + 0x94);
            unaff_r7[5] = uVar11;
            uVar4 = FUN_0c67e758(uVar14 * 0x74,
                                 ((((((uVar12 * -8 | uVar14 >> 0x1d) + uVar12) -
                                    (uint)(uVar14 * 8 < uVar14)) * 4 | uVar14 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar14 * 0x1c,uVar14)) - uVar12) * 4 |
                                 uVar14 * 0x1d >> 0x1e,uVar4);
            uVar12 = unaff_r7[3] - uVar17;
            uVar17 = (uint)(unaff_r7[3] < uVar17);
            *(undefined4 *)(*piVar2 + uVar3 * 0xc) = uVar4;
            iVar10 = *piVar2;
            uVar4 = FUN_0c67e758(uVar12 * 0x74,
                                 ((((((uVar17 * -8 | uVar12 >> 0x1d) + uVar17) -
                                    (uint)(uVar12 * 8 < uVar12)) * 4 | uVar12 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar12 * 0x1c,uVar12)) - uVar17) * 4 |
                                 uVar12 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                 unaff_r7[5]);
            *(undefined4 *)(iVar10 + uVar3 * 0xc + 4) = uVar4;
          }
          FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
        }
        else {
          FUN_0c5785bc(iVar8,unaff_r7[8],uVar3);
        }
        uVar3 = uVar3 + 1;
        unaff_r7[10] = unaff_r7[10] + *(int *)(iVar8 + 4);
        unaff_r7[9] = unaff_r7[9] + 0x4a8;
      } while (uVar3 < *(int *)(iVar6 + 4) + unaff_r7[6]);
      uVar17 = *unaff_r7;
      uVar12 = unaff_r7[1];
      iVar6 = iVar6 + 0xc;
      piVar2 = piVar2 + 5;
    } while (uVar12 != unaff_r7[7]);
  }
LAB_0c579b2e:
  if (uVar17 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)unaff_r7[10] / (int)uVar17;
  }
  uVar17 = unaff_r7[0xb];
  unaff_r7[0xb] = 0x2011d42c;
  unaff_r7[10] = 0x2011d42c;
  iVar10 = 0;
  *(int *)(uVar17 + 0x98) = iVar6;
  iVar6 = 0x2011d42c;
  do {
    while ((*(int *)(iVar6 + 0xc) == 0 ||
           (iVar8 = *(int *)(unaff_r7[0xb] + 0x10), *(int *)(iVar6 + 0xc) <= iVar8))) {
      iVar10 = iVar10 + 1;
      iVar6 = iVar6 + 0x14;
      if (iVar10 == 7) goto LAB_0c579bbc;
    }
    do {
      FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar6 + 0xc));
    iVar10 = iVar10 + 1;
    iVar6 = iVar6 + 0x14;
  } while (iVar10 != 7);
LAB_0c579bbc:
  piVar2 = (int *)unaff_r7[10];
  do {
    if ((*piVar2 != 0) && (iVar6 = piVar2[3], iVar6 != 0)) {
      iVar10 = piVar2[4];
      if (0 < iVar10) {
        *(undefined1 *)(*piVar2 + 8) = 4;
        iVar10 = piVar2[4];
        if (1 < iVar10) {
          iVar6 = 0xc;
          iVar8 = 1;
          do {
            iVar8 = iVar8 + 1;
            *(undefined1 *)(*piVar2 + iVar6 + 8) = 4;
            iVar10 = piVar2[4];
            iVar6 = iVar6 + 0xc;
          } while (iVar8 < iVar10);
        }
        iVar6 = piVar2[3];
      }
      if (iVar10 < iVar6) {
        iVar6 = iVar10 * 0xc;
        do {
          iVar10 = iVar10 + 1;
          *(undefined1 *)(*piVar2 + iVar6 + 8) = 0;
          iVar6 = iVar6 + 0xc;
        } while (iVar10 < piVar2[3]);
      }
    }
    piVar2 = piVar2 + 5;
  } while (piVar2 != (int *)0x2011d4b8);
  return;
}


