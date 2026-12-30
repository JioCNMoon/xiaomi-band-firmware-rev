// FUN_0c8af704 @ 0xc8af704  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */

void FUN_0c8af704(void)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *unaff_r4;
  int *piVar17;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  ushort *puVar18;
  int *piVar19;
  char in_ZR;
  char cVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8af704:
  if (in_ZR != '\0') {
    piVar9 = (int *)unaff_r4[2];
    if (piVar9 == (int *)0x0) goto LAB_0c8af788;
    uVar7 = 0;
    piVar17 = (int *)piVar9[1];
    goto LAB_0c8affd0;
  }
LAB_0c8af708:
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while ((int)unaff_r9 * 4 != iVar12);
  piVar9 = (int *)unaff_r4[2];
  if (piVar9 != (int *)0x0) {
    uVar7 = (int)unaff_r9 - 1;
    piVar17 = (int *)piVar9[1];
    if ((uVar7 & (uint)unaff_r9) != 0) {
      if (unaff_r9 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * ((uint)piVar17 / (uint)unaff_r9));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013d294;
      piVar6 = (int *)*piVar9;
joined_r0x0c8af740:
      piVar19 = piVar9;
      if (piVar6 != (int *)0x0) {
        do {
          piVar9 = piVar6;
          piVar11 = (int *)piVar9[1];
          if (unaff_r9 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)unaff_r9 * ((uint)piVar11 / (uint)unaff_r9));
          }
          if (piVar11 != piVar17) {
            if (*(int *)(*unaff_r4 + (int)piVar11 * 4) != 0) goto code_r0x0c8af750;
            *(int **)(*unaff_r4 + (int)piVar11 * 4) = piVar19;
          }
          piVar6 = (int *)*piVar9;
          piVar19 = piVar9;
          piVar17 = piVar11;
          if ((int *)*piVar9 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8af788;
    }
LAB_0c8affd0:
    *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar7) * 4) = 0x2013d294;
    uVar10 = (uint)piVar17 & uVar7;
    piVar17 = (int *)*piVar9;
    while (piVar6 = piVar17, piVar6 != (int *)0x0) {
      uVar16 = piVar6[1] & uVar7;
      if (uVar16 != uVar10) {
        if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar16 * 4) = piVar9;
        }
        else {
          *piVar9 = *piVar6;
          *piVar6 = **(int **)(*unaff_r4 + uVar16 * 4);
          **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar6;
          piVar6 = piVar9;
          uVar16 = uVar10;
        }
      }
      uVar10 = uVar16;
      piVar9 = piVar6;
      piVar17 = (int *)*piVar6;
    }
  }
LAB_0c8af788:
  piVar17 = (int *)unaff_r4[1];
LAB_0c8af78a:
  iVar12 = *unaff_r4;
  if (((int)piVar17 - 1U & (uint)piVar17) == 0) {
    unaff_r6 = (int *)((uint)unaff_r6 & (int)piVar17 - 1U);
LAB_0c8afa7e:
    unaff_r9 = (int *)((int)unaff_r6 << 2);
    goto LAB_0c8af4cc;
  }
  if (unaff_r6 < piVar17) goto LAB_0c8afa7e;
  unaff_r9 = (int *)(((int)unaff_r6 - (int)piVar17 * ((uint)unaff_r6 / (uint)piVar17)) * 4);
  puVar13 = *(undefined4 **)(iVar12 + (int)unaff_r9);
joined_r0x0c8af7ac:
  if (puVar13 == (undefined4 *)0x0) {
    iVar14 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar14;
    *(undefined4 *)(iVar12 + (int)unaff_r9) = 0x2013d294;
    if (*unaff_r8 != 0) {
      piVar6 = *(int **)(*unaff_r8 + 4);
      if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
        piVar6 = (int *)((uint)piVar6 & (int)piVar17 - 1U);
      }
      else if (piVar17 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar17 * ((uint)piVar6 / (uint)piVar17));
      }
      piVar9 = (int *)*unaff_r4;
      piVar9[(int)piVar6] = (int)unaff_r8;
    }
  }
  else {
    piVar9 = (int *)*puVar13;
    *unaff_r8 = (int)piVar9;
    *puVar13 = unaff_r8;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r10 != unaff_r7 + 0x4a) {
LAB_0c8af22a:
    unaff_r10 = unaff_r11 + 7;
    piVar17 = (int *)unaff_r4[1];
    unaff_r6 = (int *)*unaff_r11;
    if (piVar17 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar7 = (int)piVar17 - 1;
      piVar9 = (int *)((uint)piVar17 & uVar7);
      if (piVar9 == (int *)0x0) {
        piVar6 = (int *)((uint)unaff_r6 & uVar7);
      }
      else {
        piVar6 = unaff_r6;
        if (piVar17 <= unaff_r6) {
          piVar6 = (int *)((int)unaff_r6 - (int)piVar17 * ((uint)unaff_r6 / (uint)piVar17));
        }
      }
      unaff_r9 = (int *)((int)piVar6 << 2);
      puVar13 = *(undefined4 **)(*unaff_r4 + (int)piVar6 * 4);
      if ((puVar13 != (undefined4 *)0x0) && (piVar19 = (int *)*puVar13, piVar19 != (int *)0x0)) {
        if (piVar9 != (int *)0x0) {
          do {
            piVar9 = (int *)piVar19[1];
            if (unaff_r6 == piVar9) {
              piVar9 = (int *)piVar19[2];
              if (unaff_r6 == piVar9) goto LAB_0c8af2b4;
            }
            else {
              if (piVar17 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)piVar17 * ((uint)piVar9 / (uint)piVar17));
              }
              if (piVar6 != piVar9) goto LAB_0c8af454;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) goto LAB_0c8af454;
          } while( true );
        }
        do {
          if (unaff_r6 == (int *)piVar19[1]) {
            piVar9 = (int *)piVar19[2];
            if (unaff_r6 == piVar9) goto LAB_0c8af2b4;
            piVar19 = (int *)*piVar19;
          }
          else {
            piVar9 = (int *)((uint)piVar19[1] & uVar7);
            if (piVar6 != piVar9) break;
            piVar19 = (int *)*piVar19;
          }
          if (piVar19 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8af454:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar6 = unaff_r8 + 2;
    if (piVar6 != (int *)0x0) {
      iVar12 = unaff_r11[1];
      unaff_r8[2] = *unaff_r11;
      iVar14 = unaff_r11[2];
      unaff_r8[3] = iVar12;
      unaff_r8[4] = iVar14;
      if ((int)((uint)*(byte *)(unaff_r11 + 3) << 0x1f) < 0) {
        piVar9 = (int *)unaff_r11[4];
        unaff_r7[5] = unaff_r11[5];
        if (piVar9 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)piVar9 << 1);
          iVar12 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar20 = (int *)0xffffffee < piVar9;
          unaff_r7[1] = piVar6;
          if ((int *)0xffffffef < piVar9) goto LAB_0c8b1392;
          unaff_r7[2] = piVar9;
          unaff_r7[4] = (uint)(piVar9 + 4) & 0xfffffff0;
          iVar12 = FUN_0c689664((uint)(piVar9 + 4) & 0xfffffff0);
          uVar7 = unaff_r7[4];
          piVar6 = (int *)unaff_r7[1];
          piVar9 = (int *)unaff_r7[2];
          piVar6[4] = (int)piVar9;
          piVar6[5] = iVar12;
          piVar6[3] = uVar7 | 1;
        }
        unaff_r7[4] = piVar6;
        func_0x0c4c7d80(iVar12,unaff_r7[5],(int)piVar9 + 1);
        piVar6 = (int *)unaff_r7[4];
      }
      else {
        iVar12 = unaff_r11[4];
        iVar14 = unaff_r11[5];
        unaff_r8[5] = unaff_r11[3];
        unaff_r8[6] = iVar12;
        unaff_r8[7] = iVar14;
      }
      piVar9 = (int *)(uint)*(byte *)(unaff_r11 + 6);
      *(byte *)(piVar6 + 6) = *(byte *)(unaff_r11 + 6);
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)piVar17 * fVar21;
    unaff_r8[1] = (int)unaff_r6;
    *unaff_r8 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (piVar17 == (int *)0x0) {
        piVar6 = (int *)0x1;
        goto LAB_0c8af6a6;
      }
      iVar12 = *unaff_r4;
      unaff_r11 = unaff_r10;
LAB_0c8af4cc:
      puVar13 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      goto joined_r0x0c8af7ac;
    }
    piVar6 = (int *)((int)piVar17 * 2);
    if (piVar17 < (int *)0x3) {
      piVar6 = (int *)((int)piVar6 + 1);
    }
    else if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
      piVar6 = (int *)((int)piVar6 + 1);
    }
LAB_0c8af6a6:
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    unaff_r9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r9 < piVar6) {
      unaff_r9 = piVar6;
    }
    if (unaff_r9 == (int *)0x1) {
      piVar17 = (int *)unaff_r4[1];
      if (piVar17 < (int *)0x2) {
        puVar13 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *unaff_r4;
        *unaff_r4 = (int)puVar13;
        if (iVar12 != 0) {
          unaff_r9 = (int *)0x2;
LAB_0c8af6ee:
          FUN_0c688864(iVar12,unaff_r4[1] << 2);
          puVar13 = (undefined4 *)*unaff_r4;
          goto FUN_0c8af6f8;
        }
        *puVar13 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
        unaff_r11 = unaff_r10;
        goto LAB_0c8af708;
      }
      unaff_r9 = (int *)0x2;
    }
    else {
      if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
        unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
      }
      piVar17 = (int *)unaff_r4[1];
      if (piVar17 < unaff_r9) {
        cVar20 = (int *)0x3fffffff < unaff_r9;
        if ((bool)cVar20) goto LAB_0c8b1392;
        puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar12 = *unaff_r4;
        *unaff_r4 = (int)puVar13;
        if (iVar12 != 0) goto LAB_0c8af6ee;
FUN_0c8af6f8:
        in_ZR = unaff_r9 == (int *)0x1;
        unaff_r4[1] = (int)unaff_r9;
        *puVar13 = 0;
        unaff_r11 = unaff_r10;
        goto code_r0x0c8af704;
      }
    }
    unaff_r11 = unaff_r10;
    if (piVar17 <= unaff_r9) goto LAB_0c8af78a;
    fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar19 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    piVar6 = unaff_r9;
    if ((piVar17 < (int *)0x3) || (((int)piVar17 - 1U & (uint)piVar17) != 0)) {
      piVar19 = (int *)FUN_0c14b6ec();
      if (unaff_r9 < piVar19) {
LAB_0c8afde6:
        piVar6 = piVar19;
        if (piVar17 <= piVar19) goto LAB_0c8af788;
      }
      else {
LAB_0c8b015c:
        if (unaff_r9 == (int *)0x0) {
          iVar12 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar12 == 0) {
            unaff_r4[1] = 0;
            iVar12 = 0;
          }
          else {
            FUN_0c688864(iVar12,unaff_r4[1] << 2);
            iVar12 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          piVar17 = (int *)0x0;
          unaff_r9 = (int *)((int)unaff_r6 << 2);
          goto LAB_0c8af4cc;
        }
      }
LAB_0c8afd12:
      cVar20 = (int *)0x3fffffff < piVar6;
      if ((bool)cVar20) goto LAB_0c8b1392;
    }
    else {
      if ((int *)0x1 < piVar19) {
        piVar9 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
        piVar19 = (int *)(1 << ((uint)piVar9 & 0xff));
        if (unaff_r9 < piVar19) goto LAB_0c8afde6;
        goto LAB_0c8afd12;
      }
      if (piVar19 <= unaff_r9) goto LAB_0c8b015c;
      piVar6 = (int *)0x1;
    }
    unaff_r7[5] = piVar6;
    puVar13 = (undefined4 *)FUN_0c689664((int)piVar6 * 4);
    iVar12 = *unaff_r4;
    uVar7 = unaff_r7[5];
    *unaff_r4 = (int)puVar13;
    if (iVar12 == 0) {
      unaff_r4[1] = uVar7;
    }
    else {
      iVar14 = unaff_r4[1];
      unaff_r7[5] = uVar7;
      FUN_0c688864(iVar12,iVar14 << 2);
      uVar7 = unaff_r7[5];
      puVar13 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar7;
    }
    uVar10 = 0;
    *puVar13 = 0;
    if (uVar7 == 1) {
      piVar9 = (int *)unaff_r4[2];
      if (piVar9 == (int *)0x0) goto LAB_0c8af788;
      uVar16 = piVar9[1];
      goto LAB_0c8b1138;
    }
    iVar12 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar12) = 0;
      iVar12 = iVar12 + 4;
    } while ((int)piVar6 * 4 - iVar12 != 0);
    piVar9 = (int *)unaff_r4[2];
    if (piVar9 == (int *)0x0) goto LAB_0c8af788;
    uVar10 = uVar7 - 1;
    uVar16 = piVar9[1];
    if ((uVar10 & uVar7) != 0) {
      if (uVar7 <= uVar16) {
        uVar16 = uVar16 - uVar7 * (uVar16 / uVar7);
      }
      *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d294;
      piVar6 = (int *)*piVar9;
      piVar17 = piVar9;
joined_r0x0c8afd86:
      piVar9 = piVar17;
      if (piVar6 != (int *)0x0) {
        do {
          piVar9 = piVar6;
          uVar10 = piVar9[1];
          if (uVar7 <= uVar10) {
            uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
          }
          if (uVar10 != uVar16) {
            if (*(int *)(*unaff_r4 + uVar10 * 4) != 0) goto code_r0x0c8afd9e;
            *(int **)(*unaff_r4 + uVar10 * 4) = piVar17;
          }
          piVar6 = (int *)*piVar9;
          piVar17 = piVar9;
          uVar16 = uVar10;
          if ((int *)*piVar9 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8af788;
    }
LAB_0c8b1138:
    *(undefined4 *)(*unaff_r4 + (uVar16 & uVar10) * 4) = 0x2013d294;
    uVar7 = uVar16 & uVar10;
    piVar17 = (int *)*piVar9;
    while (piVar6 = piVar17, piVar6 != (int *)0x0) {
      uVar16 = piVar6[1] & uVar10;
      if (uVar16 != uVar7) {
        if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar16 * 4) = piVar9;
        }
        else {
          *piVar9 = *piVar6;
          *piVar6 = **(int **)(*unaff_r4 + uVar16 * 4);
          **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar6;
          piVar6 = piVar9;
          uVar16 = uVar7;
        }
      }
      uVar7 = uVar16;
      piVar9 = piVar6;
      piVar17 = (int *)*piVar6;
    }
    goto LAB_0c8af788;
  }
LAB_0c8af2c0:
  unaff_r6 = (int *)unaff_r7[3];
  if ((int)((uint)*(byte *)(unaff_r7 + 0x46) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3f) << 0x1f) < 0) goto LAB_0c8af11a;
LAB_0c8af2d6:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f)) goto LAB_0c8af2e0;
LAB_0c8af134:
    FUN_0c688864(unaff_r7[0x3a],unaff_r7[0x38] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3f) << 0x1f)) goto LAB_0c8af2d6;
LAB_0c8af11a:
    FUN_0c688864(unaff_r7[0x41],unaff_r7[0x3f] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) goto LAB_0c8af134;
LAB_0c8af2e0:
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
  }
  uVar4 = uRam2cdb3314;
  uVar3 = uRam2cdb3310;
  uVar5 = uRam2cdb330c;
  unaff_r7[0xf] = uRam2cdb3308;
  unaff_r7[0x10] = uVar5;
  unaff_r7[0x11] = uVar3;
  unaff_r7[0x12] = uVar4;
  uVar4 = uRam2cdb3324;
  uVar3 = uRam2cdb3320;
  uVar5 = uRam2cdb331c;
  unaff_r7[0x13] = uRam2cdb3318;
  unaff_r7[0x14] = uVar5;
  unaff_r7[0x15] = uVar3;
  unaff_r7[0x16] = uVar4;
  uVar5 = uRam2cdb332c;
  unaff_r4 = (int *)0x2013d278;
  unaff_r7[0x17] = uRam2cdb3328;
  unaff_r7[0x18] = uVar5;
  iVar12 = iRam2013d27c;
  if (iRam2013d27c == 0) goto LAB_0c8af4f6;
  iVar14 = 0;
  do {
    *(undefined4 *)(iRam2013d278 + iVar14 * 4) = 0;
    unaff_r8 = piRam2013d280;
    iVar14 = iVar14 + 1;
  } while (iVar12 != iVar14);
  piRam2013d280 = (int *)0x0;
  uRam2013d284 = 0;
  if (unaff_r8 == (int *)0x0) {
LAB_0c8af4f6:
    piVar6 = unaff_r7 + 0xf;
    goto LAB_0c8af4fc;
  }
  *unaff_r7 = unaff_r6;
  unaff_s16 = 0.0;
  unaff_r9 = unaff_r7 + 0x11;
LAB_0c8af340:
  uVar2 = *(ushort *)(unaff_r9 + -2);
  iVar12 = unaff_r9[-1];
  puVar18 = (ushort *)(unaff_r8 + 2);
  *(ushort *)(unaff_r8 + 2) = uVar2;
  unaff_r8[3] = iVar12;
  piVar9 = (int *)(uint)uVar2;
  unaff_r6 = (int *)*unaff_r8;
  unaff_r8[1] = (int)piVar9;
  piVar17 = (int *)unaff_r4[1];
  unaff_r10 = unaff_r9;
  if (piVar17 != (int *)0x0) {
    uVar10 = (int)piVar17 - 1;
    uVar7 = (uint)piVar17 & uVar10;
    unaff_r7[5] = uVar10;
    if (uVar7 == 0) {
      iVar12 = *unaff_r4;
      piVar19 = (int *)((uint)piVar9 & uVar10);
      piVar11 = *(int **)(iVar12 + (int)piVar19 * 4);
      if (piVar11 == (int *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x0) goto LAB_0c8b09a2;
      unaff_r7[3] = uVar10;
      unaff_r7[4] = unaff_r8;
      unaff_r8 = unaff_r6;
      piVar6 = unaff_r9;
      if (uVar7 == 0) {
        unaff_r7[1] = iVar12;
        unaff_r7[2] = 0;
        do {
          while (piVar9 != (int *)piVar11[1]) {
            if ((piVar19 != (int *)(unaff_r7[5] & (uint)piVar11[1])) ||
               (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c8b0b00;
          }
          piVar8 = piVar9;
          if (*(ushort *)(piVar11 + 2) == *puVar18) goto joined_r0x0c8af3c8;
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
LAB_0c8b0b00:
        uVar10 = unaff_r7[3];
        unaff_r8 = (int *)unaff_r7[4];
        iVar12 = unaff_r7[1];
        uVar7 = unaff_r7[2];
      }
      else {
        do {
          piVar8 = (int *)piVar11[1];
          if (piVar9 != piVar8) {
            if (piVar17 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)piVar17 * ((uint)piVar8 / (uint)piVar17));
            }
            if (piVar19 == piVar8) goto LAB_0c8af3ae;
            break;
          }
          piVar8 = (int *)(uint)*(ushort *)(piVar11 + 2);
          if ((int *)(uint)*puVar18 == (int *)(uint)*(ushort *)(piVar11 + 2))
          goto joined_r0x0c8af3c8;
LAB_0c8af3ae:
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
        uVar10 = unaff_r7[3];
        unaff_r8 = (int *)unaff_r7[4];
      }
      fVar21 = (float)unaff_r4[4];
      fVar22 = (float)(unaff_r4[3] + 1);
      fVar23 = (float)piVar17 * fVar21;
      if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) goto LAB_0c8b056c;
    }
    else {
      piVar19 = piVar9;
      if (piVar17 <= piVar9) {
        piVar19 = (int *)((int)piVar9 - (int)piVar17 * ((uint)piVar9 / (uint)piVar17));
      }
      iVar12 = *unaff_r4;
      piVar11 = *(int **)(iVar12 + (int)piVar19 * 4);
      if (piVar11 != (int *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
      fVar21 = (float)unaff_r4[4];
      fVar22 = (float)(unaff_r4[3] + 1);
      if (-1 < (int)((uint)((float)piVar17 * fVar21 < fVar22) << 0x1f)) goto LAB_0c8b056c;
    }
    piVar6 = (int *)((int)piVar17 * 2);
    if (piVar17 < (int *)0x3) {
LAB_0c8b093c:
      piVar19 = (int *)((int)piVar6 + 1);
      goto LAB_0c8b0466;
    }
    fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
    piVar19 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if ((unaff_r7[5] & (uint)piVar17) != 0) {
      piVar6 = (int *)((int)piVar6 + 1);
    }
    if (piVar6 < piVar19) {
      piVar6 = piVar19;
    }
    if (piVar6 != (int *)0x1) goto LAB_0c8b0484;
    piVar6 = (int *)0x2;
LAB_0c8b061e:
    fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar19 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if ((piVar17 < (int *)0x3) || (((int)piVar17 - 1U & (uint)piVar17) != 0)) {
      piVar19 = (int *)FUN_0c14b6ec();
      if (piVar6 < piVar19) {
LAB_0c8b0b16:
        piVar6 = piVar19;
        if (piVar17 <= piVar19) goto LAB_0c8b055c;
      }
      else {
LAB_0c8b0654:
        if (piVar6 == (int *)0x0) {
          iVar12 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar12 == 0) {
            unaff_r4[1] = 0;
            iVar12 = 0;
          }
          else {
            FUN_0c688864(iVar12,unaff_r4[1] << 2);
            iVar12 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          piVar17 = (int *)0x0;
          uVar10 = 0xffffffff;
          piVar9 = (int *)unaff_r8[1];
          goto LAB_0c8b0682;
        }
      }
LAB_0c8b0b1c:
      cVar20 = (int *)0x3fffffff < piVar6;
      if ((bool)cVar20) goto LAB_0c8b1392;
    }
    else {
      if ((int *)0x1 < piVar19) {
        piVar9 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
        piVar19 = (int *)(1 << ((uint)piVar9 & 0xff));
        if (piVar6 < piVar19) goto LAB_0c8b0b16;
        goto LAB_0c8b0b1c;
      }
      if (piVar19 <= piVar6) goto LAB_0c8b0654;
      piVar6 = (int *)0x1;
    }
    unaff_r7[5] = piVar6;
    puVar13 = (undefined4 *)FUN_0c689664((int)piVar6 * 4);
    iVar12 = *unaff_r4;
    uVar7 = unaff_r7[5];
    *unaff_r4 = (int)puVar13;
    if (iVar12 == 0) {
      unaff_r4[1] = uVar7;
    }
    else {
      iVar14 = unaff_r4[1];
      unaff_r7[5] = uVar7;
      FUN_0c688864(iVar12,iVar14 << 2);
      uVar7 = unaff_r7[5];
      puVar13 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar7;
    }
    uVar10 = 0;
    *puVar13 = 0;
    if (uVar7 != 1) {
      iVar12 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar12) = 0;
        iVar12 = iVar12 + 4;
      } while ((int)piVar6 * 4 - iVar12 != 0);
      piVar9 = (int *)unaff_r4[2];
      if (piVar9 == (int *)0x0) goto LAB_0c8b055c;
      uVar10 = uVar7 - 1;
      uVar16 = piVar9[1];
      if ((uVar10 & uVar7) == 0) goto LAB_0c8b129e;
      if (uVar7 <= uVar16) {
        uVar16 = uVar16 - uVar7 * (uVar16 / uVar7);
      }
      *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d280;
      piVar17 = (int *)*piVar9;
      do {
        if (piVar17 == (int *)0x0) goto LAB_0c8b055c;
        uVar10 = piVar17[1];
        if (uVar7 <= uVar10) {
          uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
        }
        if (uVar10 != uVar16) {
          if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar10 * 4) = piVar9;
          }
          else {
            *piVar9 = *piVar17;
            *piVar17 = **(int **)(*unaff_r4 + uVar10 * 4);
            **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar17;
            piVar17 = piVar9;
            uVar10 = uVar16;
          }
        }
        piVar9 = piVar17;
        piVar17 = (int *)*piVar17;
        uVar16 = uVar10;
      } while( true );
    }
    piVar9 = (int *)unaff_r4[2];
    if (piVar9 == (int *)0x0) goto LAB_0c8b055c;
    do {
      uVar16 = piVar9[1];
LAB_0c8b129e:
      *(undefined4 *)(*unaff_r4 + (uVar16 & uVar10) * 4) = 0x2013d280;
      uVar7 = uVar16 & uVar10;
      piVar17 = (int *)*piVar9;
      while (piVar6 = piVar17, piVar6 != (int *)0x0) {
        uVar16 = piVar6[1] & uVar10;
        if (uVar16 != uVar7) {
          if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar16 * 4) = piVar9;
          }
          else {
            *piVar9 = *piVar6;
            *piVar6 = **(int **)(*unaff_r4 + uVar16 * 4);
            **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar6;
            piVar6 = piVar9;
            uVar16 = uVar7;
          }
        }
        uVar7 = uVar16;
        piVar9 = piVar6;
        piVar17 = (int *)*piVar6;
      }
LAB_0c8b055c:
      piVar17 = (int *)unaff_r4[1];
LAB_0c8b055e:
      uVar10 = (int)piVar17 - 1;
      piVar9 = (int *)unaff_r8[1];
      iVar12 = *unaff_r4;
      uVar7 = (uint)piVar17 & uVar10;
LAB_0c8b056c:
      if (uVar7 == 0) {
LAB_0c8b0682:
        piVar9 = (int *)((uint)piVar9 & uVar10);
        puVar13 = *(undefined4 **)(iVar12 + (int)piVar9 * 4);
        uVar7 = 0;
      }
      else {
        if (piVar17 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar17 * ((uint)piVar9 / (uint)piVar17));
        }
        puVar13 = *(undefined4 **)(iVar12 + (int)piVar9 * 4);
      }
      if (puVar13 == (undefined4 *)0x0) {
        *unaff_r8 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013d280;
        if (*unaff_r8 != 0) {
          piVar6 = *(int **)(*unaff_r8 + 4);
          if (uVar7 == 0) {
            piVar6 = (int *)((uint)piVar6 & uVar10);
          }
          else if (piVar17 <= piVar6) {
            piVar6 = (int *)((int)piVar6 - (int)piVar17 * ((uint)piVar6 / (uint)piVar17));
          }
          piVar9 = (int *)*unaff_r4;
          piVar9[(int)piVar6] = (int)unaff_r8;
        }
      }
      else {
        piVar9 = (int *)*puVar13;
        *unaff_r8 = (int)piVar9;
        *puVar13 = unaff_r8;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      unaff_r8 = unaff_r6;
      piVar8 = piVar9;
      piVar6 = unaff_r9;
joined_r0x0c8af3c8:
      piVar9 = piVar8;
      piVar19 = piVar6;
      if (unaff_r8 == (int *)0x0) {
        unaff_r6 = (int *)*unaff_r7;
        piVar17 = piRam2013d270;
        unaff_r9 = piRam2013d274;
        if (piVar6 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
joined_r0x0c8af3fc:
        piRam2013d270 = piVar17;
        piRam2013d274 = unaff_r9;
        if (iRam2013d26c << 0x1f < 0) {
          unaff_r4 = (int *)0x2013d26c;
          if (piVar17 < (int *)0xb) {
            *(char *)(unaff_r7 + 0x2e) = (char)((int)piVar17 << 1);
            iVar12 = (int)unaff_r7 + 0xb9;
          }
          else {
            cVar20 = (int *)0xffffffee < piVar17;
            unaff_r8 = piVar6;
            if ((int *)0xffffffef < piVar17) goto LAB_0c8b1392;
            iVar12 = FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
            unaff_r7[0x2e] = (uint)(piVar17 + 4) & 0xfffffff0 | 1;
            unaff_r7[0x2f] = piVar17;
            unaff_r7[0x30] = iVar12;
          }
          func_0x0c4c7d80(iVar12,unaff_r9,(int)piVar17 + 1);
        }
        else {
          *unaff_r6 = iRam2013d26c;
          unaff_r6[1] = (int)piVar17;
          unaff_r6[2] = (int)unaff_r9;
          unaff_r9 = piVar19;
        }
        unaff_r4 = (int *)0x2013d26c;
        uVar5 = FUN_0c8cb898();
        FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar5);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
        }
        piVar6 = piRam2013d274;
        piVar17 = piRam2013d270;
        piVar9 = (int *)(iRam2013d26c << 0x1f);
        if (-1 < (int)piVar9) {
          *unaff_r6 = iRam2013d26c;
          unaff_r6[1] = (int)piVar17;
          unaff_r6[2] = (int)piVar6;
          goto LAB_0c8af5a8;
        }
        if (piRam2013d270 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
          iVar12 = (int)unaff_r7 + 0xb9;
        }
        else {
          cVar20 = (int *)0xffffffee < piRam2013d270;
          unaff_r8 = piRam2013d274;
          if ((int *)0xffffffef < piRam2013d270) goto LAB_0c8b1392;
          piVar9 = piRam2013d270 + 4;
          iVar12 = FUN_0c689664((uint)piVar9 & 0xfffffff0);
          unaff_r7[0x2e] = (uint)piVar9 & 0xfffffff0 | 1;
          unaff_r7[0x2f] = piVar17;
          unaff_r7[0x30] = iVar12;
        }
        func_0x0c4c7d80(iVar12,piVar6,(int)piVar17 + 1);
LAB_0c8af5a8:
        uVar5 = FUN_0c8cb898();
        FUN_0c8ae090(unaff_r6,0x2013d28c,uVar5);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
          return;
        }
        FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
        return;
      }
      unaff_r9 = unaff_r10 + 2;
      if (unaff_r7 + 0x1b != unaff_r9) goto LAB_0c8af340;
      unaff_r6 = (int *)*unaff_r7;
      do {
        piVar17 = (int *)*unaff_r8;
        FUN_0c688864(unaff_r8,0x10);
        unaff_r8 = piVar17;
      } while (piVar17 != (int *)0x0);
      unaff_r10 = unaff_r9;
      piVar17 = piRam2013d270;
      unaff_r9 = piRam2013d274;
      if (piVar6 == unaff_r7 + 0x19) goto joined_r0x0c8af3fc;
LAB_0c8af4fc:
      unaff_r7[4] = unaff_r6;
      unaff_r9 = piVar6;
      while( true ) {
        unaff_r9 = unaff_r9 + 2;
        piVar9 = (int *)unaff_r4[1];
        piVar17 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
        unaff_r10 = unaff_r9;
        if (piVar9 == (int *)0x0) break;
        uVar7 = (int)piVar9 - 1;
        if (((uint)piVar9 & uVar7) == 0) {
          piVar19 = (int *)((uint)piVar17 & uVar7);
        }
        else {
          piVar19 = piVar17;
          if (piVar9 <= piVar17) {
            piVar19 = (int *)((int)piVar17 - (int)piVar9 * ((uint)piVar17 / (uint)piVar9));
          }
        }
        iVar12 = (int)piVar19 << 2;
        piVar11 = *(int **)(*unaff_r4 + (int)piVar19 * 4);
        if ((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
        goto LAB_0c8af606;
        if (((uint)piVar9 & uVar7) == 0) {
          do {
            while (piVar17 != (int *)piVar11[1]) {
              if ((piVar19 != (int *)(uVar7 & (uint)piVar11[1])) ||
                 (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c8af606;
            }
            if ((int *)(uint)*(ushort *)(piVar11 + 2) == piVar17) goto joined_r0x0c8af56a;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
          goto LAB_0c8af606;
        }
        while( true ) {
          piVar8 = (int *)piVar11[1];
          if (piVar17 != piVar8) {
            if (piVar9 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)piVar9 * ((uint)piVar8 / (uint)piVar9));
            }
            if (piVar19 == piVar8) goto LAB_0c8af54e;
            goto LAB_0c8af606;
          }
          if ((int *)(uint)*(ushort *)(piVar11 + 2) == piVar17) break;
LAB_0c8af54e:
          piVar11 = (int *)*piVar11;
          if (piVar11 == (int *)0x0) goto LAB_0c8af606;
        }
joined_r0x0c8af56a:
        if (unaff_r9 == unaff_r7 + 0x19) {
          unaff_r6 = (int *)unaff_r7[4];
          piVar19 = unaff_r9 + 2;
          piVar17 = piRam2013d270;
          unaff_r9 = piRam2013d274;
          goto joined_r0x0c8af3fc;
        }
      }
      iVar12 = 0;
LAB_0c8af606:
      unaff_r7[5] = piVar9;
      unaff_r8 = (int *)FUN_0c689664(0x10);
      piVar9 = (int *)unaff_r7[5];
      if (unaff_r8 + 2 != (int *)0x0) {
        iVar14 = unaff_r9[-1];
        unaff_r8[2] = unaff_r9[-2];
        unaff_r8[3] = iVar14;
      }
      fVar21 = (float)unaff_r4[4];
      fVar23 = (float)(unaff_r4[3] + 1);
      fVar22 = (float)piVar9 * fVar21;
      unaff_r8[1] = (int)piVar17;
      *unaff_r8 = 0;
      if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
        if (piVar9 == (int *)0x0) {
          piVar6 = (int *)0x1;
          goto LAB_0c8af7ea;
        }
        iVar14 = *unaff_r4;
LAB_0c8af658:
        puVar13 = *(undefined4 **)(iVar14 + iVar12);
joined_r0x0c8af65c:
        if (puVar13 == (undefined4 *)0x0) {
          iVar15 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r8;
          *unaff_r8 = iVar15;
          *(undefined4 *)(iVar14 + iVar12) = 0x2013d280;
          if (*unaff_r8 != 0) {
            piVar17 = *(int **)(*unaff_r8 + 4);
            if (((uint)piVar9 & (int)piVar9 - 1U) == 0) {
              piVar17 = (int *)((uint)piVar17 & (int)piVar9 - 1U);
            }
            else if (piVar9 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar9 * ((uint)piVar17 / (uint)piVar9));
            }
            piVar9 = (int *)*unaff_r4;
            piVar9[(int)piVar17] = (int)unaff_r8;
          }
        }
        else {
          piVar9 = (int *)*puVar13;
          *unaff_r8 = (int)piVar9;
          *puVar13 = unaff_r8;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        piVar6 = unaff_r8;
        goto joined_r0x0c8af56a;
      }
      piVar6 = (int *)((int)piVar9 * 2);
      if (piVar9 < (int *)0x3) {
        piVar6 = (int *)((int)piVar6 + 1);
      }
      else if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
        piVar6 = (int *)((int)piVar6 + 1);
      }
LAB_0c8af7ea:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (unaff_r6 < piVar6) {
        unaff_r6 = piVar6;
      }
      if (unaff_r6 == (int *)0x1) {
        piVar9 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar9) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c8afbb8;
        }
        puVar13 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *unaff_r4;
        *unaff_r4 = (int)puVar13;
        if (iVar12 != 0) {
          unaff_r6 = (int *)0x2;
LAB_0c8af82e:
          FUN_0c688864(iVar12,unaff_r4[1] << 2);
          puVar13 = (undefined4 *)*unaff_r4;
          goto LAB_0c8af838;
        }
        unaff_r6 = (int *)0x2;
        *puVar13 = 0;
        unaff_r4[1] = 2;
LAB_0c8af844:
        iVar12 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while ((int)unaff_r6 * 4 - iVar12 != 0);
        piVar9 = (int *)unaff_r4[2];
        if (piVar9 != (int *)0x0) {
          uVar7 = (int)unaff_r6 - 1;
          piVar6 = (int *)piVar9[1];
          if ((uVar7 & (uint)unaff_r6) == 0) {
LAB_0c8afefa:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar6 & uVar7) * 4) = 0x2013d280;
            uVar10 = (uint)piVar6 & uVar7;
            piVar6 = (int *)*piVar9;
            while (piVar19 = piVar6, piVar19 != (int *)0x0) {
              uVar16 = piVar19[1] & uVar7;
              if (uVar16 != uVar10) {
                if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar16 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar19;
                  *piVar19 = **(int **)(*unaff_r4 + uVar16 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar19;
                  piVar19 = piVar9;
                  uVar16 = uVar10;
                }
              }
              uVar10 = uVar16;
              piVar9 = piVar19;
              piVar6 = (int *)*piVar19;
            }
            goto LAB_0c8af8ca;
          }
          if (unaff_r6 <= piVar6) {
            piVar6 = (int *)((int)piVar6 - (int)unaff_r6 * ((uint)piVar6 / (uint)unaff_r6));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013d280;
          piVar19 = (int *)*piVar9;
joined_r0x0c8af87a:
          if (piVar19 != (int *)0x0) {
            do {
              piVar11 = piVar19;
              piVar19 = (int *)piVar11[1];
              if (unaff_r6 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)unaff_r6 * ((uint)piVar19 / (uint)unaff_r6));
              }
              if (piVar19 != piVar6) {
                if (*(int *)(*unaff_r4 + (int)piVar19 * 4) != 0) goto code_r0x0c8af890;
                *(int **)(*unaff_r4 + (int)piVar19 * 4) = piVar9;
              }
              piVar6 = piVar19;
              piVar19 = (int *)*piVar11;
              piVar9 = piVar11;
              if ((int *)*piVar11 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c8af8ca:
        piVar9 = (int *)unaff_r4[1];
LAB_0c8af8cc:
        iVar14 = *unaff_r4;
        if (((int)piVar9 - 1U & (uint)piVar9) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)piVar9 - 1U);
LAB_0c8afa78:
          iVar12 = (int)piVar17 << 2;
          goto LAB_0c8af658;
        }
        if (piVar17 < piVar9) goto LAB_0c8afa78;
        iVar12 = ((int)piVar17 - (int)piVar9 * ((uint)piVar17 / (uint)piVar9)) * 4;
        puVar13 = *(undefined4 **)(iVar14 + iVar12);
        goto joined_r0x0c8af65c;
      }
      if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
        unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
      }
      piVar9 = (int *)unaff_r4[1];
      if (unaff_r6 <= piVar9) {
LAB_0c8afbb8:
        if (piVar9 <= unaff_r6) goto LAB_0c8af8cc;
        fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        piVar19 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        piVar6 = unaff_r6;
        if ((piVar9 < (int *)0x3) || (((int)piVar9 - 1U & (uint)piVar9) != 0)) {
          unaff_r7[5] = piVar9;
          piVar19 = (int *)FUN_0c14b6ec();
          if (unaff_r6 < piVar19) {
            piVar9 = (int *)unaff_r7[5];
LAB_0c8afbf6:
            piVar6 = piVar19;
            if (piVar9 <= piVar19) goto LAB_0c8af8ca;
          }
          else {
LAB_0c8b010e:
            if (unaff_r6 == (int *)0x0) {
              iVar12 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar12 == 0) {
                unaff_r4[1] = 0;
                iVar14 = 0;
              }
              else {
                FUN_0c688864(iVar12,unaff_r4[1] << 2);
                iVar14 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              piVar9 = (int *)0x0;
              iVar12 = (int)piVar17 << 2;
              goto LAB_0c8af658;
            }
          }
LAB_0c8afbfc:
          cVar20 = (int *)0x3fffffff < piVar6;
          if ((bool)cVar20) goto LAB_0c8b1392;
        }
        else {
          if ((int *)0x1 < piVar19) {
            piVar19 = (int *)(1 << (0x20U - LZCOUNT((int)piVar19 + -1) & 0xff));
            if (unaff_r6 < piVar19) goto LAB_0c8afbf6;
            goto LAB_0c8afbfc;
          }
          if (piVar19 <= unaff_r6) goto LAB_0c8b010e;
          piVar6 = (int *)0x1;
        }
        unaff_r7[5] = piVar6;
        puVar13 = (undefined4 *)FUN_0c689664((int)piVar6 * 4);
        iVar12 = *unaff_r4;
        uVar7 = unaff_r7[5];
        *unaff_r4 = (int)puVar13;
        if (iVar12 == 0) {
          unaff_r4[1] = uVar7;
        }
        else {
          iVar14 = unaff_r4[1];
          unaff_r7[5] = uVar7;
          FUN_0c688864(iVar12,iVar14 << 2);
          uVar7 = unaff_r7[5];
          puVar13 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = uVar7;
        }
        *puVar13 = 0;
        if (uVar7 == 1) {
          piVar9 = (int *)unaff_r4[2];
          if (piVar9 != (int *)0x0) {
            uVar16 = 0;
            uVar10 = piVar9[1];
LAB_0c8b11ac:
            *(undefined4 *)(*unaff_r4 + (uVar10 & uVar16) * 4) = 0x2013d280;
            uVar7 = uVar10 & uVar16;
            piVar6 = (int *)*piVar9;
            while (piVar19 = piVar6, piVar19 != (int *)0x0) {
              while (uVar10 = uVar16 & piVar19[1], uVar10 != uVar7) {
                if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar10 * 4) = piVar9;
                  break;
                }
                *piVar9 = *piVar19;
                *piVar19 = **(int **)(*unaff_r4 + uVar10 * 4);
                **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar19;
                piVar19 = (int *)*piVar9;
                if (piVar19 == (int *)0x0) goto LAB_0c8af8ca;
              }
              uVar7 = uVar10;
              piVar9 = piVar19;
              piVar6 = (int *)*piVar19;
            }
          }
        }
        else {
          iVar12 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar12) = 0;
            iVar12 = iVar12 + 4;
          } while ((int)piVar6 * 4 - iVar12 != 0);
          piVar9 = (int *)unaff_r4[2];
          if (piVar9 != (int *)0x0) {
            uVar16 = uVar7 - 1;
            uVar10 = piVar9[1];
            if ((uVar16 & uVar7) == 0) goto LAB_0c8b11ac;
            if (uVar7 <= uVar10) {
              uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
            }
            *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d280;
            for (piVar6 = (int *)*piVar9; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
              uVar16 = piVar6[1];
              if (uVar7 <= uVar16) {
                uVar16 = uVar16 - uVar7 * (uVar16 / uVar7);
              }
              if (uVar16 != uVar10) {
                if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar16 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar6;
                  *piVar6 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
                  **(int **)(*unaff_r4 + uVar16 * 4) = (int)piVar6;
                  piVar6 = piVar9;
                  uVar16 = uVar10;
                }
              }
              piVar9 = piVar6;
              uVar10 = uVar16;
            }
          }
        }
        goto LAB_0c8af8ca;
      }
      cVar20 = (int *)0x3fffffff < unaff_r6;
      if (!(bool)cVar20) {
        puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
        iVar12 = *unaff_r4;
        *unaff_r4 = (int)puVar13;
        if (iVar12 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
        unaff_r4[1] = (int)unaff_r6;
        *puVar13 = 0;
        if (unaff_r6 != (int *)0x1) goto LAB_0c8af844;
        piVar9 = (int *)unaff_r4[2];
        if (piVar9 != (int *)0x0) {
          uVar7 = 0;
          piVar6 = (int *)piVar9[1];
          goto LAB_0c8afefa;
        }
        goto LAB_0c8af8ca;
      }
LAB_0c8b1392:
      uVar10 = heapcheck();
      iStack_18 = iRam0000001f;
      piVar6 = piRam0000001b;
      uVar7 = uRam00000017;
      iVar12 = iRam00000013;
      if (cVar20 == '\0') {
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar10 = piVar6[1];
          if ((uVar7 & uVar7 - 1) == 0) {
            uVar10 = uVar10 & uVar7 - 1;
          }
          else if (uVar7 <= uVar10) {
            uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
          }
          *(int ***)(iVar12 + uVar10 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar10 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar10 = uVar10 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar10) {
              uVar10 = uVar10 - uRam00000017 * (uVar10 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar10 * 4) = 0x1b;
          }
        }
        piStack_10 = unaff_r4;
        piStack_c = piVar17;
        if (piVar6 == (int *)0x0) goto LAB_0c8b1448;
        piVar9 = (int *)*piVar6;
        if ((int)((uint)*(byte *)(piVar6 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
        goto LAB_0c8b1418;
      }
    } while( true );
  }
  fVar21 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  if ((int)((uint)(fVar21 * unaff_s16 < fVar22) << 0x1f) < 0) {
    piVar6 = (int *)0x0;
    goto LAB_0c8b093c;
  }
  piVar19 = (int *)0x1;
LAB_0c8b0466:
  fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
  piVar6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  if (piVar6 < piVar19) {
    piVar6 = piVar19;
  }
  if (piVar6 == (int *)0x1) {
    if ((int *)0x1 < piVar17) {
      piVar6 = (int *)0x2;
      goto LAB_0c8b08ec;
    }
    puVar13 = (undefined4 *)FUN_0c689664(8);
    iVar12 = *unaff_r4;
    *unaff_r4 = (int)puVar13;
    if (iVar12 != 0) {
      piVar6 = (int *)0x2;
      goto LAB_0c8b04ae;
    }
    *puVar13 = 0;
    piVar6 = (int *)0x2;
    unaff_r4[1] = 2;
LAB_0c8b04c8:
    iVar12 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar12) = 0;
      iVar12 = iVar12 + 4;
    } while (iVar12 != (int)piVar6 * 4);
    piVar9 = (int *)unaff_r4[2];
    if (piVar9 == (int *)0x0) goto LAB_0c8b055c;
    uVar7 = (int)piVar6 - 1;
    piVar17 = (int *)piVar9[1];
    if ((uVar7 & (uint)piVar6) != 0) {
      if (piVar6 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)piVar6 * ((uint)piVar17 / (uint)piVar6));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013d280;
      piVar19 = (int *)*piVar9;
      do {
        while( true ) {
          if (piVar19 == (int *)0x0) goto LAB_0c8b055c;
          piVar11 = (int *)piVar19[1];
          if (piVar6 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)piVar6 * ((uint)piVar11 / (uint)piVar6));
          }
          if (piVar11 != piVar17) break;
LAB_0c8b0554:
          piVar9 = piVar19;
          piVar19 = (int *)*piVar19;
          piVar17 = piVar11;
        }
        if (*(int *)(*unaff_r4 + (int)piVar11 * 4) == 0) {
          *(int **)(*unaff_r4 + (int)piVar11 * 4) = piVar9;
          goto LAB_0c8b0554;
        }
        *piVar9 = *piVar19;
        *piVar19 = **(undefined4 **)(*unaff_r4 + (int)piVar11 * 4);
        **(int **)(*unaff_r4 + (int)piVar11 * 4) = (int)piVar19;
        piVar19 = (int *)*piVar9;
      } while( true );
    }
  }
  else {
LAB_0c8b0484:
    if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
      piVar6 = (int *)FUN_0c14b6ec(piVar6);
      piVar17 = (int *)unaff_r4[1];
    }
    if (piVar6 <= piVar17) {
LAB_0c8b08ec:
      if (piVar17 <= piVar6) goto LAB_0c8b055e;
      goto LAB_0c8b061e;
    }
    cVar20 = (int *)0x3fffffff < piVar6;
    if ((bool)cVar20) goto LAB_0c8b1392;
    puVar13 = (undefined4 *)FUN_0c689664((int)piVar6 << 2);
    iVar12 = *unaff_r4;
    *unaff_r4 = (int)puVar13;
    if (iVar12 != 0) {
LAB_0c8b04ae:
      FUN_0c688864(iVar12,unaff_r4[1] << 2);
      puVar13 = (undefined4 *)*unaff_r4;
    }
    uVar7 = 0;
    unaff_r4[1] = (int)piVar6;
    *puVar13 = 0;
    if (piVar6 != (int *)0x1) goto LAB_0c8b04c8;
    piVar9 = (int *)unaff_r4[2];
    if (piVar9 == (int *)0x0) goto LAB_0c8b055c;
    piVar17 = (int *)piVar9[1];
  }
  *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar7) * 4) = 0x2013d280;
  uVar10 = (uint)piVar17 & uVar7;
  piVar17 = (int *)*piVar9;
joined_r0x0c8b0dea:
  do {
    piVar6 = piVar17;
    if (piVar6 == (int *)0x0) goto LAB_0c8b055c;
    uVar16 = piVar6[1] & uVar7;
    if (uVar16 != uVar10) {
      if (*(int *)(*unaff_r4 + uVar16 * 4) != 0) {
        *piVar9 = *piVar6;
        *piVar6 = **(int **)(*unaff_r4 + uVar16 * 4);
        **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar6;
        piVar17 = (int *)*piVar9;
        goto joined_r0x0c8b0dea;
      }
      *(int **)(*unaff_r4 + uVar16 * 4) = piVar9;
    }
    uVar10 = uVar16;
    piVar17 = (int *)*piVar6;
    piVar9 = piVar6;
  } while( true );
code_r0x0c8af750:
  *piVar19 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + (int)piVar11 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar11 * 4) = piVar9;
  piVar6 = (int *)*piVar19;
  piVar9 = piVar19;
  goto joined_r0x0c8af740;
LAB_0c8af2b4:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x4a) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8afd9e:
  *piVar17 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + uVar10 * 4);
  **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar9;
  piVar6 = (int *)*piVar17;
  goto joined_r0x0c8afd86;
code_r0x0c8af890:
  *piVar9 = *piVar11;
  *piVar11 = **(int **)(*unaff_r4 + (int)piVar19 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar19 * 4) = piVar11;
  piVar19 = (int *)*piVar9;
  goto joined_r0x0c8af87a;
LAB_0c8b1418:
  FUN_0c688864(piVar6,0x24);
  piVar6 = piVar9;
  do {
    if (piVar6 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar12 != 0) {
        FUN_0c688864(iVar12,uVar7 << 2);
      }
      return;
    }
    piVar9 = (int *)*piVar6;
    if (-1 < (int)((uint)*(byte *)(piVar6 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
    FUN_0c688864(piVar6,0x24);
    piVar6 = piVar9;
  } while( true );
}


