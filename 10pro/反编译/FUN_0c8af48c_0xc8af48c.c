// FUN_0c8af48c @ 0xc8af48c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */

void FUN_0c8af48c(void)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *in_r3;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  ushort *puVar18;
  int *piVar19;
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
  
code_r0x0c8af48c:
  piVar10 = (int *)(uint)*(byte *)(unaff_r11 + -1);
  *(byte *)(in_r3 + 6) = *(byte *)(unaff_r11 + -1);
LAB_0c8af492:
  fVar21 = (float)unaff_r4[4];
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)unaff_r5 * fVar21;
  unaff_r8[1] = (int)unaff_r6;
  *unaff_r8 = 0;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
    if (unaff_r5 == (int *)0x0) {
      piVar16 = (int *)0x1;
      goto LAB_0c8af6a6;
    }
    iVar7 = *unaff_r4;
LAB_0c8af4cc:
    puVar14 = *(undefined4 **)(iVar7 + (int)unaff_r9);
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
    piVar10 = (int *)*puVar14;
    *unaff_r8 = (int)piVar10;
    *puVar14 = unaff_r8;
  }
  else {
    piVar16 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
LAB_0c8af6a6:
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    unaff_r9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r9 < piVar16) {
      unaff_r9 = piVar16;
    }
    if (unaff_r9 == (int *)0x1) {
      unaff_r5 = (int *)unaff_r4[1];
      if ((int *)0x1 < unaff_r5) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c8afccc;
      }
      puVar14 = (undefined4 *)FUN_0c689664(8);
      iVar7 = *unaff_r4;
      *unaff_r4 = (int)puVar14;
      if (iVar7 != 0) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c8af6ee;
      }
      *puVar14 = 0;
      unaff_r9 = (int *)0x2;
      unaff_r4[1] = 2;
LAB_0c8af708:
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)unaff_r9 * 4 != iVar7);
      piVar10 = (int *)unaff_r4[2];
      if (piVar10 != (int *)0x0) {
        uVar6 = (int)unaff_r9 - 1;
        piVar16 = (int *)piVar10[1];
        if ((uVar6 & (uint)unaff_r9) != 0) {
          if (unaff_r9 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013d294;
          piVar19 = (int *)*piVar10;
joined_r0x0c8af740:
          piVar13 = piVar10;
          if (piVar19 != (int *)0x0) {
            do {
              piVar10 = piVar19;
              piVar9 = (int *)piVar10[1];
              if (unaff_r9 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)unaff_r9 * ((uint)piVar9 / (uint)unaff_r9));
              }
              if (piVar9 != piVar16) {
                if (*(int *)(*unaff_r4 + (int)piVar9 * 4) != 0) goto code_r0x0c8af750;
                *(int **)(*unaff_r4 + (int)piVar9 * 4) = piVar13;
              }
              piVar19 = (int *)*piVar10;
              piVar13 = piVar10;
              piVar16 = piVar9;
              if ((int *)*piVar10 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8af788;
        }
LAB_0c8affd0:
        *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar6) * 4) = 0x2013d294;
        uVar12 = (uint)piVar16 & uVar6;
        piVar16 = (int *)*piVar10;
        while (piVar19 = piVar16, piVar19 != (int *)0x0) {
          uVar17 = piVar19[1] & uVar6;
          if (uVar17 != uVar12) {
            if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar17 * 4) = piVar10;
            }
            else {
              *piVar10 = *piVar19;
              *piVar19 = **(int **)(*unaff_r4 + uVar17 * 4);
              **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar19;
              piVar19 = piVar10;
              uVar17 = uVar12;
            }
          }
          uVar12 = uVar17;
          piVar10 = piVar19;
          piVar16 = (int *)*piVar19;
        }
      }
LAB_0c8af788:
      unaff_r5 = (int *)unaff_r4[1];
    }
    else {
      if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
        unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
      }
      unaff_r5 = (int *)unaff_r4[1];
      if (unaff_r5 < unaff_r9) {
        cVar20 = (int *)0x3fffffff < unaff_r9;
        if ((bool)cVar20) goto LAB_0c8b1392;
        puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar7 = *unaff_r4;
        *unaff_r4 = (int)puVar14;
        if (iVar7 != 0) {
LAB_0c8af6ee:
          FUN_0c688864(iVar7,unaff_r4[1] << 2);
          puVar14 = (undefined4 *)*unaff_r4;
        }
        unaff_r4[1] = (int)unaff_r9;
        *puVar14 = 0;
        if (unaff_r9 != (int *)0x1) goto LAB_0c8af708;
        piVar10 = (int *)unaff_r4[2];
        if (piVar10 != (int *)0x0) {
          uVar6 = 0;
          piVar16 = (int *)piVar10[1];
          goto LAB_0c8affd0;
        }
        goto LAB_0c8af788;
      }
LAB_0c8afccc:
      if (unaff_r9 < unaff_r5) {
        fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        piVar19 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        piVar16 = unaff_r9;
        if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
          piVar19 = (int *)FUN_0c14b6ec();
          if (unaff_r9 < piVar19) {
LAB_0c8afde6:
            piVar16 = piVar19;
            if (unaff_r5 <= piVar19) goto LAB_0c8af788;
          }
          else {
LAB_0c8b015c:
            if (unaff_r9 == (int *)0x0) {
              iVar7 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar7 == 0) {
                unaff_r4[1] = 0;
                iVar7 = 0;
              }
              else {
                FUN_0c688864(iVar7,unaff_r4[1] << 2);
                iVar7 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              unaff_r5 = (int *)0x0;
              unaff_r9 = (int *)((int)unaff_r6 << 2);
              goto LAB_0c8af4cc;
            }
          }
LAB_0c8afd12:
          cVar20 = (int *)0x3fffffff < piVar16;
          if ((bool)cVar20) goto LAB_0c8b1392;
        }
        else {
          if ((int *)0x1 < piVar19) {
            piVar10 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
            piVar19 = (int *)(1 << ((uint)piVar10 & 0xff));
            if (unaff_r9 < piVar19) goto LAB_0c8afde6;
            goto LAB_0c8afd12;
          }
          if (piVar19 <= unaff_r9) goto LAB_0c8b015c;
          piVar16 = (int *)0x1;
        }
        unaff_r7[5] = piVar16;
        puVar14 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
        iVar7 = *unaff_r4;
        uVar6 = unaff_r7[5];
        *unaff_r4 = (int)puVar14;
        if (iVar7 == 0) {
          unaff_r4[1] = uVar6;
        }
        else {
          iVar11 = unaff_r4[1];
          unaff_r7[5] = uVar6;
          FUN_0c688864(iVar7,iVar11 << 2);
          uVar6 = unaff_r7[5];
          puVar14 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = uVar6;
        }
        uVar12 = 0;
        *puVar14 = 0;
        if (uVar6 == 1) {
          piVar10 = (int *)unaff_r4[2];
          if (piVar10 != (int *)0x0) {
            uVar17 = piVar10[1];
            goto LAB_0c8b1138;
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)piVar16 * 4 - iVar7 != 0);
          piVar10 = (int *)unaff_r4[2];
          if (piVar10 != (int *)0x0) {
            uVar12 = uVar6 - 1;
            uVar17 = piVar10[1];
            if ((uVar12 & uVar6) != 0) {
              if (uVar6 <= uVar17) {
                uVar17 = uVar17 - uVar6 * (uVar17 / uVar6);
              }
              *(undefined4 *)(*unaff_r4 + uVar17 * 4) = 0x2013d294;
              piVar19 = (int *)*piVar10;
              piVar16 = piVar10;
joined_r0x0c8afd86:
              piVar10 = piVar16;
              if (piVar19 != (int *)0x0) {
                do {
                  piVar10 = piVar19;
                  uVar12 = piVar10[1];
                  if (uVar6 <= uVar12) {
                    uVar12 = uVar12 - uVar6 * (uVar12 / uVar6);
                  }
                  if (uVar12 != uVar17) {
                    if (*(int *)(*unaff_r4 + uVar12 * 4) != 0) goto code_r0x0c8afd9e;
                    *(int **)(*unaff_r4 + uVar12 * 4) = piVar16;
                  }
                  piVar19 = (int *)*piVar10;
                  piVar16 = piVar10;
                  uVar17 = uVar12;
                  if ((int *)*piVar10 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8af788;
            }
LAB_0c8b1138:
            *(undefined4 *)(*unaff_r4 + (uVar17 & uVar12) * 4) = 0x2013d294;
            uVar6 = uVar17 & uVar12;
            piVar16 = (int *)*piVar10;
            while (piVar19 = piVar16, piVar19 != (int *)0x0) {
              uVar17 = piVar19[1] & uVar12;
              if (uVar17 != uVar6) {
                if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar17 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar19;
                  *piVar19 = **(int **)(*unaff_r4 + uVar17 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar19;
                  piVar19 = piVar10;
                  uVar17 = uVar6;
                }
              }
              uVar6 = uVar17;
              piVar10 = piVar19;
              piVar16 = (int *)*piVar19;
            }
          }
        }
        goto LAB_0c8af788;
      }
    }
    iVar7 = *unaff_r4;
    if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
      unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c8afa7e:
      unaff_r9 = (int *)((int)unaff_r6 << 2);
      goto LAB_0c8af4cc;
    }
    if (unaff_r6 < unaff_r5) goto LAB_0c8afa7e;
    unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
    puVar14 = *(undefined4 **)(iVar7 + (int)unaff_r9);
    if (puVar14 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
    iVar11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar11;
    *(undefined4 *)(iVar7 + (int)unaff_r9) = 0x2013d294;
    if (*unaff_r8 != 0) {
      piVar16 = *(int **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        piVar16 = (int *)((uint)piVar16 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5));
      }
      piVar10 = (int *)*unaff_r4;
      piVar10[(int)piVar16] = (int)unaff_r8;
    }
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  piVar16 = unaff_r11;
  if (unaff_r10 != unaff_r7 + 0x4a) goto LAB_0c8af22a;
LAB_0c8af2c0:
  unaff_r6 = (int *)unaff_r7[3];
  if ((int)((uint)*(byte *)(unaff_r7 + 0x46) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3f) << 0x1f)) goto LAB_0c8af2d6;
LAB_0c8af11a:
    FUN_0c688864(unaff_r7[0x41],unaff_r7[0x3f] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f)) goto LAB_0c8af2e0;
LAB_0c8af134:
    FUN_0c688864(unaff_r7[0x3a],unaff_r7[0x38] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3f) << 0x1f) < 0) goto LAB_0c8af11a;
LAB_0c8af2d6:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) goto LAB_0c8af134;
LAB_0c8af2e0:
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
  }
  uVar4 = uRam2cdb3314;
  uVar3 = uRam2cdb3310;
  uVar8 = uRam2cdb330c;
  unaff_r7[0xf] = uRam2cdb3308;
  unaff_r7[0x10] = uVar8;
  unaff_r7[0x11] = uVar3;
  unaff_r7[0x12] = uVar4;
  uVar4 = uRam2cdb3324;
  uVar3 = uRam2cdb3320;
  uVar8 = uRam2cdb331c;
  unaff_r7[0x13] = uRam2cdb3318;
  unaff_r7[0x14] = uVar8;
  unaff_r7[0x15] = uVar3;
  unaff_r7[0x16] = uVar4;
  uVar8 = uRam2cdb332c;
  unaff_r4 = (int *)0x2013d278;
  unaff_r7[0x17] = uRam2cdb3328;
  unaff_r7[0x18] = uVar8;
  iVar7 = iRam2013d27c;
  if (iRam2013d27c == 0) goto LAB_0c8af4f6;
  iVar11 = 0;
  do {
    *(undefined4 *)(iRam2013d278 + iVar11 * 4) = 0;
    unaff_r8 = piRam2013d280;
    iVar11 = iVar11 + 1;
  } while (iVar7 != iVar11);
  piRam2013d280 = (int *)0x0;
  uRam2013d284 = 0;
  if (unaff_r8 == (int *)0x0) {
LAB_0c8af4f6:
    piVar16 = unaff_r7 + 0xf;
    goto LAB_0c8af4fc;
  }
  *unaff_r7 = unaff_r6;
  unaff_s16 = 0.0;
  unaff_r9 = unaff_r7 + 0x11;
LAB_0c8af340:
  uVar2 = *(ushort *)(unaff_r9 + -2);
  iVar7 = unaff_r9[-1];
  puVar18 = (ushort *)(unaff_r8 + 2);
  *(ushort *)(unaff_r8 + 2) = uVar2;
  unaff_r8[3] = iVar7;
  piVar10 = (int *)(uint)uVar2;
  unaff_r6 = (int *)*unaff_r8;
  unaff_r8[1] = (int)piVar10;
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r10 = unaff_r9;
  if (unaff_r5 == (int *)0x0) {
    fVar21 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    if ((int)((uint)(fVar21 * unaff_s16 < fVar22) << 0x1f) < 0) {
      piVar16 = (int *)0x0;
      goto LAB_0c8b093c;
    }
    piVar19 = (int *)0x1;
LAB_0c8b0466:
    fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar16 < piVar19) {
      piVar16 = piVar19;
    }
    if (piVar16 != (int *)0x1) {
LAB_0c8b0484:
      if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
        piVar16 = (int *)FUN_0c14b6ec(piVar16);
        unaff_r5 = (int *)unaff_r4[1];
      }
      if (piVar16 <= unaff_r5) {
LAB_0c8b08ec:
        if (unaff_r5 <= piVar16) goto LAB_0c8b055e;
        goto LAB_0c8b061e;
      }
      cVar20 = (int *)0x3fffffff < piVar16;
      if ((bool)cVar20) goto LAB_0c8b1392;
      puVar14 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
      iVar7 = *unaff_r4;
      *unaff_r4 = (int)puVar14;
      if (iVar7 != 0) {
LAB_0c8b04ae:
        FUN_0c688864(iVar7,unaff_r4[1] << 2);
        puVar14 = (undefined4 *)*unaff_r4;
      }
      uVar6 = 0;
      unaff_r4[1] = (int)piVar16;
      *puVar14 = 0;
      if (piVar16 != (int *)0x1) goto LAB_0c8b04c8;
      piVar10 = (int *)unaff_r4[2];
      if (piVar10 == (int *)0x0) goto LAB_0c8b055c;
      piVar19 = (int *)piVar10[1];
LAB_0c8b0dd8:
      *(undefined4 *)(*unaff_r4 + ((uint)piVar19 & uVar6) * 4) = 0x2013d280;
      uVar12 = (uint)piVar19 & uVar6;
      piVar16 = (int *)*piVar10;
joined_r0x0c8b0dea:
      do {
        piVar19 = piVar16;
        if (piVar19 == (int *)0x0) goto LAB_0c8b055c;
        uVar17 = piVar19[1] & uVar6;
        if (uVar17 != uVar12) {
          if (*(int *)(*unaff_r4 + uVar17 * 4) != 0) {
            *piVar10 = *piVar19;
            *piVar19 = **(int **)(*unaff_r4 + uVar17 * 4);
            **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar19;
            piVar16 = (int *)*piVar10;
            goto joined_r0x0c8b0dea;
          }
          *(int **)(*unaff_r4 + uVar17 * 4) = piVar10;
        }
        uVar12 = uVar17;
        piVar16 = (int *)*piVar19;
        piVar10 = piVar19;
      } while( true );
    }
    if ((int *)0x1 < unaff_r5) {
      piVar16 = (int *)0x2;
      goto LAB_0c8b08ec;
    }
    puVar14 = (undefined4 *)FUN_0c689664(8);
    iVar7 = *unaff_r4;
    *unaff_r4 = (int)puVar14;
    if (iVar7 != 0) {
      piVar16 = (int *)0x2;
      goto LAB_0c8b04ae;
    }
    *puVar14 = 0;
    piVar16 = (int *)0x2;
    unaff_r4[1] = 2;
LAB_0c8b04c8:
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)piVar16 * 4);
    piVar10 = (int *)unaff_r4[2];
    if (piVar10 != (int *)0x0) {
      uVar6 = (int)piVar16 - 1;
      piVar19 = (int *)piVar10[1];
      if ((uVar6 & (uint)piVar16) == 0) goto LAB_0c8b0dd8;
      if (piVar16 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar16 * ((uint)piVar19 / (uint)piVar16));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar19 * 4) = 0x2013d280;
      piVar13 = (int *)*piVar10;
      if (piVar13 == (int *)0x0) goto LAB_0c8b055c;
      do {
        piVar9 = (int *)piVar13[1];
        if (piVar16 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar16 * ((uint)piVar9 / (uint)piVar16));
        }
        if (piVar9 == piVar19) {
LAB_0c8b0554:
          piVar5 = (int *)*piVar13;
          piVar10 = piVar13;
          piVar19 = piVar9;
        }
        else {
          if (*(int *)(*unaff_r4 + (int)piVar9 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)piVar9 * 4) = piVar10;
            goto LAB_0c8b0554;
          }
          *piVar10 = *piVar13;
          *piVar13 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
          **(undefined4 **)(*unaff_r4 + (int)piVar9 * 4) = piVar13;
          piVar5 = (int *)*piVar10;
        }
        piVar13 = piVar5;
      } while (piVar13 != (int *)0x0);
    }
  }
  else {
    uVar12 = (int)unaff_r5 - 1;
    uVar6 = (uint)unaff_r5 & uVar12;
    unaff_r7[5] = uVar12;
    if (uVar6 == 0) {
      iVar7 = *unaff_r4;
      piVar19 = (int *)((uint)piVar10 & uVar12);
      piVar13 = *(int **)(iVar7 + (int)piVar19 * 4);
      if (piVar13 != (int *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
      fVar21 = (float)unaff_r4[4];
      fVar22 = (float)(unaff_r4[3] + 1);
      if (-1 < (int)((uint)((float)unaff_r5 * fVar21 < fVar22) << 0x1f)) goto LAB_0c8b056c;
    }
    else {
      piVar19 = piVar10;
      if (unaff_r5 <= piVar10) {
        piVar19 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
      }
      iVar7 = *unaff_r4;
      piVar13 = *(int **)(iVar7 + (int)piVar19 * 4);
      if (piVar13 == (int *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
      piVar13 = (int *)*piVar13;
      if (piVar13 == (int *)0x0) goto LAB_0c8b09a2;
      unaff_r7[3] = uVar12;
      unaff_r7[4] = unaff_r8;
      unaff_r8 = unaff_r6;
      piVar16 = unaff_r9;
      if (uVar6 == 0) {
        unaff_r7[1] = iVar7;
        unaff_r7[2] = 0;
        do {
          while (piVar10 != (int *)piVar13[1]) {
            if ((piVar19 != (int *)(unaff_r7[5] & (uint)piVar13[1])) ||
               (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c8b0b00;
          }
          piVar9 = piVar10;
          if (*(ushort *)(piVar13 + 2) == *puVar18) goto joined_r0x0c8af3c8;
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
LAB_0c8b0b00:
        uVar12 = unaff_r7[3];
        unaff_r8 = (int *)unaff_r7[4];
        iVar7 = unaff_r7[1];
        uVar6 = unaff_r7[2];
      }
      else {
        do {
          piVar9 = (int *)piVar13[1];
          if (piVar10 != piVar9) {
            if (unaff_r5 <= piVar9) {
              piVar9 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
            }
            if (piVar19 == piVar9) goto LAB_0c8af3ae;
            break;
          }
          piVar9 = (int *)(uint)*(ushort *)(piVar13 + 2);
          if ((int *)(uint)*puVar18 == (int *)(uint)*(ushort *)(piVar13 + 2))
          goto joined_r0x0c8af3c8;
LAB_0c8af3ae:
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
        uVar12 = unaff_r7[3];
        unaff_r8 = (int *)unaff_r7[4];
      }
      fVar21 = (float)unaff_r4[4];
      fVar22 = (float)(unaff_r4[3] + 1);
      fVar23 = (float)unaff_r5 * fVar21;
      if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) goto LAB_0c8b056c;
    }
    piVar16 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
LAB_0c8b093c:
      piVar19 = (int *)((int)piVar16 + 1);
      goto LAB_0c8b0466;
    }
    fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
    piVar19 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    if (piVar16 < piVar19) {
      piVar16 = piVar19;
    }
    if (piVar16 != (int *)0x1) goto LAB_0c8b0484;
    piVar16 = (int *)0x2;
LAB_0c8b061e:
    fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar19 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
      piVar19 = (int *)FUN_0c14b6ec();
      if (piVar16 < piVar19) {
LAB_0c8b0b16:
        piVar16 = piVar19;
        if (unaff_r5 <= piVar19) goto LAB_0c8b055c;
      }
      else {
LAB_0c8b0654:
        if (piVar16 == (int *)0x0) {
          iVar7 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar7 == 0) {
            unaff_r4[1] = 0;
            iVar7 = 0;
          }
          else {
            FUN_0c688864(iVar7,unaff_r4[1] << 2);
            iVar7 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          unaff_r5 = (int *)0x0;
          uVar12 = 0xffffffff;
          piVar10 = (int *)unaff_r8[1];
          goto LAB_0c8b0682;
        }
      }
LAB_0c8b0b1c:
      cVar20 = (int *)0x3fffffff < piVar16;
      if ((bool)cVar20) goto LAB_0c8b1392;
    }
    else {
      if ((int *)0x1 < piVar19) {
        piVar10 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
        piVar19 = (int *)(1 << ((uint)piVar10 & 0xff));
        if (piVar16 < piVar19) goto LAB_0c8b0b16;
        goto LAB_0c8b0b1c;
      }
      if (piVar19 <= piVar16) goto LAB_0c8b0654;
      piVar16 = (int *)0x1;
    }
    unaff_r7[5] = piVar16;
    puVar14 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
    iVar7 = *unaff_r4;
    uVar6 = unaff_r7[5];
    *unaff_r4 = (int)puVar14;
    if (iVar7 == 0) {
      unaff_r4[1] = uVar6;
    }
    else {
      iVar11 = unaff_r4[1];
      unaff_r7[5] = uVar6;
      FUN_0c688864(iVar7,iVar11 << 2);
      uVar6 = unaff_r7[5];
      puVar14 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar6;
    }
    uVar12 = 0;
    *puVar14 = 0;
    if (uVar6 == 1) {
      piVar10 = (int *)unaff_r4[2];
      if (piVar10 != (int *)0x0) goto LAB_0c8b129c;
    }
    else {
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)piVar16 * 4 - iVar7 != 0);
      piVar10 = (int *)unaff_r4[2];
      if (piVar10 != (int *)0x0) {
        uVar12 = uVar6 - 1;
        uVar17 = piVar10[1];
        if ((uVar12 & uVar6) == 0) goto LAB_0c8b129e;
        if (uVar6 <= uVar17) {
          uVar17 = uVar17 - uVar6 * (uVar17 / uVar6);
        }
        *(undefined4 *)(*unaff_r4 + uVar17 * 4) = 0x2013d280;
        for (piVar16 = (int *)*piVar10; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar12 = piVar16[1];
          if (uVar6 <= uVar12) {
            uVar12 = uVar12 - uVar6 * (uVar12 / uVar6);
          }
          if (uVar12 != uVar17) {
            if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar12 * 4) = piVar10;
            }
            else {
              *piVar10 = *piVar16;
              *piVar16 = **(int **)(*unaff_r4 + uVar12 * 4);
              **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar16;
              piVar16 = piVar10;
              uVar12 = uVar17;
            }
          }
          piVar10 = piVar16;
          uVar17 = uVar12;
        }
      }
    }
  }
LAB_0c8b055c:
  unaff_r5 = (int *)unaff_r4[1];
LAB_0c8b055e:
  uVar12 = (int)unaff_r5 - 1;
  piVar10 = (int *)unaff_r8[1];
  iVar7 = *unaff_r4;
  uVar6 = (uint)unaff_r5 & uVar12;
LAB_0c8b056c:
  if (uVar6 == 0) {
LAB_0c8b0682:
    piVar10 = (int *)((uint)piVar10 & uVar12);
    puVar14 = *(undefined4 **)(iVar7 + (int)piVar10 * 4);
    uVar6 = 0;
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c8b0692;
LAB_0c8b0588:
    piVar10 = (int *)*puVar14;
    *unaff_r8 = (int)piVar10;
    *puVar14 = unaff_r8;
  }
  else {
    if (unaff_r5 <= piVar10) {
      piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
    }
    puVar14 = *(undefined4 **)(iVar7 + (int)piVar10 * 4);
    if (puVar14 != (undefined4 *)0x0) goto LAB_0c8b0588;
LAB_0c8b0692:
    *unaff_r8 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *(undefined4 *)(*unaff_r4 + (int)piVar10 * 4) = 0x2013d280;
    if (*unaff_r8 != 0) {
      piVar16 = *(int **)(*unaff_r8 + 4);
      if (uVar6 == 0) {
        piVar16 = (int *)((uint)piVar16 & uVar12);
      }
      else if (unaff_r5 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5));
      }
      piVar10 = (int *)*unaff_r4;
      piVar10[(int)piVar16] = (int)unaff_r8;
    }
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  unaff_r8 = unaff_r6;
  piVar9 = piVar10;
  piVar16 = unaff_r9;
  unaff_r9 = unaff_r10;
joined_r0x0c8af3c8:
  if (unaff_r8 == (int *)0x0) {
    unaff_r6 = (int *)*unaff_r7;
    piVar10 = piVar9;
    unaff_r10 = unaff_r9;
  }
  else {
    unaff_r9 = unaff_r9 + 2;
    if (unaff_r7 + 0x1b != unaff_r9) goto LAB_0c8af340;
    unaff_r6 = (int *)*unaff_r7;
    do {
      piVar19 = (int *)*unaff_r8;
      FUN_0c688864(unaff_r8,0x10);
      unaff_r8 = piVar19;
      piVar10 = piVar9;
      unaff_r10 = unaff_r9;
    } while (piVar19 != (int *)0x0);
  }
  piVar19 = piVar16;
  unaff_r5 = piRam2013d270;
  unaff_r9 = piRam2013d274;
  if (piVar16 != unaff_r7 + 0x19) {
LAB_0c8af4fc:
    unaff_r7[4] = unaff_r6;
    unaff_r8 = piVar16;
    piVar16 = piVar16 + 2;
LAB_0c8af506:
    do {
      unaff_r9 = piVar16;
      piVar10 = (int *)unaff_r4[1];
      unaff_r5 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
      unaff_r10 = unaff_r9;
      if (piVar10 == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        uVar6 = (int)piVar10 - 1;
        if (((uint)piVar10 & uVar6) == 0) {
          piVar16 = (int *)((uint)unaff_r5 & uVar6);
        }
        else {
          piVar16 = unaff_r5;
          if (piVar10 <= unaff_r5) {
            piVar16 = (int *)((int)unaff_r5 - (int)piVar10 * ((uint)unaff_r5 / (uint)piVar10));
          }
        }
        iVar7 = (int)piVar16 << 2;
        piVar19 = *(int **)(*unaff_r4 + (int)piVar16 * 4);
        if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
          if (((uint)piVar10 & uVar6) == 0) {
            do {
              while (unaff_r5 != (int *)piVar19[1]) {
                if ((piVar16 != (int *)(uVar6 & (uint)piVar19[1])) ||
                   (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8af606;
              }
              if ((int *)(uint)*(ushort *)(piVar19 + 2) == unaff_r5) goto LAB_0c8af560;
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
          else {
            do {
              piVar13 = (int *)piVar19[1];
              if (unaff_r5 == piVar13) {
                if ((int *)(uint)*(ushort *)(piVar19 + 2) == unaff_r5) goto LAB_0c8af560;
              }
              else {
                if (piVar10 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar10 * ((uint)piVar13 / (uint)piVar10));
                }
                if (piVar16 != piVar13) break;
              }
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
        }
      }
LAB_0c8af606:
      unaff_r7[5] = piVar10;
      unaff_r8 = (int *)FUN_0c689664(0x10);
      piVar10 = (int *)unaff_r7[5];
      if (unaff_r8 + 2 != (int *)0x0) {
        iVar11 = unaff_r9[-1];
        unaff_r8[2] = unaff_r9[-2];
        unaff_r8[3] = iVar11;
      }
      fVar21 = (float)unaff_r4[4];
      fVar23 = (float)(unaff_r4[3] + 1);
      fVar22 = (float)piVar10 * fVar21;
      unaff_r8[1] = (int)unaff_r5;
      *unaff_r8 = 0;
      if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
        if (piVar10 == (int *)0x0) {
          piVar16 = (int *)0x1;
          goto LAB_0c8af7ea;
        }
        iVar11 = *unaff_r4;
LAB_0c8af658:
        puVar14 = *(undefined4 **)(iVar11 + iVar7);
        if (puVar14 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
        piVar10 = (int *)*puVar14;
        *unaff_r8 = (int)piVar10;
        *puVar14 = unaff_r8;
      }
      else {
        piVar16 = (int *)((int)piVar10 * 2);
        if (piVar10 < (int *)0x3) {
          piVar16 = (int *)((int)piVar16 + 1);
        }
        else if (((int)piVar10 - 1U & (uint)piVar10) != 0) {
          piVar16 = (int *)((int)piVar16 + 1);
        }
LAB_0c8af7ea:
        fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
        unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        if (unaff_r6 < piVar16) {
          unaff_r6 = piVar16;
        }
        if (unaff_r6 == (int *)0x1) {
          piVar10 = (int *)unaff_r4[1];
          if ((int *)0x1 < piVar10) {
            unaff_r6 = (int *)0x2;
            goto LAB_0c8afbb8;
          }
          puVar14 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *unaff_r4;
          *unaff_r4 = (int)puVar14;
          if (iVar7 != 0) {
            unaff_r6 = (int *)0x2;
            goto LAB_0c8af82e;
          }
          unaff_r6 = (int *)0x2;
          *puVar14 = 0;
          unaff_r4[1] = 2;
LAB_0c8af844:
          iVar7 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)unaff_r6 * 4 - iVar7 != 0);
          piVar10 = (int *)unaff_r4[2];
          if (piVar10 != (int *)0x0) {
            uVar6 = (int)unaff_r6 - 1;
            piVar16 = (int *)piVar10[1];
            if ((uVar6 & (uint)unaff_r6) != 0) {
              if (unaff_r6 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013d280;
              piVar19 = (int *)*piVar10;
joined_r0x0c8af87a:
              if (piVar19 != (int *)0x0) {
                do {
                  piVar13 = piVar19;
                  piVar19 = (int *)piVar13[1];
                  if (unaff_r6 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 -
                                     (int)unaff_r6 * ((uint)piVar19 / (uint)unaff_r6));
                  }
                  if (piVar19 != piVar16) {
                    if (*(int *)(*unaff_r4 + (int)piVar19 * 4) != 0) goto code_r0x0c8af890;
                    *(int **)(*unaff_r4 + (int)piVar19 * 4) = piVar10;
                  }
                  piVar16 = piVar19;
                  piVar19 = (int *)*piVar13;
                  piVar10 = piVar13;
                  if ((int *)*piVar13 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8af8ca;
            }
LAB_0c8afefa:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar6) * 4) = 0x2013d280;
            uVar12 = (uint)piVar16 & uVar6;
            piVar16 = (int *)*piVar10;
            while (piVar19 = piVar16, piVar19 != (int *)0x0) {
              uVar17 = piVar19[1] & uVar6;
              if (uVar17 != uVar12) {
                if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar17 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar19;
                  *piVar19 = **(int **)(*unaff_r4 + uVar17 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar19;
                  piVar19 = piVar10;
                  uVar17 = uVar12;
                }
              }
              uVar12 = uVar17;
              piVar10 = piVar19;
              piVar16 = (int *)*piVar19;
            }
          }
LAB_0c8af8ca:
          piVar10 = (int *)unaff_r4[1];
        }
        else {
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
            unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
          }
          piVar10 = (int *)unaff_r4[1];
          if (piVar10 < unaff_r6) {
            cVar20 = (int *)0x3fffffff < unaff_r6;
            if (!(bool)cVar20) {
              puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
              iVar7 = *unaff_r4;
              *unaff_r4 = (int)puVar14;
              if (iVar7 != 0) {
LAB_0c8af82e:
                FUN_0c688864(iVar7,unaff_r4[1] << 2);
                puVar14 = (undefined4 *)*unaff_r4;
              }
              unaff_r4[1] = (int)unaff_r6;
              *puVar14 = 0;
              if (unaff_r6 != (int *)0x1) goto LAB_0c8af844;
              piVar10 = (int *)unaff_r4[2];
              if (piVar10 != (int *)0x0) {
                uVar6 = 0;
                piVar16 = (int *)piVar10[1];
                goto LAB_0c8afefa;
              }
              goto LAB_0c8af8ca;
            }
            goto LAB_0c8b1392;
          }
LAB_0c8afbb8:
          if (unaff_r6 < piVar10) {
            fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar19 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
            piVar16 = unaff_r6;
            if ((piVar10 < (int *)0x3) || (((int)piVar10 - 1U & (uint)piVar10) != 0)) {
              unaff_r7[5] = piVar10;
              piVar19 = (int *)FUN_0c14b6ec();
              if (unaff_r6 < piVar19) {
                piVar10 = (int *)unaff_r7[5];
LAB_0c8afbf6:
                piVar16 = piVar19;
                if (piVar10 <= piVar19) goto LAB_0c8af8ca;
              }
              else {
LAB_0c8b010e:
                if (unaff_r6 == (int *)0x0) {
                  iVar7 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar7 == 0) {
                    unaff_r4[1] = 0;
                    iVar11 = 0;
                  }
                  else {
                    FUN_0c688864(iVar7,unaff_r4[1] << 2);
                    iVar11 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  piVar10 = (int *)0x0;
                  iVar7 = (int)unaff_r5 << 2;
                  goto LAB_0c8af658;
                }
              }
LAB_0c8afbfc:
              cVar20 = (int *)0x3fffffff < piVar16;
              if ((bool)cVar20) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar19) {
                piVar19 = (int *)(1 << (0x20U - LZCOUNT((int)piVar19 + -1) & 0xff));
                if (unaff_r6 < piVar19) goto LAB_0c8afbf6;
                goto LAB_0c8afbfc;
              }
              if (piVar19 <= unaff_r6) goto LAB_0c8b010e;
              piVar16 = (int *)0x1;
            }
            unaff_r7[5] = piVar16;
            puVar14 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
            iVar7 = *unaff_r4;
            uVar6 = unaff_r7[5];
            *unaff_r4 = (int)puVar14;
            if (iVar7 == 0) {
              unaff_r4[1] = uVar6;
            }
            else {
              iVar11 = unaff_r4[1];
              unaff_r7[5] = uVar6;
              FUN_0c688864(iVar7,iVar11 << 2);
              uVar6 = unaff_r7[5];
              puVar14 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar6;
            }
            *puVar14 = 0;
            if (uVar6 == 1) {
              piVar10 = (int *)unaff_r4[2];
              if (piVar10 != (int *)0x0) {
                uVar17 = 0;
                uVar12 = piVar10[1];
LAB_0c8b11ac:
                *(undefined4 *)(*unaff_r4 + (uVar12 & uVar17) * 4) = 0x2013d280;
                uVar6 = uVar12 & uVar17;
                piVar16 = (int *)*piVar10;
                while (piVar19 = piVar16, piVar19 != (int *)0x0) {
                  while (uVar12 = uVar17 & piVar19[1], uVar12 != uVar6) {
                    if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar12 * 4) = piVar10;
                      break;
                    }
                    *piVar10 = *piVar19;
                    *piVar19 = **(int **)(*unaff_r4 + uVar12 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar19;
                    piVar19 = (int *)*piVar10;
                    if (piVar19 == (int *)0x0) goto LAB_0c8af8ca;
                  }
                  uVar6 = uVar12;
                  piVar10 = piVar19;
                  piVar16 = (int *)*piVar19;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)piVar16 * 4 - iVar7 != 0);
              piVar10 = (int *)unaff_r4[2];
              if (piVar10 != (int *)0x0) {
                uVar17 = uVar6 - 1;
                uVar12 = piVar10[1];
                if ((uVar17 & uVar6) == 0) goto LAB_0c8b11ac;
                if (uVar6 <= uVar12) {
                  uVar12 = uVar12 - uVar6 * (uVar12 / uVar6);
                }
                *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d280;
                for (piVar16 = (int *)*piVar10; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
                  uVar17 = piVar16[1];
                  if (uVar6 <= uVar17) {
                    uVar17 = uVar17 - uVar6 * (uVar17 / uVar6);
                  }
                  if (uVar17 != uVar12) {
                    if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar17 * 4) = piVar10;
                    }
                    else {
                      *piVar10 = *piVar16;
                      *piVar16 = **(undefined4 **)(*unaff_r4 + uVar17 * 4);
                      **(int **)(*unaff_r4 + uVar17 * 4) = (int)piVar16;
                      piVar16 = piVar10;
                      uVar17 = uVar12;
                    }
                  }
                  piVar10 = piVar16;
                  uVar12 = uVar17;
                }
              }
            }
            goto LAB_0c8af8ca;
          }
        }
        iVar11 = *unaff_r4;
        if (((int)piVar10 - 1U & (uint)piVar10) == 0) {
          unaff_r5 = (int *)((uint)unaff_r5 & (int)piVar10 - 1U);
LAB_0c8afa78:
          iVar7 = (int)unaff_r5 << 2;
          goto LAB_0c8af658;
        }
        if (unaff_r5 < piVar10) goto LAB_0c8afa78;
        iVar7 = ((int)unaff_r5 - (int)piVar10 * ((uint)unaff_r5 / (uint)piVar10)) * 4;
        puVar14 = *(undefined4 **)(iVar11 + iVar7);
        if (puVar14 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
        iVar15 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *unaff_r8 = iVar15;
        *(undefined4 *)(iVar11 + iVar7) = 0x2013d280;
        if (*unaff_r8 != 0) {
          piVar16 = *(int **)(*unaff_r8 + 4);
          if (((uint)piVar10 & (int)piVar10 - 1U) == 0) {
            piVar16 = (int *)((uint)piVar16 & (int)piVar10 - 1U);
          }
          else if (piVar10 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar10 * ((uint)piVar16 / (uint)piVar10));
          }
          piVar10 = (int *)*unaff_r4;
          piVar10[(int)piVar16] = (int)unaff_r8;
        }
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      piVar16 = unaff_r9 + 2;
    } while (unaff_r9 != unaff_r7 + 0x19);
    goto LAB_0c8af56c;
  }
  goto joined_r0x0c8af574;
code_r0x0c8af750:
  *piVar13 = *piVar10;
  *piVar10 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar9 * 4) = piVar10;
  piVar19 = (int *)*piVar13;
  piVar10 = piVar13;
  goto joined_r0x0c8af740;
code_r0x0c8afd9e:
  *piVar16 = *piVar10;
  *piVar10 = **(int **)(*unaff_r4 + uVar12 * 4);
  **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar10;
  piVar19 = (int *)*piVar16;
  goto joined_r0x0c8afd86;
LAB_0c8af22a:
  unaff_r10 = piVar16 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r6 = (int *)*piVar16;
  if (unaff_r5 == (int *)0x0) {
    unaff_r9 = (int *)0x0;
  }
  else {
    uVar6 = (int)unaff_r5 - 1;
    piVar10 = (int *)((uint)unaff_r5 & uVar6);
    if (piVar10 == (int *)0x0) {
      piVar19 = (int *)((uint)unaff_r6 & uVar6);
    }
    else {
      piVar19 = unaff_r6;
      if (unaff_r5 <= unaff_r6) {
        piVar19 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
      }
    }
    unaff_r9 = (int *)((int)piVar19 << 2);
    puVar14 = *(undefined4 **)(*unaff_r4 + (int)piVar19 * 4);
    if ((puVar14 != (undefined4 *)0x0) && (piVar13 = (int *)*puVar14, piVar13 != (int *)0x0)) {
      if (piVar10 != (int *)0x0) {
        do {
          piVar10 = (int *)piVar13[1];
          if (unaff_r6 == piVar10) {
            piVar10 = (int *)piVar13[2];
            if (unaff_r6 == piVar10) goto LAB_0c8af2b4;
          }
          else {
            if (unaff_r5 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
            }
            if (piVar19 != piVar10) goto LAB_0c8af454;
          }
          piVar13 = (int *)*piVar13;
          if (piVar13 == (int *)0x0) goto LAB_0c8af454;
        } while( true );
      }
      do {
        if (unaff_r6 == (int *)piVar13[1]) {
          piVar10 = (int *)piVar13[2];
          if (unaff_r6 == piVar10) goto LAB_0c8af2b4;
          piVar13 = (int *)*piVar13;
        }
        else {
          piVar10 = (int *)((uint)piVar13[1] & uVar6);
          if (piVar19 != piVar10) break;
          piVar13 = (int *)*piVar13;
        }
        if (piVar13 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c8af454:
  unaff_r8 = (int *)FUN_0c689664(0x24);
  in_r3 = unaff_r8 + 2;
  unaff_r11 = unaff_r10;
  if (in_r3 != (int *)0x0) goto code_r0x0c8af462;
  goto LAB_0c8af492;
LAB_0c8af2b4:
  piVar16 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x4a) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8af462:
  iVar7 = piVar16[1];
  unaff_r8[2] = *piVar16;
  iVar11 = piVar16[2];
  unaff_r8[3] = iVar7;
  unaff_r8[4] = iVar11;
  if ((int)((uint)*(byte *)(piVar16 + 3) << 0x1f) < 0) {
    piVar10 = (int *)piVar16[4];
    unaff_r7[5] = piVar16[5];
    if (piVar10 < (int *)0xb) {
      *(char *)(unaff_r8 + 5) = (char)((int)piVar10 << 1);
      iVar7 = (int)unaff_r8 + 0x15;
    }
    else {
      cVar20 = (int *)0xffffffee < piVar10;
      unaff_r7[1] = in_r3;
      if ((int *)0xffffffef < piVar10) goto LAB_0c8b1392;
      unaff_r7[2] = piVar10;
      unaff_r7[4] = (uint)(piVar10 + 4) & 0xfffffff0;
      iVar7 = FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
      uVar6 = unaff_r7[4];
      in_r3 = (int *)unaff_r7[1];
      piVar10 = (int *)unaff_r7[2];
      in_r3[4] = (int)piVar10;
      in_r3[5] = iVar7;
      in_r3[3] = uVar6 | 1;
    }
    unaff_r7[4] = in_r3;
    func_0x0c4c7d80(iVar7,unaff_r7[5],(int)piVar10 + 1);
    in_r3 = (int *)unaff_r7[4];
  }
  else {
    iVar7 = piVar16[4];
    iVar11 = piVar16[5];
    unaff_r8[5] = piVar16[3];
    unaff_r8[6] = iVar7;
    unaff_r8[7] = iVar11;
  }
  goto code_r0x0c8af48c;
LAB_0c8af560:
  piVar16 = unaff_r9 + 2;
  if (unaff_r9 == unaff_r7 + 0x19) goto LAB_0c8af56c;
  goto LAB_0c8af506;
code_r0x0c8af890:
  *piVar10 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)piVar19 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar19 * 4) = piVar13;
  piVar19 = (int *)*piVar10;
  goto joined_r0x0c8af87a;
LAB_0c8b1418:
  FUN_0c688864(piVar16,0x24);
  piVar16 = piVar10;
  do {
    if (piVar16 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar7 != 0) {
        FUN_0c688864(iVar7,uVar6 << 2);
      }
      return;
    }
    piVar10 = (int *)*piVar16;
    if (-1 < (int)((uint)*(byte *)(piVar16 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
    FUN_0c688864(piVar16,0x24);
    piVar16 = piVar10;
  } while( true );
LAB_0c8af56c:
  unaff_r6 = (int *)unaff_r7[4];
  piVar16 = unaff_r8;
  piVar19 = unaff_r9 + 2;
  unaff_r5 = piRam2013d270;
  unaff_r9 = piRam2013d274;
joined_r0x0c8af574:
  piRam2013d270 = unaff_r5;
  piRam2013d274 = unaff_r9;
  if (iRam2013d26c << 0x1f < 0) {
    unaff_r4 = (int *)0x2013d26c;
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)unaff_r5 << 1);
      iVar7 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar20 = (int *)0xffffffee < unaff_r5;
      unaff_r8 = piVar16;
      if ((int *)0xffffffef < unaff_r5) goto LAB_0c8b1392;
      iVar7 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x2e] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2f] = unaff_r5;
      unaff_r7[0x30] = iVar7;
    }
    func_0x0c4c7d80(iVar7,unaff_r9,(int)unaff_r5 + 1);
  }
  else {
    *unaff_r6 = iRam2013d26c;
    unaff_r6[1] = (int)unaff_r5;
    unaff_r6[2] = (int)unaff_r9;
    unaff_r9 = piVar19;
  }
  unaff_r4 = (int *)0x2013d26c;
  uVar8 = FUN_0c8cb898();
  FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar8);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  piVar19 = piRam2013d274;
  piVar16 = piRam2013d270;
  piVar10 = (int *)(iRam2013d26c << 0x1f);
  if ((int)piVar10 < 0) {
    if (piRam2013d270 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
      iVar7 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar20 = (int *)0xffffffee < piRam2013d270;
      unaff_r5 = piRam2013d270;
      unaff_r8 = piRam2013d274;
      if ((int *)0xffffffef < piRam2013d270) {
LAB_0c8b1392:
        uVar12 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar16 = piRam0000001b;
        uVar6 = uRam00000017;
        iVar7 = iRam00000013;
        if (cVar20 == '\0') {
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          if (iStack_18 != 0) {
            uVar12 = piVar16[1];
            if ((uVar6 & uVar6 - 1) == 0) {
              uVar12 = uVar12 & uVar6 - 1;
            }
            else if (uVar6 <= uVar12) {
              uVar12 = uVar12 - uVar6 * (uVar12 / uVar6);
            }
            *(int ***)(iVar7 + uVar12 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar12 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar12 = uVar12 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar12) {
                uVar12 = uVar12 - uRam00000017 * (uVar12 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar12 * 4) = 0x1b;
            }
          }
          piStack_10 = unaff_r4;
          piStack_c = unaff_r5;
          if (piVar16 == (int *)0x0) goto LAB_0c8b1448;
          piVar10 = (int *)*piVar16;
          if ((int)((uint)*(byte *)(piVar16 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
          goto LAB_0c8b1418;
        }
LAB_0c8b129c:
        uVar17 = piVar10[1];
LAB_0c8b129e:
        *(undefined4 *)(*unaff_r4 + (uVar17 & uVar12) * 4) = 0x2013d280;
        uVar6 = uVar17 & uVar12;
        piVar16 = (int *)*piVar10;
        while (piVar19 = piVar16, piVar19 != (int *)0x0) {
          uVar17 = piVar19[1] & uVar12;
          if (uVar17 != uVar6) {
            if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar17 * 4) = piVar10;
            }
            else {
              *piVar10 = *piVar19;
              *piVar19 = **(int **)(*unaff_r4 + uVar17 * 4);
              **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar19;
              piVar19 = piVar10;
              uVar17 = uVar6;
            }
          }
          uVar6 = uVar17;
          piVar10 = piVar19;
          piVar16 = (int *)*piVar19;
        }
        goto LAB_0c8b055c;
      }
      piVar10 = piRam2013d270 + 4;
      iVar7 = FUN_0c689664((uint)piVar10 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)piVar10 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar16;
      unaff_r7[0x30] = iVar7;
    }
    func_0x0c4c7d80(iVar7,piVar19,(int)piVar16 + 1);
  }
  else {
    *unaff_r6 = iRam2013d26c;
    unaff_r6[1] = (int)piVar16;
    unaff_r6[2] = (int)piVar19;
  }
  uVar8 = FUN_0c8cb898();
  FUN_0c8ae090(unaff_r6,0x2013d28c,uVar8);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  return;
}


