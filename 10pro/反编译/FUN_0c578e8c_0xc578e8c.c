// FUN_0c578e8c @ 0xc578e8c  (thumb)

void FUN_0c578e8c(void)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 extraout_r1;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *unaff_r7;
  uint uVar15;
  int *unaff_r11;
  int iVar16;
  undefined1 uVar17;
  
  iVar2 = func_0x0c4c8c50();
  iVar2 = *(int *)(iVar2 + 8);
  unaff_r11[2] = iVar2;
  unaff_r7[0xb] = iVar2 - unaff_r11[1];
  iVar2 = func_0x0c4c8df0(unaff_r7 + 0x1a);
  unaff_r11[3] = iVar2;
  iVar2 = func_0x0c4c7a40(iVar2 * 0xc);
  *unaff_r11 = iVar2;
  func_0x0c4c8df0(unaff_r7 + 0x1a);
  FUN_0c130d20(6,0x2cbdd14c,0x2cbdcd48,0x2cd38804);
  puVar3 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
  uVar12 = 0;
  while( true ) {
    uVar4 = func_0x0c4c8df0(unaff_r7 + 0x1a);
    if (uVar4 <= uVar12) break;
    uVar4 = *puVar3 - unaff_r11[1];
    iVar16 = puVar3[1] - (uint)(*puVar3 < (uint)unaff_r11[1]);
    iVar2 = iVar16 * 3 + (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar4);
    uVar7 = FUN_0c67e758(uVar4 * 100,
                         iVar16 + iVar2 + (iVar2 * 0x20 | uVar4 * 3 >> 0x1b) +
                                          (uint)CARRY4(uVar4 * 3,uVar4 * 0x60) +
                                  (uint)CARRY4(uVar4 * 99,uVar4),unaff_r7[0xb],0);
    *(undefined4 *)(*unaff_r11 + uVar12 * 0xc) = uVar7;
    uVar4 = puVar3[2] - unaff_r11[1];
    iVar16 = puVar3[3] - (uint)(puVar3[2] < (uint)unaff_r11[1]);
    iVar2 = iVar16 * 3 + (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar4);
    uVar7 = FUN_0c67e758(uVar4 * 100,
                         iVar16 + iVar2 + (iVar2 * 0x20 | uVar4 * 3 >> 0x1b) +
                                          (uint)CARRY4(uVar4 * 3,uVar4 * 0x60) +
                                  (uint)CARRY4(uVar4 * 99,uVar4),unaff_r7[0xb],0);
    *(undefined4 *)(uVar12 * 0xc + *unaff_r11 + 4) = uVar7;
    FUN_0c130d20(6,0x2cbdd168,0x2cbdcd48,0x2cd38804);
    puVar3 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar3);
    uVar12 = uVar12 + 1;
  }
  func_0x0c4c8cd8(unaff_r7 + 0x1a,0);
  FUN_0c5fb874(0x2011d4f8,extraout_r1,unaff_r7[8],unaff_r7[7]);
  iVar2 = FUN_0c3ff4a4();
  if ((iVar2 != 0) && (iVar2 = FUN_0c3ff4a4(), iVar2 != 0)) {
    uRam2011d540 = 0x13501f4;
    iRam2011d544 = 2;
    iRam2011d548 = report_screen_on_count_power_event(0x950);
    iRam2011d538 = 2;
    *(undefined4 *)(iRam2011d548 + 0x4ac) = 0x7710;
    *(undefined4 *)(iRam2011d548 + 4) = 0x690;
    *(undefined4 *)(iRam2011d548 + 8) = 0x6923e614;
    *(undefined4 *)(iRam2011d548 + 0xc) = 0x6923eca4;
    *(undefined1 *)(iRam2011d548 + 0x13) = 0x20;
    *(undefined4 *)(iRam2011d548 + 0x4b4) = 0x69239880;
    *(undefined4 *)(iRam2011d548 + 0x4b0) = 0x69232170;
    *(undefined1 *)(iRam2011d548 + 0x4bb) = 0x20;
    uRam2011d534 = 0x13501f3;
    iVar2 = report_screen_on_count_power_event(0x950);
    *(undefined4 *)(iVar2 + 4) = 0x690;
    *(undefined4 *)(iVar2 + 8) = 0x6923e614;
    *(undefined4 *)(iVar2 + 0xc) = 0x6923eca4;
    *(undefined4 *)(iVar2 + 0x4b4) = 0x69239880;
    iRam2011d53c = iVar2;
    *(undefined1 *)(iVar2 + 0x13) = 0x20;
    *(undefined4 *)(iVar2 + 0x4ac) = 0x7710;
    *(undefined4 *)(iVar2 + 0x4b0) = 0x69232170;
    *(undefined1 *)(iVar2 + 0x4bb) = 0x20;
  }
  iVar2 = 0;
  unaff_r7[0xb] = 0x2011d42c;
  do {
    while (*(int *)(iVar2 * 4 + 0x2011d42c) == 0) {
      iVar2 = iVar2 + 5;
      if (iVar2 == 0x23) goto LAB_0c579022;
    }
    func_0x0c4c7aa8();
    *(undefined4 *)(iVar2 * 4 + 0x2011d42c) = 0;
    iVar2 = iVar2 + 5;
  } while (iVar2 != 0x23);
LAB_0c579022:
  func_0x0c4c8980(0x2011d42c,0,0xa0);
  iVar2 = iRam2011d548;
  uVar12 = uRam2011d4fc;
  if (uRam2011d4fc != 0) {
    uVar12 = 1;
  }
  if (iRam2011d508 != 0) {
    uVar12 = 1;
  }
  if (iRam2011d514 != 0) {
    uVar12 = 1;
  }
  if (iRam2011d520 != 0) {
    uVar12 = 1;
  }
  if ((iRam2011d52c == 0) && (iRam2011d538 == 0)) {
    if (iRam2011d544 != 0) {
LAB_0c579500:
      iVar16 = iRam2011d544 * 0x4a8;
      *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
      iVar2 = iVar2 + iVar16 + -0x4a8;
      uVar4 = *(char *)(iVar2 + 0x13) * 900;
      uVar6 = *(uint *)(iVar2 + 0xc);
      uVar12 = uVar6 + uVar4;
      unaff_r7[0x1a] = uVar12;
      unaff_r7[0x1b] = ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar6,uVar4);
      piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      uVar12 = (uint)((unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) + 0xfd20
                     <= uVar12);
      goto LAB_0c57908e;
    }
    if (uVar12 == 0) {
      FUN_0c130d20(6,0x2cbdd1b8,0x2cbdcbf4,0x2cd387c0);
      return;
    }
  }
  else if (iRam2011d544 != 0) goto LAB_0c579500;
  uVar12 = 0;
  *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
LAB_0c57908e:
  iVar2 = -1;
  uVar4 = 0;
  iVar16 = 0x2011d4f8;
  unaff_r7[10] = 0x2a301;
  unaff_r7[7] = 0;
  unaff_r7[4] = uVar12;
  uVar12 = 0;
  while( true ) {
    uVar6 = uVar12;
    if (*(int *)(iVar16 + 4) != 0) {
      uVar9 = *(uint *)(*(int *)(iVar16 + 8) + 0xc);
      uVar13 = *(char *)(*(int *)(iVar16 + 8) + 0x13) * 900;
      unaff_r7[0x1a] = uVar13 + uVar9;
      unaff_r7[0x1b] = ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar9);
      piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      iVar14 = piVar5[1];
      iVar10 = piVar5[2];
      iVar11 = *piVar5;
      if (*(int *)(iVar16 + 4) != 0) {
        unaff_r7[8] = uVar4 + 1;
        unaff_r7[5] = (unaff_r7[0x1a] - (iVar10 * 0xe10 + iVar14 * 0x3c + iVar11)) - 0x5460;
        uVar4 = 0;
        do {
          iVar10 = uVar4 * 0x4a8 + *(int *)(iVar16 + 8);
          unaff_r7[6] = unaff_r7[8] + uVar4;
          uVar6 = FUN_0c5fa92c(iVar10);
          if (uVar6 != 0) {
            uVar12 = uVar6;
          }
          uVar6 = FUN_0c5fa9d0(iVar10);
          if (uVar6 != 0) {
            iVar2 = 0x15180;
            uVar17 = (undefined1)unaff_r7[4];
            uVar12 = 1;
            uVar4 = 0;
            iVar16 = 0x15180;
            goto LAB_0c5791ea;
          }
          uVar9 = *(uint *)(iVar10 + 0xc);
          uVar6 = *(char *)(iVar10 + 0x13) * 900;
          iVar11 = *(int *)(iVar10 + 8);
          unaff_r7[0x1a] = uVar9 + uVar6;
          unaff_r7[0x1b] = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar9,uVar6);
          unaff_r7[9] = iVar11 + uVar6;
          piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar4 = uVar4 + 1;
          if ((unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) + 0xfd20 <=
              unaff_r7[9]) {
            unaff_r7[7] = unaff_r7[7] + 1;
          }
          iVar11 = *(char *)(iVar10 + 0x13) * 900;
          uVar9 = (*(int *)(iVar10 + 8) - unaff_r7[5]) + iVar11;
          uVar6 = unaff_r7[10];
          if ((int)uVar9 <= (int)unaff_r7[10]) {
            uVar6 = uVar9;
          }
          iVar11 = (*(int *)(iVar10 + 0xc) - unaff_r7[5]) + iVar11;
          if (iVar2 < iVar11) {
            iVar2 = iVar11;
          }
          uVar9 = *(uint *)(iVar16 + 4);
          unaff_r7[10] = uVar6;
        } while (uVar4 < uVar9);
        uVar4 = unaff_r7[6];
        uVar6 = uVar12;
      }
    }
    if (iVar16 == 0x2011d540) break;
    iVar16 = iVar16 + 0xc;
    uVar12 = uVar6;
  }
  uVar17 = (undefined1)unaff_r7[4];
  if ((uVar4 == unaff_r7[7]) || (unaff_r7[7] == 0)) {
    uVar4 = unaff_r7[10];
    iVar16 = iVar2 - uVar4;
    uVar12 = 0;
  }
  else {
    uVar6 = 1;
    iVar2 = 0x15180;
    uVar12 = uVar6;
    uVar4 = 0;
    iVar16 = iVar2;
  }
LAB_0c5791ea:
  uVar9 = unaff_r7[0xb];
  *(char *)(uVar9 + 0x9e) = (char)uVar12;
  *(char *)(uVar9 + 0x9f) = (char)uVar6;
  *(undefined1 *)(uVar9 + 0x9d) = uVar17;
  *(uint *)(uVar9 + 0x8c) = uVar4;
  *(int *)(uVar9 + 0x90) = iVar2;
  *(int *)(uVar9 + 0x94) = iVar16;
  FUN_0c130d20(6,0x2cbdd1e4,0x2cbdcbf4,0x2cd387c0);
  uVar12 = (uint)*(byte *)(uVar9 + 0x9d);
  cVar1 = *(char *)(uVar9 + 0x9e);
  unaff_r7[9] = uVar12;
  if (cVar1 == '\0') {
    unaff_r7[10] = 0;
    unaff_r7[9] = (-uVar12 & 0xc) + 0x2011d4f8;
    puVar3 = (uint *)0x2011d438;
    unaff_r7[2] = 0;
    unaff_r7[3] = 7 - uVar12 & 0xff;
    uVar12 = 0;
    do {
      unaff_r7[7] = uVar12;
      uVar12 = uVar12 + 1;
      if (*(int *)(unaff_r7[9] + 4) != 0) {
        uVar13 = *puVar3;
        uVar6 = unaff_r7[2];
        uVar9 = *(int *)(unaff_r7[9] + 4) + uVar13;
        *puVar3 = uVar9;
        uVar4 = puVar3[-3];
        unaff_r7[2] = uVar6 + 1 & 0xff;
        unaff_r7[4] = uVar13;
        uVar4 = func_0x0c4c8478(uVar4,uVar9 * 0xc);
        uVar6 = unaff_r7[9];
        puVar3[-3] = uVar4;
        if (uVar13 < *(int *)(uVar6 + 4) + uVar13) {
          unaff_r7[1] = uVar12;
          unaff_r7[8] = 0;
          do {
            while( true ) {
              iVar2 = *(int *)(unaff_r7[9] + 8) + unaff_r7[8];
              uVar12 = *(uint *)(iVar2 + 0xc);
              uVar4 = *(char *)(iVar2 + 0x13) * 900;
              unaff_r7[0x1a] = uVar4 + uVar12;
              unaff_r7[0x1b] = ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar12);
              piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar4 = (unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) +
                      *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
              FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
              *(undefined4 *)(puVar3[-3] + uVar13 * 0xc) = 0;
              *(undefined4 *)(puVar3[-3] + uVar13 * 0xc + 4) = 0;
              unaff_r7[6] = uVar13 * 0xc;
              uVar12 = FUN_0c5fa9d0(iVar2);
              unaff_r7[5] = uVar12;
              if (uVar12 != 0) break;
              uVar6 = *(uint *)(iVar2 + 0xc);
              uVar12 = *(char *)(iVar2 + 0x13) * 900;
              uVar9 = uVar12 + uVar6;
              uVar15 = *(int *)(iVar2 + 8) + uVar12;
              unaff_r7[0x1a] = uVar9;
              unaff_r7[0x1b] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar6);
              FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar6 = uVar15 - uVar4;
              uVar12 = (uint)(uVar15 < uVar4);
              uVar7 = FUN_0c67e758(uVar6 * 0x74,
                                   ((((((uVar12 * -8 | uVar6 >> 0x1d) + uVar12) -
                                      (uint)(uVar6 * 8 < uVar6)) * 4 | uVar6 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar6 * 0x1c,uVar6)) - uVar12) * 4 |
                                   uVar6 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                   unaff_r7[5]);
              uVar15 = uVar9 - uVar4;
              uVar12 = (uint)(uVar9 < uVar4);
              *(undefined4 *)(puVar3[-3] + uVar13 * 0xc) = uVar7;
              uVar6 = puVar3[-3];
              uVar4 = unaff_r7[6];
              uVar7 = FUN_0c67e758(uVar15 * 0x74,
                                   ((((((uVar12 * -8 | uVar15 >> 0x1d) + uVar12) -
                                      (uint)(uVar15 * 8 < uVar15)) * 4 | uVar15 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar15 * 0x1c,uVar15)) - uVar12) * 4 |
                                   uVar15 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                   unaff_r7[5]);
              *(undefined4 *)(uVar6 + uVar4 + 4) = uVar7;
              FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
              uVar13 = uVar13 + 1;
              unaff_r7[10] = unaff_r7[10] + *(int *)(iVar2 + 4);
              unaff_r7[8] = unaff_r7[8] + 0x4a8;
              if (*(int *)(unaff_r7[9] + 4) + unaff_r7[4] <= uVar13) {
                uVar12 = unaff_r7[1];
                goto LAB_0c57927c;
              }
            }
            FUN_0c5785bc(iVar2,unaff_r7[7],uVar13);
            uVar13 = uVar13 + 1;
            unaff_r7[10] = unaff_r7[10] + *(int *)(iVar2 + 4);
            unaff_r7[8] = unaff_r7[8] + 0x4a8;
          } while (uVar13 < *(int *)(unaff_r7[9] + 4) + unaff_r7[4]);
          uVar12 = unaff_r7[1];
        }
      }
LAB_0c57927c:
      puVar3 = puVar3 + 5;
      unaff_r7[9] = unaff_r7[9] + 0xc;
    } while (unaff_r7[3] != uVar12);
    uVar12 = unaff_r7[2];
  }
  else {
    if (uVar12 == 0) {
      unaff_r7[10] = 0;
      uVar12 = 0;
    }
    else if (uRam2011d4fc == 0) {
      unaff_r7[10] = 0;
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      iVar2 = 0;
      uVar4 = 0;
      unaff_r7[8] = 0;
      do {
        iVar10 = iRam2011d500 + iVar2;
        uVar6 = *(uint *)(iVar10 + 0xc);
        uVar9 = *(char *)(iVar10 + 0x13) * 900;
        unaff_r7[0x1a] = uVar9 + uVar6;
        unaff_r7[0x1b] = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar6);
        piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + 0x4a8;
        uVar6 = (unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) + 0xfd20;
        uVar9 = 0;
        iVar16 = -((int)uVar6 >> 0x1f);
        uVar6 = (uint)((uint)(*(char *)(iVar10 + 0x13) * 900 + *(int *)(iVar10 + 0xc)) < uVar6);
        if (iVar16 < (int)uVar6) {
          uVar9 = unaff_r7[8] + 1 & 0xff;
        }
        if (iVar16 < (int)uVar6) {
          unaff_r7[8] = uVar9;
        }
        uVar6 = uRam2011d4fc;
        uVar12 = uVar12 + *(int *)(iVar10 + 4);
      } while (uVar4 < uRam2011d4fc);
      uVar4 = unaff_r7[8];
      unaff_r7[10] = uVar12;
      if (uVar4 < uVar6) {
        iVar16 = uVar4 * 0x4a8 + iRam2011d500;
        iVar2 = FUN_0c5fa9d0(iVar16);
        if (iVar2 != 0) {
          FUN_0c5785bc(iVar16,0xffffffff,0);
        }
        uVar6 = (uint)(iVar2 != 0);
        puVar3 = (uint *)unaff_r7[0xb];
        uVar12 = uRam2011d4fc - uVar4;
        puVar3[3] = uVar12;
        uVar12 = func_0x0c4c8478(*puVar3,uVar12 * 0xc);
        *puVar3 = uVar12;
        if ((int)uVar6 < (int)puVar3[3]) {
          unaff_r7[8] = uVar6;
          unaff_r7[4] = uVar4;
          do {
            iVar16 = (unaff_r7[8] + unaff_r7[4]) * 0x4a8 + iRam2011d500;
            uVar12 = *(uint *)(iVar16 + 0xc);
            uVar4 = *(char *)(iVar16 + 0x13) * 900;
            unaff_r7[0x1a] = uVar4 + uVar12;
            unaff_r7[0x1b] = ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar12);
            piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
            uVar4 = puVar3[0x23];
            iVar2 = *(int *)(iVar16 + 8);
            iVar10 = *(int *)(iVar16 + 0xc);
            iVar16 = *(char *)(iVar16 + 0x13) * 900;
            unaff_r7[5] = *puVar3;
            unaff_r7[6] = uVar6 * 0xc;
            uVar12 = iVar2 + iVar16;
            uVar9 = (unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) +
                    (uVar4 - 0x5460);
            uVar13 = uVar12 - uVar9;
            uVar12 = (uint)(uVar12 < uVar9);
            uVar4 = puVar3[0x25];
            unaff_r7[7] = iVar10 + iVar16;
            uVar7 = FUN_0c67e758(uVar13 * 0x74,
                                 ((((((uVar12 * -8 | uVar13 >> 0x1d) + uVar12) -
                                    (uint)(uVar13 * 8 < uVar13)) * 4 | uVar13 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar13 * 0x1c,uVar13)) - uVar12) * 4 |
                                 uVar13 * 0x1d >> 0x1e,uVar4,0);
            uVar12 = unaff_r7[7];
            uVar4 = uVar12 - uVar9;
            *(undefined4 *)(unaff_r7[5] + uVar6 * 0xc) = uVar7;
            uVar12 = (uint)(uVar12 < uVar9);
            uVar7 = FUN_0c67e758(uVar4 * 0x74,
                                 ((((((uVar12 * -8 | uVar4 >> 0x1d) + uVar12) -
                                    (uint)(uVar4 * 8 < uVar4)) * 4 | uVar4 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar4 * 0x1c,uVar4)) - uVar12) * 4 |
                                 uVar4 * 0x1d >> 0x1e,puVar3[0x25],0);
            *(undefined4 *)(unaff_r7[6] + *puVar3 + 4) = uVar7;
            FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
            uVar12 = puVar3[3];
            uVar6 = uVar6 + 1 & 0xff;
            unaff_r7[8] = uVar6;
          } while ((int)uVar6 < (int)uVar12);
        }
      }
      uVar12 = 1;
    }
    unaff_r7[7] = 0;
    iVar2 = (-unaff_r7[9] & 0xc) + 0x2011d4f8;
    uVar4 = 7 - unaff_r7[9] & 0xff;
    piVar5 = (int *)0x2011d42c;
    do {
      while( true ) {
        iVar16 = *(int *)(iVar2 + 4);
        unaff_r7[8] = unaff_r7[7];
        unaff_r7[7] = unaff_r7[7] + 1;
        if (iVar16 != 0) break;
LAB_0c579598:
        iVar2 = iVar2 + 0xc;
        piVar5 = piVar5 + 5;
        if (uVar4 == unaff_r7[7]) goto LAB_0c579b2e;
      }
      uVar6 = piVar5[3];
      iVar16 = iVar16 + uVar6;
      piVar5[3] = iVar16;
      iVar10 = *piVar5;
      uVar12 = uVar12 + 1 & 0xff;
      unaff_r7[6] = uVar6;
      iVar16 = func_0x0c4c8478(iVar10,iVar16 * 0xc);
      iVar10 = *(int *)(iVar2 + 4);
      *piVar5 = iVar16;
      if (iVar10 + uVar6 <= uVar6) goto LAB_0c579598;
      *unaff_r7 = uVar12;
      unaff_r7[1] = uVar4;
      unaff_r7[9] = 0;
      do {
        iVar10 = *(int *)(iVar2 + 8) + unaff_r7[9];
        uVar12 = *(uint *)(iVar10 + 0xc);
        uVar4 = *(char *)(iVar10 + 0x13) * 900;
        unaff_r7[0x1a] = uVar4 + uVar12;
        unaff_r7[0x1b] = ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar12);
        piVar8 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar12 = (unaff_r7[0x1a] - (piVar8[2] * 0xe10 + piVar8[1] * 0x3c + *piVar8)) +
                 *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
        FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
        *(undefined4 *)(*piVar5 + uVar6 * 0xc) = 0;
        *(undefined4 *)(*piVar5 + uVar6 * 0xc + 4) = 0;
        unaff_r7[5] = uVar6 * 0xc;
        iVar16 = FUN_0c5fa9d0(iVar10);
        if (iVar16 == 0) {
          cVar1 = *(char *)(iVar10 + 0x13);
          unaff_r7[4] = 0;
          uVar9 = cVar1 * 900;
          uVar13 = *(uint *)(iVar10 + 0xc);
          uVar4 = uVar13 + uVar9;
          unaff_r7[3] = uVar4;
          iVar16 = *(int *)(iVar10 + 8);
          unaff_r7[0x1a] = uVar4;
          unaff_r7[5] = iVar16 + uVar9;
          unaff_r7[0x1b] = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar13,uVar9);
          piVar8 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar9 = unaff_r7[5];
          uVar15 = (unaff_r7[0x1a] - (piVar8[2] * 0xe10 + piVar8[1] * 0x3c + *piVar8)) + 0xfd20;
          uVar13 = unaff_r7[4];
          uVar4 = (int)uVar15 >> 0x1f;
          unaff_r7[2] = uVar4;
          if ((int)((uVar13 - uVar4) - (uint)(uVar9 < uVar15)) < 0 ==
              (SBORROW4(uVar13,uVar4) != SBORROW4(uVar13 - uVar4,(uint)(uVar9 < uVar15)))) {
            iVar11 = piVar5[8];
            iVar16 = piVar5[5];
            piVar5[8] = iVar11 + 1;
            unaff_r7[4] = uVar9;
            unaff_r7[5] = uVar13;
            iVar16 = func_0x0c4c8478(iVar16,(iVar11 + 1) * 0xc);
            uVar12 = unaff_r7[4] - uVar15;
            iVar11 = -unaff_r7[2] - (uint)(unaff_r7[4] < uVar15);
            iVar14 = piVar5[8];
            uVar4 = unaff_r7[0xb];
            piVar5[5] = iVar16;
            uVar7 = FUN_0c67e758(uVar12 * 0x74,
                                 (iVar11 + ((((iVar11 * 8 | uVar12 >> 0x1d) - iVar11) -
                                            (uint)(uVar12 * 8 < uVar12)) * 4 | uVar12 * 7 >> 0x1e) +
                                           (uint)CARRY4(uVar12 * 0x1c,uVar12)) * 4 |
                                 uVar12 * 0x1d >> 0x1e,*(undefined4 *)(uVar4 + 0x94),unaff_r7[5]);
            uVar12 = unaff_r7[3] - uVar15;
            iVar11 = -unaff_r7[2] - (uint)(unaff_r7[3] < uVar15);
            *(undefined4 *)(iVar16 + iVar14 * 0xc + -0xc) = uVar7;
            iVar16 = piVar5[8];
            iVar14 = piVar5[5];
            uVar7 = FUN_0c67e758(uVar12 * 0x74,
                                 (iVar11 + ((((iVar11 * 8 | uVar12 >> 0x1d) - iVar11) -
                                            (uint)(uVar12 * 8 < uVar12)) * 4 | uVar12 * 7 >> 0x1e) +
                                           (uint)CARRY4(uVar12 * 0x1c,uVar12)) * 4 |
                                 uVar12 * 0x1d >> 0x1e,*(undefined4 *)(uVar4 + 0x94),unaff_r7[5]);
            *(undefined4 *)(iVar14 + iVar16 * 0xc + -8) = uVar7;
          }
          else {
            uVar15 = uVar9 - uVar12;
            uVar4 = (uint)(uVar9 < uVar12);
            uVar7 = *(undefined4 *)(unaff_r7[0xb] + 0x94);
            unaff_r7[5] = uVar13;
            uVar7 = FUN_0c67e758(uVar15 * 0x74,
                                 ((((((uVar4 * -8 | uVar15 >> 0x1d) + uVar4) -
                                    (uint)(uVar15 * 8 < uVar15)) * 4 | uVar15 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar15 * 0x1c,uVar15)) - uVar4) * 4 |
                                 uVar15 * 0x1d >> 0x1e,uVar7);
            uVar4 = unaff_r7[3] - uVar12;
            uVar12 = (uint)(unaff_r7[3] < uVar12);
            *(undefined4 *)(*piVar5 + uVar6 * 0xc) = uVar7;
            iVar16 = *piVar5;
            uVar7 = FUN_0c67e758(uVar4 * 0x74,
                                 ((((((uVar12 * -8 | uVar4 >> 0x1d) + uVar12) -
                                    (uint)(uVar4 * 8 < uVar4)) * 4 | uVar4 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar4 * 0x1c,uVar4)) - uVar12) * 4 |
                                 uVar4 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                 unaff_r7[5]);
            *(undefined4 *)(iVar16 + uVar6 * 0xc + 4) = uVar7;
          }
          FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
        }
        else {
          FUN_0c5785bc(iVar10,unaff_r7[8],uVar6);
        }
        uVar6 = uVar6 + 1;
        unaff_r7[10] = unaff_r7[10] + *(int *)(iVar10 + 4);
        unaff_r7[9] = unaff_r7[9] + 0x4a8;
      } while (uVar6 < *(int *)(iVar2 + 4) + unaff_r7[6]);
      uVar12 = *unaff_r7;
      uVar4 = unaff_r7[1];
      iVar2 = iVar2 + 0xc;
      piVar5 = piVar5 + 5;
    } while (uVar4 != unaff_r7[7]);
  }
LAB_0c579b2e:
  if (uVar12 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)unaff_r7[10] / (int)uVar12;
  }
  uVar12 = unaff_r7[0xb];
  unaff_r7[0xb] = 0x2011d42c;
  unaff_r7[10] = 0x2011d42c;
  iVar16 = 0;
  *(int *)(uVar12 + 0x98) = iVar2;
  iVar2 = 0x2011d42c;
  do {
    while ((*(int *)(iVar2 + 0xc) == 0 ||
           (iVar10 = *(int *)(unaff_r7[0xb] + 0x10), *(int *)(iVar2 + 0xc) <= iVar10))) {
      iVar16 = iVar16 + 1;
      iVar2 = iVar2 + 0x14;
      if (iVar16 == 7) goto LAB_0c579bbc;
    }
    do {
      FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(iVar2 + 0xc));
    iVar16 = iVar16 + 1;
    iVar2 = iVar2 + 0x14;
  } while (iVar16 != 7);
LAB_0c579bbc:
  piVar5 = (int *)unaff_r7[10];
  do {
    if ((*piVar5 != 0) && (iVar2 = piVar5[3], iVar2 != 0)) {
      iVar16 = piVar5[4];
      if (0 < iVar16) {
        *(undefined1 *)(*piVar5 + 8) = 4;
        iVar16 = piVar5[4];
        if (1 < iVar16) {
          iVar2 = 0xc;
          iVar10 = 1;
          do {
            iVar10 = iVar10 + 1;
            *(undefined1 *)(*piVar5 + iVar2 + 8) = 4;
            iVar16 = piVar5[4];
            iVar2 = iVar2 + 0xc;
          } while (iVar10 < iVar16);
        }
        iVar2 = piVar5[3];
      }
      if (iVar16 < iVar2) {
        iVar2 = iVar16 * 0xc;
        do {
          iVar16 = iVar16 + 1;
          *(undefined1 *)(*piVar5 + iVar2 + 8) = 0;
          iVar2 = iVar2 + 0xc;
        } while (iVar16 < piVar5[3]);
      }
    }
    piVar5 = piVar5 + 5;
  } while (piVar5 != (int *)0x2011d4b8);
  return;
}


