// FUN_0c5798bc @ 0xc5798bc  (thumb)

void FUN_0c5798bc(void)

{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint *unaff_r4;
  int iVar11;
  int iVar12;
  int iVar13;
  uint unaff_r6;
  uint *unaff_r7;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint unaff_r10;
  int *unaff_r11;
  undefined1 uVar17;
  uint uVar18;
  uint uVar19;
  
code_r0x0c5798bc:
  FUN_0c130d20(6,0x2cbdcf20,0x2cbdce20,0x2cd387e8);
  if ((int)unaff_r4[3] < (int)(uint)(unaff_r4[2] < unaff_r10)) {
    unaff_r4[2] = unaff_r10;
    unaff_r4[3] = unaff_r6;
  }
  do {
    puVar2 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,unaff_r4);
    while (puVar2 != (uint *)0x0) {
      uVar18 = puVar2[1];
      uVar8 = unaff_r4[3];
      if ((int)((uVar8 - uVar18) - (uint)(unaff_r4[2] < *puVar2)) < 0 !=
          (SBORROW4(uVar8,uVar18) != SBORROW4(uVar8 - uVar18,(uint)(unaff_r4[2] < *puVar2)))) break;
      FUN_0c130d20(6,0x2cbdcf7c);
      puVar3 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar2);
      uVar19 = puVar2[2];
      uVar8 = puVar2[3];
      uVar18 = unaff_r4[3];
      if ((int)((uVar18 - uVar8) - (uint)(unaff_r4[2] < uVar19)) < 0 ==
          (SBORROW4(uVar18,uVar8) != SBORROW4(uVar18 - uVar8,(uint)(unaff_r4[2] < uVar19)))) {
        func_0x0c4c7e88(unaff_r7 + 0x1a,puVar2);
        func_0x0c4c7aa8(puVar2);
        puVar2 = puVar3;
      }
      else {
        unaff_r4[2] = uVar19;
        unaff_r4[3] = uVar8;
        func_0x0c4c7e88(unaff_r7 + 0x1a,puVar2);
        func_0x0c4c7aa8(puVar2);
        puVar2 = puVar3;
      }
    }
    uVar8 = unaff_r7[6];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x4a8;
    unaff_r7[6] = uVar8 + 1;
    if (uVar8 + 1 == unaff_r7[9]) {
      uVar8 = unaff_r7[5];
      FUN_0c130d20(6,0x2cbdce74,0x2cbdce20,0x2cd387e8);
      unaff_r7[6] = 0;
      unaff_r7[0xb] = uVar8;
      piVar14 = (int *)0x2011d4e0;
      goto LAB_0c578dea;
    }
    unaff_r6 = 0;
    uVar8 = unaff_r7[0xb];
    iVar11 = *(char *)(uVar8 + 0x13) * 900;
    uVar18 = *(int *)(uVar8 + 8) + iVar11;
    unaff_r10 = *(int *)(uVar8 + 0xc) + iVar11;
    FUN_0c130d20(6,0x2cbdce90);
    unaff_r4 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
    while( true ) {
      if (unaff_r4 == (uint *)0x0) {
        FUN_0c130d20(3,0x2cbdcec4,0x2cbdceb4,0x2cd387e8);
        goto LAB_0c578e7a;
      }
      if ((int)-unaff_r4[1] < (int)(uint)(uVar18 < *unaff_r4)) {
        FUN_0c130d20(6,0x2cbdcef4,0x2cbdce20,0x2cd387e8);
        unaff_r4 = (uint *)func_0x0c4c8730(unaff_r7 + 0x1a,unaff_r4);
        goto LAB_0c578d2c;
      }
      if ((int)(uint)(unaff_r4[2] < uVar18) <= (int)unaff_r4[3]) goto code_r0x0c5798bc;
      puVar2 = (uint *)func_0x0c4c8c50(unaff_r7 + 0x1a);
      if (unaff_r4 == puVar2) break;
      unaff_r4 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,unaff_r4);
    }
    FUN_0c130d20(6,0x2cbdcf5c,0x2cbdce20,0x2cd387e8);
    unaff_r4 = (uint *)func_0x0c4c91a0(unaff_r7 + 0x1a);
LAB_0c578d2c:
    *unaff_r4 = uVar18;
    unaff_r4[1] = 0;
    unaff_r4[2] = unaff_r10;
    unaff_r4[3] = 0;
  } while( true );
LAB_0c579dc2:
  uVar5 = func_0x0c4c8810(unaff_r7 + 0x1a,puVar2);
  unaff_r7[5] = uVar5;
  func_0x0c4c7e88(unaff_r7 + 0x1a,puVar2);
  func_0x0c4c7aa8(puVar2);
  FUN_0c130d20(6,0x2cbdd050,0x2cbdce20,0x2cd387e8);
  puVar2 = (uint *)unaff_r7[5];
  goto joined_r0x0c579ca6;
LAB_0c578dea:
  do {
    iVar11 = *(int *)(unaff_r7[0xb] + 8);
    iVar13 = *(int *)(unaff_r7[0xb] + 0xc);
    FUN_0c130d20(3,0x2cbdcfa4,0x2cbde740,0x2cd38760);
    if (*piVar14 == 0) {
      FUN_0c130d20(3,0x2cbdcfc8,0x2cbde740,0x2cd38760);
    }
    else if (bRam2011d5f9 != 0) {
      uVar8 = 0;
      piVar9 = (int *)(*piVar14 + 0x5a8);
      do {
        uVar8 = uVar8 + 1;
        if ((piVar9[1] == 0 && *piVar9 == iVar11) && (piVar9[3] == 0 && piVar9[2] == iVar13)) {
          piVar15 = piVar9 + -0x16a;
          if (*(char *)((int)piVar9 + -1) != '\0') {
            uVar8 = piVar9[-2];
            if (uVar8 != 0) {
              uVar18 = 0;
              unaff_r7[3] = (uint)piVar14;
              unaff_r7[4] = (uint)piVar15;
              do {
                while ((char)*piVar15 == '\0') {
                  iVar11 = *(char *)(unaff_r7[0xb] + 0x13) * 900;
                  uVar19 = iVar11 + piVar15[1];
                  uVar8 = iVar11 + piVar15[2];
                  FUN_0c130d20(6,0x2cbdd020,0x2cbdce20,0x2cd387e8);
                  puVar2 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
joined_r0x0c579ca6:
                  if (puVar2 != (uint *)0x0) {
                    do {
                      if ((int)-puVar2[1] < (int)(uint)(uVar8 < *puVar2)) break;
                      if ((int)(uint)(puVar2[2] < uVar19) <= (int)puVar2[3]) {
                        FUN_0c130d20(6,0x2cbdcf7c,0x2cbdce20,0x2cd387e8);
                        uVar5 = puVar2[2];
                        uVar10 = puVar2[3];
                        if ((int)puVar2[1] < (int)(uint)(*puVar2 < uVar19)) {
                          if ((int)-uVar10 < (int)(uint)(uVar8 < uVar5)) {
                            puVar3 = (uint *)func_0x0c4c8c50(unaff_r7 + 0x1a);
                            if (puVar2 == puVar3) {
                              puVar3 = (uint *)func_0x0c4c91a0(unaff_r7 + 0x1a);
                            }
                            else {
                              uVar4 = func_0x0c4c8810(unaff_r7 + 0x1a,puVar2);
                              puVar3 = (uint *)func_0x0c4c8730(unaff_r7 + 0x1a,uVar4);
                            }
                            *puVar3 = uVar8;
                            puVar3[1] = 0;
                            *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar2 + 2);
                            puVar2[2] = uVar19;
                            puVar2[3] = 0;
                            FUN_0c130d20(6,0x2cbdd078,0x2cbdce20,0x2cd387e8);
                            uVar8 = *(uint *)(unaff_r7[4] + 0x5a0);
                            goto LAB_0c579c4e;
                          }
                        }
                        else if ((int)(uint)(uVar8 < uVar5) <= (int)-uVar10) goto LAB_0c579dc2;
                        if ((int)puVar2[1] < (int)(uint)(*puVar2 < uVar8)) {
                          *puVar2 = uVar8;
                          puVar2[1] = 0;
                          FUN_0c130d20(6,0x2cbdd0a0,0x2cbdce20,0x2cd387e8);
                        }
                        else if ((int)-uVar10 < (int)(uint)(uVar19 < uVar5)) {
                          puVar2[2] = uVar19;
                          puVar2[3] = 0;
                          FUN_0c130d20(6,0x2cbdd0d0,0x2cbdce20,0x2cd387e8);
                        }
                        else {
                          FUN_0c130d20(4,0x2cbdd100,0x2cbdceb4,0x2cd387e8);
                        }
                      }
                      puVar2 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar2);
                      if (puVar2 == (uint *)0x0) break;
                    } while( true );
                  }
                  uVar18 = uVar18 + 1;
                  uVar8 = *(uint *)(unaff_r7[4] + 0x5a0);
                  piVar15 = piVar15 + 3;
                  if (uVar8 <= uVar18) goto LAB_0c579d2e;
                }
LAB_0c579c4e:
                uVar18 = uVar18 + 1;
                piVar15 = piVar15 + 3;
              } while (uVar18 < uVar8);
LAB_0c579d2e:
              piVar14 = (int *)unaff_r7[3];
            }
            goto LAB_0c578e66;
          }
          break;
        }
        piVar9 = piVar9 + 0x176;
      } while (uVar8 != bRam2011d5f9);
    }
    FUN_0c130d20(4,0x2cbdcfe8,0x2cbde740,0x2cd387e8);
LAB_0c578e66:
    uVar8 = unaff_r7[6];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x4a8;
    unaff_r7[6] = uVar8 + 1;
  } while (uVar8 + 1 != unaff_r7[9]);
LAB_0c578e7a:
  piVar14 = (int *)func_0x0c4c9050(unaff_r7 + 0x1a);
  unaff_r11[1] = *piVar14;
  iVar11 = func_0x0c4c8c50(unaff_r7 + 0x1a);
  iVar11 = *(int *)(iVar11 + 8);
  unaff_r11[2] = iVar11;
  unaff_r7[0xb] = iVar11 - unaff_r11[1];
  iVar11 = func_0x0c4c8df0(unaff_r7 + 0x1a);
  unaff_r11[3] = iVar11;
  iVar11 = func_0x0c4c7a40(iVar11 * 0xc);
  *unaff_r11 = iVar11;
  func_0x0c4c8df0(unaff_r7 + 0x1a);
  FUN_0c130d20(6,0x2cbdd14c,0x2cbdcd48,0x2cd38804);
  puVar2 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
  uVar8 = 0;
  while( true ) {
    uVar18 = func_0x0c4c8df0(unaff_r7 + 0x1a);
    if (uVar18 <= uVar8) break;
    uVar18 = *puVar2 - unaff_r11[1];
    iVar13 = puVar2[1] - (uint)(*puVar2 < (uint)unaff_r11[1]);
    iVar11 = iVar13 * 3 + (uint)CARRY4(uVar18,uVar18) + (uint)CARRY4(uVar18 * 2,uVar18);
    uVar4 = FUN_0c67e758(uVar18 * 100,
                         iVar13 + iVar11 + (iVar11 * 0x20 | uVar18 * 3 >> 0x1b) +
                                           (uint)CARRY4(uVar18 * 3,uVar18 * 0x60) +
                                  (uint)CARRY4(uVar18 * 99,uVar18),unaff_r7[0xb],0);
    *(undefined4 *)(*unaff_r11 + uVar8 * 0xc) = uVar4;
    uVar18 = puVar2[2] - unaff_r11[1];
    iVar13 = puVar2[3] - (uint)(puVar2[2] < (uint)unaff_r11[1]);
    iVar11 = iVar13 * 3 + (uint)CARRY4(uVar18,uVar18) + (uint)CARRY4(uVar18 * 2,uVar18);
    uVar4 = FUN_0c67e758(uVar18 * 100,
                         iVar13 + iVar11 + (iVar11 * 0x20 | uVar18 * 3 >> 0x1b) +
                                           (uint)CARRY4(uVar18 * 3,uVar18 * 0x60) +
                                  (uint)CARRY4(uVar18 * 99,uVar18),unaff_r7[0xb],0);
    *(undefined4 *)(uVar8 * 0xc + *unaff_r11 + 4) = uVar4;
    FUN_0c130d20(6,0x2cbdd168,0x2cbdcd48,0x2cd38804);
    puVar2 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar2);
    uVar8 = uVar8 + 1;
  }
  func_0x0c4c8cd8(unaff_r7 + 0x1a,0);
  FUN_0c5fb874(0x2011d4f8,extraout_r1,unaff_r7[8],unaff_r7[7]);
  iVar11 = FUN_0c3ff4a4();
  if ((iVar11 != 0) && (iVar11 = FUN_0c3ff4a4(), iVar11 != 0)) {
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
    iVar11 = report_screen_on_count_power_event(0x950);
    *(undefined4 *)(iVar11 + 4) = 0x690;
    *(undefined4 *)(iVar11 + 8) = 0x6923e614;
    *(undefined4 *)(iVar11 + 0xc) = 0x6923eca4;
    *(undefined4 *)(iVar11 + 0x4b4) = 0x69239880;
    iRam2011d53c = iVar11;
    *(undefined1 *)(iVar11 + 0x13) = 0x20;
    *(undefined4 *)(iVar11 + 0x4ac) = 0x7710;
    *(undefined4 *)(iVar11 + 0x4b0) = 0x69232170;
    *(undefined1 *)(iVar11 + 0x4bb) = 0x20;
  }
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
  iVar11 = iRam2011d548;
  uVar8 = uRam2011d4fc;
  if (uRam2011d4fc != 0) {
    uVar8 = 1;
  }
  if (iRam2011d508 != 0) {
    uVar8 = 1;
  }
  if (iRam2011d514 != 0) {
    uVar8 = 1;
  }
  if (iRam2011d520 != 0) {
    uVar8 = 1;
  }
  if ((iRam2011d52c == 0) && (iRam2011d538 == 0)) {
    if (iRam2011d544 != 0) {
LAB_0c579500:
      iVar13 = iRam2011d544 * 0x4a8;
      *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
      iVar11 = iVar11 + iVar13 + -0x4a8;
      uVar18 = *(char *)(iVar11 + 0x13) * 900;
      uVar19 = *(uint *)(iVar11 + 0xc);
      uVar8 = uVar19 + uVar18;
      unaff_r7[0x1a] = uVar8;
      unaff_r7[0x1b] = ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar19,uVar18);
      piVar14 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      uVar8 = (uint)((unaff_r7[0x1a] - (piVar14[2] * 0xe10 + piVar14[1] * 0x3c + *piVar14)) + 0xfd20
                    <= uVar8);
      goto LAB_0c57908e;
    }
    if (uVar8 == 0) {
      FUN_0c130d20(6,0x2cbdd1b8,0x2cbdcbf4,0x2cd387c0);
      return;
    }
  }
  else if (iRam2011d544 != 0) goto LAB_0c579500;
  uVar8 = 0;
  *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
LAB_0c57908e:
  iVar11 = -1;
  uVar18 = 0;
  iVar13 = 0x2011d4f8;
  unaff_r7[10] = 0x2a301;
  unaff_r7[7] = 0;
  unaff_r7[4] = uVar8;
  uVar8 = 0;
  while( true ) {
    uVar19 = uVar8;
    if (*(int *)(iVar13 + 4) != 0) {
      uVar5 = *(uint *)(*(int *)(iVar13 + 8) + 0xc);
      uVar10 = *(char *)(*(int *)(iVar13 + 8) + 0x13) * 900;
      unaff_r7[0x1a] = uVar10 + uVar5;
      unaff_r7[0x1b] = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar5);
      piVar14 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      iVar12 = piVar14[1];
      iVar6 = piVar14[2];
      iVar7 = *piVar14;
      if (*(int *)(iVar13 + 4) != 0) {
        unaff_r7[8] = uVar18 + 1;
        unaff_r7[5] = (unaff_r7[0x1a] - (iVar6 * 0xe10 + iVar12 * 0x3c + iVar7)) - 0x5460;
        uVar18 = 0;
        do {
          iVar6 = uVar18 * 0x4a8 + *(int *)(iVar13 + 8);
          unaff_r7[6] = unaff_r7[8] + uVar18;
          uVar19 = FUN_0c5fa92c(iVar6);
          if (uVar19 != 0) {
            uVar8 = uVar19;
          }
          uVar19 = FUN_0c5fa9d0(iVar6);
          if (uVar19 != 0) {
            iVar11 = 0x15180;
            uVar17 = (undefined1)unaff_r7[4];
            uVar8 = 1;
            uVar18 = 0;
            iVar13 = 0x15180;
            goto LAB_0c5791ea;
          }
          uVar5 = *(uint *)(iVar6 + 0xc);
          uVar19 = *(char *)(iVar6 + 0x13) * 900;
          iVar7 = *(int *)(iVar6 + 8);
          unaff_r7[0x1a] = uVar5 + uVar19;
          unaff_r7[0x1b] = ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar5,uVar19);
          unaff_r7[9] = iVar7 + uVar19;
          piVar14 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar18 = uVar18 + 1;
          if ((unaff_r7[0x1a] - (piVar14[2] * 0xe10 + piVar14[1] * 0x3c + *piVar14)) + 0xfd20 <=
              unaff_r7[9]) {
            unaff_r7[7] = unaff_r7[7] + 1;
          }
          iVar7 = *(char *)(iVar6 + 0x13) * 900;
          uVar5 = (*(int *)(iVar6 + 8) - unaff_r7[5]) + iVar7;
          uVar19 = unaff_r7[10];
          if ((int)uVar5 <= (int)unaff_r7[10]) {
            uVar19 = uVar5;
          }
          iVar7 = (*(int *)(iVar6 + 0xc) - unaff_r7[5]) + iVar7;
          if (iVar11 < iVar7) {
            iVar11 = iVar7;
          }
          uVar5 = *(uint *)(iVar13 + 4);
          unaff_r7[10] = uVar19;
        } while (uVar18 < uVar5);
        uVar18 = unaff_r7[6];
        uVar19 = uVar8;
      }
    }
    if (iVar13 == 0x2011d540) break;
    iVar13 = iVar13 + 0xc;
    uVar8 = uVar19;
  }
  uVar17 = (undefined1)unaff_r7[4];
  if ((uVar18 == unaff_r7[7]) || (unaff_r7[7] == 0)) {
    uVar18 = unaff_r7[10];
    iVar13 = iVar11 - uVar18;
    uVar8 = 0;
  }
  else {
    uVar19 = 1;
    iVar11 = 0x15180;
    uVar8 = uVar19;
    uVar18 = 0;
    iVar13 = iVar11;
  }
LAB_0c5791ea:
  uVar5 = unaff_r7[0xb];
  *(char *)(uVar5 + 0x9e) = (char)uVar8;
  *(char *)(uVar5 + 0x9f) = (char)uVar19;
  *(undefined1 *)(uVar5 + 0x9d) = uVar17;
  *(uint *)(uVar5 + 0x8c) = uVar18;
  *(int *)(uVar5 + 0x90) = iVar11;
  *(int *)(uVar5 + 0x94) = iVar13;
  FUN_0c130d20(6,0x2cbdd1e4,0x2cbdcbf4,0x2cd387c0);
  uVar8 = (uint)*(byte *)(uVar5 + 0x9d);
  cVar1 = *(char *)(uVar5 + 0x9e);
  unaff_r7[9] = uVar8;
  if (cVar1 == '\0') {
    unaff_r7[10] = 0;
    unaff_r7[9] = (-uVar8 & 0xc) + 0x2011d4f8;
    puVar2 = (uint *)0x2011d438;
    unaff_r7[2] = 0;
    unaff_r7[3] = 7 - uVar8 & 0xff;
    uVar8 = 0;
    do {
      unaff_r7[7] = uVar8;
      uVar8 = uVar8 + 1;
      if (*(int *)(unaff_r7[9] + 4) != 0) {
        uVar10 = *puVar2;
        uVar19 = unaff_r7[2];
        uVar5 = *(int *)(unaff_r7[9] + 4) + uVar10;
        *puVar2 = uVar5;
        uVar18 = puVar2[-3];
        unaff_r7[2] = uVar19 + 1 & 0xff;
        unaff_r7[4] = uVar10;
        uVar18 = func_0x0c4c8478(uVar18,uVar5 * 0xc);
        uVar19 = unaff_r7[9];
        puVar2[-3] = uVar18;
        if (uVar10 < *(int *)(uVar19 + 4) + uVar10) {
          unaff_r7[1] = uVar8;
          unaff_r7[8] = 0;
          do {
            while( true ) {
              iVar11 = *(int *)(unaff_r7[9] + 8) + unaff_r7[8];
              uVar8 = *(uint *)(iVar11 + 0xc);
              uVar18 = *(char *)(iVar11 + 0x13) * 900;
              unaff_r7[0x1a] = uVar18 + uVar8;
              unaff_r7[0x1b] = ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar8);
              piVar14 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar18 = (unaff_r7[0x1a] - (piVar14[2] * 0xe10 + piVar14[1] * 0x3c + *piVar14)) +
                       *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
              FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
              *(undefined4 *)(puVar2[-3] + uVar10 * 0xc) = 0;
              *(undefined4 *)(puVar2[-3] + uVar10 * 0xc + 4) = 0;
              unaff_r7[6] = uVar10 * 0xc;
              uVar8 = FUN_0c5fa9d0(iVar11);
              unaff_r7[5] = uVar8;
              if (uVar8 != 0) break;
              uVar19 = *(uint *)(iVar11 + 0xc);
              uVar8 = *(char *)(iVar11 + 0x13) * 900;
              uVar5 = uVar8 + uVar19;
              uVar16 = *(int *)(iVar11 + 8) + uVar8;
              unaff_r7[0x1a] = uVar5;
              unaff_r7[0x1b] = ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar19);
              FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar19 = uVar16 - uVar18;
              uVar8 = (uint)(uVar16 < uVar18);
              uVar4 = FUN_0c67e758(uVar19 * 0x74,
                                   ((((((uVar8 * -8 | uVar19 >> 0x1d) + uVar8) -
                                      (uint)(uVar19 * 8 < uVar19)) * 4 | uVar19 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar19 * 0x1c,uVar19)) - uVar8) * 4 |
                                   uVar19 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                   unaff_r7[5]);
              uVar16 = uVar5 - uVar18;
              uVar8 = (uint)(uVar5 < uVar18);
              *(undefined4 *)(puVar2[-3] + uVar10 * 0xc) = uVar4;
              uVar19 = puVar2[-3];
              uVar18 = unaff_r7[6];
              uVar4 = FUN_0c67e758(uVar16 * 0x74,
                                   ((((((uVar8 * -8 | uVar16 >> 0x1d) + uVar8) -
                                      (uint)(uVar16 * 8 < uVar16)) * 4 | uVar16 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar16 * 0x1c,uVar16)) - uVar8) * 4 |
                                   uVar16 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                   unaff_r7[5]);
              *(undefined4 *)(uVar19 + uVar18 + 4) = uVar4;
              FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
              uVar10 = uVar10 + 1;
              unaff_r7[10] = unaff_r7[10] + *(int *)(iVar11 + 4);
              unaff_r7[8] = unaff_r7[8] + 0x4a8;
              if (*(int *)(unaff_r7[9] + 4) + unaff_r7[4] <= uVar10) {
                uVar8 = unaff_r7[1];
                goto LAB_0c57927c;
              }
            }
            FUN_0c5785bc(iVar11,unaff_r7[7],uVar10);
            uVar10 = uVar10 + 1;
            unaff_r7[10] = unaff_r7[10] + *(int *)(iVar11 + 4);
            unaff_r7[8] = unaff_r7[8] + 0x4a8;
          } while (uVar10 < *(int *)(unaff_r7[9] + 4) + unaff_r7[4]);
          uVar8 = unaff_r7[1];
        }
      }
LAB_0c57927c:
      puVar2 = puVar2 + 5;
      unaff_r7[9] = unaff_r7[9] + 0xc;
    } while (unaff_r7[3] != uVar8);
    uVar8 = unaff_r7[2];
  }
  else {
    if (uVar8 == 0) {
      unaff_r7[10] = 0;
      uVar8 = 0;
    }
    else if (uRam2011d4fc == 0) {
      unaff_r7[10] = 0;
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      iVar11 = 0;
      uVar18 = 0;
      unaff_r7[8] = 0;
      do {
        iVar6 = iRam2011d500 + iVar11;
        uVar19 = *(uint *)(iVar6 + 0xc);
        uVar5 = *(char *)(iVar6 + 0x13) * 900;
        unaff_r7[0x1a] = uVar5 + uVar19;
        unaff_r7[0x1b] = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar19);
        piVar14 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar18 = uVar18 + 1;
        iVar11 = iVar11 + 0x4a8;
        uVar19 = (unaff_r7[0x1a] - (piVar14[2] * 0xe10 + piVar14[1] * 0x3c + *piVar14)) + 0xfd20;
        uVar5 = 0;
        iVar13 = -((int)uVar19 >> 0x1f);
        uVar19 = (uint)((uint)(*(char *)(iVar6 + 0x13) * 900 + *(int *)(iVar6 + 0xc)) < uVar19);
        if (iVar13 < (int)uVar19) {
          uVar5 = unaff_r7[8] + 1 & 0xff;
        }
        if (iVar13 < (int)uVar19) {
          unaff_r7[8] = uVar5;
        }
        uVar19 = uRam2011d4fc;
        uVar8 = uVar8 + *(int *)(iVar6 + 4);
      } while (uVar18 < uRam2011d4fc);
      uVar18 = unaff_r7[8];
      unaff_r7[10] = uVar8;
      if (uVar18 < uVar19) {
        iVar13 = uVar18 * 0x4a8 + iRam2011d500;
        iVar11 = FUN_0c5fa9d0(iVar13);
        if (iVar11 != 0) {
          FUN_0c5785bc(iVar13,0xffffffff,0);
        }
        uVar19 = (uint)(iVar11 != 0);
        puVar2 = (uint *)unaff_r7[0xb];
        uVar8 = uRam2011d4fc - uVar18;
        puVar2[3] = uVar8;
        uVar8 = func_0x0c4c8478(*puVar2,uVar8 * 0xc);
        *puVar2 = uVar8;
        if ((int)uVar19 < (int)puVar2[3]) {
          unaff_r7[8] = uVar19;
          unaff_r7[4] = uVar18;
          do {
            iVar13 = (unaff_r7[8] + unaff_r7[4]) * 0x4a8 + iRam2011d500;
            uVar8 = *(uint *)(iVar13 + 0xc);
            uVar18 = *(char *)(iVar13 + 0x13) * 900;
            unaff_r7[0x1a] = uVar18 + uVar8;
            unaff_r7[0x1b] = ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar8);
            piVar14 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
            uVar18 = puVar2[0x23];
            iVar11 = *(int *)(iVar13 + 8);
            iVar6 = *(int *)(iVar13 + 0xc);
            iVar13 = *(char *)(iVar13 + 0x13) * 900;
            unaff_r7[5] = *puVar2;
            unaff_r7[6] = uVar19 * 0xc;
            uVar8 = iVar11 + iVar13;
            uVar5 = (unaff_r7[0x1a] - (piVar14[2] * 0xe10 + piVar14[1] * 0x3c + *piVar14)) +
                    (uVar18 - 0x5460);
            uVar10 = uVar8 - uVar5;
            uVar8 = (uint)(uVar8 < uVar5);
            uVar18 = puVar2[0x25];
            unaff_r7[7] = iVar6 + iVar13;
            uVar4 = FUN_0c67e758(uVar10 * 0x74,
                                 ((((((uVar8 * -8 | uVar10 >> 0x1d) + uVar8) -
                                    (uint)(uVar10 * 8 < uVar10)) * 4 | uVar10 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar10 * 0x1c,uVar10)) - uVar8) * 4 |
                                 uVar10 * 0x1d >> 0x1e,uVar18,0);
            uVar8 = unaff_r7[7];
            uVar18 = uVar8 - uVar5;
            *(undefined4 *)(unaff_r7[5] + uVar19 * 0xc) = uVar4;
            uVar8 = (uint)(uVar8 < uVar5);
            uVar4 = FUN_0c67e758(uVar18 * 0x74,
                                 ((((((uVar8 * -8 | uVar18 >> 0x1d) + uVar8) -
                                    (uint)(uVar18 * 8 < uVar18)) * 4 | uVar18 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar18 * 0x1c,uVar18)) - uVar8) * 4 |
                                 uVar18 * 0x1d >> 0x1e,puVar2[0x25],0);
            *(undefined4 *)(unaff_r7[6] + *puVar2 + 4) = uVar4;
            FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
            uVar8 = puVar2[3];
            uVar19 = uVar19 + 1 & 0xff;
            unaff_r7[8] = uVar19;
          } while ((int)uVar19 < (int)uVar8);
        }
      }
      uVar8 = 1;
    }
    unaff_r7[7] = 0;
    iVar11 = (-unaff_r7[9] & 0xc) + 0x2011d4f8;
    uVar18 = 7 - unaff_r7[9] & 0xff;
    piVar14 = (int *)0x2011d42c;
    do {
      while( true ) {
        iVar13 = *(int *)(iVar11 + 4);
        unaff_r7[8] = unaff_r7[7];
        unaff_r7[7] = unaff_r7[7] + 1;
        if (iVar13 != 0) break;
LAB_0c579598:
        iVar11 = iVar11 + 0xc;
        piVar14 = piVar14 + 5;
        if (uVar18 == unaff_r7[7]) goto LAB_0c579b2e;
      }
      uVar19 = piVar14[3];
      iVar13 = iVar13 + uVar19;
      piVar14[3] = iVar13;
      iVar6 = *piVar14;
      uVar8 = uVar8 + 1 & 0xff;
      unaff_r7[6] = uVar19;
      iVar13 = func_0x0c4c8478(iVar6,iVar13 * 0xc);
      iVar6 = *(int *)(iVar11 + 4);
      *piVar14 = iVar13;
      if (iVar6 + uVar19 <= uVar19) goto LAB_0c579598;
      *unaff_r7 = uVar8;
      unaff_r7[1] = uVar18;
      unaff_r7[9] = 0;
      do {
        iVar6 = *(int *)(iVar11 + 8) + unaff_r7[9];
        uVar8 = *(uint *)(iVar6 + 0xc);
        uVar18 = *(char *)(iVar6 + 0x13) * 900;
        unaff_r7[0x1a] = uVar18 + uVar8;
        unaff_r7[0x1b] = ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar8);
        piVar9 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar8 = (unaff_r7[0x1a] - (piVar9[2] * 0xe10 + piVar9[1] * 0x3c + *piVar9)) +
                *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
        FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
        *(undefined4 *)(*piVar14 + uVar19 * 0xc) = 0;
        *(undefined4 *)(*piVar14 + uVar19 * 0xc + 4) = 0;
        unaff_r7[5] = uVar19 * 0xc;
        iVar13 = FUN_0c5fa9d0(iVar6);
        if (iVar13 == 0) {
          cVar1 = *(char *)(iVar6 + 0x13);
          unaff_r7[4] = 0;
          uVar5 = cVar1 * 900;
          uVar10 = *(uint *)(iVar6 + 0xc);
          uVar18 = uVar10 + uVar5;
          unaff_r7[3] = uVar18;
          iVar13 = *(int *)(iVar6 + 8);
          unaff_r7[0x1a] = uVar18;
          unaff_r7[5] = iVar13 + uVar5;
          unaff_r7[0x1b] = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar10,uVar5);
          piVar9 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar5 = unaff_r7[5];
          uVar16 = (unaff_r7[0x1a] - (piVar9[2] * 0xe10 + piVar9[1] * 0x3c + *piVar9)) + 0xfd20;
          uVar10 = unaff_r7[4];
          uVar18 = (int)uVar16 >> 0x1f;
          unaff_r7[2] = uVar18;
          if ((int)((uVar10 - uVar18) - (uint)(uVar5 < uVar16)) < 0 ==
              (SBORROW4(uVar10,uVar18) != SBORROW4(uVar10 - uVar18,(uint)(uVar5 < uVar16)))) {
            iVar7 = piVar14[8];
            iVar13 = piVar14[5];
            piVar14[8] = iVar7 + 1;
            unaff_r7[4] = uVar5;
            unaff_r7[5] = uVar10;
            iVar13 = func_0x0c4c8478(iVar13,(iVar7 + 1) * 0xc);
            uVar8 = unaff_r7[4] - uVar16;
            iVar7 = -unaff_r7[2] - (uint)(unaff_r7[4] < uVar16);
            iVar12 = piVar14[8];
            uVar18 = unaff_r7[0xb];
            piVar14[5] = iVar13;
            uVar4 = FUN_0c67e758(uVar8 * 0x74,
                                 (iVar7 + ((((iVar7 * 8 | uVar8 >> 0x1d) - iVar7) -
                                           (uint)(uVar8 * 8 < uVar8)) * 4 | uVar8 * 7 >> 0x1e) +
                                          (uint)CARRY4(uVar8 * 0x1c,uVar8)) * 4 |
                                 uVar8 * 0x1d >> 0x1e,*(undefined4 *)(uVar18 + 0x94),unaff_r7[5]);
            uVar8 = unaff_r7[3] - uVar16;
            iVar7 = -unaff_r7[2] - (uint)(unaff_r7[3] < uVar16);
            *(undefined4 *)(iVar13 + iVar12 * 0xc + -0xc) = uVar4;
            iVar13 = piVar14[8];
            iVar12 = piVar14[5];
            uVar4 = FUN_0c67e758(uVar8 * 0x74,
                                 (iVar7 + ((((iVar7 * 8 | uVar8 >> 0x1d) - iVar7) -
                                           (uint)(uVar8 * 8 < uVar8)) * 4 | uVar8 * 7 >> 0x1e) +
                                          (uint)CARRY4(uVar8 * 0x1c,uVar8)) * 4 |
                                 uVar8 * 0x1d >> 0x1e,*(undefined4 *)(uVar18 + 0x94),unaff_r7[5]);
            *(undefined4 *)(iVar12 + iVar13 * 0xc + -8) = uVar4;
          }
          else {
            uVar16 = uVar5 - uVar8;
            uVar18 = (uint)(uVar5 < uVar8);
            uVar4 = *(undefined4 *)(unaff_r7[0xb] + 0x94);
            unaff_r7[5] = uVar10;
            uVar4 = FUN_0c67e758(uVar16 * 0x74,
                                 ((((((uVar18 * -8 | uVar16 >> 0x1d) + uVar18) -
                                    (uint)(uVar16 * 8 < uVar16)) * 4 | uVar16 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar16 * 0x1c,uVar16)) - uVar18) * 4 |
                                 uVar16 * 0x1d >> 0x1e,uVar4);
            uVar18 = unaff_r7[3] - uVar8;
            uVar8 = (uint)(unaff_r7[3] < uVar8);
            *(undefined4 *)(*piVar14 + uVar19 * 0xc) = uVar4;
            iVar13 = *piVar14;
            uVar4 = FUN_0c67e758(uVar18 * 0x74,
                                 ((((((uVar8 * -8 | uVar18 >> 0x1d) + uVar8) -
                                    (uint)(uVar18 * 8 < uVar18)) * 4 | uVar18 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar18 * 0x1c,uVar18)) - uVar8) * 4 |
                                 uVar18 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                 unaff_r7[5]);
            *(undefined4 *)(iVar13 + uVar19 * 0xc + 4) = uVar4;
          }
          FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
        }
        else {
          FUN_0c5785bc(iVar6,unaff_r7[8],uVar19);
        }
        uVar19 = uVar19 + 1;
        unaff_r7[10] = unaff_r7[10] + *(int *)(iVar6 + 4);
        unaff_r7[9] = unaff_r7[9] + 0x4a8;
      } while (uVar19 < *(int *)(iVar11 + 4) + unaff_r7[6]);
      uVar8 = *unaff_r7;
      uVar18 = unaff_r7[1];
      iVar11 = iVar11 + 0xc;
      piVar14 = piVar14 + 5;
    } while (uVar18 != unaff_r7[7]);
  }
LAB_0c579b2e:
  if (uVar8 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = (int)unaff_r7[10] / (int)uVar8;
  }
  uVar8 = unaff_r7[0xb];
  unaff_r7[0xb] = 0x2011d42c;
  unaff_r7[10] = 0x2011d42c;
  iVar13 = 0;
  *(int *)(uVar8 + 0x98) = iVar11;
  iVar11 = 0x2011d42c;
  do {
    while ((*(int *)(iVar11 + 0xc) == 0 ||
           (iVar6 = *(int *)(unaff_r7[0xb] + 0x10), *(int *)(iVar11 + 0xc) <= iVar6))) {
      iVar13 = iVar13 + 1;
      iVar11 = iVar11 + 0x14;
      if (iVar13 == 7) goto LAB_0c579bbc;
    }
    do {
      FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar11 + 0xc));
    iVar13 = iVar13 + 1;
    iVar11 = iVar11 + 0x14;
  } while (iVar13 != 7);
LAB_0c579bbc:
  piVar14 = (int *)unaff_r7[10];
  do {
    if ((*piVar14 != 0) && (iVar11 = piVar14[3], iVar11 != 0)) {
      iVar13 = piVar14[4];
      if (0 < iVar13) {
        *(undefined1 *)(*piVar14 + 8) = 4;
        iVar13 = piVar14[4];
        if (1 < iVar13) {
          iVar11 = 0xc;
          iVar6 = 1;
          do {
            iVar6 = iVar6 + 1;
            *(undefined1 *)(*piVar14 + iVar11 + 8) = 4;
            iVar13 = piVar14[4];
            iVar11 = iVar11 + 0xc;
          } while (iVar6 < iVar13);
        }
        iVar11 = piVar14[3];
      }
      if (iVar13 < iVar11) {
        iVar11 = iVar13 * 0xc;
        do {
          iVar13 = iVar13 + 1;
          *(undefined1 *)(*piVar14 + iVar11 + 8) = 0;
          iVar11 = iVar11 + 0xc;
        } while (iVar13 < piVar14[3]);
      }
    }
    piVar14 = piVar14 + 5;
  } while (piVar14 != (int *)0x2011d4b8);
  return;
}


