// FUN_0c578972 @ 0xc578972  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c578972(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *puVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined *puVar28;
  uint uVar29;
  uint uVar30;
  ulonglong uVar31;
  uint uStack_c8;
  int iStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [12];
  int iStack_88;
  int iStack_84;
  int iStack_80;
  uint uStack_68;
  int iStack_64;
  
  FUN_0c5fb680(0x2011d54c);
  hidd_virtual_unplug_cb(0x2011d4f8);
  uVar29 = param_2;
  FUN_0c130d20(6,0x2cbdcc44,0x2cbdcbf4,0x2cd3883c,param_4,param_2);
  puVar28 = &UNK_0c6bb631;
  open_mute_cb(0x2011d54c,&UNK_0c6bb631,param_4,param_2,&UNK_0c6bb631);
  iVar1 = FUN_0c3ff4a4();
  if ((iVar1 != 0) && (iVar1 = FUN_0c3ff4a4(), iVar1 != 0)) {
    FUN_0c5781cc();
  }
  func_0x0c4c8980(&uStack_68,0,0x40);
  iVar1 = FUN_0c3ff4a4();
  if (iVar1 == 0) {
    func_0x0c4c8980(iRam2011d4e0,0,0x2310);
  }
  iVar1 = FUN_0c3ff4a4();
  if (iVar1 == 0) {
    FUN_0c131664(auStack_a0);
    func_0x0c4c8980(auStack_94,0,0x2c);
    FUN_0c1349ac(auStack_a0,auStack_94);
    uVar29 = 0x2cb73d4c;
    puVar28 = (undefined *)((iStack_80 + 0x76c) * 10000 + iStack_84 * 100 + 100 + iStack_88);
    FUN_0c12a8bc(&uStack_68,0x40,0x2cbbd140,0x2cb7d224,puVar28,0x2cb73d4c);
    FUN_0c130d20(6,0x2cbdcc98,0x2cbdcc84,0x2cd38828,&uStack_68);
    FUN_0c130d20(6,0x2cbdccb0,0x2cbdcc84,0x2cd38828,puVar28);
    iVar1 = FUN_0c110a98(&uStack_68,0x401);
    if (iVar1 < 0) {
      FUN_0c130d20(6,0x2cbdccc4,0x2cbdcc84,0x2cd38828,puVar28);
    }
    else {
      uVar2 = FUN_0c11129c(iVar1,&bRam2011d5f9,1);
      bRam2011d5f9 = bRam2011d5f9 + 1;
      if (bRam2011d5f9 < 7) {
        if (uVar2 != 1) {
LAB_0c579902:
          puVar24 = (undefined4 *)FUN_0c1245bc();
          uVar9 = 0x2cbdcd00;
          uVar3 = _FUN_0c579a18;
LAB_0c579910:
          puVar28 = (undefined *)*puVar24;
          FUN_0c130d20(3,uVar9,uVar3,0x2cd38828,puVar28,uVar2);
          FUN_0c0f9e48(iVar1);
          uVar29 = uVar2;
          goto LAB_0c578b60;
        }
        if (bRam2011d5f9 != 0) goto LAB_0c578a82;
      }
      else {
        bRam2011d5f9 = 6;
        if (uVar2 != 1) goto LAB_0c579902;
LAB_0c578a82:
        iStack_a4 = 0;
        do {
          iVar17 = iStack_a4 * 0x5d8;
          uVar2 = FUN_0c11129c(iVar1,iRam2011d4e0 + iVar17,0x5d0);
          if (uVar2 != 0x5d0) {
            puVar24 = (undefined4 *)FUN_0c1245bc();
            uVar9 = 0x2cbdcd24;
            uVar3 = 0x2cbdccec;
            goto LAB_0c579910;
          }
          iVar13 = iRam2011d4e0 + iVar17;
          uVar26 = *(undefined8 *)(iVar13 + 0x5b0);
          uVar27 = *(undefined8 *)(iVar13 + 0x5a8);
          uVar31 = (ulonglong)
                   CONCAT14(*(undefined1 *)(iVar13 + 0x5a6),(uint)*(byte *)(iVar13 + 0x5a7));
          uVar29 = (uint)*(ushort *)(iVar13 + 0x5a4);
          puVar28 = *(undefined **)(iVar13 + 0x5a0);
          FUN_0c130d20(6,0x2cbdcd5c,0x2cbdcd48,0x2cd38828,puVar28,uVar29,
                       (uint)*(byte *)(iVar13 + 0x5a7),*(undefined1 *)(iVar13 + 0x5a6),uVar27,uVar26
                      );
          iVar13 = iRam2011d4e0 + iVar17;
          if (*(int *)(iVar13 + 0x5a0) != 0) {
            uVar2 = 0;
            do {
              iVar8 = iVar13 + uVar2 * 0xc;
              uVar3 = *(undefined4 *)(iVar8 + 8);
              uVar14 = uVar2 + 1;
              uVar9 = (undefined4)(uVar31 >> 0x20);
              uVar31 = CONCAT44(uVar9,uVar3);
              uVar29 = *(uint *)(iVar8 + 4);
              puVar28 = (undefined *)(uint)*(byte *)(iVar13 + uVar2 * 0xc);
              FUN_0c130d20(6,0x2cbdcdb4,0x2cbdcd48,0x2cd38828,puVar28,uVar29,uVar3,uVar9,uVar27,
                           uVar26);
              iVar13 = iRam2011d4e0 + iVar17;
              uVar2 = uVar14;
            } while (uVar14 < *(uint *)(iVar13 + 0x5a0));
          }
          iStack_a4 = iStack_a4 + 1;
        } while (iStack_a4 < (int)(uint)bRam2011d5f9);
      }
      FUN_0c0f9e48(iVar1);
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
  if (iRam2011d550 == 0) {
    FUN_0c130d20(6,0x2cbdcde0,0x2cbdcd48,0x2cd38804,puVar28,uVar29);
    uVar3 = extraout_r1_00;
  }
  else {
    FUN_0c130d20(6,0x2cbdce00,0x2cbdcd48,0x2cd38804,iRam2011d550,uVar29);
    iVar17 = iRam2011d554;
    func_0x0c4c7f68(&uStack_68,0x10);
    iVar13 = iRam2011d554;
    iVar1 = iRam2011d550;
    if ((iRam2011d554 != 0) && (iRam2011d550 != 0)) {
      puVar4 = (uint *)func_0x0c4c91a0(&uStack_68);
      uVar29 = *(char *)(iVar13 + 0x13) * 900 + *(int *)(iVar13 + 8);
      *puVar4 = uVar29;
      puVar4[1] = 0;
      uVar14 = *(char *)(iVar13 + 0x13) * 900 + *(int *)(iVar13 + 0xc);
      puVar4[2] = uVar14;
      puVar4[3] = 0;
      uVar2 = 0;
      FUN_0c130d20(6,0x2cbdce34,0x2cbdce20,0x2cd387e8,uVar29,0,uVar14,0);
      FUN_0c130d20(6,0x2cbdce5c,0x2cbdce20,0x2cd387e8);
      if (iVar1 != 1) {
        iStack_b8 = 1;
        iVar8 = iVar13;
        do {
          iStack_a4 = iVar8 + 0x4a8;
          iVar11 = *(char *)(iVar8 + 0x4bb) * 900;
          uVar18 = *(int *)(iVar8 + 0x4b0) + iVar11;
          uVar21 = *(int *)(iVar8 + 0x4b4) + iVar11;
          uVar30 = 0;
          uVar14 = uVar18;
          FUN_0c130d20(6,0x2cbdce90,0x2cbdce20,0x2cd387e8,uVar18,0,uVar21);
          puVar4 = (uint *)func_0x0c4c9050(&uStack_68);
          while( true ) {
            if (puVar4 == (uint *)0x0) {
              FUN_0c130d20(3,0x2cbdcec4,0x2cbdceb4,0x2cd387e8,uVar14,uVar30);
              goto LAB_0c578e7a;
            }
            uVar29 = *puVar4;
            uVar2 = puVar4[1];
            uVar10 = puVar4[2];
            if ((int)-uVar2 < (int)(uint)(uVar18 < uVar29)) {
              FUN_0c130d20(6,0x2cbdcef4,0x2cbdce20,0x2cd387e8,uVar29,uVar2,uVar10);
              puVar4 = (uint *)func_0x0c4c8730(&uStack_68,puVar4);
              uVar14 = uVar29;
              uVar30 = uVar2;
              goto LAB_0c578d2c;
            }
            if ((int)(uint)(uVar10 < uVar18) <= (int)puVar4[3]) {
              FUN_0c130d20(6,0x2cbdcf20,0x2cbdce20,0x2cd387e8,uVar29,uVar2,uVar10);
              if ((int)puVar4[3] < (int)(uint)(puVar4[2] < uVar21)) {
                puVar4[2] = uVar21;
                puVar4[3] = 0;
              }
              goto LAB_0c578d34;
            }
            puVar5 = (uint *)func_0x0c4c8c50(&uStack_68);
            if (puVar4 == puVar5) break;
            puVar4 = (uint *)func_0x0c4c8810(&uStack_68,puVar4);
          }
          FUN_0c130d20(6,0x2cbdcf5c,0x2cbdce20,0x2cd387e8,uVar14,uVar30);
          puVar4 = (uint *)func_0x0c4c91a0(&uStack_68);
LAB_0c578d2c:
          *puVar4 = uVar18;
          puVar4[1] = 0;
          puVar4[2] = uVar21;
          puVar4[3] = 0;
          uVar29 = uVar14;
          uVar2 = uVar30;
LAB_0c578d34:
          puVar5 = (uint *)func_0x0c4c8810(&uStack_68,puVar4);
          while (puVar5 != (uint *)0x0) {
            uVar14 = *puVar5;
            uVar18 = puVar5[1];
            uVar30 = puVar4[3];
            if ((int)((uVar30 - uVar18) - (uint)(puVar4[2] < uVar14)) < 0 !=
                (SBORROW4(uVar30,uVar18) != SBORROW4(uVar30 - uVar18,(uint)(puVar4[2] < uVar14))))
            break;
            FUN_0c130d20(6,0x2cbdcf7c,0x2cbdce20,0x2cd387e8,uVar14,uVar18,
                         *(undefined8 *)(puVar5 + 2));
            puVar6 = (uint *)func_0x0c4c8810(&uStack_68,puVar5);
            uVar30 = puVar5[2];
            uVar29 = puVar5[3];
            uVar2 = puVar4[3];
            if ((int)((uVar2 - uVar29) - (uint)(puVar4[2] < uVar30)) < 0 ==
                (SBORROW4(uVar2,uVar29) != SBORROW4(uVar2 - uVar29,(uint)(puVar4[2] < uVar30)))) {
              func_0x0c4c7e88(&uStack_68,puVar5);
              func_0x0c4c7aa8(puVar5);
              puVar5 = puVar6;
              uVar29 = uVar14;
              uVar2 = uVar18;
            }
            else {
              puVar4[2] = uVar30;
              puVar4[3] = uVar29;
              func_0x0c4c7e88(&uStack_68,puVar5);
              func_0x0c4c7aa8(puVar5);
              puVar5 = puVar6;
              uVar29 = uVar14;
              uVar2 = uVar18;
            }
          }
          iStack_b8 = iStack_b8 + 1;
          iVar8 = iStack_a4;
        } while (iStack_b8 != iVar1);
      }
      FUN_0c130d20(6,0x2cbdce74,0x2cbdce20,0x2cd387e8,uVar29,uVar2);
      iStack_b8 = 0;
      iStack_a4 = iVar13;
      do {
        iVar8 = *(int *)(iStack_a4 + 8);
        uVar29 = *(uint *)(iStack_a4 + 0xc);
        uVar31 = (ulonglong)uVar29;
        uVar3 = 0;
        iVar13 = iVar8;
        FUN_0c130d20(3,0x2cbdcfa4,0x2cbde740,0x2cd38760,iVar8,0,uVar29);
        if (iRam2011d4e0 == 0) {
          FUN_0c130d20(3,0x2cbdcfc8,0x2cbde740,0x2cd38760,iVar13,uVar3,uVar31);
        }
        else if (bRam2011d5f9 != 0) {
          uVar2 = 0;
          piVar7 = (int *)(iRam2011d4e0 + 0x5a8);
          do {
            uVar2 = uVar2 + 1;
            if ((piVar7[1] == 0 && *piVar7 == iVar8) && (piVar7[3] == 0 && piVar7[2] == uVar29)) {
              piVar20 = piVar7 + -0x16a;
              if (*(char *)((int)piVar7 + -1) != '\0') {
                uVar29 = piVar7[-2];
                if (uVar29 != 0) {
                  uVar2 = 0;
                  do {
                    while ((char)*piVar20 == '\0') {
                      iVar13 = *(char *)(iStack_a4 + 0x13) * 900;
                      uVar14 = iVar13 + piVar20[1];
                      uVar29 = iVar13 + piVar20[2];
                      FUN_0c130d20(6,0x2cbdd020,0x2cbdce20,0x2cd387e8,iStack_b8,uVar2,uVar14,0,
                                   uVar29);
                      puVar4 = (uint *)func_0x0c4c9050(&uStack_68);
joined_r0x0c579ca6:
                      if (puVar4 != (uint *)0x0) {
                        do {
                          uVar30 = *puVar4;
                          uVar18 = puVar4[1];
                          if ((int)-uVar18 < (int)(uint)(uVar29 < uVar30)) break;
                          uVar21 = puVar4[2];
                          uVar26 = *(undefined8 *)(puVar4 + 2);
                          if ((int)(uint)(uVar21 < uVar14) <= (int)puVar4[3]) {
                            FUN_0c130d20(6,0x2cbdcf7c,0x2cbdce20,0x2cd387e8,uVar30,uVar18,uVar21);
                            uVar19 = *puVar4;
                            uVar22 = puVar4[1];
                            uVar21 = puVar4[2];
                            uVar10 = puVar4[3];
                            if ((int)uVar22 < (int)(uint)(uVar19 < uVar14)) {
                              if ((int)-uVar10 < (int)(uint)(uVar29 < uVar21)) {
                                puVar5 = (uint *)func_0x0c4c8c50(&uStack_68);
                                if (puVar4 == puVar5) {
                                  puVar5 = (uint *)func_0x0c4c91a0(&uStack_68);
                                }
                                else {
                                  uVar3 = func_0x0c4c8810(&uStack_68,puVar4);
                                  puVar5 = (uint *)func_0x0c4c8730(&uStack_68,uVar3);
                                }
                                *puVar5 = uVar29;
                                puVar5[1] = 0;
                                *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar4 + 2);
                                puVar4[2] = uVar14;
                                puVar4[3] = 0;
                                FUN_0c130d20(6,0x2cbdd078,0x2cbdce20,0x2cd387e8,uVar30,uVar18);
                                uVar29 = piVar7[-2];
                                goto LAB_0c579c4e;
                              }
                            }
                            else if ((int)(uint)(uVar29 < uVar21) <= (int)-uVar10)
                            goto LAB_0c579dc2;
                            if ((int)uVar22 < (int)(uint)(uVar19 < uVar29)) {
                              *puVar4 = uVar29;
                              puVar4[1] = 0;
                              FUN_0c130d20(6,0x2cbdd0a0,0x2cbdce20,0x2cd387e8,uVar30,uVar18,uVar26);
                            }
                            else if ((int)-uVar10 < (int)(uint)(uVar14 < uVar21)) {
                              puVar4[2] = uVar14;
                              puVar4[3] = 0;
                              FUN_0c130d20(6,0x2cbdd0d0,0x2cbdce20,0x2cd387e8,uVar30,uVar18);
                            }
                            else {
                              FUN_0c130d20(4,0x2cbdd100,0x2cbdceb4,0x2cd387e8,piVar20[1],piVar20[2],
                                           (int)*(char *)(iStack_a4 + 0x13),
                                           (int)((ulonglong)uVar26 >> 0x20),uVar19,uVar22,uVar21);
                            }
                          }
                          puVar4 = (uint *)func_0x0c4c8810(&uStack_68,puVar4);
                          if (puVar4 == (uint *)0x0) break;
                        } while( true );
                      }
                      uVar2 = uVar2 + 1;
                      uVar29 = piVar7[-2];
                      piVar20 = piVar20 + 3;
                      if (uVar29 <= uVar2) goto LAB_0c578e66;
                    }
LAB_0c579c4e:
                    uVar2 = uVar2 + 1;
                    piVar20 = piVar20 + 3;
                  } while (uVar2 < uVar29);
                }
                goto LAB_0c578e66;
              }
              break;
            }
            piVar7 = piVar7 + 0x176;
          } while (uVar2 != bRam2011d5f9);
        }
        FUN_0c130d20(4,0x2cbdcfe8,0x2cbde740,0x2cd387e8,*(undefined4 *)(iStack_a4 + 8),
                     *(undefined4 *)(iStack_a4 + 0xc));
LAB_0c578e66:
        iStack_a4 = iStack_a4 + 0x4a8;
        iStack_b8 = iStack_b8 + 1;
      } while (iStack_b8 != iVar1);
    }
LAB_0c578e7a:
    puVar4 = (uint *)func_0x0c4c9050(&uStack_68);
    uRam2011d4d0 = *puVar4;
    iVar1 = func_0x0c4c8c50(&uStack_68);
    iRam2011d4d4 = *(int *)(iVar1 + 8);
    iVar1 = iRam2011d4d4 - uRam2011d4d0;
    iRam2011d4d8 = func_0x0c4c8df0(&uStack_68);
    iRam2011d4cc = func_0x0c4c7a40(iRam2011d4d8 * 0xc);
    uVar3 = func_0x0c4c8df0(&uStack_68);
    FUN_0c130d20(6,0x2cbdd14c,0x2cbdcd48,0x2cd38804,uVar3);
    puVar4 = (uint *)func_0x0c4c9050(&uStack_68);
    uVar29 = 0;
    while( true ) {
      uVar2 = func_0x0c4c8df0(&uStack_68);
      if (uVar2 <= uVar29) break;
      uVar2 = *puVar4 - uRam2011d4d0;
      iVar8 = puVar4[1] - (uint)(*puVar4 < uRam2011d4d0);
      iVar13 = iVar8 * 3 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar2);
      uVar3 = FUN_0c67e758(uVar2 * 100,
                           iVar8 + iVar13 + (iVar13 * 0x20 | uVar2 * 3 >> 0x1b) +
                                            (uint)CARRY4(uVar2 * 3,uVar2 * 0x60) +
                                   (uint)CARRY4(uVar2 * 99,uVar2),iVar1,0);
      *(undefined4 *)(iRam2011d4cc + uVar29 * 0xc) = uVar3;
      uVar2 = puVar4[2] - uRam2011d4d0;
      iVar8 = puVar4[3] - (uint)(puVar4[2] < uRam2011d4d0);
      iVar13 = iVar8 * 3 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar2);
      uVar3 = FUN_0c67e758(uVar2 * 100,
                           iVar8 + iVar13 + (iVar13 * 0x20 | uVar2 * 3 >> 0x1b) +
                                            (uint)CARRY4(uVar2 * 3,uVar2 * 0x60) +
                                   (uint)CARRY4(uVar2 * 99,uVar2),iVar1,0);
      iVar13 = iRam2011d4cc;
      *(undefined4 *)(uVar29 * 0xc + iRam2011d4cc + 4) = uVar3;
      FUN_0c130d20(6,0x2cbdd168,0x2cbdcd48,0x2cd38804,*(undefined4 *)(iVar17 + 8),
                   *(undefined4 *)(iVar17 + 0xc),*(undefined4 *)(iVar13 + uVar29 * 0xc),uVar3);
      puVar4 = (uint *)func_0x0c4c8810(&uStack_68,puVar4);
      uVar29 = uVar29 + 1;
    }
    func_0x0c4c8cd8(&uStack_68,0);
    uVar3 = extraout_r1;
  }
  FUN_0c5fb874(0x2011d4f8,uVar3,param_4,param_2);
  iVar1 = FUN_0c3ff4a4();
  if ((iVar1 != 0) && (iVar1 = FUN_0c3ff4a4(), iVar1 != 0)) {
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
    iVar1 = report_screen_on_count_power_event(0x950);
    *(undefined4 *)(iVar1 + 4) = 0x690;
    *(undefined4 *)(iVar1 + 8) = 0x6923e614;
    *(undefined4 *)(iVar1 + 0xc) = 0x6923eca4;
    *(undefined4 *)(iVar1 + 0x4b4) = 0x69239880;
    iRam2011d53c = iVar1;
    *(undefined1 *)(iVar1 + 0x13) = 0x20;
    *(undefined4 *)(iVar1 + 0x4ac) = 0x7710;
    *(undefined4 *)(iVar1 + 0x4b0) = 0x69232170;
    *(undefined1 *)(iVar1 + 0x4bb) = 0x20;
  }
  iVar1 = 0;
  do {
    while ((&iRam2011d42c)[iVar1] == 0) {
      iVar1 = iVar1 + 5;
      if (iVar1 == 0x23) goto LAB_0c579022;
    }
    func_0x0c4c7aa8();
    (&iRam2011d42c)[iVar1] = 0;
    iVar1 = iVar1 + 5;
  } while (iVar1 != 0x23);
LAB_0c579022:
  func_0x0c4c8980(&iRam2011d42c,0,0xa0);
  uVar29 = uRam2011d4fc;
  if (uRam2011d4fc != 0) {
    uVar29 = 1;
  }
  if (iRam2011d508 != 0) {
    uVar29 = 1;
  }
  if (iRam2011d514 != 0) {
    uVar29 = 1;
  }
  if (iRam2011d520 != 0) {
    uVar29 = 1;
  }
  if ((iRam2011d52c == 0) && (iRam2011d538 == 0)) {
    if (iRam2011d544 != 0) {
LAB_0c579500:
      uRam2011d4c8 = 1;
      iVar1 = iRam2011d548 + iRam2011d544 * 0x4a8 + -0x4a8;
      uVar2 = *(char *)(iVar1 + 0x13) * 900;
      uVar14 = *(uint *)(iVar1 + 0xc);
      uVar29 = uVar14 + uVar2;
      iStack_64 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
      uStack_68 = uVar29;
      piVar7 = (int *)FUN_0c1349c4(&uStack_68);
      bVar25 = (uStack_68 - (piVar7[2] * 0xe10 + piVar7[1] * 0x3c + *piVar7)) + 0xfd20 <= uVar29;
      goto LAB_0c57908e;
    }
    if (uVar29 == 0) {
      FUN_0c130d20(6,0x2cbdd1b8,0x2cbdcbf4,0x2cd387c0);
      return;
    }
  }
  else if (iRam2011d544 != 0) goto LAB_0c579500;
  bVar25 = false;
  uRam2011d4c8 = 1;
LAB_0c57908e:
  iVar17 = -1;
  iVar1 = 0;
  puVar24 = (undefined4 *)0x2011d4f8;
  piStack_a8 = (int *)0x2a301;
  uStack_b4 = 0;
  iVar13 = 0;
  while( true ) {
    iVar8 = iVar13;
    if (puVar24[1] != 0) {
      uVar29 = *(uint *)(puVar24[2] + 0xc);
      uVar2 = *(char *)(puVar24[2] + 0x13) * 900;
      uStack_68 = uVar2 + uVar29;
      iStack_64 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar29);
      piVar7 = (int *)FUN_0c1349c4(&uStack_68);
      iVar11 = (uStack_68 - (piVar7[2] * 0xe10 + piVar7[1] * 0x3c + *piVar7)) + -0x5460;
      if (puVar24[1] != 0) {
        iVar12 = iVar1 + 1;
        uVar29 = 0;
        do {
          iVar16 = uVar29 * 0x4a8 + puVar24[2];
          iVar1 = iVar12 + uVar29;
          iVar8 = FUN_0c5fa92c(iVar16);
          if (iVar8 != 0) {
            iVar13 = iVar8;
          }
          iVar8 = FUN_0c5fa9d0(iVar16);
          if (iVar8 != 0) {
            iVar17 = 0x15180;
            iVar1 = 1;
            piStack_a8 = (int *)0;
            iRam2011d4c0 = 0x15180;
            goto LAB_0c5791ea;
          }
          uVar2 = *(char *)(iVar16 + 0x13) * 900;
          iVar8 = *(int *)(iVar16 + 8);
          uStack_68 = *(uint *)(iVar16 + 0xc) + uVar2;
          iStack_64 = ((int)uVar2 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar16 + 0xc),uVar2);
          piVar7 = (int *)FUN_0c1349c4(&uStack_68);
          uVar29 = uVar29 + 1;
          if ((uStack_68 - (piVar7[2] * 0xe10 + piVar7[1] * 0x3c + *piVar7)) + 0xfd20 <=
              iVar8 + uVar2) {
            uStack_b4 = uStack_b4 + 1;
          }
          iVar8 = *(char *)(iVar16 + 0x13) * 900;
          iVar15 = (*(int *)(iVar16 + 8) - iVar11) + iVar8;
          if (iVar15 <= (int)piStack_a8) {
            piStack_a8 = (int *)iVar15;
          }
          iVar8 = (*(int *)(iVar16 + 0xc) - iVar11) + iVar8;
          if (iVar17 < iVar8) {
            iVar17 = iVar8;
          }
          iVar8 = iVar13;
        } while (uVar29 < (uint)puVar24[1]);
      }
    }
    if (puVar24 == &uRam2011d540) break;
    puVar24 = puVar24 + 3;
    iVar13 = iVar8;
  }
  if ((iVar1 == uStack_b4) || (uStack_b4 == 0)) {
    iRam2011d4c0 = iVar17 - (int)piStack_a8;
    iVar1 = 0;
  }
  else {
    iVar8 = 1;
    iVar17 = 0x15180;
    iVar1 = iVar8;
    piStack_a8 = (int *)0;
    iRam2011d4c0 = iVar17;
  }
LAB_0c5791ea:
  cRam2011d4ca = (char)iVar1;
  uRam2011d4cb = (undefined1)iVar8;
  iRam2011d4b8 = (int)piStack_a8;
  iRam2011d4bc = iVar17;
  bRam2011d4c9 = bVar25;
  FUN_0c130d20(6,0x2cbdd1e4,0x2cbdcbf4,0x2cd387c0,piStack_a8,iVar17);
  uVar29 = (uint)bRam2011d4c9;
  if (cRam2011d4ca == '\0') {
    iStack_ac = (-uVar29 & 0xc) + 0x2011d4f8;
    puVar4 = (uint *)&iRam2011d438;
    uStack_c8 = 0;
    piStack_a8 = (int *)0x0;
    uVar2 = 0;
    do {
      uVar14 = uVar2 + 1;
      if (*(int *)(iStack_ac + 4) != 0) {
        uVar18 = *puVar4;
        uVar30 = *(int *)(iStack_ac + 4) + uVar18;
        *puVar4 = uVar30;
        uStack_c8 = uStack_c8 + 1 & 0xff;
        uVar30 = func_0x0c4c8478(puVar4[-3],uVar30 * 0xc);
        puVar4[-3] = uVar30;
        if (uVar18 < *(int *)(iStack_ac + 4) + uVar18) {
          uStack_b0 = 0;
          uVar30 = uVar18;
          do {
            while( true ) {
              iVar17 = *(int *)(iStack_ac + 8) + uStack_b0;
              uVar21 = *(char *)(iVar17 + 0x13) * 900;
              uStack_68 = uVar21 + *(uint *)(iVar17 + 0xc);
              iStack_64 = ((int)uVar21 >> 0x1f) + (uint)CARRY4(uVar21,*(uint *)(iVar17 + 0xc));
              piVar7 = (int *)FUN_0c1349c4(&uStack_68);
              uVar21 = (uStack_68 - (piVar7[2] * 0xe10 + piVar7[1] * 0x3c + *piVar7)) +
                       iRam2011d4b8 + -0x5460;
              FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8,uVar2,uVar30,
                           *(undefined4 *)(iVar17 + 8),*(undefined4 *)(iVar17 + 0xc),
                           (int)*(char *)(iVar17 + 0x13),uVar21);
              *(undefined4 *)(puVar4[-3] + uVar30 * 0xc) = 0;
              *(undefined4 *)(puVar4[-3] + uVar30 * 0xc + 4) = 0;
              iVar1 = FUN_0c5fa9d0(iVar17);
              if (iVar1 != 0) break;
              uVar10 = *(char *)(iVar17 + 0x13) * 900;
              uVar19 = uVar10 + *(uint *)(iVar17 + 0xc);
              uVar22 = *(int *)(iVar17 + 8) + uVar10;
              iStack_64 = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,*(uint *)(iVar17 + 0xc));
              uStack_68 = uVar19;
              FUN_0c1349c4(&uStack_68);
              uVar23 = uVar22 - uVar21;
              uVar10 = (uint)(uVar22 < uVar21);
              uVar3 = FUN_0c67e758(uVar23 * 0x74,
                                   ((((((uVar10 * -8 | uVar23 >> 0x1d) + uVar10) -
                                      (uint)(uVar23 * 8 < uVar23)) * 4 | uVar23 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar23 * 0x1c,uVar23)) - uVar10) * 4 |
                                   uVar23 * 0x1d >> 0x1e,iRam2011d4c0,0);
              uVar22 = uVar19 - uVar21;
              uVar21 = (uint)(uVar19 < uVar21);
              *(undefined4 *)(puVar4[-3] + uVar30 * 0xc) = uVar3;
              uVar10 = puVar4[-3];
              uVar3 = FUN_0c67e758(uVar22 * 0x74,
                                   ((((((uVar21 * -8 | uVar22 >> 0x1d) + uVar21) -
                                      (uint)(uVar22 * 8 < uVar22)) * 4 | uVar22 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar22 * 0x1c,uVar22)) - uVar21) * 4 |
                                   uVar22 * 0x1d >> 0x1e,iRam2011d4c0,0);
              *(undefined4 *)(uVar10 + uVar30 * 0xc + 4) = uVar3;
              FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8,uVar2,uVar30,
                           *(undefined4 *)(puVar4[-3] + uVar30 * 0xc),
                           *(undefined4 *)(puVar4[-3] + uVar30 * 0xc + 4));
              uVar30 = uVar30 + 1;
              piStack_a8 = (int *)((int)piStack_a8 + *(int *)(iVar17 + 4));
              uStack_b0 = uStack_b0 + 0x4a8;
              if (*(int *)(iStack_ac + 4) + uVar18 <= uVar30) goto LAB_0c57927c;
            }
            FUN_0c5785bc(iVar17,uVar2,uVar30);
            uVar30 = uVar30 + 1;
            piStack_a8 = (int *)((int)piStack_a8 + *(int *)(iVar17 + 4));
            uStack_b0 = uStack_b0 + 0x4a8;
          } while (uVar30 < *(int *)(iStack_ac + 4) + uVar18);
        }
      }
LAB_0c57927c:
      puVar4 = puVar4 + 5;
      iStack_ac = iStack_ac + 0xc;
      uVar2 = uVar14;
    } while ((7 - uVar29 & 0xff) != uVar14);
  }
  else {
    if (uVar29 == 0) {
      uStack_c8 = 0;
      piStack_a8 = (int *)0x0;
    }
    else if (uRam2011d4fc == 0) {
      piStack_a8 = (int *)uRam2011d4fc;
      uStack_c8 = 0;
    }
    else {
      piStack_a8 = (int *)0x0;
      iVar1 = 0;
      uVar2 = 0;
      uStack_b0 = 0;
      do {
        iVar17 = iRam2011d500 + iVar1;
        uVar14 = *(char *)(iVar17 + 0x13) * 900;
        uStack_68 = uVar14 + *(uint *)(iVar17 + 0xc);
        iStack_64 = ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,*(uint *)(iVar17 + 0xc));
        piVar7 = (int *)FUN_0c1349c4(&uStack_68);
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 0x4a8;
        uVar14 = (uStack_68 - (piVar7[2] * 0xe10 + piVar7[1] * 0x3c + *piVar7)) + 0xfd20;
        if (-((int)uVar14 >> 0x1f) <
            (int)(uint)((uint)(*(char *)(iVar17 + 0x13) * 900 + *(int *)(iVar17 + 0xc)) < uVar14)) {
          uStack_b0 = uStack_b0 + 1 & 0xff;
        }
        piStack_a8 = (int *)((int)piStack_a8 + *(int *)(iVar17 + 4));
      } while (uVar2 < uRam2011d4fc);
      if (uStack_b0 < uRam2011d4fc) {
        iVar17 = uStack_b0 * 0x4a8 + iRam2011d500;
        iVar1 = FUN_0c5fa9d0(iVar17);
        if (iVar1 != 0) {
          FUN_0c5785bc(iVar17,0xffffffff,0);
        }
        uVar2 = (uint)(iVar1 != 0);
        iRam2011d438 = uRam2011d4fc - uStack_b0;
        iRam2011d42c = func_0x0c4c8478(iRam2011d42c,iRam2011d438 * 0xc);
        if ((int)uVar2 < iRam2011d438) {
          do {
            iVar13 = (uVar2 + uStack_b0) * 0x4a8 + iRam2011d500;
            uVar14 = *(char *)(iVar13 + 0x13) * 900;
            uStack_68 = uVar14 + *(uint *)(iVar13 + 0xc);
            iStack_64 = ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,*(uint *)(iVar13 + 0xc));
            piVar7 = (int *)FUN_0c1349c4(&uStack_68);
            iVar1 = iRam2011d42c;
            iVar17 = *(char *)(iVar13 + 0x13) * 900;
            uVar14 = *(int *)(iVar13 + 8) + iVar17;
            uVar18 = (uStack_68 - (piVar7[2] * 0xe10 + piVar7[1] * 0x3c + *piVar7)) +
                     iRam2011d4b8 + -0x5460;
            uVar21 = uVar14 - uVar18;
            uVar14 = (uint)(uVar14 < uVar18);
            uVar30 = *(int *)(iVar13 + 0xc) + iVar17;
            uVar3 = FUN_0c67e758(uVar21 * 0x74,
                                 ((((((uVar14 * -8 | uVar21 >> 0x1d) + uVar14) -
                                    (uint)(uVar21 * 8 < uVar21)) * 4 | uVar21 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar21 * 0x1c,uVar21)) - uVar14) * 4 |
                                 uVar21 * 0x1d >> 0x1e,iRam2011d4c0,0);
            uVar21 = uVar30 - uVar18;
            *(undefined4 *)(iVar1 + uVar2 * 0xc) = uVar3;
            uVar14 = (uint)(uVar30 < uVar18);
            uVar3 = FUN_0c67e758(uVar21 * 0x74,
                                 ((((((uVar14 * -8 | uVar21 >> 0x1d) + uVar14) -
                                    (uint)(uVar21 * 8 < uVar21)) * 4 | uVar21 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar21 * 0x1c,uVar21)) - uVar14) * 4 |
                                 uVar21 * 0x1d >> 0x1e,iRam2011d4c0,0);
            iVar1 = iRam2011d42c;
            *(undefined4 *)(uVar2 * 0xc + iRam2011d42c + 4) = uVar3;
            FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8,0,uVar2,
                         *(undefined4 *)(iVar1 + uVar2 * 0xc),uVar3);
            uVar2 = uVar2 + 1 & 0xff;
          } while ((int)uVar2 < iRam2011d438);
        }
      }
      uStack_c8 = 1;
    }
    uStack_b4 = 0;
    iVar1 = (-uVar29 & 0xc) + 0x2011d4f8;
    uVar29 = 7 - uVar29 & 0xff;
    piVar7 = &iRam2011d42c;
    do {
      while( true ) {
        uVar2 = uStack_b4 + 1;
        if (*(int *)(iVar1 + 4) != 0) break;
LAB_0c579598:
        iVar1 = iVar1 + 0xc;
        piVar7 = piVar7 + 5;
        uStack_b4 = uVar2;
        if (uVar29 == uVar2) goto LAB_0c579b2e;
      }
      uVar14 = piVar7[3];
      iVar17 = *(int *)(iVar1 + 4) + uVar14;
      piVar7[3] = iVar17;
      uStack_c8 = uStack_c8 + 1 & 0xff;
      iVar17 = func_0x0c4c8478(*piVar7,iVar17 * 0xc);
      iVar13 = *(int *)(iVar1 + 4);
      *piVar7 = iVar17;
      if (iVar13 + uVar14 <= uVar14) goto LAB_0c579598;
      iStack_ac = 0;
      uVar30 = uVar14;
      do {
        iVar13 = *(int *)(iVar1 + 8) + iStack_ac;
        uVar18 = *(char *)(iVar13 + 0x13) * 900;
        uStack_68 = uVar18 + *(uint *)(iVar13 + 0xc);
        iStack_64 = ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,*(uint *)(iVar13 + 0xc));
        piVar20 = (int *)FUN_0c1349c4(&uStack_68);
        uVar18 = (uStack_68 - (piVar20[2] * 0xe10 + piVar20[1] * 0x3c + *piVar20)) +
                 iRam2011d4b8 + -0x5460;
        FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8,uStack_b4,uVar30,*(undefined4 *)(iVar13 + 8)
                     ,*(undefined4 *)(iVar13 + 0xc),(int)*(char *)(iVar13 + 0x13),uVar18);
        *(undefined4 *)(*piVar7 + uVar30 * 0xc) = 0;
        *(undefined4 *)(*piVar7 + uVar30 * 0xc + 4) = 0;
        iVar17 = FUN_0c5fa9d0(iVar13);
        if (iVar17 == 0) {
          uVar10 = *(char *)(iVar13 + 0x13) * 900;
          uVar21 = *(uint *)(iVar13 + 0xc) + uVar10;
          uVar19 = *(int *)(iVar13 + 8) + uVar10;
          iStack_64 = ((int)uVar10 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar13 + 0xc),uVar10);
          uStack_68 = uVar21;
          piVar20 = (int *)FUN_0c1349c4(&uStack_68);
          uVar10 = (uStack_68 - (piVar20[2] * 0xe10 + piVar20[1] * 0x3c + *piVar20)) + 0xfd20;
          iVar17 = (int)uVar10 >> 0x1f;
          if (-iVar17 < (int)(uint)(uVar19 < uVar10)) {
            uVar22 = uVar19 - uVar18;
            uVar10 = (uint)(uVar19 < uVar18);
            uVar3 = FUN_0c67e758(uVar22 * 0x74,
                                 ((((((uVar10 * -8 | uVar22 >> 0x1d) + uVar10) -
                                    (uint)(uVar22 * 8 < uVar22)) * 4 | uVar22 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar22 * 0x1c,uVar22)) - uVar10) * 4 |
                                 uVar22 * 0x1d >> 0x1e,iRam2011d4c0);
            uVar10 = uVar21 - uVar18;
            uVar18 = (uint)(uVar21 < uVar18);
            *(undefined4 *)(*piVar7 + uVar30 * 0xc) = uVar3;
            iVar17 = *piVar7;
            uVar3 = FUN_0c67e758(uVar10 * 0x74,
                                 ((((((uVar18 * -8 | uVar10 >> 0x1d) + uVar18) -
                                    (uint)(uVar10 * 8 < uVar10)) * 4 | uVar10 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar10 * 0x1c,uVar10)) - uVar18) * 4 |
                                 uVar10 * 0x1d >> 0x1e,iRam2011d4c0,0);
            *(undefined4 *)(iVar17 + uVar30 * 0xc + 4) = uVar3;
            uVar18 = uStack_b4;
            uVar21 = uVar30;
          }
          else {
            iVar8 = piVar7[8];
            piVar7[8] = iVar8 + 1;
            iVar8 = func_0x0c4c8478(piVar7[5],(iVar8 + 1) * 0xc);
            uVar18 = uVar19 - uVar10;
            iVar11 = -iVar17 - (uint)(uVar19 < uVar10);
            iVar12 = piVar7[8];
            piVar7[5] = iVar8;
            uVar3 = FUN_0c67e758(uVar18 * 0x74,
                                 (iVar11 + ((((iVar11 * 8 | uVar18 >> 0x1d) - iVar11) -
                                            (uint)(uVar18 * 8 < uVar18)) * 4 | uVar18 * 7 >> 0x1e) +
                                           (uint)CARRY4(uVar18 * 0x1c,uVar18)) * 4 |
                                 uVar18 * 0x1d >> 0x1e,iRam2011d4c0,0);
            uVar18 = uVar21 - uVar10;
            iVar17 = -iVar17 - (uint)(uVar21 < uVar10);
            *(undefined4 *)(iVar8 + iVar12 * 0xc + -0xc) = uVar3;
            iVar8 = piVar7[8];
            iVar11 = piVar7[5];
            uVar3 = FUN_0c67e758(uVar18 * 0x74,
                                 (iVar17 + ((((iVar17 * 8 | uVar18 >> 0x1d) - iVar17) -
                                            (uint)(uVar18 * 8 < uVar18)) * 4 | uVar18 * 7 >> 0x1e) +
                                           (uint)CARRY4(uVar18 * 0x1c,uVar18)) * 4 |
                                 uVar18 * 0x1d >> 0x1e,iRam2011d4c0,0);
            *(undefined4 *)(iVar11 + iVar8 * 0xc + -8) = uVar3;
            uVar21 = piVar7[8] - 1;
            uVar18 = uVar2;
          }
          FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8,uVar18,uVar21);
        }
        else {
          FUN_0c5785bc(iVar13,uStack_b4,uVar30);
        }
        uVar30 = uVar30 + 1;
        piStack_a8 = (int *)((int)piStack_a8 + *(int *)(iVar13 + 4));
        iStack_ac = iStack_ac + 0x4a8;
      } while (uVar30 < *(int *)(iVar1 + 4) + uVar14);
      iVar1 = iVar1 + 0xc;
      piVar7 = piVar7 + 5;
      uStack_b4 = uVar2;
    } while (uVar29 != uVar2);
  }
LAB_0c579b2e:
  if (uStack_c8 == 0) {
    iRam2011d4c4 = 0;
  }
  else {
    iRam2011d4c4 = (int)piStack_a8 / (int)uStack_c8;
  }
  piVar7 = &iRam2011d438;
  piStack_a8 = &iRam2011d42c;
  iVar1 = 0;
  piVar20 = &iRam2011d42c;
  do {
    while ((piVar20[3] == 0 || (piVar20[3] <= iRam2011d43c))) {
      iVar1 = iVar1 + 1;
      piVar20 = piVar20 + 5;
      piVar7 = piVar7 + 5;
      if (iVar1 == 7) goto LAB_0c579bce;
    }
    iVar13 = iRam2011d43c * 0xc;
    iVar17 = iRam2011d43c;
    do {
      FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0,iVar1,iVar17,
                   *(undefined4 *)(piVar7[-3] + iVar13),*(undefined4 *)(piVar7[-3] + iVar13 + 4));
      iVar17 = iVar17 + 1;
      iVar13 = iVar13 + 0xc;
    } while (iVar17 < piVar20[3]);
    iVar1 = iVar1 + 1;
    piVar20 = piVar20 + 5;
    piVar7 = piVar7 + 5;
  } while (iVar1 != 7);
LAB_0c579bce:
  do {
    if ((*piStack_a8 != 0) && (iVar1 = piStack_a8[3], iVar1 != 0)) {
      iVar17 = piStack_a8[4];
      if (0 < iVar17) {
        *(undefined1 *)(*piStack_a8 + 8) = 4;
        iVar17 = piStack_a8[4];
        if (1 < iVar17) {
          iVar1 = 0xc;
          iVar13 = 1;
          do {
            iVar13 = iVar13 + 1;
            *(undefined1 *)(*piStack_a8 + iVar1 + 8) = 4;
            iVar17 = piStack_a8[4];
            iVar1 = iVar1 + 0xc;
          } while (iVar13 < iVar17);
        }
        iVar1 = piStack_a8[3];
      }
      if (iVar17 < iVar1) {
        iVar1 = iVar17 * 0xc;
        do {
          iVar17 = iVar17 + 1;
          *(undefined1 *)(*piStack_a8 + iVar1 + 8) = 0;
          iVar1 = iVar1 + 0xc;
        } while (iVar17 < piStack_a8[3]);
      }
    }
    piStack_a8 = piStack_a8 + 5;
  } while (piStack_a8 != &iRam2011d4b8);
  return;
LAB_0c579dc2:
  puVar5 = (uint *)func_0x0c4c8810(&uStack_68,puVar4);
  func_0x0c4c7e88(&uStack_68,puVar4);
  func_0x0c4c7aa8(puVar4);
  FUN_0c130d20(6,0x2cbdd050,0x2cbdce20,0x2cd387e8,uVar30,uVar18);
  puVar4 = puVar5;
  goto joined_r0x0c579ca6;
}


