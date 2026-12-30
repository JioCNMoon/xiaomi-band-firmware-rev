// FUN_0c8b4378 @ 0xc8b4378  (thumb)

void FUN_0c8b4378(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  int extraout_r1;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int in_r3;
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
  int iVar19;
  int unaff_r10;
  int *piVar20;
  int iVar21;
  int unaff_r11;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float in_s13;
  float fVar25;
  float fVar26;
  float fVar27;
  uint uVar28;
  float in_s15;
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
  
  fVar27 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  uVar28 = (uint)(0.0 < fVar27) * (int)fVar27;
  uVar11 = unaff_r10 + in_r3;
  if ((uint)(unaff_r10 + in_r3) < uVar28) {
    uVar11 = uVar28;
  }
  if (uVar11 == 1) {
    uVar28 = *(uint *)(unaff_r5 + 0x2ac);
    if (1 < uVar28) {
      uVar11 = 2;
      goto LAB_0c8b3ffe;
    }
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *(int *)(unaff_r5 + 0x2a8);
    *(undefined4 **)(unaff_r5 + 0x2a8) = puVar2;
    if (iVar3 != 0) {
      uVar11 = 2;
LAB_0c8b3f18:
      FUN_0c688864(iVar3,*(int *)(unaff_r5 + 0x2ac) << 2);
      puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
      goto LAB_0c8b3f26;
    }
    uVar11 = 2;
    *puVar2 = 0;
    *(undefined4 *)(unaff_r5 + 0x2ac) = 2;
LAB_0c8b3f3a:
    iVar3 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar2 + iVar3) = 0;
      iVar3 = iVar3 + 4;
      if (uVar11 * 4 == iVar3) break;
      puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
    }
    iVar3 = *(int *)(unaff_r5 + 0x2b0);
    *(int *)(unaff_r7 + 4) = iVar3;
    if (iVar3 != 0) {
      uVar28 = uVar11 - 1;
      uVar22 = *(uint *)(iVar3 + 4);
      if ((uVar28 & uVar11) == 0) {
LAB_0c8b4760:
        uVar22 = uVar22 & uVar28;
        *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = unaff_r5 + 0x2b0;
        piVar13 = (int *)**(int **)(unaff_r7 + 4);
        while (piVar13 != (int *)0x0) {
          uVar11 = piVar13[1] & uVar28;
          if (uVar11 == uVar22) {
LAB_0c8b47be:
            *(int **)(unaff_r7 + 4) = piVar13;
            piVar9 = piVar13;
            uVar22 = uVar11;
          }
          else {
            if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar11 * 4) == 0) {
              *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + uVar11 * 4) =
                   *(undefined4 *)(unaff_r7 + 4);
              goto LAB_0c8b47be;
            }
            piVar9 = *(int **)(unaff_r7 + 4);
            *piVar9 = *piVar13;
            *piVar13 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar11 * 4);
            **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar11 * 4) = (int)piVar13;
          }
          piVar13 = (int *)*piVar9;
        }
      }
      else {
        if (uVar11 <= uVar22) {
          uVar22 = uVar22 - uVar11 * (uVar22 / uVar11);
        }
        *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = unaff_r5 + 0x2b0;
        piVar13 = *(int **)(unaff_r7 + 4);
        while (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0) {
          while( true ) {
            uVar28 = piVar13[1];
            if (uVar11 <= uVar28) {
              uVar28 = uVar28 - uVar11 * (uVar28 / uVar11);
            }
            if (uVar28 == uVar22) goto LAB_0c8b462c;
            if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) == 0) break;
            piVar9 = *(int **)(unaff_r7 + 4);
            *piVar9 = *piVar13;
            *piVar13 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
            **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = piVar13;
            piVar13 = (int *)*piVar9;
            if (piVar13 == (int *)0x0) goto LAB_0c8b3fce;
          }
          *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = *(undefined4 *)(unaff_r7 + 4);
LAB_0c8b462c:
          *(int **)(unaff_r7 + 4) = piVar13;
          uVar22 = uVar28;
        }
      }
    }
    goto LAB_0c8b3fce;
  }
  if ((uVar11 - 1 & uVar11) != 0) {
    uVar11 = FUN_0c14b6ec(uVar11);
  }
  uVar28 = *(uint *)(unaff_r5 + 0x2ac);
  if (uVar11 <= uVar28) {
LAB_0c8b3ffe:
    if (uVar11 < uVar28) {
      fVar27 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0x2b4) / *(float *)(unaff_r5 + 0x2b8),
                                 0x20,1,0);
      uVar10 = (uint)(0.0 < fVar27) * (int)fVar27;
      uVar22 = uVar11;
      if ((2 < uVar28) && ((uVar28 - 1 & uVar28) == 0)) {
        if (1 < uVar10) {
          uVar10 = 1 << (0x20U - LZCOUNT(uVar10 - 1) & 0xff);
          if (uVar11 < uVar10) goto LAB_0c8b4046;
          goto LAB_0c8b404a;
        }
        if (uVar10 <= uVar11) goto LAB_0c8b4838;
        uVar22 = 1;
LAB_0c8b4052:
        *(uint *)(unaff_r7 + 4) = uVar22;
        puVar2 = (undefined4 *)FUN_0c689664(uVar22 * 4);
        iVar3 = *(int *)(unaff_r5 + 0x2a8);
        uVar11 = *(uint *)(unaff_r7 + 4);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar2;
        if (iVar3 == 0) {
          *(uint *)(unaff_r5 + 0x2ac) = uVar11;
        }
        else {
          iVar14 = *(int *)(unaff_r5 + 0x2ac);
          *(uint *)(unaff_r7 + 4) = uVar11;
          FUN_0c688864(iVar3,iVar14 << 2);
          uVar11 = *(uint *)(unaff_r7 + 4);
          puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
          *(uint *)(unaff_r5 + 0x2ac) = uVar11;
        }
        uVar28 = 0;
        *puVar2 = 0;
        if (uVar11 == 1) {
          piVar13 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar13 != (int *)0x0) {
            uVar22 = piVar13[1];
LAB_0c8b49ce:
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar22 & uVar28) * 4) = unaff_r5 + 0x2b0;
            uVar11 = uVar22 & uVar28;
            piVar9 = (int *)*piVar13;
            while (piVar20 = piVar9, piVar20 != (int *)0x0) {
              uVar22 = piVar20[1] & uVar28;
              if (uVar22 != uVar11) {
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar20;
                  *piVar20 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4);
                  **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = (int)piVar20;
                  piVar20 = piVar13;
                  uVar22 = uVar11;
                }
              }
              uVar11 = uVar22;
              piVar13 = piVar20;
              piVar9 = (int *)*piVar20;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while (uVar22 * 4 != iVar3);
          piVar13 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar13 != (int *)0x0) {
            uVar28 = uVar11 - 1;
            uVar22 = piVar13[1];
            if ((uVar28 & uVar11) == 0) goto LAB_0c8b49ce;
            if (uVar11 <= uVar22) {
              uVar22 = uVar22 - uVar11 * (uVar22 / uVar11);
            }
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b40cc:
            uVar28 = uVar22;
            piVar9 = piVar13;
            piVar13 = (int *)*piVar9;
            if (piVar13 != (int *)0x0) {
              while( true ) {
                uVar22 = piVar13[1];
                if (uVar11 <= uVar22) {
                  uVar22 = uVar22 - uVar11 * (uVar22 / uVar11);
                }
                if (uVar22 == uVar28) goto LAB_0c8b40cc;
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) == 0) break;
                *piVar9 = *piVar13;
                *piVar13 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = piVar13;
                piVar13 = (int *)*piVar9;
                if (piVar13 == (int *)0x0) goto LAB_0c8b3fce;
              }
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = piVar9;
              goto LAB_0c8b40cc;
            }
          }
        }
LAB_0c8b3fce:
        uVar28 = *(uint *)(unaff_r5 + 0x2ac);
        goto LAB_0c8b3fd2;
      }
      *(uint *)(unaff_r7 + 4) = uVar28;
      uVar10 = FUN_0c14b6ec();
      if (uVar11 < uVar10) {
        uVar28 = *(uint *)(unaff_r7 + 4);
LAB_0c8b4046:
        uVar22 = uVar10;
        if (uVar28 <= uVar10) goto LAB_0c8b3fce;
LAB_0c8b404a:
        if (0x3fffffff < uVar22) goto LAB_0c8b4a36;
        goto LAB_0c8b4052;
      }
LAB_0c8b4838:
      if (uVar11 != 0) goto LAB_0c8b404a;
      iVar3 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 *)(unaff_r5 + 0x2a8) = 0;
      if (iVar3 == 0) {
        *(undefined4 *)(unaff_r5 + 0x2ac) = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(iVar3,*(int *)(unaff_r5 + 0x2ac) << 2);
        iVar3 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 *)(unaff_r5 + 0x2ac) = 0;
      }
      uVar28 = 0;
      uVar11 = unaff_r4;
FUN_0c8b3fec:
      iVar14 = uVar11 << 2;
    }
    else {
LAB_0c8b3fd2:
      iVar3 = *(int *)(unaff_r5 + 0x2a8);
      if ((uVar28 - 1 & uVar28) == 0) {
        uVar11 = uVar28 - 1 & unaff_r4;
        goto FUN_0c8b3fec;
      }
      if (uVar28 <= unaff_r4) {
        uVar11 = unaff_r4 - uVar28 * (unaff_r4 / uVar28);
        goto FUN_0c8b3fec;
      }
      iVar14 = unaff_r4 << 2;
    }
    piVar13 = *(int **)(iVar3 + iVar14);
    if (piVar13 == (int *)0x0) {
      iVar12 = *(int *)(unaff_r5 + 0x2b0);
      *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
      *unaff_r6 = iVar12;
      *(int *)(iVar3 + iVar14) = unaff_r5 + 0x2b0;
      if (*unaff_r6 != 0) {
        uVar11 = *(uint *)(*unaff_r6 + 4);
        if ((uVar28 & uVar28 - 1) == 0) {
          uVar11 = uVar11 & uVar28 - 1;
        }
        else if (uVar28 <= uVar11) {
          uVar11 = uVar11 - uVar28 * (uVar11 / uVar28);
        }
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar11 * 4) = unaff_r6;
      }
    }
    else {
      *unaff_r6 = *piVar13;
      *piVar13 = (int)unaff_r6;
    }
    *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
    bVar1 = *(byte *)(unaff_r11 + 4);
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c8b3e8e:
        if (*(uint *)(unaff_r8 + 4) == uVar11) {
          pbVar7 = *(byte **)(unaff_r8 + 8);
          if ((bVar1 & 1) != 0) {
            uVar4 = *(undefined4 *)(unaff_r11 + 0xc);
            goto LAB_0c8b449e;
          }
          iVar3 = unaff_r11 + 5;
          goto LAB_0c8b3e02;
        }
      }
      else if (uVar11 == *unaff_r8 >> 1) {
        iVar3 = (int)unaff_r6 + 0xd;
        pbVar7 = unaff_r8 + 1;
LAB_0c8b3e02:
        if (uVar11 != 0) {
          pbVar7 = pbVar7 + -1;
          pbVar8 = (byte *)(iVar3 + -1);
          do {
            pbVar8 = pbVar8 + 1;
            pbVar7 = pbVar7 + 1;
            if (*pbVar8 != *pbVar7) goto LAB_0c8b3910;
          } while (iVar3 + (uVar11 - (int)pbVar8) + -1 != 0);
        }
        goto LAB_0c8b3b3a;
      }
    }
    else {
      uVar11 = *(uint *)(unaff_r11 + 8);
      if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c8b3e8e;
      if (uVar11 != *unaff_r8 >> 1) goto LAB_0c8b3910;
      uVar4 = *(undefined4 *)(unaff_r11 + 0xc);
      pbVar7 = unaff_r8 + 1;
LAB_0c8b449e:
      iVar3 = FUN_0c130b48(uVar4,pbVar7);
      if (iVar3 == 0) goto LAB_0c8b3b3a;
    }
LAB_0c8b3910:
    uVar28 = *(uint *)(unaff_r5 + 0x2ac);
    if (uVar28 == 0) {
      iVar3 = 0;
    }
    else {
      uVar11 = uVar28 - 1;
      if ((uVar28 & uVar11) == 0) {
        uVar22 = unaff_r4 & uVar11;
      }
      else {
        uVar22 = unaff_r4;
        if (uVar28 <= unaff_r4) {
          uVar22 = unaff_r4 - uVar28 * (unaff_r4 / uVar28);
        }
      }
      iVar3 = uVar22 << 2;
      puVar2 = *(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4);
      if ((puVar2 != (undefined4 *)0x0) && (piVar13 = (int *)*puVar2, piVar13 != (int *)0x0)) {
        if ((uVar28 & uVar11) == 0) {
          do {
            if (unaff_r4 == piVar13[1]) {
              if (piVar13[2] == unaff_r4) goto LAB_0c8b3b30;
            }
            else if (uVar22 != (piVar13[1] & uVar11)) break;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            uVar11 = piVar13[1];
            if (unaff_r4 == uVar11) {
              if (unaff_r4 == piVar13[2]) goto LAB_0c8b3b30;
            }
            else {
              if (uVar28 <= uVar11) {
                uVar11 = uVar11 - uVar28 * (uVar11 / uVar28);
              }
              if (uVar22 != uVar11) break;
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
    fVar27 = *(float *)(unaff_r5 + 0x2b8);
    fVar26 = (float)(*(int *)(unaff_r5 + 0x2b4) + 1);
    fVar25 = (float)uVar28 * fVar27;
    piVar13[1] = unaff_r4;
    *piVar13 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      if (uVar28 == 0) {
        uVar22 = 1;
        goto LAB_0c8b41dc;
      }
      iVar14 = *(int *)(unaff_r5 + 0x2a8);
    }
    else {
      uVar22 = uVar28 * 2;
      if (uVar28 < 3) {
        uVar22 = uVar22 + 1;
      }
      else if ((uVar28 - 1 & uVar28) != 0) {
        uVar22 = uVar22 + 1;
      }
LAB_0c8b41dc:
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      uVar11 = (uint)(0.0 < fVar27) * (int)fVar27;
      if (uVar11 < uVar22) {
        uVar11 = uVar22;
      }
      if (uVar11 == 1) {
        uVar28 = *(uint *)(unaff_r5 + 0x2ac);
        if (1 < uVar28) {
          uVar11 = 2;
          goto FUN_0c8b44d4;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar2;
        if (iVar3 != 0) {
          uVar11 = 2;
LAB_0c8b422a:
          FUN_0c688864(iVar3,*(int *)(unaff_r5 + 0x2ac) << 2);
          puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
          goto LAB_0c8b4238;
        }
        uVar11 = 2;
        *puVar2 = 0;
        *(undefined4 *)(unaff_r5 + 0x2ac) = 2;
LAB_0c8b424c:
        iVar3 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar2 + iVar3) = 0;
          iVar3 = iVar3 + 4;
          if (uVar11 * 4 == iVar3) break;
          puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
        }
        piVar9 = *(int **)(unaff_r5 + 0x2b0);
        if (piVar9 != (int *)0x0) {
          uVar28 = uVar11 - 1;
          uVar22 = piVar9[1];
          if ((uVar28 & uVar11) == 0) {
LAB_0c8b46ba:
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar22 & uVar28) * 4) = unaff_r5 + 0x2b0;
            uVar11 = uVar22 & uVar28;
            piVar20 = (int *)*piVar9;
            while (piVar18 = piVar20, piVar18 != (int *)0x0) {
              uVar22 = piVar18[1] & uVar28;
              if (uVar22 != uVar11) {
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar18;
                  *piVar18 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4);
                  **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = (int)piVar18;
                  uVar22 = uVar11;
                  piVar18 = piVar9;
                }
              }
              uVar11 = uVar22;
              piVar9 = piVar18;
              piVar20 = (int *)*piVar18;
            }
          }
          else {
            if (uVar11 <= uVar22) {
              uVar22 = uVar22 - uVar11 * (uVar22 / uVar11);
            }
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4294:
            piVar20 = piVar9;
            uVar28 = uVar22;
            piVar9 = (int *)*piVar20;
            if (piVar9 != (int *)0x0) {
              while( true ) {
                uVar22 = piVar9[1];
                if (uVar11 <= uVar22) {
                  uVar22 = uVar22 - uVar11 * (uVar22 / uVar11);
                }
                if (uVar22 == uVar28) goto LAB_0c8b4294;
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) == 0) break;
                *piVar20 = *piVar9;
                *piVar9 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = piVar9;
                piVar9 = (int *)*piVar20;
                if (piVar9 == (int *)0x0) goto LAB_0c8b42ee;
              }
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = piVar20;
              goto LAB_0c8b4294;
            }
          }
        }
LAB_0c8b42ee:
        uVar28 = *(uint *)(unaff_r5 + 0x2ac);
LAB_0c8b42f2:
        iVar14 = *(int *)(unaff_r5 + 0x2a8);
        if ((uVar28 - 1 & uVar28) != 0) {
          if (unaff_r4 < uVar28) {
            iVar3 = unaff_r4 << 2;
          }
          else {
            iVar3 = (unaff_r4 - uVar28 * (unaff_r4 / uVar28)) * 4;
          }
          goto LAB_0c8b3e7c;
        }
        unaff_r9 = unaff_r4 & uVar28 - 1;
      }
      else {
        if ((uVar11 - 1 & uVar11) != 0) {
          uVar11 = FUN_0c14b6ec(uVar11);
        }
        uVar28 = *(uint *)(unaff_r5 + 0x2ac);
        if (uVar28 < uVar11) {
          if (0x3fffffff < uVar11) goto LAB_0c8b4a36;
          puVar2 = (undefined4 *)FUN_0c689664(uVar11 << 2);
          iVar3 = *(int *)(unaff_r5 + 0x2a8);
          *(undefined4 **)(unaff_r5 + 0x2a8) = puVar2;
          if (iVar3 != 0) goto LAB_0c8b422a;
LAB_0c8b4238:
          uVar28 = 0;
          *(uint *)(unaff_r5 + 0x2ac) = uVar11;
          *puVar2 = 0;
          if (uVar11 != 1) {
            puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
            goto LAB_0c8b424c;
          }
          piVar9 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar9 != (int *)0x0) {
            uVar22 = piVar9[1];
            goto LAB_0c8b46ba;
          }
          goto LAB_0c8b42ee;
        }
FUN_0c8b44d4:
        if (uVar28 <= uVar11) goto LAB_0c8b42f2;
        fVar27 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0x2b4) / *(float *)(unaff_r5 + 0x2b8)
                                   ,0x20,1,0);
        uVar22 = (uint)(0.0 < fVar27) * (int)fVar27;
        if ((2 < uVar28) && ((uVar28 - 1 & uVar28) == 0)) {
          if (1 < uVar22) {
            uVar22 = 1 << (0x20U - LZCOUNT(uVar22 - 1) & 0xff);
            *(uint *)(unaff_r7 + 4) = uVar22;
            if (uVar11 < uVar22) goto LAB_0c8b468e;
LAB_0c8b4526:
            *(uint *)(unaff_r7 + 4) = uVar11;
            goto LAB_0c8b452a;
          }
          if (uVar22 <= uVar11) goto LAB_0c8b480e;
          *(undefined4 *)(unaff_r7 + 4) = 1;
LAB_0c8b4534:
          iVar14 = *(int *)(unaff_r7 + 4) * 4;
          puVar2 = (undefined4 *)FUN_0c689664(iVar14);
          iVar3 = *(int *)(unaff_r5 + 0x2a8);
          *(undefined4 **)(unaff_r5 + 0x2a8) = puVar2;
          if (iVar3 == 0) {
            *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
          }
          else {
            FUN_0c688864(iVar3,*(int *)(unaff_r5 + 0x2ac) << 2);
            *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
            puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
          }
          uVar11 = 0;
          *puVar2 = 0;
          if (*(int *)(unaff_r7 + 4) == 1) {
            piVar9 = *(int **)(unaff_r5 + 0x2b0);
            if (piVar9 != (int *)0x0) {
              uVar28 = piVar9[1];
FUN_0c8b4940:
              *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar28 & uVar11) * 4) = unaff_r5 + 0x2b0;
              uVar28 = uVar28 & uVar11;
              piVar20 = (int *)*piVar9;
              while (piVar18 = piVar20, piVar18 != (int *)0x0) {
                uVar22 = piVar18[1] & uVar11;
                if (uVar28 != uVar22) {
                  if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar18;
                    *piVar18 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4);
                    **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = (int)piVar18;
                    uVar22 = uVar28;
                    piVar18 = piVar9;
                  }
                }
                uVar28 = uVar22;
                piVar9 = piVar18;
                piVar20 = (int *)*piVar18;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while (iVar14 != iVar3);
            piVar9 = *(int **)(unaff_r5 + 0x2b0);
            if (piVar9 != (int *)0x0) {
              uVar22 = *(uint *)(unaff_r7 + 4);
              uVar28 = piVar9[1];
              uVar11 = uVar22 - 1;
              if ((uVar11 & uVar22) == 0) goto FUN_0c8b4940;
              if (uVar22 <= uVar28) {
                uVar28 = uVar28 - uVar22 * (uVar28 / uVar22);
              }
              *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b45b0:
              piVar20 = piVar9;
              uVar11 = uVar28;
              piVar9 = (int *)*piVar20;
              if (piVar9 != (int *)0x0) {
                while( true ) {
                  uVar28 = piVar9[1];
                  uVar22 = *(uint *)(unaff_r7 + 4);
                  if (uVar22 <= uVar28) {
                    uVar28 = uVar28 - uVar22 * (uVar28 / uVar22);
                  }
                  if (uVar28 == uVar11) goto LAB_0c8b45b0;
                  if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) == 0) break;
                  *piVar20 = *piVar9;
                  *piVar9 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4);
                  **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = piVar9;
                  piVar9 = (int *)*piVar20;
                  if (piVar9 == (int *)0x0) goto LAB_0c8b42ee;
                }
                *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar28 * 4) = piVar20;
                goto LAB_0c8b45b0;
              }
            }
          }
          goto LAB_0c8b42ee;
        }
        uVar22 = FUN_0c14b6ec();
        *(uint *)(unaff_r7 + 4) = uVar22;
        if (uVar11 < uVar22) {
LAB_0c8b468e:
          if (uVar28 <= *(uint *)(unaff_r7 + 4)) goto LAB_0c8b42ee;
LAB_0c8b452a:
          if (0x3fffffff < *(uint *)(unaff_r7 + 4)) goto LAB_0c8b4a36;
          goto LAB_0c8b4534;
        }
LAB_0c8b480e:
        if (uVar11 != 0) goto LAB_0c8b4526;
        iVar14 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 *)(unaff_r5 + 0x2a8) = 0;
        if (iVar14 != 0) {
          FUN_0c688864(iVar14,*(int *)(unaff_r5 + 0x2ac) << 2);
          iVar14 = *(int *)(unaff_r5 + 0x2a8);
        }
        uVar28 = 0;
        *(undefined4 *)(unaff_r5 + 0x2ac) = 0;
      }
      iVar3 = unaff_r9 << 2;
    }
LAB_0c8b3e7c:
    piVar9 = *(int **)(iVar14 + iVar3);
    if (piVar9 == (int *)0x0) {
      iVar12 = *(int *)(unaff_r5 + 0x2b0);
      *(int **)(unaff_r5 + 0x2b0) = piVar13;
      *piVar13 = iVar12;
      *(int *)(iVar14 + iVar3) = unaff_r5 + 0x2b0;
      if (*piVar13 != 0) {
        uVar11 = *(uint *)(*piVar13 + 4);
        if ((uVar28 & uVar28 - 1) == 0) {
          uVar11 = uVar11 & uVar28 - 1;
        }
        else if (uVar28 <= uVar11) {
          uVar11 = uVar11 - uVar28 * (uVar11 / uVar28);
        }
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar11 * 4) = piVar13;
      }
    }
    else {
      *piVar13 = *piVar9;
      *piVar9 = (int)piVar13;
    }
    *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
LAB_0c8b3b30:
    FUN_0c15daf8(piVar13 + 3);
LAB_0c8b3b3a:
    if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0'))
    {
      *(undefined1 *)(unaff_r5 + 0x29b) = 1;
      return;
    }
    return;
  }
  if (uVar11 < 0x40000000) {
    puVar2 = (undefined4 *)FUN_0c689664(uVar11 << 2);
    iVar3 = *(int *)(unaff_r5 + 0x2a8);
    *(undefined4 **)(unaff_r5 + 0x2a8) = puVar2;
    if (iVar3 != 0) goto LAB_0c8b3f18;
LAB_0c8b3f26:
    uVar28 = 0;
    *(uint *)(unaff_r5 + 0x2ac) = uVar11;
    *puVar2 = 0;
    if (uVar11 != 1) {
      puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
      goto LAB_0c8b3f3a;
    }
    iVar3 = *(int *)(unaff_r5 + 0x2b0);
    *(int *)(unaff_r7 + 4) = iVar3;
    if (iVar3 != 0) {
      uVar22 = *(uint *)(iVar3 + 4);
      goto LAB_0c8b4760;
    }
    goto LAB_0c8b3fce;
  }
LAB_0c8b4a36:
  uVar29 = heapcheck();
  uVar4 = (undefined4)((ulonglong)uVar29 >> 0x20);
  iVar3 = (int)uVar29;
  iVar14 = FUN_0c13083c(uVar4,0x2cb46e04);
  if (iVar14 != 0) {
    iVar14 = FUN_0c96fce8(uVar4);
    iVar3 = *(int *)(*(int *)(iVar3 + 0x2a4) + 0x20);
    if (iVar3 == 0) {
      return;
    }
    if (0 < iVar14) {
      func_0x0c4c8930(&uStack_70);
      uStack_6c = 0xc9720e1;
      uStack_4c = 0;
      uStack_48 = 0x80000000;
      uStack_44 = 0xe10;
      uStack_2c = 0xffff;
      uStack_70 = iVar3;
      iStack_40 = iVar14;
      func_0x0c4c7ce0(&uStack_70);
      return;
    }
    func_0x0c4c88c8(iVar3,0xc9720e1);
    func_0x0c4c7bf0(iVar3,0);
    return;
  }
  uVar28 = func_0x0c4c85b0(uVar4);
  if (uVar28 < 0xb) {
    uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar28 << 1));
    iVar14 = (int)&uStack_7c + 1;
    if (uVar28 != 0) goto LAB_0c8b4b7a;
  }
  else {
    uVar22 = uVar28 + 0x10 & 0xfffffff0;
    iVar14 = FUN_0c689664(uVar22);
    uStack_7c = uVar22 | 1;
    uStack_78 = uVar28;
    iStack_74 = iVar14;
LAB_0c8b4b7a:
    iVar14 = func_0x0c4c8db0(iVar14,uVar4,uVar28);
  }
  *(undefined1 *)(iVar14 + uVar28) = 0;
  iVar14 = iStack_74;
  uVar28 = uStack_78;
  if (-1 < (int)(uStack_7c << 0x1f)) {
    uStack_70 = uStack_7c;
    uStack_6c = uStack_78;
    iStack_68 = iStack_74;
    goto LAB_0c8b4ae2;
  }
  if (uStack_78 < 0xb) {
    uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uStack_78 << 1));
    iVar12 = (int)&uStack_70 + 1;
  }
  else {
    if (0xffffffef < uStack_78) {
      heapcheck();
      iVar3 = *(int *)(iRam00000385 + 0x20);
      if (iVar3 == 0) {
        return;
      }
      if (extraout_r1 == 0) {
        puVar17 = (undefined1 *)((int)&uStack_c8 + 1);
        uStack_c8 = 0;
      }
      else {
        uVar28 = func_0x0c4c85b0(extraout_r1);
        if (uVar28 < 0xb) {
          puVar17 = (undefined1 *)((int)&uStack_c8 + uVar28 + 1);
          uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uVar28 << 1));
          if (uVar28 == 0) goto LAB_0c8b4c46;
          iVar14 = (int)&uStack_c8 + 1;
        }
        else {
          uVar22 = uVar28 + 0x10 & 0xfffffff0;
          iVar14 = FUN_0c689664(uVar22);
          uStack_c8 = uVar22 | 1;
          puVar17 = (undefined1 *)(iVar14 + uVar28);
          uStack_c4 = uVar28;
          iStack_c0 = iVar14;
        }
        func_0x0c4c8db0(iVar14,extraout_r1);
      }
LAB_0c8b4c46:
      *puVar17 = 0;
      iVar14 = iStack_c0;
      uVar22 = uStack_c4;
      uVar28 = uStack_c8 & 1;
      uStack_d0 = uStack_c8 & 1;
      if ((uStack_c8 & 1) == 0) {
        uStack_bc = uStack_c8;
        uStack_b8 = uStack_c4;
        iStack_b4 = iStack_c0;
        goto LAB_0c8b4c64;
      }
      if (uStack_c4 < 0xb) {
        uStack_bc = CONCAT31(uStack_bc._1_3_,(char)(uStack_c4 << 1));
        iVar12 = (int)&uStack_bc + 1;
      }
      else {
        if (0xffffffef < uStack_c4) {
          uVar4 = 0xc8b4dad;
          uVar29 = heapcheck();
          iVar12 = (int)((ulonglong)uVar29 >> 0x20);
          iVar14 = (int)uVar29;
          puStack_d4 = auStack_1a8;
          uStack_d8 = uVar22;
          uStack_e0 = 0xe1;
          iStack_dc = extraout_r1;
          uStack_cc = uVar4;
          if (iVar12 == 0) {
            puVar17 = (undefined1 *)((int)&uStack_f8 + 1);
            uStack_f8 = 0;
          }
          else {
            uVar22 = func_0x0c4c85b0(iVar12);
            if (uVar22 < 0xb) {
              puVar17 = (undefined1 *)((int)&uStack_f8 + uVar22 + 1);
              uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar22 << 1));
              if (uVar22 == 0) goto LAB_0c8b4de4;
              iVar6 = (int)&uStack_f8 + 1;
            }
            else {
              uVar28 = uVar22 + 0x10 & 0xfffffff0;
              iVar6 = FUN_0c689664(uVar28);
              uStack_f8 = uVar28 | 1;
              puVar17 = (undefined1 *)(iVar6 + uVar22);
              uStack_f4 = uVar22;
              iStack_f0 = iVar6;
            }
            func_0x0c4c8db0(iVar6,iVar12);
          }
LAB_0c8b4de4:
          *puVar17 = 0;
          iVar12 = iStack_f0;
          uVar28 = uStack_f4;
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
              iVar21 = (int)((ulonglong)uVar29 >> 0x20);
              iVar6 = (int)uVar29;
              puStack_104 = auStack_1d8;
              iStack_100 = iVar12;
              uStack_10c = uVar28;
              iStack_110 = iVar14;
              uStack_108 = uVar22;
              uStack_fc = uVar4;
              if (iVar21 == 0) {
                puVar17 = (undefined1 *)((int)&uStack_128 + 1);
                uStack_128 = 0;
              }
              else {
                uVar22 = func_0x0c4c85b0(iVar21);
                if (uVar22 < 0xb) {
                  puVar17 = (undefined1 *)((int)&uStack_128 + uVar22 + 1);
                  uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uVar22 << 1));
                  if (uVar22 == 0) goto LAB_0c8b4f40;
                  iVar14 = (int)&uStack_128 + 1;
                }
                else {
                  uVar28 = uVar22 + 0x10 & 0xfffffff0;
                  iVar14 = FUN_0c689664(uVar28);
                  uStack_128 = uVar28 | 1;
                  puVar17 = (undefined1 *)(iVar14 + uVar22);
                  uStack_124 = uVar22;
                  iStack_120 = iVar14;
                }
                func_0x0c4c8db0(iVar14,iVar21);
              }
LAB_0c8b4f40:
              *puVar17 = 0;
              iVar14 = iStack_120;
              uVar28 = uStack_124;
              if ((int)(uStack_128 << 0x1f) < 0) {
                if (uStack_124 < 0xb) {
                  uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uStack_124 << 1));
                  iVar3 = (int)&uStack_11c + 1;
                }
                else {
                  if (0xffffffef < uStack_124) {
                    uVar4 = 0xc8b5065;
                    uVar29 = heapcheck();
                    iVar21 = (int)((ulonglong)uVar29 >> 0x20);
                    iVar12 = (int)uVar29;
                    puStack_134 = auStack_208;
                    iStack_130 = iVar14;
                    uStack_13c = uVar28;
                    iStack_140 = iVar6;
                    uStack_138 = uVar22;
                    uStack_12c = uVar4;
                    if (iVar21 == 0) {
                      puVar17 = (undefined1 *)((int)&uStack_158 + 1);
                      uStack_158 = 0;
                    }
                    else {
                      uVar28 = func_0x0c4c85b0(iVar21);
                      if (uVar28 < 0xb) {
                        puVar17 = (undefined1 *)((int)&uStack_158 + uVar28 + 1);
                        uStack_158 = CONCAT31(uStack_158._1_3_,(char)(uVar28 << 1));
                        if (uVar28 == 0) goto LAB_0c8b509a;
                        iVar14 = (int)&uStack_158 + 1;
                      }
                      else {
                        uVar22 = uVar28 + 0x10 & 0xfffffff0;
                        iVar14 = FUN_0c689664(uVar22);
                        uStack_158 = uVar22 | 1;
                        puVar17 = (undefined1 *)(iVar14 + uVar28);
                        uStack_154 = uVar28;
                        iStack_150 = iVar14;
                      }
                      func_0x0c4c8db0(iVar14,iVar21);
                    }
LAB_0c8b509a:
                    *puVar17 = 0;
                    iVar14 = iStack_150;
                    uVar22 = uStack_154;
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
                          iStack_168 = iVar14;
                          uStack_178 = uVar22;
                          uVar22 = *(uint *)(iVar6 + 0x2ac);
                          if (uVar22 != 0) {
                            uVar23 = uVar22 - 1;
                            uVar24 = uVar22 & uVar23;
                            if (uVar24 == 0) {
                              uVar16 = uVar10 & uVar23;
                            }
                            else {
                              uVar16 = uVar10;
                              if (uVar22 <= uVar10) {
                                uVar16 = uVar10 - uVar22 * (uVar10 / uVar22);
                              }
                            }
                            iVar14 = *(int *)(iVar6 + 0x2a8);
                            puVar2 = *(undefined4 **)(iVar14 + uVar16 * 4);
                            if ((puVar2 != (undefined4 *)0x0) &&
                               (piVar13 = (int *)*puVar2, piVar13 != (int *)0x0)) {
                              if (uVar24 == 0) {
                                do {
                                  if (uVar10 == piVar13[1]) {
                                    piVar9 = piVar13 + 2;
                                    if (piVar13[2] == uVar10) {
                                      iVar21 = *piVar13;
                                      uVar10 = uVar23 & uVar10;
LAB_0c8b51f2:
                                      iVar19 = uVar10 * 4;
                                      piVar20 = *(int **)(iVar14 + uVar10 * 4);
                                      do {
                                        piVar18 = piVar20;
                                        piVar20 = (int *)*piVar18;
                                      } while ((int *)*piVar18 != piVar13);
                                      if (piVar18 != (int *)(iVar6 + 0x2b0)) {
                                        uVar16 = piVar18[1];
                                        if (uVar24 == 0) {
                                          if (uVar10 == (uVar23 & uVar16)) {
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
                                            *(undefined4 *)(iVar14 + iVar19) = 0;
                                            if (*piVar13 != 0) {
                                              uVar16 = *(uint *)(*piVar13 + 4);
                                              goto LAB_0c8b523e;
                                            }
                                          }
                                        }
                                        else {
                                          if (uVar16 < uVar22) {
                                            if (uVar10 == uVar16) goto LAB_0c8b5360;
                                            if (iVar21 != 0) {
                                              uVar16 = *(uint *)(iVar21 + 4);
                                              uVar23 = uVar16;
                                              if (uVar22 <= uVar16) goto FUN_0c8b52e8;
                                              goto joined_r0x0c8b532c;
                                            }
                                          }
                                          else {
                                            if (uVar10 == uVar16 - uVar22 * (uVar16 / uVar22)) {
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
                                              if (uVar22 <= uVar16) {
                                                uVar23 = uVar16 - uVar22 * (uVar16 / uVar22);
                                              }
joined_r0x0c8b532c:
                                              if (uVar10 == uVar23) goto LAB_0c8b5300;
                                            }
                                          }
LAB_0c8b52f4:
                                          *(undefined4 *)(iVar14 + iVar19) = 0;
                                          if (*piVar13 != 0) {
                                            uVar16 = *(uint *)(*piVar13 + 4);
                                            goto LAB_0c8b5300;
                                          }
                                        }
LAB_0c8b536c:
                                        iVar14 = 0;
                                        goto LAB_0c8b5250;
                                      }
                                      if (iVar21 == 0) {
                                        *(undefined4 *)(iVar14 + iVar19) = 0;
                                        if (*piVar13 == 0) goto LAB_0c8b536c;
                                        uVar16 = *(uint *)(*piVar13 + 4);
                                        if (uVar24 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                        if (uVar22 <= uVar16) {
                                          uVar16 = uVar16 - uVar22 * (uVar16 / uVar22);
                                        }
                                      }
                                      else {
                                        uVar16 = *(uint *)(iVar21 + 4);
                                        if (uVar24 != 0) {
                                          uVar23 = uVar16;
                                          if (uVar16 < uVar22) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                          if (uVar16 - uVar22 * (uVar16 / uVar22) != uVar10)
                                          goto LAB_0c8b52f4;
                                          goto LAB_0c8b5300;
                                        }
LAB_0c8b5226:
                                        if (uVar10 != (uVar23 & uVar16)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                        uVar16 = uVar16 & uVar23;
                                      }
                                      if (uVar10 != uVar16) {
                                        *(int **)(*(int *)(iVar6 + 0x2a8) + uVar16 * 4) = piVar18;
                                      }
                                      iVar14 = *piVar13;
LAB_0c8b5250:
                                      *piVar18 = iVar14;
                                      *piVar13 = 0;
                                      *(int *)(iVar6 + 0x2b4) = *(int *)(iVar6 + 0x2b4) + -1;
                                      uStack_174 = uVar28;
                                      iStack_170 = iVar12;
                                      puStack_16c = (undefined1 *)&uStack_158;
                                      iStack_164 = iVar3;
                                      uStack_160 = uVar11;
                                      uStack_15c = uVar4;
                                      if ((int)((uint)*(byte *)(piVar9 + 1) << 0x1f) < 0) {
                                        puStack_16c = (undefined1 *)&uStack_158;
                                        FUN_0c688864(piVar9[3],piVar9[1] & 0xfffffffe);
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
                                if (uVar10 == uVar15) goto LAB_0c8b51de;
                                while( true ) {
                                  if (uVar22 <= uVar15) {
                                    uVar15 = uVar15 - uVar22 * (uVar15 / uVar22);
                                  }
                                  if (uVar16 != uVar15) break;
                                  while( true ) {
                                    piVar13 = (int *)*piVar13;
                                    if (piVar13 == (int *)0x0) {
                                      return;
                                    }
                                    uVar15 = piVar13[1];
                                    if (uVar10 != uVar15) break;
LAB_0c8b51de:
                                    piVar9 = piVar13 + 2;
                                    if (uVar10 == piVar13[2]) {
                                      iVar21 = *piVar13;
                                      if (uVar22 <= uVar10) {
                                        uVar10 = uVar10 - uVar22 * (uVar10 / uVar22);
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
                        uVar11 = uStack_154 + 0x10 & 0xfffffff0;
                        iVar3 = FUN_0c689664(uVar11);
                        uStack_14c = uVar11 | 1;
                        uStack_148 = uVar22;
                        iStack_144 = iVar3;
                      }
                      func_0x0c4c7d80(iVar3,iVar14,uVar22 + 1);
                    }
                    else {
                      uStack_14c = uStack_158;
                      uStack_148 = uStack_154;
                      iStack_144 = iStack_150;
                    }
                    FUN_0c8b3848(iVar12,0x6f,&uStack_14c);
                    if ((int)(uStack_14c << 0x1f) < 0) {
                      FUN_0c688864(iStack_144,uStack_14c & 0xfffffffe);
                    }
                    iVar3 = *(int *)(*(int *)(iVar12 + 0x2a4) + 0x20);
                    if (iVar3 != 0) {
                      iVar14 = iStack_150;
                      if (-1 < (int)(uStack_158 << 0x1f)) {
                        iVar14 = (int)&uStack_158 + 1;
                      }
                      uVar4 = FUN_0c96fde8(iVar14);
                      func_0x0c4c7d88(iVar3,uVar4,0);
                    }
                    if ((int)(uStack_158 << 0x1f) < 0) {
                      FUN_0c688864(iStack_150,uStack_158 & 0xfffffffe);
                      return;
                    }
                    return;
                  }
                  uVar11 = uStack_124 + 0x10 & 0xfffffff0;
                  iVar3 = FUN_0c689664(uVar11);
                  uStack_11c = uVar11 | 1;
                  uStack_118 = uVar28;
                  iStack_114 = iVar3;
                }
                func_0x0c4c7d80(iVar3,iVar14,uVar28 + 1);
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
                iVar14 = iStack_120;
                if (-1 < (int)(uStack_128 << 0x1f)) {
                  iVar14 = (int)&uStack_128 + 1;
                }
                fVar27 = (float)FUN_0c96fbd4(iVar14);
                uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar3 + 0x48) * fVar27);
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
            uVar11 = uStack_f4 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar11);
            uStack_ec = uVar11 | 1;
            uStack_e8 = uVar28;
            iStack_e4 = iVar3;
          }
          func_0x0c4c7d80(iVar3,iVar12,uVar28 + 1);
LAB_0c8b4dfc:
          FUN_0c8b3848(iVar14,0x87,&uStack_ec);
          if ((int)(uStack_ec << 0x1f) < 0) {
            FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
          }
          iVar3 = *(int *)(*(int *)(iVar14 + 0x2a4) + 0x20);
          if (iVar3 != 0) {
            iVar12 = iStack_f0;
            if (-1 < (int)(uStack_f8 << 0x1f)) {
              iVar12 = (int)&uStack_f8 + 1;
            }
            fVar27 = (float)FUN_0c96fbd4(iVar12);
            uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar3 + 0x44) * fVar27);
            fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
            uVar4 = FUN_0c67e40c();
            FUN_0c9717e0(&uStack_ec,uVar4);
            iVar3 = iStack_e4;
            if (-1 < (int)(uStack_ec << 0x1f)) {
              iVar3 = (int)&uStack_ec + 1;
            }
            FUN_0c8d0ffc(iVar14,iVar3);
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
        uVar11 = uStack_c4 + 0x10 & 0xfffffff0;
        iVar12 = FUN_0c689664(uVar11);
        uStack_bc = uVar11 | 1;
        uStack_b8 = uVar22;
        iStack_b4 = iVar12;
      }
      func_0x0c4c7d80(iVar12,iVar14,uVar22 + 1);
LAB_0c8b4c64:
      FUN_0c8b3848(0xe1,0x86,&uStack_bc);
      if ((int)(uStack_bc << 0x1f) < 0) {
        FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
      }
      fVar27 = (float)FUN_0c96fbd4(extraout_r1);
      uVar29 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar3 + 0x44) * fVar27);
      fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0x3fe00000);
      uVar4 = FUN_0c67e40c();
      iVar3 = *(int *)(iVar3 + 0x48);
      uVar4 = monitor_start(0xe1,uVar4,0);
      uVar29 = FUN_0c67ddfc((float)(longlong)iVar3 * fVar27);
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
      if (uVar28 != 0) {
        FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
      }
      return;
    }
    uVar11 = uStack_78 + 0x10 & 0xfffffff0;
    iVar12 = FUN_0c689664(uVar11);
    uStack_70 = uVar11 | 1;
    uStack_6c = uVar28;
    iStack_68 = iVar12;
  }
  func_0x0c4c7d80(iVar12,iVar14,uVar28 + 1);
LAB_0c8b4ae2:
  FUN_0c8b3848(iVar3,0x83,&uStack_70);
  if ((int)(uStack_70 << 0x1f) < 0) {
    FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
  }
  if (*(int *)(*(int *)(iVar3 + 0x2a4) + 0x20) != 0) {
    iVar14 = iStack_74;
    if (-1 < (int)(uStack_7c << 0x1f)) {
      iVar14 = (int)&uStack_7c + 1;
    }
    fVar27 = (float)FUN_0c96fbd4(iVar14);
    if ((int)(fVar27 * 10.0) != 0) {
      iVar14 = *(int *)(*(int *)(iVar3 + 0x2a4) + 0x20);
      func_0x0c4c8188(iVar14,9);
      func_0x0c4c7bc0(iVar14,*(int *)(iVar14 + 0x44) / 2,*(int *)(iVar14 + 0x48) / 2);
    }
    func_0x0c4c7bf0(*(undefined4 *)(*(int *)(iVar3 + 0x2a4) + 0x20),(int)(fVar27 * 10.0));
  }
  if ((int)(uStack_7c << 0x1f) < 0) {
    FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
  }
  return;
}


