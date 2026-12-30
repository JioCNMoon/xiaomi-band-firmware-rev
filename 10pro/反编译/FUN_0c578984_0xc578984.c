// FUN_0c578984 @ 0xc578984  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c578984(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 extraout_r1;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 extraout_r1_00;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint *unaff_r7;
  int *piVar19;
  uint uVar20;
  undefined1 uVar21;
  
  FUN_0c5fb680();
  hidd_virtual_unplug_cb(0x2011d4f8);
  FUN_0c130d20(6,0x2cbdcc44,0x2cbdcbf4,0x2cd3883c);
  open_mute_cb(0x2011d54c);
  iVar2 = FUN_0c3ff4a4();
  if ((iVar2 != 0) && (iVar2 = FUN_0c3ff4a4(), iVar2 != 0)) {
    FUN_0c5781cc();
  }
  func_0x0c4c8980(unaff_r7 + 0x1a,0,0x40);
  iVar2 = FUN_0c3ff4a4();
  if (iVar2 == 0) {
    func_0x0c4c8980(iRam2011d4e0,0,0x2310);
  }
  iVar2 = FUN_0c3ff4a4();
  if (iVar2 == 0) {
    FUN_0c131664(unaff_r7 + 0xc);
    func_0x0c4c8980(unaff_r7 + 0xf,0,0x2c);
    FUN_0c1349ac(unaff_r7 + 0xc,unaff_r7 + 0xf);
    FUN_0c12a8bc(unaff_r7 + 0x1a,0x40,0x2cbbd140,0x2cb7d224);
    FUN_0c130d20(6,0x2cbdcc98,0x2cbdcc84,0x2cd38828);
    FUN_0c130d20(6,0x2cbdccb0,0x2cbdcc84,0x2cd38828);
    uVar3 = FUN_0c110a98(unaff_r7 + 0x1a,0x401);
    unaff_r7[10] = uVar3;
    if ((int)uVar3 < 0) {
      FUN_0c130d20(6,0x2cbdccc4,0x2cbdcc84,0x2cd38828);
    }
    else {
      iVar4 = FUN_0c11129c(uVar3,0x2011d5f9,1);
      iVar2 = iRam2011d4e0;
      bRam2011d5f9 = bRam2011d5f9 + 1;
      if (bRam2011d5f9 < 7) {
        if (iVar4 != 1) {
LAB_0c579902:
          FUN_0c1245bc();
          uVar15 = 0x2cbdcd00;
          uVar10 = _FUN_0c579a18;
LAB_0c579910:
          FUN_0c130d20(3,uVar15,uVar10,0x2cd38828);
          FUN_0c0f9e48(unaff_r7[10]);
          goto LAB_0c578b60;
        }
        if (bRam2011d5f9 != 0) goto LAB_0c578a82;
      }
      else {
        bRam2011d5f9 = 6;
        if (iVar4 != 1) goto LAB_0c579902;
LAB_0c578a82:
        unaff_r7[0xb] = 0;
        do {
          iVar4 = unaff_r7[0xb] * 0x5d8;
          iVar2 = FUN_0c11129c(unaff_r7[10],iVar2 + iVar4,0x5d0);
          if (iVar2 != 0x5d0) {
            FUN_0c1245bc();
            uVar15 = 0x2cbdcd24;
            uVar10 = 0x2cbdccec;
            goto LAB_0c579910;
          }
          FUN_0c130d20(6,0x2cbdcd5c,0x2cbdcd48,0x2cd38828);
          if (*(int *)(iRam2011d4e0 + iVar4 + 0x5a0) != 0) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
              FUN_0c130d20(6,0x2cbdcdb4,0x2cbdcd48,0x2cd38828);
            } while (uVar3 < *(uint *)(iRam2011d4e0 + iVar4 + 0x5a0));
          }
          iVar2 = iRam2011d4e0;
          uVar3 = unaff_r7[0xb];
          unaff_r7[0xb] = uVar3 + 1;
        } while ((int)(uVar3 + 1) < (int)(uint)bRam2011d5f9);
      }
      FUN_0c0f9e48(unaff_r7[10]);
    }
  }
  else {
    FUN_0c130d20(6,0x2cbdcc58,0x2cbde740,0x2cd38828);
  }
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
    uVar10 = extraout_r1_00;
  }
  else {
    FUN_0c130d20(6,0x2cbdce00,0x2cbdcd48,0x2cd38804);
    unaff_r7[10] = uRam2011d554;
    func_0x0c4c7f68(unaff_r7 + 0x1a,0x10);
    uVar17 = uRam2011d554;
    uVar3 = uRam2011d550;
    if ((uRam2011d554 != 0) && (unaff_r7[9] = uRam2011d550, uVar3 != 0)) {
      piVar5 = (int *)func_0x0c4c91a0(unaff_r7 + 0x1a);
      *piVar5 = *(char *)(uVar17 + 0x13) * 900 + *(int *)(uVar17 + 8);
      piVar5[1] = 0;
      piVar5[2] = *(char *)(uVar17 + 0x13) * 900 + *(int *)(uVar17 + 0xc);
      piVar5[3] = 0;
      FUN_0c130d20(6,0x2cbdce34,0x2cbdce20,0x2cd387e8);
      FUN_0c130d20(6,0x2cbdce5c,0x2cbdce20,0x2cd387e8);
      if (unaff_r7[9] != 1) {
        unaff_r7[6] = 1;
        unaff_r7[0xb] = uVar17 + 0x4a8;
        unaff_r7[5] = uVar17;
        do {
          uVar3 = unaff_r7[0xb];
          iVar2 = *(char *)(uVar3 + 0x13) * 900;
          uVar17 = *(int *)(uVar3 + 8) + iVar2;
          uVar3 = *(int *)(uVar3 + 0xc) + iVar2;
          FUN_0c130d20(6,0x2cbdce90,0x2cbdce20,0x2cd387e8);
          puVar6 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
          while( true ) {
            if (puVar6 == (uint *)0x0) {
              FUN_0c130d20(3,0x2cbdcec4,0x2cbdceb4,0x2cd387e8);
              goto LAB_0c578e7a;
            }
            if ((int)-puVar6[1] < (int)(uint)(uVar17 < *puVar6)) {
              FUN_0c130d20(6,0x2cbdcef4,0x2cbdce20,0x2cd387e8);
              puVar6 = (uint *)func_0x0c4c8730(unaff_r7 + 0x1a,puVar6);
              goto LAB_0c578d2c;
            }
            if ((int)(uint)(puVar6[2] < uVar17) <= (int)puVar6[3]) {
              FUN_0c130d20(6,0x2cbdcf20,0x2cbdce20,0x2cd387e8);
              if ((int)puVar6[3] < (int)(uint)(puVar6[2] < uVar3)) {
                puVar6[2] = uVar3;
                puVar6[3] = 0;
              }
              goto LAB_0c578d34;
            }
            puVar7 = (uint *)func_0x0c4c8c50(unaff_r7 + 0x1a);
            if (puVar6 == puVar7) break;
            puVar6 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar6);
          }
          FUN_0c130d20(6,0x2cbdcf5c,0x2cbdce20,0x2cd387e8);
          puVar6 = (uint *)func_0x0c4c91a0(unaff_r7 + 0x1a);
LAB_0c578d2c:
          *puVar6 = uVar17;
          puVar6[1] = 0;
          puVar6[2] = uVar3;
          puVar6[3] = 0;
LAB_0c578d34:
          puVar7 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar6);
          while (puVar7 != (uint *)0x0) {
            uVar17 = puVar7[1];
            uVar3 = puVar6[3];
            if ((int)((uVar3 - uVar17) - (uint)(puVar6[2] < *puVar7)) < 0 !=
                (SBORROW4(uVar3,uVar17) != SBORROW4(uVar3 - uVar17,(uint)(puVar6[2] < *puVar7))))
            break;
            FUN_0c130d20(6,0x2cbdcf7c,0x2cbdce20,0x2cd387e8);
            puVar8 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar7);
            uVar9 = puVar7[2];
            uVar3 = puVar7[3];
            uVar17 = puVar6[3];
            if ((int)((uVar17 - uVar3) - (uint)(puVar6[2] < uVar9)) < 0 ==
                (SBORROW4(uVar17,uVar3) != SBORROW4(uVar17 - uVar3,(uint)(puVar6[2] < uVar9)))) {
              func_0x0c4c7e88(unaff_r7 + 0x1a,puVar7);
              func_0x0c4c7aa8(puVar7);
              puVar7 = puVar8;
            }
            else {
              puVar6[2] = uVar9;
              puVar6[3] = uVar3;
              func_0x0c4c7e88(unaff_r7 + 0x1a,puVar7);
              func_0x0c4c7aa8(puVar7);
              puVar7 = puVar8;
            }
          }
          uVar3 = unaff_r7[6];
          unaff_r7[0xb] = unaff_r7[0xb] + 0x4a8;
          unaff_r7[6] = uVar3 + 1;
        } while (uVar3 + 1 != unaff_r7[9]);
        uVar17 = unaff_r7[5];
      }
      FUN_0c130d20(6,0x2cbdce74,0x2cbdce20,0x2cd387e8);
      unaff_r7[6] = 0;
      unaff_r7[0xb] = uVar17;
      piVar5 = (int *)0x2011d4e0;
      do {
        iVar2 = *(int *)(unaff_r7[0xb] + 8);
        iVar4 = *(int *)(unaff_r7[0xb] + 0xc);
        FUN_0c130d20(3,0x2cbdcfa4,0x2cbde740,0x2cd38760);
        if (*piVar5 == 0) {
          FUN_0c130d20(3,0x2cbdcfc8,0x2cbde740,0x2cd38760);
        }
        else if (bRam2011d5f9 != 0) {
          uVar3 = 0;
          piVar11 = (int *)(*piVar5 + 0x5a8);
          do {
            uVar3 = uVar3 + 1;
            if ((piVar11[1] == 0 && *piVar11 == iVar2) && (piVar11[3] == 0 && piVar11[2] == iVar4))
            {
              piVar19 = piVar11 + -0x16a;
              if (*(char *)((int)piVar11 + -1) != '\0') {
                uVar3 = piVar11[-2];
                if (uVar3 != 0) {
                  uVar17 = 0;
                  unaff_r7[3] = (uint)piVar5;
                  unaff_r7[4] = (uint)piVar19;
                  do {
                    while ((char)*piVar19 == '\0') {
                      iVar2 = *(char *)(unaff_r7[0xb] + 0x13) * 900;
                      uVar9 = iVar2 + piVar19[1];
                      uVar3 = iVar2 + piVar19[2];
                      FUN_0c130d20(6,0x2cbdd020,0x2cbdce20,0x2cd387e8);
                      puVar6 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
joined_r0x0c579ca6:
                      if (puVar6 != (uint *)0x0) {
                        do {
                          if ((int)-puVar6[1] < (int)(uint)(uVar3 < *puVar6)) break;
                          if ((int)(uint)(puVar6[2] < uVar9) <= (int)puVar6[3]) {
                            FUN_0c130d20(6,0x2cbdcf7c,0x2cbdce20,0x2cd387e8);
                            uVar12 = puVar6[2];
                            uVar16 = puVar6[3];
                            if ((int)puVar6[1] < (int)(uint)(*puVar6 < uVar9)) {
                              if ((int)-uVar16 < (int)(uint)(uVar3 < uVar12)) {
                                puVar7 = (uint *)func_0x0c4c8c50(unaff_r7 + 0x1a);
                                if (puVar6 == puVar7) {
                                  puVar7 = (uint *)func_0x0c4c91a0(unaff_r7 + 0x1a);
                                }
                                else {
                                  uVar10 = func_0x0c4c8810(unaff_r7 + 0x1a,puVar6);
                                  puVar7 = (uint *)func_0x0c4c8730(unaff_r7 + 0x1a,uVar10);
                                }
                                *puVar7 = uVar3;
                                puVar7[1] = 0;
                                *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar6 + 2);
                                puVar6[2] = uVar9;
                                puVar6[3] = 0;
                                FUN_0c130d20(6,0x2cbdd078,0x2cbdce20,0x2cd387e8);
                                uVar3 = *(uint *)(unaff_r7[4] + 0x5a0);
                                goto LAB_0c579c4e;
                              }
                            }
                            else if ((int)(uint)(uVar3 < uVar12) <= (int)-uVar16) goto LAB_0c579dc2;
                            if ((int)puVar6[1] < (int)(uint)(*puVar6 < uVar3)) {
                              *puVar6 = uVar3;
                              puVar6[1] = 0;
                              FUN_0c130d20(6,0x2cbdd0a0,0x2cbdce20,0x2cd387e8);
                            }
                            else if ((int)-uVar16 < (int)(uint)(uVar9 < uVar12)) {
                              puVar6[2] = uVar9;
                              puVar6[3] = 0;
                              FUN_0c130d20(6,0x2cbdd0d0,0x2cbdce20,0x2cd387e8);
                            }
                            else {
                              FUN_0c130d20(4,0x2cbdd100,0x2cbdceb4,0x2cd387e8);
                            }
                          }
                          puVar6 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar6);
                          if (puVar6 == (uint *)0x0) break;
                        } while( true );
                      }
                      uVar17 = uVar17 + 1;
                      uVar3 = *(uint *)(unaff_r7[4] + 0x5a0);
                      piVar19 = piVar19 + 3;
                      if (uVar3 <= uVar17) goto LAB_0c579d2e;
                    }
LAB_0c579c4e:
                    uVar17 = uVar17 + 1;
                    piVar19 = piVar19 + 3;
                  } while (uVar17 < uVar3);
LAB_0c579d2e:
                  piVar5 = (int *)unaff_r7[3];
                }
                goto LAB_0c578e66;
              }
              break;
            }
            piVar11 = piVar11 + 0x176;
          } while (uVar3 != bRam2011d5f9);
        }
        FUN_0c130d20(4,0x2cbdcfe8,0x2cbde740,0x2cd387e8);
LAB_0c578e66:
        uVar3 = unaff_r7[6];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x4a8;
        unaff_r7[6] = uVar3 + 1;
      } while (uVar3 + 1 != unaff_r7[9]);
    }
LAB_0c578e7a:
    puVar6 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
    uRam2011d4d0 = *puVar6;
    iVar2 = func_0x0c4c8c50(unaff_r7 + 0x1a);
    iRam2011d4d4 = *(int *)(iVar2 + 8);
    unaff_r7[0xb] = iRam2011d4d4 - uRam2011d4d0;
    iRam2011d4d8 = func_0x0c4c8df0(unaff_r7 + 0x1a);
    iRam2011d4cc = func_0x0c4c7a40(iRam2011d4d8 * 0xc);
    func_0x0c4c8df0(unaff_r7 + 0x1a);
    FUN_0c130d20(6,0x2cbdd14c,0x2cbdcd48,0x2cd38804);
    puVar6 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
    uVar3 = 0;
    while( true ) {
      uVar17 = func_0x0c4c8df0(unaff_r7 + 0x1a);
      if (uVar17 <= uVar3) break;
      uVar17 = *puVar6 - uRam2011d4d0;
      iVar4 = puVar6[1] - (uint)(*puVar6 < uRam2011d4d0);
      iVar2 = iVar4 * 3 + (uint)CARRY4(uVar17,uVar17) + (uint)CARRY4(uVar17 * 2,uVar17);
      uVar10 = FUN_0c67e758(uVar17 * 100,
                            iVar4 + iVar2 + (iVar2 * 0x20 | uVar17 * 3 >> 0x1b) +
                                            (uint)CARRY4(uVar17 * 3,uVar17 * 0x60) +
                                    (uint)CARRY4(uVar17 * 99,uVar17),unaff_r7[0xb],0);
      *(undefined4 *)(iRam2011d4cc + uVar3 * 0xc) = uVar10;
      uVar17 = puVar6[2] - uRam2011d4d0;
      iVar4 = puVar6[3] - (uint)(puVar6[2] < uRam2011d4d0);
      iVar2 = iVar4 * 3 + (uint)CARRY4(uVar17,uVar17) + (uint)CARRY4(uVar17 * 2,uVar17);
      uVar10 = FUN_0c67e758(uVar17 * 100,
                            iVar4 + iVar2 + (iVar2 * 0x20 | uVar17 * 3 >> 0x1b) +
                                            (uint)CARRY4(uVar17 * 3,uVar17 * 0x60) +
                                    (uint)CARRY4(uVar17 * 99,uVar17),unaff_r7[0xb],0);
      *(undefined4 *)(uVar3 * 0xc + iRam2011d4cc + 4) = uVar10;
      FUN_0c130d20(6,0x2cbdd168,0x2cbdcd48,0x2cd38804);
      puVar6 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar6);
      uVar3 = uVar3 + 1;
    }
    func_0x0c4c8cd8(unaff_r7 + 0x1a,0);
    uVar10 = extraout_r1;
  }
  FUN_0c5fb874(0x2011d4f8,uVar10,unaff_r7[8],unaff_r7[7]);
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
  uVar3 = uRam2011d4fc;
  if (uRam2011d4fc != 0) {
    uVar3 = 1;
  }
  if (iRam2011d508 != 0) {
    uVar3 = 1;
  }
  if (iRam2011d514 != 0) {
    uVar3 = 1;
  }
  if (iRam2011d520 != 0) {
    uVar3 = 1;
  }
  if ((iRam2011d52c == 0) && (iRam2011d538 == 0)) {
    if (iRam2011d544 != 0) {
LAB_0c579500:
      iVar4 = iRam2011d544 * 0x4a8;
      *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
      iVar2 = iVar2 + iVar4 + -0x4a8;
      uVar17 = *(char *)(iVar2 + 0x13) * 900;
      uVar9 = *(uint *)(iVar2 + 0xc);
      uVar3 = uVar9 + uVar17;
      unaff_r7[0x1a] = uVar3;
      unaff_r7[0x1b] = ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar9,uVar17);
      piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      uVar3 = (uint)((unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) + 0xfd20 <=
                    uVar3);
      goto LAB_0c57908e;
    }
    if (uVar3 == 0) {
      FUN_0c130d20(6,0x2cbdd1b8,0x2cbdcbf4,0x2cd387c0);
      return;
    }
  }
  else if (iRam2011d544 != 0) goto LAB_0c579500;
  uVar3 = 0;
  *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
LAB_0c57908e:
  iVar2 = -1;
  uVar17 = 0;
  iVar4 = 0x2011d4f8;
  unaff_r7[10] = 0x2a301;
  unaff_r7[7] = 0;
  unaff_r7[4] = uVar3;
  uVar3 = 0;
  while( true ) {
    uVar9 = uVar3;
    if (*(int *)(iVar4 + 4) != 0) {
      uVar12 = *(uint *)(*(int *)(iVar4 + 8) + 0xc);
      uVar16 = *(char *)(*(int *)(iVar4 + 8) + 0x13) * 900;
      unaff_r7[0x1a] = uVar16 + uVar12;
      unaff_r7[0x1b] = ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar12);
      piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      iVar18 = piVar5[1];
      iVar13 = piVar5[2];
      iVar14 = *piVar5;
      if (*(int *)(iVar4 + 4) != 0) {
        unaff_r7[8] = uVar17 + 1;
        unaff_r7[5] = (unaff_r7[0x1a] - (iVar13 * 0xe10 + iVar18 * 0x3c + iVar14)) - 0x5460;
        uVar17 = 0;
        do {
          iVar13 = uVar17 * 0x4a8 + *(int *)(iVar4 + 8);
          unaff_r7[6] = unaff_r7[8] + uVar17;
          uVar9 = FUN_0c5fa92c(iVar13);
          if (uVar9 != 0) {
            uVar3 = uVar9;
          }
          uVar9 = FUN_0c5fa9d0(iVar13);
          if (uVar9 != 0) {
            iVar2 = 0x15180;
            uVar21 = (undefined1)unaff_r7[4];
            uVar3 = 1;
            uVar17 = 0;
            iVar4 = 0x15180;
            goto LAB_0c5791ea;
          }
          uVar12 = *(uint *)(iVar13 + 0xc);
          uVar9 = *(char *)(iVar13 + 0x13) * 900;
          iVar14 = *(int *)(iVar13 + 8);
          unaff_r7[0x1a] = uVar12 + uVar9;
          unaff_r7[0x1b] = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar12,uVar9);
          unaff_r7[9] = iVar14 + uVar9;
          piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar17 = uVar17 + 1;
          if ((unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) + 0xfd20 <=
              unaff_r7[9]) {
            unaff_r7[7] = unaff_r7[7] + 1;
          }
          iVar14 = *(char *)(iVar13 + 0x13) * 900;
          uVar12 = (*(int *)(iVar13 + 8) - unaff_r7[5]) + iVar14;
          uVar9 = unaff_r7[10];
          if ((int)uVar12 <= (int)unaff_r7[10]) {
            uVar9 = uVar12;
          }
          iVar14 = (*(int *)(iVar13 + 0xc) - unaff_r7[5]) + iVar14;
          if (iVar2 < iVar14) {
            iVar2 = iVar14;
          }
          uVar12 = *(uint *)(iVar4 + 4);
          unaff_r7[10] = uVar9;
        } while (uVar17 < uVar12);
        uVar17 = unaff_r7[6];
        uVar9 = uVar3;
      }
    }
    if (iVar4 == 0x2011d540) break;
    iVar4 = iVar4 + 0xc;
    uVar3 = uVar9;
  }
  uVar21 = (undefined1)unaff_r7[4];
  if ((uVar17 == unaff_r7[7]) || (unaff_r7[7] == 0)) {
    uVar17 = unaff_r7[10];
    iVar4 = iVar2 - uVar17;
    uVar3 = 0;
  }
  else {
    uVar9 = 1;
    iVar2 = 0x15180;
    uVar3 = uVar9;
    uVar17 = 0;
    iVar4 = iVar2;
  }
LAB_0c5791ea:
  uVar12 = unaff_r7[0xb];
  *(char *)(uVar12 + 0x9e) = (char)uVar3;
  *(char *)(uVar12 + 0x9f) = (char)uVar9;
  *(undefined1 *)(uVar12 + 0x9d) = uVar21;
  *(uint *)(uVar12 + 0x8c) = uVar17;
  *(int *)(uVar12 + 0x90) = iVar2;
  *(int *)(uVar12 + 0x94) = iVar4;
  FUN_0c130d20(6,0x2cbdd1e4,0x2cbdcbf4,0x2cd387c0);
  uVar3 = (uint)*(byte *)(uVar12 + 0x9d);
  cVar1 = *(char *)(uVar12 + 0x9e);
  unaff_r7[9] = uVar3;
  if (cVar1 == '\0') {
    unaff_r7[10] = 0;
    unaff_r7[9] = (-uVar3 & 0xc) + 0x2011d4f8;
    puVar6 = (uint *)0x2011d438;
    unaff_r7[2] = 0;
    unaff_r7[3] = 7 - uVar3 & 0xff;
    uVar3 = 0;
    do {
      unaff_r7[7] = uVar3;
      uVar3 = uVar3 + 1;
      if (*(int *)(unaff_r7[9] + 4) != 0) {
        uVar16 = *puVar6;
        uVar9 = unaff_r7[2];
        uVar12 = *(int *)(unaff_r7[9] + 4) + uVar16;
        *puVar6 = uVar12;
        uVar17 = puVar6[-3];
        unaff_r7[2] = uVar9 + 1 & 0xff;
        unaff_r7[4] = uVar16;
        uVar17 = func_0x0c4c8478(uVar17,uVar12 * 0xc);
        uVar9 = unaff_r7[9];
        puVar6[-3] = uVar17;
        if (uVar16 < *(int *)(uVar9 + 4) + uVar16) {
          unaff_r7[1] = uVar3;
          unaff_r7[8] = 0;
          do {
            while( true ) {
              iVar2 = *(int *)(unaff_r7[9] + 8) + unaff_r7[8];
              uVar3 = *(uint *)(iVar2 + 0xc);
              uVar17 = *(char *)(iVar2 + 0x13) * 900;
              unaff_r7[0x1a] = uVar17 + uVar3;
              unaff_r7[0x1b] = ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
              piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar17 = (unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) +
                       *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
              FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
              *(undefined4 *)(puVar6[-3] + uVar16 * 0xc) = 0;
              *(undefined4 *)(puVar6[-3] + uVar16 * 0xc + 4) = 0;
              unaff_r7[6] = uVar16 * 0xc;
              uVar3 = FUN_0c5fa9d0(iVar2);
              unaff_r7[5] = uVar3;
              if (uVar3 != 0) break;
              uVar9 = *(uint *)(iVar2 + 0xc);
              uVar3 = *(char *)(iVar2 + 0x13) * 900;
              uVar12 = uVar3 + uVar9;
              uVar20 = *(int *)(iVar2 + 8) + uVar3;
              unaff_r7[0x1a] = uVar12;
              unaff_r7[0x1b] = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar9);
              FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar9 = uVar20 - uVar17;
              uVar3 = (uint)(uVar20 < uVar17);
              uVar10 = FUN_0c67e758(uVar9 * 0x74,
                                    ((((((uVar3 * -8 | uVar9 >> 0x1d) + uVar3) -
                                       (uint)(uVar9 * 8 < uVar9)) * 4 | uVar9 * 7 >> 0x1e) +
                                     (uint)CARRY4(uVar9 * 0x1c,uVar9)) - uVar3) * 4 |
                                    uVar9 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                    unaff_r7[5]);
              uVar20 = uVar12 - uVar17;
              uVar3 = (uint)(uVar12 < uVar17);
              *(undefined4 *)(puVar6[-3] + uVar16 * 0xc) = uVar10;
              uVar9 = puVar6[-3];
              uVar17 = unaff_r7[6];
              uVar10 = FUN_0c67e758(uVar20 * 0x74,
                                    ((((((uVar3 * -8 | uVar20 >> 0x1d) + uVar3) -
                                       (uint)(uVar20 * 8 < uVar20)) * 4 | uVar20 * 7 >> 0x1e) +
                                     (uint)CARRY4(uVar20 * 0x1c,uVar20)) - uVar3) * 4 |
                                    uVar20 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                    unaff_r7[5]);
              *(undefined4 *)(uVar9 + uVar17 + 4) = uVar10;
              FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
              uVar16 = uVar16 + 1;
              unaff_r7[10] = unaff_r7[10] + *(int *)(iVar2 + 4);
              unaff_r7[8] = unaff_r7[8] + 0x4a8;
              if (*(int *)(unaff_r7[9] + 4) + unaff_r7[4] <= uVar16) {
                uVar3 = unaff_r7[1];
                goto LAB_0c57927c;
              }
            }
            FUN_0c5785bc(iVar2,unaff_r7[7],uVar16);
            uVar16 = uVar16 + 1;
            unaff_r7[10] = unaff_r7[10] + *(int *)(iVar2 + 4);
            unaff_r7[8] = unaff_r7[8] + 0x4a8;
          } while (uVar16 < *(int *)(unaff_r7[9] + 4) + unaff_r7[4]);
          uVar3 = unaff_r7[1];
        }
      }
LAB_0c57927c:
      puVar6 = puVar6 + 5;
      unaff_r7[9] = unaff_r7[9] + 0xc;
    } while (unaff_r7[3] != uVar3);
    uVar3 = unaff_r7[2];
  }
  else {
    if (uVar3 == 0) {
      unaff_r7[10] = 0;
      uVar3 = 0;
    }
    else if (uRam2011d4fc == 0) {
      unaff_r7[10] = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      iVar2 = 0;
      uVar17 = 0;
      unaff_r7[8] = 0;
      do {
        iVar13 = iRam2011d500 + iVar2;
        uVar9 = *(uint *)(iVar13 + 0xc);
        uVar12 = *(char *)(iVar13 + 0x13) * 900;
        unaff_r7[0x1a] = uVar12 + uVar9;
        unaff_r7[0x1b] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar9);
        piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar17 = uVar17 + 1;
        iVar2 = iVar2 + 0x4a8;
        uVar9 = (unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) + 0xfd20;
        uVar12 = 0;
        iVar4 = -((int)uVar9 >> 0x1f);
        uVar9 = (uint)((uint)(*(char *)(iVar13 + 0x13) * 900 + *(int *)(iVar13 + 0xc)) < uVar9);
        if (iVar4 < (int)uVar9) {
          uVar12 = unaff_r7[8] + 1 & 0xff;
        }
        if (iVar4 < (int)uVar9) {
          unaff_r7[8] = uVar12;
        }
        uVar9 = uRam2011d4fc;
        uVar3 = uVar3 + *(int *)(iVar13 + 4);
      } while (uVar17 < uRam2011d4fc);
      uVar17 = unaff_r7[8];
      unaff_r7[10] = uVar3;
      if (uVar17 < uVar9) {
        iVar4 = uVar17 * 0x4a8 + iRam2011d500;
        iVar2 = FUN_0c5fa9d0(iVar4);
        if (iVar2 != 0) {
          FUN_0c5785bc(iVar4,0xffffffff,0);
        }
        uVar9 = (uint)(iVar2 != 0);
        puVar6 = (uint *)unaff_r7[0xb];
        uVar3 = uRam2011d4fc - uVar17;
        puVar6[3] = uVar3;
        uVar3 = func_0x0c4c8478(*puVar6,uVar3 * 0xc);
        *puVar6 = uVar3;
        if ((int)uVar9 < (int)puVar6[3]) {
          unaff_r7[8] = uVar9;
          unaff_r7[4] = uVar17;
          do {
            iVar4 = (unaff_r7[8] + unaff_r7[4]) * 0x4a8 + iRam2011d500;
            uVar3 = *(uint *)(iVar4 + 0xc);
            uVar17 = *(char *)(iVar4 + 0x13) * 900;
            unaff_r7[0x1a] = uVar17 + uVar3;
            unaff_r7[0x1b] = ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
            piVar5 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
            uVar17 = puVar6[0x23];
            iVar2 = *(int *)(iVar4 + 8);
            iVar13 = *(int *)(iVar4 + 0xc);
            iVar4 = *(char *)(iVar4 + 0x13) * 900;
            unaff_r7[5] = *puVar6;
            unaff_r7[6] = uVar9 * 0xc;
            uVar3 = iVar2 + iVar4;
            uVar12 = (unaff_r7[0x1a] - (piVar5[2] * 0xe10 + piVar5[1] * 0x3c + *piVar5)) +
                     (uVar17 - 0x5460);
            uVar16 = uVar3 - uVar12;
            uVar3 = (uint)(uVar3 < uVar12);
            uVar17 = puVar6[0x25];
            unaff_r7[7] = iVar13 + iVar4;
            uVar10 = FUN_0c67e758(uVar16 * 0x74,
                                  ((((((uVar3 * -8 | uVar16 >> 0x1d) + uVar3) -
                                     (uint)(uVar16 * 8 < uVar16)) * 4 | uVar16 * 7 >> 0x1e) +
                                   (uint)CARRY4(uVar16 * 0x1c,uVar16)) - uVar3) * 4 |
                                  uVar16 * 0x1d >> 0x1e,uVar17,0);
            uVar3 = unaff_r7[7];
            uVar17 = uVar3 - uVar12;
            *(undefined4 *)(unaff_r7[5] + uVar9 * 0xc) = uVar10;
            uVar3 = (uint)(uVar3 < uVar12);
            uVar10 = FUN_0c67e758(uVar17 * 0x74,
                                  ((((((uVar3 * -8 | uVar17 >> 0x1d) + uVar3) -
                                     (uint)(uVar17 * 8 < uVar17)) * 4 | uVar17 * 7 >> 0x1e) +
                                   (uint)CARRY4(uVar17 * 0x1c,uVar17)) - uVar3) * 4 |
                                  uVar17 * 0x1d >> 0x1e,puVar6[0x25],0);
            *(undefined4 *)(unaff_r7[6] + *puVar6 + 4) = uVar10;
            FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
            uVar3 = puVar6[3];
            uVar9 = uVar9 + 1 & 0xff;
            unaff_r7[8] = uVar9;
          } while ((int)uVar9 < (int)uVar3);
        }
      }
      uVar3 = 1;
    }
    unaff_r7[7] = 0;
    iVar2 = (-unaff_r7[9] & 0xc) + 0x2011d4f8;
    uVar17 = 7 - unaff_r7[9] & 0xff;
    piVar5 = (int *)0x2011d42c;
    do {
      while( true ) {
        iVar4 = *(int *)(iVar2 + 4);
        unaff_r7[8] = unaff_r7[7];
        unaff_r7[7] = unaff_r7[7] + 1;
        if (iVar4 != 0) break;
LAB_0c579598:
        iVar2 = iVar2 + 0xc;
        piVar5 = piVar5 + 5;
        if (uVar17 == unaff_r7[7]) goto LAB_0c579b2e;
      }
      uVar9 = piVar5[3];
      iVar4 = iVar4 + uVar9;
      piVar5[3] = iVar4;
      iVar13 = *piVar5;
      uVar3 = uVar3 + 1 & 0xff;
      unaff_r7[6] = uVar9;
      iVar4 = func_0x0c4c8478(iVar13,iVar4 * 0xc);
      iVar13 = *(int *)(iVar2 + 4);
      *piVar5 = iVar4;
      if (iVar13 + uVar9 <= uVar9) goto LAB_0c579598;
      *unaff_r7 = uVar3;
      unaff_r7[1] = uVar17;
      unaff_r7[9] = 0;
      do {
        iVar13 = *(int *)(iVar2 + 8) + unaff_r7[9];
        uVar3 = *(uint *)(iVar13 + 0xc);
        uVar17 = *(char *)(iVar13 + 0x13) * 900;
        unaff_r7[0x1a] = uVar17 + uVar3;
        unaff_r7[0x1b] = ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
        piVar11 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar3 = (unaff_r7[0x1a] - (piVar11[2] * 0xe10 + piVar11[1] * 0x3c + *piVar11)) +
                *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
        FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
        *(undefined4 *)(*piVar5 + uVar9 * 0xc) = 0;
        *(undefined4 *)(*piVar5 + uVar9 * 0xc + 4) = 0;
        unaff_r7[5] = uVar9 * 0xc;
        iVar4 = FUN_0c5fa9d0(iVar13);
        if (iVar4 == 0) {
          cVar1 = *(char *)(iVar13 + 0x13);
          unaff_r7[4] = 0;
          uVar12 = cVar1 * 900;
          uVar16 = *(uint *)(iVar13 + 0xc);
          uVar17 = uVar16 + uVar12;
          unaff_r7[3] = uVar17;
          iVar4 = *(int *)(iVar13 + 8);
          unaff_r7[0x1a] = uVar17;
          unaff_r7[5] = iVar4 + uVar12;
          unaff_r7[0x1b] = ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar16,uVar12);
          piVar11 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
          uVar12 = unaff_r7[5];
          uVar20 = (unaff_r7[0x1a] - (piVar11[2] * 0xe10 + piVar11[1] * 0x3c + *piVar11)) + 0xfd20;
          uVar16 = unaff_r7[4];
          uVar17 = (int)uVar20 >> 0x1f;
          unaff_r7[2] = uVar17;
          if ((int)((uVar16 - uVar17) - (uint)(uVar12 < uVar20)) < 0 ==
              (SBORROW4(uVar16,uVar17) != SBORROW4(uVar16 - uVar17,(uint)(uVar12 < uVar20)))) {
            iVar14 = piVar5[8];
            iVar4 = piVar5[5];
            piVar5[8] = iVar14 + 1;
            unaff_r7[4] = uVar12;
            unaff_r7[5] = uVar16;
            iVar4 = func_0x0c4c8478(iVar4,(iVar14 + 1) * 0xc);
            uVar3 = unaff_r7[4] - uVar20;
            iVar14 = -unaff_r7[2] - (uint)(unaff_r7[4] < uVar20);
            iVar18 = piVar5[8];
            uVar17 = unaff_r7[0xb];
            piVar5[5] = iVar4;
            uVar10 = FUN_0c67e758(uVar3 * 0x74,
                                  (iVar14 + ((((iVar14 * 8 | uVar3 >> 0x1d) - iVar14) -
                                             (uint)(uVar3 * 8 < uVar3)) * 4 | uVar3 * 7 >> 0x1e) +
                                            (uint)CARRY4(uVar3 * 0x1c,uVar3)) * 4 |
                                  uVar3 * 0x1d >> 0x1e,*(undefined4 *)(uVar17 + 0x94),unaff_r7[5]);
            uVar3 = unaff_r7[3] - uVar20;
            iVar14 = -unaff_r7[2] - (uint)(unaff_r7[3] < uVar20);
            *(undefined4 *)(iVar4 + iVar18 * 0xc + -0xc) = uVar10;
            iVar4 = piVar5[8];
            iVar18 = piVar5[5];
            uVar10 = FUN_0c67e758(uVar3 * 0x74,
                                  (iVar14 + ((((iVar14 * 8 | uVar3 >> 0x1d) - iVar14) -
                                             (uint)(uVar3 * 8 < uVar3)) * 4 | uVar3 * 7 >> 0x1e) +
                                            (uint)CARRY4(uVar3 * 0x1c,uVar3)) * 4 |
                                  uVar3 * 0x1d >> 0x1e,*(undefined4 *)(uVar17 + 0x94),unaff_r7[5]);
            *(undefined4 *)(iVar18 + iVar4 * 0xc + -8) = uVar10;
          }
          else {
            uVar20 = uVar12 - uVar3;
            uVar17 = (uint)(uVar12 < uVar3);
            uVar10 = *(undefined4 *)(unaff_r7[0xb] + 0x94);
            unaff_r7[5] = uVar16;
            uVar10 = FUN_0c67e758(uVar20 * 0x74,
                                  ((((((uVar17 * -8 | uVar20 >> 0x1d) + uVar17) -
                                     (uint)(uVar20 * 8 < uVar20)) * 4 | uVar20 * 7 >> 0x1e) +
                                   (uint)CARRY4(uVar20 * 0x1c,uVar20)) - uVar17) * 4 |
                                  uVar20 * 0x1d >> 0x1e,uVar10);
            uVar17 = unaff_r7[3] - uVar3;
            uVar3 = (uint)(unaff_r7[3] < uVar3);
            *(undefined4 *)(*piVar5 + uVar9 * 0xc) = uVar10;
            iVar4 = *piVar5;
            uVar10 = FUN_0c67e758(uVar17 * 0x74,
                                  ((((((uVar3 * -8 | uVar17 >> 0x1d) + uVar3) -
                                     (uint)(uVar17 * 8 < uVar17)) * 4 | uVar17 * 7 >> 0x1e) +
                                   (uint)CARRY4(uVar17 * 0x1c,uVar17)) - uVar3) * 4 |
                                  uVar17 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                  unaff_r7[5]);
            *(undefined4 *)(iVar4 + uVar9 * 0xc + 4) = uVar10;
          }
          FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
        }
        else {
          FUN_0c5785bc(iVar13,unaff_r7[8],uVar9);
        }
        uVar9 = uVar9 + 1;
        unaff_r7[10] = unaff_r7[10] + *(int *)(iVar13 + 4);
        unaff_r7[9] = unaff_r7[9] + 0x4a8;
      } while (uVar9 < *(int *)(iVar2 + 4) + unaff_r7[6]);
      uVar3 = *unaff_r7;
      uVar17 = unaff_r7[1];
      iVar2 = iVar2 + 0xc;
      piVar5 = piVar5 + 5;
    } while (uVar17 != unaff_r7[7]);
  }
LAB_0c579b2e:
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)unaff_r7[10] / (int)uVar3;
  }
  uVar3 = unaff_r7[0xb];
  unaff_r7[0xb] = 0x2011d42c;
  unaff_r7[10] = 0x2011d42c;
  iVar4 = 0;
  *(int *)(uVar3 + 0x98) = iVar2;
  iVar2 = 0x2011d42c;
  do {
    while ((*(int *)(iVar2 + 0xc) == 0 ||
           (iVar13 = *(int *)(unaff_r7[0xb] + 0x10), *(int *)(iVar2 + 0xc) <= iVar13))) {
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x14;
      if (iVar4 == 7) goto LAB_0c579bbc;
    }
    do {
      FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(iVar2 + 0xc));
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 0x14;
  } while (iVar4 != 7);
LAB_0c579bbc:
  piVar5 = (int *)unaff_r7[10];
  do {
    if ((*piVar5 != 0) && (iVar2 = piVar5[3], iVar2 != 0)) {
      iVar4 = piVar5[4];
      if (0 < iVar4) {
        *(undefined1 *)(*piVar5 + 8) = 4;
        iVar4 = piVar5[4];
        if (1 < iVar4) {
          iVar2 = 0xc;
          iVar13 = 1;
          do {
            iVar13 = iVar13 + 1;
            *(undefined1 *)(*piVar5 + iVar2 + 8) = 4;
            iVar4 = piVar5[4];
            iVar2 = iVar2 + 0xc;
          } while (iVar13 < iVar4);
        }
        iVar2 = piVar5[3];
      }
      if (iVar4 < iVar2) {
        iVar2 = iVar4 * 0xc;
        do {
          iVar4 = iVar4 + 1;
          *(undefined1 *)(*piVar5 + iVar2 + 8) = 0;
          iVar2 = iVar2 + 0xc;
        } while (iVar4 < piVar5[3]);
      }
    }
    piVar5 = piVar5 + 5;
  } while (piVar5 != (int *)0x2011d4b8);
  return;
LAB_0c579dc2:
  uVar12 = func_0x0c4c8810(unaff_r7 + 0x1a,puVar6);
  unaff_r7[5] = uVar12;
  func_0x0c4c7e88(unaff_r7 + 0x1a,puVar6);
  func_0x0c4c7aa8(puVar6);
  FUN_0c130d20(6,0x2cbdd050,0x2cbdce20,0x2cd387e8);
  puVar6 = (uint *)unaff_r7[5];
  goto joined_r0x0c579ca6;
}


