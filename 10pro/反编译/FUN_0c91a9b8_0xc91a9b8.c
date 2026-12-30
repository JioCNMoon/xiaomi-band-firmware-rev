// FUN_0c91a9b8 @ 0xc91a9b8  (thumb)

/* WARNING: Instruction at (ram,0x0c91acd4) overlaps instruction at (ram,0x0c91acd2)
    */

void FUN_0c91a9b8(void)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *in_r3;
  uint uVar19;
  int *piVar20;
  int *unaff_r4;
  int iVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 unaff_r10;
  int *unaff_r11;
  int *in_r12;
  int *piVar24;
  bool bVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c91a9b8:
  iVar9 = *unaff_r4;
  *unaff_r4 = (int)in_r3;
  if (iVar9 == 0) {
    piVar23 = (int *)0x2;
    *in_r3 = 0;
    unaff_r4[1] = 2;
    goto LAB_0c91a44a;
  }
  piVar23 = (int *)0x2;
LAB_0c91a434:
  FUN_0c688864(iVar9,unaff_r4[1] << 2);
  puVar17 = (undefined4 *)*unaff_r4;
LAB_0c91a43e:
  unaff_r4[1] = (int)piVar23;
  *puVar17 = unaff_r10;
  if (piVar23 == (int *)0x1) {
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c91a4c8;
    in_r12 = (int *)0x0;
    piVar22 = (int *)piVar13[1];
  }
  else {
LAB_0c91a44a:
    iVar9 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar9) = unaff_r10;
      iVar9 = iVar9 + 4;
    } while ((int)piVar23 * 4 - iVar9 != 0);
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c91a4c8;
    in_r12 = (int *)((int)piVar23 + -1);
    piVar22 = (int *)piVar13[1];
    if (((uint)piVar23 & (uint)in_r12) != 0) {
      if (piVar23 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013d6c8;
      piVar8 = (int *)*piVar13;
      in_r12 = piVar22;
joined_r0x0c91a482:
      piVar22 = in_r12;
      if (piVar8 != (int *)0x0) {
        do {
          piVar14 = piVar8;
          in_r12 = (int *)piVar14[1];
          if (piVar23 <= in_r12) {
            in_r12 = (int *)((int)in_r12 - (int)piVar23 * ((uint)in_r12 / (uint)piVar23));
          }
          if (in_r12 != piVar22) {
            if (*(int *)(*unaff_r4 + (int)in_r12 * 4) != 0) goto code_r0x0c91a492;
            *(int **)(*unaff_r4 + (int)in_r12 * 4) = piVar13;
          }
          piVar8 = (int *)*piVar14;
          piVar13 = piVar14;
          piVar22 = in_r12;
          if ((int *)*piVar14 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c91a4c8;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)piVar22 & (uint)in_r12) * 4) = 0x2013d6c8;
  uVar18 = (uint)piVar22 & (uint)in_r12;
  piVar23 = (int *)*piVar13;
  while (piVar22 = piVar23, piVar22 != (int *)0x0) {
    uVar19 = piVar22[1] & (uint)in_r12;
    if (uVar19 != uVar18) {
      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar22;
        *piVar22 = **(int **)(*unaff_r4 + uVar19 * 4);
        **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar22;
        piVar22 = piVar13;
        uVar19 = uVar18;
      }
    }
    uVar18 = uVar19;
    piVar13 = piVar22;
    piVar23 = (int *)*piVar22;
  }
LAB_0c91a4c8:
  piVar13 = (int *)unaff_r4[1];
LAB_0c91a4ca:
  piVar8 = (int *)((int)piVar13 + -1);
  uVar18 = (uint)piVar13 & (uint)piVar8;
  piVar22 = (int *)unaff_r8[1];
  iVar9 = *unaff_r4;
  unaff_r7[9] = uVar18;
LAB_0c91a4d8:
  if (uVar18 == 0) goto LAB_0c91a552;
  if (piVar13 <= piVar22) {
    piVar22 = (int *)((int)piVar22 - (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
  }
  piVar23 = *(int **)(iVar9 + (int)piVar22 * 4);
  do {
    if (piVar23 == (int *)0x0) {
      *unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013d6c8;
      if (*unaff_r8 != 0) {
        piVar23 = *(int **)(*unaff_r8 + 4);
        if (unaff_r7[9] == 0) {
          piVar23 = (int *)((uint)piVar23 & (uint)piVar8);
        }
        else if (piVar13 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
        }
        *(int **)(*unaff_r4 + (int)piVar23 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar23;
      *piVar23 = (int)unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    unaff_r8 = unaff_r11;
    if (unaff_r11 != (int *)0x0) goto LAB_0c91953a;
LAB_0c91a508:
    piVar22 = unaff_r7 + 100;
    piVar13 = (int *)unaff_r7[4];
    if ((int *)unaff_r7[8] != piVar22) goto LAB_0c9196f4;
LAB_0c919592:
    bVar1 = *(byte *)(unaff_r7 + 0x60);
joined_r0x0c919598:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
      piVar22 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
      if ((int)piVar22 < 0) goto LAB_0c9195b6;
LAB_0c91978e:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c919798;
LAB_0c9195d0:
      FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
      piVar23 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
      if ((int)piVar23 < 0) goto LAB_0c9195ea;
LAB_0c9197a2:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c9197ac;
LAB_0c919604:
      FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
      bVar1 = *(byte *)(unaff_r7 + 0x3d);
    }
    else {
      piVar22 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
      if (-1 < (int)piVar22) goto LAB_0c91978e;
LAB_0c9195b6:
      FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9195d0;
LAB_0c919798:
      piVar23 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
      if (-1 < (int)piVar23) goto LAB_0c9197a2;
LAB_0c9195ea:
      FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c919604;
LAB_0c9197ac:
      bVar1 = *(byte *)(unaff_r7 + 0x3d);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
    }
    FUN_0c688864(unaff_r7[5],0x10);
    FUN_0c688864(piVar13,0x10);
    unaff_r4 = (int *)0x2013d698;
    FUN_0c688864(unaff_r7[6],0x10);
    FUN_0c688864(unaff_r7[3],0x10);
    unaff_r8 = piRam2013d6a0;
    piVar8 = piRam2013d69c;
    piVar14 = (int *)(uRam2013d698 & 0xff);
    if (-1 < (int)piVar14 << 0x1f) {
      puVar15 = (uint *)unaff_r7[7];
      *puVar15 = uRam2013d698;
      puVar15[1] = (uint)piVar8;
      puVar15[2] = (uint)unaff_r8;
      unaff_r8 = piVar13;
LAB_0c9197ea:
      uVar7 = FUN_0c8cb898();
      FUN_0c917848(unaff_r7[7],0x2013d6c0,uVar7);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
      }
      piVar23 = piRam2013d6a0;
      piVar13 = piRam2013d69c;
      piVar14 = (int *)(uRam2013d698 & 0xff);
      piVar22 = (int *)((int)piVar14 << 0x1f);
      if (-1 < (int)piVar22) {
        puVar15 = (uint *)unaff_r7[7];
        *puVar15 = uRam2013d698;
        puVar15[1] = (uint)piVar13;
        puVar15[2] = (uint)piVar23;
        goto LAB_0c919814;
      }
      if (piRam2013d69c < (int *)0xb) {
        *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
        iVar9 = (int)unaff_r7 + 0xe9;
      }
      else {
        cVar26 = SCARRY4((int)piRam2013d69c,0x11);
        if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
        piVar22 = piRam2013d69c + 4;
        iVar9 = FUN_0c689664((uint)piVar22 & 0xfffffff0);
        unaff_r7[0x3a] = (uint)piVar22 & 0xfffffff0 | 1;
        unaff_r7[0x3b] = piVar13;
        unaff_r7[0x3c] = iVar9;
      }
      func_0x0ca00680(iVar9,piVar23,(int)piVar13 + 1);
LAB_0c919814:
      uVar7 = FUN_0c8cb898();
      FUN_0c91840c(unaff_r7[7],0x2013d6ac,uVar7);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
      }
      uRam2013d6a8 = 0x2cca76b4;
      uRam2013d6a4 = 0x2cca76fc;
      return;
    }
    if (piRam2013d69c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
      iVar9 = (int)unaff_r7 + 0xe9;
LAB_0c91aa94:
      func_0x0ca00680(iVar9,unaff_r8,(int)piVar8 + 1);
      goto LAB_0c9197ea;
    }
    cVar26 = SCARRY4((int)piRam2013d69c,0x11);
    piVar13 = piRam2013d69c;
    if (piRam2013d69c < (int *)0xfffffff0) {
      piVar23 = piRam2013d69c + 4;
      iVar9 = FUN_0c689664((uint)piVar23 & 0xfffffff0);
      unaff_r7[0x3a] = (uint)piVar23 & 0xfffffff0 | 1;
      unaff_r7[0x3b] = piVar8;
      unaff_r7[0x3c] = iVar9;
      goto LAB_0c91aa94;
    }
LAB_0c91ad3a:
    uVar30 = heapcheck();
    iStack_18 = iRam0000001f;
    piVar8 = piRam0000001b;
    uVar18 = uRam00000017;
    iVar9 = iRam00000013;
    if (cVar26 == '\0') {
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      if (iStack_18 != 0) {
        uVar19 = piVar8[1];
        if ((uVar18 & uVar18 - 1) == 0) {
          uVar19 = uVar19 & uVar18 - 1;
        }
        else if (uVar18 <= uVar19) {
          uVar19 = uVar19 - uVar18 * (uVar19 / uVar18);
        }
        *(int ***)(iVar9 + uVar19 * 4) = &piStack_1c;
        if (iRam0000001f != 0) {
          uVar19 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar19 = uVar19 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar19) {
            uVar19 = uVar19 - uRam00000017 * (uVar19 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar19 * 4) = 0x1b;
        }
      }
      piStack_10 = unaff_r4;
      piStack_c = piVar13;
      if (piVar8 == (int *)0x0) goto LAB_0c91adec;
      piVar23 = (int *)*piVar8;
      if ((int)((uint)*(byte *)(piVar8 + 5) << 0x1f) < 0) goto LAB_0c91add4;
      goto LAB_0c91adbc;
    }
LAB_0c91acd2:
    uVar2 = CONCAT44(piVar23,piVar14);
    piVar8 = (int *)((ulonglong)uVar30 >> 0x20);
    piVar13 = in_r12;
    if (*(int *)(*unaff_r11 + (int)piVar14 * 4) == 0) {
      *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar8;
    }
    else {
      *piVar8 = *piVar23;
      *piVar23 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar23;
      uVar2 = uVar30;
    }
LAB_0c91acf6:
    piVar23 = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
    uVar30 = uVar2;
joined_r0x0c91acfa:
    in_r12 = piVar13;
    if (piVar23 != (int *)0x0) goto LAB_0c91acfe;
LAB_0c91a3a2:
    unaff_r4 = (int *)unaff_r11[1];
LAB_0c91a3a6:
    piVar23 = (int *)unaff_r9[1];
    iVar9 = *unaff_r11;
    piVar22 = (int *)((uint)((int)unaff_r4 + -1) & (uint)unaff_r4);
    piVar8 = (int *)((int)unaff_r4 + -1);
LAB_0c91a3b6:
    if (piVar22 == (int *)0x0) goto LAB_0c91a668;
    if (unaff_r4 <= piVar23) {
      piVar23 = (int *)((int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
    }
    puVar17 = *(undefined4 **)(iVar9 + (int)piVar23 * 4);
    piVar12 = piVar22;
joined_r0x0c91a3ce:
    if (puVar17 == (undefined4 *)0x0) {
      *unaff_r9 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d6b4;
      if (*unaff_r9 != 0) {
        piVar23 = *(int **)(*unaff_r9 + 4);
        if (piVar12 == (int *)0x0) {
          piVar23 = (int *)((uint)piVar23 & (uint)piVar8);
        }
        else if (unaff_r4 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
        }
        piVar12 = (int *)*unaff_r11;
        piVar12[(int)piVar23] = (int)unaff_r9;
      }
    }
    else {
      piVar12 = (int *)*puVar17;
      *unaff_r9 = (int)piVar12;
      *puVar17 = unaff_r9;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    piVar14 = unaff_r8;
LAB_0c9190fa:
    unaff_r9 = piVar13;
    if (unaff_r9 != (int *)0x0) {
      unaff_r8 = piVar14 + 7;
      if (unaff_r8 != unaff_r7 + 0x41) {
        piVar10 = unaff_r9 + 2;
        unaff_r9[2] = *piVar14;
        unaff_r9[3] = piVar14[1];
        unaff_r9[4] = piVar14[2];
        unaff_r7[9] = unaff_r8;
        FUN_0c15daf8(unaff_r9 + 5,piVar14 + 3);
        piVar23 = (int *)*piVar10;
        *(char *)(unaff_r9 + 8) = (char)piVar14[6];
        piVar13 = (int *)*unaff_r9;
        unaff_r9[1] = (int)piVar23;
        unaff_r4 = (int *)unaff_r11[1];
        if (unaff_r4 != (int *)0x0) {
          in_r12 = (int *)((int)unaff_r4 + -1);
          piVar22 = (int *)((uint)unaff_r4 & (uint)in_r12);
          if (piVar22 == (int *)0x0) {
            unaff_r7[8] = (int *)((uint)piVar23 & (uint)in_r12);
            piVar8 = (int *)((uint)piVar23 & (uint)in_r12);
LAB_0c9190ac:
            iVar9 = *unaff_r11;
            puVar17 = *(undefined4 **)(iVar9 + (int)piVar8 * 4);
          }
          else {
            if (piVar23 < unaff_r4) {
              unaff_r7[8] = piVar23;
              piVar8 = piVar23;
              goto LAB_0c9190ac;
            }
            iVar21 = (int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4);
            iVar9 = *unaff_r11;
            unaff_r7[8] = iVar21;
            puVar17 = *(undefined4 **)(iVar9 + iVar21 * 4);
          }
          piVar8 = in_r12;
          if ((puVar17 != (undefined4 *)0x0) && (piVar20 = (int *)*puVar17, piVar20 != (int *)0x0))
          {
            piVar24 = (int *)unaff_r7[8];
            piVar14 = unaff_r8;
            if (piVar22 != (int *)0x0) {
              unaff_r7[8] = piVar22;
LAB_0c9190ec:
              piVar22 = (int *)piVar20[1];
              if (piVar23 != piVar22) {
                if (unaff_r4 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4))
                  ;
                }
                if (piVar24 == piVar22) goto LAB_0c9190e4;
                goto LAB_0c91a594;
              }
              piVar12 = (int *)*piVar10;
              if (piVar12 != (int *)piVar20[2]) goto LAB_0c9190e4;
              goto LAB_0c9190fa;
            }
            do {
              if (piVar23 == (int *)piVar20[1]) {
                piVar12 = (int *)piVar20[2];
                if (piVar12 == (int *)*piVar10) goto LAB_0c9190fa;
                piVar20 = (int *)*piVar20;
              }
              else {
                if (piVar24 != (int *)((uint)in_r12 & (uint)piVar20[1])) goto LAB_0c91a596;
                piVar20 = (int *)*piVar20;
              }
              if (piVar20 == (int *)0x0) goto LAB_0c91a596;
            } while( true );
          }
          fVar27 = (float)unaff_r11[4];
          fVar29 = (float)(unaff_r11[3] + 1);
          if (-1 < (int)((uint)((float)unaff_r4 * fVar27 < fVar29) << 0x1f)) goto LAB_0c91a3b6;
          goto LAB_0c91a5c0;
        }
        fVar27 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (piVar23 < (int *)0x2) {
          puVar17 = (undefined4 *)FUN_0c689664(8);
          iVar9 = *unaff_r11;
          *unaff_r11 = (int)puVar17;
          if (iVar9 == 0) {
            piVar23 = (int *)0x2;
            *puVar17 = 0;
            unaff_r11[1] = 2;
            goto LAB_0c91a316;
          }
          piVar23 = (int *)0x2;
          goto LAB_0c91a2fa;
        }
        if (piVar23 == (int *)0x0) {
          piVar23 = (int *)0x1;
        }
        piVar14 = (int *)((int)piVar23 + -1);
        uVar18 = (uint)piVar14 & (uint)piVar23;
        piVar22 = piVar12;
        goto joined_r0x0c91a2dc;
      }
      bVar1 = *(byte *)(unaff_r9 + 5);
      piVar23 = (int *)*unaff_r9;
      while( true ) {
        piVar13 = piVar23;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
          FUN_0c688864(unaff_r9,0x24);
        }
        else {
          FUN_0c688864(unaff_r9,0x24);
        }
        if (piVar13 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar13 + 5);
        piVar23 = (int *)*piVar13;
        unaff_r9 = piVar13;
      }
    }
    piVar22 = (int *)unaff_r7[9];
    unaff_r7[7] = unaff_r7 + 0x3a;
    if (piVar22 == unaff_r7 + 0x3a) {
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x36) << 0x1f)) goto LAB_0c919242;
LAB_0c91915a:
      FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f)) goto LAB_0c91924a;
LAB_0c919172:
      FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
      bVar1 = *(byte *)(unaff_r7 + 0x28);
    }
    else {
      unaff_r8 = (int *)(unaff_r7[9] + 0x1c);
      do {
        while( true ) {
          unaff_r4 = (int *)unaff_r11[1];
          piVar13 = (int *)unaff_r8[-7];
          if (unaff_r4 != (int *)0x0) break;
          unaff_r9 = (int *)0x0;
LAB_0c91964e:
          piVar23 = (int *)FUN_0c689664(0x24);
          piVar14 = piVar23 + 2;
          if (piVar14 != (int *)0x0) {
            iVar9 = unaff_r8[-5];
            piVar23[2] = unaff_r8[-7];
            piVar23[4] = iVar9;
            bVar1 = *(byte *)(unaff_r8 + -4);
            piVar23[3] = unaff_r8[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              piVar22 = (int *)unaff_r8[-3];
              unaff_r7[9] = unaff_r8[-2];
              if (piVar22 < (int *)0xb) {
                *(char *)(piVar23 + 5) = (char)((int)piVar22 << 1);
                iVar9 = (int)piVar23 + 0x15;
              }
              else {
                cVar26 = SCARRY4((int)piVar22,0x11);
                unaff_r7[6] = piVar14;
                if ((int *)0xffffffef < piVar22) goto LAB_0c91ad3a;
                unaff_r7[7] = piVar22;
                unaff_r7[8] = (uint)(piVar22 + 4) & 0xfffffff0;
                iVar9 = FUN_0c689664((uint)(piVar22 + 4) & 0xfffffff0);
                uVar18 = unaff_r7[8];
                piVar14 = (int *)unaff_r7[6];
                piVar22 = (int *)unaff_r7[7];
                piVar14[4] = (int)piVar22;
                piVar14[5] = iVar9;
                piVar14[3] = uVar18 | 1;
              }
              unaff_r7[8] = piVar14;
              func_0x0ca00680(iVar9,unaff_r7[9],(int)piVar22 + 1);
              piVar14 = (int *)unaff_r7[8];
            }
            else {
              in_r12 = piVar23 + 5;
              iVar9 = unaff_r8[-3];
              iVar21 = unaff_r8[-2];
              *in_r12 = unaff_r8[-4];
              piVar23[6] = iVar9;
              piVar23[7] = iVar21;
            }
            piVar22 = (int *)(uint)*(byte *)(unaff_r8 + -1);
            *(byte *)(piVar14 + 6) = *(byte *)(unaff_r8 + -1);
          }
          fVar27 = (float)unaff_r11[4];
          fVar29 = (float)(unaff_r11[3] + 1);
          fVar28 = (float)unaff_r4 * fVar27;
          piVar23[1] = (int)piVar13;
          *piVar23 = 0;
          if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
            if (unaff_r4 == (int *)0x0) {
              piVar8 = (int *)0x1;
              goto LAB_0c919a7e;
            }
            iVar9 = *unaff_r11;
LAB_0c9196c6:
            puVar17 = *(undefined4 **)(iVar9 + (int)unaff_r9);
            if (puVar17 == (undefined4 *)0x0) goto LAB_0c919b9e;
LAB_0c9196d0:
            piVar22 = (int *)*puVar17;
            *piVar23 = (int)piVar22;
            *puVar17 = piVar23;
          }
          else {
            piVar8 = (int *)((int)unaff_r4 * 2);
            if (unaff_r4 < (int *)0x3) {
              piVar8 = (int *)((int)piVar8 + 1);
            }
            else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
              piVar8 = (int *)((int)piVar8 + 1);
            }
LAB_0c919a7e:
            fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
            unaff_r9 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (unaff_r9 < piVar8) {
              unaff_r9 = piVar8;
            }
            if (unaff_r9 == (int *)0x1) {
              unaff_r4 = (int *)unaff_r11[1];
              if ((int *)0x1 < unaff_r4) {
                unaff_r9 = (int *)0x2;
                goto LAB_0c919d1a;
              }
              puVar17 = (undefined4 *)FUN_0c689664(8);
              iVar9 = *unaff_r11;
              *unaff_r11 = (int)puVar17;
              if (iVar9 != 0) {
                unaff_r9 = (int *)0x2;
                goto LAB_0c919acc;
              }
              *puVar17 = 0;
              unaff_r9 = (int *)0x2;
              unaff_r11[1] = 2;
LAB_0c919aea:
              iVar9 = 4;
              do {
                piVar22 = (int *)*unaff_r11;
                *(undefined4 *)((int)piVar22 + iVar9) = 0;
                iVar9 = iVar9 + 4;
              } while ((int)unaff_r9 * 4 != iVar9);
              piVar8 = (int *)unaff_r11[2];
              if (piVar8 != (int *)0x0) {
                piVar22 = (int *)((int)unaff_r9 + -1);
                piVar14 = (int *)piVar8[1];
                if (((uint)unaff_r9 & (uint)piVar22) == 0) goto LAB_0c919f28;
                if (unaff_r9 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9))
                  ;
                }
                piVar22 = (int *)0x2013d6b4;
                *(undefined4 *)(*unaff_r11 + (int)piVar14 * 4) = 0x2013d6b4;
                piVar12 = (int *)*piVar8;
joined_r0x0c919b28:
                in_r12 = piVar13;
                if (piVar12 != (int *)0x0) {
                  do {
                    piVar10 = (int *)piVar12[1];
                    if (unaff_r9 <= piVar10) {
                      piVar22 = (int *)((uint)piVar10 / (uint)unaff_r9);
                      piVar10 = (int *)((int)piVar10 - (int)unaff_r9 * (int)piVar22);
                    }
                    if (piVar14 != piVar10) {
                      piVar22 = (int *)*unaff_r11;
                      if (piVar22[(int)piVar10] != 0) goto code_r0x0c919b3a;
                      piVar22[(int)piVar10] = (int)piVar8;
                    }
                    piVar20 = (int *)*piVar12;
                    piVar14 = piVar10;
                    piVar8 = piVar12;
                    piVar12 = piVar20;
                    if (piVar20 == (int *)0x0) break;
                  } while( true );
                }
              }
LAB_0c919b76:
              unaff_r4 = (int *)unaff_r11[1];
            }
            else {
              piVar14 = (int *)((int)unaff_r9 + -1);
              if (((uint)piVar14 & (uint)unaff_r9) != 0) {
                unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
              }
              unaff_r4 = (int *)unaff_r11[1];
              if (unaff_r4 < unaff_r9) {
                cVar26 = SBORROW4((int)unaff_r9,0x40000000);
                if (unaff_r9 < (int *)0x40000000) {
                  puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
                  iVar9 = *unaff_r11;
                  *unaff_r11 = (int)puVar17;
                  if (iVar9 != 0) {
LAB_0c919acc:
                    FUN_0c688864(iVar9,unaff_r11[1] << 2);
                    puVar17 = (undefined4 *)*unaff_r11;
                  }
                  piVar22 = (int *)0x0;
                  unaff_r11[1] = (int)unaff_r9;
                  *puVar17 = 0;
                  if (unaff_r9 != (int *)0x1) goto LAB_0c919aea;
                  piVar8 = (int *)unaff_r11[2];
                  if (piVar8 != (int *)0x0) {
                    piVar22 = (int *)0x0;
                    piVar14 = (int *)piVar8[1];
LAB_0c919f28:
                    *(undefined4 *)(*unaff_r11 + ((uint)piVar14 & (uint)piVar22) * 4) = 0x2013d6b4;
                    in_r12 = (int *)*piVar8;
                    uVar18 = (uint)piVar14 & (uint)piVar22;
                    piVar14 = in_r12;
                    while (piVar12 = piVar14, piVar12 != (int *)0x0) {
                      uVar19 = piVar12[1] & (uint)piVar22;
                      if (uVar19 != uVar18) {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[uVar19] == 0) {
                          in_r12[uVar19] = (int)piVar8;
                        }
                        else {
                          *piVar8 = *piVar12;
                          in_r12 = *(int **)(*unaff_r11 + uVar19 * 4);
                          *piVar12 = *in_r12;
                          **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar12;
                          uVar19 = uVar18;
                          piVar12 = piVar8;
                        }
                      }
                      uVar18 = uVar19;
                      piVar8 = piVar12;
                      piVar14 = (int *)*piVar12;
                    }
                  }
                  goto LAB_0c919b76;
                }
                goto LAB_0c91ad3a;
              }
LAB_0c919d1a:
              if (unaff_r9 < unaff_r4) {
                fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0)
                ;
                piVar8 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                piVar14 = unaff_r9;
                if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
                  piVar8 = (int *)FUN_0c14b6ec();
                  if (unaff_r9 < piVar8) {
LAB_0c919e52:
                    piVar14 = piVar8;
                    if (unaff_r4 <= piVar8) goto LAB_0c919b76;
                  }
                  else {
LAB_0c91a0a2:
                    if (unaff_r9 == (int *)0x0) {
                      iVar9 = *unaff_r11;
                      *unaff_r11 = 0;
                      if (iVar9 == 0) {
                        unaff_r11[1] = 0;
                        iVar9 = 0;
                      }
                      else {
                        FUN_0c688864(iVar9,unaff_r11[1] << 2);
                        iVar9 = *unaff_r11;
                        unaff_r11[1] = 0;
                      }
                      unaff_r4 = (int *)0x0;
                      unaff_r9 = (int *)((int)piVar13 << 2);
                      goto LAB_0c9196c6;
                    }
                  }
LAB_0c919d62:
                  cVar26 = SBORROW4((int)piVar14,0x40000000);
                  if ((int *)0x3fffffff < piVar14) goto LAB_0c91ad3a;
                }
                else {
                  if ((int *)0x1 < piVar8) {
                    piVar22 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                    piVar8 = (int *)(1 << ((uint)piVar22 & 0xff));
                    if (unaff_r9 < piVar8) goto LAB_0c919e52;
                    goto LAB_0c919d62;
                  }
                  if (piVar8 <= unaff_r9) goto LAB_0c91a0a2;
                  piVar14 = (int *)0x1;
                }
                unaff_r7[9] = piVar14;
                puVar17 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
                iVar9 = *unaff_r11;
                piVar8 = (int *)unaff_r7[9];
                *unaff_r11 = (int)puVar17;
                if (iVar9 == 0) {
                  unaff_r11[1] = (int)piVar8;
                }
                else {
                  iVar21 = unaff_r11[1];
                  unaff_r7[9] = piVar8;
                  FUN_0c688864(iVar9,iVar21 << 2);
                  piVar8 = (int *)unaff_r7[9];
                  puVar17 = (undefined4 *)*unaff_r11;
                  unaff_r11[1] = (int)piVar8;
                }
                piVar22 = (int *)0x0;
                *puVar17 = 0;
                if (piVar8 == (int *)0x1) {
                  piVar14 = (int *)unaff_r11[2];
                  if (piVar14 != (int *)0x0) {
                    piVar12 = (int *)piVar14[1];
LAB_0c91ab6c:
                    *(undefined4 *)(*unaff_r11 + ((uint)piVar12 & (uint)piVar22) * 4) = 0x2013d6b4;
                    in_r12 = (int *)*piVar14;
                    uVar18 = (uint)piVar12 & (uint)piVar22;
                    piVar8 = in_r12;
                    while (piVar12 = piVar8, piVar12 != (int *)0x0) {
                      uVar19 = piVar12[1] & (uint)piVar22;
                      if (uVar19 != uVar18) {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[uVar19] == 0) {
                          in_r12[uVar19] = (int)piVar14;
                        }
                        else {
                          *piVar14 = *piVar12;
                          in_r12 = *(int **)(*unaff_r11 + uVar19 * 4);
                          *piVar12 = *in_r12;
                          **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar12;
                          piVar12 = piVar14;
                          uVar19 = uVar18;
                        }
                      }
                      uVar18 = uVar19;
                      piVar14 = piVar12;
                      piVar8 = (int *)*piVar12;
                    }
                  }
                }
                else {
                  iVar9 = 4;
                  do {
                    *(undefined4 *)(*unaff_r11 + iVar9) = 0;
                    iVar9 = iVar9 + 4;
                  } while (iVar9 != (int)piVar14 * 4);
                  piVar14 = (int *)unaff_r11[2];
                  if (piVar14 != (int *)0x0) {
                    piVar22 = (int *)((int)piVar8 + -1);
                    piVar12 = (int *)piVar14[1];
                    if (((uint)piVar22 & (uint)piVar8) == 0) goto LAB_0c91ab6c;
                    if (piVar8 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 - (int)piVar8 * ((uint)piVar12 / (uint)piVar8))
                      ;
                    }
                    piVar22 = (int *)*unaff_r11;
                    piVar22[(int)piVar12] = 0x2013d6b4;
                    piVar10 = (int *)*piVar14;
                    in_r12 = piVar10;
                    if (piVar10 == (int *)0x0) goto LAB_0c919b76;
                    do {
                      piVar22 = (int *)piVar10[1];
                      if (piVar8 <= piVar22) {
                        in_r12 = (int *)((uint)piVar22 / (uint)piVar8);
                        piVar22 = (int *)((int)piVar22 - (int)piVar8 * (int)in_r12);
                      }
                      if (piVar22 == piVar12) {
LAB_0c919e3c:
                        piVar20 = (int *)*piVar10;
                        piVar14 = piVar10;
                        piVar12 = piVar22;
                      }
                      else {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[(int)piVar22] == 0) {
                          in_r12[(int)piVar22] = (int)piVar14;
                          goto LAB_0c919e3c;
                        }
                        *piVar14 = *piVar10;
                        in_r12 = *(int **)(*unaff_r11 + (int)piVar22 * 4);
                        *piVar10 = *in_r12;
                        piVar22 = *(int **)(*unaff_r11 + (int)piVar22 * 4);
                        *piVar22 = (int)piVar10;
                        piVar20 = (int *)*piVar14;
                      }
                      piVar10 = piVar20;
                    } while (piVar10 != (int *)0x0);
                  }
                }
                goto LAB_0c919b76;
              }
            }
            iVar9 = *unaff_r11;
            if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
              piVar13 = (int *)((uint)piVar13 & (int)unaff_r4 - 1U);
LAB_0c919bce:
              unaff_r9 = (int *)((int)piVar13 << 2);
              goto LAB_0c9196c6;
            }
            if (piVar13 < unaff_r4) goto LAB_0c919bce;
            unaff_r9 = (int *)(((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4)) * 4
                              );
            puVar17 = *(undefined4 **)(iVar9 + (int)unaff_r9);
            if (puVar17 != (undefined4 *)0x0) goto LAB_0c9196d0;
LAB_0c919b9e:
            iVar21 = unaff_r11[2];
            unaff_r11[2] = (int)piVar23;
            *piVar23 = iVar21;
            *(undefined4 *)(iVar9 + (int)unaff_r9) = 0x2013d6b4;
            if (*piVar23 != 0) {
              piVar13 = *(int **)(*piVar23 + 4);
              if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
                piVar13 = (int *)((uint)piVar13 & (int)unaff_r4 - 1U);
              }
              else if (unaff_r4 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
              }
              piVar22 = (int *)*unaff_r11;
              piVar22[(int)piVar13] = (int)piVar23;
            }
          }
          unaff_r11[3] = unaff_r11[3] + 1;
          bVar25 = unaff_r8 == unaff_r7 + 0x3a;
          unaff_r8 = unaff_r8 + 7;
          if (bVar25) goto LAB_0c919238;
        }
        uVar18 = (int)unaff_r4 - 1;
        piVar22 = (int *)((uint)unaff_r4 & uVar18);
        if (piVar22 == (int *)0x0) {
          piVar23 = (int *)((uint)piVar13 & uVar18);
        }
        else {
          piVar23 = piVar13;
          if (unaff_r4 <= piVar13) {
            piVar23 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
          }
        }
        unaff_r9 = (int *)((int)piVar23 << 2);
        puVar17 = *(undefined4 **)(*unaff_r11 + (int)piVar23 * 4);
        if ((puVar17 == (undefined4 *)0x0) || (piVar8 = (int *)*puVar17, piVar8 == (int *)0x0))
        goto LAB_0c91964e;
        if (piVar22 != (int *)0x0) {
          do {
            piVar22 = (int *)piVar8[1];
            if (piVar13 == piVar22) {
              piVar22 = (int *)piVar8[2];
              if (piVar13 == piVar22) goto LAB_0c91922c;
            }
            else {
              if (unaff_r4 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
              }
              if (piVar23 != piVar22) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
          goto LAB_0c91964e;
        }
        while( true ) {
          if (piVar13 != (int *)piVar8[1]) {
            piVar22 = (int *)((uint)piVar8[1] & uVar18);
            if (piVar23 == piVar22) {
              piVar8 = (int *)*piVar8;
              goto joined_r0x0c919638;
            }
            goto LAB_0c91964e;
          }
          piVar22 = (int *)piVar8[2];
          if (piVar13 == piVar22) break;
          piVar8 = (int *)*piVar8;
joined_r0x0c919638:
          if (piVar8 == (int *)0x0) goto LAB_0c91964e;
        }
LAB_0c91922c:
        bVar25 = unaff_r8 != unaff_r7 + 0x3a;
        unaff_r8 = unaff_r8 + 7;
      } while (bVar25);
LAB_0c919238:
      unaff_r7[7] = unaff_r7 + 0x3a;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x36) << 0x1f) < 0) goto LAB_0c91915a;
LAB_0c919242:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) goto LAB_0c919172;
LAB_0c91924a:
      bVar1 = *(byte *)(unaff_r7 + 0x28);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
    }
    piVar23 = (int *)FUN_0c689664(0x10);
    iVar21 = 0;
    *(undefined1 *)((int)piVar23 + 0xb) = 0;
    uVar5 = uRam2cca72ca;
    uVar4 = uRam2cca72c8;
    iVar9 = iRam2cca72c0;
    piVar23[1] = iRam2cca72c4;
    *piVar23 = iVar9;
    *(undefined2 *)(piVar23 + 2) = uVar4;
    *(undefined1 *)((int)piVar23 + 10) = uVar5;
    unaff_r7[3] = piVar23;
    piVar13 = (int *)FUN_0c689664(0x10);
    unaff_r7[0x3a] = 0x25;
    iVar9 = *piVar23;
    unaff_r7[6] = piVar13;
    *piVar13 = iVar9;
    piVar13[1] = piVar23[1];
    piVar13[2] = piVar23[2];
    unaff_r7[0x3b] = &UNK_0c9d69ad;
    unaff_r7[0x3c] = &UNK_0c9daefd;
    puVar17 = (undefined4 *)FUN_0c689664(0x10);
    unaff_r7[0x3d] = 0x11;
    unaff_r7[0x3e] = 0xb;
    unaff_r7[0x41] = 0x41;
    unaff_r7[0x48] = 0x42;
    unaff_r7[0x3f] = puVar17;
    uVar7 = uRam2cca64f8;
    unaff_r7[10] = 8;
    *(undefined4 *)((int)unaff_r7 + 0x29) = uVar7;
    puVar6 = (undefined4 *)unaff_r7[6];
    *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
    *puVar17 = *puVar6;
    puVar17[1] = puVar6[1];
    uVar7 = puVar6[2];
    *(undefined1 *)(unaff_r7 + 0x40) = 2;
    puVar17[2] = uVar7;
    unaff_r7[0x42] = &UNK_0c9d6dd1;
    unaff_r7[0x15] = unaff_r7[10];
    unaff_r7[0x16] = unaff_r7[0xb];
    unaff_r7[0x17] = unaff_r7[0xc];
    unaff_r7[0x43] = &UNK_0c9d6a0d;
    unaff_r7[0x49] = &UNK_0c9d6d0d;
    *(undefined1 *)(unaff_r7 + 0x47) = 2;
    unaff_r7[0x4a] = &UNK_0c9d6a29;
    unaff_r7[0x44] = 0;
    unaff_r7[0x4b] = unaff_r7[10];
    unaff_r7[0x4c] = unaff_r7[0xb];
    unaff_r7[0x4d] = unaff_r7[0xc];
    unaff_r7[0xd] = 0xe;
    unaff_r7[0x4f] = 0x91;
    uVar7 = uRam2cca6808;
    unaff_r7[0x50] = &UNK_0c9d69cd;
    unaff_r7[0x51] = &UNK_0c9daf39;
    *(undefined2 *)((int)unaff_r7 + 0x39) = uRam2cca680c;
    uVar3 = uRam2cca680e;
    *(undefined1 *)(unaff_r7 + 0xf) = 0;
    *(undefined4 *)((int)unaff_r7 + 0x35) = uVar7;
    *(undefined1 *)((int)unaff_r7 + 0x3b) = uVar3;
    unaff_r7[0x1b] = unaff_r7[0xd];
    unaff_r7[0x1c] = unaff_r7[0xe];
    unaff_r7[0x1d] = unaff_r7[0xf];
    *(undefined1 *)(unaff_r7 + 0x4e) = 2;
    *(undefined1 *)(unaff_r7 + 0x55) = 2;
    unaff_r7[0x52] = unaff_r7[0xd];
    unaff_r7[0x53] = unaff_r7[0xe];
    unaff_r7[0x54] = unaff_r7[0xf];
    piVar13 = (int *)FUN_0c689664(0x10);
    *(undefined2 *)(piVar13 + 2) = uVar4;
    *(undefined1 *)((int)piVar13 + 10) = uVar5;
    *(undefined1 *)((int)piVar13 + 0xb) = 0;
    iVar9 = iRam2cca72c0;
    piVar13[1] = iRam2cca72c4;
    *piVar13 = iVar9;
    piVar23 = (int *)FUN_0c689664(0x10);
    unaff_r7[0x56] = 0x92;
    iVar9 = *piVar13;
    unaff_r7[5] = piVar23;
    *piVar23 = iVar9;
    unaff_r4 = (int *)0x2013d6c0;
    piVar23[1] = piVar13[1];
    piVar23[2] = piVar13[2];
    unaff_r7[0x57] = &UNK_0c9d69ed;
    unaff_r7[0x58] = &UNK_0c9daf75;
    puVar17 = (undefined4 *)FUN_0c689664(0x10);
    unaff_r7[0x59] = 0x11;
    unaff_r7[0x5a] = 0xb;
    unaff_r7[0x5d] = 0x93;
    unaff_r7[0x5b] = puVar17;
    uVar7 = uRam2cca76ac;
    *(undefined1 *)(unaff_r7 + 0x5c) = 2;
    *(undefined1 *)(unaff_r7 + 99) = 2;
    puVar6 = (undefined4 *)unaff_r7[5];
    unaff_r7[0x10] = 8;
    *(undefined4 *)((int)unaff_r7 + 0x41) = uVar7;
    *puVar17 = *puVar6;
    uVar7 = puVar6[1];
    *(undefined1 *)((int)unaff_r7 + 0x45) = 0;
    puVar17[1] = uVar7;
    iVar9 = iRam2013d6c4;
    puVar17[2] = puVar6[2];
    unaff_r7[0x5e] = &UNK_0c9d6d69;
    in_r12 = unaff_r7 + 0x60;
    unaff_r7[0x5f] = &UNK_0c9d6a91;
    piVar22 = (int *)unaff_r7[0x12];
    unaff_r7[0x21] = unaff_r7[0x10];
    unaff_r7[0x22] = unaff_r7[0x11];
    unaff_r7[0x23] = piVar22;
    *in_r12 = unaff_r7[0x10];
    unaff_r7[0x61] = unaff_r7[0x11];
    unaff_r7[0x62] = piVar22;
    if (iVar9 == 0) {
LAB_0c9196f0:
      unaff_r7[8] = unaff_r7[7];
      goto LAB_0c9196f4;
    }
    piVar22 = (int *)0x0;
    do {
      *(undefined4 *)(iRam2013d6c0 + iVar21 * 4) = 0;
      unaff_r8 = piRam2013d6c8;
      iVar21 = iVar21 + 1;
    } while (iVar9 != iVar21);
    uRam2013d6cc = 0;
    piRam2013d6c8 = (int *)0x0;
    if (unaff_r8 == (int *)0x0) goto LAB_0c9196f0;
    unaff_r10 = 0;
    unaff_r9 = unaff_r7 + 0x41;
    unaff_r7[4] = piVar13;
LAB_0c919450:
    piVar23 = unaff_r8 + 2;
    unaff_r8[2] = unaff_r9[-7];
    unaff_r8[3] = unaff_r9[-6];
    unaff_r8[4] = unaff_r9[-5];
    unaff_r7[8] = unaff_r9;
    FUN_0c15daf8(unaff_r8 + 5,unaff_r9 + -4);
    piVar22 = (int *)*piVar23;
    *(char *)(unaff_r8 + 8) = (char)unaff_r9[-1];
    unaff_r11 = (int *)*unaff_r8;
    unaff_r8[1] = (int)piVar22;
    piVar13 = (int *)unaff_r4[1];
    if (piVar13 == (int *)0x0) {
      fVar27 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (piVar23 < (int *)0x2) {
        in_r3 = (undefined4 *)FUN_0c689664(8);
        goto code_r0x0c91a9b8;
      }
      if (piVar23 == (int *)0x0) {
        piVar23 = (int *)0x1;
      }
      piVar14 = (int *)((int)piVar23 + -1);
      piVar8 = in_r12;
      if (((uint)piVar14 & (uint)piVar23) != 0) goto LAB_0c91a7ac;
LAB_0c91a41e:
      cVar26 = SBORROW4((int)piVar23,0x40000000);
      if ((int *)0x3fffffff < piVar23) goto LAB_0c91ad3a;
      puVar17 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
      iVar9 = *unaff_r4;
      *unaff_r4 = (int)puVar17;
      if (iVar9 == 0) goto LAB_0c91a43e;
      goto LAB_0c91a434;
    }
    piVar8 = (int *)((int)piVar13 + -1);
    unaff_r7[9] = (uint)piVar13 & (uint)piVar8;
    in_r12 = piVar8;
    if (((uint)piVar13 & (uint)piVar8) != 0) {
      piVar14 = piVar22;
      if (piVar13 <= piVar22) {
        piVar14 = (int *)((int)piVar22 - (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
      }
      iVar9 = *unaff_r4;
      puVar17 = *(undefined4 **)(iVar9 + (int)piVar14 * 4);
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c91a6d0;
LAB_0c9194b2:
      piVar12 = (int *)*puVar17;
      if (piVar12 == (int *)0x0) goto LAB_0c91a6d0;
      if (unaff_r7[9] != 0) {
        do {
          piVar10 = (int *)piVar12[1];
          if (piVar22 == piVar10) {
            if (*piVar23 == piVar12[2]) goto LAB_0c919532;
          }
          else {
            if (piVar13 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)piVar13 * ((uint)piVar10 / (uint)piVar13));
            }
            if (piVar14 != piVar10) break;
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
LAB_0c91a13e:
        fVar27 = (float)unaff_r4[4];
        fVar29 = (float)(unaff_r4[3] + 1);
        fVar28 = (float)piVar13 * fVar27;
        if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28))) goto LAB_0c91a166;
        uVar18 = (uint)piVar13 & (uint)piVar8;
        iVar9 = *unaff_r4;
        unaff_r7[9] = uVar18;
        goto LAB_0c91a4d8;
      }
      while( true ) {
        if (piVar22 != (int *)piVar12[1]) {
          if (piVar14 == (int *)((uint)piVar8 & (uint)piVar12[1])) {
            piVar12 = (int *)*piVar12;
            goto joined_r0x0c91a126;
          }
          goto LAB_0c91a13e;
        }
        if (piVar12[2] == *piVar23) break;
        piVar12 = (int *)*piVar12;
joined_r0x0c91a126:
        if (piVar12 == (int *)0x0) goto LAB_0c91a13e;
      }
LAB_0c919532:
      unaff_r8 = unaff_r11;
      if (unaff_r11 == (int *)0x0) goto LAB_0c91a508;
LAB_0c91953a:
      unaff_r9 = unaff_r9 + 7;
      if (unaff_r9 == unaff_r7 + 0x6b) goto code_r0x0c919546;
      goto LAB_0c919450;
    }
    iVar9 = *unaff_r4;
    piVar14 = (int *)((uint)piVar22 & (uint)piVar8);
    puVar17 = *(undefined4 **)(iVar9 + (int)piVar14 * 4);
    if (puVar17 != (undefined4 *)0x0) goto LAB_0c9194b2;
LAB_0c91a6d0:
    fVar27 = (float)unaff_r4[4];
    fVar29 = (float)(unaff_r4[3] + 1);
    fVar28 = (float)piVar13 * fVar27;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      uVar18 = unaff_r7[9];
      goto LAB_0c91a4d8;
    }
LAB_0c91a166:
    piVar14 = (int *)((int)piVar13 * 2);
    if (piVar13 < (int *)0x3) {
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (piVar23 < (int *)((int)piVar14 + 1)) {
        piVar23 = (int *)((int)piVar14 + 1);
      }
      piVar14 = (int *)((int)piVar23 + -1);
      if (((uint)piVar14 & (uint)piVar23) == 0) goto LAB_0c91a41e;
LAB_0c91a7ac:
      piVar23 = (int *)FUN_0c14b6ec(piVar23);
      piVar13 = (int *)unaff_r4[1];
LAB_0c91a19c:
      in_r12 = piVar8;
      if (piVar13 < piVar23) goto LAB_0c91a41e;
      if (piVar13 <= piVar23) goto LAB_0c91a4ca;
    }
    else {
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      piVar12 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r7[9] != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      piVar23 = piVar14;
      if (piVar14 < piVar12) {
        piVar23 = piVar12;
      }
      if (piVar23 != (int *)0x1) {
        piVar14 = (int *)((int)piVar23 + -1);
        if (((uint)piVar14 & (uint)piVar23) != 0) goto LAB_0c91a7ac;
        goto LAB_0c91a19c;
      }
      piVar23 = (int *)0x2;
    }
    fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar8 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (((int *)0x2 < piVar13) && (((int)piVar13 - 1U & (uint)piVar13) == 0)) {
      if ((int *)0x1 < piVar8) {
        piVar22 = (int *)0x1;
        piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
        unaff_r7[9] = piVar8;
        if (piVar23 < piVar8) goto LAB_0c91a7ee;
        goto LAB_0c91a1ee;
      }
      if (piVar8 <= piVar23) goto LAB_0c91a52a;
      unaff_r7[9] = 1;
      goto LAB_0c91a1fa;
    }
    piVar8 = (int *)FUN_0c14b6ec();
    unaff_r7[9] = piVar8;
    if (piVar23 < piVar8) {
LAB_0c91a7ee:
      if (piVar13 <= (int *)unaff_r7[9]) goto LAB_0c91a4c8;
LAB_0c91a1f0:
      piVar14 = (int *)unaff_r7[9];
      cVar26 = SBORROW4((int)piVar14,0x40000000);
      if ((int *)0x3fffffff < piVar14) goto LAB_0c91ad3a;
LAB_0c91a1fa:
      iVar11 = unaff_r7[9];
      iVar21 = iVar11 * 4;
      puVar17 = (undefined4 *)FUN_0c689664(iVar21);
      iVar9 = *unaff_r4;
      *unaff_r4 = (int)puVar17;
      if (iVar9 == 0) {
        unaff_r4[1] = iVar11;
      }
      else {
        FUN_0c688864(iVar9,unaff_r4[1] << 2);
        unaff_r4[1] = unaff_r7[9];
        puVar17 = (undefined4 *)*unaff_r4;
      }
      piVar23 = (int *)0x0;
      *puVar17 = 0;
      if (unaff_r7[9] == 1) {
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 == (int *)0x0) goto LAB_0c91a4c8;
        piVar22 = (int *)piVar13[1];
        goto LAB_0c91ac5e;
      }
      iVar9 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar9) = 0;
        iVar9 = iVar9 + 4;
      } while (iVar21 - iVar9 != 0);
      piVar13 = (int *)unaff_r4[2];
      if (piVar13 != (int *)0x0) {
        piVar8 = (int *)unaff_r7[9];
        piVar22 = (int *)piVar13[1];
        piVar23 = (int *)((int)piVar8 + -1);
        if (((uint)piVar23 & (uint)piVar8) == 0) {
LAB_0c91ac5e:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar22 & (uint)piVar23) * 4) = 0x2013d6c8;
          uVar18 = (uint)piVar22 & (uint)piVar23;
          piVar22 = (int *)*piVar13;
          while (piVar8 = piVar22, in_r12 = piVar23, piVar8 != (int *)0x0) {
            uVar19 = piVar8[1] & (uint)piVar23;
            if (uVar19 != uVar18) {
              if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar19 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar8;
                *piVar8 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
                **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar8;
                piVar8 = piVar13;
                uVar19 = uVar18;
              }
            }
            uVar18 = uVar19;
            piVar13 = piVar8;
            piVar22 = (int *)*piVar8;
          }
        }
        else {
          if (piVar8 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar8 * ((uint)piVar22 / (uint)piVar8));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013d6c8;
          piVar23 = (int *)*piVar13;
          if (piVar23 != (int *)0x0) {
            piVar8 = (int *)unaff_r7[9];
            do {
              in_r12 = (int *)piVar23[1];
              if (piVar8 <= in_r12) {
                in_r12 = (int *)((int)in_r12 - (int)piVar8 * ((uint)in_r12 / (uint)piVar8));
              }
              piVar14 = piVar23;
              if (in_r12 != piVar22) {
                if (*(int *)(*unaff_r4 + (int)in_r12 * 4) == 0) {
                  *(int **)(*unaff_r4 + (int)in_r12 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar23;
                  *piVar23 = **(int **)(*unaff_r4 + (int)in_r12 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)in_r12 * 4) = piVar23;
                  piVar14 = piVar13;
                  in_r12 = piVar22;
                }
              }
              piVar23 = (int *)*piVar14;
              piVar13 = piVar14;
              piVar22 = in_r12;
            } while (piVar23 != (int *)0x0);
          }
        }
      }
      goto LAB_0c91a4c8;
    }
LAB_0c91a52a:
    if (piVar23 != (int *)0x0) {
LAB_0c91a1ee:
      unaff_r7[9] = piVar23;
      goto LAB_0c91a1f0;
    }
    iVar9 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar9 == 0) {
      unaff_r4[1] = 0;
      iVar9 = 0;
    }
    else {
      FUN_0c688864(iVar9,unaff_r4[1] << 2);
      iVar9 = *unaff_r4;
      unaff_r4[1] = 0;
    }
    piVar13 = (int *)0x0;
    piVar8 = (int *)0xffffffff;
    piVar22 = (int *)unaff_r8[1];
LAB_0c91a552:
    piVar22 = (int *)((uint)piVar22 & (uint)piVar8);
    unaff_r7[9] = 0;
    piVar23 = *(int **)(iVar9 + (int)piVar22 * 4);
  } while( true );
code_r0x0c91a492:
  *piVar13 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)in_r12 * 4);
  **(undefined4 **)(*unaff_r4 + (int)in_r12 * 4) = piVar14;
  piVar8 = (int *)*piVar13;
  in_r12 = piVar22;
  goto joined_r0x0c91a482;
LAB_0c91adbc:
  FUN_0c688864(piVar8,0x24);
  piVar8 = piVar23;
  do {
    if (piVar8 == (int *)0x0) {
LAB_0c91adec:
      if (iVar9 != 0) {
        FUN_0c688864(iVar9,uVar18 << 2);
      }
      return;
    }
    piVar23 = (int *)*piVar8;
    if (-1 < (int)((uint)*(byte *)(piVar8 + 5) << 0x1f)) goto LAB_0c91adbc;
LAB_0c91add4:
    FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
    FUN_0c688864(piVar8,0x24);
    piVar8 = piVar23;
  } while( true );
LAB_0c91acfe:
  piVar14 = (int *)(piVar23[1] & (uint)piVar22);
  uVar2 = CONCAT44(piVar23,piVar14);
  if (piVar14 != (int *)uVar30) goto LAB_0c91acd2;
  goto LAB_0c91acf6;
LAB_0c9190e4:
  piVar20 = (int *)*piVar20;
  if (piVar20 == (int *)0x0) {
LAB_0c91a594:
    piVar22 = (int *)unaff_r7[8];
    goto LAB_0c91a596;
  }
  goto LAB_0c9190ec;
LAB_0c91a596:
  fVar27 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)unaff_r4 * fVar27;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c91aab2;
LAB_0c91a5c0:
  piVar8 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    piVar23 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (piVar23 < (int *)((int)piVar8 + 1)) {
      piVar23 = (int *)((int)piVar8 + 1);
    }
    piVar14 = (int *)((int)piVar23 + -1);
    uVar18 = (uint)piVar14 & (uint)piVar23;
joined_r0x0c91a2dc:
    if (uVar18 == 0) goto LAB_0c91a2e0;
LAB_0c91a77c:
    piVar23 = (int *)FUN_0c14b6ec(piVar23);
    unaff_r4 = (int *)unaff_r11[1];
LAB_0c91a5f4:
    if (unaff_r4 < piVar23) goto LAB_0c91a2e0;
    if (unaff_r4 <= piVar23) goto LAB_0c91a3a6;
  }
  else {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    piVar14 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (piVar22 != (int *)0x0) {
      piVar8 = (int *)((int)piVar8 + 1);
    }
    piVar23 = piVar8;
    if (piVar8 < piVar14) {
      piVar23 = piVar14;
    }
    if (piVar23 != (int *)0x1) {
      piVar14 = (int *)((int)piVar23 + -1);
      if (((uint)piVar14 & (uint)piVar23) != 0) goto LAB_0c91a77c;
      goto LAB_0c91a5f4;
    }
    piVar23 = (int *)0x2;
  }
  fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar12 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  piVar8 = piVar23;
  if ((unaff_r4 < (int *)0x3) ||
     (piVar14 = (int *)((int)unaff_r4 + -1), ((uint)piVar14 & (uint)unaff_r4) != 0)) {
    piVar12 = (int *)FUN_0c14b6ec();
    if (piVar12 <= piVar23) goto LAB_0c91a634;
LAB_0c91a80c:
    piVar8 = piVar12;
    if (unaff_r4 <= piVar12) goto LAB_0c91a3a2;
  }
  else if (piVar12 < (int *)0x2) {
    if (piVar23 < piVar12) {
      piVar8 = (int *)0x1;
      goto LAB_0c91a81a;
    }
LAB_0c91a634:
    if (piVar23 == (int *)0x0) {
      iVar9 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar9 == 0) {
        unaff_r11[1] = 0;
        iVar9 = 0;
      }
      else {
        FUN_0c688864(iVar9,unaff_r11[1] << 2);
        iVar9 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r4 = (int *)0x0;
      piVar8 = (int *)0xffffffff;
      piVar23 = (int *)unaff_r9[1];
LAB_0c91a668:
      piVar23 = (int *)((uint)piVar23 & (uint)piVar8);
      puVar17 = *(undefined4 **)(iVar9 + (int)piVar23 * 4);
      piVar12 = (int *)0x0;
      goto joined_r0x0c91a3ce;
    }
  }
  else {
    piVar14 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
    piVar12 = (int *)(1 << ((uint)piVar14 & 0xff));
    if (piVar23 < piVar12) goto LAB_0c91a80c;
  }
  cVar26 = SBORROW4((int)piVar8,0x40000000);
  if ((int *)0x3fffffff < piVar8) goto LAB_0c91ad3a;
LAB_0c91a81a:
  puVar17 = (undefined4 *)FUN_0c689664((int)piVar8 * 4);
  iVar9 = *unaff_r11;
  *unaff_r11 = (int)puVar17;
  if (iVar9 == 0) {
    unaff_r11[1] = (int)piVar8;
  }
  else {
    FUN_0c688864(iVar9,unaff_r11[1] << 2);
    puVar17 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar8;
  }
  *puVar17 = 0;
  if (piVar8 == (int *)0x1) {
    piVar22 = (int *)0x0;
    puVar17 = (undefined4 *)unaff_r11[2];
    if (puVar17 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    piVar23 = (int *)puVar17[1];
    goto LAB_0c91acbc;
  }
  iVar9 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar9) = 0;
    iVar9 = iVar9 + 4;
  } while ((int)piVar8 * 4 != iVar9);
  puVar17 = (undefined4 *)unaff_r11[2];
  if (puVar17 == (undefined4 *)0x0) goto LAB_0c91a3a2;
  piVar22 = (int *)((int)piVar8 + -1);
  piVar23 = (int *)puVar17[1];
  if (((uint)piVar22 & (uint)piVar8) == 0) goto LAB_0c91acbc;
  if (piVar8 <= piVar23) {
    piVar23 = (int *)((int)piVar23 - (int)piVar8 * ((uint)piVar23 / (uint)piVar8));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d6b4;
LAB_0c91a888:
  puVar6 = puVar17;
  piVar22 = piVar23;
  puVar17 = (undefined4 *)*puVar6;
  if (puVar17 != (undefined4 *)0x0) {
    while( true ) {
      piVar23 = (int *)puVar17[1];
      if (piVar8 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar8 * ((uint)piVar23 / (uint)piVar8));
      }
      if (piVar23 == piVar22) goto LAB_0c91a888;
      if (*(int *)(*unaff_r11 + (int)piVar23 * 4) == 0) break;
      *puVar6 = *puVar17;
      *puVar17 = **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = puVar17;
      puVar17 = (undefined4 *)*puVar6;
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = puVar6;
    goto LAB_0c91a888;
  }
  goto LAB_0c91a3a2;
LAB_0c91aab2:
  iVar9 = *unaff_r11;
  piVar22 = (int *)((uint)unaff_r4 & (uint)in_r12);
  goto LAB_0c91a3b6;
LAB_0c91a2e0:
  cVar26 = SBORROW4((int)piVar23,0x40000000);
  if ((int *)0x3fffffff < piVar23) goto LAB_0c91ad3a;
  puVar17 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
  iVar9 = *unaff_r11;
  *unaff_r11 = (int)puVar17;
  if (iVar9 != 0) {
LAB_0c91a2fa:
    FUN_0c688864(iVar9,unaff_r11[1] << 2);
    puVar17 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)piVar23;
  *puVar17 = 0;
  if (piVar23 == (int *)0x1) {
    piVar22 = (int *)unaff_r11[2];
    if (piVar22 == (int *)0x0) goto LAB_0c91a3a2;
    uVar18 = 0;
    piVar8 = (int *)piVar22[1];
    goto LAB_0c91a940;
  }
LAB_0c91a316:
  iVar9 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar9) = 0;
    iVar9 = iVar9 + 4;
  } while (iVar9 != (int)piVar23 * 4);
  piVar22 = (int *)unaff_r11[2];
  if (piVar22 == (int *)0x0) goto LAB_0c91a3a2;
  uVar18 = (int)piVar23 - 1;
  piVar8 = (int *)piVar22[1];
  if ((uVar18 & (uint)piVar23) != 0) {
    if (piVar23 <= piVar8) {
      piVar8 = (int *)((int)piVar8 - (int)piVar23 * ((uint)piVar8 / (uint)piVar23));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar8 * 4) = 0x2013d6b4;
    piVar14 = (int *)*piVar22;
joined_r0x0c91a354:
    do {
      in_r12 = piVar13;
      if (piVar14 == (int *)0x0) goto LAB_0c91a3a2;
      piVar12 = (int *)piVar14[1];
      if (piVar23 <= piVar12) {
        piVar12 = (int *)((int)piVar12 - (int)piVar23 * ((uint)piVar12 / (uint)piVar23));
      }
      if (piVar12 != piVar8) {
        if (*(int *)(*unaff_r11 + (int)piVar12 * 4) != 0) {
          *piVar22 = *piVar14;
          *piVar14 = **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4);
          **(int **)(*unaff_r11 + (int)piVar12 * 4) = (int)piVar14;
          piVar14 = (int *)*piVar22;
          goto joined_r0x0c91a354;
        }
        *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar22;
      }
      piVar22 = piVar14;
      piVar14 = (int *)*piVar14;
      piVar8 = piVar12;
    } while( true );
  }
LAB_0c91a940:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar8 & uVar18) * 4) = 0x2013d6b4;
  uVar19 = (uint)piVar8 & uVar18;
  piVar23 = (int *)*piVar22;
  while (piVar8 = piVar23, in_r12 = piVar13, piVar8 != (int *)0x0) {
    uVar16 = piVar8[1] & uVar18;
    if (uVar16 != uVar19) {
      if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar16 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar8;
        *piVar8 = **(int **)(*unaff_r11 + uVar16 * 4);
        **(undefined4 **)(*unaff_r11 + uVar16 * 4) = piVar8;
        uVar16 = uVar19;
        piVar8 = piVar22;
      }
    }
    uVar19 = uVar16;
    piVar22 = piVar8;
    piVar23 = (int *)*piVar8;
  }
  goto LAB_0c91a3a2;
LAB_0c91acbc:
  uVar30 = CONCAT44(puVar17,(uint)piVar23 & (uint)piVar22);
  *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & (uint)piVar22) * 4) = 0x2013d6b4;
  piVar23 = (int *)*puVar17;
  goto joined_r0x0c91acfa;
code_r0x0c919b3a:
  *piVar8 = *piVar12;
  *piVar12 = **(int **)(*unaff_r11 + (int)piVar10 * 4);
  piVar22 = (int *)*unaff_r11;
  *(int **)piVar22[(int)piVar10] = piVar12;
  piVar12 = (int *)*piVar8;
  goto joined_r0x0c919b28;
code_r0x0c919546:
  piVar13 = (int *)unaff_r7[4];
  bVar1 = *(byte *)(unaff_r8 + 5);
  piVar23 = (int *)*unaff_r8;
  unaff_r11 = unaff_r8;
  while (piVar22 = piVar23, -1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c688864(unaff_r11,0x24);
    if (piVar22 == (int *)0x0) goto LAB_0c919586;
LAB_0c919560:
    piVar23 = (int *)*piVar22;
    unaff_r11 = piVar22;
    bVar1 = *(byte *)(piVar22 + 5);
  }
  FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
  FUN_0c688864(unaff_r11,0x24);
  if (piVar22 != (int *)0x0) goto LAB_0c919560;
LAB_0c919586:
  piVar22 = unaff_r7 + 100;
  if ((int *)unaff_r7[8] != piVar22) {
LAB_0c9196f4:
    unaff_r11 = (int *)0x0;
    unaff_r7[2] = piVar13;
    iVar9 = unaff_r7[8] + 0x1c;
LAB_0c919702:
    piVar13 = (int *)unaff_r4[1];
    piVar23 = *(int **)(iVar9 + -0x1c);
    unaff_r7[9] = iVar9;
    if (piVar13 != (int *)0x0) goto code_r0x0c919712;
    unaff_r9 = (int *)0x0;
LAB_0c91985e:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar14 = unaff_r8 + 2;
    if (piVar14 != (int *)0x0) {
      unaff_r8[2] = *(int *)(iVar9 + -0x1c);
      unaff_r8[4] = *(int *)(iVar9 + -0x14);
      unaff_r8[3] = *(int *)(iVar9 + -0x18);
      if ((int)((uint)*(byte *)(iVar9 + -0x10) << 0x1f) < 0) {
        piVar22 = *(int **)(iVar9 + -0xc);
        unaff_r7[8] = *(undefined4 *)(iVar9 + -8);
        if (piVar22 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)piVar22 << 1);
          iVar21 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar26 = SCARRY4((int)piVar22,0x11);
          *unaff_r7 = piVar14;
          if ((int *)0xffffffef < piVar22) goto LAB_0c91ad3a;
          unaff_r7[1] = piVar22;
          unaff_r7[4] = (uint)(piVar22 + 4) & 0xfffffff0;
          iVar21 = FUN_0c689664((uint)(piVar22 + 4) & 0xfffffff0);
          uVar18 = unaff_r7[4];
          piVar14 = (int *)*unaff_r7;
          piVar22 = (int *)unaff_r7[1];
          piVar14[4] = (int)piVar22;
          piVar14[5] = iVar21;
          piVar14[3] = uVar18 | 1;
        }
        unaff_r7[4] = piVar14;
        func_0x0ca00680(iVar21,unaff_r7[8],(int)piVar22 + 1);
        piVar14 = (int *)unaff_r7[4];
      }
      else {
        in_r12 = unaff_r8 + 5;
        iVar21 = *(int *)(iVar9 + -0xc);
        iVar11 = *(int *)(iVar9 + -8);
        *in_r12 = *(int *)(iVar9 + -0x10);
        unaff_r8[6] = iVar21;
        unaff_r8[7] = iVar11;
      }
      piVar22 = (int *)(uint)*(byte *)(iVar9 + -4);
      *(byte *)(piVar14 + 6) = *(byte *)(iVar9 + -4);
    }
    fVar27 = (float)unaff_r4[4];
    fVar29 = (float)(unaff_r4[3] + 1);
    fVar28 = (float)piVar13 * fVar27;
    *unaff_r8 = 0;
    unaff_r8[1] = (int)piVar23;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (piVar13 == (int *)0x0) {
        piVar8 = (int *)0x1;
        goto LAB_0c919918;
      }
      iVar21 = *unaff_r4;
LAB_0c9198ce:
      piVar23 = *(int **)(iVar21 + (int)unaff_r9);
      if (piVar23 != (int *)0x0) goto LAB_0c9198d8;
LAB_0c919a22:
      iVar11 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = iVar11;
      *(undefined4 *)(iVar21 + (int)unaff_r9) = 0x2013d6c8;
      if (*unaff_r8 != 0) {
        piVar23 = *(int **)(*unaff_r8 + 4);
        if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
          piVar23 = (int *)((uint)piVar23 & (int)piVar13 - 1U);
        }
        else if (piVar13 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
        }
        *(int **)(*unaff_r4 + (int)piVar23 * 4) = unaff_r8;
      }
    }
    else {
      piVar8 = (int *)((int)piVar13 * 2);
      if (piVar13 < (int *)0x3) {
        piVar8 = (int *)((int)piVar8 + 1);
      }
      else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar8 = (int *)((int)piVar8 + 1);
      }
LAB_0c919918:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r9 < piVar8) {
        unaff_r9 = piVar8;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar13 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar13) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c919be8;
        }
        puVar17 = (undefined4 *)FUN_0c689664(8);
        iVar21 = *unaff_r4;
        *unaff_r4 = (int)puVar17;
        if (iVar21 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c919960;
        }
        *puVar17 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c91997a:
        iVar21 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar21) = 0;
          iVar21 = iVar21 + 4;
        } while ((int)unaff_r9 * 4 != iVar21);
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          uVar18 = (int)unaff_r9 - 1;
          piVar22 = (int *)piVar13[1];
          if (((uint)unaff_r9 & uVar18) == 0) goto LAB_0c919f98;
          if (unaff_r9 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013d6c8;
          piVar8 = (int *)*piVar13;
joined_r0x0c9199b2:
          in_r12 = piVar23;
          if (piVar8 != (int *)0x0) {
            do {
              piVar14 = piVar8;
              piVar12 = (int *)piVar14[1];
              if (unaff_r9 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9));
              }
              if (piVar12 != piVar22) {
                if (*(int *)(*unaff_r4 + (int)piVar12 * 4) != 0) goto code_r0x0c9199c2;
                *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar13;
              }
              piVar8 = (int *)*piVar14;
              piVar13 = piVar14;
              piVar22 = piVar12;
              if ((int *)*piVar14 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c9199fa:
        piVar13 = (int *)unaff_r4[1];
      }
      else {
        piVar14 = (int *)((int)unaff_r9 + -1);
        if (((uint)piVar14 & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar13 = (int *)unaff_r4[1];
        if (piVar13 < unaff_r9) {
          cVar26 = SBORROW4((int)unaff_r9,0x40000000);
          if (unaff_r9 < (int *)0x40000000) {
            puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar21 = *unaff_r4;
            *unaff_r4 = (int)puVar17;
            if (iVar21 != 0) {
LAB_0c919960:
              FUN_0c688864(iVar21,unaff_r4[1] << 2);
              puVar17 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar17 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c91997a;
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              uVar18 = 0;
              piVar22 = (int *)piVar13[1];
LAB_0c919f98:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar22 & uVar18) * 4) = 0x2013d6c8;
              in_r12 = (int *)*piVar13;
              uVar19 = (uint)piVar22 & uVar18;
              piVar22 = in_r12;
              while (piVar8 = piVar22, piVar8 != (int *)0x0) {
                uVar16 = piVar8[1] & uVar18;
                if (uVar16 != uVar19) {
                  in_r12 = (int *)*unaff_r4;
                  if (in_r12[uVar16] == 0) {
                    in_r12[uVar16] = (int)piVar13;
                  }
                  else {
                    *piVar13 = *piVar8;
                    in_r12 = *(int **)(*unaff_r4 + uVar16 * 4);
                    *piVar8 = *in_r12;
                    **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar8;
                    piVar8 = piVar13;
                    uVar16 = uVar19;
                  }
                }
                uVar19 = uVar16;
                piVar13 = piVar8;
                piVar22 = (int *)*piVar8;
              }
            }
            goto LAB_0c9199fa;
          }
          goto LAB_0c91ad3a;
        }
LAB_0c919be8:
        if (unaff_r9 < piVar13) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar8 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          piVar14 = unaff_r9;
          if ((piVar13 < (int *)0x3) || (((int)piVar13 - 1U & (uint)piVar13) != 0)) {
            piVar8 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar8) {
LAB_0c919d06:
              piVar14 = piVar8;
              if (piVar13 <= piVar8) goto LAB_0c9199fa;
            }
            else {
LAB_0c91a0d4:
              if (unaff_r9 == (int *)0x0) {
                iVar21 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar21 == 0) {
                  unaff_r4[1] = 0;
                  iVar21 = 0;
                }
                else {
                  FUN_0c688864(iVar21,unaff_r4[1] << 2);
                  iVar21 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar13 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar23 << 2);
                goto LAB_0c9198ce;
              }
            }
LAB_0c919c2e:
            cVar26 = SBORROW4((int)piVar14,0x40000000);
            if ((int *)0x3fffffff < piVar14) goto LAB_0c91ad3a;
          }
          else {
            if ((int *)0x1 < piVar8) {
              piVar22 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
              piVar8 = (int *)(1 << ((uint)piVar22 & 0xff));
              if (unaff_r9 < piVar8) goto LAB_0c919d06;
              goto LAB_0c919c2e;
            }
            if (piVar8 <= unaff_r9) goto LAB_0c91a0d4;
            piVar14 = (int *)0x1;
          }
          unaff_r7[8] = piVar14;
          puVar17 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
          iVar21 = *unaff_r4;
          uVar18 = unaff_r7[8];
          *unaff_r4 = (int)puVar17;
          if (iVar21 == 0) {
            unaff_r4[1] = uVar18;
          }
          else {
            iVar11 = unaff_r4[1];
            unaff_r7[8] = uVar18;
            FUN_0c688864(iVar21,iVar11 << 2);
            uVar18 = unaff_r7[8];
            puVar17 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar18;
          }
          *puVar17 = 0;
          if (uVar18 == 1) {
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              in_r12 = (int *)0x0;
              uVar19 = piVar13[1];
LAB_0c91abe6:
              *(undefined4 *)(*unaff_r4 + ((uint)in_r12 & uVar19) * 4) = 0x2013d6c8;
              uVar18 = (uint)in_r12 & uVar19;
              piVar22 = (int *)*piVar13;
              while (piVar8 = piVar22, piVar8 != (int *)0x0) {
                uVar19 = (uint)in_r12 & piVar8[1];
                if (uVar19 != uVar18) {
                  if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar19 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar8;
                    *piVar8 = **(int **)(*unaff_r4 + uVar19 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar8;
                    piVar8 = piVar13;
                    uVar19 = uVar18;
                  }
                }
                uVar18 = uVar19;
                piVar13 = piVar8;
                piVar22 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar21 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar21) = 0;
              iVar21 = iVar21 + 4;
            } while ((int)piVar14 * 4 - iVar21 != 0);
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              in_r12 = (int *)(uVar18 - 1);
              uVar19 = piVar13[1];
              if (((uint)in_r12 & uVar18) == 0) goto LAB_0c91abe6;
              if (uVar18 <= uVar19) {
                uVar19 = uVar19 - uVar18 * (uVar19 / uVar18);
              }
              *(undefined4 *)(*unaff_r4 + uVar19 * 4) = 0x2013d6c8;
              piVar22 = (int *)*piVar13;
              in_r12 = piVar22;
              if (piVar22 == (int *)0x0) goto LAB_0c9199fa;
              do {
                uVar16 = piVar22[1];
                if (uVar18 <= uVar16) {
                  in_r12 = (int *)(uVar16 / uVar18);
                  uVar16 = uVar16 - uVar18 * (int)in_r12;
                }
                if (uVar16 == uVar19) {
LAB_0c919cf0:
                  piVar8 = (int *)*piVar22;
                  piVar13 = piVar22;
                  uVar19 = uVar16;
                }
                else {
                  in_r12 = (int *)*unaff_r4;
                  if (in_r12[uVar16] == 0) {
                    in_r12[uVar16] = (int)piVar13;
                    goto LAB_0c919cf0;
                  }
                  *piVar13 = *piVar22;
                  in_r12 = *(int **)(*unaff_r4 + uVar16 * 4);
                  *piVar22 = *in_r12;
                  **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar22;
                  piVar8 = (int *)*piVar13;
                }
                piVar22 = piVar8;
              } while (piVar22 != (int *)0x0);
            }
          }
          goto LAB_0c9199fa;
        }
      }
      iVar21 = *unaff_r4;
      if (((int)piVar13 - 1U & (uint)piVar13) == 0) {
        piVar23 = (int *)((uint)piVar23 & (int)piVar13 - 1U);
LAB_0c919bd6:
        unaff_r9 = (int *)((int)piVar23 << 2);
        goto LAB_0c9198ce;
      }
      if (piVar23 < piVar13) goto LAB_0c919bd6;
      unaff_r9 = (int *)(((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13)) * 4);
      piVar23 = *(int **)(iVar21 + (int)unaff_r9);
      if (piVar23 == (int *)0x0) goto LAB_0c919a22;
LAB_0c9198d8:
      *unaff_r8 = *piVar23;
      *piVar23 = (int)unaff_r8;
    }
    piVar22 = unaff_r7 + 100;
    unaff_r4[3] = unaff_r4[3] + 1;
    iVar9 = iVar9 + 0x1c;
    if ((int *)unaff_r7[9] == piVar22) goto LAB_0c919776;
    goto LAB_0c919702;
  }
  goto LAB_0c919592;
code_r0x0c919712:
  uVar18 = (int)piVar13 - 1;
  piVar22 = (int *)((uint)piVar13 & uVar18);
  if (piVar22 == (int *)0x0) {
    piVar8 = (int *)((uint)piVar23 & uVar18);
  }
  else {
    piVar8 = piVar23;
    if (piVar13 <= piVar23) {
      piVar8 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
    }
  }
  unaff_r9 = (int *)((int)piVar8 << 2);
  puVar17 = *(undefined4 **)(*unaff_r4 + (int)piVar8 * 4);
  if ((puVar17 == (undefined4 *)0x0) || (piVar14 = (int *)*puVar17, piVar14 == (int *)0x0))
  goto LAB_0c91985e;
  if (piVar22 != (int *)0x0) {
    do {
      piVar22 = (int *)piVar14[1];
      if (piVar23 == piVar22) {
        piVar22 = (int *)piVar14[2];
        if (piVar23 == piVar22) goto LAB_0c919768;
      }
      else {
        if (piVar13 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
        }
        if (piVar8 != piVar22) break;
      }
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)0x0);
    goto LAB_0c91985e;
  }
  while( true ) {
    if (piVar23 != (int *)piVar14[1]) {
      piVar22 = (int *)((uint)piVar14[1] & uVar18);
      if (piVar8 == piVar22) {
        piVar14 = (int *)*piVar14;
        goto joined_r0x0c91984a;
      }
      goto LAB_0c91985e;
    }
    piVar22 = (int *)piVar14[2];
    if (piVar23 == piVar22) break;
    piVar14 = (int *)*piVar14;
joined_r0x0c91984a:
    if (piVar14 == (int *)0x0) goto LAB_0c91985e;
  }
LAB_0c919768:
  piVar22 = unaff_r7 + 100;
  iVar9 = iVar9 + 0x1c;
  if ((int *)unaff_r7[9] == piVar22) {
LAB_0c919776:
    bVar1 = *(byte *)(unaff_r7 + 0x60);
    piVar13 = (int *)unaff_r7[2];
    unaff_r11 = (int *)0x0;
    goto joined_r0x0c919598;
  }
  goto LAB_0c919702;
code_r0x0c9199c2:
  *piVar13 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar12 * 4) = piVar14;
  piVar8 = (int *)*piVar13;
  goto joined_r0x0c9199b2;
}


