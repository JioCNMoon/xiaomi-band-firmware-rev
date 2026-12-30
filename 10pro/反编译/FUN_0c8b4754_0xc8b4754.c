// FUN_0c8b4754 @ 0xc8b4754  (thumb)

void FUN_0c8b4754(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  undefined1 *puVar16;
  int *piVar17;
  uint unaff_r9;
  int *piVar18;
  int iVar19;
  int iVar20;
  int unaff_r11;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  char in_ZR;
  float fVar25;
  float fVar26;
  float fVar27;
  uint uVar28;
  undefined8 uVar29;
  undefined1 auStack_208 [48];
  undefined1 auStack_1d8 [48];
  undefined1 auStack_1a8 [48];
  uint uStack_178;
  uint uStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int iStack_168;
  int iStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  int iStack_144;
  int iStack_140;
  uint uStack_13c;
  uint uStack_138;
  undefined1 *puStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  int iStack_114;
  int iStack_110;
  uint uStack_10c;
  uint uStack_108;
  undefined1 *puStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  undefined1 *puStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined2 uStack_2c;
  
  if (in_ZR == '\0') {
    uVar23 = *(uint *)(param_4 + 4) & param_1;
    *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) = unaff_r5 + 0x2b0;
    piVar21 = (int *)**(int **)(unaff_r7 + 4);
    while (piVar21 != (int *)0x0) {
      uVar12 = piVar21[1] & param_1;
      if (uVar12 == uVar23) {
LAB_0c8b47be:
        *(int **)(unaff_r7 + 4) = piVar21;
        piVar10 = piVar21;
        uVar23 = uVar12;
      }
      else {
        if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) == 0) {
          *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) = *(undefined4 *)(unaff_r7 + 4);
          goto LAB_0c8b47be;
        }
        piVar10 = *(int **)(unaff_r7 + 4);
        *piVar10 = *piVar21;
        *piVar21 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4);
        **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) = (int)piVar21;
      }
      piVar21 = (int *)*piVar10;
    }
  }
  uVar23 = *(uint *)(unaff_r5 + 0x2ac);
  iVar2 = *(int *)(unaff_r5 + 0x2a8);
  if ((uVar23 - 1 & uVar23) == 0) {
    uVar12 = uVar23 - 1 & unaff_r4;
FUN_0c8b3fec:
    iVar13 = uVar12 << 2;
  }
  else {
    if (uVar23 <= unaff_r4) {
      uVar12 = unaff_r4 - uVar23 * (unaff_r4 / uVar23);
      goto FUN_0c8b3fec;
    }
    iVar13 = unaff_r4 << 2;
  }
  piVar21 = *(int **)(iVar2 + iVar13);
  if (piVar21 == (int *)0x0) {
    iVar11 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar11;
    *(int *)(iVar2 + iVar13) = unaff_r5 + 0x2b0;
    if (*unaff_r6 != 0) {
      uVar12 = *(uint *)(*unaff_r6 + 4);
      if ((uVar23 & uVar23 - 1) == 0) {
        uVar12 = uVar12 & uVar23 - 1;
      }
      else if (uVar23 <= uVar12) {
        uVar12 = uVar12 - uVar23 * (uVar12 / uVar23);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar21;
    *piVar21 = (int)unaff_r6;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
  bVar1 = *(byte *)(unaff_r11 + 4);
  if ((bVar1 & 1) == 0) {
    uVar23 = (uint)(bVar1 >> 1);
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c8b3e8e:
      if (*(uint *)(unaff_r8 + 4) == uVar23) {
        pbVar6 = *(byte **)(unaff_r8 + 8);
        if ((bVar1 & 1) != 0) {
          uVar3 = *(undefined4 *)(unaff_r11 + 0xc);
          goto LAB_0c8b449e;
        }
        iVar2 = unaff_r11 + 5;
        goto LAB_0c8b3e02;
      }
    }
    else if (uVar23 == *unaff_r8 >> 1) {
      iVar2 = (int)unaff_r6 + 0xd;
      pbVar6 = unaff_r8 + 1;
LAB_0c8b3e02:
      if (uVar23 != 0) {
        pbVar6 = pbVar6 + -1;
        pbVar7 = (byte *)(iVar2 + -1);
        do {
          pbVar7 = pbVar7 + 1;
          pbVar6 = pbVar6 + 1;
          if (*pbVar7 != *pbVar6) goto LAB_0c8b3910;
        } while (iVar2 + (uVar23 - (int)pbVar7) + -1 != 0);
      }
      goto LAB_0c8b3b3a;
    }
  }
  else {
    uVar23 = *(uint *)(unaff_r11 + 8);
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c8b3e8e;
    if (uVar23 != *unaff_r8 >> 1) goto LAB_0c8b3910;
    uVar3 = *(undefined4 *)(unaff_r11 + 0xc);
    pbVar6 = unaff_r8 + 1;
LAB_0c8b449e:
    iVar2 = FUN_0c130b48(uVar3,pbVar6);
    if (iVar2 == 0) goto LAB_0c8b3b3a;
  }
LAB_0c8b3910:
  uVar23 = *(uint *)(unaff_r5 + 0x2ac);
  if (uVar23 == 0) {
    iVar2 = 0;
  }
  else {
    uVar12 = uVar23 - 1;
    if ((uVar23 & uVar12) == 0) {
      uVar28 = unaff_r4 & uVar12;
    }
    else {
      uVar28 = unaff_r4;
      if (uVar23 <= unaff_r4) {
        uVar28 = unaff_r4 - uVar23 * (unaff_r4 / uVar23);
      }
    }
    iVar2 = uVar28 << 2;
    puVar9 = *(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
    if ((puVar9 != (undefined4 *)0x0) && (piVar21 = (int *)*puVar9, piVar21 != (int *)0x0)) {
      if ((uVar23 & uVar12) == 0) {
        do {
          if (unaff_r4 == piVar21[1]) {
            if (piVar21[2] == unaff_r4) goto LAB_0c8b3b30;
          }
          else if (uVar28 != (piVar21[1] & uVar12)) break;
          piVar21 = (int *)*piVar21;
        } while (piVar21 != (int *)0x0);
      }
      else {
        do {
          uVar12 = piVar21[1];
          if (unaff_r4 == uVar12) {
            if (unaff_r4 == piVar21[2]) goto LAB_0c8b3b30;
          }
          else {
            if (uVar23 <= uVar12) {
              uVar12 = uVar12 - uVar23 * (uVar12 / uVar23);
            }
            if (uVar28 != uVar12) break;
          }
          piVar21 = (int *)*piVar21;
        } while (piVar21 != (int *)0x0);
      }
    }
  }
  piVar21 = (int *)FUN_0c689664(0x18);
  if (piVar21 != (int *)0xfffffff8) {
    piVar21[3] = 0;
    piVar21[4] = 0;
    piVar21[2] = unaff_r4;
    piVar21[5] = 0;
  }
  fVar25 = *(float *)(unaff_r5 + 0x2b8);
  fVar27 = (float)(*(int *)(unaff_r5 + 0x2b4) + 1);
  fVar26 = (float)uVar23 * fVar25;
  piVar21[1] = unaff_r4;
  *piVar21 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (uVar23 == 0) {
      uVar12 = 1;
      goto LAB_0c8b41dc;
    }
    iVar13 = *(int *)(unaff_r5 + 0x2a8);
  }
  else {
    uVar12 = uVar23 * 2;
    if (uVar23 < 3) {
      uVar12 = uVar12 + 1;
    }
    else if ((uVar23 - 1 & uVar23) != 0) {
      uVar12 = uVar12 + 1;
    }
LAB_0c8b41dc:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    uVar28 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (uVar28 < uVar12) {
      uVar28 = uVar12;
    }
    if (uVar28 == 1) {
      uVar23 = *(uint *)(unaff_r5 + 0x2ac);
      if (1 < uVar23) {
        uVar28 = 2;
        goto FUN_0c8b44d4;
      }
      puVar9 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 **)(unaff_r5 + 0x2a8) = puVar9;
      if (iVar2 != 0) {
        uVar28 = 2;
LAB_0c8b422a:
        FUN_0c688864(iVar2,*(int *)(unaff_r5 + 0x2ac) << 2);
        puVar9 = *(undefined4 **)(unaff_r5 + 0x2a8);
        goto LAB_0c8b4238;
      }
      uVar28 = 2;
      *puVar9 = 0;
      *(undefined4 *)(unaff_r5 + 0x2ac) = 2;
LAB_0c8b424c:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar9 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if (uVar28 * 4 == iVar2) break;
        puVar9 = *(undefined4 **)(unaff_r5 + 0x2a8);
      }
      piVar10 = *(int **)(unaff_r5 + 0x2b0);
      if (piVar10 != (int *)0x0) {
        uVar23 = uVar28 - 1;
        uVar12 = piVar10[1];
        if ((uVar23 & uVar28) == 0) {
LAB_0c8b46ba:
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar12 & uVar23) * 4) = unaff_r5 + 0x2b0;
          uVar12 = uVar12 & uVar23;
          piVar17 = (int *)*piVar10;
          while (piVar18 = piVar17, piVar18 != (int *)0x0) {
            uVar28 = piVar18[1] & uVar23;
            if (uVar28 != uVar12) {
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) == 0) {
                *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar18;
                *piVar18 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
                **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = (int)piVar18;
                uVar28 = uVar12;
                piVar18 = piVar10;
              }
            }
            uVar12 = uVar28;
            piVar10 = piVar18;
            piVar17 = (int *)*piVar18;
          }
        }
        else {
          if (uVar28 <= uVar12) {
            uVar12 = uVar12 - uVar28 * (uVar12 / uVar28);
          }
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4294:
          piVar17 = piVar10;
          uVar23 = uVar12;
          piVar10 = (int *)*piVar17;
          if (piVar10 != (int *)0x0) {
            while( true ) {
              uVar12 = piVar10[1];
              if (uVar28 <= uVar12) {
                uVar12 = uVar12 - uVar28 * (uVar12 / uVar28);
              }
              if (uVar12 == uVar23) goto LAB_0c8b4294;
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) == 0) break;
              *piVar17 = *piVar10;
              *piVar10 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4);
              **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) = piVar10;
              piVar10 = (int *)*piVar17;
              if (piVar10 == (int *)0x0) goto LAB_0c8b42ee;
            }
            *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) = piVar17;
            goto LAB_0c8b4294;
          }
        }
      }
      goto LAB_0c8b42ee;
    }
    if ((uVar28 - 1 & uVar28) != 0) {
      uVar28 = FUN_0c14b6ec(uVar28);
    }
    uVar23 = *(uint *)(unaff_r5 + 0x2ac);
    if (uVar23 < uVar28) {
      if (uVar28 < 0x40000000) {
        puVar9 = (undefined4 *)FUN_0c689664(uVar28 << 2);
        iVar2 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar9;
        if (iVar2 != 0) goto LAB_0c8b422a;
LAB_0c8b4238:
        uVar23 = 0;
        *(uint *)(unaff_r5 + 0x2ac) = uVar28;
        *puVar9 = 0;
        if (uVar28 != 1) {
          puVar9 = *(undefined4 **)(unaff_r5 + 0x2a8);
          goto LAB_0c8b424c;
        }
        piVar10 = *(int **)(unaff_r5 + 0x2b0);
        if (piVar10 != (int *)0x0) {
          uVar12 = piVar10[1];
          goto LAB_0c8b46ba;
        }
        goto LAB_0c8b42ee;
      }
LAB_0c8b4a36:
      uVar29 = heapcheck();
      uVar3 = (undefined4)((ulonglong)uVar29 >> 0x20);
      iVar2 = (int)uVar29;
      iVar13 = FUN_0c13083c(uVar3,0x2cb46e04);
      if (iVar13 != 0) {
        iVar13 = FUN_0c96fce8(uVar3);
        iVar2 = *(int *)(*(int *)(iVar2 + 0x2a4) + 0x20);
        if (iVar2 == 0) {
          return;
        }
        if (0 < iVar13) {
          func_0x0c4c8930(&uStack_70);
          uStack_6c = 0xc9720e1;
          uStack_4c = 0;
          uStack_48 = 0x80000000;
          uStack_44 = 0xe10;
          uStack_2c = 0xffff;
          uStack_70 = iVar2;
          iStack_40 = iVar13;
          func_0x0c4c7ce0(&uStack_70);
          return;
        }
        func_0x0c4c88c8(iVar2,0xc9720e1);
        func_0x0c4c7bf0(iVar2,0);
        return;
      }
      uVar23 = func_0x0c4c85b0(uVar3);
      if (uVar23 < 0xb) {
        uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar23 << 1));
        iVar13 = (int)&uStack_7c + 1;
        if (uVar23 != 0) goto LAB_0c8b4b7a;
      }
      else {
        uVar12 = uVar23 + 0x10 & 0xfffffff0;
        iVar13 = FUN_0c689664(uVar12);
        uStack_7c = uVar12 | 1;
        uStack_78 = uVar23;
        iStack_74 = iVar13;
LAB_0c8b4b7a:
        iVar13 = func_0x0c4c8db0(iVar13,uVar3,uVar23);
      }
      *(undefined1 *)(iVar13 + uVar23) = 0;
      iVar13 = iStack_74;
      uVar23 = uStack_78;
      if (-1 < (int)(uStack_7c << 0x1f)) {
        uStack_70 = uStack_7c;
        uStack_6c = uStack_78;
        iStack_68 = iStack_74;
        goto LAB_0c8b4ae2;
      }
      if (uStack_78 < 0xb) {
        uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uStack_78 << 1));
        iVar11 = (int)&uStack_70 + 1;
      }
      else {
        if (0xffffffef < uStack_78) {
          heapcheck();
          iVar2 = *(int *)(iRam00000385 + 0x20);
          if (iVar2 == 0) {
            return;
          }
          if (extraout_r1 == 0) {
            puVar16 = (undefined1 *)((int)&uStack_c8 + 1);
            uStack_c8 = 0;
          }
          else {
            uVar23 = func_0x0c4c85b0(extraout_r1);
            if (uVar23 < 0xb) {
              puVar16 = (undefined1 *)((int)&uStack_c8 + uVar23 + 1);
              uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uVar23 << 1));
              if (uVar23 == 0) goto LAB_0c8b4c46;
              iVar13 = (int)&uStack_c8 + 1;
            }
            else {
              uVar12 = uVar23 + 0x10 & 0xfffffff0;
              iVar13 = FUN_0c689664(uVar12);
              uStack_c8 = uVar12 | 1;
              puVar16 = (undefined1 *)(iVar13 + uVar23);
              uStack_c4 = uVar23;
              iStack_c0 = iVar13;
            }
            func_0x0c4c8db0(iVar13,extraout_r1);
          }
LAB_0c8b4c46:
          *puVar16 = 0;
          iVar13 = iStack_c0;
          uVar12 = uStack_c4;
          uVar23 = uStack_c8 & 1;
          uStack_d0 = uStack_c8 & 1;
          if ((uStack_c8 & 1) == 0) {
            uStack_bc = uStack_c8;
            uStack_b8 = uStack_c4;
            iStack_b4 = iStack_c0;
            goto LAB_0c8b4c64;
          }
          if (uStack_c4 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)(uStack_c4 << 1));
            iVar11 = (int)&uStack_bc + 1;
          }
          else {
            if (0xffffffef < uStack_c4) {
              uVar3 = 0xc8b4dad;
              uVar29 = heapcheck();
              iVar11 = (int)((ulonglong)uVar29 >> 0x20);
              iVar13 = (int)uVar29;
              puStack_d4 = auStack_1a8;
              uStack_d8 = uVar12;
              uStack_e0 = 0xe1;
              iStack_dc = extraout_r1;
              uStack_cc = uVar3;
              if (iVar11 == 0) {
                puVar16 = (undefined1 *)((int)&uStack_f8 + 1);
                uStack_f8 = 0;
              }
              else {
                uVar12 = func_0x0c4c85b0(iVar11);
                if (uVar12 < 0xb) {
                  puVar16 = (undefined1 *)((int)&uStack_f8 + uVar12 + 1);
                  uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar12 << 1));
                  if (uVar12 == 0) goto LAB_0c8b4de4;
                  iVar5 = (int)&uStack_f8 + 1;
                }
                else {
                  uVar23 = uVar12 + 0x10 & 0xfffffff0;
                  iVar5 = FUN_0c689664(uVar23);
                  uStack_f8 = uVar23 | 1;
                  puVar16 = (undefined1 *)(iVar5 + uVar12);
                  uStack_f4 = uVar12;
                  iStack_f0 = iVar5;
                }
                func_0x0c4c8db0(iVar5,iVar11);
              }
LAB_0c8b4de4:
              *puVar16 = 0;
              iVar11 = iStack_f0;
              uVar23 = uStack_f4;
              if (-1 < (int)(uStack_f8 << 0x1f)) {
                uStack_ec = uStack_f8;
                uStack_e8 = uStack_f4;
                iStack_e4 = iStack_f0;
                goto LAB_0c8b4dfc;
              }
              if (uStack_f4 < 0xb) {
                uStack_ec = CONCAT31(uStack_ec._1_3_,(char)(uStack_f4 << 1));
                iVar2 = (int)&uStack_ec + 1;
              }
              else {
                if (0xffffffef < uStack_f4) {
                  uVar3 = 0xc8b4f09;
                  uVar29 = heapcheck();
                  iVar20 = (int)((ulonglong)uVar29 >> 0x20);
                  iVar5 = (int)uVar29;
                  puStack_104 = auStack_1d8;
                  iStack_100 = iVar11;
                  uStack_10c = uVar23;
                  iStack_110 = iVar13;
                  uStack_108 = uVar12;
                  uStack_fc = uVar3;
                  if (iVar20 == 0) {
                    puVar16 = (undefined1 *)((int)&uStack_128 + 1);
                    uStack_128 = 0;
                  }
                  else {
                    uVar12 = func_0x0c4c85b0(iVar20);
                    if (uVar12 < 0xb) {
                      puVar16 = (undefined1 *)((int)&uStack_128 + uVar12 + 1);
                      uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uVar12 << 1));
                      if (uVar12 == 0) goto LAB_0c8b4f40;
                      iVar13 = (int)&uStack_128 + 1;
                    }
                    else {
                      uVar23 = uVar12 + 0x10 & 0xfffffff0;
                      iVar13 = FUN_0c689664(uVar23);
                      uStack_128 = uVar23 | 1;
                      puVar16 = (undefined1 *)(iVar13 + uVar12);
                      uStack_124 = uVar12;
                      iStack_120 = iVar13;
                    }
                    func_0x0c4c8db0(iVar13,iVar20);
                  }
LAB_0c8b4f40:
                  *puVar16 = 0;
                  iVar13 = iStack_120;
                  uVar23 = uStack_124;
                  if ((int)(uStack_128 << 0x1f) < 0) {
                    if (uStack_124 < 0xb) {
                      uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uStack_124 << 1));
                      iVar2 = (int)&uStack_11c + 1;
                    }
                    else {
                      if (0xffffffef < uStack_124) {
                        uVar3 = 0xc8b5065;
                        uVar29 = heapcheck();
                        iVar20 = (int)((ulonglong)uVar29 >> 0x20);
                        iVar11 = (int)uVar29;
                        puStack_134 = auStack_208;
                        iStack_130 = iVar13;
                        uStack_13c = uVar23;
                        iStack_140 = iVar5;
                        uStack_138 = uVar12;
                        uStack_12c = uVar3;
                        if (iVar20 == 0) {
                          puVar16 = (undefined1 *)((int)&uStack_158 + 1);
                          uStack_158 = 0;
                        }
                        else {
                          uVar23 = func_0x0c4c85b0(iVar20);
                          if (uVar23 < 0xb) {
                            puVar16 = (undefined1 *)((int)&uStack_158 + uVar23 + 1);
                            uStack_158 = CONCAT31(uStack_158._1_3_,(char)(uVar23 << 1));
                            if (uVar23 == 0) goto LAB_0c8b509a;
                            iVar13 = (int)&uStack_158 + 1;
                          }
                          else {
                            uVar12 = uVar23 + 0x10 & 0xfffffff0;
                            iVar13 = FUN_0c689664(uVar12);
                            uStack_158 = uVar12 | 1;
                            puVar16 = (undefined1 *)(iVar13 + uVar23);
                            uStack_154 = uVar23;
                            iStack_150 = iVar13;
                          }
                          func_0x0c4c8db0(iVar13,iVar20);
                        }
LAB_0c8b509a:
                        *puVar16 = 0;
                        iVar13 = iStack_150;
                        uVar12 = uStack_154;
                        if ((int)(uStack_158 << 0x1f) < 0) {
                          if (uStack_154 < 0xb) {
                            uStack_14c = CONCAT31(uStack_14c._1_3_,(char)(uStack_154 << 1));
                            iVar2 = (int)&uStack_14c + 1;
                          }
                          else {
                            if (0xffffffef < uStack_154) {
                              uVar3 = 0xc8b517b;
                              uVar29 = heapcheck();
                              uVar8 = (uint)((ulonglong)uVar29 >> 0x20);
                              iVar5 = (int)uVar29;
                              iStack_168 = iVar13;
                              uStack_178 = uVar12;
                              uVar12 = *(uint *)(iVar5 + 0x2ac);
                              if (uVar12 != 0) {
                                uVar22 = uVar12 - 1;
                                uVar24 = uVar12 & uVar22;
                                if (uVar24 == 0) {
                                  uVar15 = uVar8 & uVar22;
                                }
                                else {
                                  uVar15 = uVar8;
                                  if (uVar12 <= uVar8) {
                                    uVar15 = uVar8 - uVar12 * (uVar8 / uVar12);
                                  }
                                }
                                iVar13 = *(int *)(iVar5 + 0x2a8);
                                puVar9 = *(undefined4 **)(iVar13 + uVar15 * 4);
                                if ((puVar9 != (undefined4 *)0x0) &&
                                   (piVar21 = (int *)*puVar9, piVar21 != (int *)0x0)) {
                                  if (uVar24 == 0) {
                                    do {
                                      if (uVar8 == piVar21[1]) {
                                        piVar10 = piVar21 + 2;
                                        if (piVar21[2] == uVar8) {
                                          iVar20 = *piVar21;
                                          uVar8 = uVar22 & uVar8;
LAB_0c8b51f2:
                                          iVar19 = uVar8 * 4;
                                          piVar17 = *(int **)(iVar13 + uVar8 * 4);
                                          do {
                                            piVar18 = piVar17;
                                            piVar17 = (int *)*piVar18;
                                          } while ((int *)*piVar18 != piVar21);
                                          if (piVar18 != (int *)(iVar5 + 0x2b0)) {
                                            uVar15 = piVar18[1];
                                            if (uVar24 == 0) {
                                              if (uVar8 == (uVar22 & uVar15)) {
                                                if (iVar20 != 0) {
                                                  uVar15 = *(uint *)(iVar20 + 4);
                                                  goto LAB_0c8b523e;
                                                }
                                              }
                                              else {
                                                if (iVar20 != 0) {
                                                  uVar15 = *(uint *)(iVar20 + 4);
                                                  goto LAB_0c8b5226;
                                                }
LAB_0c8b522e:
                                                *(undefined4 *)(iVar13 + iVar19) = 0;
                                                if (*piVar21 != 0) {
                                                  uVar15 = *(uint *)(*piVar21 + 4);
                                                  goto LAB_0c8b523e;
                                                }
                                              }
                                            }
                                            else {
                                              if (uVar15 < uVar12) {
                                                if (uVar8 == uVar15) goto LAB_0c8b5360;
                                                if (iVar20 != 0) {
                                                  uVar15 = *(uint *)(iVar20 + 4);
                                                  uVar22 = uVar15;
                                                  if (uVar12 <= uVar15) goto FUN_0c8b52e8;
                                                  goto joined_r0x0c8b532c;
                                                }
                                              }
                                              else {
                                                if (uVar8 == uVar15 - uVar12 * (uVar15 / uVar12)) {
LAB_0c8b5360:
                                                  if (iVar20 != 0) {
                                                    uVar15 = *(uint *)(iVar20 + 4);
                                                    goto LAB_0c8b5300;
                                                  }
                                                  goto LAB_0c8b536c;
                                                }
                                                if (iVar20 != 0) {
                                                  uVar15 = *(uint *)(iVar20 + 4);
                                                  uVar22 = uVar15;
                                                  if (uVar12 <= uVar15) {
                                                    uVar22 = uVar15 - uVar12 * (uVar15 / uVar12);
                                                  }
joined_r0x0c8b532c:
                                                  if (uVar8 == uVar22) goto LAB_0c8b5300;
                                                }
                                              }
LAB_0c8b52f4:
                                              *(undefined4 *)(iVar13 + iVar19) = 0;
                                              if (*piVar21 != 0) {
                                                uVar15 = *(uint *)(*piVar21 + 4);
                                                goto LAB_0c8b5300;
                                              }
                                            }
LAB_0c8b536c:
                                            iVar13 = 0;
                                            goto LAB_0c8b5250;
                                          }
                                          if (iVar20 == 0) {
                                            *(undefined4 *)(iVar13 + iVar19) = 0;
                                            if (*piVar21 == 0) goto LAB_0c8b536c;
                                            uVar15 = *(uint *)(*piVar21 + 4);
                                            if (uVar24 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                            if (uVar12 <= uVar15) {
                                              uVar15 = uVar15 - uVar12 * (uVar15 / uVar12);
                                            }
                                          }
                                          else {
                                            uVar15 = *(uint *)(iVar20 + 4);
                                            if (uVar24 != 0) {
                                              uVar22 = uVar15;
                                              if (uVar15 < uVar12) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                              if (uVar15 - uVar12 * (uVar15 / uVar12) != uVar8)
                                              goto LAB_0c8b52f4;
                                              goto LAB_0c8b5300;
                                            }
LAB_0c8b5226:
                                            if (uVar8 != (uVar22 & uVar15)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                            uVar15 = uVar15 & uVar22;
                                          }
                                          if (uVar8 != uVar15) {
                                            *(int **)(*(int *)(iVar5 + 0x2a8) + uVar15 * 4) =
                                                 piVar18;
                                          }
                                          iVar13 = *piVar21;
LAB_0c8b5250:
                                          *piVar18 = iVar13;
                                          *piVar21 = 0;
                                          *(int *)(iVar5 + 0x2b4) = *(int *)(iVar5 + 0x2b4) + -1;
                                          uStack_174 = uVar23;
                                          iStack_170 = iVar11;
                                          puStack_16c = (undefined1 *)&uStack_158;
                                          iStack_164 = iVar2;
                                          uStack_160 = uVar28;
                                          uStack_15c = uVar3;
                                          if ((int)((uint)*(byte *)(piVar10 + 1) << 0x1f) < 0) {
                                            puStack_16c = (undefined1 *)&uStack_158;
                                            FUN_0c688864(piVar10[3],piVar10[1] & 0xfffffffe);
                                          }
                                          FUN_0c688864(piVar21,0x18);
                                          return;
                                        }
                                      }
                                      else if (uVar15 != (uVar22 & piVar21[1])) {
                                        return;
                                      }
                                      piVar21 = (int *)*piVar21;
                                    } while (piVar21 != (int *)0x0);
                                  }
                                  else {
                                    uVar14 = piVar21[1];
                                    if (uVar8 == uVar14) goto LAB_0c8b51de;
                                    while( true ) {
                                      if (uVar12 <= uVar14) {
                                        uVar14 = uVar14 - uVar12 * (uVar14 / uVar12);
                                      }
                                      if (uVar15 != uVar14) break;
                                      while( true ) {
                                        piVar21 = (int *)*piVar21;
                                        if (piVar21 == (int *)0x0) {
                                          return;
                                        }
                                        uVar14 = piVar21[1];
                                        if (uVar8 != uVar14) break;
LAB_0c8b51de:
                                        piVar10 = piVar21 + 2;
                                        if (uVar8 == piVar21[2]) {
                                          iVar20 = *piVar21;
                                          if (uVar12 <= uVar8) {
                                            uVar8 = uVar8 - uVar12 * (uVar8 / uVar12);
                                          }
                                          goto LAB_0c8b51f2;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              return;
                            }
                            uVar23 = uStack_154 + 0x10 & 0xfffffff0;
                            iVar2 = FUN_0c689664(uVar23);
                            uStack_14c = uVar23 | 1;
                            uStack_148 = uVar12;
                            iStack_144 = iVar2;
                          }
                          func_0x0c4c7d80(iVar2,iVar13,uVar12 + 1);
                        }
                        else {
                          uStack_14c = uStack_158;
                          uStack_148 = uStack_154;
                          iStack_144 = iStack_150;
                        }
                        FUN_0c8b3848(iVar11,0x6f,&uStack_14c);
                        if ((int)(uStack_14c << 0x1f) < 0) {
                          FUN_0c688864(iStack_144,uStack_14c & 0xfffffffe);
                        }
                        iVar2 = *(int *)(*(int *)(iVar11 + 0x2a4) + 0x20);
                        if (iVar2 != 0) {
                          iVar13 = iStack_150;
                          if (-1 < (int)(uStack_158 << 0x1f)) {
                            iVar13 = (int)&uStack_158 + 1;
                          }
                          uVar3 = FUN_0c96fde8(iVar13);
                          func_0x0c4c7d88(iVar2,uVar3,0);
                        }
                        if ((int)(uStack_158 << 0x1f) < 0) {
                          FUN_0c688864(iStack_150,uStack_158 & 0xfffffffe);
                          return;
                        }
                        return;
                      }
                      uVar12 = uStack_124 + 0x10 & 0xfffffff0;
                      iVar2 = FUN_0c689664(uVar12);
                      uStack_11c = uVar12 | 1;
                      uStack_118 = uVar23;
                      iStack_114 = iVar2;
                    }
                    func_0x0c4c7d80(iVar2,iVar13,uVar23 + 1);
                  }
                  else {
                    uStack_11c = uStack_128;
                    uStack_118 = uStack_124;
                    iStack_114 = iStack_120;
                  }
                  FUN_0c8b3848(iVar5,0x88,&uStack_11c);
                  if ((int)(uStack_11c << 0x1f) < 0) {
                    FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
                  }
                  iVar2 = *(int *)(*(int *)(iVar5 + 0x2a4) + 0x20);
                  if (iVar2 != 0) {
                    iVar13 = iStack_120;
                    if (-1 < (int)(uStack_128 << 0x1f)) {
                      iVar13 = (int)&uStack_128 + 1;
                    }
                    fVar25 = (float)FUN_0c96fbd4(iVar13);
                    uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar2 + 0x48) * fVar25);
                    fusion_center_subscribe_all
                              ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
                    uVar3 = FUN_0c67e40c();
                    FUN_0c9717e0(&uStack_11c,uVar3);
                    iVar2 = iStack_114;
                    if (-1 < (int)(uStack_11c << 0x1f)) {
                      iVar2 = (int)&uStack_11c + 1;
                    }
                    FUN_0c8d0f40(iVar5,iVar2);
                    if ((int)(uStack_11c << 0x1f) < 0) {
                      FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
                    }
                  }
                  if ((int)(uStack_128 << 0x1f) < 0) {
                    FUN_0c688864(iStack_120,uStack_128 & 0xfffffffe);
                    return;
                  }
                  return;
                }
                uVar12 = uStack_f4 + 0x10 & 0xfffffff0;
                iVar2 = FUN_0c689664(uVar12);
                uStack_ec = uVar12 | 1;
                uStack_e8 = uVar23;
                iStack_e4 = iVar2;
              }
              func_0x0c4c7d80(iVar2,iVar11,uVar23 + 1);
LAB_0c8b4dfc:
              FUN_0c8b3848(iVar13,0x87,&uStack_ec);
              if ((int)(uStack_ec << 0x1f) < 0) {
                FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
              }
              iVar2 = *(int *)(*(int *)(iVar13 + 0x2a4) + 0x20);
              if (iVar2 != 0) {
                iVar11 = iStack_f0;
                if (-1 < (int)(uStack_f8 << 0x1f)) {
                  iVar11 = (int)&uStack_f8 + 1;
                }
                fVar25 = (float)FUN_0c96fbd4(iVar11);
                uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar2 + 0x44) * fVar25);
                fusion_center_subscribe_all
                          ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
                uVar3 = FUN_0c67e40c();
                FUN_0c9717e0(&uStack_ec,uVar3);
                iVar2 = iStack_e4;
                if (-1 < (int)(uStack_ec << 0x1f)) {
                  iVar2 = (int)&uStack_ec + 1;
                }
                FUN_0c8d0ffc(iVar13,iVar2);
                if ((int)(uStack_ec << 0x1f) < 0) {
                  FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
                }
              }
              if ((int)(uStack_f8 << 0x1f) < 0) {
                FUN_0c688864(iStack_f0,uStack_f8 & 0xfffffffe);
                return;
              }
              return;
            }
            uVar28 = uStack_c4 + 0x10 & 0xfffffff0;
            iVar11 = FUN_0c689664(uVar28);
            uStack_bc = uVar28 | 1;
            uStack_b8 = uVar12;
            iStack_b4 = iVar11;
          }
          func_0x0c4c7d80(iVar11,iVar13,uVar12 + 1);
LAB_0c8b4c64:
          FUN_0c8b3848(0xe1,0x86,&uStack_bc);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          fVar25 = (float)FUN_0c96fbd4(extraout_r1);
          uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar2 + 0x44) * fVar25);
          fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
          uVar3 = FUN_0c67e40c();
          iVar2 = *(int *)(iVar2 + 0x48);
          uVar3 = monitor_start(0xe1,uVar3,0);
          uVar29 = FUN_0c67ddfc((float)(longlong)iVar2 * fVar25);
          fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
          uVar4 = FUN_0c67e40c();
          uVar4 = monitor_start(0xe1,uVar4,0);
          FUN_0c9717e0(&uStack_bc,uVar3);
          iVar2 = iStack_b4;
          if (-1 < (int)(uStack_bc << 0x1f)) {
            iVar2 = (int)&uStack_bc + 1;
          }
          FUN_0c8d0ffc(0xe1,iVar2);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          FUN_0c9717e0(&uStack_bc,uVar4);
          iVar2 = iStack_b4;
          if (-1 < (int)(uStack_bc << 0x1f)) {
            iVar2 = (int)&uStack_bc + 1;
          }
          FUN_0c8d0f40(0xe1,iVar2);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          if (uVar23 != 0) {
            FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
          }
          return;
        }
        uVar12 = uStack_78 + 0x10 & 0xfffffff0;
        iVar11 = FUN_0c689664(uVar12);
        uStack_70 = uVar12 | 1;
        uStack_6c = uVar23;
        iStack_68 = iVar11;
      }
      func_0x0c4c7d80(iVar11,iVar13,uVar23 + 1);
LAB_0c8b4ae2:
      FUN_0c8b3848(iVar2,0x83,&uStack_70);
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
      }
      if (*(int *)(*(int *)(iVar2 + 0x2a4) + 0x20) != 0) {
        iVar13 = iStack_74;
        if (-1 < (int)(uStack_7c << 0x1f)) {
          iVar13 = (int)&uStack_7c + 1;
        }
        fVar25 = (float)FUN_0c96fbd4(iVar13);
        if ((int)(fVar25 * 10.0) != 0) {
          iVar13 = *(int *)(*(int *)(iVar2 + 0x2a4) + 0x20);
          func_0x0c4c8188(iVar13,9);
          func_0x0c4c7bc0(iVar13,*(int *)(iVar13 + 0x44) / 2,*(int *)(iVar13 + 0x48) / 2);
        }
        func_0x0c4c7bf0(*(undefined4 *)(*(int *)(iVar2 + 0x2a4) + 0x20),(int)(fVar25 * 10.0));
      }
      if ((int)(uStack_7c << 0x1f) < 0) {
        FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
      }
      return;
    }
FUN_0c8b44d4:
    if (uVar28 < uVar23) {
      fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0x2b4) / *(float *)(unaff_r5 + 0x2b8),
                                 0x20,1,0);
      uVar12 = (uint)(0.0 < fVar25) * (int)fVar25;
      if ((2 < uVar23) && ((uVar23 - 1 & uVar23) == 0)) {
        if (1 < uVar12) {
          uVar12 = 1 << (0x20U - LZCOUNT(uVar12 - 1) & 0xff);
          *(uint *)(unaff_r7 + 4) = uVar12;
          if (uVar28 < uVar12) goto LAB_0c8b468e;
LAB_0c8b4526:
          *(uint *)(unaff_r7 + 4) = uVar28;
          goto LAB_0c8b452a;
        }
        if (uVar12 <= uVar28) goto LAB_0c8b480e;
        *(undefined4 *)(unaff_r7 + 4) = 1;
LAB_0c8b4534:
        iVar13 = *(int *)(unaff_r7 + 4) * 4;
        puVar9 = (undefined4 *)FUN_0c689664(iVar13);
        iVar2 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar9;
        if (iVar2 == 0) {
          *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
        }
        else {
          FUN_0c688864(iVar2,*(int *)(unaff_r5 + 0x2ac) << 2);
          *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
          puVar9 = *(undefined4 **)(unaff_r5 + 0x2a8);
        }
        uVar23 = 0;
        *puVar9 = 0;
        if (*(int *)(unaff_r7 + 4) == 1) {
          piVar10 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar10 != (int *)0x0) {
            uVar12 = piVar10[1];
FUN_0c8b4940:
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar12 & uVar23) * 4) = unaff_r5 + 0x2b0;
            uVar12 = uVar12 & uVar23;
            piVar17 = (int *)*piVar10;
            while (piVar18 = piVar17, piVar18 != (int *)0x0) {
              uVar28 = piVar18[1] & uVar23;
              if (uVar12 != uVar28) {
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar18;
                  *piVar18 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
                  **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = (int)piVar18;
                  uVar28 = uVar12;
                  piVar18 = piVar10;
                }
              }
              uVar12 = uVar28;
              piVar10 = piVar18;
              piVar17 = (int *)*piVar18;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while (iVar13 != iVar2);
          piVar10 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar10 != (int *)0x0) {
            uVar28 = *(uint *)(unaff_r7 + 4);
            uVar12 = piVar10[1];
            uVar23 = uVar28 - 1;
            if ((uVar23 & uVar28) == 0) goto FUN_0c8b4940;
            if (uVar28 <= uVar12) {
              uVar12 = uVar12 - uVar28 * (uVar12 / uVar28);
            }
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b45b0:
            piVar17 = piVar10;
            uVar23 = uVar12;
            piVar10 = (int *)*piVar17;
            if (piVar10 != (int *)0x0) {
              while( true ) {
                uVar12 = piVar10[1];
                uVar28 = *(uint *)(unaff_r7 + 4);
                if (uVar28 <= uVar12) {
                  uVar12 = uVar12 - uVar28 * (uVar12 / uVar28);
                }
                if (uVar12 == uVar23) goto LAB_0c8b45b0;
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) == 0) break;
                *piVar17 = *piVar10;
                *piVar10 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) = piVar10;
                piVar10 = (int *)*piVar17;
                if (piVar10 == (int *)0x0) goto LAB_0c8b42ee;
              }
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) = piVar17;
              goto LAB_0c8b45b0;
            }
          }
        }
LAB_0c8b42ee:
        uVar23 = *(uint *)(unaff_r5 + 0x2ac);
        goto LAB_0c8b42f2;
      }
      uVar12 = FUN_0c14b6ec();
      *(uint *)(unaff_r7 + 4) = uVar12;
      if (uVar28 < uVar12) {
LAB_0c8b468e:
        if (uVar23 <= *(uint *)(unaff_r7 + 4)) goto LAB_0c8b42ee;
LAB_0c8b452a:
        if (0x3fffffff < *(uint *)(unaff_r7 + 4)) goto LAB_0c8b4a36;
        goto LAB_0c8b4534;
      }
LAB_0c8b480e:
      if (uVar28 != 0) goto LAB_0c8b4526;
      iVar13 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 *)(unaff_r5 + 0x2a8) = 0;
      if (iVar13 != 0) {
        FUN_0c688864(iVar13,*(int *)(unaff_r5 + 0x2ac) << 2);
        iVar13 = *(int *)(unaff_r5 + 0x2a8);
      }
      uVar23 = 0;
      *(undefined4 *)(unaff_r5 + 0x2ac) = 0;
    }
    else {
LAB_0c8b42f2:
      iVar13 = *(int *)(unaff_r5 + 0x2a8);
      if ((uVar23 - 1 & uVar23) != 0) {
        if (unaff_r4 < uVar23) {
          iVar2 = unaff_r4 << 2;
        }
        else {
          iVar2 = (unaff_r4 - uVar23 * (unaff_r4 / uVar23)) * 4;
        }
        goto LAB_0c8b3e7c;
      }
      unaff_r9 = unaff_r4 & uVar23 - 1;
    }
    iVar2 = unaff_r9 << 2;
  }
LAB_0c8b3e7c:
  piVar10 = *(int **)(iVar13 + iVar2);
  if (piVar10 == (int *)0x0) {
    iVar11 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = piVar21;
    *piVar21 = iVar11;
    *(int *)(iVar13 + iVar2) = unaff_r5 + 0x2b0;
    if (*piVar21 != 0) {
      uVar12 = *(uint *)(*piVar21 + 4);
      if ((uVar23 & uVar23 - 1) == 0) {
        uVar12 = uVar12 & uVar23 - 1;
      }
      else if (uVar23 <= uVar12) {
        uVar12 = uVar12 - uVar23 * (uVar12 / uVar23);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) = piVar21;
    }
  }
  else {
    *piVar21 = *piVar10;
    *piVar10 = (int)piVar21;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
LAB_0c8b3b30:
  FUN_0c15daf8(piVar21 + 3);
LAB_0c8b3b3a:
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


