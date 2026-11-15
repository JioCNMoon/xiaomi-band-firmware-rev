//  @ 0xc1315e8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c1315e8(int param_1,undefined1 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  undefined4 uVar24;
  int *piVar25;
  int *piVar26;
  undefined4 *puVar27;
  uint uVar28;
  int *piVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  undefined8 uVar33;
  int iStack_e4;
  int iStack_dc;
  uint uStack_d8;
  byte bStack_c9;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  char *pcStack_88;
  undefined4 uStack_84;
  
  iVar30 = *(int *)(param_1 + 0xc);
  *param_2 = 1;
  if (*(char *)(iVar30 + 0x2dd) != '\x05') {
    if (0x13 < *(byte *)(iVar30 + 0x2df)) {
      return 1;
    }
    if (*(char *)(iVar30 + 0x2dc) == '\x03') {
      *(undefined1 *)(iVar30 + 0x2df) = 0x14;
      return 1;
    }
  }
  iVar14 = *(int *)(param_1 + 0x124);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc8c) << 0x1e)) {
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x848));
    iVar2 = (*pcRam200a1a04)(*(undefined4 *)(iVar30 + 0x5c));
    *(int *)(param_1 + 0x848) = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
    *(undefined4 *)(param_1 + 0x84c) = *(undefined4 *)(iVar30 + 0x2d0);
    *(undefined4 *)(param_1 + 0x850) = *(undefined4 *)(*(int *)(iVar30 + 0x230) + 0x44);
  }
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc6c));
  *(undefined4 *)(param_1 + 0xc6c) = 0;
  iVar2 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c6560a3,4);
  if ((iVar2 == 0) ||
     (((int)((uint)*(byte *)(param_1 + 0xc8c) << 0x1e) < 0 &&
      (iVar3 = free_incoming_data(*(undefined4 *)(param_1 + 0x848),*(undefined4 *)(iVar30 + 0x5c)),
      iVar3 == 0)))) {
    uVar15 = *(uint *)(*(int *)(iVar30 + 0x234) + 0x44);
    iVar2 = *(int *)(iVar30 + 0x2d0);
    if ((((uVar15 & 2) == 0) || (iVar2 != 0x1bb)) &&
       ((-1 < (int)(uVar15 << 0x1f) || (iVar2 != 0x50)))) {
      if ((int)((uint)*(byte *)(iVar30 + 0x209) << 0x1c) < 0) {
        uVar24 = 0x2c5e8fe6;
        uVar10 = 0x2c79d351;
      }
      else {
        uVar10 = 0x2c62996e;
        uVar24 = uVar10;
      }
      iVar2 = func_0x0c137094(0x2c6560c1,uVar24,*(undefined4 *)(iVar30 + 0x5c),uVar10,iVar2);
    }
    else {
      if ((int)((uint)*(byte *)(iVar30 + 0x209) << 0x1c) < 0) {
        uVar24 = 0x2c5e8fe6;
        uVar10 = 0x2c79d351;
      }
      else {
        uVar10 = 0x2c62996e;
        uVar24 = uVar10;
      }
      iVar2 = func_0x0c137094(0x2c6560b2,uVar24,*(undefined4 *)(iVar30 + 0x5c),uVar10);
    }
LAB_0c1316cc:
    *(int *)(param_1 + 0xc6c) = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  else {
    pcVar4 = (char *)FUN_0c12e078(iVar2);
    if (pcVar4 == (char *)0x0) {
      return 0x1b;
    }
    if (*pcVar4 == '\0') {
      (*pcRam200a19cc)();
    }
    else {
      if (*pcVar4 == '[') {
        iVar3 = func_0x0c434888();
        func_0x0c434b28(pcVar4,pcVar4 + 1,iVar3 + -1);
        uVar24 = 0x5d;
      }
      else {
        uVar24 = 0x3a;
      }
      puVar8 = (undefined1 *)func_0x0c0667a4(pcVar4,uVar24);
      if (puVar8 != (undefined1 *)0x0) {
        *puVar8 = 0;
      }
      (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc70));
      *(char **)(param_1 + 0xc70) = pcVar4;
    }
    iVar3 = func_0x0c434c78(0x2c655a47,iVar2);
    if (iVar3 != 0) {
      iVar2 = func_0x0c137094(0x2c6560a8,iVar2 + 5);
      goto LAB_0c1316cc;
    }
    *(undefined4 *)(param_1 + 0xc6c) = 0;
  }
  iVar2 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c6560d3,10);
  if (iVar2 != 0) {
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc58));
    *(undefined4 *)(param_1 + 0xc58) = 0;
  }
  func_0x0c475858(param_1,*(undefined4 *)(iVar30 + 0x230),&uStack_c8,&bStack_c9);
  iVar2 = *(int *)(param_1 + 0xbf8);
  if ((iVar2 != 0) &&
     (iVar2 = func_0x0c137094(0x2c6560de,*(undefined4 *)(param_1 + 0xbf4),iVar2), iVar2 == 0)) {
    return 0x1b;
  }
  uVar15 = (uint)bStack_c9;
  iVar3 = iVar2;
  if (iVar2 == 0) {
    iVar3 = *(int *)(param_1 + 0xbf4);
  }
  iVar3 = FUN_0c12ed94(param_1,iVar30,uStack_c8,uVar15,iVar3,0);
  (*pcRam200a19cc)(iVar2);
  if (iVar3 != 0) {
    return iVar3;
  }
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc68));
  iVar2 = *(int *)(param_1 + 0xc04);
  *(undefined4 *)(param_1 + 0xc68) = 0;
  if ((iVar2 != 0) &&
     (iVar3 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c6560f4,7), iVar3 == 0)) {
    iVar2 = func_0x0c137094(0x2c6560fc,iVar2);
    *(int *)(param_1 + 0xc68) = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  iVar2 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c6560e4,0xf);
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x4e8) != 0)) {
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc5c));
    *(undefined4 *)(param_1 + 0xc5c) = 0;
    iVar2 = func_0x0c137094(0x2c65610a,*(undefined4 *)(param_1 + 0x4e8));
    *(int *)(param_1 + 0xc5c) = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  else {
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc5c));
    *(undefined4 *)(param_1 + 0xc5c) = 0;
  }
  uVar24 = *(undefined4 *)(param_1 + 0x218);
  iVar2 = func_0x0c475bfc(uVar24,0x2c653306,2);
  if ((iVar2 == 0) && ((int)((uint)*(byte *)(param_1 + 0x66b) << 0x19) < 0)) {
    iVar2 = func_0x0c475bfc(uVar24,0x2c656288,10);
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc78));
    *(undefined4 *)(param_1 + 0xc78) = 0;
    if (iVar2 == 0) {
      pcVar6 = (char *)0x2c62996e;
      pcVar4 = (char *)0x0;
      pcVar9 = pcVar6;
    }
    else {
      pcVar6 = (char *)FUN_0c12e078(iVar2);
      if (pcVar6 == (char *)0x0) {
        return 0x1b;
      }
      pcVar9 = (char *)0x2c63a471;
      pcVar4 = pcVar6;
      if (*pcVar6 == '\0') {
        pcVar9 = (char *)0x2c62996e;
      }
    }
    uVar24 = func_0x0c137094(0x2c656120,pcVar6,pcVar9);
    pcVar1 = pcRam200a19cc;
    *(undefined4 *)(param_1 + 0xc78) = uVar24;
    (*pcVar1)(pcVar4);
    if (*(int *)(param_1 + 0xc78) == 0) {
      return 0x1b;
    }
  }
  piVar26 = *(int **)(param_1 + 0x124);
  piVar26[2] = 0;
  piVar26[3] = 0;
  if (uVar15 == 2) {
    piVar29 = piVar26 + 6;
    func_0x0c12bf2c(piVar29);
    piVar25 = *(int **)(param_1 + 0x220);
    iVar2 = *(int *)(param_1 + 0xbd0);
    func_0x0c12bf2c(piVar29);
    if (piVar25 != (int *)0x0) {
      iVar3 = func_0x0c12bea4(param_1);
      if (iVar3 == 0) {
        iVar18 = 0x1b;
      }
      else {
        iVar18 = FUN_0c12f308(piVar29,iVar3,1);
      }
      while( true ) {
        if (iVar18 != 0) {
          func_0x0c12bf2c(piVar29);
          return iVar18;
        }
        if (piVar25 == (int *)0x0) break;
        uStack_d8 = (uint)piVar25;
        iStack_e4 = iVar3;
        if (piVar25[9] != 0) {
          iVar22 = func_0x0c12bfc4(iVar3);
          if (iVar22 == 0) {
LAB_0c131bb4:
            iVar18 = 0x1b;
          }
          else {
            iVar18 = func_0x0c13524c(iVar22,piVar25[1],piVar25[2]);
            if (iVar18 == 0) {
              iStack_e4 = func_0x0c12bea4(param_1);
              if (iStack_e4 == 0) goto LAB_0c131bb4;
              iVar18 = FUN_0c12f308(iVar22,iStack_e4,1);
            }
          }
        }
        for (; (iVar18 == 0 && (uStack_d8 != 0)); uStack_d8 = *(int *)(uStack_d8 + 0x24)) {
          iVar22 = func_0x0c12bfc4(iStack_e4);
          if (iVar22 == 0) {
            iVar18 = 0x1b;
          }
          else {
            iVar11 = func_0x0c443414(iVar22,*(undefined4 *)(uStack_d8 + 0x20));
            iVar18 = iVar11;
            if (((iVar11 == 0) &&
                ((*(int *)(uStack_d8 + 0x1c) == 0 || (iVar18 = func_0x0c12c1c8(iVar22), iVar18 == 0)
                 ))) && ((piVar25[9] != 0 ||
                         (iVar18 = func_0x0c13524c(iVar22,piVar25[1],piVar25[2]), iVar18 == 0)))) {
              uVar5 = piVar25[10];
              iVar18 = piVar25[4];
              if ((int)(uVar5 << 0x18) < 0) {
                iVar18 = piVar25[0xe];
                iVar23 = piVar25[0xf];
              }
              else {
                iVar23 = iVar18 >> 0x1f;
              }
              if ((uVar5 & 3) == 0) {
                if ((int)(uVar5 << 0x1b) < 0) {
                  iVar18 = piVar25[6];
                  uVar24 = piVar25[5];
                  if (iVar18 == 0) {
                    iVar18 = -1;
                  }
                }
                else {
                  if ((int)(uVar5 << 0x19) < 0) {
                    if (iVar18 == 0 && iVar23 == 0) {
                      iVar23 = -1;
                      iVar18 = iVar23;
                    }
                    uVar24 = piVar25[0xc];
                    func_0x0c12be48(iVar22);
                    if (iVar2 != 0) {
                      *(int *)(iVar22 + 0x18) = iVar2;
                      *(undefined4 *)(iVar22 + 0x24) = uVar24;
                      *(int *)(iVar22 + 0x44) = iVar23;
                      *(undefined4 *)(iVar22 + 0x1c) = 0;
                      *(undefined4 *)(iVar22 + 0x20) = 0;
                      *(int *)(iVar22 + 0x40) = iVar18;
                      *(undefined1 *)(iVar22 + 0xc) = 3;
                    }
                    goto LAB_0c131cee;
                  }
                  if (iVar23 == 0 && iVar18 == 0) {
                    iVar18 = -1;
                  }
                  uVar24 = piVar25[3];
                }
                iVar18 = func_0x0c12c074(iVar22,uVar24,iVar18);
LAB_0c131c6c:
                if (iVar18 != 0) goto LAB_0c131d1c;
              }
              else {
                iVar18 = func_0x0c434c78(*(undefined4 *)(uStack_d8 + 0xc),0x2c62b0ac);
                if (iVar18 == 0) {
                  iVar18 = func_0x0c06f4ac();
                  func_0x0c12be48(iVar22);
                  *(undefined **)(iVar22 + 0x18) = &UNK_0c0e9f19;
                  *(undefined4 *)(iVar22 + 0x20) = 0;
                  *(undefined **)(iVar22 + 0x1c) = &UNK_0c0eb6bd;
                  *(int *)(iVar22 + 0x24) = iVar18 + 0xc4;
                  *(undefined4 *)(iVar22 + 0x40) = 0xffffffff;
                  *(undefined4 *)(iVar22 + 0x44) = 0xffffffff;
                  *(undefined1 *)(iVar22 + 0xc) = 3;
                }
                else {
                  iVar18 = func_0x0c12c0e8(iVar22,*(undefined4 *)(uStack_d8 + 0xc));
                  if (iVar18 != 0) goto LAB_0c131d1c;
                }
                if (piVar25[10] << 0x1e < 0) {
                  iVar18 = func_0x0c12c038(iVar22,0);
                  goto LAB_0c131c6c;
                }
              }
LAB_0c131cee:
              iVar18 = iVar11;
              if ((piVar25[0xb] != 0) && ((piVar25[9] != 0 || ((piVar25[10] & 0x51U) != 0)))) {
                iVar18 = func_0x0c12c038(iVar22);
              }
            }
          }
LAB_0c131d1c:
        }
        piVar25 = (int *)*piVar25;
      }
    }
  }
  else if (uVar15 == 3) {
    piVar29 = (int *)(param_1 + 0x228);
  }
  else {
    piVar29 = (int *)0x0;
  }
  *piVar26 = (int)piVar29;
  if (piVar29 != (int *)0x0) {
    iVar2 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c655648,0xc);
    piVar29[4] = piVar29[4] | 2;
    if (iVar2 == 0) {
      pcVar4 = (char *)0x0;
      if (*(char *)(*piVar26 + 0xc) == '\x04') {
        pcVar4 = (char *)0x2c656042;
      }
    }
    else {
      pcVar9 = (char *)(iVar2 + 0xd);
      do {
        pcVar4 = pcVar9;
        pcVar9 = pcVar4 + 1;
      } while (*pcVar4 == ' ');
    }
    func_0x0c443414(*piVar26,*(undefined4 *)(param_1 + 0x218));
    iVar2 = func_0x0c443174(*piVar26,pcVar4,0);
    func_0x0c443414(*piVar26,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = func_0x0c12bda4(*piVar26);
    if (iVar2 != 0) {
      return 0x41;
    }
    uVar33 = func_0x0c12b960(*piVar26);
    *(undefined8 *)(piVar26 + 2) = uVar33;
  }
  uVar24 = *(undefined4 *)(param_1 + 0x218);
  iVar2 = func_0x0c475bfc(uVar24,0x2c62572b,0x11);
  if (iVar2 == 0) {
    uVar5 = *(uint *)(*(int *)(iVar30 + 0x230) + 0x44);
    bVar32 = (uVar5 & 4) != 0;
    if ((uVar5 & 3) == 0) {
LAB_0c131df4:
      bVar13 = *(byte *)(param_1 + 0x12d) & 0x7f;
LAB_0c131dd0:
      *(byte *)(param_1 + 0x12d) = bVar13;
    }
    else {
      if ((1 < uVar15 - 2) || (-1 < piVar26[3])) {
        if (((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1b) < 0) ||
           (bVar32 = uVar15 != 0, uVar15 == 1)) {
          uVar17 = *(uint *)(param_1 + 0xbcc);
          uVar5 = uVar17;
          if (uVar17 == 0xffffffff) {
            uVar5 = *(uint *)(param_1 + 0xbc8);
          }
          bVar32 = 0xfffffffe < uVar5;
          if (uVar17 == 0xffffffff && *(uint *)(param_1 + 0xbc8) == 0xffffffff) goto LAB_0c131da8;
        }
        goto LAB_0c131df4;
      }
LAB_0c131da8:
      bVar32 = (*(byte *)(iVar30 + 0x20a) & 2) != 0;
      if (-1 < (int)((uint)*(byte *)(iVar30 + 0x20a) << 0x1f)) {
        iVar2 = func_0x0c4758a8(*(undefined1 *)(param_1 + 0xbac),*(undefined1 *)(param_1 + 0xbad),
                                iVar30);
        if (iVar2 == 0) {
          FUN_0c12f298(param_1,0x2c65613f);
          return 0x19;
        }
        bVar32 = 0x12 < *(byte *)(iVar30 + 0x2df);
        if (0x13 < *(byte *)(iVar30 + 0x2df)) goto LAB_0c131dd4;
        bVar13 = *(byte *)(param_1 + 0x12d) | 0x80;
        goto LAB_0c131dd0;
      }
    }
LAB_0c131dd4:
    uVar5 = (int)*(char *)(param_1 + 0x12d) >> 0x20 & 0x2c656056;
    if (!bVar32) {
      uVar5 = 0x2c62996e;
    }
  }
  else {
    uVar5 = FUN_0c12eea2(iVar2,0x2c654a6b,0x12,0x2c77dcaa,7);
    *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) & 0x7f | (byte)((uVar5 & 1) << 7);
    uVar5 = 0x2c62996e;
  }
  iVar2 = func_0x0c475bfc(uVar24,0x2c65616a,6);
  iVar3 = 0x2c656073;
  if (iVar2 != 0) {
    iVar3 = 0;
  }
  if ((uVar15 == 1) || (uVar15 == 4)) {
    if (*(int *)(param_1 + 0xbc0) != 0 || *(int *)(param_1 + 0xbc4) != 0) {
      if (*(int *)(param_1 + 0xbc4) < 0) {
        *(undefined4 *)(param_1 + 0xbc0) = 0;
        *(undefined4 *)(param_1 + 0xbc4) = 0;
      }
      else {
        bVar13 = *(byte *)(param_1 + 0xc8c) & 2;
        if ((*(byte *)(param_1 + 0xc8c) & 2) == 0) {
          if (*(int *)(iVar30 + 0x260) == 0) {
LAB_0c131e0e:
            uVar17 = 0;
            iVar2 = 0;
            do {
              uVar16 = *(uint *)(param_1 + 0xbc0) - uVar17;
              uVar28 = *(uint *)(param_1 + 0x48c);
              if ((int)(uint)(*(uint *)(param_1 + 0x48c) < uVar16) <=
                  (int)-((*(int *)(param_1 + 0xbc4) - iVar2) -
                        (uint)(*(uint *)(param_1 + 0xbc0) < uVar17))) {
                uVar28 = uVar16;
              }
              uVar16 = (**(code **)(param_1 + 0xbd0))
                                 (*(undefined4 *)(param_1 + 0x834),1,uVar28,
                                  *(undefined4 *)(param_1 + 0xbd4));
              bVar32 = CARRY4(uVar16,uVar17);
              uVar17 = uVar16 + uVar17;
              iVar2 = iVar2 + (uint)bVar32;
              if ((uVar16 == 0) || (uVar28 < uVar16)) {
                FUN_0c12f298(param_1,0x2c656187);
                return 0x1a;
              }
              iVar18 = *(int *)(param_1 + 0xbc4);
              bVar32 = uVar17 < *(uint *)(param_1 + 0xbc0);
            } while ((int)((iVar2 - iVar18) - (uint)bVar32) < 0 !=
                     (SBORROW4(iVar2,iVar18) != SBORROW4(iVar2 - iVar18,(uint)bVar32)));
          }
          else {
            func_0x0c125ee4(param_1,1);
            iVar2 = (**(code **)(iVar30 + 0x260))
                              (*(undefined4 *)(iVar30 + 0x264),*(code **)(iVar30 + 0x260),
                               *(undefined4 *)(param_1 + 0xbc0),*(undefined4 *)(param_1 + 0xbc4),
                               bVar13);
            func_0x0c125ee4(param_1,bVar13);
            if (iVar2 != 0) {
              if (iVar2 != 2) {
                FUN_0c12f298(param_1,0x2c656171);
                return 0x1a;
              }
              goto LAB_0c131e0e;
            }
          }
          uVar17 = *(uint *)(param_1 + 0xbc8);
          if ((int)(uint)(uVar17 == 0) <= *(int *)(param_1 + 0xbcc)) {
            iVar2 = uVar17 - *(uint *)(param_1 + 0xbc0);
            iVar18 = (*(int *)(param_1 + 0xbcc) - *(int *)(param_1 + 0xbc4)) -
                     (uint)(uVar17 < *(uint *)(param_1 + 0xbc0));
            *(int *)(param_1 + 0xbc8) = iVar2;
            *(int *)(param_1 + 0xbcc) = iVar18;
            if (iVar18 < (int)(uint)(iVar2 == 0)) {
              FUN_0c12f298(param_1,0x2c6561b1);
              return 0x12;
            }
          }
        }
      }
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0xc8d) << 0x1e) < 0) {
    if (((uVar15 == 0) || (uVar15 == 5)) &&
       (iVar2 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c6561ec,5), iVar2 == 0)) {
      (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc64));
      uVar24 = func_0x0c137094(0x2c6561d2,*(undefined4 *)(param_1 + 3000));
      *(undefined4 *)(param_1 + 0xc64) = uVar24;
    }
    else if (((uVar15 == 1) || (uVar15 == 4)) &&
            (iVar2 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c6561e4,0xd), iVar2 == 0))
    {
      (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc64));
      if (*(int *)(param_1 + 0x214) < 0) {
        iVar2 = *(int *)(param_1 + 0xbc8);
        iVar2 = func_0x0c137094(0x2c6561f2,iVar2,iVar2 + -1,
                                *(int *)(param_1 + 0xbcc) - (uint)(iVar2 == 0),iVar2,
                                *(int *)(param_1 + 0xbcc));
      }
      else {
        uVar17 = *(uint *)(param_1 + 0xbc0);
        if (uVar17 == 0 && *(int *)(param_1 + 0xbc4) == 0) {
          iVar2 = func_0x0c137094(0x2c656238,*(undefined4 *)(param_1 + 3000));
        }
        else {
          iVar2 = uVar17 + *(uint *)(param_1 + 0xbc8);
          iVar18 = *(int *)(param_1 + 0xbc4) +
                   *(int *)(param_1 + 0xbcc) + (uint)CARRY4(uVar17,*(uint *)(param_1 + 0xbc8));
          iVar2 = func_0x0c137094(0x2c656215,*(undefined4 *)(param_1 + 3000),iVar2 + -1,
                                  iVar18 - (uint)(iVar2 == 0),iVar2,iVar18);
        }
      }
      *(int *)(param_1 + 0xc64) = iVar2;
      if (iVar2 == 0) {
        return 0x1b;
      }
    }
  }
  iVar2 = func_0x0c4758a8(*(undefined1 *)(param_1 + 0xbac),*(undefined1 *)(param_1 + 0xbad),iVar30);
  uVar24 = 0x2c656166;
  if (iVar2 != 0) {
    uVar24 = 0x2c65c5cf;
  }
  uStack_c4 = 0;
  iStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0x100000;
  func_0x0c13c6e0(param_1 + 0x824);
  iVar2 = func_0x0c13c7d0(&uStack_c4,0x2c68410e,uStack_c8);
  if (iVar2 != 0) goto LAB_0c1319ec;
  iVar2 = *(int *)(param_1 + 0x5cc);
  iVar18 = *(int *)(param_1 + 0xbf4);
  if (iVar2 != 0) {
    iVar18 = iVar2;
  }
  iVar22 = *(int *)(param_1 + 0xbf8);
  if (iVar2 != 0) {
    iVar22 = 0;
  }
  if ((*(byte *)(iVar30 + 0x208) & 9) == 1) {
    iVar2 = func_0x0c1332cc(*(undefined4 *)(param_1 + 0xbd8));
    if (iVar2 != 0) {
      if (((*(int *)(iVar30 + 0x60) == *(int *)(iVar30 + 0x5c)) ||
          (iVar22 = func_0x0c13752c(iVar2,5,*(int *)(iVar30 + 0x5c),0), iVar22 == 0)) &&
         ((iVar22 = func_0x0c13752c(iVar2,9,0), iVar22 == 0 &&
          (((iVar22 = free_incoming_data(0x2c624630,*(undefined4 *)(param_1 + 0xbdc)), iVar22 == 0
            || ((iVar22 = func_0x0c13752c(iVar2,2,0,0), iVar22 == 0 &&
                (iVar22 = func_0x0c13752c(iVar2,3,0,0), iVar22 == 0)))) &&
           (iVar22 = func_0x0c1370b8(iVar2,0,&pcStack_88,2), iVar22 == 0)))))) {
        func_0x0c1332b0(iVar2);
        pcVar4 = pcStack_88;
        pcVar9 = *(char **)(param_1 + 0x5cc);
        if (*(char **)(param_1 + 0x5cc) == (char *)0x0) {
          pcVar9 = pcStack_88;
        }
        iVar2 = func_0x0c13c7b0(&uStack_c4,pcVar9);
        (*pcRam200a19cc)(pcVar4);
        if (iVar2 != 0) goto LAB_0c1319ec;
        iVar2 = free_incoming_data(0x2c656fd1,*(undefined4 *)(param_1 + 0xbdc));
        if (((iVar2 != 0) && ((int)((uint)*(byte *)(param_1 + 0x66d) << 0x19) < 0)) &&
           ((iVar2 = func_0x0c06683a(iVar18,0x2c656257), iVar2 == 0 ||
            (((*(byte *)(iVar2 + 6) != 0 && (*(char *)(iVar2 + 7) == '\0')) &&
             ((uVar17 = *(byte *)(*(byte *)(iVar2 + 6) + 0x2c655548) - 0x41 & 0xff, 8 < uVar17 ||
              (-1 < (int)((0x109U >> uVar17) << 0x1f))))))))) {
          uVar10 = 0x2c65625e;
          goto LAB_0c131fca;
        }
        goto LAB_0c131fda;
      }
      func_0x0c1332b0(iVar2);
    }
    iVar2 = 0x1b;
LAB_0c1319ec:
    func_0x0c13bf3c(&uStack_c4);
    return iVar2;
  }
  iVar2 = func_0x0c13c7b0(&uStack_c4,iVar18);
  if (iVar2 != 0) goto LAB_0c1319ec;
  if (iVar22 != 0) {
    uVar10 = 0x2c65b4ea;
LAB_0c131fca:
    iVar2 = func_0x0c13c7d0(&uStack_c4,uVar10);
    if (iVar2 != 0) goto LAB_0c1319ec;
  }
LAB_0c131fda:
  uVar17 = *(byte *)(iVar30 + 0x209) & 1;
  if ((*(byte *)(iVar30 + 0x209) & 1) != 0) {
    iVar2 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c656267,8);
    if (iVar2 == 0) {
      uVar17 = func_0x0c137094(0x2c656270,*(undefined4 *)(iVar30 + 0x74),
                               *(undefined4 *)(iVar30 + 0x2d4));
      if (uVar17 == 0) {
        func_0x0c13bf3c(&uStack_c4);
        return 0x1b;
      }
    }
    else {
      uVar17 = 0;
    }
  }
  iVar18 = 0x2c62996e;
  iVar2 = *(int *)(param_1 + 0xc54);
  iVar22 = *(int *)(param_1 + 0xc6c);
  if (iVar2 == 0) {
    iVar2 = 0x2c62996e;
  }
  iVar11 = *(int *)(param_1 + 0xc60);
  if (iVar22 == 0) {
    iVar22 = 0x2c62996e;
  }
  if (iVar11 == 0) {
    iVar11 = 0x2c62996e;
  }
  if (((int)((uint)*(byte *)(param_1 + 0xc8d) << 0x1e) < 0) &&
     (iVar18 = *(int *)(param_1 + 0xc64), iVar18 == 0)) {
    iVar18 = 0x2c62996e;
  }
  if ((*(char **)(param_1 + 0x554) == (char *)0x0) || (**(char **)(param_1 + 0x554) == '\0')) {
    iVar23 = 0x2c62996e;
  }
  else {
    iVar23 = *(int *)(param_1 + 0xc58);
    if (iVar23 == 0) {
      iVar23 = 0x2c62996e;
    }
  }
  iVar19 = 0x2c62996e;
  if (iVar3 == 0) {
    iVar3 = 0x2c62996e;
  }
  iVar12 = *(int *)(param_1 + 0xc78);
  if (iVar12 == 0) {
    iVar12 = 0x2c62996e;
  }
  if (((*(char **)(param_1 + 0x4e8) != (char *)0x0) && (**(char **)(param_1 + 0x4e8) != '\0')) &&
     (iVar19 = *(int *)(param_1 + 0xc5c), iVar19 == 0)) {
    iVar19 = 0x2c62996e;
  }
  if (*(int *)(param_1 + 0xc04) == 0) {
    uStack_d8 = 0x2c62996e;
  }
  else {
    uStack_d8 = *(int *)(param_1 + 0xc68);
    if (uStack_d8 == 0) {
      uStack_d8 = 0x2c62996e;
    }
  }
  if (((*(byte *)(iVar30 + 0x208) & 9) == 1) &&
     (iVar7 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c656282,0x10), iVar7 == 0)) {
    iVar7 = FUN_0c12d8a4(param_1,iVar30,0x2c656282,0x10);
    uVar10 = 0x2c62996e;
    if (iVar7 == 0) {
      uVar10 = 0x2c656081;
    }
  }
  else {
    uVar10 = 0x2c62996e;
  }
  uVar28 = 0x2c62996e;
  if (uVar17 != 0) {
    uVar28 = uVar17;
  }
  iVar2 = func_0x0c13c7d0(&uStack_c4,0x2c656293,uVar24,iVar22,iVar2,iVar11,iVar18,iVar23,iVar3,
                          iVar12,iVar19,uStack_d8,uVar10,uVar5,uVar28);
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc60));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xc60) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xc54));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xc54) = 0;
  (*pcVar1)(uVar17);
  if (iVar2 != 0) goto LAB_0c1319ec;
  iVar2 = *(int *)(iVar30 + 0x230);
  if (((-1 < *(int *)(iVar2 + 0x4c) << 0x1f) && (*(char *)(iVar30 + 0x2df) != '\x14')) &&
     (*(char *)(param_1 + 0xbac) == '\x03')) {
    func_0x0c13bf3c(&uStack_c4);
    return 1;
  }
  iStack_dc = *(int *)(param_1 + 0x4d4);
  if ((iStack_dc != 0) &&
     (iVar3 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c6562b6,6), iVar3 != 0)) {
    iStack_dc = 0;
  }
  if ((*(int *)(param_1 + 0x670) == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0xc8d) << 0x19))) {
LAB_0c132228:
    if (iStack_dc != 0) {
LAB_0c132e16:
      iVar3 = func_0x0c13bfb4(&uStack_c4,0x2c6562ee,8);
      if (iVar3 != 0) goto LAB_0c1326e2;
      uVar24 = 0x2c62996e;
LAB_0c132376:
      iVar3 = func_0x0c13c7d0(&uStack_c4,0x2c77db45,uVar24,iStack_dc);
LAB_0c132384:
      if (iVar3 != 0) goto LAB_0c1326e2;
LAB_0c13238a:
      iVar3 = func_0x0c13bfb4(&uStack_c4,0x2c77f9e2,2);
      goto LAB_0c1326dc;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc70);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar30 + 0x5c);
    }
    if (((*(int *)(iVar2 + 0x44) << 0x1e < 0) ||
        (iVar2 = free_incoming_data(0x2c655f98,iVar3), iVar2 != 0)) ||
       (iVar2 = func_0x0c434c78(iVar3,0x2c654aac), iVar2 == 0)) {
      bVar32 = true;
    }
    else {
      iVar2 = func_0x0c434c78(iVar3,0x2c654ab6);
      bVar32 = iVar2 == 0;
    }
    func_0x0c45c87c(param_1,2);
    uVar24 = *(undefined4 *)(param_1 + 0xbf4);
    iVar18 = *(int *)(param_1 + 0x670);
    iVar2 = func_0x0c123fb0(iVar3);
    if (iVar18 == 0) {
      piVar26 = (int *)0x0;
    }
    else {
      piVar26 = *(int **)(iVar18 + iVar2 * 4);
      if (piVar26 != (int *)0x0) {
        func_0x0c1240a0(iVar18);
        iVar22 = func_0x0c12c2be(iVar3);
        piVar26 = (int *)0x0;
        piVar25 = *(int **)(iVar18 + iVar2 * 4);
        uStack_d8 = 0;
        for (; piVar25 != (int *)0x0; piVar25 = (int *)*piVar25) {
          if ((*(char *)((int)piVar25 + 0x2d) == '\0') || (bVar32)) {
            if (piVar25[5] != 0) {
              if ((*(char *)(piVar25 + 0xb) != '\0') && (iVar22 == 0)) {
                iVar2 = func_0x0c123f68(piVar25[5],iVar3);
                if (iVar2 != 0) goto LAB_0c1323de;
                if (*(char *)(piVar25 + 0xb) != '\0') goto LAB_0c132490;
              }
              iVar2 = free_incoming_data(iVar3,piVar25[5]);
              if (iVar2 == 0) goto LAB_0c132490;
            }
LAB_0c1323de:
            iVar2 = piVar25[4];
            if ((iVar2 == 0) || (uVar5 = func_0x0c434888(iVar2), uVar5 == 1)) {
LAB_0c1323e8:
              piVar29 = (int *)(*pcRam200a19c8)(0x38,1);
              if (piVar29 == (int *)0x0) goto LAB_0c132568;
              if (piVar25[8] != 0) {
                iVar2 = (*pcRam200a1a04)();
                piVar29[8] = iVar2;
                if (iVar2 != 0) goto LAB_0c132402;
LAB_0c132562:
                func_0x0c123f24(piVar29);
                goto LAB_0c132568;
              }
LAB_0c132402:
              if (piVar25[5] != 0) {
                iVar2 = (*pcRam200a1a04)();
                piVar29[5] = iVar2;
                if (iVar2 == 0) goto LAB_0c132562;
              }
              if (piVar25[3] != 0) {
                iVar2 = (*pcRam200a1a04)();
                piVar29[3] = iVar2;
                if (iVar2 == 0) goto LAB_0c132562;
              }
              if (piVar25[4] != 0) {
                iVar2 = (*pcRam200a1a04)();
                piVar29[4] = iVar2;
                if (iVar2 == 0) goto LAB_0c132562;
              }
              if (piVar25[1] != 0) {
                iVar2 = (*pcRam200a1a04)();
                piVar29[1] = iVar2;
                if (iVar2 == 0) goto LAB_0c132562;
              }
              if (piVar25[2] != 0) {
                iVar2 = (*pcRam200a1a04)();
                piVar29[2] = iVar2;
                if (iVar2 == 0) goto LAB_0c132562;
              }
              if (piVar25[10] != 0) {
                iVar2 = (*pcRam200a1a04)();
                piVar29[10] = iVar2;
                if (iVar2 == 0) goto LAB_0c132562;
              }
              if (piVar25[9] != 0) {
                iVar2 = (*pcRam200a1a04)();
                piVar29[9] = iVar2;
                if (iVar2 == 0) goto LAB_0c132562;
              }
              iVar2 = piVar25[7];
              piVar29[6] = piVar25[6];
              piVar29[7] = iVar2;
              *(undefined1 *)(piVar29 + 0xb) = *(undefined1 *)(piVar25 + 0xb);
              *(undefined1 *)((int)piVar29 + 0x2d) = *(undefined1 *)((int)piVar25 + 0x2d);
              *(undefined1 *)((int)piVar29 + 0x2e) = *(undefined1 *)((int)piVar25 + 0x2e);
              *(undefined1 *)((int)piVar29 + 0x2f) = *(undefined1 *)((int)piVar25 + 0x2f);
              iVar2 = piVar25[0xc];
              *piVar29 = (int)piVar26;
              piVar29[0xc] = iVar2;
              uStack_d8 = uStack_d8 + 1;
              piVar26 = piVar29;
              if (0x95 < uStack_d8) {
                on_create(param_1,0x2c6562bd,uStack_d8);
                goto LAB_0c132630;
              }
            }
            else {
              pcVar4 = (char *)(*pcRam200a1a04)(uVar24);
              pcStack_88 = pcVar4;
              if (pcVar4 != (char *)0x0) {
                puVar8 = (undefined1 *)func_0x0c0667a4(pcVar4,0x3f);
                if (puVar8 != (undefined1 *)0x0) {
                  *puVar8 = 0;
                }
                iVar18 = func_0x0c434888(pcVar4);
                if (((iVar18 != 0) && (*pcVar4 == '/')) ||
                   (func_0x0c124010(&pcStack_88,0x2c65f041), pcStack_88 != (char *)0x0)) {
                  pcVar4 = pcStack_88;
                  uVar17 = func_0x0c434888(pcStack_88);
                  if ((uVar17 < uVar5) || (iVar2 = func_0x0c066608(iVar2,pcVar4,uVar5), iVar2 != 0))
                  {
                    bVar31 = false;
                  }
                  else if (uVar5 == uVar17) {
                    bVar31 = true;
                  }
                  else {
                    bVar31 = pcVar4[uVar5] == '/';
                  }
                  (*pcRam200a19cc)(pcVar4);
                  if (bVar31) goto LAB_0c1323e8;
                }
              }
            }
          }
LAB_0c132490:
        }
        piVar29 = piVar26;
        if (uStack_d8 != 0) {
LAB_0c132630:
          puVar27 = (undefined4 *)(*pcRam200a19d0)(uStack_d8 * 4);
          piVar26 = piVar29;
          if (puVar27 == (undefined4 *)0x0) {
LAB_0c132568:
            func_0x0c12414a(piVar26);
            piVar26 = (int *)0x0;
          }
          else {
            puVar20 = puVar27 + -1;
            for (; piVar29 != (int *)0x0; piVar29 = (int *)*piVar29) {
              puVar20 = puVar20 + 1;
              *puVar20 = piVar29;
            }
            func_0x0c065434(puVar27,uStack_d8,4,&UNK_0c1a3e95);
            piVar26 = (int *)*puVar27;
            puVar20 = puVar27;
            while (puVar21 = puVar20 + 1, puVar27 + uStack_d8 != puVar21) {
              *(undefined4 *)*puVar20 = *puVar21;
              puVar20 = puVar21;
            }
            *(undefined4 *)(puVar27 + uStack_d8)[-1] = 0;
            (*pcRam200a19cc)(puVar27);
          }
        }
      }
    }
    func_0x0c13471a(param_1,2);
    if (piVar26 == (int *)0x0) goto LAB_0c132228;
    iVar2 = 0;
    piVar25 = piVar26;
    do {
      if (piVar25[2] != 0) {
        if ((iVar2 != 0) || (iVar3 = func_0x0c13bfb4(&uStack_c4,0x2c6562ee,8), iVar3 == 0)) {
          iVar3 = iStack_c0;
          iVar18 = func_0x0c434888(piVar25[1]);
          iVar22 = func_0x0c434888(piVar25[2]);
          if (0x1ffd < (uint)(iVar22 + iVar3 + 1 + iVar18)) {
            on_create(param_1,0x2c6562f7,piVar25[1]);
            bVar32 = true;
            iVar3 = 0;
            goto LAB_0c132352;
          }
          uVar24 = 0x2c6560a0;
          if (iVar2 == 0) {
            uVar24 = 0x2c62996e;
          }
          iVar3 = func_0x0c13c7d0(&uStack_c4,0x2c656335,uVar24,piVar25[1],piVar25[2]);
          if (iVar3 == 0) {
            iVar2 = iVar2 + 1;
            goto LAB_0c1326ca;
          }
        }
        bVar32 = false;
        goto LAB_0c132352;
      }
LAB_0c1326ca:
      piVar25 = (int *)*piVar25;
    } while (piVar25 != (int *)0x0);
    bVar32 = false;
    iVar3 = 0;
LAB_0c132352:
    func_0x0c12414a(piVar26);
    if (iStack_dc != 0) {
      if (iVar3 != 0) goto LAB_0c1326e2;
      if (!bVar32) {
        if (iVar2 == 0) goto LAB_0c132e16;
        uVar24 = 0x2c6560a0;
        goto LAB_0c132376;
      }
      if (iVar2 == 0) goto LAB_0c132230;
      goto LAB_0c13238a;
    }
    if (iVar2 != 0) goto LAB_0c132384;
LAB_0c1326dc:
    if (iVar3 != 0) goto LAB_0c1326e2;
  }
LAB_0c132230:
  if (*(char *)(param_1 + 0x3c0) != '\0') {
    pcStack_88 = *(char **)(param_1 + 0x3b8);
    uStack_84 = *(undefined4 *)(param_1 + 0x3bc);
    iVar2 = func_0x0c06e72c(&pcStack_88,&uStack_b4);
    if (iVar2 == 0) {
      FUN_0c12f298(param_1,0x2c65633d);
    }
    else {
      uVar5 = *(byte *)(param_1 + 0x3c0) - 1 & 0xff;
      if (uVar5 < 3) {
        uVar24 = *(undefined4 *)(uVar5 * 4 + 0x2c656610);
        iVar2 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),uVar24,
                                *(undefined1 *)(uVar5 + 0x2c65661c));
        if (iVar2 == 0) {
          if (iStack_9c == 0) {
            iStack_9c = 6;
          }
          else {
            iStack_9c = iStack_9c + -1;
          }
          func_0x0c13665c(&pcStack_88,0x50,0x2c65634f,uVar24,
                          *(undefined4 *)(iStack_9c * 4 + 0x2c656668),uStack_a8,
                          *(undefined4 *)(iStack_a4 * 4 + 0x2c656638),iStack_a0 + 0x76c,uStack_ac,
                          uStack_b0,uStack_b4);
          iVar3 = func_0x0c13c7b0(&uStack_c4,&pcStack_88);
          if (iVar3 != 0) goto LAB_0c1326e2;
        }
        goto LAB_0c132768;
      }
    }
    iVar3 = 0x2b;
    goto LAB_0c1326e2;
  }
LAB_0c132768:
  iVar3 = FUN_0c12efac(param_1,0,&uStack_c4);
  if (iVar3 != 0) goto LAB_0c1326e2;
  *(undefined4 *)(iVar14 + 0x10) = 0;
  if ((uVar15 == 0) || (uVar15 == 5)) {
    *(undefined4 *)(param_1 + 0x690) = 0;
    *(undefined4 *)(param_1 + 0x694) = 0;
    *(uint *)(param_1 + 0x6b4) = *(uint *)(param_1 + 0x6b4) | 0x20;
  }
  piVar26 = *(int **)(param_1 + 0x124);
  if (uVar15 < 4) {
    if (uVar15 < 2) {
      if (uVar15 != 1) goto LAB_0c1327b2;
      if ((int)((uint)*(byte *)(iVar30 + 0x20a) << 0x1f) < 0) {
        iVar3 = 0;
        iVar2 = iVar3;
      }
      else {
        iVar2 = *(int *)(param_1 + 0xbc8);
        iVar3 = *(int *)(param_1 + 0xbcc);
      }
      piVar26[2] = iVar2;
      piVar26[3] = iVar3;
      if (((((iVar3 != -1 || iVar2 != -1) && (-1 < *(char *)(param_1 + 0x12d))) &&
           (((int)((uint)*(byte *)(iVar30 + 0x20a) << 0x1f) < 0 ||
            (iVar18 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c656378,0xe), iVar18 == 0)
            ))) && (iVar3 = func_0x0c13c7d0(&uStack_c4,0x2c656387,iVar2,iVar3), iVar3 != 0)) ||
         ((iVar2 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c655648,0xc), iVar2 == 0 &&
          (iVar3 = func_0x0c13bfb4(&uStack_c4,0x2c6563eb,0x31), iVar3 != 0)))) goto LAB_0c1326e2;
      iVar2 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c655a29,6);
      if (iVar2 == 0) {
        uVar15 = 0x100001;
        if (piVar26[3] == 0 && (uint)(0x100000 < (uint)piVar26[2]) <= (uint)piVar26[3]) {
          *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) & 0x7f;
        }
        else {
          uVar33 = FUN_0c12ef10(param_1,iVar30,&uStack_c4);
          uVar15 = (uint)((ulonglong)uVar33 >> 0x20);
          iVar3 = (int)uVar33;
          if (iVar3 != 0) goto LAB_0c1326e2;
        }
      }
      else {
        uVar33 = FUN_0c12eea2(iVar2,0x2c6244e2,7,0x2c654d7a,0xc);
        uVar15 = (uint)((ulonglong)uVar33 >> 0x20);
        *(byte *)(param_1 + 0xc8c) =
             *(byte *)(param_1 + 0xc8c) & 0x7f | (byte)(((uint)uVar33 & 1) << 7);
      }
      if (*(int *)(param_1 + 0x160) == 0) {
        iVar3 = func_0x0c13bfb4(&uStack_c4,0x2c77f9e2,2);
        if (iVar3 != 0) goto LAB_0c1326e2;
        if ((*(char *)(param_1 + 0x12d) < '\0') &&
           ((int)((uint)*(byte *)(iVar30 + 0x20a) << 0x1f) < 0)) {
          uVar10 = 5;
          uVar24 = 0x2c6563c9;
          goto LAB_0c132d78;
        }
        if (*(int *)(param_1 + 0xbc8) != 0 || *(int *)(param_1 + 0xbcc) != 0) {
          uVar17 = piVar26[3];
          uVar5 = piVar26[2] | uVar17;
          uVar15 = piVar26[2];
          if (uVar5 == 0) {
            uVar17 = 0xffffffff;
            uVar15 = uVar17;
          }
          func_0x0c13bf12(param_1,uVar5,uVar15,uVar17);
          uVar15 = *(byte *)(iVar30 + 0x20a) & 1;
          if ((*(byte *)(iVar30 + 0x20a) & 1) == 0) {
            piVar26[4] = (int)(piVar26 + 4);
            uVar5 = uVar15;
            goto LAB_0c132c5e;
          }
        }
LAB_0c132d88:
        uVar15 = 0;
        uVar5 = uVar15;
      }
      else {
        if (((*(char *)(iVar30 + 0x2df) == '\x14') || (*(char *)(param_1 + 0xc8c) < '\0')) ||
           (uVar15 = piVar26[2], (int)(uint)(uVar15 < 0x10000) <= piVar26[3])) {
          piVar26[4] = *(int *)(param_1 + 0x160);
          *(undefined1 *)(piVar26 + 0x68) = 2;
          *(undefined **)(param_1 + 0xbd0) = &UNK_0c1ab89d;
          *(int *)(param_1 + 0xbd4) = param_1;
          func_0x0c13bf12(param_1,uVar15,piVar26[2],piVar26[3]);
          uVar10 = 2;
          uVar24 = 0x2c77f9e2;
LAB_0c132d78:
          iVar3 = func_0x0c13bfb4(&uStack_c4,uVar24,uVar10);
          if (iVar3 != 0) goto LAB_0c1326e2;
          goto LAB_0c132d88;
        }
        iVar3 = func_0x0c13bfb4(&uStack_c4,0x2c77f9e2,2);
        if (iVar3 != 0) goto LAB_0c1326e2;
        if (*(char *)(param_1 + 0x12d) < '\0') {
          uVar5 = piVar26[2];
          iVar2 = piVar26[3];
          if (uVar5 != 0 || iVar2 != 0) {
            func_0x0c13665c(&pcStack_88,0x10,0x2c5dcad8,uVar5);
            iVar3 = func_0x0c13c7b0(&uStack_c4,&pcStack_88);
            if (iVar3 != 0) goto LAB_0c1326e2;
            uVar17 = piVar26[2];
            iVar2 = piVar26[3];
            uVar15 = func_0x0c434888(&pcStack_88);
            iVar3 = func_0x0c13bfb4(&uStack_c4,*(undefined4 *)(param_1 + 0x160),piVar26[2]);
            if ((iVar3 != 0) || (iVar3 = func_0x0c13bfb4(&uStack_c4,0x2c77f9e2,2), iVar3 != 0))
            goto LAB_0c1326e2;
            uVar28 = uVar15 + uVar17;
            uVar5 = uVar28 + 2;
            iVar2 = iVar2 + (uint)CARRY4(uVar15,uVar17) + (uint)(0xfffffffd < uVar28);
          }
          uVar33 = func_0x0c13bfb4(&uStack_c4,0x2c6563c9,5);
          uVar15 = uVar5 + 5;
          uVar5 = iVar2 + (uint)(0xfffffffa < uVar5);
        }
        else {
          uVar33 = func_0x0c13bfb4(&uStack_c4,*(undefined4 *)(param_1 + 0x160),piVar26[2]);
          uVar15 = piVar26[2];
          uVar5 = piVar26[3];
        }
        iVar3 = (int)uVar33;
        if (iVar3 != 0) goto LAB_0c1326e2;
        func_0x0c13bf12(param_1,(int)((ulonglong)uVar33 >> 0x20),piVar26[2],piVar26[3]);
      }
LAB_0c132c5e:
      iVar3 = func_0x0c451c58(&uStack_c4,param_1,param_1 + 0xcb0);
      if (iVar3 == 0) {
        iVar2 = -(uint)(piVar26[4] == 0);
        goto LAB_0c13293c;
      }
      uVar24 = 0x2c65641d;
      goto LAB_0c132866;
    }
    if ((int)((uint)*(byte *)(iVar30 + 0x20a) << 0x1f) < 0) {
      iVar3 = func_0x0c13bfb4(&uStack_c4,0x2c6563b9,0x15);
      if (iVar3 != 0) goto LAB_0c1326e2;
      uVar15 = 0;
      uVar5 = 0;
      iVar3 = func_0x0c451c58(&uStack_c4,param_1,param_1 + 0xcb0,0,0,0);
      if (iVar3 == 0) goto LAB_0c132938;
    }
    else {
      iVar3 = piVar26[2];
      iVar2 = piVar26[3];
      *(int *)(param_1 + 0xbc8) = iVar3;
      *(int *)(param_1 + 0xbcc) = iVar2;
      if ((((iVar2 != -1 || iVar3 != -1) && (-1 < *(char *)(param_1 + 0x12d))) &&
          (((int)((uint)*(byte *)(iVar30 + 0x20a) << 0x1f) < 0 ||
           (iVar18 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c656378,0xe), iVar18 == 0))
          )) && (iVar3 = func_0x0c13c7d0(&uStack_c4,0x2c656387,iVar3,iVar2), iVar3 != 0))
      goto LAB_0c1326e2;
      for (puVar27 = *(undefined4 **)(*piVar26 + 0x2c); puVar27 != (undefined4 *)0x0;
          puVar27 = (undefined4 *)puVar27[1]) {
        iVar3 = func_0x0c13c7d0(&uStack_c4,0x2c63ffd7,*puVar27);
        if (iVar3 != 0) goto LAB_0c1326e2;
      }
      iVar2 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c655a29,6);
      if (iVar2 == 0) {
        uVar15 = piVar26[3];
        if (uVar15 == 0 && (0x100000U < (uint)piVar26[2]) <= uVar15) {
          bVar13 = *(byte *)(param_1 + 0xc8c) & 0x7f;
          goto LAB_0c132a44;
        }
        iVar3 = FUN_0c12ef10(param_1,iVar30,&uStack_c4,uVar15 - (0x100000U >= (uint)piVar26[2]));
        if (iVar3 != 0) goto LAB_0c1326e2;
      }
      else {
        uVar15 = FUN_0c12eea2(iVar2,0x2c6244e2,7,0x2c654d7a,0xc);
        bVar13 = *(byte *)(param_1 + 0xc8c) & 0x7f | (byte)((uVar15 & 1) << 7);
LAB_0c132a44:
        *(byte *)(param_1 + 0xc8c) = bVar13;
      }
      uVar33 = func_0x0c13bfb4(&uStack_c4,0x2c77f9e2,2);
      iVar3 = (int)uVar33;
      if (iVar3 != 0) goto LAB_0c1326e2;
      func_0x0c13bf12(param_1,(int)((ulonglong)uVar33 >> 0x20),piVar26[2],piVar26[3]);
      *(undefined **)(param_1 + 0xbd0) = &UNK_0c1adf25;
      *(int *)(param_1 + 0xbd4) = *piVar26;
      *(undefined1 *)(piVar26 + 0x68) = 2;
      uVar15 = 0;
      uVar5 = 0;
      iVar3 = func_0x0c451c58(&uStack_c4,param_1,param_1 + 0xcb0,0,0,0);
      if (iVar3 == 0) goto LAB_0c132b0e;
    }
    uVar24 = 0x2c6563cf;
  }
  else {
    if (uVar15 == 4) {
      if ((int)((uint)*(byte *)(iVar30 + 0x20a) << 0x1f) < 0) {
        iVar3 = 0;
        iVar2 = iVar3;
      }
      else {
        iVar2 = *(int *)(param_1 + 0xbc8);
        iVar3 = *(int *)(param_1 + 0xbcc);
      }
      piVar26[2] = iVar2;
      piVar26[3] = iVar3;
      if (iVar3 == -1 && iVar2 == -1) {
LAB_0c132814:
        iVar3 = FUN_0c12ef10(param_1,iVar30,&uStack_c4);
        if (iVar3 != 0) goto LAB_0c1326e2;
      }
      else {
        if ((-1 < *(char *)(param_1 + 0x12d)) &&
           ((((int)((uint)*(byte *)(iVar30 + 0x20a) << 0x1f) < 0 ||
             (iVar18 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c656378,0xe), iVar18 == 0
             )) && (iVar3 = func_0x0c13c7d0(&uStack_c4,0x2c656387,iVar2,iVar3), iVar3 != 0))))
        goto LAB_0c1326e2;
        if (piVar26[2] != 0 || piVar26[3] != 0) goto LAB_0c132814;
      }
      uVar33 = func_0x0c13bfb4(&uStack_c4,0x2c77f9e2,2);
      iVar3 = (int)uVar33;
      if (iVar3 != 0) goto LAB_0c1326e2;
      func_0x0c13bf12(param_1,(int)((ulonglong)uVar33 >> 0x20),piVar26[2],piVar26[3]);
      uVar15 = 0;
      uVar5 = 0;
      iVar3 = func_0x0c451c58(&uStack_c4,param_1,param_1 + 0xcb0,0,0,0);
      if (iVar3 != 0) {
        uVar24 = 0x2c65639e;
        goto LAB_0c132866;
      }
LAB_0c132b0e:
      if (piVar26[2] == 0 && piVar26[3] == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = 0;
      }
LAB_0c13293c:
      func_0x0c4518a0(param_1,0,1,iVar2,uVar15,uVar5);
      iVar2 = *(int *)(iVar14 + 0xc);
      uVar15 = *(uint *)(param_1 + 0x90);
      iVar3 = *(int *)(param_1 + 0x94);
      if (((-1 < iVar2) &&
          (bVar32 = uVar15 < *(uint *)(iVar14 + 8),
          (int)((iVar3 - iVar2) - (uint)bVar32) < 0 ==
          (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar32)))) &&
         (*(char *)(iVar14 + 0x1a0) != '\x01')) {
        *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) | 4;
      }
      iVar2 = 0;
      if (uVar15 != 0 || iVar3 != 0) {
        *(uint *)(param_1 + 0x6a0) = uVar15;
        *(int *)(param_1 + 0x6a4) = iVar3;
        iVar3 = func_0x0c13dcf8(param_1);
        if (iVar3 != 0) {
          iVar2 = 0x2a;
        }
        if (*(int *)(iVar14 + 8) == 0 && *(int *)(iVar14 + 0xc) == 0) {
          on_create(param_1,0x2c65645a,*(undefined4 *)(param_1 + 0x90),
                    *(undefined4 *)(param_1 + 0x94),0,0);
          *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) | 4;
          *(undefined1 *)(param_1 + 0x100) = 0;
          *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfffffffd;
          func_0x0c125140(param_1);
        }
      }
      if (*(char *)(iVar30 + 0x2df) == '\x14') {
        if (*(char *)(param_1 + 0x12d) < '\0') {
          *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) & 0x7f;
          return iVar2;
        }
        return iVar2;
      }
      return iVar2;
    }
LAB_0c1327b2:
    iVar3 = func_0x0c13bfb4(&uStack_c4,0x2c77f9e2,2);
    if (iVar3 != 0) goto LAB_0c1326e2;
    uVar15 = 0;
    uVar5 = 0;
    iVar3 = func_0x0c451c58(&uStack_c4,param_1,param_1 + 0xcb0,0,0,0);
    if (iVar3 == 0) {
LAB_0c132938:
      iVar2 = -1;
      goto LAB_0c13293c;
    }
    uVar24 = 0x2c65643e;
  }
LAB_0c132866:
  FUN_0c12f298(param_1,uVar24);
LAB_0c1326e2:
  func_0x0c13bf3c(&uStack_c4);
  return iVar3;
}


