// FUN_0c578a8c @ 0xc578a8c  (thumb)

void FUN_0c578a8c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 extraout_r1;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 extraout_r1_00;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint *unaff_r7;
  byte *unaff_r8;
  int *unaff_r9;
  int *piVar18;
  uint unaff_r10;
  uint uVar19;
  undefined1 uVar20;
  
  unaff_r7[0xb] = unaff_r10;
  do {
    iVar15 = unaff_r7[0xb] * 0x5d8;
    iVar2 = FUN_0c11129c(unaff_r7[10],param_2 + iVar15,0x5d0);
    if (iVar2 != 0x5d0) {
      FUN_0c1245bc();
      FUN_0c130d20(3,0x2cbdcd24,0x2cbdccec,0x2cd38828);
      FUN_0c0f9e48(unaff_r7[10]);
      goto LAB_0c578b60;
    }
    FUN_0c130d20(6,0x2cbdcd5c,0x2cbdcd48,0x2cd38828);
    param_2 = *unaff_r9;
    if (*(int *)(param_2 + iVar15 + 0x5a0) != 0) {
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
        FUN_0c130d20(6,0x2cbdcdb4,0x2cbdcd48,0x2cd38828);
        param_2 = *unaff_r9;
      } while (uVar14 < *(uint *)(param_2 + iVar15 + 0x5a0));
    }
    uVar14 = unaff_r7[0xb];
    unaff_r7[0xb] = uVar14 + 1;
  } while ((int)(uVar14 + 1) < (int)(uint)*unaff_r8);
  FUN_0c0f9e48(unaff_r7[10]);
LAB_0c578b60:
  if (iRam2011d4cc != 0) {
    func_0x0c4c7aa8();
  }
  iRam2011d4cc = 0;
  uRam2011d4d0 = 0;
  iRam2011d4d4 = 0;
  iRam2011d4d8 = 0;
  uRam2011d4dc = 0;
  if (uRam2011d550 == 0) {
    FUN_0c130d20(6,0x2cbdcde0,0x2cbdcd48,0x2cd38804);
    uVar8 = extraout_r1_00;
  }
  else {
    FUN_0c130d20(6,0x2cbdce00,0x2cbdcd48,0x2cd38804);
    unaff_r7[10] = uRam2011d554;
    func_0x0c4c7f68(unaff_r7 + 0x1a,0x10);
    uVar16 = uRam2011d554;
    uVar14 = uRam2011d550;
    if ((uRam2011d554 != 0) && (unaff_r7[9] = uRam2011d550, uVar14 != 0)) {
      piVar3 = (int *)func_0x0c4c91a0(unaff_r7 + 0x1a);
      *piVar3 = *(char *)(uVar16 + 0x13) * 900 + *(int *)(uVar16 + 8);
      piVar3[1] = 0;
      piVar3[2] = *(char *)(uVar16 + 0x13) * 900 + *(int *)(uVar16 + 0xc);
      piVar3[3] = 0;
      FUN_0c130d20(6,0x2cbdce34,0x2cbdce20,0x2cd387e8);
      FUN_0c130d20(6,0x2cbdce5c,0x2cbdce20,0x2cd387e8);
      if (unaff_r7[9] != 1) {
        unaff_r7[6] = 1;
        unaff_r7[0xb] = uVar16 + 0x4a8;
        unaff_r7[5] = uVar16;
        do {
          uVar14 = unaff_r7[0xb];
          iVar2 = *(char *)(uVar14 + 0x13) * 900;
          uVar16 = *(int *)(uVar14 + 8) + iVar2;
          uVar14 = *(int *)(uVar14 + 0xc) + iVar2;
          FUN_0c130d20(6,0x2cbdce90,0x2cbdce20,0x2cd387e8);
          puVar4 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
          while( true ) {
            if (puVar4 == (uint *)0x0) {
              FUN_0c130d20(3,0x2cbdcec4,0x2cbdceb4,0x2cd387e8);
              goto LAB_0c578e7a;
            }
            if ((int)-puVar4[1] < (int)(uint)(uVar16 < *puVar4)) {
              FUN_0c130d20(6,0x2cbdcef4,0x2cbdce20,0x2cd387e8);
              puVar4 = (uint *)func_0x0c4c8730(unaff_r7 + 0x1a,puVar4);
              goto LAB_0c578d2c;
            }
            if ((int)(uint)(puVar4[2] < uVar16) <= (int)puVar4[3]) {
              FUN_0c130d20(6,0x2cbdcf20,0x2cbdce20,0x2cd387e8);
              if ((int)puVar4[3] < (int)(uint)(puVar4[2] < uVar14)) {
                puVar4[2] = uVar14;
                puVar4[3] = 0;
              }
              goto LAB_0c578d34;
            }
            puVar5 = (uint *)func_0x0c4c8c50(unaff_r7 + 0x1a);
            if (puVar4 == puVar5) break;
            puVar4 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar4);
          }
          FUN_0c130d20(6,0x2cbdcf5c,0x2cbdce20,0x2cd387e8);
          puVar4 = (uint *)func_0x0c4c91a0(unaff_r7 + 0x1a);
LAB_0c578d2c:
          *puVar4 = uVar16;
          puVar4[1] = 0;
          puVar4[2] = uVar14;
          puVar4[3] = 0;
LAB_0c578d34:
          puVar5 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar4);
          while (puVar5 != (uint *)0x0) {
            uVar16 = puVar5[1];
            uVar14 = puVar4[3];
            if ((int)((uVar14 - uVar16) - (uint)(puVar4[2] < *puVar5)) < 0 !=
                (SBORROW4(uVar14,uVar16) != SBORROW4(uVar14 - uVar16,(uint)(puVar4[2] < *puVar5))))
            break;
            FUN_0c130d20(6,0x2cbdcf7c,0x2cbdce20,0x2cd387e8);
            puVar6 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar5);
            uVar7 = puVar5[2];
            uVar14 = puVar5[3];
            uVar16 = puVar4[3];
            if ((int)((uVar16 - uVar14) - (uint)(puVar4[2] < uVar7)) < 0 ==
                (SBORROW4(uVar16,uVar14) != SBORROW4(uVar16 - uVar14,(uint)(puVar4[2] < uVar7)))) {
              func_0x0c4c7e88(unaff_r7 + 0x1a,puVar5);
              func_0x0c4c7aa8(puVar5);
              puVar5 = puVar6;
            }
            else {
              puVar4[2] = uVar7;
              puVar4[3] = uVar14;
              func_0x0c4c7e88(unaff_r7 + 0x1a,puVar5);
              func_0x0c4c7aa8(puVar5);
              puVar5 = puVar6;
            }
          }
          uVar14 = unaff_r7[6];
          unaff_r7[0xb] = unaff_r7[0xb] + 0x4a8;
          unaff_r7[6] = uVar14 + 1;
        } while (uVar14 + 1 != unaff_r7[9]);
        uVar16 = unaff_r7[5];
      }
      FUN_0c130d20(6,0x2cbdce74,0x2cbdce20,0x2cd387e8);
      unaff_r7[6] = 0;
      unaff_r7[0xb] = uVar16;
      piVar3 = (int *)0x2011d4e0;
      do {
        iVar2 = *(int *)(unaff_r7[0xb] + 8);
        iVar15 = *(int *)(unaff_r7[0xb] + 0xc);
        FUN_0c130d20(3,0x2cbdcfa4,0x2cbde740,0x2cd38760);
        if (*piVar3 == 0) {
          FUN_0c130d20(3,0x2cbdcfc8,0x2cbde740,0x2cd38760);
        }
        else if (bRam2011d5f9 != 0) {
          uVar14 = 0;
          piVar9 = (int *)(*piVar3 + 0x5a8);
          do {
            uVar14 = uVar14 + 1;
            if ((piVar9[1] == 0 && *piVar9 == iVar2) && (piVar9[3] == 0 && piVar9[2] == iVar15)) {
              piVar18 = piVar9 + -0x16a;
              if (*(char *)((int)piVar9 + -1) != '\0') {
                uVar14 = piVar9[-2];
                if (uVar14 != 0) {
                  uVar16 = 0;
                  unaff_r7[3] = (uint)piVar3;
                  unaff_r7[4] = (uint)piVar18;
                  do {
                    while ((char)*piVar18 == '\0') {
                      iVar2 = *(char *)(unaff_r7[0xb] + 0x13) * 900;
                      uVar7 = iVar2 + piVar18[1];
                      uVar14 = iVar2 + piVar18[2];
                      FUN_0c130d20(6,0x2cbdd020,0x2cbdce20,0x2cd387e8);
                      puVar4 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
joined_r0x0c579ca6:
                      if (puVar4 != (uint *)0x0) {
                        do {
                          if ((int)-puVar4[1] < (int)(uint)(uVar14 < *puVar4)) break;
                          if ((int)(uint)(puVar4[2] < uVar7) <= (int)puVar4[3]) {
                            FUN_0c130d20(6,0x2cbdcf7c,0x2cbdce20,0x2cd387e8);
                            uVar10 = puVar4[2];
                            uVar13 = puVar4[3];
                            if ((int)puVar4[1] < (int)(uint)(*puVar4 < uVar7)) {
                              if ((int)-uVar13 < (int)(uint)(uVar14 < uVar10)) {
                                puVar5 = (uint *)func_0x0c4c8c50(unaff_r7 + 0x1a);
                                if (puVar4 == puVar5) {
                                  puVar5 = (uint *)func_0x0c4c91a0(unaff_r7 + 0x1a);
                                }
                                else {
                                  uVar8 = func_0x0c4c8810(unaff_r7 + 0x1a,puVar4);
                                  puVar5 = (uint *)func_0x0c4c8730(unaff_r7 + 0x1a,uVar8);
                                }
                                *puVar5 = uVar14;
                                puVar5[1] = 0;
                                *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar4 + 2);
                                puVar4[2] = uVar7;
                                puVar4[3] = 0;
                                FUN_0c130d20(6,0x2cbdd078,0x2cbdce20,0x2cd387e8);
                                uVar14 = *(uint *)(unaff_r7[4] + 0x5a0);
                                goto LAB_0c579c4e;
                              }
                            }
                            else if ((int)(uint)(uVar14 < uVar10) <= (int)-uVar13)
                            goto LAB_0c579dc2;
                            if ((int)puVar4[1] < (int)(uint)(*puVar4 < uVar14)) {
                              *puVar4 = uVar14;
                              puVar4[1] = 0;
                              FUN_0c130d20(6,0x2cbdd0a0,0x2cbdce20,0x2cd387e8);
                            }
                            else if ((int)-uVar13 < (int)(uint)(uVar7 < uVar10)) {
                              puVar4[2] = uVar7;
                              puVar4[3] = 0;
                              FUN_0c130d20(6,0x2cbdd0d0,0x2cbdce20,0x2cd387e8);
                            }
                            else {
                              FUN_0c130d20(4,0x2cbdd100,0x2cbdceb4,0x2cd387e8);
                            }
                          }
                          puVar4 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar4);
                          if (puVar4 == (uint *)0x0) break;
                        } while( true );
                      }
                      uVar16 = uVar16 + 1;
                      uVar14 = *(uint *)(unaff_r7[4] + 0x5a0);
                      piVar18 = piVar18 + 3;
                      if (uVar14 <= uVar16) goto LAB_0c579d2e;
                    }
LAB_0c579c4e:
                    uVar16 = uVar16 + 1;
                    piVar18 = piVar18 + 3;
                  } while (uVar16 < uVar14);
LAB_0c579d2e:
                  piVar3 = (int *)unaff_r7[3];
                }
                goto LAB_0c578e66;
              }
              break;
            }
            piVar9 = piVar9 + 0x176;
          } while (uVar14 != bRam2011d5f9);
        }
        FUN_0c130d20(4,0x2cbdcfe8,0x2cbde740,0x2cd387e8);
LAB_0c578e66:
        uVar14 = unaff_r7[6];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x4a8;
        unaff_r7[6] = uVar14 + 1;
      } while (uVar14 + 1 != unaff_r7[9]);
    }
LAB_0c578e7a:
    puVar4 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
    uRam2011d4d0 = *puVar4;
    iVar2 = func_0x0c4c8c50(unaff_r7 + 0x1a);
    iRam2011d4d4 = *(int *)(iVar2 + 8);
    unaff_r7[0xb] = iRam2011d4d4 - uRam2011d4d0;
    iRam2011d4d8 = func_0x0c4c8df0(unaff_r7 + 0x1a);
    iRam2011d4cc = func_0x0c4c7a40(iRam2011d4d8 * 0xc);
    func_0x0c4c8df0(unaff_r7 + 0x1a);
    FUN_0c130d20(6,0x2cbdd14c,0x2cbdcd48,0x2cd38804);
    puVar4 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
    uVar14 = 0;
    while( true ) {
      uVar16 = func_0x0c4c8df0(unaff_r7 + 0x1a);
      if (uVar16 <= uVar14) break;
      uVar16 = *puVar4 - uRam2011d4d0;
      iVar15 = puVar4[1] - (uint)(*puVar4 < uRam2011d4d0);
      iVar2 = iVar15 * 3 + (uint)CARRY4(uVar16,uVar16) + (uint)CARRY4(uVar16 * 2,uVar16);
      uVar8 = FUN_0c67e758(uVar16 * 100,
                           iVar15 + iVar2 + (iVar2 * 0x20 | uVar16 * 3 >> 0x1b) +
                                            (uint)CARRY4(uVar16 * 3,uVar16 * 0x60) +
                                    (uint)CARRY4(uVar16 * 99,uVar16),unaff_r7[0xb],0);
      *(undefined4 *)(iRam2011d4cc + uVar14 * 0xc) = uVar8;
      uVar16 = puVar4[2] - uRam2011d4d0;
      iVar15 = puVar4[3] - (uint)(puVar4[2] < uRam2011d4d0);
      iVar2 = iVar15 * 3 + (uint)CARRY4(uVar16,uVar16) + (uint)CARRY4(uVar16 * 2,uVar16);
      uVar8 = FUN_0c67e758(uVar16 * 100,
                           iVar15 + iVar2 + (iVar2 * 0x20 | uVar16 * 3 >> 0x1b) +
                                            (uint)CARRY4(uVar16 * 3,uVar16 * 0x60) +
                                    (uint)CARRY4(uVar16 * 99,uVar16),unaff_r7[0xb],0);
      *(undefined4 *)(uVar14 * 0xc + iRam2011d4cc + 4) = uVar8;
      FUN_0c130d20(6,0x2cbdd168,0x2cbdcd48,0x2cd38804);
      puVar4 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar4);
      uVar14 = uVar14 + 1;
    }
    func_0x0c4c8cd8(unaff_r7 + 0x1a,0);
    uVar8 = extraout_r1;
  }
  FUN_0c5fb874(0x2011d4f8,uVar8,unaff_r7[8],unaff_r7[7]);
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
  uVar14 = uRam2011d4fc;
  if (uRam2011d4fc != 0) {
    uVar14 = 1;
  }
  if (iRam2011d508 != 0) {
    uVar14 = 1;
  }
  if (iRam2011d514 != 0) {
    uVar14 = 1;
  }
  if (iRam2011d520 != 0) {
    uVar14 = 1;
  }
  if ((iRam2011d52c == 0) && (iRam2011d538 == 0)) {
    if (iRam2011d544 != 0) {
LAB_0c579500:
      iVar15 = iRam2011d544 * 0x4a8;
      *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
      iVar2 = iVar2 + iVar15 + -0x4a8;
      uVar16 = *(char *)(iVar2 + 0x13) * 900;
      uVar7 = *(uint *)(iVar2 + 0xc);
      uVar14 = uVar7 + uVar16;
      unaff_r7[0x1a] = uVar14;
      unaff_r7[0x1b] = ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar7,uVar16);
      piVar3 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      uVar14 = (uint)((unaff_r7[0x1a] - (piVar3[2] * 0xe10 + piVar3[1] * 0x3c + *piVar3)) + 0xfd20
                     <= uVar14);
      goto LAB_0c57908e;
    }
    if (uVar14 == 0) {
      FUN_0c130d20(6,0x2cbdd1b8,0x2cbdcbf4,0x2cd387c0);
      return;
    }
  }
  else if (iRam2011d544 != 0) goto LAB_0c579500;
  uVar14 = 0;
  *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
LAB_0c57908e:
  iVar2 = -1;
  uVar16 = 0;
  iVar15 = 0x2011d4f8;
  unaff_r7[10] = 0x2a301;
  unaff_r7[7] = 0;
  unaff_r7[4] = uVar14;
  uVar14 = 0;
  while( true ) {
    uVar7 = uVar14;
    if (*(int *)(iVar15 + 4) != 0) {
      uVar10 = *(uint *)(*(int *)(iVar15 + 8) + 0xc);
      uVar13 = *(char *)(*(int *)(iVar15 + 8) + 0x13) * 900;
      unaff_r7[0x1a] = uVar13 + uVar10;
      unaff_r7[0x1b] = ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
      piVar3 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      iVar17 = piVar3[1];
      iVar11 = piVar3[2];
      iVar12 = *piVar3;
      if (*(int *)(iVar15 + 4) != 0) {
        unaff_r7[8] = uVar16 + 1;
        unaff_r7[5] = (unaff_r7[0x1a] - (iVar11 * 0xe10 + iVar17 * 0x3c + iVar12)) - 0x5460;
        uVar16 = 0;
        do {
          iVar11 = uVar16 * 0x4a8 + *(int *)(iVar15 + 8);
          unaff_r7[6] = unaff_r7[8] + uVar16;
          uVar7 = FUN_0c5fa92c(iVar11);
          if (uVar7 != 0) {
            uVar14 = uVar7;
          }
          uVar7 = FUN_0c5fa9d0(iVar11);
          if (uVar7 != 0) {
            iVar2 = 0x15180;
            uVar20 = (undefined1)unaff_r7[4];
            uVar14 = 1;
            uVar16 = 0;
            iVar15 = 0x15180;
            goto LAB_0c5791ea;
          }
          uVar10 = *(uint *)(iVar11 + 0xc);
          uVar7 = *(char *)(iVar11 + 0x13) * 900;
          iVar12 = *(int *)(iVar11 + 8);
          unaff_r7[0x1a] = uVar10 + uVar7;
          unaff_r7[0x1b] = ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar10,uVar7);
          unaff_r7[9] = iVar12 + uVar7;
          piVar3 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar16 = uVar16 + 1;
          if ((unaff_r7[0x1a] - (piVar3[2] * 0xe10 + piVar3[1] * 0x3c + *piVar3)) + 0xfd20 <=
              unaff_r7[9]) {
            unaff_r7[7] = unaff_r7[7] + 1;
          }
          iVar12 = *(char *)(iVar11 + 0x13) * 900;
          uVar10 = (*(int *)(iVar11 + 8) - unaff_r7[5]) + iVar12;
          uVar7 = unaff_r7[10];
          if ((int)uVar10 <= (int)unaff_r7[10]) {
            uVar7 = uVar10;
          }
          iVar12 = (*(int *)(iVar11 + 0xc) - unaff_r7[5]) + iVar12;
          if (iVar2 < iVar12) {
            iVar2 = iVar12;
          }
          uVar10 = *(uint *)(iVar15 + 4);
          unaff_r7[10] = uVar7;
        } while (uVar16 < uVar10);
        uVar16 = unaff_r7[6];
        uVar7 = uVar14;
      }
    }
    if (iVar15 == 0x2011d540) break;
    iVar15 = iVar15 + 0xc;
    uVar14 = uVar7;
  }
  uVar20 = (undefined1)unaff_r7[4];
  if ((uVar16 == unaff_r7[7]) || (unaff_r7[7] == 0)) {
    uVar16 = unaff_r7[10];
    iVar15 = iVar2 - uVar16;
    uVar14 = 0;
  }
  else {
    uVar7 = 1;
    iVar2 = 0x15180;
    uVar14 = uVar7;
    uVar16 = 0;
    iVar15 = iVar2;
  }
LAB_0c5791ea:
  uVar10 = unaff_r7[0xb];
  *(char *)(uVar10 + 0x9e) = (char)uVar14;
  *(char *)(uVar10 + 0x9f) = (char)uVar7;
  *(undefined1 *)(uVar10 + 0x9d) = uVar20;
  *(uint *)(uVar10 + 0x8c) = uVar16;
  *(int *)(uVar10 + 0x90) = iVar2;
  *(int *)(uVar10 + 0x94) = iVar15;
  FUN_0c130d20(6,0x2cbdd1e4,0x2cbdcbf4,0x2cd387c0);
  uVar14 = (uint)*(byte *)(uVar10 + 0x9d);
  cVar1 = *(char *)(uVar10 + 0x9e);
  unaff_r7[9] = uVar14;
  if (cVar1 == '\0') {
    unaff_r7[10] = 0;
    unaff_r7[9] = (-uVar14 & 0xc) + 0x2011d4f8;
    puVar4 = (uint *)0x2011d438;
    unaff_r7[2] = 0;
    unaff_r7[3] = 7 - uVar14 & 0xff;
    uVar14 = 0;
    do {
      unaff_r7[7] = uVar14;
      uVar14 = uVar14 + 1;
      if (*(int *)(unaff_r7[9] + 4) != 0) {
        uVar13 = *puVar4;
        uVar7 = unaff_r7[2];
        uVar10 = *(int *)(unaff_r7[9] + 4) + uVar13;
        *puVar4 = uVar10;
        uVar16 = puVar4[-3];
        unaff_r7[2] = uVar7 + 1 & 0xff;
        unaff_r7[4] = uVar13;
        uVar16 = func_0x0c4c8478(uVar16,uVar10 * 0xc);
        uVar7 = unaff_r7[9];
        puVar4[-3] = uVar16;
        if (uVar13 < *(int *)(uVar7 + 4) + uVar13) {
          unaff_r7[1] = uVar14;
          unaff_r7[8] = 0;
          do {
            while( true ) {
              iVar2 = *(int *)(unaff_r7[9] + 8) + unaff_r7[8];
              uVar14 = *(uint *)(iVar2 + 0xc);
              uVar16 = *(char *)(iVar2 + 0x13) * 900;
              unaff_r7[0x1a] = uVar16 + uVar14;
              unaff_r7[0x1b] = ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar14);
              piVar3 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar16 = (unaff_r7[0x1a] - (piVar3[2] * 0xe10 + piVar3[1] * 0x3c + *piVar3)) +
                       *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
              FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
              *(undefined4 *)(puVar4[-3] + uVar13 * 0xc) = 0;
              *(undefined4 *)(puVar4[-3] + uVar13 * 0xc + 4) = 0;
              unaff_r7[6] = uVar13 * 0xc;
              uVar14 = FUN_0c5fa9d0(iVar2);
              unaff_r7[5] = uVar14;
              if (uVar14 != 0) break;
              uVar7 = *(uint *)(iVar2 + 0xc);
              uVar14 = *(char *)(iVar2 + 0x13) * 900;
              uVar10 = uVar14 + uVar7;
              uVar19 = *(int *)(iVar2 + 8) + uVar14;
              unaff_r7[0x1a] = uVar10;
              unaff_r7[0x1b] = ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar7);
              FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar7 = uVar19 - uVar16;
              uVar14 = (uint)(uVar19 < uVar16);
              uVar8 = FUN_0c67e758(uVar7 * 0x74,
                                   ((((((uVar14 * -8 | uVar7 >> 0x1d) + uVar14) -
                                      (uint)(uVar7 * 8 < uVar7)) * 4 | uVar7 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar7 * 0x1c,uVar7)) - uVar14) * 4 |
                                   uVar7 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                   unaff_r7[5]);
              uVar19 = uVar10 - uVar16;
              uVar14 = (uint)(uVar10 < uVar16);
              *(undefined4 *)(puVar4[-3] + uVar13 * 0xc) = uVar8;
              uVar7 = puVar4[-3];
              uVar16 = unaff_r7[6];
              uVar8 = FUN_0c67e758(uVar19 * 0x74,
                                   ((((((uVar14 * -8 | uVar19 >> 0x1d) + uVar14) -
                                      (uint)(uVar19 * 8 < uVar19)) * 4 | uVar19 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar19 * 0x1c,uVar19)) - uVar14) * 4 |
                                   uVar19 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                   unaff_r7[5]);
              *(undefined4 *)(uVar7 + uVar16 + 4) = uVar8;
              FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
              uVar13 = uVar13 + 1;
              unaff_r7[10] = unaff_r7[10] + *(int *)(iVar2 + 4);
              unaff_r7[8] = unaff_r7[8] + 0x4a8;
              if (*(int *)(unaff_r7[9] + 4) + unaff_r7[4] <= uVar13) {
                uVar14 = unaff_r7[1];
                goto LAB_0c57927c;
              }
            }
            FUN_0c5785bc(iVar2,unaff_r7[7],uVar13);
            uVar13 = uVar13 + 1;
            unaff_r7[10] = unaff_r7[10] + *(int *)(iVar2 + 4);
            unaff_r7[8] = unaff_r7[8] + 0x4a8;
          } while (uVar13 < *(int *)(unaff_r7[9] + 4) + unaff_r7[4]);
          uVar14 = unaff_r7[1];
        }
      }
LAB_0c57927c:
      puVar4 = puVar4 + 5;
      unaff_r7[9] = unaff_r7[9] + 0xc;
    } while (unaff_r7[3] != uVar14);
    uVar14 = unaff_r7[2];
  }
  else {
    if (uVar14 == 0) {
      unaff_r7[10] = 0;
      uVar14 = 0;
    }
    else if (uRam2011d4fc == 0) {
      unaff_r7[10] = 0;
      uVar14 = 0;
    }
    else {
      uVar14 = 0;
      iVar2 = 0;
      uVar16 = 0;
      unaff_r7[8] = 0;
      do {
        iVar11 = iRam2011d500 + iVar2;
        uVar7 = *(uint *)(iVar11 + 0xc);
        uVar10 = *(char *)(iVar11 + 0x13) * 900;
        unaff_r7[0x1a] = uVar10 + uVar7;
        unaff_r7[0x1b] = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar7);
        piVar3 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar16 = uVar16 + 1;
        iVar2 = iVar2 + 0x4a8;
        uVar7 = (unaff_r7[0x1a] - (piVar3[2] * 0xe10 + piVar3[1] * 0x3c + *piVar3)) + 0xfd20;
        uVar10 = 0;
        iVar15 = -((int)uVar7 >> 0x1f);
        uVar7 = (uint)((uint)(*(char *)(iVar11 + 0x13) * 900 + *(int *)(iVar11 + 0xc)) < uVar7);
        if (iVar15 < (int)uVar7) {
          uVar10 = unaff_r7[8] + 1 & 0xff;
        }
        if (iVar15 < (int)uVar7) {
          unaff_r7[8] = uVar10;
        }
        uVar7 = uRam2011d4fc;
        uVar14 = uVar14 + *(int *)(iVar11 + 4);
      } while (uVar16 < uRam2011d4fc);
      uVar16 = unaff_r7[8];
      unaff_r7[10] = uVar14;
      if (uVar16 < uVar7) {
        iVar15 = uVar16 * 0x4a8 + iRam2011d500;
        iVar2 = FUN_0c5fa9d0(iVar15);
        if (iVar2 != 0) {
          FUN_0c5785bc(iVar15,0xffffffff,0);
        }
        uVar7 = (uint)(iVar2 != 0);
        puVar4 = (uint *)unaff_r7[0xb];
        uVar14 = uRam2011d4fc - uVar16;
        puVar4[3] = uVar14;
        uVar14 = func_0x0c4c8478(*puVar4,uVar14 * 0xc);
        *puVar4 = uVar14;
        if ((int)uVar7 < (int)puVar4[3]) {
          unaff_r7[8] = uVar7;
          unaff_r7[4] = uVar16;
          do {
            iVar15 = (unaff_r7[8] + unaff_r7[4]) * 0x4a8 + iRam2011d500;
            uVar14 = *(uint *)(iVar15 + 0xc);
            uVar16 = *(char *)(iVar15 + 0x13) * 900;
            unaff_r7[0x1a] = uVar16 + uVar14;
            unaff_r7[0x1b] = ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar14);
            piVar3 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
            uVar16 = puVar4[0x23];
            iVar2 = *(int *)(iVar15 + 8);
            iVar11 = *(int *)(iVar15 + 0xc);
            iVar15 = *(char *)(iVar15 + 0x13) * 900;
            unaff_r7[5] = *puVar4;
            unaff_r7[6] = uVar7 * 0xc;
            uVar14 = iVar2 + iVar15;
            uVar10 = (unaff_r7[0x1a] - (piVar3[2] * 0xe10 + piVar3[1] * 0x3c + *piVar3)) +
                     (uVar16 - 0x5460);
            uVar13 = uVar14 - uVar10;
            uVar14 = (uint)(uVar14 < uVar10);
            uVar16 = puVar4[0x25];
            unaff_r7[7] = iVar11 + iVar15;
            uVar8 = FUN_0c67e758(uVar13 * 0x74,
                                 ((((((uVar14 * -8 | uVar13 >> 0x1d) + uVar14) -
                                    (uint)(uVar13 * 8 < uVar13)) * 4 | uVar13 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar13 * 0x1c,uVar13)) - uVar14) * 4 |
                                 uVar13 * 0x1d >> 0x1e,uVar16,0);
            uVar14 = unaff_r7[7];
            uVar16 = uVar14 - uVar10;
            *(undefined4 *)(unaff_r7[5] + uVar7 * 0xc) = uVar8;
            uVar14 = (uint)(uVar14 < uVar10);
            uVar8 = FUN_0c67e758(uVar16 * 0x74,
                                 ((((((uVar14 * -8 | uVar16 >> 0x1d) + uVar14) -
                                    (uint)(uVar16 * 8 < uVar16)) * 4 | uVar16 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar16 * 0x1c,uVar16)) - uVar14) * 4 |
                                 uVar16 * 0x1d >> 0x1e,puVar4[0x25],0);
            *(undefined4 *)(unaff_r7[6] + *puVar4 + 4) = uVar8;
            FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
            uVar14 = puVar4[3];
            uVar7 = uVar7 + 1 & 0xff;
            unaff_r7[8] = uVar7;
          } while ((int)uVar7 < (int)uVar14);
        }
      }
      uVar14 = 1;
    }
    unaff_r7[7] = 0;
    iVar2 = (-unaff_r7[9] & 0xc) + 0x2011d4f8;
    uVar16 = 7 - unaff_r7[9] & 0xff;
    piVar3 = (int *)0x2011d42c;
    do {
      while( true ) {
        iVar15 = *(int *)(iVar2 + 4);
        unaff_r7[8] = unaff_r7[7];
        unaff_r7[7] = unaff_r7[7] + 1;
        if (iVar15 != 0) break;
LAB_0c579598:
        iVar2 = iVar2 + 0xc;
        piVar3 = piVar3 + 5;
        if (uVar16 == unaff_r7[7]) goto LAB_0c579b2e;
      }
      uVar7 = piVar3[3];
      iVar15 = iVar15 + uVar7;
      piVar3[3] = iVar15;
      iVar11 = *piVar3;
      uVar14 = uVar14 + 1 & 0xff;
      unaff_r7[6] = uVar7;
      iVar15 = func_0x0c4c8478(iVar11,iVar15 * 0xc);
      iVar11 = *(int *)(iVar2 + 4);
      *piVar3 = iVar15;
      if (iVar11 + uVar7 <= uVar7) goto LAB_0c579598;
      *unaff_r7 = uVar14;
      unaff_r7[1] = uVar16;
      unaff_r7[9] = 0;
      do {
        iVar11 = *(int *)(iVar2 + 8) + unaff_r7[9];
        uVar14 = *(uint *)(iVar11 + 0xc);
        uVar16 = *(char *)(iVar11 + 0x13) * 900;
        unaff_r7[0x1a] = uVar16 + uVar14;
        unaff_r7[0x1b] = ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar14);
        piVar9 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar14 = (unaff_r7[0x1a] - (piVar9[2] * 0xe10 + piVar9[1] * 0x3c + *piVar9)) +
                 *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
        FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
        *(undefined4 *)(*piVar3 + uVar7 * 0xc) = 0;
        *(undefined4 *)(*piVar3 + uVar7 * 0xc + 4) = 0;
        unaff_r7[5] = uVar7 * 0xc;
        iVar15 = FUN_0c5fa9d0(iVar11);
        if (iVar15 == 0) {
          cVar1 = *(char *)(iVar11 + 0x13);
          unaff_r7[4] = 0;
          uVar10 = cVar1 * 900;
          uVar13 = *(uint *)(iVar11 + 0xc);
          uVar16 = uVar13 + uVar10;
          unaff_r7[3] = uVar16;
          iVar15 = *(int *)(iVar11 + 8);
          unaff_r7[0x1a] = uVar16;
          unaff_r7[5] = iVar15 + uVar10;
          unaff_r7[0x1b] = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
          piVar9 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar10 = unaff_r7[5];
          uVar19 = (unaff_r7[0x1a] - (piVar9[2] * 0xe10 + piVar9[1] * 0x3c + *piVar9)) + 0xfd20;
          uVar13 = unaff_r7[4];
          uVar16 = (int)uVar19 >> 0x1f;
          unaff_r7[2] = uVar16;
          if ((int)((uVar13 - uVar16) - (uint)(uVar10 < uVar19)) < 0 ==
              (SBORROW4(uVar13,uVar16) != SBORROW4(uVar13 - uVar16,(uint)(uVar10 < uVar19)))) {
            iVar12 = piVar3[8];
            iVar15 = piVar3[5];
            piVar3[8] = iVar12 + 1;
            unaff_r7[4] = uVar10;
            unaff_r7[5] = uVar13;
            iVar15 = func_0x0c4c8478(iVar15,(iVar12 + 1) * 0xc);
            uVar14 = unaff_r7[4] - uVar19;
            iVar12 = -unaff_r7[2] - (uint)(unaff_r7[4] < uVar19);
            iVar17 = piVar3[8];
            uVar16 = unaff_r7[0xb];
            piVar3[5] = iVar15;
            uVar8 = FUN_0c67e758(uVar14 * 0x74,
                                 (iVar12 + ((((iVar12 * 8 | uVar14 >> 0x1d) - iVar12) -
                                            (uint)(uVar14 * 8 < uVar14)) * 4 | uVar14 * 7 >> 0x1e) +
                                           (uint)CARRY4(uVar14 * 0x1c,uVar14)) * 4 |
                                 uVar14 * 0x1d >> 0x1e,*(undefined4 *)(uVar16 + 0x94),unaff_r7[5]);
            uVar14 = unaff_r7[3] - uVar19;
            iVar12 = -unaff_r7[2] - (uint)(unaff_r7[3] < uVar19);
            *(undefined4 *)(iVar15 + iVar17 * 0xc + -0xc) = uVar8;
            iVar15 = piVar3[8];
            iVar17 = piVar3[5];
            uVar8 = FUN_0c67e758(uVar14 * 0x74,
                                 (iVar12 + ((((iVar12 * 8 | uVar14 >> 0x1d) - iVar12) -
                                            (uint)(uVar14 * 8 < uVar14)) * 4 | uVar14 * 7 >> 0x1e) +
                                           (uint)CARRY4(uVar14 * 0x1c,uVar14)) * 4 |
                                 uVar14 * 0x1d >> 0x1e,*(undefined4 *)(uVar16 + 0x94),unaff_r7[5]);
            *(undefined4 *)(iVar17 + iVar15 * 0xc + -8) = uVar8;
          }
          else {
            uVar19 = uVar10 - uVar14;
            uVar16 = (uint)(uVar10 < uVar14);
            uVar8 = *(undefined4 *)(unaff_r7[0xb] + 0x94);
            unaff_r7[5] = uVar13;
            uVar8 = FUN_0c67e758(uVar19 * 0x74,
                                 ((((((uVar16 * -8 | uVar19 >> 0x1d) + uVar16) -
                                    (uint)(uVar19 * 8 < uVar19)) * 4 | uVar19 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar19 * 0x1c,uVar19)) - uVar16) * 4 |
                                 uVar19 * 0x1d >> 0x1e,uVar8);
            uVar16 = unaff_r7[3] - uVar14;
            uVar14 = (uint)(unaff_r7[3] < uVar14);
            *(undefined4 *)(*piVar3 + uVar7 * 0xc) = uVar8;
            iVar15 = *piVar3;
            uVar8 = FUN_0c67e758(uVar16 * 0x74,
                                 ((((((uVar14 * -8 | uVar16 >> 0x1d) + uVar14) -
                                    (uint)(uVar16 * 8 < uVar16)) * 4 | uVar16 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar16 * 0x1c,uVar16)) - uVar14) * 4 |
                                 uVar16 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                 unaff_r7[5]);
            *(undefined4 *)(iVar15 + uVar7 * 0xc + 4) = uVar8;
          }
          FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
        }
        else {
          FUN_0c5785bc(iVar11,unaff_r7[8],uVar7);
        }
        uVar7 = uVar7 + 1;
        unaff_r7[10] = unaff_r7[10] + *(int *)(iVar11 + 4);
        unaff_r7[9] = unaff_r7[9] + 0x4a8;
      } while (uVar7 < *(int *)(iVar2 + 4) + unaff_r7[6]);
      uVar14 = *unaff_r7;
      uVar16 = unaff_r7[1];
      iVar2 = iVar2 + 0xc;
      piVar3 = piVar3 + 5;
    } while (uVar16 != unaff_r7[7]);
  }
LAB_0c579b2e:
  if (uVar14 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)unaff_r7[10] / (int)uVar14;
  }
  uVar14 = unaff_r7[0xb];
  unaff_r7[0xb] = 0x2011d42c;
  unaff_r7[10] = 0x2011d42c;
  iVar15 = 0;
  *(int *)(uVar14 + 0x98) = iVar2;
  iVar2 = 0x2011d42c;
  do {
    while ((*(int *)(iVar2 + 0xc) == 0 ||
           (iVar11 = *(int *)(unaff_r7[0xb] + 0x10), *(int *)(iVar2 + 0xc) <= iVar11))) {
      iVar15 = iVar15 + 1;
      iVar2 = iVar2 + 0x14;
      if (iVar15 == 7) goto LAB_0c579bbc;
    }
    do {
      FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(iVar2 + 0xc));
    iVar15 = iVar15 + 1;
    iVar2 = iVar2 + 0x14;
  } while (iVar15 != 7);
LAB_0c579bbc:
  piVar3 = (int *)unaff_r7[10];
  do {
    if ((*piVar3 != 0) && (iVar2 = piVar3[3], iVar2 != 0)) {
      iVar15 = piVar3[4];
      if (0 < iVar15) {
        *(undefined1 *)(*piVar3 + 8) = 4;
        iVar15 = piVar3[4];
        if (1 < iVar15) {
          iVar2 = 0xc;
          iVar11 = 1;
          do {
            iVar11 = iVar11 + 1;
            *(undefined1 *)(*piVar3 + iVar2 + 8) = 4;
            iVar15 = piVar3[4];
            iVar2 = iVar2 + 0xc;
          } while (iVar11 < iVar15);
        }
        iVar2 = piVar3[3];
      }
      if (iVar15 < iVar2) {
        iVar2 = iVar15 * 0xc;
        do {
          iVar15 = iVar15 + 1;
          *(undefined1 *)(*piVar3 + iVar2 + 8) = 0;
          iVar2 = iVar2 + 0xc;
        } while (iVar15 < piVar3[3]);
      }
    }
    piVar3 = piVar3 + 5;
  } while (piVar3 != (int *)0x2011d4b8);
  return;
LAB_0c579dc2:
  uVar10 = func_0x0c4c8810(unaff_r7 + 0x1a,puVar4);
  unaff_r7[5] = uVar10;
  func_0x0c4c7e88(unaff_r7 + 0x1a,puVar4);
  func_0x0c4c7aa8(puVar4);
  FUN_0c130d20(6,0x2cbdd050,0x2cbdce20,0x2cd387e8);
  puVar4 = (uint *)unaff_r7[5];
  goto joined_r0x0c579ca6;
}


