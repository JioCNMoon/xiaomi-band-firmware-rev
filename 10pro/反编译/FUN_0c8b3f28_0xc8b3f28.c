// FUN_0c8b3f28 @ 0xc8b3f28  (thumb)

void FUN_0c8b3f28(uint param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int *piVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  undefined1 *puVar17;
  uint unaff_r9;
  int *piVar18;
  int *piVar19;
  int iVar20;
  uint unaff_r10;
  int iVar21;
  int unaff_r11;
  uint uVar22;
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
  
  *(uint *)(unaff_r5 + 0x2ac) = unaff_r10;
  *param_4 = param_1;
  if (unaff_r10 == 1) {
    iVar10 = *(int *)(unaff_r5 + 0x2b0);
    *(int *)(unaff_r7 + 4) = iVar10;
    if (iVar10 != 0) {
      uVar22 = *(uint *)(iVar10 + 4);
LAB_0c8b4760:
      uVar22 = uVar22 & param_1;
      *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = unaff_r5 + 0x2b0;
      piVar13 = (int *)**(int **)(unaff_r7 + 4);
      while (piVar13 != (int *)0x0) {
        uVar14 = piVar13[1] & param_1;
        if (uVar14 == uVar22) {
LAB_0c8b47be:
          *(int **)(unaff_r7 + 4) = piVar13;
          piVar7 = piVar13;
          uVar22 = uVar14;
        }
        else {
          if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) == 0) {
            *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = *(undefined4 *)(unaff_r7 + 4)
            ;
            goto LAB_0c8b47be;
          }
          piVar7 = *(int **)(unaff_r7 + 4);
          *piVar7 = *piVar13;
          *piVar13 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4);
          **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = (int)piVar13;
        }
        piVar13 = (int *)*piVar7;
      }
    }
  }
  else {
    iVar10 = *(int *)(unaff_r5 + 0x2a8);
    iVar12 = 4;
    while( true ) {
      *(undefined4 *)(iVar10 + iVar12) = 0;
      iVar12 = iVar12 + 4;
      if (unaff_r10 * 4 == iVar12) break;
      iVar10 = *(int *)(unaff_r5 + 0x2a8);
    }
    iVar10 = *(int *)(unaff_r5 + 0x2b0);
    *(int *)(unaff_r7 + 4) = iVar10;
    if (iVar10 != 0) {
      param_1 = unaff_r10 - 1;
      uVar22 = *(uint *)(iVar10 + 4);
      if ((param_1 & unaff_r10) == 0) goto LAB_0c8b4760;
      if (unaff_r10 <= uVar22) {
        uVar22 = uVar22 - unaff_r10 * (uVar22 / unaff_r10);
      }
      *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = unaff_r5 + 0x2b0;
      piVar13 = *(int **)(unaff_r7 + 4);
      while (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0) {
        while( true ) {
          uVar14 = piVar13[1];
          if (unaff_r10 <= uVar14) {
            uVar14 = uVar14 - unaff_r10 * (uVar14 / unaff_r10);
          }
          if (uVar14 == uVar22) goto LAB_0c8b462c;
          if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) == 0) break;
          piVar7 = *(int **)(unaff_r7 + 4);
          *piVar7 = *piVar13;
          *piVar13 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4);
          **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = piVar13;
          piVar13 = (int *)*piVar7;
          if (piVar13 == (int *)0x0) goto LAB_0c8b3fce;
        }
        *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = *(undefined4 *)(unaff_r7 + 4);
LAB_0c8b462c:
        *(int **)(unaff_r7 + 4) = piVar13;
        uVar22 = uVar14;
      }
    }
  }
LAB_0c8b3fce:
  uVar22 = *(uint *)(unaff_r5 + 0x2ac);
  iVar10 = *(int *)(unaff_r5 + 0x2a8);
  if ((uVar22 - 1 & uVar22) == 0) {
    uVar14 = uVar22 - 1 & unaff_r4;
FUN_0c8b3fec:
    iVar12 = uVar14 << 2;
  }
  else {
    if (uVar22 <= unaff_r4) {
      uVar14 = unaff_r4 - uVar22 * (unaff_r4 / uVar22);
      goto FUN_0c8b3fec;
    }
    iVar12 = unaff_r4 << 2;
  }
  piVar13 = *(int **)(iVar10 + iVar12);
  if (piVar13 == (int *)0x0) {
    iVar11 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar11;
    *(int *)(iVar10 + iVar12) = unaff_r5 + 0x2b0;
    if (*unaff_r6 != 0) {
      uVar14 = *(uint *)(*unaff_r6 + 4);
      if ((uVar22 & uVar22 - 1) == 0) {
        uVar14 = uVar14 & uVar22 - 1;
      }
      else if (uVar22 <= uVar14) {
        uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar13;
    *piVar13 = (int)unaff_r6;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
  bVar1 = *(byte *)(unaff_r11 + 4);
  if ((bVar1 & 1) == 0) {
    uVar22 = (uint)(bVar1 >> 1);
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c8b3e8e:
      if (*(uint *)(unaff_r8 + 4) == uVar22) {
        pbVar5 = *(byte **)(unaff_r8 + 8);
        if ((bVar1 & 1) != 0) {
          uVar2 = *(undefined4 *)(unaff_r11 + 0xc);
          goto LAB_0c8b449e;
        }
        iVar10 = unaff_r11 + 5;
        goto LAB_0c8b3e02;
      }
    }
    else if (uVar22 == *unaff_r8 >> 1) {
      iVar10 = (int)unaff_r6 + 0xd;
      pbVar5 = unaff_r8 + 1;
LAB_0c8b3e02:
      if (uVar22 != 0) {
        pbVar5 = pbVar5 + -1;
        pbVar6 = (byte *)(iVar10 + -1);
        do {
          pbVar6 = pbVar6 + 1;
          pbVar5 = pbVar5 + 1;
          if (*pbVar6 != *pbVar5) goto LAB_0c8b3910;
        } while (iVar10 + (uVar22 - (int)pbVar6) + -1 != 0);
      }
      goto LAB_0c8b3b3a;
    }
  }
  else {
    uVar22 = *(uint *)(unaff_r11 + 8);
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c8b3e8e;
    if (uVar22 != *unaff_r8 >> 1) goto LAB_0c8b3910;
    uVar2 = *(undefined4 *)(unaff_r11 + 0xc);
    pbVar5 = unaff_r8 + 1;
LAB_0c8b449e:
    iVar10 = FUN_0c130b48(uVar2,pbVar5);
    if (iVar10 == 0) goto LAB_0c8b3b3a;
  }
LAB_0c8b3910:
  uVar22 = *(uint *)(unaff_r5 + 0x2ac);
  if (uVar22 == 0) {
    iVar10 = 0;
  }
  else {
    uVar14 = uVar22 - 1;
    if ((uVar22 & uVar14) == 0) {
      uVar28 = unaff_r4 & uVar14;
    }
    else {
      uVar28 = unaff_r4;
      if (uVar22 <= unaff_r4) {
        uVar28 = unaff_r4 - uVar22 * (unaff_r4 / uVar22);
      }
    }
    iVar10 = uVar28 << 2;
    puVar9 = *(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
    if ((puVar9 != (undefined4 *)0x0) && (piVar13 = (int *)*puVar9, piVar13 != (int *)0x0)) {
      if ((uVar22 & uVar14) == 0) {
        do {
          if (unaff_r4 == piVar13[1]) {
            if (piVar13[2] == unaff_r4) goto LAB_0c8b3b30;
          }
          else if (uVar28 != (piVar13[1] & uVar14)) break;
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
      else {
        do {
          uVar14 = piVar13[1];
          if (unaff_r4 == uVar14) {
            if (unaff_r4 == piVar13[2]) goto LAB_0c8b3b30;
          }
          else {
            if (uVar22 <= uVar14) {
              uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
            }
            if (uVar28 != uVar14) break;
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
    }
  }
  piVar13 = (int *)FUN_0c689664(0x18);
  if (piVar13 != (int *)0xfffffff8) {
    piVar13[3] = 0;
    piVar13[4] = 0;
    piVar13[2] = unaff_r4;
    piVar13[5] = 0;
  }
  fVar25 = *(float *)(unaff_r5 + 0x2b8);
  fVar27 = (float)(*(int *)(unaff_r5 + 0x2b4) + 1);
  fVar26 = (float)uVar22 * fVar25;
  piVar13[1] = unaff_r4;
  *piVar13 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (uVar22 == 0) {
      uVar14 = 1;
      goto LAB_0c8b41dc;
    }
    iVar12 = *(int *)(unaff_r5 + 0x2a8);
  }
  else {
    uVar14 = uVar22 * 2;
    if (uVar22 < 3) {
      uVar14 = uVar14 + 1;
    }
    else if ((uVar22 - 1 & uVar22) != 0) {
      uVar14 = uVar14 + 1;
    }
LAB_0c8b41dc:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    uVar28 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (uVar28 < uVar14) {
      uVar28 = uVar14;
    }
    if (uVar28 == 1) {
      uVar22 = *(uint *)(unaff_r5 + 0x2ac);
      if (1 < uVar22) {
        uVar28 = 2;
        goto FUN_0c8b44d4;
      }
      puVar9 = (undefined4 *)FUN_0c689664(8);
      iVar10 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 **)(unaff_r5 + 0x2a8) = puVar9;
      if (iVar10 != 0) {
        uVar28 = 2;
LAB_0c8b422a:
        FUN_0c688864(iVar10,*(int *)(unaff_r5 + 0x2ac) << 2);
        puVar9 = *(undefined4 **)(unaff_r5 + 0x2a8);
        goto LAB_0c8b4238;
      }
      uVar28 = 2;
      *puVar9 = 0;
      *(undefined4 *)(unaff_r5 + 0x2ac) = 2;
LAB_0c8b424c:
      iVar10 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar9 + iVar10) = 0;
        iVar10 = iVar10 + 4;
        if (uVar28 * 4 == iVar10) break;
        puVar9 = *(undefined4 **)(unaff_r5 + 0x2a8);
      }
      piVar7 = *(int **)(unaff_r5 + 0x2b0);
      if (piVar7 != (int *)0x0) {
        uVar22 = uVar28 - 1;
        uVar14 = piVar7[1];
        if ((uVar22 & uVar28) == 0) {
LAB_0c8b46ba:
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar14 & uVar22) * 4) = unaff_r5 + 0x2b0;
          uVar14 = uVar14 & uVar22;
          piVar18 = (int *)*piVar7;
          while (piVar19 = piVar18, piVar19 != (int *)0x0) {
            uVar28 = piVar19[1] & uVar22;
            if (uVar28 != uVar14) {
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) == 0) {
                *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar19;
                *piVar19 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
                **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = (int)piVar19;
                uVar28 = uVar14;
                piVar19 = piVar7;
              }
            }
            uVar14 = uVar28;
            piVar7 = piVar19;
            piVar18 = (int *)*piVar19;
          }
        }
        else {
          if (uVar28 <= uVar14) {
            uVar14 = uVar14 - uVar28 * (uVar14 / uVar28);
          }
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4294:
          piVar18 = piVar7;
          uVar22 = uVar14;
          piVar7 = (int *)*piVar18;
          if (piVar7 != (int *)0x0) {
            while( true ) {
              uVar14 = piVar7[1];
              if (uVar28 <= uVar14) {
                uVar14 = uVar14 - uVar28 * (uVar14 / uVar28);
              }
              if (uVar14 == uVar22) goto LAB_0c8b4294;
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) == 0) break;
              *piVar18 = *piVar7;
              *piVar7 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4);
              **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = piVar7;
              piVar7 = (int *)*piVar18;
              if (piVar7 == (int *)0x0) goto LAB_0c8b42ee;
            }
            *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = piVar18;
            goto LAB_0c8b4294;
          }
        }
      }
      goto LAB_0c8b42ee;
    }
    if ((uVar28 - 1 & uVar28) != 0) {
      uVar28 = FUN_0c14b6ec(uVar28);
    }
    uVar22 = *(uint *)(unaff_r5 + 0x2ac);
    if (uVar22 < uVar28) {
      if (uVar28 < 0x40000000) {
        puVar9 = (undefined4 *)FUN_0c689664(uVar28 << 2);
        iVar10 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar9;
        if (iVar10 != 0) goto LAB_0c8b422a;
LAB_0c8b4238:
        uVar22 = 0;
        *(uint *)(unaff_r5 + 0x2ac) = uVar28;
        *puVar9 = 0;
        if (uVar28 != 1) {
          puVar9 = *(undefined4 **)(unaff_r5 + 0x2a8);
          goto LAB_0c8b424c;
        }
        piVar7 = *(int **)(unaff_r5 + 0x2b0);
        if (piVar7 != (int *)0x0) {
          uVar14 = piVar7[1];
          goto LAB_0c8b46ba;
        }
        goto LAB_0c8b42ee;
      }
LAB_0c8b4a36:
      uVar29 = heapcheck();
      uVar2 = (undefined4)((ulonglong)uVar29 >> 0x20);
      iVar10 = (int)uVar29;
      iVar12 = FUN_0c13083c(uVar2,0x2cb46e04);
      if (iVar12 != 0) {
        iVar12 = FUN_0c96fce8(uVar2);
        iVar10 = *(int *)(*(int *)(iVar10 + 0x2a4) + 0x20);
        if (iVar10 == 0) {
          return;
        }
        if (0 < iVar12) {
          func_0x0c4c8930(&uStack_70);
          uStack_6c = 0xc9720e1;
          uStack_4c = 0;
          uStack_48 = 0x80000000;
          uStack_44 = 0xe10;
          uStack_2c = 0xffff;
          uStack_70 = iVar10;
          iStack_40 = iVar12;
          func_0x0c4c7ce0(&uStack_70);
          return;
        }
        func_0x0c4c88c8(iVar10,0xc9720e1);
        func_0x0c4c7bf0(iVar10,0);
        return;
      }
      uVar22 = func_0x0c4c85b0(uVar2);
      if (uVar22 < 0xb) {
        uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar22 << 1));
        iVar12 = (int)&uStack_7c + 1;
        if (uVar22 != 0) goto LAB_0c8b4b7a;
      }
      else {
        uVar14 = uVar22 + 0x10 & 0xfffffff0;
        iVar12 = FUN_0c689664(uVar14);
        uStack_7c = uVar14 | 1;
        uStack_78 = uVar22;
        iStack_74 = iVar12;
LAB_0c8b4b7a:
        iVar12 = func_0x0c4c8db0(iVar12,uVar2,uVar22);
      }
      *(undefined1 *)(iVar12 + uVar22) = 0;
      iVar12 = iStack_74;
      uVar22 = uStack_78;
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
          iVar10 = *(int *)(iRam00000385 + 0x20);
          if (iVar10 == 0) {
            return;
          }
          if (extraout_r1 == 0) {
            puVar17 = (undefined1 *)((int)&uStack_c8 + 1);
            uStack_c8 = 0;
          }
          else {
            uVar22 = func_0x0c4c85b0(extraout_r1);
            if (uVar22 < 0xb) {
              puVar17 = (undefined1 *)((int)&uStack_c8 + uVar22 + 1);
              uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uVar22 << 1));
              if (uVar22 == 0) goto LAB_0c8b4c46;
              iVar12 = (int)&uStack_c8 + 1;
            }
            else {
              uVar14 = uVar22 + 0x10 & 0xfffffff0;
              iVar12 = FUN_0c689664(uVar14);
              uStack_c8 = uVar14 | 1;
              puVar17 = (undefined1 *)(iVar12 + uVar22);
              uStack_c4 = uVar22;
              iStack_c0 = iVar12;
            }
            func_0x0c4c8db0(iVar12,extraout_r1);
          }
LAB_0c8b4c46:
          *puVar17 = 0;
          iVar12 = iStack_c0;
          uVar14 = uStack_c4;
          uVar22 = uStack_c8 & 1;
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
              uVar2 = 0xc8b4dad;
              uVar29 = heapcheck();
              iVar11 = (int)((ulonglong)uVar29 >> 0x20);
              iVar12 = (int)uVar29;
              puStack_d4 = auStack_1a8;
              uStack_d8 = uVar14;
              uStack_e0 = 0xe1;
              iStack_dc = extraout_r1;
              uStack_cc = uVar2;
              if (iVar11 == 0) {
                puVar17 = (undefined1 *)((int)&uStack_f8 + 1);
                uStack_f8 = 0;
              }
              else {
                uVar14 = func_0x0c4c85b0(iVar11);
                if (uVar14 < 0xb) {
                  puVar17 = (undefined1 *)((int)&uStack_f8 + uVar14 + 1);
                  uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar14 << 1));
                  if (uVar14 == 0) goto LAB_0c8b4de4;
                  iVar4 = (int)&uStack_f8 + 1;
                }
                else {
                  uVar22 = uVar14 + 0x10 & 0xfffffff0;
                  iVar4 = FUN_0c689664(uVar22);
                  uStack_f8 = uVar22 | 1;
                  puVar17 = (undefined1 *)(iVar4 + uVar14);
                  uStack_f4 = uVar14;
                  iStack_f0 = iVar4;
                }
                func_0x0c4c8db0(iVar4,iVar11);
              }
LAB_0c8b4de4:
              *puVar17 = 0;
              iVar11 = iStack_f0;
              uVar22 = uStack_f4;
              if (-1 < (int)(uStack_f8 << 0x1f)) {
                uStack_ec = uStack_f8;
                uStack_e8 = uStack_f4;
                iStack_e4 = iStack_f0;
                goto LAB_0c8b4dfc;
              }
              if (uStack_f4 < 0xb) {
                uStack_ec = CONCAT31(uStack_ec._1_3_,(char)(uStack_f4 << 1));
                iVar10 = (int)&uStack_ec + 1;
              }
              else {
                if (0xffffffef < uStack_f4) {
                  uVar2 = 0xc8b4f09;
                  uVar29 = heapcheck();
                  iVar21 = (int)((ulonglong)uVar29 >> 0x20);
                  iVar4 = (int)uVar29;
                  puStack_104 = auStack_1d8;
                  iStack_100 = iVar11;
                  uStack_10c = uVar22;
                  iStack_110 = iVar12;
                  uStack_108 = uVar14;
                  uStack_fc = uVar2;
                  if (iVar21 == 0) {
                    puVar17 = (undefined1 *)((int)&uStack_128 + 1);
                    uStack_128 = 0;
                  }
                  else {
                    uVar14 = func_0x0c4c85b0(iVar21);
                    if (uVar14 < 0xb) {
                      puVar17 = (undefined1 *)((int)&uStack_128 + uVar14 + 1);
                      uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uVar14 << 1));
                      if (uVar14 == 0) goto LAB_0c8b4f40;
                      iVar12 = (int)&uStack_128 + 1;
                    }
                    else {
                      uVar22 = uVar14 + 0x10 & 0xfffffff0;
                      iVar12 = FUN_0c689664(uVar22);
                      uStack_128 = uVar22 | 1;
                      puVar17 = (undefined1 *)(iVar12 + uVar14);
                      uStack_124 = uVar14;
                      iStack_120 = iVar12;
                    }
                    func_0x0c4c8db0(iVar12,iVar21);
                  }
LAB_0c8b4f40:
                  *puVar17 = 0;
                  iVar12 = iStack_120;
                  uVar22 = uStack_124;
                  if ((int)(uStack_128 << 0x1f) < 0) {
                    if (uStack_124 < 0xb) {
                      uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uStack_124 << 1));
                      iVar10 = (int)&uStack_11c + 1;
                    }
                    else {
                      if (0xffffffef < uStack_124) {
                        uVar2 = 0xc8b5065;
                        uVar29 = heapcheck();
                        iVar21 = (int)((ulonglong)uVar29 >> 0x20);
                        iVar11 = (int)uVar29;
                        puStack_134 = auStack_208;
                        iStack_130 = iVar12;
                        uStack_13c = uVar22;
                        iStack_140 = iVar4;
                        uStack_138 = uVar14;
                        uStack_12c = uVar2;
                        if (iVar21 == 0) {
                          puVar17 = (undefined1 *)((int)&uStack_158 + 1);
                          uStack_158 = 0;
                        }
                        else {
                          uVar22 = func_0x0c4c85b0(iVar21);
                          if (uVar22 < 0xb) {
                            puVar17 = (undefined1 *)((int)&uStack_158 + uVar22 + 1);
                            uStack_158 = CONCAT31(uStack_158._1_3_,(char)(uVar22 << 1));
                            if (uVar22 == 0) goto LAB_0c8b509a;
                            iVar12 = (int)&uStack_158 + 1;
                          }
                          else {
                            uVar14 = uVar22 + 0x10 & 0xfffffff0;
                            iVar12 = FUN_0c689664(uVar14);
                            uStack_158 = uVar14 | 1;
                            puVar17 = (undefined1 *)(iVar12 + uVar22);
                            uStack_154 = uVar22;
                            iStack_150 = iVar12;
                          }
                          func_0x0c4c8db0(iVar12,iVar21);
                        }
LAB_0c8b509a:
                        *puVar17 = 0;
                        iVar12 = iStack_150;
                        uVar14 = uStack_154;
                        if ((int)(uStack_158 << 0x1f) < 0) {
                          if (uStack_154 < 0xb) {
                            uStack_14c = CONCAT31(uStack_14c._1_3_,(char)(uStack_154 << 1));
                            iVar10 = (int)&uStack_14c + 1;
                          }
                          else {
                            if (0xffffffef < uStack_154) {
                              uVar2 = 0xc8b517b;
                              uVar29 = heapcheck();
                              uVar8 = (uint)((ulonglong)uVar29 >> 0x20);
                              iVar4 = (int)uVar29;
                              iStack_168 = iVar12;
                              uStack_178 = uVar14;
                              uVar14 = *(uint *)(iVar4 + 0x2ac);
                              if (uVar14 != 0) {
                                uVar23 = uVar14 - 1;
                                uVar24 = uVar14 & uVar23;
                                if (uVar24 == 0) {
                                  uVar16 = uVar8 & uVar23;
                                }
                                else {
                                  uVar16 = uVar8;
                                  if (uVar14 <= uVar8) {
                                    uVar16 = uVar8 - uVar14 * (uVar8 / uVar14);
                                  }
                                }
                                iVar12 = *(int *)(iVar4 + 0x2a8);
                                puVar9 = *(undefined4 **)(iVar12 + uVar16 * 4);
                                if ((puVar9 != (undefined4 *)0x0) &&
                                   (piVar13 = (int *)*puVar9, piVar13 != (int *)0x0)) {
                                  if (uVar24 == 0) {
                                    do {
                                      if (uVar8 == piVar13[1]) {
                                        piVar7 = piVar13 + 2;
                                        if (piVar13[2] == uVar8) {
                                          iVar21 = *piVar13;
                                          uVar8 = uVar23 & uVar8;
LAB_0c8b51f2:
                                          iVar20 = uVar8 * 4;
                                          piVar18 = *(int **)(iVar12 + uVar8 * 4);
                                          do {
                                            piVar19 = piVar18;
                                            piVar18 = (int *)*piVar19;
                                          } while ((int *)*piVar19 != piVar13);
                                          if (piVar19 != (int *)(iVar4 + 0x2b0)) {
                                            uVar16 = piVar19[1];
                                            if (uVar24 == 0) {
                                              if (uVar8 == (uVar23 & uVar16)) {
                                                if (iVar21 != 0) {
                                                  uVar16 = *(uint *)(iVar21 + 4);
                                                  goto LAB_0c8b523e;
                                                }
                                              }
                                              else {
                                                if (iVar21 != 0) {
                                                  uVar16 = *(uint *)(iVar21 + 4);
                                                  goto LAB_0c8b5226;
                                                }
LAB_0c8b522e:
                                                *(undefined4 *)(iVar12 + iVar20) = 0;
                                                if (*piVar13 != 0) {
                                                  uVar16 = *(uint *)(*piVar13 + 4);
                                                  goto LAB_0c8b523e;
                                                }
                                              }
                                            }
                                            else {
                                              if (uVar16 < uVar14) {
                                                if (uVar8 == uVar16) goto LAB_0c8b5360;
                                                if (iVar21 != 0) {
                                                  uVar16 = *(uint *)(iVar21 + 4);
                                                  uVar23 = uVar16;
                                                  if (uVar14 <= uVar16) goto FUN_0c8b52e8;
                                                  goto joined_r0x0c8b532c;
                                                }
                                              }
                                              else {
                                                if (uVar8 == uVar16 - uVar14 * (uVar16 / uVar14)) {
LAB_0c8b5360:
                                                  if (iVar21 != 0) {
                                                    uVar16 = *(uint *)(iVar21 + 4);
                                                    goto LAB_0c8b5300;
                                                  }
                                                  goto LAB_0c8b536c;
                                                }
                                                if (iVar21 != 0) {
                                                  uVar16 = *(uint *)(iVar21 + 4);
                                                  uVar23 = uVar16;
                                                  if (uVar14 <= uVar16) {
                                                    uVar23 = uVar16 - uVar14 * (uVar16 / uVar14);
                                                  }
joined_r0x0c8b532c:
                                                  if (uVar8 == uVar23) goto LAB_0c8b5300;
                                                }
                                              }
LAB_0c8b52f4:
                                              *(undefined4 *)(iVar12 + iVar20) = 0;
                                              if (*piVar13 != 0) {
                                                uVar16 = *(uint *)(*piVar13 + 4);
                                                goto LAB_0c8b5300;
                                              }
                                            }
LAB_0c8b536c:
                                            iVar12 = 0;
                                            goto LAB_0c8b5250;
                                          }
                                          if (iVar21 == 0) {
                                            *(undefined4 *)(iVar12 + iVar20) = 0;
                                            if (*piVar13 == 0) goto LAB_0c8b536c;
                                            uVar16 = *(uint *)(*piVar13 + 4);
                                            if (uVar24 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                            if (uVar14 <= uVar16) {
                                              uVar16 = uVar16 - uVar14 * (uVar16 / uVar14);
                                            }
                                          }
                                          else {
                                            uVar16 = *(uint *)(iVar21 + 4);
                                            if (uVar24 != 0) {
                                              uVar23 = uVar16;
                                              if (uVar16 < uVar14) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                              if (uVar16 - uVar14 * (uVar16 / uVar14) != uVar8)
                                              goto LAB_0c8b52f4;
                                              goto LAB_0c8b5300;
                                            }
LAB_0c8b5226:
                                            if (uVar8 != (uVar23 & uVar16)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                            uVar16 = uVar16 & uVar23;
                                          }
                                          if (uVar8 != uVar16) {
                                            *(int **)(*(int *)(iVar4 + 0x2a8) + uVar16 * 4) =
                                                 piVar19;
                                          }
                                          iVar12 = *piVar13;
LAB_0c8b5250:
                                          *piVar19 = iVar12;
                                          *piVar13 = 0;
                                          *(int *)(iVar4 + 0x2b4) = *(int *)(iVar4 + 0x2b4) + -1;
                                          uStack_174 = uVar22;
                                          iStack_170 = iVar11;
                                          puStack_16c = (undefined1 *)&uStack_158;
                                          iStack_164 = iVar10;
                                          uStack_160 = uVar28;
                                          uStack_15c = uVar2;
                                          if ((int)((uint)*(byte *)(piVar7 + 1) << 0x1f) < 0) {
                                            puStack_16c = (undefined1 *)&uStack_158;
                                            FUN_0c688864(piVar7[3],piVar7[1] & 0xfffffffe);
                                          }
                                          FUN_0c688864(piVar13,0x18);
                                          return;
                                        }
                                      }
                                      else if (uVar16 != (uVar23 & piVar13[1])) {
                                        return;
                                      }
                                      piVar13 = (int *)*piVar13;
                                    } while (piVar13 != (int *)0x0);
                                  }
                                  else {
                                    uVar15 = piVar13[1];
                                    if (uVar8 == uVar15) goto LAB_0c8b51de;
                                    while( true ) {
                                      if (uVar14 <= uVar15) {
                                        uVar15 = uVar15 - uVar14 * (uVar15 / uVar14);
                                      }
                                      if (uVar16 != uVar15) break;
                                      while( true ) {
                                        piVar13 = (int *)*piVar13;
                                        if (piVar13 == (int *)0x0) {
                                          return;
                                        }
                                        uVar15 = piVar13[1];
                                        if (uVar8 != uVar15) break;
LAB_0c8b51de:
                                        piVar7 = piVar13 + 2;
                                        if (uVar8 == piVar13[2]) {
                                          iVar21 = *piVar13;
                                          if (uVar14 <= uVar8) {
                                            uVar8 = uVar8 - uVar14 * (uVar8 / uVar14);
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
                            uVar22 = uStack_154 + 0x10 & 0xfffffff0;
                            iVar10 = FUN_0c689664(uVar22);
                            uStack_14c = uVar22 | 1;
                            uStack_148 = uVar14;
                            iStack_144 = iVar10;
                          }
                          func_0x0c4c7d80(iVar10,iVar12,uVar14 + 1);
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
                        iVar10 = *(int *)(*(int *)(iVar11 + 0x2a4) + 0x20);
                        if (iVar10 != 0) {
                          iVar12 = iStack_150;
                          if (-1 < (int)(uStack_158 << 0x1f)) {
                            iVar12 = (int)&uStack_158 + 1;
                          }
                          uVar2 = FUN_0c96fde8(iVar12);
                          func_0x0c4c7d88(iVar10,uVar2,0);
                        }
                        if ((int)(uStack_158 << 0x1f) < 0) {
                          FUN_0c688864(iStack_150,uStack_158 & 0xfffffffe);
                          return;
                        }
                        return;
                      }
                      uVar14 = uStack_124 + 0x10 & 0xfffffff0;
                      iVar10 = FUN_0c689664(uVar14);
                      uStack_11c = uVar14 | 1;
                      uStack_118 = uVar22;
                      iStack_114 = iVar10;
                    }
                    func_0x0c4c7d80(iVar10,iVar12,uVar22 + 1);
                  }
                  else {
                    uStack_11c = uStack_128;
                    uStack_118 = uStack_124;
                    iStack_114 = iStack_120;
                  }
                  FUN_0c8b3848(iVar4,0x88,&uStack_11c);
                  if ((int)(uStack_11c << 0x1f) < 0) {
                    FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
                  }
                  iVar10 = *(int *)(*(int *)(iVar4 + 0x2a4) + 0x20);
                  if (iVar10 != 0) {
                    iVar12 = iStack_120;
                    if (-1 < (int)(uStack_128 << 0x1f)) {
                      iVar12 = (int)&uStack_128 + 1;
                    }
                    fVar25 = (float)FUN_0c96fbd4(iVar12);
                    uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar10 + 0x48) * fVar25);
                    fusion_center_subscribe_all
                              ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
                    uVar2 = FUN_0c67e40c();
                    FUN_0c9717e0(&uStack_11c,uVar2);
                    iVar10 = iStack_114;
                    if (-1 < (int)(uStack_11c << 0x1f)) {
                      iVar10 = (int)&uStack_11c + 1;
                    }
                    FUN_0c8d0f40(iVar4,iVar10);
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
                uVar14 = uStack_f4 + 0x10 & 0xfffffff0;
                iVar10 = FUN_0c689664(uVar14);
                uStack_ec = uVar14 | 1;
                uStack_e8 = uVar22;
                iStack_e4 = iVar10;
              }
              func_0x0c4c7d80(iVar10,iVar11,uVar22 + 1);
LAB_0c8b4dfc:
              FUN_0c8b3848(iVar12,0x87,&uStack_ec);
              if ((int)(uStack_ec << 0x1f) < 0) {
                FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
              }
              iVar10 = *(int *)(*(int *)(iVar12 + 0x2a4) + 0x20);
              if (iVar10 != 0) {
                iVar11 = iStack_f0;
                if (-1 < (int)(uStack_f8 << 0x1f)) {
                  iVar11 = (int)&uStack_f8 + 1;
                }
                fVar25 = (float)FUN_0c96fbd4(iVar11);
                uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar10 + 0x44) * fVar25);
                fusion_center_subscribe_all
                          ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
                uVar2 = FUN_0c67e40c();
                FUN_0c9717e0(&uStack_ec,uVar2);
                iVar10 = iStack_e4;
                if (-1 < (int)(uStack_ec << 0x1f)) {
                  iVar10 = (int)&uStack_ec + 1;
                }
                FUN_0c8d0ffc(iVar12,iVar10);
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
            uStack_b8 = uVar14;
            iStack_b4 = iVar11;
          }
          func_0x0c4c7d80(iVar11,iVar12,uVar14 + 1);
LAB_0c8b4c64:
          FUN_0c8b3848(0xe1,0x86,&uStack_bc);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          fVar25 = (float)FUN_0c96fbd4(extraout_r1);
          uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar10 + 0x44) * fVar25);
          fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
          uVar2 = FUN_0c67e40c();
          iVar10 = *(int *)(iVar10 + 0x48);
          uVar2 = monitor_start(0xe1,uVar2,0);
          uVar29 = FUN_0c67ddfc((float)(longlong)iVar10 * fVar25);
          fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
          uVar3 = FUN_0c67e40c();
          uVar3 = monitor_start(0xe1,uVar3,0);
          FUN_0c9717e0(&uStack_bc,uVar2);
          iVar10 = iStack_b4;
          if (-1 < (int)(uStack_bc << 0x1f)) {
            iVar10 = (int)&uStack_bc + 1;
          }
          FUN_0c8d0ffc(0xe1,iVar10);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          FUN_0c9717e0(&uStack_bc,uVar3);
          iVar10 = iStack_b4;
          if (-1 < (int)(uStack_bc << 0x1f)) {
            iVar10 = (int)&uStack_bc + 1;
          }
          FUN_0c8d0f40(0xe1,iVar10);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          if (uVar22 != 0) {
            FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
          }
          return;
        }
        uVar14 = uStack_78 + 0x10 & 0xfffffff0;
        iVar11 = FUN_0c689664(uVar14);
        uStack_70 = uVar14 | 1;
        uStack_6c = uVar22;
        iStack_68 = iVar11;
      }
      func_0x0c4c7d80(iVar11,iVar12,uVar22 + 1);
LAB_0c8b4ae2:
      FUN_0c8b3848(iVar10,0x83,&uStack_70);
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
      }
      if (*(int *)(*(int *)(iVar10 + 0x2a4) + 0x20) != 0) {
        iVar12 = iStack_74;
        if (-1 < (int)(uStack_7c << 0x1f)) {
          iVar12 = (int)&uStack_7c + 1;
        }
        fVar25 = (float)FUN_0c96fbd4(iVar12);
        if ((int)(fVar25 * 10.0) != 0) {
          iVar12 = *(int *)(*(int *)(iVar10 + 0x2a4) + 0x20);
          func_0x0c4c8188(iVar12,9);
          func_0x0c4c7bc0(iVar12,*(int *)(iVar12 + 0x44) / 2,*(int *)(iVar12 + 0x48) / 2);
        }
        func_0x0c4c7bf0(*(undefined4 *)(*(int *)(iVar10 + 0x2a4) + 0x20),(int)(fVar25 * 10.0));
      }
      if ((int)(uStack_7c << 0x1f) < 0) {
        FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
      }
      return;
    }
FUN_0c8b44d4:
    if (uVar28 < uVar22) {
      fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0x2b4) / *(float *)(unaff_r5 + 0x2b8),
                                 0x20,1,0);
      uVar14 = (uint)(0.0 < fVar25) * (int)fVar25;
      if ((2 < uVar22) && ((uVar22 - 1 & uVar22) == 0)) {
        if (1 < uVar14) {
          uVar14 = 1 << (0x20U - LZCOUNT(uVar14 - 1) & 0xff);
          *(uint *)(unaff_r7 + 4) = uVar14;
          if (uVar28 < uVar14) goto LAB_0c8b468e;
LAB_0c8b4526:
          *(uint *)(unaff_r7 + 4) = uVar28;
          goto LAB_0c8b452a;
        }
        if (uVar14 <= uVar28) goto LAB_0c8b480e;
        *(undefined4 *)(unaff_r7 + 4) = 1;
LAB_0c8b4534:
        iVar12 = *(int *)(unaff_r7 + 4) * 4;
        puVar9 = (undefined4 *)FUN_0c689664(iVar12);
        iVar10 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar9;
        if (iVar10 == 0) {
          *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
        }
        else {
          FUN_0c688864(iVar10,*(int *)(unaff_r5 + 0x2ac) << 2);
          *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
          puVar9 = *(undefined4 **)(unaff_r5 + 0x2a8);
        }
        uVar22 = 0;
        *puVar9 = 0;
        if (*(int *)(unaff_r7 + 4) == 1) {
          piVar7 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar7 != (int *)0x0) {
            uVar14 = piVar7[1];
FUN_0c8b4940:
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar14 & uVar22) * 4) = unaff_r5 + 0x2b0;
            uVar14 = uVar14 & uVar22;
            piVar18 = (int *)*piVar7;
            while (piVar19 = piVar18, piVar19 != (int *)0x0) {
              uVar28 = piVar19[1] & uVar22;
              if (uVar14 != uVar28) {
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar19;
                  *piVar19 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
                  **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = (int)piVar19;
                  uVar28 = uVar14;
                  piVar19 = piVar7;
                }
              }
              uVar14 = uVar28;
              piVar7 = piVar19;
              piVar18 = (int *)*piVar19;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while (iVar12 != iVar10);
          piVar7 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar7 != (int *)0x0) {
            uVar28 = *(uint *)(unaff_r7 + 4);
            uVar14 = piVar7[1];
            uVar22 = uVar28 - 1;
            if ((uVar22 & uVar28) == 0) goto FUN_0c8b4940;
            if (uVar28 <= uVar14) {
              uVar14 = uVar14 - uVar28 * (uVar14 / uVar28);
            }
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b45b0:
            piVar18 = piVar7;
            uVar22 = uVar14;
            piVar7 = (int *)*piVar18;
            if (piVar7 != (int *)0x0) {
              while( true ) {
                uVar14 = piVar7[1];
                uVar28 = *(uint *)(unaff_r7 + 4);
                if (uVar28 <= uVar14) {
                  uVar14 = uVar14 - uVar28 * (uVar14 / uVar28);
                }
                if (uVar14 == uVar22) goto LAB_0c8b45b0;
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) == 0) break;
                *piVar18 = *piVar7;
                *piVar7 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = piVar7;
                piVar7 = (int *)*piVar18;
                if (piVar7 == (int *)0x0) goto LAB_0c8b42ee;
              }
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = piVar18;
              goto LAB_0c8b45b0;
            }
          }
        }
LAB_0c8b42ee:
        uVar22 = *(uint *)(unaff_r5 + 0x2ac);
        goto LAB_0c8b42f2;
      }
      uVar14 = FUN_0c14b6ec();
      *(uint *)(unaff_r7 + 4) = uVar14;
      if (uVar28 < uVar14) {
LAB_0c8b468e:
        if (uVar22 <= *(uint *)(unaff_r7 + 4)) goto LAB_0c8b42ee;
LAB_0c8b452a:
        if (0x3fffffff < *(uint *)(unaff_r7 + 4)) goto LAB_0c8b4a36;
        goto LAB_0c8b4534;
      }
LAB_0c8b480e:
      if (uVar28 != 0) goto LAB_0c8b4526;
      iVar12 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 *)(unaff_r5 + 0x2a8) = 0;
      if (iVar12 != 0) {
        FUN_0c688864(iVar12,*(int *)(unaff_r5 + 0x2ac) << 2);
        iVar12 = *(int *)(unaff_r5 + 0x2a8);
      }
      uVar22 = 0;
      *(undefined4 *)(unaff_r5 + 0x2ac) = 0;
    }
    else {
LAB_0c8b42f2:
      iVar12 = *(int *)(unaff_r5 + 0x2a8);
      if ((uVar22 - 1 & uVar22) != 0) {
        if (unaff_r4 < uVar22) {
          iVar10 = unaff_r4 << 2;
        }
        else {
          iVar10 = (unaff_r4 - uVar22 * (unaff_r4 / uVar22)) * 4;
        }
        goto LAB_0c8b3e7c;
      }
      unaff_r9 = unaff_r4 & uVar22 - 1;
    }
    iVar10 = unaff_r9 << 2;
  }
LAB_0c8b3e7c:
  piVar7 = *(int **)(iVar12 + iVar10);
  if (piVar7 == (int *)0x0) {
    iVar11 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = piVar13;
    *piVar13 = iVar11;
    *(int *)(iVar12 + iVar10) = unaff_r5 + 0x2b0;
    if (*piVar13 != 0) {
      uVar14 = *(uint *)(*piVar13 + 4);
      if ((uVar22 & uVar22 - 1) == 0) {
        uVar14 = uVar14 & uVar22 - 1;
      }
      else if (uVar22 <= uVar14) {
        uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar14 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar7;
    *piVar7 = (int)piVar13;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
LAB_0c8b3b30:
  FUN_0c15daf8(piVar13 + 3);
LAB_0c8b3b3a:
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


