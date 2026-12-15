// FUN_0c820608 @ 0xc820608  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined1 FUN_0c820608(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 uVar11;
  short sVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  char *pcVar28;
  uint *puVar29;
  int iVar30;
  uint uVar31;
  bool bVar32;
  undefined1 uVar33;
  int iStack_1c8;
  int iStack_1c4;
  uint uStack_1c0;
  uint uStack_1bc;
  int iStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  uint *puStack_1a8;
  uint uStack_19c;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  int iStack_180;
  uint uStack_17c;
  int iStack_178;
  int iStack_174;
  uint uStack_170;
  uint uStack_16c;
  int iStack_168;
  uint uStack_164;
  undefined1 uStack_160;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  int iStack_14c;
  char cStack_148;
  uint uStack_144;
  uint uStack_d0;
  undefined1 uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  int iStack_b0;
  char cStack_ac;
  uint uStack_a8;
  char cStack_84;
  int iStack_80;
  int iStack_7c;
  uint uStack_78;
  uint uStack_74;
  char cStack_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  int iStack_50;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined1 uStack_30;
  
  uStack_190 = 0;
  piStack_18c = (int *)0x0;
  iStack_180 = 0;
  uStack_17c = 0;
  iStack_178 = 0;
  iStack_174 = 0;
  uStack_170 = 0;
  uStack_16c = 0;
  iStack_168 = 0;
  if (param_1 == (int *)0x0) {
    return 3;
  }
  if (*param_1 == 0) {
    return 3;
  }
  if (param_2 == 0) {
    return 3;
  }
  if ((char)param_1[0x20] == '\0') {
    uVar24 = 0;
  }
  else {
    uVar24 = (uint)*(byte *)((int)param_1 + 0x81);
    if (2 < uVar24) {
      return 3;
    }
  }
  iVar4 = FUN_0c8d2b94();
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb048c,0x2ccb1358,0x2cdec9a0,*param_1);
    return 3;
  }
  uVar13 = *(undefined4 *)(iVar4 + 0x8c);
  FUN_0ca4ef40(6,0,0x2ccb04a0,0x2ccb1358,0x2cdec9a0,*param_1,uVar13);
  puVar17 = *(uint **)(iVar4 + 0xc4);
  if (puVar17 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccb04e4,0x2ccb1358,0x2cdec9a0,*param_1,uVar13);
    return 3;
  }
  uStack_19c = *puVar17;
  uVar21 = *(uint *)(iVar4 + 0x9c);
  iVar14 = *(int *)(iVar4 + 0xa0);
  uVar18 = puVar17[0x25];
  uVar22 = uVar21;
  if (iVar14 == 0) {
    if (param_1[6] != 0) {
      return 3;
    }
    if ((char)param_1[0x20] != '\0') {
      return 3;
    }
    uVar18 = 0;
    iStack_1b4 = 0;
    uStack_1c0 = 0;
  }
  else {
    uVar15 = uVar24;
    if (uStack_19c < uVar21) {
      pcVar28 = (char *)(uStack_19c * 0x41 + iVar14);
      uVar25 = uStack_19c;
      if (pcVar28[0x40] == '\0') {
LAB_0c8207b4:
        if (param_1[6] != 0) {
LAB_0c820766:
          uVar21 = 0;
          do {
            iVar14 = iVar14 + uVar21 * 0x41;
            if (*(char *)(iVar14 + 0x40) == '\0') {
              iVar14 = func_0x0c597140(iVar14,param_1[6]);
              if (iVar14 == 0) {
                uVar22 = *(uint *)(iVar4 + 0x9c);
                uVar25 = uVar21;
                if (param_1[6] == 0) break;
                if (uVar22 <= uVar21) {
                  return 3;
                }
                uVar18 = (uint)*(byte *)(param_1 + 0x20);
                if (uVar18 == 0) {
                  uVar15 = (uint)(byte)puVar17[1];
                }
                goto LAB_0c820804;
              }
              uVar22 = *(uint *)(iVar4 + 0x9c);
            }
            uVar21 = uVar21 + 1;
            if (uVar22 <= uVar21) {
              return 3;
            }
            iVar14 = *(int *)(iVar4 + 0xa0);
          } while( true );
        }
      }
      else {
        if ((char)puVar17[0x26] != '\0') {
          if (uVar18 < uVar21) goto LAB_0c8206b2;
LAB_0c8206c8:
          pcVar28 = (char *)(uStack_19c * 0x41 + iVar14);
          if (uVar21 <= uStack_19c) goto LAB_0c82073a;
        }
        uVar18 = 0;
        do {
          uVar25 = uVar18;
          if (*(char *)(iVar14 + 0x40) == '\0') {
            if (uVar21 == uVar22) {
              uVar22 = uVar25;
            }
            if ((*pcVar28 != '\0') && (iVar5 = func_0x0c597140(iVar14,pcVar28), iVar5 == 0)) break;
          }
          uVar18 = uVar25 + 1;
          iVar14 = iVar14 + 0x41;
          uVar25 = uVar22;
        } while (uVar21 != uVar18);
        if (param_1[6] != 0) {
          iVar14 = *(int *)(iVar4 + 0xa0);
          if (iVar14 == 0) {
            return 3;
          }
          uVar21 = *(uint *)(iVar4 + 0x9c);
LAB_0c820760:
          uVar22 = uVar21;
          if (uVar21 == 0) {
            return 3;
          }
          goto LAB_0c820766;
        }
        uVar22 = *(uint *)(iVar4 + 0x9c);
      }
LAB_0c8207bc:
      uVar21 = uVar25;
      uVar18 = (uint)*(byte *)(param_1 + 0x20);
      if (uVar18 == 0) {
LAB_0c8207c8:
        if (uVar21 < uVar22) {
          if ((char)puVar17[0x26] == '\0') {
            iStack_1b4 = 1;
            uVar18 = 0;
            uStack_1c0 = uVar18;
          }
          else {
            uVar18 = 0;
            iStack_1b4 = puVar17[0x25] - uVar21;
            if (iStack_1b4 != 0) {
              iStack_1b4 = 1;
            }
            uStack_1c0 = 0;
          }
        }
        else {
          uVar18 = 0;
          iStack_1b4 = 0;
          uStack_1c0 = 0;
        }
      }
      else {
        if (uVar22 <= uVar21) {
          return 3;
        }
LAB_0c820804:
        iVar14 = *(int *)(iVar4 + 0xa0);
        uVar25 = uVar21;
        if ((iVar14 == 0) || (pcVar28 = (char *)(uVar21 * 0x41 + iVar14), pcVar28[0x40] != '\0')) {
          if ((uVar15 == 2) || (uVar15 != 0)) goto LAB_0c820878;
          if (uVar18 == 0) {
LAB_0c8213a0:
            uStack_19c = uVar21;
            goto LAB_0c8207c8;
          }
LAB_0c8213be:
          if (uVar21 < uVar22) {
            if ((char)puVar17[0x26] == '\0') {
              iStack_1b4 = 1;
              uStack_19c = uVar21;
            }
            else {
              iStack_1b4 = puVar17[0x25] - uVar21;
              uStack_19c = uVar21;
              if (iStack_1b4 != 0) {
                iStack_1b4 = 1;
              }
            }
          }
          else {
            iStack_1b4 = 0;
            uStack_19c = uVar21;
          }
        }
        else {
          uVar18 = 0;
          uVar16 = uVar22;
          do {
            if (*(char *)(iVar14 + 0x40) == '\x02') {
              if (uVar16 == uVar22) {
                uVar16 = uVar18;
              }
              if ((*pcVar28 != '\0') &&
                 (iVar5 = func_0x0c597140(iVar14,pcVar28), uStack_19c = uVar18, iVar5 == 0)) break;
            }
            uVar18 = uVar18 + 1;
            iVar14 = iVar14 + 0x41;
            uStack_19c = uVar16;
          } while (uVar18 < uVar22);
          uVar22 = *(uint *)(iVar4 + 0x9c);
          uVar18 = (uint)*(byte *)(param_1 + 0x20);
          if (uVar15 == 2) {
            uVar25 = uStack_19c;
            if (uVar22 <= uStack_19c) {
              uVar25 = uVar21;
            }
          }
          else if (uVar15 == 0) {
            if (uVar18 != 0) goto LAB_0c8213be;
            if (((uVar22 <= uStack_19c) || (*puVar17 == uVar21)) || (*puVar17 != uStack_19c))
            goto LAB_0c8213a0;
            goto LAB_0c8207c8;
          }
LAB_0c820878:
          uStack_19c = uVar25;
          if (uVar21 < uVar22) {
            if ((char)puVar17[0x26] == '\0') {
              iStack_1b4 = 1;
            }
            else {
              iStack_1b4 = puVar17[0x25] - uVar21;
              if (iStack_1b4 != 0) {
                iStack_1b4 = 1;
              }
            }
          }
          else {
            iStack_1b4 = 0;
          }
          uStack_1c0 = uVar18;
          if (uVar18 == 0) goto LAB_0c8208a2;
        }
        uVar18 = 1;
        uStack_1c0 = (byte)puVar17[1] - uVar24;
        if (uStack_1c0 != 0) {
          uStack_1c0 = 1;
        }
      }
    }
    else {
      if ((char)puVar17[0x26] == '\0') {
        if (uVar21 != 0) {
LAB_0c82073a:
          uVar18 = 0;
          iVar5 = iVar14;
          uVar25 = uVar21;
          do {
            pcVar28 = (char *)(iVar5 + 0x40);
            iVar5 = iVar5 + 0x41;
            if ((*pcVar28 == '\0') && (uVar21 == uVar25)) {
              uVar25 = uVar18;
            }
            uVar18 = uVar18 + 1;
          } while (uVar18 < uVar21);
          if (param_1[6] != 0) goto LAB_0c820760;
          goto LAB_0c8207bc;
        }
      }
      else {
        if (uVar18 < uVar21) {
LAB_0c8206b2:
          uVar25 = uVar18;
          if (*(char *)(uVar18 * 0x41 + iVar14 + 0x40) != '\0') goto LAB_0c8206c8;
          goto LAB_0c8207b4;
        }
        if (uVar21 != 0) goto LAB_0c8206c8;
      }
      if (param_1[6] != 0) {
        return 3;
      }
      if ((char)param_1[0x20] != '\0') {
        return 3;
      }
      uVar21 = 0;
      uVar18 = 0;
      iStack_1b4 = 0;
      uVar22 = 0;
      uStack_1c0 = 0;
    }
  }
LAB_0c8208a2:
  uVar24 = param_1[0x1f];
  if (uVar24 == 0) {
    sVar12 = 0;
  }
  else {
    sVar12 = (short)param_1[0x1e];
    if (sVar12 != 0) {
      sVar12 = 1;
    }
  }
  uStack_1ac = puVar17[3];
  if (*(ushort *)((int)param_1 + 0x3e) != 0) {
    uVar15 = 0;
    iVar14 = param_1[0x10];
    do {
      uVar15 = uVar15 + 1;
      if (*(char *)(iVar14 + 8) != '\0') {
        uStack_1ac = (uint)*(byte *)(iVar14 + 9);
        break;
      }
      iVar14 = iVar14 + 0xc;
    } while (uVar15 != *(ushort *)((int)param_1 + 0x3e));
  }
  if (uVar22 <= uStack_19c) {
    return 3;
  }
  if (puVar17[2] < uStack_1ac) {
    return 3;
  }
  if ((char)param_1[0x16] != '\0') {
    if ((char)param_1[0x1a] != '\0') {
      if (param_1[0x19] == 0) {
        return 3;
      }
      if (param_1[0x1b] == 0) {
        return 3;
      }
    }
    if (param_1[0x18] == 0) {
      return 3;
    }
    if ((short)param_1[0x17] == 0) {
      return 3;
    }
  }
  func_0x0c595e30(&uStack_164,puVar17,0x9c);
  uStack_164 = uStack_19c;
  uStack_158 = uStack_1ac;
  if (iStack_1b4 != 0) {
    uStack_cc = 1;
    uStack_d0 = uVar21;
  }
  if (uVar18 != 0) {
    uStack_160 = *(undefined1 *)((int)param_1 + 0x81);
  }
  if ((*(int *)(iVar4 + 0xb0) == 0) || (*(int *)(iVar4 + 0xac) < 1)) {
    uVar21 = *(uint *)(iVar4 + 0xa4);
    if ((0 < (int)uVar21) && (*(int *)(iVar4 + 0xa8) != 0)) {
      if (*(char *)((int)param_1 + 0x49) == '\0') {
        if ((char)param_1[0x1c] != '\0') goto LAB_0c821a10;
      }
      else {
        if (sVar12 == 0) {
          uVar22 = puVar17[0x23];
          uVar24 = puVar17[0x24];
        }
        else {
          uVar22 = (uint)*(ushort *)(param_1 + 0x1e);
        }
        uVar18 = (uint)*(byte *)((int)param_1 + 0x4a);
        if (uVar22 + uVar21 <= uVar18) {
          return 3;
        }
        if ((char)param_1[0x1c] == '\0') {
          if (uVar18 < uVar21) {
            uStack_144 = *(uint *)(*(int *)(iVar4 + 0xa8) + uVar18 * 4);
          }
          else {
            uStack_144 = *(uint *)(uVar24 + (uVar18 - uVar21) * 4);
          }
        }
        else {
LAB_0c821a10:
          uStack_144 = param_1[0x1d];
        }
        cStack_148 = '\x01';
      }
    }
  }
  else if (((*puVar17 != uStack_19c) || (*(char *)((int)param_1 + 0x49) != '\0')) ||
          ((char)param_1[0x1c] != '\0')) {
    iVar5 = param_1[0x1d];
    iVar14 = FUN_0c8d403c(*param_1,&uStack_164,*(char *)((int)param_1 + 0x49),
                          *(undefined1 *)((int)param_1 + 0x4a),(char)param_1[0x1c],iVar5);
    if (iVar14 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb0508,0x2ccb1358,0x2cdec9a0,iVar5,uVar13);
    }
  }
  uVar24 = uStack_150;
  uVar21 = puVar17[5];
  if ((puVar17[8] == uStack_144) && (cStack_148 == (char)puVar17[7])) {
    if ((uStack_150 == uVar21) && (uStack_154 == puVar17[4])) {
      iStack_1c8 = iStack_14c - puVar17[6];
      if (iStack_1c8 != 0) {
        iStack_1c8 = 1;
      }
      bVar3 = false;
    }
    else {
      bVar3 = false;
      iStack_1c8 = 1;
    }
  }
  else {
    bVar3 = true;
    iStack_1c8 = 1;
  }
  if ((char)param_1[1] != '\0') {
    iVar14 = FUN_0c8d2c68(*param_1);
    if (iVar14 != 0) {
      FUN_0ca4ef40(3,0,0x2ccb0548,0x2ccb1358,0x2cdec9a0,*param_1);
      return 3;
    }
    FUN_0c8249f0();
    uStack_190 = CONCAT31(uStack_190._1_3_,7);
    FUN_0c8f7474(0x20001,&uStack_190,1);
    FUN_0ca4ef40(6,0,0x2ccb056c,0x2ccb1358,0x2cdec9a0,*param_1);
    puVar17 = *(uint **)(iVar4 + 0xc4);
    if (puVar17 == (uint *)0x0) {
      return 4;
    }
  }
  func_0x0c596e18(0x201154c0,0,0x6c);
  FUN_0ca46938(0x201154c0,0x40,0x2cbe8de4,*param_1);
  if (puVar17[0xd] == 0) {
    uStack_1b0 = puVar17[0xb];
    if (uStack_1b0 != 0) {
      uStack_1b0 = 1;
    }
  }
  else {
    uStack_1b0 = 1;
  }
  uVar22 = puVar17[0xf];
  uVar18 = (uint)*(byte *)((int)param_1 + 0x3d);
  uVar15 = (uint)*(byte *)(param_1 + 0xf);
  FUN_0ca4ef40(6,0,0x2ccb0594,0x2ccb1358,0x2cdec9a0,uVar15,uVar18);
  if (((char)param_1[0xf] == '\0') || (*(char *)((int)param_1 + 0x3d) == '\0')) {
    if (*(char *)((int)param_1 + 0x4b) == '\0') {
      iVar14 = param_1[10];
      if ((iVar14 == 0) || ((short)param_1[9] == 0)) goto LAB_0c82111e;
      uVar15 = (uint)*(ushort *)(param_1 + 0xb);
      iVar5 = param_1[0xc];
      if (uVar15 == 0) {
        uVar11 = 0;
        uStack_1bc = 0;
        uVar33 = 0;
      }
      else {
        puVar29 = (uint *)(iVar14 + -4);
        uVar25 = 0;
        puVar23 = puVar29;
        do {
          puVar23 = puVar23 + 1;
          uVar18 = *puVar23;
          uVar6 = uVar25 + 1;
          uVar16 = uVar25;
          FUN_0ca4ef40(6,0,0x2ccb05fc,0x2ccb1358,0x2cdec974,uVar25,uVar18);
          uVar25 = uVar6;
        } while (uVar15 != uVar6);
        uStack_c8 = 0;
        iStack_c4 = 0;
        iVar26 = FUN_0c820340(&uStack_c8);
        if (iVar26 < 0) {
          FUN_0ca4ef40(3,0,0x2ccb06a8,0x2ccb1358,0x2cdec958,uVar16,uVar18);
LAB_0c821d08:
          uVar11 = 0;
          uStack_1bc = 0;
          uVar33 = 2;
        }
        else {
          uStack_1bc = 0;
          piVar10 = (int *)(iVar5 + -4);
          uVar25 = 0;
          do {
            piVar10 = piVar10 + 1;
            uVar25 = uVar25 + *piVar10;
            uVar18 = uStack_c8;
            iVar5 = iStack_c4;
            if ((uint)-iStack_c4 < (uint)(uStack_c8 <= uVar25)) {
              FUN_0ca4ef40(6,0,0x2ccb06c8,0x2ccb1358,0x2cdec958,uVar16,uStack_c8,iStack_c4,uVar25);
              if (uStack_1bc != 0) goto LAB_0c821086;
              goto LAB_0c821d08;
            }
            uStack_1bc = uStack_1bc + 1;
          } while (uVar15 != uStack_1bc);
          FUN_0ca4ef40(6,0,0x2ccb06c8,0x2ccb1358,0x2cdec958,uVar16,uStack_c8,iStack_c4,uVar25);
LAB_0c821086:
          uVar33 = uStack_1bc < uVar15;
          uVar15 = uStack_1bc;
          FUN_0ca4ef40(6,0,0x2ccb0684,0x2ccb1358,0x2cdec974,uStack_1bc,uVar18,iVar5,uVar25);
          uRam20115500 = 0;
          uRam20115504 = uStack_1bc;
          iRam20115508 = ps_record_2(uStack_1bc,4);
          if (iRam20115508 == 0) {
            func_0x0c596e18(0x201154c0,0,0x6c);
            FUN_0ca4ef40(3,0,0x2ccb06f8,0x2ccb1358,0x2cdec974,uVar15);
            return 4;
          }
          puVar23 = puVar29;
          do {
            puVar1 = puVar23 + 1;
            iVar5 = func_0x0c5975d8(*puVar1);
            iVar26 = ps_record_2(iVar5 + 1);
            if (iVar26 == 0) {
              func_0x0c596e18(0x201154c0,0,0x6c);
              FUN_0ca4ef40(3,0,0x2ccb0718,0x2ccb1358,0x2cdec974);
              return 4;
            }
            FUN_0ca46938(iVar26,iVar5 + 1,0x2cbe8de4,*puVar1);
            *(int *)((int)puVar23 + iRam20115508 + (4 - iVar14)) = iVar26;
            puVar23 = puVar1;
          } while (puVar29 + uStack_1bc != puVar1);
          uVar11 = (undefined1)uStack_1bc;
        }
      }
      *(undefined1 *)(param_2 + 6) = uVar11;
      *(undefined1 *)(param_2 + 5) = 1;
    }
    else {
      if (*(char *)(iVar4 + 0x93) == '\0') {
        if (*(char *)(iVar4 + 0x9a) != '\0') {
          uRam20115515 = 1;
        }
      }
      else {
        uRam20115514 = 1;
      }
      if ((short)param_1[0x13] == 0) {
        bVar32 = false;
LAB_0c820eca:
        iVar14 = iRam20115528;
        if (uRam20115518 != 0) {
          iVar5 = 0;
          uVar15 = 0;
          do {
            while( true ) {
              if (*(int *)(iVar14 + iVar5) != 0) {
                func_0x0c596b38();
                *(undefined4 *)(iRam20115528 + iVar5) = 0;
                iVar14 = iRam20115528;
              }
              iVar26 = iVar14 + iVar5;
              if (*(int *)(iVar26 + 4) != 0) {
                func_0x0c596b38();
                *(undefined4 *)(iRam20115528 + iVar5 + 4) = 0;
                iVar26 = iRam20115528 + iVar5;
                iVar14 = iRam20115528;
              }
              if (*(int *)(iVar26 + 8) == 0) break;
              func_0x0c596b38();
              uVar15 = uVar15 + 1;
              *(undefined4 *)(iRam20115528 + iVar5 + 8) = 0;
              iVar5 = iVar5 + 0x14;
              iVar14 = iRam20115528;
              if (uRam20115518 <= uVar15) goto LAB_0c820f38;
            }
            uVar15 = uVar15 + 1;
            iVar5 = iVar5 + 0x14;
          } while (uVar15 < uRam20115518);
        }
LAB_0c820f38:
        if (iVar14 != 0) {
          func_0x0c596b38(iVar14);
          iRam20115528 = 0;
        }
        uRam20115518 = 0;
        uRam20115500 = 0;
        if (bVar32) {
          uRam20115500 = 0;
          uRam20115518 = 0;
          return 4;
        }
LAB_0c82111e:
        uStack_1bc = 0;
        uVar33 = 0;
      }
      else {
        iVar14 = FUN_0c8d2b94(*param_1);
        if (*(char *)(iVar14 + 0x93) == '\0') {
          if (*(char *)(iVar14 + 0x9a) != '\0') {
            uRam20115515 = 1;
          }
        }
        else {
          uRam20115514 = 1;
        }
        uRam20115518 = 0;
        if ((short)param_1[0x13] == 0) {
          iStack_1c4 = 0;
          uStack_1bc = 0;
        }
        else {
          uVar16 = 0;
          uStack_1bc = 0;
          iStack_1c4 = 0;
          uVar25 = uVar18;
          do {
            iVar26 = uVar16 * 0x2c;
            iVar14 = param_1[0x14];
            iVar5 = iVar14 + iVar26;
            uVar18 = *(uint *)(iVar5 + 8);
            if (uVar18 == 0) {
              func_0x0c596e18(0x201154c0,0,0x6c);
              FUN_0ca4ef40(3,0,0x2ccb061c,0x2ccb1358,0x2cdec98c,uVar15,uVar25);
LAB_0c821b82:
              bVar32 = true;
              uVar18 = uVar25;
              goto LAB_0c820eca;
            }
            uVar25 = puVar17[0xd];
            uVar6 = 0;
            uVar15 = uVar16;
            if (uVar25 != 0) {
              do {
                iVar8 = *(int *)(puVar17[0xc] + uVar6 * 0x14 + 4);
                iVar9 = uVar6 * 0x14;
                if (iVar8 != 0) {
                  iVar8 = func_0x0c597140(iVar8,uVar18);
                  if (iVar8 == 0) {
                    *(undefined1 *)(puVar17[0xc] + iVar9 + 0xc) = *(undefined1 *)(iVar5 + 4);
                    *(undefined1 *)(puVar17[0xc] + iVar9 + 0xd) = *(undefined1 *)(iVar5 + 0x24);
                    *(undefined4 *)(puVar17[0xc] + iVar9 + 0x10) = *(undefined4 *)(iVar5 + 0x28);
                    FUN_0ca4ef40(6,0,0x2ccb063c,0x2ccb1358,0x2cdec98c,uVar16,uVar18);
                    goto LAB_0c820dbc;
                  }
                  uVar25 = puVar17[0xd];
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 < uVar25);
            }
            iStack_1c4 = iStack_1c4 + 1;
            iVar8 = norflash_calib_magic_word_valid_3(iRam20115528,iStack_1c4 * 0x14);
            iVar27 = iStack_1c4 * 0x14 + -0x14;
            iVar30 = iVar8 + iVar27;
            iRam20115528 = iVar8;
            *(undefined1 *)(iVar30 + 0xc) = *(undefined1 *)(iVar5 + 4);
            *(undefined1 *)(iVar30 + 0xd) = *(undefined1 *)(iVar5 + 0x24);
            *(undefined4 *)(iVar30 + 0x10) = *(undefined4 *)(iVar5 + 0x28);
            iVar9 = func_0x0c5975d8(*(undefined4 *)(iVar14 + iVar26));
            uVar13 = ps_record_2(iVar9 + 1);
            FUN_0ca4ecfc(uVar13,*(undefined4 *)(iVar14 + iVar26),iVar9 + 1);
            *(undefined4 *)(iVar8 + iVar27) = uVar13;
            iVar14 = func_0x0c5975d8(uVar18);
            uVar13 = ps_record_2(iVar14 + 1);
            FUN_0ca4ecfc(uVar13,uVar18,iVar14 + 1);
            *(undefined4 *)(iVar30 + 4) = uVar13;
            FUN_0ca4ef40(6,0,0x2ccb05fc,0x2ccb1358,0x2cdec98c,uVar16,uVar18);
            *(undefined4 *)(iVar30 + 8) = 0;
            if (*(char *)(iVar5 + 0x14) == '\0') {
              uStack_1bc = uStack_1bc + 1;
            }
            else {
              uVar25 = *(uint *)(iVar5 + 0x18);
              if (uVar25 == 0) {
                func_0x0c596e18(0x201154c0,0,0x6c);
                FUN_0ca4ef40(3,0,0x2ccb0664,0x2ccb1358,0x2cdec98c,uVar15,uVar18);
                uVar25 = uVar18;
                goto LAB_0c821b82;
              }
              iVar14 = func_0x0c5975d8(uVar25);
              uVar13 = ps_record_2(iVar14 + 1);
              FUN_0ca4ecfc(uVar13,uVar25,iVar14 + 1);
              *(undefined4 *)(iVar30 + 8) = uVar13;
              uStack_1bc = uStack_1bc + 2;
              uVar15 = uVar16;
              FUN_0ca4ef40(6,0,0x2ccb05fc,0x2ccb1358,0x2cdec98c,uVar16,uVar25);
              uVar18 = uVar25;
            }
LAB_0c820dbc:
            uVar16 = uVar16 + 1;
            uVar25 = uVar18;
          } while ((int)uVar16 < (int)(uint)*(ushort *)(param_1 + 0x13));
          if (uStack_1bc != 0) {
            FUN_0ca4ef40(6,0,0x2ccb0684,0x2ccb1358,0x2cdec98c,uStack_1bc,uVar18);
          }
        }
        iRam20115524 = iStack_1c4;
        uRam20115518 = uStack_1bc;
        uRam20115500 = 0;
        uVar33 = 0;
      }
    }
    iVar14 = *param_1;
    if (((iVar14 != 0) && (iVar5 = param_1[0xe], iVar5 != 0)) &&
       (uVar15 = (uint)*(ushort *)(param_1 + 0xd), uVar15 != 0)) {
      puVar29 = (uint *)(iVar5 + -4);
      uVar25 = 0;
      puVar23 = puVar29;
      do {
        uVar16 = uVar25;
        puVar23 = puVar23 + 1;
        uVar18 = *puVar23;
        FUN_0ca4ef40(6,0,0x2ccb073c,0x2ccb1358,0x2cdec93c,uVar16,uVar18);
        uVar25 = uVar16 + 1;
      } while (uVar15 != uVar25);
      if ((puVar17[0xb] != 0) && (uVar6 = puVar17[10], uVar6 != 0)) {
        iVar5 = 0;
        do {
          uVar7 = 0;
          puVar23 = puVar29;
          while( true ) {
            puVar23 = puVar23 + 1;
            iVar26 = func_0x0c597140(*(undefined4 *)(uVar6 + iVar5 * 4),*puVar23);
            if (iVar26 == 0) break;
            uVar7 = uVar7 + 1;
            if (uVar15 == uVar7) goto LAB_0c821828;
            uVar6 = puVar17[10];
          }
          if ((int)uVar7 < (int)uVar15) {
            if (puVar17[0xb] <= iVar5 + 1U) goto LAB_0c821840;
          }
          else {
LAB_0c821828:
            FUN_0c8d2f60(iVar14,*(undefined4 *)(puVar17[10] + iVar5 * 4));
            if (puVar17[0xb] <= iVar5 + 1U) goto LAB_0c821840;
          }
          iVar5 = iVar5 + 1;
          uVar6 = puVar17[10];
        } while( true );
      }
      if ((puVar17[0xd] == 0) || (puVar17[0xc] == 0)) {
        if ((puVar17[0xe] == 0) || (puVar17[0xf] == 0)) goto LAB_0c8217f2;
        uVar15 = FUN_0c820458(puVar17[0xe],puVar17 + 0xf,0,iVar5,uVar15,iVar14);
        puVar17[0xe] = uVar15;
      }
      else {
        uVar15 = FUN_0c820458(puVar17[0xc],puVar17 + 0xd,1,iVar5,uVar15,iVar14);
        puVar17[0xc] = uVar15;
      }
      if (uVar15 != 0) goto LAB_0c8217f2;
LAB_0c821bfa:
      if (iRam20115510 != 0) {
        iVar14 = iRam20115510;
        if (uRam2011550c != 0) {
          uVar25 = 0;
          uVar15 = uRam2011550c;
          do {
            while (*(int *)(iVar14 + uVar25 * 4) != 0) {
              func_0x0c596b38();
              *(undefined4 *)(iRam20115510 + uVar25 * 4) = 0;
              uVar25 = uVar25 + 1;
              uVar15 = uRam2011550c;
              iVar14 = iRam20115510;
              if (uRam2011550c <= uVar25) goto LAB_0c821c32;
            }
            uVar25 = uVar25 + 1;
          } while (uVar25 < uVar15);
LAB_0c821c32:
          if (iVar14 == 0) goto LAB_0c820aaa;
        }
        func_0x0c596b38(iVar14);
        iRam20115510 = 0;
      }
    }
  }
  else {
    if ((puVar17[0xd] == 0) || (puVar17[0xc] == 0)) {
      if ((puVar17[0xb] != 0) && (puVar17[10] != 0)) {
        FUN_0c8d2f70(*param_1);
      }
    }
    else {
      FUN_0c8d2f50(*param_1);
    }
    iVar14 = *(int *)(iVar4 + 0xc4);
    if (iVar14 == 0) {
      return 4;
    }
    if ((*(int *)(iVar14 + 0x3c) != 0) && (*(int *)(iVar14 + 0x38) != 0)) {
      FUN_0ca4ef40(6,0,0x2ccb05d8,0x2ccb1358,0x2cdec9a0,*(int *)(iVar14 + 0x3c),uVar18);
    }
    FUN_0c8d4590(*param_1);
    uStack_1bc = 0;
    uVar33 = 0;
  }
LAB_0c820aaa:
  uVar15 = (uint)*(byte *)(param_1 + 0x16);
  FUN_0ca4ef40(6,0,0x2ccb075c,0x2ccb1358,0x2cdec9a0,uVar15,uVar18);
  uVar25 = (uint)*(byte *)(param_1 + 0x16);
  if (uVar25 == 0) {
LAB_0c820ace:
    uVar25 = 0;
    uVar16 = uVar15;
  }
  else {
    uVar15 = (uint)*(ushort *)(param_1 + 0x17);
    puVar19 = (undefined4 *)param_1[0x18];
    FUN_0c8200a8();
    FUN_0ca46938(0x2011547c,0x40,0x2cbe8de4,*param_1);
    uVar16 = 0x2011547c;
    FUN_0ca4ef40(6,0,0x2ccb0784,0x2ccb1358,0x2cdec8e0,0x2011547c);
    puVar17 = (uint *)ps_record_2(1,uVar15 * 0x14 + 8);
    puRam201154bc = puVar17;
    if (puVar17 == (uint *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccb0798,0x2ccb1358,0x2cdec8e0,uVar16);
LAB_0c82175a:
      FUN_0ca4ef40(3,0,0x2ccb0814,0x2ccb1358,0x2cdec8e0,uVar16);
      FUN_0c8200a8();
      return 3;
    }
    puVar17[1] = uVar15;
    if (uVar15 != 0) {
      uVar6 = 0;
      puVar23 = puVar17;
      do {
        uVar7 = FUN_0ca4803c(*puVar19);
        puVar23[2] = uVar7;
        if (*(char *)(puVar19 + 3) != '\0') {
          puVar23[3] = puVar19[4];
        }
        uVar7 = ps_record_2(4,*(undefined2 *)(puVar19 + 1));
        puVar23[6] = uVar7;
        if (uVar7 == 0) {
LAB_0c82174c:
          FUN_0ca4ef40(3,0,0x2ccb02dc,0x2ccb1358,0x2cdec8e0,uVar16);
          goto LAB_0c82175a;
        }
        uVar2 = *(ushort *)(puVar19 + 1);
        puVar23[5] = (uint)uVar2;
        if (uVar2 != 0) {
          uVar7 = 0;
          do {
            uVar20 = *(uint *)(puVar19[2] + uVar7 * 4);
            uVar16 = uVar20;
            FUN_0ca4ef40(6,0,0x2ccb07b8,0x2ccb1358,0x2cdec8e0,uVar20);
            iVar14 = func_0x0c5975d8(uVar20);
            uVar31 = puVar23[6];
            uVar13 = ps_record_2(iVar14 + 1);
            *(undefined4 *)(uVar31 + uVar7 * 4) = uVar13;
            iVar14 = *(int *)(puVar23[6] + uVar7 * 4);
            if (iVar14 == 0) goto LAB_0c82174c;
            iVar5 = func_0x0c5975d8(uVar20);
            func_0x0c595e30(iVar14,uVar20,iVar5 + 1);
            uVar7 = uVar7 + 1;
          } while (uVar7 < puVar23[5]);
        }
        uVar6 = uVar6 + 1;
        puVar19 = puVar19 + 5;
        puVar23 = puVar23 + 5;
      } while (uVar15 != uVar6);
    }
    if (((char)param_1[0x1a] != '\0') && (param_1[0x19] != 0)) {
      uVar15 = FUN_0ca4e878();
      *puVar17 = uVar15;
      if (uVar15 == 0) {
        FUN_0ca4ef40(3,0,0x2ccb07d0,0x2ccb1358,0x2cdec8e0,uVar16);
        goto LAB_0c82175a;
      }
      FUN_0ca4ef40(6,0,0x2ccb07f8,0x2ccb1358,0x2cdec8e0,uVar15);
      goto LAB_0c820ace;
    }
    FUN_0c8d4558(0x2011547c,puRam201154bc,0);
    FUN_0c8200a8();
    uStack_190 = CONCAT31(uStack_190._1_3_,0xc);
    piStack_18c = &iStack_180;
    iStack_180 = *param_1;
    FUN_0c8f7474(0x20001,&uStack_190,1);
  }
  puStack_1a8 = *(uint **)(iVar4 + 0xc4);
  if (puStack_1a8 == (uint *)0x0) {
    return 4;
  }
  if (puStack_1a8[0xd] == 0) {
    if (puStack_1a8[0xb] != 0) {
      uStack_1b0 = 0;
    }
  }
  else {
    uStack_1b0 = 0;
  }
  if (puStack_1a8[0xf] == 0) {
    if (uVar22 != 0) {
      uVar22 = 1;
    }
  }
  else {
    uVar22 = 0;
  }
  func_0x0c595e30(&uStack_c8,puStack_1a8,0x9c);
  uStack_c8 = uStack_164;
  iStack_c4 = CONCAT31(iStack_c4._1_3_,uStack_160);
  uStack_34 = uStack_d0;
  uStack_30 = uStack_cc;
  uStack_b8 = uStack_154;
  uStack_b4 = uStack_150;
  iStack_b0 = iStack_14c;
  uStack_bc = uStack_158;
  uStack_a8 = uStack_144;
  cStack_ac = cStack_148;
  if (sVar12 != 0) {
    iStack_38 = param_1[0x1f];
    uStack_3c = (uint)*(ushort *)(param_1 + 0x1e);
  }
  iVar14 = *param_1;
  uStack_17c = uStack_19c;
  uVar15 = (uint)*(ushort *)((int)param_1 + 0x3e);
  iStack_180 = iVar14;
  if (((*puStack_1a8 == uStack_19c) && (uVar24 == uVar21)) && (puStack_1a8[3] == uStack_1ac)) {
    if (uStack_1b0 != 0) {
      uVar22 = uStack_1b0;
      uStack_1ac = uVar15;
      if (uVar15 != 0) {
        uStack_1ac = 0;
        goto LAB_0c8211fa;
      }
      goto LAB_0c820ba4;
    }
    if (uVar22 != 0) {
      uStack_1ac = uStack_1b0;
      uStack_1b0 = uVar22;
      if (uVar15 != 0) goto LAB_0c8211fa;
      goto LAB_0c820ba4;
    }
    uStack_1b0 = uVar25;
    if (bVar3) {
      uStack_1b0 = 1;
    }
    uStack_1ac = (uint)bVar3;
    if ((*(int *)(iVar4 + 0xb0) != 0) && (0 < *(int *)(iVar4 + 0xac))) {
      if ((iStack_1c8 == 0) && ((sVar12 == 0 && (uStack_1c0 == 0)))) {
        if (uVar15 != 0) goto LAB_0c8211fa;
        goto LAB_0c821d68;
      }
      uStack_1ac = 1;
      if (uVar15 == 0) goto LAB_0c820ba4;
LAB_0c8211fa:
      if ((uStack_5c != 0) &&
         (FUN_0ca4ef40(6,0,0x2ccb0830,0x2ccb1358,0x2cdec8c8,uVar16), uStack_5c != 0)) {
        uVar24 = 0;
        do {
          iVar14 = iStack_58 + uVar24 * 0x10;
          uVar18 = *(uint *)(iVar14 + 8);
          uVar16 = uVar24;
          FUN_0ca4ef40(6,0,0x2ccb0858,0x2ccb1358,0x2cdec8c8,uVar24,uVar18,
                       *(undefined4 *)(iVar14 + 0xc));
          uVar24 = uVar24 + 1;
        } while (uVar24 < uStack_5c);
      }
      if ((uStack_54 != 0) &&
         (FUN_0ca4ef40(6,0,0x2ccb0898,0x2ccb1358,0x2cdec8c8,uVar16,uVar18), uStack_54 != 0)) {
        uVar24 = 0;
        do {
          iVar14 = iStack_50 + uVar24 * 0x10;
          uVar18 = *(uint *)(iVar14 + 8);
          uVar16 = uVar24;
          FUN_0ca4ef40(6,0,0x2ccb08c0,0x2ccb1358,0x2cdec8c8,uVar24,uVar18,
                       *(undefined4 *)(iVar14 + 0xc));
          uVar24 = uVar24 + 1;
        } while (uVar24 < uStack_54);
      }
      if (cStack_70 != '\0') {
        uVar16 = uStack_64;
        uVar18 = uStack_60;
        FUN_0ca4ef40(6,0,0x2ccb0900,0x2ccb1358,0x2cdec8c8,uStack_64,uStack_60);
      }
      if (cStack_84 != '\0') {
        uVar16 = uStack_78;
        uVar18 = uStack_74;
        FUN_0ca4ef40(6,0,0x2ccb0944,0x2ccb1358,0x2cdec8c8,uStack_78,uStack_74);
      }
      FUN_0ca4ef40(6,0,0x2ccb098c,0x2ccb1358,0x2cdec8c8,uVar16,uVar18);
      uVar24 = 0;
      uStack_19c = 0;
      do {
        iVar14 = param_1[0x10];
        uVar6 = FUN_0ca4803c(*(undefined4 *)(iVar14 + uVar24 * 0xc));
        uVar7 = FUN_0ca4803c(*(undefined4 *)(iVar14 + uVar24 * 0xc + 4));
        uVar21 = uVar24;
        uVar18 = uVar6;
        uVar25 = uVar7;
        FUN_0ca4ef40(6,0,0x2ccb09b0,0x2ccb1358,0x2cdec8c8,uVar24,uVar6,uVar7);
        uVar16 = uStack_64;
        if (((cStack_70 == '\0') || (uStack_64 != uVar6)) || (uStack_60 == uVar7)) {
          if (((cStack_84 == '\0') || (uStack_78 != uVar6)) || (uStack_74 == uVar7)) {
            if (uStack_5c != 0) {
              uVar16 = 0;
              iVar14 = iStack_58;
              do {
                if ((*(uint *)(iVar14 + 8) == uVar6) && (*(uint *)(iVar14 + 0xc) != uVar7)) {
                  *(uint *)(iVar14 + 0xc) = uVar7;
                  iVar14 = iStack_58 + uVar16 * 0x10;
                  piStack_18c = &iStack_180;
                  iStack_178 = *(int *)(iStack_58 + uVar16 * 0x10);
                  iStack_174 = *(int *)(iVar14 + 4);
                  uStack_170 = *(uint *)(iVar14 + 8);
                  uStack_16c = *(uint *)(iVar14 + 0xc);
                  uStack_190 = CONCAT31(uStack_190._1_3_,5);
                  FUN_0c8f7474(0x20001,&uStack_190,1);
                  uStack_19c = uStack_19c + 1;
                  uVar21 = uVar6;
                  uVar18 = uVar7;
                  FUN_0ca4ef40(6,0,0x2ccb0a64,0x2ccb1358,0x2cdec8c8,uVar6,uVar7,uVar25);
                  uVar13 = FUN_0c8249d4();
                  FUN_0c8d45f0(uVar13,&uStack_c8,uVar6,uVar7);
                  break;
                }
                uVar16 = uVar16 + 1;
                iVar14 = iVar14 + 0x10;
              } while (uVar16 != uStack_5c);
            }
            uVar16 = uVar21;
            if (uStack_54 != 0) {
              uVar21 = 0;
              iVar14 = iStack_50;
              do {
                if ((*(uint *)(iVar14 + 8) == uVar6) && (*(uint *)(iVar14 + 0xc) != uVar7)) {
                  *(uint *)(iVar14 + 0xc) = uVar7;
                  iVar14 = iStack_50 + uVar21 * 0x10;
                  piStack_18c = &iStack_180;
                  iStack_178 = *(int *)(iStack_50 + uVar21 * 0x10);
                  iStack_174 = *(int *)(iVar14 + 4);
                  uStack_170 = *(uint *)(iVar14 + 8);
                  uStack_16c = *(uint *)(iVar14 + 0xc);
                  uStack_190 = CONCAT31(uStack_190._1_3_,5);
                  FUN_0c8f7474(0x20001,&uStack_190,1);
                  uStack_19c = uStack_19c + 1;
                  FUN_0ca4ef40(6,0,0x2ccb0a98,0x2ccb1358,0x2cdec8c8,uVar6,uVar7,uVar25);
                  uVar16 = uVar6;
                  uVar18 = uVar7;
                  break;
                }
                uVar21 = uVar21 + 1;
                iVar14 = iVar14 + 0x10;
              } while (uVar21 != uStack_54);
            }
          }
          else {
            piStack_18c = &iStack_180;
            uStack_190 = CONCAT31(uStack_190._1_3_,5);
            iStack_178 = iStack_80;
            iStack_174 = iStack_7c;
            uStack_170 = uStack_78;
            uStack_16c = uVar7;
            uStack_74 = uVar7;
            FUN_0c8f7474(0x20001,&uStack_190,1);
            uStack_19c = uStack_19c + 1;
            FUN_0ca4ef40(6,0,0x2ccb0a2c,0x2ccb1358,0x2cdec8c8,uVar6,uVar7,uVar25);
            uVar16 = uVar6;
            uVar18 = uVar7;
          }
        }
        else {
          piStack_18c = &iStack_180;
          uStack_19c = uStack_19c + 1;
          uStack_190 = CONCAT31(uStack_190._1_3_,5);
          iStack_178 = iStack_6c;
          iStack_174 = iStack_68;
          uStack_170 = uStack_64;
          uStack_16c = uVar7;
          uStack_60 = uVar7;
          FUN_0c8f7474(0x20001,&uStack_190,1);
          FUN_0ca4ef40(6,0,0x2ccb09f8,0x2ccb1358,0x2cdec8c8,uVar16,uVar7,uVar25);
          uVar18 = uVar7;
        }
        uVar24 = uVar24 + 1;
      } while ((int)uVar24 < (int)uVar15);
      if (0 < (int)uStack_19c) {
        uStack_1b0 = 1;
        iVar14 = *param_1;
        goto LAB_0c820ba4;
      }
      if (uVar22 == 0) goto LAB_0c821d5c;
LAB_0c821d76:
      iVar14 = *param_1;
      goto LAB_0c820ba4;
    }
    if (uVar15 != 0) goto LAB_0c8211fa;
LAB_0c821d5c:
    if ((uStack_1c0 != 0 || sVar12 != 0) || iStack_1c8 != 0) {
LAB_0c821d72:
      uVar22 = 0;
      goto LAB_0c821d76;
    }
LAB_0c821d68:
    if (iStack_1b4 != 0) goto LAB_0c821d72;
    uVar22 = 0;
  }
  else {
    if (uVar15 != 0) {
      uStack_1b0 = 1;
      uStack_1ac = 0;
      uVar22 = 1;
      goto LAB_0c8211fa;
    }
    uStack_1b0 = 1;
    uVar22 = 1;
    uStack_1ac = uVar15;
LAB_0c820ba4:
    iVar14 = FUN_0c8d2c58(iVar14,&uStack_c8);
    if (iVar14 < 0) {
      return 4;
    }
    puStack_1a8 = *(uint **)(iVar4 + 0xc4);
    if (puStack_1a8 == (uint *)0x0) {
      return 4;
    }
  }
  uStack_17c = *puStack_1a8;
  if (((short)param_1[0xd] != 0) ||
     (((char)param_1[0xf] != '\0' && (*(char *)((int)param_1 + 0x3d) != '\0')))) {
    if (*(char *)(iVar4 + 0x93) == '\0') {
      if (*(char *)(iVar4 + 0x9a) != '\0') {
        FUN_0c8d2cf0(*param_1);
        uStack_188 = 0xd;
        goto LAB_0c821b2a;
      }
    }
    else {
      FUN_0c8d2e00(*param_1,0);
      uStack_188 = 4;
LAB_0c821b2a:
      piStack_184 = &iStack_180;
      FUN_0c8f7474(0x20001,&uStack_188,1);
    }
    uStack_1b0 = 1;
    uStack_1ac = 1;
  }
  if (((((short)param_1[9] == 0) && ((short)param_1[0x13] == 0)) || (uStack_1bc == 0)) &&
     (FUN_0c820228(), param_3 != 0)) {
    FUN_0c8da45c(0x2ccb0acc,0xd);
  }
  puVar17 = *(uint **)(iVar4 + 0xc4);
  if (puVar17 == (uint *)0x0) {
    return 4;
  }
  uStack_17c = *puVar17;
  piStack_18c = &iStack_180;
  if (uVar22 == 0) {
    if (uStack_1ac == 0) {
      if (uStack_1b0 == 0) goto LAB_0c820c44;
    }
    else {
      uVar18 = (uint)(byte)puVar17[7];
      uVar16 = puVar17[8];
      FUN_0ca4ef40(6,0,0x2ccb0b20,0x2ccb1358,0x2cdec9a0,uVar16,uVar18);
      uStack_190 = CONCAT31(uStack_190._1_3_,8);
      FUN_0c8f7474(0x20001,&uStack_190,1);
      if (uStack_1b0 == 0) goto LAB_0c820c54;
    }
  }
  else {
    uVar18 = puVar17[3];
    uVar16 = *puVar17;
    FUN_0ca4ef40(6,0,0x2ccb0ae4,0x2ccb1358,0x2cdec9a0,uVar16,uVar18,puVar17[5]);
    uStack_190 = CONCAT31(uStack_190._1_3_,3);
    FUN_0c8f7474(0x20001,&uStack_190,1);
    if (uStack_1b0 == 0) {
      if (uStack_1ac != 0) goto LAB_0c820c54;
LAB_0c820c44:
      if ((*(char *)((int)param_1 + 0x4b) == '\0') && ((short)param_1[9] == 0)) {
        return uVar33;
      }
      goto LAB_0c820c54;
    }
  }
  piVar10 = (int *)FUN_0ca57fd4(0x1c);
  if (piVar10 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccb0b50,0x2ccb1358,0x2cdec8ac,uVar16,uVar18);
  }
  else {
    *piVar10 = iStack_180;
    piVar10[1] = uStack_17c;
    piVar10[2] = iStack_178;
    piVar10[3] = iStack_174;
    piVar10[4] = uStack_170;
    piVar10[5] = uStack_16c;
    piVar10[6] = iStack_168;
    iVar4 = FUN_0ca4e878(iStack_180);
    *piVar10 = iVar4;
    if (iVar4 == 0) {
      FUN_0ca57f88(piVar10);
      FUN_0ca4ef40(3,0,0x2ccb0b80,0x2ccb1358,0x2cdec8ac);
    }
    else {
      iVar4 = func_0x0c596d60(0xc820165,piVar10);
      if (iVar4 != 1) {
        FUN_0ca57f88(*piVar10);
        FUN_0ca57f88(piVar10);
        FUN_0ca4ef40(3,0,0x2ccb0ba8,0x2ccb1358,0x2cdec8ac);
      }
    }
  }
LAB_0c820c54:
  FUN_0c8d34a8(*param_1);
  return uVar33;
LAB_0c821840:
  uRam2011550c = uVar25;
  iRam20115510 = ps_record_2(uVar25,4);
  if (iRam20115510 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb0440,0x2ccb1358,0x2cdec924);
LAB_0c8217f2:
    if (iRam20115510 != 0) goto LAB_0c8217f8;
  }
  else {
LAB_0c8217f8:
    uVar15 = 0;
    do {
      puVar29 = puVar29 + 1;
      iVar5 = FUN_0ca4e878(*puVar29);
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2ccb0718,0x2ccb1358,0x2cdec93c);
        goto LAB_0c821bfa;
      }
      bVar32 = uVar16 != uVar15;
      *(int *)(iRam20115510 + uVar15 * 4) = iVar5;
      uVar15 = uVar15 + 1;
    } while (bVar32);
  }
  FUN_0c8d2c58(iVar14,puVar17);
  goto LAB_0c820aaa;
}


