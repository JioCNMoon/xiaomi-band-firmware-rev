// FUN_0c8b49a8 @ 0xc8b49a8  (thumb)

void FUN_0c8b49a8(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int extraout_r1;
  int *piVar11;
  int iVar12;
  uint uVar13;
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
  int iVar18;
  int *piVar19;
  uint unaff_r10;
  int *piVar20;
  int iVar21;
  int unaff_r11;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  char in_CY;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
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
  
  if (in_CY == '\0') {
    unaff_r10 = 1;
LAB_0c8b4052:
    *(uint *)(unaff_r7 + 4) = unaff_r10;
    puVar2 = (undefined4 *)FUN_0c689664(unaff_r10 * 4);
    iVar3 = *(int *)(unaff_r5 + 0x2a8);
    uVar13 = *(uint *)(unaff_r7 + 4);
    *(undefined4 **)(unaff_r5 + 0x2a8) = puVar2;
    if (iVar3 == 0) {
      *(uint *)(unaff_r5 + 0x2ac) = uVar13;
    }
    else {
      iVar10 = *(int *)(unaff_r5 + 0x2ac);
      *(uint *)(unaff_r7 + 4) = uVar13;
      FUN_0c688864(iVar3,iVar10 << 2);
      uVar13 = *(uint *)(unaff_r7 + 4);
      puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
      *(uint *)(unaff_r5 + 0x2ac) = uVar13;
    }
    uVar4 = 0;
    *puVar2 = 0;
    if (uVar13 == 1) {
      piVar19 = *(int **)(unaff_r5 + 0x2b0);
      if (piVar19 != (int *)0x0) {
        uVar23 = piVar19[1];
LAB_0c8b49ce:
        *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar23 & uVar4) * 4) = unaff_r5 + 0x2b0;
        uVar13 = uVar23 & uVar4;
        piVar11 = (int *)*piVar19;
        while (piVar20 = piVar11, piVar20 != (int *)0x0) {
          uVar23 = piVar20[1] & uVar4;
          if (uVar23 != uVar13) {
            if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) == 0) {
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) = piVar19;
            }
            else {
              *piVar19 = *piVar20;
              *piVar20 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4);
              **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) = (int)piVar20;
              piVar20 = piVar19;
              uVar23 = uVar13;
            }
          }
          uVar13 = uVar23;
          piVar19 = piVar20;
          piVar11 = (int *)*piVar20;
        }
      }
    }
    else {
      iVar3 = 4;
      do {
        *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while (unaff_r10 * 4 != iVar3);
      piVar19 = *(int **)(unaff_r5 + 0x2b0);
      if (piVar19 != (int *)0x0) {
        uVar4 = uVar13 - 1;
        uVar23 = piVar19[1];
        if ((uVar4 & uVar13) == 0) goto LAB_0c8b49ce;
        if (uVar13 <= uVar23) {
          uVar23 = uVar23 - uVar13 * (uVar23 / uVar13);
        }
        *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b40cc:
        uVar4 = uVar23;
        piVar11 = piVar19;
        piVar19 = (int *)*piVar11;
        if (piVar19 != (int *)0x0) {
          while( true ) {
            uVar23 = piVar19[1];
            if (uVar13 <= uVar23) {
              uVar23 = uVar23 - uVar13 * (uVar23 / uVar13);
            }
            if (uVar23 == uVar4) goto LAB_0c8b40cc;
            if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) == 0) break;
            *piVar11 = *piVar19;
            *piVar19 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4);
            **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) = piVar19;
            piVar19 = (int *)*piVar11;
            if (piVar19 == (int *)0x0) goto LAB_0c8b3fce;
          }
          *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) = piVar11;
          goto LAB_0c8b40cc;
        }
      }
    }
LAB_0c8b3fce:
    uVar4 = *(uint *)(unaff_r5 + 0x2ac);
    iVar3 = *(int *)(unaff_r5 + 0x2a8);
    if ((uVar4 - 1 & uVar4) == 0) {
      uVar13 = uVar4 - 1 & unaff_r4;
FUN_0c8b3fec:
      iVar10 = uVar13 << 2;
    }
    else {
      if (uVar4 <= unaff_r4) {
        uVar13 = unaff_r4 - uVar4 * (unaff_r4 / uVar4);
        goto FUN_0c8b3fec;
      }
      iVar10 = unaff_r4 << 2;
    }
    piVar19 = *(int **)(iVar3 + iVar10);
    if (piVar19 == (int *)0x0) {
      iVar12 = *(int *)(unaff_r5 + 0x2b0);
      *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
      *unaff_r6 = iVar12;
      *(int *)(iVar3 + iVar10) = unaff_r5 + 0x2b0;
      if (*unaff_r6 != 0) {
        uVar13 = *(uint *)(*unaff_r6 + 4);
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar13 = uVar13 & uVar4 - 1;
        }
        else if (uVar4 <= uVar13) {
          uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
        }
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar13 * 4) = unaff_r6;
      }
    }
    else {
      *unaff_r6 = *piVar19;
      *piVar19 = (int)unaff_r6;
    }
    *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
    bVar1 = *(byte *)(unaff_r11 + 4);
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c8b3e8e:
        if (*(uint *)(unaff_r8 + 4) == uVar13) {
          pbVar8 = *(byte **)(unaff_r8 + 8);
          if ((bVar1 & 1) != 0) {
            uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
            goto LAB_0c8b449e;
          }
          iVar3 = unaff_r11 + 5;
          goto LAB_0c8b3e02;
        }
      }
      else if (uVar13 == *unaff_r8 >> 1) {
        iVar3 = (int)unaff_r6 + 0xd;
        pbVar8 = unaff_r8 + 1;
LAB_0c8b3e02:
        if (uVar13 != 0) {
          pbVar8 = pbVar8 + -1;
          pbVar9 = (byte *)(iVar3 + -1);
          do {
            pbVar9 = pbVar9 + 1;
            pbVar8 = pbVar8 + 1;
            if (*pbVar9 != *pbVar8) goto LAB_0c8b3910;
          } while (iVar3 + (uVar13 - (int)pbVar9) + -1 != 0);
        }
        goto LAB_0c8b3b3a;
      }
    }
    else {
      uVar13 = *(uint *)(unaff_r11 + 8);
      if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c8b3e8e;
      if (uVar13 != *unaff_r8 >> 1) goto LAB_0c8b3910;
      uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
      pbVar8 = unaff_r8 + 1;
LAB_0c8b449e:
      iVar3 = FUN_0c130b48(uVar5,pbVar8);
      if (iVar3 == 0) goto LAB_0c8b3b3a;
    }
LAB_0c8b3910:
    uVar13 = *(uint *)(unaff_r5 + 0x2ac);
    if (uVar13 == 0) {
      iVar3 = 0;
    }
    else {
      uVar4 = uVar13 - 1;
      if ((uVar13 & uVar4) == 0) {
        uVar23 = unaff_r4 & uVar4;
      }
      else {
        uVar23 = unaff_r4;
        if (uVar13 <= unaff_r4) {
          uVar23 = unaff_r4 - uVar13 * (unaff_r4 / uVar13);
        }
      }
      iVar3 = uVar23 << 2;
      puVar2 = *(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4);
      if ((puVar2 != (undefined4 *)0x0) && (piVar19 = (int *)*puVar2, piVar19 != (int *)0x0)) {
        if ((uVar13 & uVar4) == 0) {
          do {
            if (unaff_r4 == piVar19[1]) {
              if (piVar19[2] == unaff_r4) goto LAB_0c8b3b30;
            }
            else if (uVar23 != (piVar19[1] & uVar4)) break;
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
        else {
          do {
            uVar4 = piVar19[1];
            if (unaff_r4 == uVar4) {
              if (unaff_r4 == piVar19[2]) goto LAB_0c8b3b30;
            }
            else {
              if (uVar13 <= uVar4) {
                uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
              }
              if (uVar23 != uVar4) break;
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
      }
    }
    piVar19 = (int *)FUN_0c689664(0x18);
    if (piVar19 != (int *)0xfffffff8) {
      piVar19[3] = 0;
      piVar19[4] = 0;
      piVar19[2] = unaff_r4;
      piVar19[5] = 0;
    }
    fVar25 = *(float *)(unaff_r5 + 0x2b8);
    fVar27 = (float)(*(int *)(unaff_r5 + 0x2b4) + 1);
    fVar26 = (float)uVar13 * fVar25;
    piVar19[1] = unaff_r4;
    *piVar19 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (uVar13 == 0) {
        uVar4 = 1;
        goto LAB_0c8b41dc;
      }
      iVar10 = *(int *)(unaff_r5 + 0x2a8);
    }
    else {
      uVar4 = uVar13 * 2;
      if (uVar13 < 3) {
        uVar4 = uVar4 + 1;
      }
      else if ((uVar13 - 1 & uVar13) != 0) {
        uVar4 = uVar4 + 1;
      }
LAB_0c8b41dc:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      unaff_r10 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (unaff_r10 < uVar4) {
        unaff_r10 = uVar4;
      }
      if (unaff_r10 == 1) {
        uVar13 = *(uint *)(unaff_r5 + 0x2ac);
        if (1 < uVar13) {
          unaff_r10 = 2;
          goto FUN_0c8b44d4;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar2;
        if (iVar3 != 0) {
          unaff_r10 = 2;
LAB_0c8b422a:
          FUN_0c688864(iVar3,*(int *)(unaff_r5 + 0x2ac) << 2);
          puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
          goto LAB_0c8b4238;
        }
        unaff_r10 = 2;
        *puVar2 = 0;
        *(undefined4 *)(unaff_r5 + 0x2ac) = 2;
LAB_0c8b424c:
        iVar3 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar2 + iVar3) = 0;
          iVar3 = iVar3 + 4;
          if (unaff_r10 * 4 == iVar3) break;
          puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
        }
        piVar11 = *(int **)(unaff_r5 + 0x2b0);
        if (piVar11 != (int *)0x0) {
          uVar13 = unaff_r10 - 1;
          uVar4 = piVar11[1];
          if ((uVar13 & unaff_r10) == 0) {
LAB_0c8b46ba:
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar4 & uVar13) * 4) = unaff_r5 + 0x2b0;
            uVar4 = uVar4 & uVar13;
            piVar20 = (int *)*piVar11;
            while (piVar17 = piVar20, piVar17 != (int *)0x0) {
              uVar23 = piVar17[1] & uVar13;
              if (uVar23 != uVar4) {
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar17;
                  *piVar17 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4);
                  **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) = (int)piVar17;
                  uVar23 = uVar4;
                  piVar17 = piVar11;
                }
              }
              uVar4 = uVar23;
              piVar11 = piVar17;
              piVar20 = (int *)*piVar17;
            }
          }
          else {
            if (unaff_r10 <= uVar4) {
              uVar4 = uVar4 - unaff_r10 * (uVar4 / unaff_r10);
            }
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4294:
            piVar20 = piVar11;
            uVar13 = uVar4;
            piVar11 = (int *)*piVar20;
            if (piVar11 != (int *)0x0) {
              while( true ) {
                uVar4 = piVar11[1];
                if (unaff_r10 <= uVar4) {
                  uVar4 = uVar4 - unaff_r10 * (uVar4 / unaff_r10);
                }
                if (uVar4 == uVar13) goto LAB_0c8b4294;
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) == 0) break;
                *piVar20 = *piVar11;
                *piVar11 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) = piVar11;
                piVar11 = (int *)*piVar20;
                if (piVar11 == (int *)0x0) goto LAB_0c8b42ee;
              }
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) = piVar20;
              goto LAB_0c8b4294;
            }
          }
        }
LAB_0c8b42ee:
        uVar13 = *(uint *)(unaff_r5 + 0x2ac);
LAB_0c8b42f2:
        iVar10 = *(int *)(unaff_r5 + 0x2a8);
        if ((uVar13 - 1 & uVar13) != 0) {
          if (unaff_r4 < uVar13) {
            iVar3 = unaff_r4 << 2;
          }
          else {
            iVar3 = (unaff_r4 - uVar13 * (unaff_r4 / uVar13)) * 4;
          }
          goto LAB_0c8b3e7c;
        }
        unaff_r9 = unaff_r4 & uVar13 - 1;
      }
      else {
        if ((unaff_r10 - 1 & unaff_r10) != 0) {
          unaff_r10 = FUN_0c14b6ec(unaff_r10);
        }
        uVar13 = *(uint *)(unaff_r5 + 0x2ac);
        if (uVar13 < unaff_r10) {
          if (0x3fffffff < unaff_r10) goto LAB_0c8b4a36;
          puVar2 = (undefined4 *)FUN_0c689664(unaff_r10 << 2);
          iVar3 = *(int *)(unaff_r5 + 0x2a8);
          *(undefined4 **)(unaff_r5 + 0x2a8) = puVar2;
          if (iVar3 != 0) goto LAB_0c8b422a;
LAB_0c8b4238:
          uVar13 = 0;
          *(uint *)(unaff_r5 + 0x2ac) = unaff_r10;
          *puVar2 = 0;
          if (unaff_r10 != 1) {
            puVar2 = *(undefined4 **)(unaff_r5 + 0x2a8);
            goto LAB_0c8b424c;
          }
          piVar11 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar11 != (int *)0x0) {
            uVar4 = piVar11[1];
            goto LAB_0c8b46ba;
          }
          goto LAB_0c8b42ee;
        }
FUN_0c8b44d4:
        if (uVar13 <= unaff_r10) goto LAB_0c8b42f2;
        fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0x2b4) / *(float *)(unaff_r5 + 0x2b8)
                                   ,0x20,1,0);
        uVar4 = (uint)(0.0 < fVar25) * (int)fVar25;
        if ((2 < uVar13) && ((uVar13 - 1 & uVar13) == 0)) {
          if (1 < uVar4) {
            uVar4 = 1 << (0x20U - LZCOUNT(uVar4 - 1) & 0xff);
            *(uint *)(unaff_r7 + 4) = uVar4;
            if (unaff_r10 < uVar4) goto LAB_0c8b468e;
LAB_0c8b4526:
            *(uint *)(unaff_r7 + 4) = unaff_r10;
            goto LAB_0c8b452a;
          }
          if (uVar4 <= unaff_r10) goto LAB_0c8b480e;
          *(undefined4 *)(unaff_r7 + 4) = 1;
LAB_0c8b4534:
          iVar10 = *(int *)(unaff_r7 + 4) * 4;
          puVar2 = (undefined4 *)FUN_0c689664(iVar10);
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
          uVar13 = 0;
          *puVar2 = 0;
          if (*(int *)(unaff_r7 + 4) == 1) {
            piVar11 = *(int **)(unaff_r5 + 0x2b0);
            if (piVar11 != (int *)0x0) {
              uVar4 = piVar11[1];
FUN_0c8b4940:
              *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar4 & uVar13) * 4) = unaff_r5 + 0x2b0;
              uVar4 = uVar4 & uVar13;
              piVar20 = (int *)*piVar11;
              while (piVar17 = piVar20, piVar17 != (int *)0x0) {
                uVar23 = piVar17[1] & uVar13;
                if (uVar4 != uVar23) {
                  if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar17;
                    *piVar17 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4);
                    **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar23 * 4) = (int)piVar17;
                    uVar23 = uVar4;
                    piVar17 = piVar11;
                  }
                }
                uVar4 = uVar23;
                piVar11 = piVar17;
                piVar20 = (int *)*piVar17;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while (iVar10 != iVar3);
            piVar11 = *(int **)(unaff_r5 + 0x2b0);
            if (piVar11 != (int *)0x0) {
              uVar23 = *(uint *)(unaff_r7 + 4);
              uVar4 = piVar11[1];
              uVar13 = uVar23 - 1;
              if ((uVar13 & uVar23) == 0) goto FUN_0c8b4940;
              if (uVar23 <= uVar4) {
                uVar4 = uVar4 - uVar23 * (uVar4 / uVar23);
              }
              *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b45b0:
              piVar20 = piVar11;
              uVar13 = uVar4;
              piVar11 = (int *)*piVar20;
              if (piVar11 != (int *)0x0) {
                while( true ) {
                  uVar4 = piVar11[1];
                  uVar23 = *(uint *)(unaff_r7 + 4);
                  if (uVar23 <= uVar4) {
                    uVar4 = uVar4 - uVar23 * (uVar4 / uVar23);
                  }
                  if (uVar4 == uVar13) goto LAB_0c8b45b0;
                  if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) == 0) break;
                  *piVar20 = *piVar11;
                  *piVar11 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4);
                  **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) = piVar11;
                  piVar11 = (int *)*piVar20;
                  if (piVar11 == (int *)0x0) goto LAB_0c8b42ee;
                }
                *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) = piVar20;
                goto LAB_0c8b45b0;
              }
            }
          }
          goto LAB_0c8b42ee;
        }
        uVar4 = FUN_0c14b6ec();
        *(uint *)(unaff_r7 + 4) = uVar4;
        if (unaff_r10 < uVar4) {
LAB_0c8b468e:
          if (uVar13 <= *(uint *)(unaff_r7 + 4)) goto LAB_0c8b42ee;
LAB_0c8b452a:
          if (0x3fffffff < *(uint *)(unaff_r7 + 4)) goto LAB_0c8b4a36;
          goto LAB_0c8b4534;
        }
LAB_0c8b480e:
        if (unaff_r10 != 0) goto LAB_0c8b4526;
        iVar10 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 *)(unaff_r5 + 0x2a8) = 0;
        if (iVar10 != 0) {
          FUN_0c688864(iVar10,*(int *)(unaff_r5 + 0x2ac) << 2);
          iVar10 = *(int *)(unaff_r5 + 0x2a8);
        }
        uVar13 = 0;
        *(undefined4 *)(unaff_r5 + 0x2ac) = 0;
      }
      iVar3 = unaff_r9 << 2;
    }
LAB_0c8b3e7c:
    piVar11 = *(int **)(iVar10 + iVar3);
    if (piVar11 == (int *)0x0) {
      iVar12 = *(int *)(unaff_r5 + 0x2b0);
      *(int **)(unaff_r5 + 0x2b0) = piVar19;
      *piVar19 = iVar12;
      *(int *)(iVar10 + iVar3) = unaff_r5 + 0x2b0;
      if (*piVar19 != 0) {
        uVar4 = *(uint *)(*piVar19 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar4 = uVar4 & uVar13 - 1;
        }
        else if (uVar13 <= uVar4) {
          uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
        }
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) = piVar19;
      }
    }
    else {
      *piVar19 = *piVar11;
      *piVar11 = (int)piVar19;
    }
    *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
LAB_0c8b3b30:
    FUN_0c15daf8(piVar19 + 3);
LAB_0c8b3b3a:
    if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0'))
    {
      *(undefined1 *)(unaff_r5 + 0x29b) = 1;
      return;
    }
    return;
  }
  if (unaff_r10 == 0) {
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
    uVar4 = 0;
    uVar13 = unaff_r4;
    goto FUN_0c8b3fec;
  }
  if (unaff_r10 < 0x40000000) goto LAB_0c8b4052;
LAB_0c8b4a36:
  uVar28 = heapcheck();
  uVar5 = (undefined4)((ulonglong)uVar28 >> 0x20);
  iVar3 = (int)uVar28;
  iVar10 = FUN_0c13083c(uVar5,0x2cb46e04);
  if (iVar10 != 0) {
    iVar10 = FUN_0c96fce8(uVar5);
    iVar3 = *(int *)(*(int *)(iVar3 + 0x2a4) + 0x20);
    if (iVar3 == 0) {
      return;
    }
    if (0 < iVar10) {
      func_0x0c4c8930(&uStack_70);
      uStack_6c = 0xc9720e1;
      uStack_4c = 0;
      uStack_48 = 0x80000000;
      uStack_44 = 0xe10;
      uStack_2c = 0xffff;
      uStack_70 = iVar3;
      iStack_40 = iVar10;
      func_0x0c4c7ce0(&uStack_70);
      return;
    }
    func_0x0c4c88c8(iVar3,0xc9720e1);
    func_0x0c4c7bf0(iVar3,0);
    return;
  }
  uVar13 = func_0x0c4c85b0(uVar5);
  if (uVar13 < 0xb) {
    uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar13 << 1));
    iVar10 = (int)&uStack_7c + 1;
    if (uVar13 != 0) goto LAB_0c8b4b7a;
  }
  else {
    uVar4 = uVar13 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c689664(uVar4);
    uStack_7c = uVar4 | 1;
    uStack_78 = uVar13;
    iStack_74 = iVar10;
LAB_0c8b4b7a:
    iVar10 = func_0x0c4c8db0(iVar10,uVar5,uVar13);
  }
  *(undefined1 *)(iVar10 + uVar13) = 0;
  iVar10 = iStack_74;
  uVar13 = uStack_78;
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
        puVar16 = (undefined1 *)((int)&uStack_c8 + 1);
        uStack_c8 = 0;
      }
      else {
        uVar13 = func_0x0c4c85b0(extraout_r1);
        if (uVar13 < 0xb) {
          puVar16 = (undefined1 *)((int)&uStack_c8 + uVar13 + 1);
          uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uVar13 << 1));
          if (uVar13 == 0) goto LAB_0c8b4c46;
          iVar10 = (int)&uStack_c8 + 1;
        }
        else {
          uVar4 = uVar13 + 0x10 & 0xfffffff0;
          iVar10 = FUN_0c689664(uVar4);
          uStack_c8 = uVar4 | 1;
          puVar16 = (undefined1 *)(iVar10 + uVar13);
          uStack_c4 = uVar13;
          iStack_c0 = iVar10;
        }
        func_0x0c4c8db0(iVar10,extraout_r1);
      }
LAB_0c8b4c46:
      *puVar16 = 0;
      iVar10 = iStack_c0;
      uVar4 = uStack_c4;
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
        iVar12 = (int)&uStack_bc + 1;
      }
      else {
        if (0xffffffef < uStack_c4) {
          uVar5 = 0xc8b4dad;
          uVar28 = heapcheck();
          iVar12 = (int)((ulonglong)uVar28 >> 0x20);
          iVar10 = (int)uVar28;
          puStack_d4 = auStack_1a8;
          uStack_d8 = uVar4;
          uStack_e0 = 0xe1;
          iStack_dc = extraout_r1;
          uStack_cc = uVar5;
          if (iVar12 == 0) {
            puVar16 = (undefined1 *)((int)&uStack_f8 + 1);
            uStack_f8 = 0;
          }
          else {
            uVar4 = func_0x0c4c85b0(iVar12);
            if (uVar4 < 0xb) {
              puVar16 = (undefined1 *)((int)&uStack_f8 + uVar4 + 1);
              uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar4 << 1));
              if (uVar4 == 0) goto LAB_0c8b4de4;
              iVar7 = (int)&uStack_f8 + 1;
            }
            else {
              uVar13 = uVar4 + 0x10 & 0xfffffff0;
              iVar7 = FUN_0c689664(uVar13);
              uStack_f8 = uVar13 | 1;
              puVar16 = (undefined1 *)(iVar7 + uVar4);
              uStack_f4 = uVar4;
              iStack_f0 = iVar7;
            }
            func_0x0c4c8db0(iVar7,iVar12);
          }
LAB_0c8b4de4:
          *puVar16 = 0;
          iVar12 = iStack_f0;
          uVar13 = uStack_f4;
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
              uVar5 = 0xc8b4f09;
              uVar28 = heapcheck();
              iVar21 = (int)((ulonglong)uVar28 >> 0x20);
              iVar7 = (int)uVar28;
              puStack_104 = auStack_1d8;
              iStack_100 = iVar12;
              uStack_10c = uVar13;
              iStack_110 = iVar10;
              uStack_108 = uVar4;
              uStack_fc = uVar5;
              if (iVar21 == 0) {
                puVar16 = (undefined1 *)((int)&uStack_128 + 1);
                uStack_128 = 0;
              }
              else {
                uVar4 = func_0x0c4c85b0(iVar21);
                if (uVar4 < 0xb) {
                  puVar16 = (undefined1 *)((int)&uStack_128 + uVar4 + 1);
                  uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uVar4 << 1));
                  if (uVar4 == 0) goto LAB_0c8b4f40;
                  iVar10 = (int)&uStack_128 + 1;
                }
                else {
                  uVar13 = uVar4 + 0x10 & 0xfffffff0;
                  iVar10 = FUN_0c689664(uVar13);
                  uStack_128 = uVar13 | 1;
                  puVar16 = (undefined1 *)(iVar10 + uVar4);
                  uStack_124 = uVar4;
                  iStack_120 = iVar10;
                }
                func_0x0c4c8db0(iVar10,iVar21);
              }
LAB_0c8b4f40:
              *puVar16 = 0;
              iVar10 = iStack_120;
              uVar13 = uStack_124;
              if ((int)(uStack_128 << 0x1f) < 0) {
                if (uStack_124 < 0xb) {
                  uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uStack_124 << 1));
                  iVar3 = (int)&uStack_11c + 1;
                }
                else {
                  if (0xffffffef < uStack_124) {
                    uVar5 = 0xc8b5065;
                    uVar28 = heapcheck();
                    iVar21 = (int)((ulonglong)uVar28 >> 0x20);
                    iVar12 = (int)uVar28;
                    puStack_134 = auStack_208;
                    iStack_130 = iVar10;
                    uStack_13c = uVar13;
                    iStack_140 = iVar7;
                    uStack_138 = uVar4;
                    uStack_12c = uVar5;
                    if (iVar21 == 0) {
                      puVar16 = (undefined1 *)((int)&uStack_158 + 1);
                      uStack_158 = 0;
                    }
                    else {
                      uVar13 = func_0x0c4c85b0(iVar21);
                      if (uVar13 < 0xb) {
                        puVar16 = (undefined1 *)((int)&uStack_158 + uVar13 + 1);
                        uStack_158 = CONCAT31(uStack_158._1_3_,(char)(uVar13 << 1));
                        if (uVar13 == 0) goto LAB_0c8b509a;
                        iVar10 = (int)&uStack_158 + 1;
                      }
                      else {
                        uVar4 = uVar13 + 0x10 & 0xfffffff0;
                        iVar10 = FUN_0c689664(uVar4);
                        uStack_158 = uVar4 | 1;
                        puVar16 = (undefined1 *)(iVar10 + uVar13);
                        uStack_154 = uVar13;
                        iStack_150 = iVar10;
                      }
                      func_0x0c4c8db0(iVar10,iVar21);
                    }
LAB_0c8b509a:
                    *puVar16 = 0;
                    iVar10 = iStack_150;
                    uVar4 = uStack_154;
                    if ((int)(uStack_158 << 0x1f) < 0) {
                      if (uStack_154 < 0xb) {
                        uStack_14c = CONCAT31(uStack_14c._1_3_,(char)(uStack_154 << 1));
                        iVar3 = (int)&uStack_14c + 1;
                      }
                      else {
                        if (0xffffffef < uStack_154) {
                          uVar5 = 0xc8b517b;
                          uVar28 = heapcheck();
                          uVar23 = (uint)((ulonglong)uVar28 >> 0x20);
                          iVar7 = (int)uVar28;
                          iStack_168 = iVar10;
                          uStack_178 = uVar4;
                          uVar4 = *(uint *)(iVar7 + 0x2ac);
                          if (uVar4 != 0) {
                            uVar22 = uVar4 - 1;
                            uVar24 = uVar4 & uVar22;
                            if (uVar24 == 0) {
                              uVar15 = uVar23 & uVar22;
                            }
                            else {
                              uVar15 = uVar23;
                              if (uVar4 <= uVar23) {
                                uVar15 = uVar23 - uVar4 * (uVar23 / uVar4);
                              }
                            }
                            iVar10 = *(int *)(iVar7 + 0x2a8);
                            puVar2 = *(undefined4 **)(iVar10 + uVar15 * 4);
                            if ((puVar2 != (undefined4 *)0x0) &&
                               (piVar19 = (int *)*puVar2, piVar19 != (int *)0x0)) {
                              if (uVar24 == 0) {
                                do {
                                  if (uVar23 == piVar19[1]) {
                                    piVar11 = piVar19 + 2;
                                    if (piVar19[2] == uVar23) {
                                      iVar21 = *piVar19;
                                      uVar23 = uVar22 & uVar23;
LAB_0c8b51f2:
                                      iVar18 = uVar23 * 4;
                                      piVar20 = *(int **)(iVar10 + uVar23 * 4);
                                      do {
                                        piVar17 = piVar20;
                                        piVar20 = (int *)*piVar17;
                                      } while ((int *)*piVar17 != piVar19);
                                      if (piVar17 != (int *)(iVar7 + 0x2b0)) {
                                        uVar15 = piVar17[1];
                                        if (uVar24 == 0) {
                                          if (uVar23 == (uVar22 & uVar15)) {
                                            if (iVar21 != 0) {
                                              uVar15 = *(uint *)(iVar21 + 4);
                                              goto LAB_0c8b523e;
                                            }
                                          }
                                          else {
                                            if (iVar21 != 0) {
                                              uVar15 = *(uint *)(iVar21 + 4);
                                              goto LAB_0c8b5226;
                                            }
LAB_0c8b522e:
                                            *(undefined4 *)(iVar10 + iVar18) = 0;
                                            if (*piVar19 != 0) {
                                              uVar15 = *(uint *)(*piVar19 + 4);
                                              goto LAB_0c8b523e;
                                            }
                                          }
                                        }
                                        else {
                                          if (uVar15 < uVar4) {
                                            if (uVar23 == uVar15) goto LAB_0c8b5360;
                                            if (iVar21 != 0) {
                                              uVar15 = *(uint *)(iVar21 + 4);
                                              uVar22 = uVar15;
                                              if (uVar4 <= uVar15) goto FUN_0c8b52e8;
                                              goto joined_r0x0c8b532c;
                                            }
                                          }
                                          else {
                                            if (uVar23 == uVar15 - uVar4 * (uVar15 / uVar4)) {
LAB_0c8b5360:
                                              if (iVar21 != 0) {
                                                uVar15 = *(uint *)(iVar21 + 4);
                                                goto LAB_0c8b5300;
                                              }
                                              goto LAB_0c8b536c;
                                            }
                                            if (iVar21 != 0) {
                                              uVar15 = *(uint *)(iVar21 + 4);
                                              uVar22 = uVar15;
                                              if (uVar4 <= uVar15) {
                                                uVar22 = uVar15 - uVar4 * (uVar15 / uVar4);
                                              }
joined_r0x0c8b532c:
                                              if (uVar23 == uVar22) goto LAB_0c8b5300;
                                            }
                                          }
LAB_0c8b52f4:
                                          *(undefined4 *)(iVar10 + iVar18) = 0;
                                          if (*piVar19 != 0) {
                                            uVar15 = *(uint *)(*piVar19 + 4);
                                            goto LAB_0c8b5300;
                                          }
                                        }
LAB_0c8b536c:
                                        iVar10 = 0;
                                        goto LAB_0c8b5250;
                                      }
                                      if (iVar21 == 0) {
                                        *(undefined4 *)(iVar10 + iVar18) = 0;
                                        if (*piVar19 == 0) goto LAB_0c8b536c;
                                        uVar15 = *(uint *)(*piVar19 + 4);
                                        if (uVar24 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                        if (uVar4 <= uVar15) {
                                          uVar15 = uVar15 - uVar4 * (uVar15 / uVar4);
                                        }
                                      }
                                      else {
                                        uVar15 = *(uint *)(iVar21 + 4);
                                        if (uVar24 != 0) {
                                          uVar22 = uVar15;
                                          if (uVar15 < uVar4) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                          if (uVar15 - uVar4 * (uVar15 / uVar4) != uVar23)
                                          goto LAB_0c8b52f4;
                                          goto LAB_0c8b5300;
                                        }
LAB_0c8b5226:
                                        if (uVar23 != (uVar22 & uVar15)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                        uVar15 = uVar15 & uVar22;
                                      }
                                      if (uVar23 != uVar15) {
                                        *(int **)(*(int *)(iVar7 + 0x2a8) + uVar15 * 4) = piVar17;
                                      }
                                      iVar10 = *piVar19;
LAB_0c8b5250:
                                      *piVar17 = iVar10;
                                      *piVar19 = 0;
                                      *(int *)(iVar7 + 0x2b4) = *(int *)(iVar7 + 0x2b4) + -1;
                                      uStack_174 = uVar13;
                                      iStack_170 = iVar12;
                                      puStack_16c = (undefined1 *)&uStack_158;
                                      iStack_164 = iVar3;
                                      uStack_160 = unaff_r10;
                                      uStack_15c = uVar5;
                                      if ((int)((uint)*(byte *)(piVar11 + 1) << 0x1f) < 0) {
                                        puStack_16c = (undefined1 *)&uStack_158;
                                        FUN_0c688864(piVar11[3],piVar11[1] & 0xfffffffe);
                                      }
                                      FUN_0c688864(piVar19,0x18);
                                      return;
                                    }
                                  }
                                  else if (uVar15 != (uVar22 & piVar19[1])) {
                                    return;
                                  }
                                  piVar19 = (int *)*piVar19;
                                } while (piVar19 != (int *)0x0);
                              }
                              else {
                                uVar14 = piVar19[1];
                                if (uVar23 == uVar14) goto LAB_0c8b51de;
                                while( true ) {
                                  if (uVar4 <= uVar14) {
                                    uVar14 = uVar14 - uVar4 * (uVar14 / uVar4);
                                  }
                                  if (uVar15 != uVar14) break;
                                  while( true ) {
                                    piVar19 = (int *)*piVar19;
                                    if (piVar19 == (int *)0x0) {
                                      return;
                                    }
                                    uVar14 = piVar19[1];
                                    if (uVar23 != uVar14) break;
LAB_0c8b51de:
                                    piVar11 = piVar19 + 2;
                                    if (uVar23 == piVar19[2]) {
                                      iVar21 = *piVar19;
                                      if (uVar4 <= uVar23) {
                                        uVar23 = uVar23 - uVar4 * (uVar23 / uVar4);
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
                        iVar3 = FUN_0c689664(uVar13);
                        uStack_14c = uVar13 | 1;
                        uStack_148 = uVar4;
                        iStack_144 = iVar3;
                      }
                      func_0x0c4c7d80(iVar3,iVar10,uVar4 + 1);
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
                      iVar10 = iStack_150;
                      if (-1 < (int)(uStack_158 << 0x1f)) {
                        iVar10 = (int)&uStack_158 + 1;
                      }
                      uVar5 = FUN_0c96fde8(iVar10);
                      func_0x0c4c7d88(iVar3,uVar5,0);
                    }
                    if ((int)(uStack_158 << 0x1f) < 0) {
                      FUN_0c688864(iStack_150,uStack_158 & 0xfffffffe);
                      return;
                    }
                    return;
                  }
                  uVar4 = uStack_124 + 0x10 & 0xfffffff0;
                  iVar3 = FUN_0c689664(uVar4);
                  uStack_11c = uVar4 | 1;
                  uStack_118 = uVar13;
                  iStack_114 = iVar3;
                }
                func_0x0c4c7d80(iVar3,iVar10,uVar13 + 1);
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
              iVar3 = *(int *)(*(int *)(iVar7 + 0x2a4) + 0x20);
              if (iVar3 != 0) {
                iVar10 = iStack_120;
                if (-1 < (int)(uStack_128 << 0x1f)) {
                  iVar10 = (int)&uStack_128 + 1;
                }
                fVar25 = (float)FUN_0c96fbd4(iVar10);
                uVar28 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar3 + 0x48) * fVar25);
                fusion_center_subscribe_all
                          ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x3fe00000);
                uVar5 = FUN_0c67e40c();
                FUN_0c9717e0(&uStack_11c,uVar5);
                iVar3 = iStack_114;
                if (-1 < (int)(uStack_11c << 0x1f)) {
                  iVar3 = (int)&uStack_11c + 1;
                }
                FUN_0c8d0f40(iVar7,iVar3);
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
            uVar4 = uStack_f4 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar4);
            uStack_ec = uVar4 | 1;
            uStack_e8 = uVar13;
            iStack_e4 = iVar3;
          }
          func_0x0c4c7d80(iVar3,iVar12,uVar13 + 1);
LAB_0c8b4dfc:
          FUN_0c8b3848(iVar10,0x87,&uStack_ec);
          if ((int)(uStack_ec << 0x1f) < 0) {
            FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
          }
          iVar3 = *(int *)(*(int *)(iVar10 + 0x2a4) + 0x20);
          if (iVar3 != 0) {
            iVar12 = iStack_f0;
            if (-1 < (int)(uStack_f8 << 0x1f)) {
              iVar12 = (int)&uStack_f8 + 1;
            }
            fVar25 = (float)FUN_0c96fbd4(iVar12);
            uVar28 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar3 + 0x44) * fVar25);
            fusion_center_subscribe_all((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x3fe00000);
            uVar5 = FUN_0c67e40c();
            FUN_0c9717e0(&uStack_ec,uVar5);
            iVar3 = iStack_e4;
            if (-1 < (int)(uStack_ec << 0x1f)) {
              iVar3 = (int)&uStack_ec + 1;
            }
            FUN_0c8d0ffc(iVar10,iVar3);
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
        uVar23 = uStack_c4 + 0x10 & 0xfffffff0;
        iVar12 = FUN_0c689664(uVar23);
        uStack_bc = uVar23 | 1;
        uStack_b8 = uVar4;
        iStack_b4 = iVar12;
      }
      func_0x0c4c7d80(iVar12,iVar10,uVar4 + 1);
LAB_0c8b4c64:
      FUN_0c8b3848(0xe1,0x86,&uStack_bc);
      if ((int)(uStack_bc << 0x1f) < 0) {
        FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
      }
      fVar25 = (float)FUN_0c96fbd4(extraout_r1);
      uVar28 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar3 + 0x44) * fVar25);
      fusion_center_subscribe_all((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x3fe00000);
      uVar5 = FUN_0c67e40c();
      iVar3 = *(int *)(iVar3 + 0x48);
      uVar5 = monitor_start(0xe1,uVar5,0);
      uVar28 = FUN_0c67ddfc((float)(longlong)iVar3 * fVar25);
      fusion_center_subscribe_all((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x3fe00000);
      uVar6 = FUN_0c67e40c();
      uVar6 = monitor_start(0xe1,uVar6,0);
      FUN_0c9717e0(&uStack_bc,uVar5);
      iVar3 = iStack_b4;
      if (-1 < (int)(uStack_bc << 0x1f)) {
        iVar3 = (int)&uStack_bc + 1;
      }
      FUN_0c8d0ffc(0xe1,iVar3);
      if ((int)(uStack_bc << 0x1f) < 0) {
        FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
      }
      FUN_0c9717e0(&uStack_bc,uVar6);
      iVar3 = iStack_b4;
      if (-1 < (int)(uStack_bc << 0x1f)) {
        iVar3 = (int)&uStack_bc + 1;
      }
      FUN_0c8d0f40(0xe1,iVar3);
      if ((int)(uStack_bc << 0x1f) < 0) {
        FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
      }
      if (uVar13 != 0) {
        FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
      }
      return;
    }
    uVar4 = uStack_78 + 0x10 & 0xfffffff0;
    iVar12 = FUN_0c689664(uVar4);
    uStack_70 = uVar4 | 1;
    uStack_6c = uVar13;
    iStack_68 = iVar12;
  }
  func_0x0c4c7d80(iVar12,iVar10,uVar13 + 1);
LAB_0c8b4ae2:
  FUN_0c8b3848(iVar3,0x83,&uStack_70);
  if ((int)(uStack_70 << 0x1f) < 0) {
    FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
  }
  if (*(int *)(*(int *)(iVar3 + 0x2a4) + 0x20) != 0) {
    iVar10 = iStack_74;
    if (-1 < (int)(uStack_7c << 0x1f)) {
      iVar10 = (int)&uStack_7c + 1;
    }
    fVar25 = (float)FUN_0c96fbd4(iVar10);
    if ((int)(fVar25 * 10.0) != 0) {
      iVar10 = *(int *)(*(int *)(iVar3 + 0x2a4) + 0x20);
      func_0x0c4c8188(iVar10,9);
      func_0x0c4c7bc0(iVar10,*(int *)(iVar10 + 0x44) / 2,*(int *)(iVar10 + 0x48) / 2);
    }
    func_0x0c4c7bf0(*(undefined4 *)(*(int *)(iVar3 + 0x2a4) + 0x20),(int)(fVar25 * 10.0));
  }
  if ((int)(uStack_7c << 0x1f) < 0) {
    FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
  }
  return;
}


