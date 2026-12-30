// FUN_0c8b4840 @ 0xc8b4840  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b4698) */
/* WARNING: Removing unreachable block (ram,0x0c8b469c) */
/* WARNING: Removing unreachable block (ram,0x0c8b46a0) */
/* WARNING: Removing unreachable block (ram,0x0c8b46a4) */

void FUN_0c8b4840(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  int extraout_r1;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  undefined1 *puVar18;
  int *piVar19;
  uint unaff_r9;
  int *piVar20;
  int iVar21;
  undefined4 unaff_r10;
  int iVar22;
  int unaff_r11;
  uint uVar23;
  uint uVar24;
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
  
  iVar4 = *(int *)(unaff_r5 + 0x2a8);
  *(undefined4 *)(unaff_r5 + 0x2a8) = unaff_r10;
  if (iVar4 == 0) {
    *(undefined4 *)(unaff_r5 + 0x2ac) = unaff_r10;
    iVar4 = 0;
  }
  else {
    FUN_0c688864(iVar4,*(int *)(unaff_r5 + 0x2ac) << 2);
    iVar4 = *(int *)(unaff_r5 + 0x2a8);
    *(undefined4 *)(unaff_r5 + 0x2ac) = unaff_r10;
  }
  piVar8 = *(int **)(iVar4 + unaff_r4 * 4);
  if (piVar8 == (int *)0x0) {
    iVar3 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar3;
    *(int *)(iVar4 + unaff_r4 * 4) = unaff_r5 + 0x2b0;
    if (*unaff_r6 != 0) {
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + *(int *)(*unaff_r6 + 4) * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar8;
    *piVar8 = (int)unaff_r6;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
  bVar1 = *(byte *)(unaff_r11 + 4);
  if ((bVar1 & 1) == 0) {
    uVar13 = (uint)(bVar1 >> 1);
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c8b3e8e:
      if (*(uint *)(unaff_r8 + 4) == uVar13) {
        pbVar9 = *(byte **)(unaff_r8 + 8);
        if ((bVar1 & 1) != 0) {
          uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
          goto LAB_0c8b449e;
        }
        iVar4 = unaff_r11 + 5;
        goto LAB_0c8b3e02;
      }
    }
    else if (uVar13 == *unaff_r8 >> 1) {
      iVar4 = (int)unaff_r6 + 0xd;
      pbVar9 = unaff_r8 + 1;
LAB_0c8b3e02:
      if (uVar13 != 0) {
        pbVar9 = pbVar9 + -1;
        pbVar10 = (byte *)(iVar4 + -1);
        do {
          pbVar10 = pbVar10 + 1;
          pbVar9 = pbVar9 + 1;
          if (*pbVar10 != *pbVar9) goto LAB_0c8b3910;
        } while (iVar4 + (uVar13 - (int)pbVar10) + -1 != 0);
      }
      goto LAB_0c8b3b3a;
    }
  }
  else {
    uVar13 = *(uint *)(unaff_r11 + 8);
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c8b3e8e;
    if (uVar13 != *unaff_r8 >> 1) goto LAB_0c8b3910;
    uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
    pbVar9 = unaff_r8 + 1;
LAB_0c8b449e:
    iVar4 = FUN_0c130b48(uVar5,pbVar9);
    if (iVar4 == 0) goto LAB_0c8b3b3a;
  }
LAB_0c8b3910:
  uVar13 = *(uint *)(unaff_r5 + 0x2ac);
  if (uVar13 == 0) {
    iVar4 = 0;
  }
  else {
    uVar2 = uVar13 - 1;
    if ((uVar13 & uVar2) == 0) {
      uVar28 = unaff_r4 & uVar2;
    }
    else {
      uVar28 = unaff_r4;
      if (uVar13 <= unaff_r4) {
        uVar28 = unaff_r4 - uVar13 * (unaff_r4 / uVar13);
      }
    }
    iVar4 = uVar28 << 2;
    puVar12 = *(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
    if ((puVar12 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar12, piVar8 != (int *)0x0)) {
      if ((uVar13 & uVar2) == 0) {
        do {
          if (unaff_r4 == piVar8[1]) {
            if (piVar8[2] == unaff_r4) goto LAB_0c8b3b30;
          }
          else if (uVar28 != (piVar8[1] & uVar2)) break;
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar8[1];
          if (unaff_r4 == uVar2) {
            if (unaff_r4 == piVar8[2]) goto LAB_0c8b3b30;
          }
          else {
            if (uVar13 <= uVar2) {
              uVar2 = uVar2 - uVar13 * (uVar2 / uVar13);
            }
            if (uVar28 != uVar2) break;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
    }
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  if (piVar8 != (int *)0xfffffff8) {
    piVar8[3] = 0;
    piVar8[4] = 0;
    piVar8[2] = unaff_r4;
    piVar8[5] = 0;
  }
  fVar25 = *(float *)(unaff_r5 + 0x2b8);
  fVar27 = (float)(*(int *)(unaff_r5 + 0x2b4) + 1);
  fVar26 = (float)uVar13 * fVar25;
  piVar8[1] = unaff_r4;
  *piVar8 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (uVar13 == 0) {
      uVar2 = 1;
      goto LAB_0c8b41dc;
    }
    iVar3 = *(int *)(unaff_r5 + 0x2a8);
  }
  else {
    uVar2 = uVar13 * 2;
    if (uVar13 < 3) {
      uVar2 = uVar2 + 1;
    }
    else if ((uVar13 - 1 & uVar13) != 0) {
      uVar2 = uVar2 + 1;
    }
LAB_0c8b41dc:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    uVar28 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (uVar28 < uVar2) {
      uVar28 = uVar2;
    }
    if (uVar28 == 1) {
      uVar13 = *(uint *)(unaff_r5 + 0x2ac);
      if (1 < uVar13) {
        uVar28 = 2;
        goto FUN_0c8b44d4;
      }
      puVar12 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 **)(unaff_r5 + 0x2a8) = puVar12;
      if (iVar4 != 0) {
        uVar28 = 2;
LAB_0c8b422a:
        FUN_0c688864(iVar4,*(int *)(unaff_r5 + 0x2ac) << 2);
        puVar12 = *(undefined4 **)(unaff_r5 + 0x2a8);
        goto LAB_0c8b4238;
      }
      uVar28 = 2;
      *puVar12 = 0;
      *(undefined4 *)(unaff_r5 + 0x2ac) = 2;
LAB_0c8b424c:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar12 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if (uVar28 * 4 == iVar4) break;
        puVar12 = *(undefined4 **)(unaff_r5 + 0x2a8);
      }
      piVar14 = *(int **)(unaff_r5 + 0x2b0);
      if (piVar14 != (int *)0x0) {
        uVar13 = uVar28 - 1;
        uVar2 = piVar14[1];
        if ((uVar13 & uVar28) == 0) {
LAB_0c8b46ba:
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar2 & uVar13) * 4) = unaff_r5 + 0x2b0;
          uVar2 = uVar2 & uVar13;
          piVar19 = (int *)*piVar14;
          while (piVar20 = piVar19, piVar20 != (int *)0x0) {
            uVar28 = piVar20[1] & uVar13;
            if (uVar28 != uVar2) {
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) == 0) {
                *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar20;
                *piVar20 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
                **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = (int)piVar20;
                uVar28 = uVar2;
                piVar20 = piVar14;
              }
            }
            uVar2 = uVar28;
            piVar14 = piVar20;
            piVar19 = (int *)*piVar20;
          }
        }
        else {
          if (uVar28 <= uVar2) {
            uVar2 = uVar2 - uVar28 * (uVar2 / uVar28);
          }
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4294:
          piVar19 = piVar14;
          uVar13 = uVar2;
          piVar14 = (int *)*piVar19;
          if (piVar14 != (int *)0x0) {
            while( true ) {
              uVar2 = piVar14[1];
              if (uVar28 <= uVar2) {
                uVar2 = uVar2 - uVar28 * (uVar2 / uVar28);
              }
              if (uVar2 == uVar13) goto LAB_0c8b4294;
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) == 0) break;
              *piVar19 = *piVar14;
              *piVar14 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4);
              **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar14;
              piVar14 = (int *)*piVar19;
              if (piVar14 == (int *)0x0) goto LAB_0c8b42ee;
            }
            *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar19;
            goto LAB_0c8b4294;
          }
        }
      }
      goto LAB_0c8b42ee;
    }
    if ((uVar28 - 1 & uVar28) != 0) {
      uVar28 = FUN_0c14b6ec(uVar28);
    }
    uVar13 = *(uint *)(unaff_r5 + 0x2ac);
    if (uVar13 < uVar28) {
      if (uVar28 < 0x40000000) {
        puVar12 = (undefined4 *)FUN_0c689664(uVar28 << 2);
        iVar4 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar12;
        if (iVar4 != 0) goto LAB_0c8b422a;
LAB_0c8b4238:
        uVar13 = 0;
        *(uint *)(unaff_r5 + 0x2ac) = uVar28;
        *puVar12 = 0;
        if (uVar28 != 1) {
          puVar12 = *(undefined4 **)(unaff_r5 + 0x2a8);
          goto LAB_0c8b424c;
        }
        piVar14 = *(int **)(unaff_r5 + 0x2b0);
        if (piVar14 != (int *)0x0) {
          uVar2 = piVar14[1];
          goto LAB_0c8b46ba;
        }
        goto LAB_0c8b42ee;
      }
LAB_0c8b4a36:
      uVar29 = heapcheck();
      uVar5 = (undefined4)((ulonglong)uVar29 >> 0x20);
      iVar4 = (int)uVar29;
      iVar3 = FUN_0c13083c(uVar5,0x2cb46e04);
      if (iVar3 != 0) {
        iVar3 = FUN_0c96fce8(uVar5);
        iVar4 = *(int *)(*(int *)(iVar4 + 0x2a4) + 0x20);
        if (iVar4 == 0) {
          return;
        }
        if (0 < iVar3) {
          func_0x0c4c8930(&uStack_70);
          uStack_6c = 0xc9720e1;
          uStack_4c = 0;
          uStack_48 = 0x80000000;
          uStack_44 = 0xe10;
          uStack_2c = 0xffff;
          uStack_70 = iVar4;
          iStack_40 = iVar3;
          func_0x0c4c7ce0(&uStack_70);
          return;
        }
        func_0x0c4c88c8(iVar4,0xc9720e1);
        func_0x0c4c7bf0(iVar4,0);
        return;
      }
      uVar13 = func_0x0c4c85b0(uVar5);
      if (uVar13 < 0xb) {
        uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar13 << 1));
        iVar3 = (int)&uStack_7c + 1;
        if (uVar13 != 0) goto LAB_0c8b4b7a;
      }
      else {
        uVar2 = uVar13 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c689664(uVar2);
        uStack_7c = uVar2 | 1;
        uStack_78 = uVar13;
        iStack_74 = iVar3;
LAB_0c8b4b7a:
        iVar3 = func_0x0c4c8db0(iVar3,uVar5,uVar13);
      }
      *(undefined1 *)(iVar3 + uVar13) = 0;
      iVar3 = iStack_74;
      uVar13 = uStack_78;
      if (-1 < (int)(uStack_7c << 0x1f)) {
        uStack_70 = uStack_7c;
        uStack_6c = uStack_78;
        iStack_68 = iStack_74;
        goto LAB_0c8b4ae2;
      }
      if (uStack_78 < 0xb) {
        uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uStack_78 << 1));
        iVar15 = (int)&uStack_70 + 1;
      }
      else {
        if (0xffffffef < uStack_78) {
          heapcheck();
          iVar4 = *(int *)(iRam00000385 + 0x20);
          if (iVar4 == 0) {
            return;
          }
          if (extraout_r1 == 0) {
            puVar18 = (undefined1 *)((int)&uStack_c8 + 1);
            uStack_c8 = 0;
          }
          else {
            uVar13 = func_0x0c4c85b0(extraout_r1);
            if (uVar13 < 0xb) {
              puVar18 = (undefined1 *)((int)&uStack_c8 + uVar13 + 1);
              uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uVar13 << 1));
              if (uVar13 == 0) goto LAB_0c8b4c46;
              iVar3 = (int)&uStack_c8 + 1;
            }
            else {
              uVar2 = uVar13 + 0x10 & 0xfffffff0;
              iVar3 = FUN_0c689664(uVar2);
              uStack_c8 = uVar2 | 1;
              puVar18 = (undefined1 *)(iVar3 + uVar13);
              uStack_c4 = uVar13;
              iStack_c0 = iVar3;
            }
            func_0x0c4c8db0(iVar3,extraout_r1);
          }
LAB_0c8b4c46:
          *puVar18 = 0;
          iVar3 = iStack_c0;
          uVar2 = uStack_c4;
          uVar13 = uStack_c8 & 1;
          uStack_d0 = uStack_c8 & 1;
          if ((uStack_c8 & 1) == 0) {
            uStack_bc = uStack_c8;
            uStack_b8 = uStack_c4;
            iStack_b4 = iStack_c0;
            goto LAB_0c8b4c64;
          }
          if (uStack_c4 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)(uStack_c4 << 1));
            iVar15 = (int)&uStack_bc + 1;
          }
          else {
            if (0xffffffef < uStack_c4) {
              uVar5 = 0xc8b4dad;
              uVar29 = heapcheck();
              iVar15 = (int)((ulonglong)uVar29 >> 0x20);
              iVar3 = (int)uVar29;
              puStack_d4 = auStack_1a8;
              uStack_d8 = uVar2;
              uStack_e0 = 0xe1;
              iStack_dc = extraout_r1;
              uStack_cc = uVar5;
              if (iVar15 == 0) {
                puVar18 = (undefined1 *)((int)&uStack_f8 + 1);
                uStack_f8 = 0;
              }
              else {
                uVar2 = func_0x0c4c85b0(iVar15);
                if (uVar2 < 0xb) {
                  puVar18 = (undefined1 *)((int)&uStack_f8 + uVar2 + 1);
                  uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar2 << 1));
                  if (uVar2 == 0) goto LAB_0c8b4de4;
                  iVar7 = (int)&uStack_f8 + 1;
                }
                else {
                  uVar13 = uVar2 + 0x10 & 0xfffffff0;
                  iVar7 = FUN_0c689664(uVar13);
                  uStack_f8 = uVar13 | 1;
                  puVar18 = (undefined1 *)(iVar7 + uVar2);
                  uStack_f4 = uVar2;
                  iStack_f0 = iVar7;
                }
                func_0x0c4c8db0(iVar7,iVar15);
              }
LAB_0c8b4de4:
              *puVar18 = 0;
              iVar15 = iStack_f0;
              uVar13 = uStack_f4;
              if (-1 < (int)(uStack_f8 << 0x1f)) {
                uStack_ec = uStack_f8;
                uStack_e8 = uStack_f4;
                iStack_e4 = iStack_f0;
                goto LAB_0c8b4dfc;
              }
              if (uStack_f4 < 0xb) {
                uStack_ec = CONCAT31(uStack_ec._1_3_,(char)(uStack_f4 << 1));
                iVar4 = (int)&uStack_ec + 1;
              }
              else {
                if (0xffffffef < uStack_f4) {
                  uVar5 = 0xc8b4f09;
                  uVar29 = heapcheck();
                  iVar22 = (int)((ulonglong)uVar29 >> 0x20);
                  iVar7 = (int)uVar29;
                  puStack_104 = auStack_1d8;
                  iStack_100 = iVar15;
                  uStack_10c = uVar13;
                  iStack_110 = iVar3;
                  uStack_108 = uVar2;
                  uStack_fc = uVar5;
                  if (iVar22 == 0) {
                    puVar18 = (undefined1 *)((int)&uStack_128 + 1);
                    uStack_128 = 0;
                  }
                  else {
                    uVar2 = func_0x0c4c85b0(iVar22);
                    if (uVar2 < 0xb) {
                      puVar18 = (undefined1 *)((int)&uStack_128 + uVar2 + 1);
                      uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uVar2 << 1));
                      if (uVar2 == 0) goto LAB_0c8b4f40;
                      iVar3 = (int)&uStack_128 + 1;
                    }
                    else {
                      uVar13 = uVar2 + 0x10 & 0xfffffff0;
                      iVar3 = FUN_0c689664(uVar13);
                      uStack_128 = uVar13 | 1;
                      puVar18 = (undefined1 *)(iVar3 + uVar2);
                      uStack_124 = uVar2;
                      iStack_120 = iVar3;
                    }
                    func_0x0c4c8db0(iVar3,iVar22);
                  }
LAB_0c8b4f40:
                  *puVar18 = 0;
                  iVar3 = iStack_120;
                  uVar13 = uStack_124;
                  if ((int)(uStack_128 << 0x1f) < 0) {
                    if (uStack_124 < 0xb) {
                      uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uStack_124 << 1));
                      iVar4 = (int)&uStack_11c + 1;
                    }
                    else {
                      if (0xffffffef < uStack_124) {
                        uVar5 = 0xc8b5065;
                        uVar29 = heapcheck();
                        iVar22 = (int)((ulonglong)uVar29 >> 0x20);
                        iVar15 = (int)uVar29;
                        puStack_134 = auStack_208;
                        iStack_130 = iVar3;
                        uStack_13c = uVar13;
                        iStack_140 = iVar7;
                        uStack_138 = uVar2;
                        uStack_12c = uVar5;
                        if (iVar22 == 0) {
                          puVar18 = (undefined1 *)((int)&uStack_158 + 1);
                          uStack_158 = 0;
                        }
                        else {
                          uVar13 = func_0x0c4c85b0(iVar22);
                          if (uVar13 < 0xb) {
                            puVar18 = (undefined1 *)((int)&uStack_158 + uVar13 + 1);
                            uStack_158 = CONCAT31(uStack_158._1_3_,(char)(uVar13 << 1));
                            if (uVar13 == 0) goto LAB_0c8b509a;
                            iVar3 = (int)&uStack_158 + 1;
                          }
                          else {
                            uVar2 = uVar13 + 0x10 & 0xfffffff0;
                            iVar3 = FUN_0c689664(uVar2);
                            uStack_158 = uVar2 | 1;
                            puVar18 = (undefined1 *)(iVar3 + uVar13);
                            uStack_154 = uVar13;
                            iStack_150 = iVar3;
                          }
                          func_0x0c4c8db0(iVar3,iVar22);
                        }
LAB_0c8b509a:
                        *puVar18 = 0;
                        iVar3 = iStack_150;
                        uVar2 = uStack_154;
                        if ((int)(uStack_158 << 0x1f) < 0) {
                          if (uStack_154 < 0xb) {
                            uStack_14c = CONCAT31(uStack_14c._1_3_,(char)(uStack_154 << 1));
                            iVar4 = (int)&uStack_14c + 1;
                          }
                          else {
                            if (0xffffffef < uStack_154) {
                              uVar5 = 0xc8b517b;
                              uVar29 = heapcheck();
                              uVar11 = (uint)((ulonglong)uVar29 >> 0x20);
                              iVar7 = (int)uVar29;
                              iStack_168 = iVar3;
                              uStack_178 = uVar2;
                              uVar2 = *(uint *)(iVar7 + 0x2ac);
                              if (uVar2 != 0) {
                                uVar23 = uVar2 - 1;
                                uVar24 = uVar2 & uVar23;
                                if (uVar24 == 0) {
                                  uVar17 = uVar11 & uVar23;
                                }
                                else {
                                  uVar17 = uVar11;
                                  if (uVar2 <= uVar11) {
                                    uVar17 = uVar11 - uVar2 * (uVar11 / uVar2);
                                  }
                                }
                                iVar3 = *(int *)(iVar7 + 0x2a8);
                                puVar12 = *(undefined4 **)(iVar3 + uVar17 * 4);
                                if ((puVar12 != (undefined4 *)0x0) &&
                                   (piVar8 = (int *)*puVar12, piVar8 != (int *)0x0)) {
                                  if (uVar24 == 0) {
                                    do {
                                      if (uVar11 == piVar8[1]) {
                                        piVar14 = piVar8 + 2;
                                        if (piVar8[2] == uVar11) {
                                          iVar22 = *piVar8;
                                          uVar11 = uVar23 & uVar11;
LAB_0c8b51f2:
                                          iVar21 = uVar11 * 4;
                                          piVar19 = *(int **)(iVar3 + uVar11 * 4);
                                          do {
                                            piVar20 = piVar19;
                                            piVar19 = (int *)*piVar20;
                                          } while ((int *)*piVar20 != piVar8);
                                          if (piVar20 != (int *)(iVar7 + 0x2b0)) {
                                            uVar17 = piVar20[1];
                                            if (uVar24 == 0) {
                                              if (uVar11 == (uVar23 & uVar17)) {
                                                if (iVar22 != 0) {
                                                  uVar17 = *(uint *)(iVar22 + 4);
                                                  goto LAB_0c8b523e;
                                                }
                                              }
                                              else {
                                                if (iVar22 != 0) {
                                                  uVar17 = *(uint *)(iVar22 + 4);
                                                  goto LAB_0c8b5226;
                                                }
LAB_0c8b522e:
                                                *(undefined4 *)(iVar3 + iVar21) = 0;
                                                if (*piVar8 != 0) {
                                                  uVar17 = *(uint *)(*piVar8 + 4);
                                                  goto LAB_0c8b523e;
                                                }
                                              }
                                            }
                                            else {
                                              if (uVar17 < uVar2) {
                                                if (uVar11 == uVar17) goto LAB_0c8b5360;
                                                if (iVar22 != 0) {
                                                  uVar17 = *(uint *)(iVar22 + 4);
                                                  uVar23 = uVar17;
                                                  if (uVar2 <= uVar17) goto FUN_0c8b52e8;
                                                  goto joined_r0x0c8b532c;
                                                }
                                              }
                                              else {
                                                if (uVar11 == uVar17 - uVar2 * (uVar17 / uVar2)) {
LAB_0c8b5360:
                                                  if (iVar22 != 0) {
                                                    uVar17 = *(uint *)(iVar22 + 4);
                                                    goto LAB_0c8b5300;
                                                  }
                                                  goto LAB_0c8b536c;
                                                }
                                                if (iVar22 != 0) {
                                                  uVar17 = *(uint *)(iVar22 + 4);
                                                  uVar23 = uVar17;
                                                  if (uVar2 <= uVar17) {
                                                    uVar23 = uVar17 - uVar2 * (uVar17 / uVar2);
                                                  }
joined_r0x0c8b532c:
                                                  if (uVar11 == uVar23) goto LAB_0c8b5300;
                                                }
                                              }
LAB_0c8b52f4:
                                              *(undefined4 *)(iVar3 + iVar21) = 0;
                                              if (*piVar8 != 0) {
                                                uVar17 = *(uint *)(*piVar8 + 4);
                                                goto LAB_0c8b5300;
                                              }
                                            }
LAB_0c8b536c:
                                            iVar3 = 0;
                                            goto LAB_0c8b5250;
                                          }
                                          if (iVar22 == 0) {
                                            *(undefined4 *)(iVar3 + iVar21) = 0;
                                            if (*piVar8 == 0) goto LAB_0c8b536c;
                                            uVar17 = *(uint *)(*piVar8 + 4);
                                            if (uVar24 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                            if (uVar2 <= uVar17) {
                                              uVar17 = uVar17 - uVar2 * (uVar17 / uVar2);
                                            }
                                          }
                                          else {
                                            uVar17 = *(uint *)(iVar22 + 4);
                                            if (uVar24 != 0) {
                                              uVar23 = uVar17;
                                              if (uVar17 < uVar2) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                              if (uVar17 - uVar2 * (uVar17 / uVar2) != uVar11)
                                              goto LAB_0c8b52f4;
                                              goto LAB_0c8b5300;
                                            }
LAB_0c8b5226:
                                            if (uVar11 != (uVar23 & uVar17)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                            uVar17 = uVar17 & uVar23;
                                          }
                                          if (uVar11 != uVar17) {
                                            *(int **)(*(int *)(iVar7 + 0x2a8) + uVar17 * 4) =
                                                 piVar20;
                                          }
                                          iVar3 = *piVar8;
LAB_0c8b5250:
                                          *piVar20 = iVar3;
                                          *piVar8 = 0;
                                          *(int *)(iVar7 + 0x2b4) = *(int *)(iVar7 + 0x2b4) + -1;
                                          uStack_174 = uVar13;
                                          iStack_170 = iVar15;
                                          puStack_16c = (undefined1 *)&uStack_158;
                                          iStack_164 = iVar4;
                                          uStack_160 = uVar28;
                                          uStack_15c = uVar5;
                                          if ((int)((uint)*(byte *)(piVar14 + 1) << 0x1f) < 0) {
                                            puStack_16c = (undefined1 *)&uStack_158;
                                            FUN_0c688864(piVar14[3],piVar14[1] & 0xfffffffe);
                                          }
                                          FUN_0c688864(piVar8,0x18);
                                          return;
                                        }
                                      }
                                      else if (uVar17 != (uVar23 & piVar8[1])) {
                                        return;
                                      }
                                      piVar8 = (int *)*piVar8;
                                    } while (piVar8 != (int *)0x0);
                                  }
                                  else {
                                    uVar16 = piVar8[1];
                                    if (uVar11 == uVar16) goto LAB_0c8b51de;
                                    while( true ) {
                                      if (uVar2 <= uVar16) {
                                        uVar16 = uVar16 - uVar2 * (uVar16 / uVar2);
                                      }
                                      if (uVar17 != uVar16) break;
                                      while( true ) {
                                        piVar8 = (int *)*piVar8;
                                        if (piVar8 == (int *)0x0) {
                                          return;
                                        }
                                        uVar16 = piVar8[1];
                                        if (uVar11 != uVar16) break;
LAB_0c8b51de:
                                        piVar14 = piVar8 + 2;
                                        if (uVar11 == piVar8[2]) {
                                          iVar22 = *piVar8;
                                          if (uVar2 <= uVar11) {
                                            uVar11 = uVar11 - uVar2 * (uVar11 / uVar2);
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
                            uVar13 = uStack_154 + 0x10 & 0xfffffff0;
                            iVar4 = FUN_0c689664(uVar13);
                            uStack_14c = uVar13 | 1;
                            uStack_148 = uVar2;
                            iStack_144 = iVar4;
                          }
                          func_0x0c4c7d80(iVar4,iVar3,uVar2 + 1);
                        }
                        else {
                          uStack_14c = uStack_158;
                          uStack_148 = uStack_154;
                          iStack_144 = iStack_150;
                        }
                        FUN_0c8b3848(iVar15,0x6f,&uStack_14c);
                        if ((int)(uStack_14c << 0x1f) < 0) {
                          FUN_0c688864(iStack_144,uStack_14c & 0xfffffffe);
                        }
                        iVar4 = *(int *)(*(int *)(iVar15 + 0x2a4) + 0x20);
                        if (iVar4 != 0) {
                          iVar3 = iStack_150;
                          if (-1 < (int)(uStack_158 << 0x1f)) {
                            iVar3 = (int)&uStack_158 + 1;
                          }
                          uVar5 = FUN_0c96fde8(iVar3);
                          func_0x0c4c7d88(iVar4,uVar5,0);
                        }
                        if ((int)(uStack_158 << 0x1f) < 0) {
                          FUN_0c688864(iStack_150,uStack_158 & 0xfffffffe);
                          return;
                        }
                        return;
                      }
                      uVar2 = uStack_124 + 0x10 & 0xfffffff0;
                      iVar4 = FUN_0c689664(uVar2);
                      uStack_11c = uVar2 | 1;
                      uStack_118 = uVar13;
                      iStack_114 = iVar4;
                    }
                    func_0x0c4c7d80(iVar4,iVar3,uVar13 + 1);
                  }
                  else {
                    uStack_11c = uStack_128;
                    uStack_118 = uStack_124;
                    iStack_114 = iStack_120;
                  }
                  FUN_0c8b3848(iVar7,0x88,&uStack_11c);
                  if ((int)(uStack_11c << 0x1f) < 0) {
                    FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
                  }
                  iVar4 = *(int *)(*(int *)(iVar7 + 0x2a4) + 0x20);
                  if (iVar4 != 0) {
                    iVar3 = iStack_120;
                    if (-1 < (int)(uStack_128 << 0x1f)) {
                      iVar3 = (int)&uStack_128 + 1;
                    }
                    fVar25 = (float)FUN_0c96fbd4(iVar3);
                    uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar4 + 0x48) * fVar25);
                    fusion_center_subscribe_all
                              ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
                    uVar5 = FUN_0c67e40c();
                    FUN_0c9717e0(&uStack_11c,uVar5);
                    iVar4 = iStack_114;
                    if (-1 < (int)(uStack_11c << 0x1f)) {
                      iVar4 = (int)&uStack_11c + 1;
                    }
                    FUN_0c8d0f40(iVar7,iVar4);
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
                uVar2 = uStack_f4 + 0x10 & 0xfffffff0;
                iVar4 = FUN_0c689664(uVar2);
                uStack_ec = uVar2 | 1;
                uStack_e8 = uVar13;
                iStack_e4 = iVar4;
              }
              func_0x0c4c7d80(iVar4,iVar15,uVar13 + 1);
LAB_0c8b4dfc:
              FUN_0c8b3848(iVar3,0x87,&uStack_ec);
              if ((int)(uStack_ec << 0x1f) < 0) {
                FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
              }
              iVar4 = *(int *)(*(int *)(iVar3 + 0x2a4) + 0x20);
              if (iVar4 != 0) {
                iVar15 = iStack_f0;
                if (-1 < (int)(uStack_f8 << 0x1f)) {
                  iVar15 = (int)&uStack_f8 + 1;
                }
                fVar25 = (float)FUN_0c96fbd4(iVar15);
                uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar4 + 0x44) * fVar25);
                fusion_center_subscribe_all
                          ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
                uVar5 = FUN_0c67e40c();
                FUN_0c9717e0(&uStack_ec,uVar5);
                iVar4 = iStack_e4;
                if (-1 < (int)(uStack_ec << 0x1f)) {
                  iVar4 = (int)&uStack_ec + 1;
                }
                FUN_0c8d0ffc(iVar3,iVar4);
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
            iVar15 = FUN_0c689664(uVar28);
            uStack_bc = uVar28 | 1;
            uStack_b8 = uVar2;
            iStack_b4 = iVar15;
          }
          func_0x0c4c7d80(iVar15,iVar3,uVar2 + 1);
LAB_0c8b4c64:
          FUN_0c8b3848(0xe1,0x86,&uStack_bc);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          fVar25 = (float)FUN_0c96fbd4(extraout_r1);
          uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar4 + 0x44) * fVar25);
          fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
          uVar5 = FUN_0c67e40c();
          iVar4 = *(int *)(iVar4 + 0x48);
          uVar5 = monitor_start(0xe1,uVar5,0);
          uVar29 = FUN_0c67ddfc((float)(longlong)iVar4 * fVar25);
          fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
          uVar6 = FUN_0c67e40c();
          uVar6 = monitor_start(0xe1,uVar6,0);
          FUN_0c9717e0(&uStack_bc,uVar5);
          iVar4 = iStack_b4;
          if (-1 < (int)(uStack_bc << 0x1f)) {
            iVar4 = (int)&uStack_bc + 1;
          }
          FUN_0c8d0ffc(0xe1,iVar4);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          FUN_0c9717e0(&uStack_bc,uVar6);
          iVar4 = iStack_b4;
          if (-1 < (int)(uStack_bc << 0x1f)) {
            iVar4 = (int)&uStack_bc + 1;
          }
          FUN_0c8d0f40(0xe1,iVar4);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          if (uVar13 != 0) {
            FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
          }
          return;
        }
        uVar2 = uStack_78 + 0x10 & 0xfffffff0;
        iVar15 = FUN_0c689664(uVar2);
        uStack_70 = uVar2 | 1;
        uStack_6c = uVar13;
        iStack_68 = iVar15;
      }
      func_0x0c4c7d80(iVar15,iVar3,uVar13 + 1);
LAB_0c8b4ae2:
      FUN_0c8b3848(iVar4,0x83,&uStack_70);
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
      }
      if (*(int *)(*(int *)(iVar4 + 0x2a4) + 0x20) != 0) {
        iVar3 = iStack_74;
        if (-1 < (int)(uStack_7c << 0x1f)) {
          iVar3 = (int)&uStack_7c + 1;
        }
        fVar25 = (float)FUN_0c96fbd4(iVar3);
        if ((int)(fVar25 * 10.0) != 0) {
          iVar3 = *(int *)(*(int *)(iVar4 + 0x2a4) + 0x20);
          func_0x0c4c8188(iVar3,9);
          func_0x0c4c7bc0(iVar3,*(int *)(iVar3 + 0x44) / 2,*(int *)(iVar3 + 0x48) / 2);
        }
        func_0x0c4c7bf0(*(undefined4 *)(*(int *)(iVar4 + 0x2a4) + 0x20),(int)(fVar25 * 10.0));
      }
      if ((int)(uStack_7c << 0x1f) < 0) {
        FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
      }
      return;
    }
FUN_0c8b44d4:
    if (uVar28 < uVar13) {
      fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0x2b4) / *(float *)(unaff_r5 + 0x2b8),
                                 0x20,1,0);
      uVar2 = (uint)(0.0 < fVar25) * (int)fVar25;
      if ((2 < uVar13) && ((uVar13 - 1 & uVar13) == 0)) {
        if (1 < uVar2) {
          uVar2 = 1 << (0x20U - LZCOUNT(uVar2 - 1) & 0xff);
          *(uint *)(unaff_r7 + 4) = uVar2;
          if (uVar28 < uVar2) goto LAB_0c8b468e;
LAB_0c8b4526:
          *(uint *)(unaff_r7 + 4) = uVar28;
          goto LAB_0c8b452a;
        }
        if (uVar2 <= uVar28) goto LAB_0c8b480e;
        *(undefined4 *)(unaff_r7 + 4) = 1;
LAB_0c8b4534:
        iVar3 = *(int *)(unaff_r7 + 4) * 4;
        puVar12 = (undefined4 *)FUN_0c689664(iVar3);
        iVar4 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar12;
        if (iVar4 == 0) {
          *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
        }
        else {
          FUN_0c688864(iVar4,*(int *)(unaff_r5 + 0x2ac) << 2);
          *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
          puVar12 = *(undefined4 **)(unaff_r5 + 0x2a8);
        }
        uVar13 = 0;
        *puVar12 = 0;
        if (*(int *)(unaff_r7 + 4) == 1) {
          piVar14 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar14 != (int *)0x0) {
            uVar2 = piVar14[1];
FUN_0c8b4940:
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar2 & uVar13) * 4) = unaff_r5 + 0x2b0;
            uVar2 = uVar2 & uVar13;
            piVar19 = (int *)*piVar14;
            while (piVar20 = piVar19, piVar20 != (int *)0x0) {
              uVar28 = piVar20[1] & uVar13;
              if (uVar2 != uVar28) {
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar20;
                  *piVar20 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
                  **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = (int)piVar20;
                  uVar28 = uVar2;
                  piVar20 = piVar14;
                }
              }
              uVar2 = uVar28;
              piVar14 = piVar20;
              piVar19 = (int *)*piVar20;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while (iVar3 != iVar4);
          piVar14 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar14 != (int *)0x0) {
            uVar28 = *(uint *)(unaff_r7 + 4);
            uVar2 = piVar14[1];
            uVar13 = uVar28 - 1;
            if ((uVar13 & uVar28) == 0) goto FUN_0c8b4940;
            if (uVar28 <= uVar2) {
              uVar2 = uVar2 - uVar28 * (uVar2 / uVar28);
            }
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b45b0:
            piVar19 = piVar14;
            uVar13 = uVar2;
            piVar14 = (int *)*piVar19;
            if (piVar14 != (int *)0x0) {
              while( true ) {
                uVar2 = piVar14[1];
                uVar28 = *(uint *)(unaff_r7 + 4);
                if (uVar28 <= uVar2) {
                  uVar2 = uVar2 - uVar28 * (uVar2 / uVar28);
                }
                if (uVar2 == uVar13) goto LAB_0c8b45b0;
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) == 0) break;
                *piVar19 = *piVar14;
                *piVar14 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar14;
                piVar14 = (int *)*piVar19;
                if (piVar14 == (int *)0x0) goto LAB_0c8b42ee;
              }
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar19;
              goto LAB_0c8b45b0;
            }
          }
        }
LAB_0c8b42ee:
        uVar13 = *(uint *)(unaff_r5 + 0x2ac);
        goto LAB_0c8b42f2;
      }
      uVar2 = FUN_0c14b6ec();
      *(uint *)(unaff_r7 + 4) = uVar2;
      if (uVar28 < uVar2) {
LAB_0c8b468e:
        if (uVar13 <= *(uint *)(unaff_r7 + 4)) goto LAB_0c8b42ee;
LAB_0c8b452a:
        if (0x3fffffff < *(uint *)(unaff_r7 + 4)) goto LAB_0c8b4a36;
        goto LAB_0c8b4534;
      }
LAB_0c8b480e:
      if (uVar28 != 0) goto LAB_0c8b4526;
      iVar3 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 *)(unaff_r5 + 0x2a8) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)(unaff_r5 + 0x2ac) << 2);
        iVar3 = *(int *)(unaff_r5 + 0x2a8);
      }
      uVar13 = 0;
      *(undefined4 *)(unaff_r5 + 0x2ac) = 0;
    }
    else {
LAB_0c8b42f2:
      iVar3 = *(int *)(unaff_r5 + 0x2a8);
      if ((uVar13 - 1 & uVar13) != 0) {
        if (unaff_r4 < uVar13) {
          iVar4 = unaff_r4 << 2;
        }
        else {
          iVar4 = (unaff_r4 - uVar13 * (unaff_r4 / uVar13)) * 4;
        }
        goto LAB_0c8b3e7c;
      }
      unaff_r9 = unaff_r4 & uVar13 - 1;
    }
    iVar4 = unaff_r9 << 2;
  }
LAB_0c8b3e7c:
  piVar14 = *(int **)(iVar3 + iVar4);
  if (piVar14 == (int *)0x0) {
    iVar15 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = piVar8;
    *piVar8 = iVar15;
    *(int *)(iVar3 + iVar4) = unaff_r5 + 0x2b0;
    if (*piVar8 != 0) {
      uVar2 = *(uint *)(*piVar8 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar2 = uVar2 & uVar13 - 1;
      }
      else if (uVar13 <= uVar2) {
        uVar2 = uVar2 - uVar13 * (uVar2 / uVar13);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar8;
    }
  }
  else {
    *piVar8 = *piVar14;
    *piVar14 = (int)piVar8;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
LAB_0c8b3b30:
  FUN_0c15daf8(piVar8 + 3);
LAB_0c8b3b3a:
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


