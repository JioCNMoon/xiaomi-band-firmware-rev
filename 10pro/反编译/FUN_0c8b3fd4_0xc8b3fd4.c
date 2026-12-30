// FUN_0c8b3fd4 @ 0xc8b3fd4  (thumb)

void FUN_0c8b3fd4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  int extraout_r1;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  undefined1 *puVar18;
  uint unaff_r9;
  int *piVar19;
  int *piVar20;
  int iVar21;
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
  
  iVar3 = *(int *)(unaff_r5 + 0x2a8);
  if ((param_4 & param_3) == 0) {
    param_4 = param_4 & unaff_r4;
FUN_0c8b3fec:
    iVar15 = param_4 << 2;
  }
  else {
    if (param_3 <= unaff_r4) {
      param_4 = unaff_r4 - param_3 * (unaff_r4 / param_3);
      goto FUN_0c8b3fec;
    }
    iVar15 = unaff_r4 << 2;
  }
  piVar7 = *(int **)(iVar3 + iVar15);
  if (piVar7 == (int *)0x0) {
    iVar14 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar14;
    *(int *)(iVar3 + iVar15) = unaff_r5 + 0x2b0;
    if (*unaff_r6 != 0) {
      uVar12 = *(uint *)(*unaff_r6 + 4);
      if ((param_3 & param_3 - 1) == 0) {
        uVar12 = uVar12 & param_3 - 1;
      }
      else if (param_3 <= uVar12) {
        uVar12 = uVar12 - param_3 * (uVar12 / param_3);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar12 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar7;
    *piVar7 = (int)unaff_r6;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
  bVar1 = *(byte *)(unaff_r11 + 4);
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c8b3e8e:
      if (*(uint *)(unaff_r8 + 4) == uVar12) {
        pbVar8 = *(byte **)(unaff_r8 + 8);
        if ((bVar1 & 1) != 0) {
          uVar4 = *(undefined4 *)(unaff_r11 + 0xc);
          goto LAB_0c8b449e;
        }
        iVar3 = unaff_r11 + 5;
        goto LAB_0c8b3e02;
      }
    }
    else if (uVar12 == *unaff_r8 >> 1) {
      iVar3 = (int)unaff_r6 + 0xd;
      pbVar8 = unaff_r8 + 1;
LAB_0c8b3e02:
      if (uVar12 != 0) {
        pbVar8 = pbVar8 + -1;
        pbVar9 = (byte *)(iVar3 + -1);
        do {
          pbVar9 = pbVar9 + 1;
          pbVar8 = pbVar8 + 1;
          if (*pbVar9 != *pbVar8) goto LAB_0c8b3910;
        } while (iVar3 + (uVar12 - (int)pbVar9) + -1 != 0);
      }
      goto LAB_0c8b3b3a;
    }
  }
  else {
    uVar12 = *(uint *)(unaff_r11 + 8);
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c8b3e8e;
    if (uVar12 != *unaff_r8 >> 1) goto LAB_0c8b3910;
    uVar4 = *(undefined4 *)(unaff_r11 + 0xc);
    pbVar8 = unaff_r8 + 1;
LAB_0c8b449e:
    iVar3 = FUN_0c130b48(uVar4,pbVar8);
    if (iVar3 == 0) goto LAB_0c8b3b3a;
  }
LAB_0c8b3910:
  uVar12 = *(uint *)(unaff_r5 + 0x2ac);
  if (uVar12 == 0) {
    iVar3 = 0;
  }
  else {
    uVar2 = uVar12 - 1;
    if ((uVar12 & uVar2) == 0) {
      uVar28 = unaff_r4 & uVar2;
    }
    else {
      uVar28 = unaff_r4;
      if (uVar12 <= unaff_r4) {
        uVar28 = unaff_r4 - uVar12 * (unaff_r4 / uVar12);
      }
    }
    iVar3 = uVar28 << 2;
    puVar11 = *(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
    if ((puVar11 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar11, piVar7 != (int *)0x0)) {
      if ((uVar12 & uVar2) == 0) {
        do {
          if (unaff_r4 == piVar7[1]) {
            if (piVar7[2] == unaff_r4) goto LAB_0c8b3b30;
          }
          else if (uVar28 != (piVar7[1] & uVar2)) break;
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar7[1];
          if (unaff_r4 == uVar2) {
            if (unaff_r4 == piVar7[2]) goto LAB_0c8b3b30;
          }
          else {
            if (uVar12 <= uVar2) {
              uVar2 = uVar2 - uVar12 * (uVar2 / uVar12);
            }
            if (uVar28 != uVar2) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  if (piVar7 != (int *)0xfffffff8) {
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[2] = unaff_r4;
    piVar7[5] = 0;
  }
  fVar25 = *(float *)(unaff_r5 + 0x2b8);
  fVar27 = (float)(*(int *)(unaff_r5 + 0x2b4) + 1);
  fVar26 = (float)uVar12 * fVar25;
  piVar7[1] = unaff_r4;
  *piVar7 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (uVar12 == 0) {
      uVar2 = 1;
      goto LAB_0c8b41dc;
    }
    iVar15 = *(int *)(unaff_r5 + 0x2a8);
  }
  else {
    uVar2 = uVar12 * 2;
    if (uVar12 < 3) {
      uVar2 = uVar2 + 1;
    }
    else if ((uVar12 - 1 & uVar12) != 0) {
      uVar2 = uVar2 + 1;
    }
LAB_0c8b41dc:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    uVar28 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (uVar28 < uVar2) {
      uVar28 = uVar2;
    }
    if (uVar28 == 1) {
      uVar12 = *(uint *)(unaff_r5 + 0x2ac);
      if (1 < uVar12) {
        uVar28 = 2;
        goto FUN_0c8b44d4;
      }
      puVar11 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 **)(unaff_r5 + 0x2a8) = puVar11;
      if (iVar3 != 0) {
        uVar28 = 2;
LAB_0c8b422a:
        FUN_0c688864(iVar3,*(int *)(unaff_r5 + 0x2ac) << 2);
        puVar11 = *(undefined4 **)(unaff_r5 + 0x2a8);
        goto LAB_0c8b4238;
      }
      uVar28 = 2;
      *puVar11 = 0;
      *(undefined4 *)(unaff_r5 + 0x2ac) = 2;
LAB_0c8b424c:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar11 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if (uVar28 * 4 == iVar3) break;
        puVar11 = *(undefined4 **)(unaff_r5 + 0x2a8);
      }
      piVar13 = *(int **)(unaff_r5 + 0x2b0);
      if (piVar13 != (int *)0x0) {
        uVar12 = uVar28 - 1;
        uVar2 = piVar13[1];
        if ((uVar12 & uVar28) == 0) {
LAB_0c8b46ba:
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar2 & uVar12) * 4) = unaff_r5 + 0x2b0;
          uVar2 = uVar2 & uVar12;
          piVar19 = (int *)*piVar13;
          while (piVar20 = piVar19, piVar20 != (int *)0x0) {
            uVar28 = piVar20[1] & uVar12;
            if (uVar28 != uVar2) {
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) == 0) {
                *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar20;
                *piVar20 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
                **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = (int)piVar20;
                uVar28 = uVar2;
                piVar20 = piVar13;
              }
            }
            uVar2 = uVar28;
            piVar13 = piVar20;
            piVar19 = (int *)*piVar20;
          }
        }
        else {
          if (uVar28 <= uVar2) {
            uVar2 = uVar2 - uVar28 * (uVar2 / uVar28);
          }
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4294:
          piVar19 = piVar13;
          uVar12 = uVar2;
          piVar13 = (int *)*piVar19;
          if (piVar13 != (int *)0x0) {
            while( true ) {
              uVar2 = piVar13[1];
              if (uVar28 <= uVar2) {
                uVar2 = uVar2 - uVar28 * (uVar2 / uVar28);
              }
              if (uVar2 == uVar12) goto LAB_0c8b4294;
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) == 0) break;
              *piVar19 = *piVar13;
              *piVar13 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4);
              **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar13;
              piVar13 = (int *)*piVar19;
              if (piVar13 == (int *)0x0) goto LAB_0c8b42ee;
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
    uVar12 = *(uint *)(unaff_r5 + 0x2ac);
    if (uVar12 < uVar28) {
      if (uVar28 < 0x40000000) {
        puVar11 = (undefined4 *)FUN_0c689664(uVar28 << 2);
        iVar3 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar11;
        if (iVar3 != 0) goto LAB_0c8b422a;
LAB_0c8b4238:
        uVar12 = 0;
        *(uint *)(unaff_r5 + 0x2ac) = uVar28;
        *puVar11 = 0;
        if (uVar28 != 1) {
          puVar11 = *(undefined4 **)(unaff_r5 + 0x2a8);
          goto LAB_0c8b424c;
        }
        piVar13 = *(int **)(unaff_r5 + 0x2b0);
        if (piVar13 != (int *)0x0) {
          uVar2 = piVar13[1];
          goto LAB_0c8b46ba;
        }
        goto LAB_0c8b42ee;
      }
LAB_0c8b4a36:
      uVar29 = heapcheck();
      uVar4 = (undefined4)((ulonglong)uVar29 >> 0x20);
      iVar3 = (int)uVar29;
      iVar15 = FUN_0c13083c(uVar4,0x2cb46e04);
      if (iVar15 != 0) {
        iVar15 = FUN_0c96fce8(uVar4);
        iVar3 = *(int *)(*(int *)(iVar3 + 0x2a4) + 0x20);
        if (iVar3 == 0) {
          return;
        }
        if (0 < iVar15) {
          func_0x0c4c8930(&uStack_70);
          uStack_6c = 0xc9720e1;
          uStack_4c = 0;
          uStack_48 = 0x80000000;
          uStack_44 = 0xe10;
          uStack_2c = 0xffff;
          uStack_70 = iVar3;
          iStack_40 = iVar15;
          func_0x0c4c7ce0(&uStack_70);
          return;
        }
        func_0x0c4c88c8(iVar3,0xc9720e1);
        func_0x0c4c7bf0(iVar3,0);
        return;
      }
      uVar12 = func_0x0c4c85b0(uVar4);
      if (uVar12 < 0xb) {
        uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar12 << 1));
        iVar15 = (int)&uStack_7c + 1;
        if (uVar12 != 0) goto LAB_0c8b4b7a;
      }
      else {
        uVar2 = uVar12 + 0x10 & 0xfffffff0;
        iVar15 = FUN_0c689664(uVar2);
        uStack_7c = uVar2 | 1;
        uStack_78 = uVar12;
        iStack_74 = iVar15;
LAB_0c8b4b7a:
        iVar15 = func_0x0c4c8db0(iVar15,uVar4,uVar12);
      }
      *(undefined1 *)(iVar15 + uVar12) = 0;
      iVar15 = iStack_74;
      uVar12 = uStack_78;
      if (-1 < (int)(uStack_7c << 0x1f)) {
        uStack_70 = uStack_7c;
        uStack_6c = uStack_78;
        iStack_68 = iStack_74;
        goto LAB_0c8b4ae2;
      }
      if (uStack_78 < 0xb) {
        uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uStack_78 << 1));
        iVar14 = (int)&uStack_70 + 1;
      }
      else {
        if (0xffffffef < uStack_78) {
          heapcheck();
          iVar3 = *(int *)(iRam00000385 + 0x20);
          if (iVar3 == 0) {
            return;
          }
          if (extraout_r1 == 0) {
            puVar18 = (undefined1 *)((int)&uStack_c8 + 1);
            uStack_c8 = 0;
          }
          else {
            uVar12 = func_0x0c4c85b0(extraout_r1);
            if (uVar12 < 0xb) {
              puVar18 = (undefined1 *)((int)&uStack_c8 + uVar12 + 1);
              uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uVar12 << 1));
              if (uVar12 == 0) goto LAB_0c8b4c46;
              iVar15 = (int)&uStack_c8 + 1;
            }
            else {
              uVar2 = uVar12 + 0x10 & 0xfffffff0;
              iVar15 = FUN_0c689664(uVar2);
              uStack_c8 = uVar2 | 1;
              puVar18 = (undefined1 *)(iVar15 + uVar12);
              uStack_c4 = uVar12;
              iStack_c0 = iVar15;
            }
            func_0x0c4c8db0(iVar15,extraout_r1);
          }
LAB_0c8b4c46:
          *puVar18 = 0;
          iVar15 = iStack_c0;
          uVar2 = uStack_c4;
          uVar12 = uStack_c8 & 1;
          uStack_d0 = uStack_c8 & 1;
          if ((uStack_c8 & 1) == 0) {
            uStack_bc = uStack_c8;
            uStack_b8 = uStack_c4;
            iStack_b4 = iStack_c0;
            goto LAB_0c8b4c64;
          }
          if (uStack_c4 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)(uStack_c4 << 1));
            iVar14 = (int)&uStack_bc + 1;
          }
          else {
            if (0xffffffef < uStack_c4) {
              uVar4 = 0xc8b4dad;
              uVar29 = heapcheck();
              iVar14 = (int)((ulonglong)uVar29 >> 0x20);
              iVar15 = (int)uVar29;
              puStack_d4 = auStack_1a8;
              uStack_d8 = uVar2;
              uStack_e0 = 0xe1;
              iStack_dc = extraout_r1;
              uStack_cc = uVar4;
              if (iVar14 == 0) {
                puVar18 = (undefined1 *)((int)&uStack_f8 + 1);
                uStack_f8 = 0;
              }
              else {
                uVar2 = func_0x0c4c85b0(iVar14);
                if (uVar2 < 0xb) {
                  puVar18 = (undefined1 *)((int)&uStack_f8 + uVar2 + 1);
                  uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar2 << 1));
                  if (uVar2 == 0) goto LAB_0c8b4de4;
                  iVar6 = (int)&uStack_f8 + 1;
                }
                else {
                  uVar12 = uVar2 + 0x10 & 0xfffffff0;
                  iVar6 = FUN_0c689664(uVar12);
                  uStack_f8 = uVar12 | 1;
                  puVar18 = (undefined1 *)(iVar6 + uVar2);
                  uStack_f4 = uVar2;
                  iStack_f0 = iVar6;
                }
                func_0x0c4c8db0(iVar6,iVar14);
              }
LAB_0c8b4de4:
              *puVar18 = 0;
              iVar14 = iStack_f0;
              uVar12 = uStack_f4;
              if (-1 < (int)(uStack_f8 << 0x1f)) {
                uStack_ec = uStack_f8;
                uStack_e8 = uStack_f4;
                iStack_e4 = iStack_f0;
                goto LAB_0c8b4dfc;
              }
              if (uStack_f4 < 0xb) {
                uStack_ec = CONCAT31(uStack_ec._1_3_,(char)(uStack_f4 << 1));
                iVar3 = (int)&uStack_ec + 1;
              }
              else {
                if (0xffffffef < uStack_f4) {
                  uVar4 = 0xc8b4f09;
                  uVar29 = heapcheck();
                  iVar22 = (int)((ulonglong)uVar29 >> 0x20);
                  iVar6 = (int)uVar29;
                  puStack_104 = auStack_1d8;
                  iStack_100 = iVar14;
                  uStack_10c = uVar12;
                  iStack_110 = iVar15;
                  uStack_108 = uVar2;
                  uStack_fc = uVar4;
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
                      iVar15 = (int)&uStack_128 + 1;
                    }
                    else {
                      uVar12 = uVar2 + 0x10 & 0xfffffff0;
                      iVar15 = FUN_0c689664(uVar12);
                      uStack_128 = uVar12 | 1;
                      puVar18 = (undefined1 *)(iVar15 + uVar2);
                      uStack_124 = uVar2;
                      iStack_120 = iVar15;
                    }
                    func_0x0c4c8db0(iVar15,iVar22);
                  }
LAB_0c8b4f40:
                  *puVar18 = 0;
                  iVar15 = iStack_120;
                  uVar12 = uStack_124;
                  if ((int)(uStack_128 << 0x1f) < 0) {
                    if (uStack_124 < 0xb) {
                      uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uStack_124 << 1));
                      iVar3 = (int)&uStack_11c + 1;
                    }
                    else {
                      if (0xffffffef < uStack_124) {
                        uVar4 = 0xc8b5065;
                        uVar29 = heapcheck();
                        iVar22 = (int)((ulonglong)uVar29 >> 0x20);
                        iVar14 = (int)uVar29;
                        puStack_134 = auStack_208;
                        iStack_130 = iVar15;
                        uStack_13c = uVar12;
                        iStack_140 = iVar6;
                        uStack_138 = uVar2;
                        uStack_12c = uVar4;
                        if (iVar22 == 0) {
                          puVar18 = (undefined1 *)((int)&uStack_158 + 1);
                          uStack_158 = 0;
                        }
                        else {
                          uVar12 = func_0x0c4c85b0(iVar22);
                          if (uVar12 < 0xb) {
                            puVar18 = (undefined1 *)((int)&uStack_158 + uVar12 + 1);
                            uStack_158 = CONCAT31(uStack_158._1_3_,(char)(uVar12 << 1));
                            if (uVar12 == 0) goto LAB_0c8b509a;
                            iVar15 = (int)&uStack_158 + 1;
                          }
                          else {
                            uVar2 = uVar12 + 0x10 & 0xfffffff0;
                            iVar15 = FUN_0c689664(uVar2);
                            uStack_158 = uVar2 | 1;
                            puVar18 = (undefined1 *)(iVar15 + uVar12);
                            uStack_154 = uVar12;
                            iStack_150 = iVar15;
                          }
                          func_0x0c4c8db0(iVar15,iVar22);
                        }
LAB_0c8b509a:
                        *puVar18 = 0;
                        iVar15 = iStack_150;
                        uVar2 = uStack_154;
                        if ((int)(uStack_158 << 0x1f) < 0) {
                          if (uStack_154 < 0xb) {
                            uStack_14c = CONCAT31(uStack_14c._1_3_,(char)(uStack_154 << 1));
                            iVar3 = (int)&uStack_14c + 1;
                          }
                          else {
                            if (0xffffffef < uStack_154) {
                              uVar4 = 0xc8b517b;
                              uVar29 = heapcheck();
                              uVar10 = (uint)((ulonglong)uVar29 >> 0x20);
                              iVar6 = (int)uVar29;
                              iStack_168 = iVar15;
                              uStack_178 = uVar2;
                              uVar2 = *(uint *)(iVar6 + 0x2ac);
                              if (uVar2 != 0) {
                                uVar23 = uVar2 - 1;
                                uVar24 = uVar2 & uVar23;
                                if (uVar24 == 0) {
                                  uVar17 = uVar10 & uVar23;
                                }
                                else {
                                  uVar17 = uVar10;
                                  if (uVar2 <= uVar10) {
                                    uVar17 = uVar10 - uVar2 * (uVar10 / uVar2);
                                  }
                                }
                                iVar15 = *(int *)(iVar6 + 0x2a8);
                                puVar11 = *(undefined4 **)(iVar15 + uVar17 * 4);
                                if ((puVar11 != (undefined4 *)0x0) &&
                                   (piVar7 = (int *)*puVar11, piVar7 != (int *)0x0)) {
                                  if (uVar24 == 0) {
                                    do {
                                      if (uVar10 == piVar7[1]) {
                                        piVar13 = piVar7 + 2;
                                        if (piVar7[2] == uVar10) {
                                          iVar22 = *piVar7;
                                          uVar10 = uVar23 & uVar10;
LAB_0c8b51f2:
                                          iVar21 = uVar10 * 4;
                                          piVar19 = *(int **)(iVar15 + uVar10 * 4);
                                          do {
                                            piVar20 = piVar19;
                                            piVar19 = (int *)*piVar20;
                                          } while ((int *)*piVar20 != piVar7);
                                          if (piVar20 != (int *)(iVar6 + 0x2b0)) {
                                            uVar17 = piVar20[1];
                                            if (uVar24 == 0) {
                                              if (uVar10 == (uVar23 & uVar17)) {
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
                                                *(undefined4 *)(iVar15 + iVar21) = 0;
                                                if (*piVar7 != 0) {
                                                  uVar17 = *(uint *)(*piVar7 + 4);
                                                  goto LAB_0c8b523e;
                                                }
                                              }
                                            }
                                            else {
                                              if (uVar17 < uVar2) {
                                                if (uVar10 == uVar17) goto LAB_0c8b5360;
                                                if (iVar22 != 0) {
                                                  uVar17 = *(uint *)(iVar22 + 4);
                                                  uVar23 = uVar17;
                                                  if (uVar2 <= uVar17) goto FUN_0c8b52e8;
                                                  goto joined_r0x0c8b532c;
                                                }
                                              }
                                              else {
                                                if (uVar10 == uVar17 - uVar2 * (uVar17 / uVar2)) {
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
                                                  if (uVar10 == uVar23) goto LAB_0c8b5300;
                                                }
                                              }
LAB_0c8b52f4:
                                              *(undefined4 *)(iVar15 + iVar21) = 0;
                                              if (*piVar7 != 0) {
                                                uVar17 = *(uint *)(*piVar7 + 4);
                                                goto LAB_0c8b5300;
                                              }
                                            }
LAB_0c8b536c:
                                            iVar15 = 0;
                                            goto LAB_0c8b5250;
                                          }
                                          if (iVar22 == 0) {
                                            *(undefined4 *)(iVar15 + iVar21) = 0;
                                            if (*piVar7 == 0) goto LAB_0c8b536c;
                                            uVar17 = *(uint *)(*piVar7 + 4);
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
                                              if (uVar17 - uVar2 * (uVar17 / uVar2) != uVar10)
                                              goto LAB_0c8b52f4;
                                              goto LAB_0c8b5300;
                                            }
LAB_0c8b5226:
                                            if (uVar10 != (uVar23 & uVar17)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                            uVar17 = uVar17 & uVar23;
                                          }
                                          if (uVar10 != uVar17) {
                                            *(int **)(*(int *)(iVar6 + 0x2a8) + uVar17 * 4) =
                                                 piVar20;
                                          }
                                          iVar15 = *piVar7;
LAB_0c8b5250:
                                          *piVar20 = iVar15;
                                          *piVar7 = 0;
                                          *(int *)(iVar6 + 0x2b4) = *(int *)(iVar6 + 0x2b4) + -1;
                                          uStack_174 = uVar12;
                                          iStack_170 = iVar14;
                                          puStack_16c = (undefined1 *)&uStack_158;
                                          iStack_164 = iVar3;
                                          uStack_160 = uVar28;
                                          uStack_15c = uVar4;
                                          if ((int)((uint)*(byte *)(piVar13 + 1) << 0x1f) < 0) {
                                            puStack_16c = (undefined1 *)&uStack_158;
                                            FUN_0c688864(piVar13[3],piVar13[1] & 0xfffffffe);
                                          }
                                          FUN_0c688864(piVar7,0x18);
                                          return;
                                        }
                                      }
                                      else if (uVar17 != (uVar23 & piVar7[1])) {
                                        return;
                                      }
                                      piVar7 = (int *)*piVar7;
                                    } while (piVar7 != (int *)0x0);
                                  }
                                  else {
                                    uVar16 = piVar7[1];
                                    if (uVar10 == uVar16) goto LAB_0c8b51de;
                                    while( true ) {
                                      if (uVar2 <= uVar16) {
                                        uVar16 = uVar16 - uVar2 * (uVar16 / uVar2);
                                      }
                                      if (uVar17 != uVar16) break;
                                      while( true ) {
                                        piVar7 = (int *)*piVar7;
                                        if (piVar7 == (int *)0x0) {
                                          return;
                                        }
                                        uVar16 = piVar7[1];
                                        if (uVar10 != uVar16) break;
LAB_0c8b51de:
                                        piVar13 = piVar7 + 2;
                                        if (uVar10 == piVar7[2]) {
                                          iVar22 = *piVar7;
                                          if (uVar2 <= uVar10) {
                                            uVar10 = uVar10 - uVar2 * (uVar10 / uVar2);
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
                            uVar12 = uStack_154 + 0x10 & 0xfffffff0;
                            iVar3 = FUN_0c689664(uVar12);
                            uStack_14c = uVar12 | 1;
                            uStack_148 = uVar2;
                            iStack_144 = iVar3;
                          }
                          func_0x0c4c7d80(iVar3,iVar15,uVar2 + 1);
                        }
                        else {
                          uStack_14c = uStack_158;
                          uStack_148 = uStack_154;
                          iStack_144 = iStack_150;
                        }
                        FUN_0c8b3848(iVar14,0x6f,&uStack_14c);
                        if ((int)(uStack_14c << 0x1f) < 0) {
                          FUN_0c688864(iStack_144,uStack_14c & 0xfffffffe);
                        }
                        iVar3 = *(int *)(*(int *)(iVar14 + 0x2a4) + 0x20);
                        if (iVar3 != 0) {
                          iVar15 = iStack_150;
                          if (-1 < (int)(uStack_158 << 0x1f)) {
                            iVar15 = (int)&uStack_158 + 1;
                          }
                          uVar4 = FUN_0c96fde8(iVar15);
                          func_0x0c4c7d88(iVar3,uVar4,0);
                        }
                        if ((int)(uStack_158 << 0x1f) < 0) {
                          FUN_0c688864(iStack_150,uStack_158 & 0xfffffffe);
                          return;
                        }
                        return;
                      }
                      uVar2 = uStack_124 + 0x10 & 0xfffffff0;
                      iVar3 = FUN_0c689664(uVar2);
                      uStack_11c = uVar2 | 1;
                      uStack_118 = uVar12;
                      iStack_114 = iVar3;
                    }
                    func_0x0c4c7d80(iVar3,iVar15,uVar12 + 1);
                  }
                  else {
                    uStack_11c = uStack_128;
                    uStack_118 = uStack_124;
                    iStack_114 = iStack_120;
                  }
                  FUN_0c8b3848(iVar6,0x88,&uStack_11c);
                  if ((int)(uStack_11c << 0x1f) < 0) {
                    FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
                  }
                  iVar3 = *(int *)(*(int *)(iVar6 + 0x2a4) + 0x20);
                  if (iVar3 != 0) {
                    iVar15 = iStack_120;
                    if (-1 < (int)(uStack_128 << 0x1f)) {
                      iVar15 = (int)&uStack_128 + 1;
                    }
                    fVar25 = (float)FUN_0c96fbd4(iVar15);
                    uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar3 + 0x48) * fVar25);
                    fusion_center_subscribe_all
                              ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
                    uVar4 = FUN_0c67e40c();
                    FUN_0c9717e0(&uStack_11c,uVar4);
                    iVar3 = iStack_114;
                    if (-1 < (int)(uStack_11c << 0x1f)) {
                      iVar3 = (int)&uStack_11c + 1;
                    }
                    FUN_0c8d0f40(iVar6,iVar3);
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
                iVar3 = FUN_0c689664(uVar2);
                uStack_ec = uVar2 | 1;
                uStack_e8 = uVar12;
                iStack_e4 = iVar3;
              }
              func_0x0c4c7d80(iVar3,iVar14,uVar12 + 1);
LAB_0c8b4dfc:
              FUN_0c8b3848(iVar15,0x87,&uStack_ec);
              if ((int)(uStack_ec << 0x1f) < 0) {
                FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
              }
              iVar3 = *(int *)(*(int *)(iVar15 + 0x2a4) + 0x20);
              if (iVar3 != 0) {
                iVar14 = iStack_f0;
                if (-1 < (int)(uStack_f8 << 0x1f)) {
                  iVar14 = (int)&uStack_f8 + 1;
                }
                fVar25 = (float)FUN_0c96fbd4(iVar14);
                uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar3 + 0x44) * fVar25);
                fusion_center_subscribe_all
                          ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
                uVar4 = FUN_0c67e40c();
                FUN_0c9717e0(&uStack_ec,uVar4);
                iVar3 = iStack_e4;
                if (-1 < (int)(uStack_ec << 0x1f)) {
                  iVar3 = (int)&uStack_ec + 1;
                }
                FUN_0c8d0ffc(iVar15,iVar3);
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
            iVar14 = FUN_0c689664(uVar28);
            uStack_bc = uVar28 | 1;
            uStack_b8 = uVar2;
            iStack_b4 = iVar14;
          }
          func_0x0c4c7d80(iVar14,iVar15,uVar2 + 1);
LAB_0c8b4c64:
          FUN_0c8b3848(0xe1,0x86,&uStack_bc);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          fVar25 = (float)FUN_0c96fbd4(extraout_r1);
          uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar3 + 0x44) * fVar25);
          fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
          uVar4 = FUN_0c67e40c();
          iVar3 = *(int *)(iVar3 + 0x48);
          uVar4 = monitor_start(0xe1,uVar4,0);
          uVar29 = FUN_0c67ddfc((float)(longlong)iVar3 * fVar25);
          fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
          uVar5 = FUN_0c67e40c();
          uVar5 = monitor_start(0xe1,uVar5,0);
          FUN_0c9717e0(&uStack_bc,uVar4);
          iVar3 = iStack_b4;
          if (-1 < (int)(uStack_bc << 0x1f)) {
            iVar3 = (int)&uStack_bc + 1;
          }
          FUN_0c8d0ffc(0xe1,iVar3);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          FUN_0c9717e0(&uStack_bc,uVar5);
          iVar3 = iStack_b4;
          if (-1 < (int)(uStack_bc << 0x1f)) {
            iVar3 = (int)&uStack_bc + 1;
          }
          FUN_0c8d0f40(0xe1,iVar3);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          if (uVar12 != 0) {
            FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
          }
          return;
        }
        uVar2 = uStack_78 + 0x10 & 0xfffffff0;
        iVar14 = FUN_0c689664(uVar2);
        uStack_70 = uVar2 | 1;
        uStack_6c = uVar12;
        iStack_68 = iVar14;
      }
      func_0x0c4c7d80(iVar14,iVar15,uVar12 + 1);
LAB_0c8b4ae2:
      FUN_0c8b3848(iVar3,0x83,&uStack_70);
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
      }
      if (*(int *)(*(int *)(iVar3 + 0x2a4) + 0x20) != 0) {
        iVar15 = iStack_74;
        if (-1 < (int)(uStack_7c << 0x1f)) {
          iVar15 = (int)&uStack_7c + 1;
        }
        fVar25 = (float)FUN_0c96fbd4(iVar15);
        if ((int)(fVar25 * 10.0) != 0) {
          iVar15 = *(int *)(*(int *)(iVar3 + 0x2a4) + 0x20);
          func_0x0c4c8188(iVar15,9);
          func_0x0c4c7bc0(iVar15,*(int *)(iVar15 + 0x44) / 2,*(int *)(iVar15 + 0x48) / 2);
        }
        func_0x0c4c7bf0(*(undefined4 *)(*(int *)(iVar3 + 0x2a4) + 0x20),(int)(fVar25 * 10.0));
      }
      if ((int)(uStack_7c << 0x1f) < 0) {
        FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
      }
      return;
    }
FUN_0c8b44d4:
    if (uVar28 < uVar12) {
      fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0x2b4) / *(float *)(unaff_r5 + 0x2b8),
                                 0x20,1,0);
      uVar2 = (uint)(0.0 < fVar25) * (int)fVar25;
      if ((2 < uVar12) && ((uVar12 - 1 & uVar12) == 0)) {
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
        iVar15 = *(int *)(unaff_r7 + 4) * 4;
        puVar11 = (undefined4 *)FUN_0c689664(iVar15);
        iVar3 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar11;
        if (iVar3 == 0) {
          *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
        }
        else {
          FUN_0c688864(iVar3,*(int *)(unaff_r5 + 0x2ac) << 2);
          *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
          puVar11 = *(undefined4 **)(unaff_r5 + 0x2a8);
        }
        uVar12 = 0;
        *puVar11 = 0;
        if (*(int *)(unaff_r7 + 4) == 1) {
          piVar13 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar13 != (int *)0x0) {
            uVar2 = piVar13[1];
FUN_0c8b4940:
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar2 & uVar12) * 4) = unaff_r5 + 0x2b0;
            uVar2 = uVar2 & uVar12;
            piVar19 = (int *)*piVar13;
            while (piVar20 = piVar19, piVar20 != (int *)0x0) {
              uVar28 = piVar20[1] & uVar12;
              if (uVar2 != uVar28) {
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar20;
                  *piVar20 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
                  **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = (int)piVar20;
                  uVar28 = uVar2;
                  piVar20 = piVar13;
                }
              }
              uVar2 = uVar28;
              piVar13 = piVar20;
              piVar19 = (int *)*piVar20;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while (iVar15 != iVar3);
          piVar13 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar13 != (int *)0x0) {
            uVar28 = *(uint *)(unaff_r7 + 4);
            uVar2 = piVar13[1];
            uVar12 = uVar28 - 1;
            if ((uVar12 & uVar28) == 0) goto FUN_0c8b4940;
            if (uVar28 <= uVar2) {
              uVar2 = uVar2 - uVar28 * (uVar2 / uVar28);
            }
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b45b0:
            piVar19 = piVar13;
            uVar12 = uVar2;
            piVar13 = (int *)*piVar19;
            if (piVar13 != (int *)0x0) {
              while( true ) {
                uVar2 = piVar13[1];
                uVar28 = *(uint *)(unaff_r7 + 4);
                if (uVar28 <= uVar2) {
                  uVar2 = uVar2 - uVar28 * (uVar2 / uVar28);
                }
                if (uVar2 == uVar12) goto LAB_0c8b45b0;
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) == 0) break;
                *piVar19 = *piVar13;
                *piVar13 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar13;
                piVar13 = (int *)*piVar19;
                if (piVar13 == (int *)0x0) goto LAB_0c8b42ee;
              }
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar19;
              goto LAB_0c8b45b0;
            }
          }
        }
LAB_0c8b42ee:
        uVar12 = *(uint *)(unaff_r5 + 0x2ac);
        goto LAB_0c8b42f2;
      }
      uVar2 = FUN_0c14b6ec();
      *(uint *)(unaff_r7 + 4) = uVar2;
      if (uVar28 < uVar2) {
LAB_0c8b468e:
        if (uVar12 <= *(uint *)(unaff_r7 + 4)) goto LAB_0c8b42ee;
LAB_0c8b452a:
        if (0x3fffffff < *(uint *)(unaff_r7 + 4)) goto LAB_0c8b4a36;
        goto LAB_0c8b4534;
      }
LAB_0c8b480e:
      if (uVar28 != 0) goto LAB_0c8b4526;
      iVar15 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 *)(unaff_r5 + 0x2a8) = 0;
      if (iVar15 != 0) {
        FUN_0c688864(iVar15,*(int *)(unaff_r5 + 0x2ac) << 2);
        iVar15 = *(int *)(unaff_r5 + 0x2a8);
      }
      uVar12 = 0;
      *(undefined4 *)(unaff_r5 + 0x2ac) = 0;
    }
    else {
LAB_0c8b42f2:
      iVar15 = *(int *)(unaff_r5 + 0x2a8);
      if ((uVar12 - 1 & uVar12) != 0) {
        if (unaff_r4 < uVar12) {
          iVar3 = unaff_r4 << 2;
        }
        else {
          iVar3 = (unaff_r4 - uVar12 * (unaff_r4 / uVar12)) * 4;
        }
        goto LAB_0c8b3e7c;
      }
      unaff_r9 = unaff_r4 & uVar12 - 1;
    }
    iVar3 = unaff_r9 << 2;
  }
LAB_0c8b3e7c:
  piVar13 = *(int **)(iVar15 + iVar3);
  if (piVar13 == (int *)0x0) {
    iVar14 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = piVar7;
    *piVar7 = iVar14;
    *(int *)(iVar15 + iVar3) = unaff_r5 + 0x2b0;
    if (*piVar7 != 0) {
      uVar2 = *(uint *)(*piVar7 + 4);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar2 = uVar2 & uVar12 - 1;
      }
      else if (uVar12 <= uVar2) {
        uVar2 = uVar2 - uVar12 * (uVar2 / uVar12);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar7;
    }
  }
  else {
    *piVar7 = *piVar13;
    *piVar13 = (int)piVar7;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
LAB_0c8b3b30:
  FUN_0c15daf8(piVar7 + 3);
LAB_0c8b3b3a:
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


