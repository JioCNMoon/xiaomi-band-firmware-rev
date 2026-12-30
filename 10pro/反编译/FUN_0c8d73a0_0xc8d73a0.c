// FUN_0c8d73a0 @ 0xc8d73a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d73a0(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  int iVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  int *piVar18;
  undefined1 uVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  undefined4 *puVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  uint uVar29;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar30;
  int unaff_r10;
  int *unaff_r11;
  char cVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d73a0:
  *unaff_r11 = unaff_r5;
  if (param_1 == 0) {
    unaff_r11[1] = unaff_r5;
    iVar7 = 0;
  }
  else {
    FUN_0c688864(param_1,unaff_r11[1] << 2);
    iVar7 = *unaff_r11;
    unaff_r11[1] = unaff_r5;
  }
  piVar27 = (int *)0x0;
  pcVar13 = (char *)0xffffffff;
  piVar18 = (int *)unaff_r8[1];
LAB_0c8d73c6:
  piVar18 = (int *)((uint)piVar18 & (uint)pcVar13);
  unaff_r7[0xb] = 0;
  puVar23 = *(undefined4 **)(iVar7 + (int)piVar18 * 4);
  if (puVar23 != (undefined4 *)0x0) goto LAB_0c8d6b16;
LAB_0c8d73d6:
  *unaff_r8 = unaff_r11[2];
  unaff_r11[2] = (int)unaff_r8;
  *(undefined4 *)(*unaff_r11 + (int)piVar18 * 4) = 0x2013d3fc;
  if (*unaff_r8 != 0) {
    piVar24 = *(int **)(*unaff_r8 + 4);
    if (unaff_r7[0xb] == 0) {
      piVar24 = (int *)((uint)piVar24 & (uint)pcVar13);
    }
    else if (piVar27 <= piVar24) {
      piVar24 = (int *)((int)piVar24 - (int)piVar27 * ((uint)piVar24 / (uint)piVar27));
    }
    piVar18 = (int *)*unaff_r11;
    piVar18[(int)piVar24] = (int)unaff_r8;
  }
LAB_0c8d6b20:
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar24 = unaff_r6;
LAB_0c8d3f12:
  unaff_r8 = unaff_r9;
  if (unaff_r8 != (int *)0x0) {
    unaff_r6 = piVar24 + 7;
    if (unaff_r7 + 0x30e == unaff_r6) {
      piVar27 = (int *)*unaff_r8;
      piVar18 = (int *)(uint)*(byte *)(unaff_r8 + 5);
      if ((int)piVar18 << 0x1f < 0) goto LAB_0c8d3f48;
      goto LAB_0c8d3f30;
    }
    piVar28 = unaff_r8 + 2;
    unaff_r8[2] = *piVar24;
    unaff_r8[3] = piVar24[1];
    unaff_r8[4] = piVar24[2];
    unaff_r7[10] = unaff_r6;
    FUN_0c15daf8(unaff_r8 + 5,piVar24 + 3);
    piVar18 = (int *)*piVar28;
    *(char *)(unaff_r8 + 8) = (char)piVar24[6];
    unaff_r9 = (int *)*unaff_r8;
    unaff_r8[1] = (int)piVar18;
    piVar27 = (int *)unaff_r11[1];
    if (piVar27 != (int *)0x0) {
      pcVar13 = (char *)((int)piVar27 + -1);
      unaff_r7[0xb] = (uint)piVar27 & (uint)pcVar13;
      if (((uint)piVar27 & (uint)pcVar13) == 0) {
        iVar7 = *unaff_r11;
        piVar21 = (int *)((uint)piVar18 & (uint)pcVar13);
        puVar23 = *(undefined4 **)(iVar7 + (int)piVar21 * 4);
      }
      else {
        piVar21 = piVar18;
        if (piVar27 <= piVar18) {
          piVar21 = (int *)((int)piVar18 - (int)piVar27 * ((uint)piVar18 / (uint)piVar27));
        }
        iVar7 = *unaff_r11;
        puVar23 = *(undefined4 **)(iVar7 + (int)piVar21 * 4);
      }
      if ((puVar23 != (undefined4 *)0x0) && (piVar26 = (int *)*puVar23, piVar26 != (int *)0x0)) {
        piVar24 = unaff_r6;
        if (unaff_r7[0xb] != 0) {
          do {
            piVar30 = (int *)piVar26[1];
            if (piVar18 == piVar30) {
              if (*piVar28 == piVar26[2]) goto LAB_0c8d3f12;
            }
            else {
              if (piVar27 <= piVar30) {
                piVar30 = (int *)((int)piVar30 - (int)piVar27 * ((uint)piVar30 / (uint)piVar27));
              }
              if (piVar21 != piVar30) goto LAB_0c8d6972;
            }
            piVar26 = (int *)*piVar26;
            if (piVar26 == (int *)0x0) goto LAB_0c8d6972;
          } while( true );
        }
        do {
          if (piVar18 == (int *)piVar26[1]) {
            if (piVar26[2] == *piVar28) goto LAB_0c8d3f12;
            piVar26 = (int *)*piVar26;
          }
          else {
            if (piVar21 != (int *)((uint)pcVar13 & (uint)piVar26[1])) goto LAB_0c8d6972;
            piVar26 = (int *)*piVar26;
          }
          if (piVar26 == (int *)0x0) goto LAB_0c8d6972;
        } while( true );
      }
      fVar34 = (float)unaff_r11[4];
      fVar35 = (float)(unaff_r11[3] + 1);
      fVar33 = (float)piVar27 * fVar34;
      if (fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33))) goto LAB_0c8d699c;
      uVar25 = unaff_r7[0xb];
      goto LAB_0c8d6afa;
    }
    fVar34 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    piVar28 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar28 < (int *)0x2) {
      puVar23 = (undefined4 *)FUN_0c689664(8);
      iVar7 = *unaff_r11;
      *unaff_r11 = (int)puVar23;
      if (iVar7 == 0) {
        piVar28 = (int *)0x2;
        *puVar23 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8d6ec2;
      }
      piVar28 = (int *)0x2;
      goto LAB_0c8d6ea6;
    }
    if (piVar28 == (int *)0x0) {
      piVar28 = (int *)0x1;
    }
    piVar21 = (int *)((int)piVar28 + -1);
    uVar25 = (uint)piVar21 & (uint)piVar28;
    goto joined_r0x0c8d77ca;
  }
  goto LAB_0c8d3f60;
LAB_0c8d3f30:
  FUN_0c688864(unaff_r8,0x24);
  unaff_r8 = piVar27;
  while( true ) {
    if (unaff_r8 == (int *)0x0) goto LAB_0c8d3f60;
    piVar27 = (int *)*unaff_r8;
    piVar18 = (int *)(uint)*(byte *)(unaff_r8 + 5);
    if (-1 < (int)piVar18 << 0x1f) break;
LAB_0c8d3f48:
    FUN_0c688864(unaff_r8[7],unaff_r8[5] & 0xfffffffe);
    FUN_0c688864(unaff_r8,0x24);
    unaff_r8 = piVar27;
  }
  goto LAB_0c8d3f30;
LAB_0c8d6972:
  fVar34 = (float)unaff_r11[4];
  fVar35 = (float)(unaff_r11[3] + 1);
  fVar33 = (float)piVar27 * fVar34;
  if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
    uVar25 = (uint)piVar27 & (uint)pcVar13;
    iVar7 = *unaff_r11;
    unaff_r7[0xb] = uVar25;
    goto LAB_0c8d6afa;
  }
LAB_0c8d699c:
  piVar24 = (int *)((int)piVar27 * 2);
  if (piVar27 < (int *)0x3) {
    fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
    piVar28 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar28 < (int *)((int)piVar24 + 1)) {
      piVar28 = (int *)((int)piVar24 + 1);
    }
    piVar21 = (int *)((int)piVar28 + -1);
    uVar25 = (uint)piVar21 & (uint)piVar28;
joined_r0x0c8d77ca:
    if (uVar25 != 0) {
LAB_0c8d77ce:
      piVar28 = (int *)FUN_0c14b6ec(piVar28);
      piVar27 = (int *)unaff_r11[1];
      goto LAB_0c8d69d2;
    }
LAB_0c8d6e8c:
    cVar31 = (int)(piVar28 + -0x10000000) < 0;
    if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
    puVar23 = (undefined4 *)FUN_0c689664((int)piVar28 << 2);
    iVar7 = *unaff_r11;
    *unaff_r11 = (int)puVar23;
    if (iVar7 != 0) {
LAB_0c8d6ea6:
      FUN_0c688864(iVar7,unaff_r11[1] << 2);
      puVar23 = (undefined4 *)*unaff_r11;
    }
    unaff_r11[1] = (int)piVar28;
    *puVar23 = 0;
    if (piVar28 == (int *)0x1) {
      piVar18 = (int *)unaff_r11[2];
      if (piVar18 != (int *)0x0) {
        pcVar13 = (char *)0x0;
        piVar27 = (int *)piVar18[1];
        goto LAB_0c8d7b0c;
      }
    }
    else {
LAB_0c8d6ec2:
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while (iVar7 != (int)piVar28 * 4);
      piVar18 = (int *)unaff_r11[2];
      if (piVar18 != (int *)0x0) {
        pcVar13 = (char *)((int)piVar28 + -1);
        piVar27 = (int *)piVar18[1];
        if (((uint)pcVar13 & (uint)piVar28) != 0) {
          if (piVar28 <= piVar27) {
            piVar27 = (int *)((int)piVar27 - (int)piVar28 * ((uint)piVar27 / (uint)piVar28));
          }
          *(undefined4 *)(*unaff_r11 + (int)piVar27 * 4) = 0x2013d3fc;
          piVar24 = (int *)*piVar18;
joined_r0x0c8d6f02:
          if (piVar24 != (int *)0x0) {
            do {
              piVar21 = piVar24;
              piVar26 = (int *)piVar21[1];
              if (piVar28 <= piVar26) {
                piVar26 = (int *)((int)piVar26 - (int)piVar28 * ((uint)piVar26 / (uint)piVar28));
              }
              if (piVar26 != piVar27) {
                if (*(int *)(*unaff_r11 + (int)piVar26 * 4) != 0) goto code_r0x0c8d6f14;
                *(int **)(*unaff_r11 + (int)piVar26 * 4) = piVar18;
              }
              piVar24 = (int *)*piVar21;
              piVar18 = piVar21;
              piVar27 = piVar26;
              if ((int *)*piVar21 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8d6ae6;
        }
LAB_0c8d7b0c:
        *(undefined4 *)(*unaff_r11 + ((uint)piVar27 & (uint)pcVar13) * 4) = 0x2013d3fc;
        uVar25 = (uint)piVar27 & (uint)pcVar13;
        piVar27 = (int *)*piVar18;
        while (piVar24 = piVar27, piVar24 != (int *)0x0) {
          uVar22 = piVar24[1] & (uint)pcVar13;
          if (uVar22 != uVar25) {
            if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar22 * 4) = piVar18;
            }
            else {
              *piVar18 = *piVar24;
              *piVar24 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
              **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar24;
              piVar24 = piVar18;
              uVar22 = uVar25;
            }
          }
          uVar25 = uVar22;
          piVar18 = piVar24;
          piVar27 = (int *)*piVar24;
        }
      }
    }
LAB_0c8d6ae6:
    piVar27 = (int *)unaff_r11[1];
  }
  else {
    fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
    piVar21 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (unaff_r7[0xb] != 0) {
      piVar24 = (int *)((int)piVar24 + 1);
    }
    piVar28 = piVar24;
    if (piVar24 < piVar21) {
      piVar28 = piVar21;
    }
    if (piVar28 == (int *)0x1) {
      piVar28 = (int *)0x2;
LAB_0c8d69dc:
      fVar34 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      piVar24 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      piVar18 = piVar28;
      if ((piVar27 < (int *)0x3) ||
         (piVar21 = (int *)((int)piVar27 + -1), ((uint)piVar21 & (uint)piVar27) != 0)) {
        piVar24 = (int *)FUN_0c14b6ec();
        if (piVar28 < piVar24) {
LAB_0c8d7a2a:
          piVar18 = piVar24;
          if (piVar27 <= piVar24) goto LAB_0c8d6ae6;
        }
        else {
LAB_0c8d7396:
          if (piVar28 == (int *)0x0) {
            param_1 = *unaff_r11;
            unaff_r5 = 0;
            goto code_r0x0c8d73a0;
          }
        }
LAB_0c8d6a22:
        cVar31 = (int)(piVar18 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
      }
      else {
        if ((int *)0x1 < piVar24) {
          piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar24 + -1)));
          piVar24 = (int *)(1 << ((uint)piVar21 & 0xff));
          if (piVar28 < piVar24) goto LAB_0c8d7a2a;
          goto LAB_0c8d6a22;
        }
        if (piVar24 <= piVar28) goto LAB_0c8d7396;
        piVar18 = (int *)0x1;
      }
      unaff_r7[0xb] = piVar18;
      puVar23 = (undefined4 *)FUN_0c689664((int)piVar18 * 4);
      iVar7 = *unaff_r11;
      uVar25 = unaff_r7[0xb];
      *unaff_r11 = (int)puVar23;
      if (iVar7 == 0) {
        unaff_r11[1] = uVar25;
      }
      else {
        iVar6 = unaff_r11[1];
        unaff_r7[0xb] = uVar25;
        FUN_0c688864(iVar7,iVar6 << 2);
        uVar25 = unaff_r7[0xb];
        puVar23 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = uVar25;
      }
      uVar22 = 0;
      *puVar23 = 0;
      if (uVar25 == 1) {
        piVar18 = (int *)unaff_r11[2];
        if (piVar18 != (int *)0x0) {
          uVar29 = piVar18[1];
LAB_0c8d89aa:
          *(undefined4 *)(*unaff_r11 + (uVar29 & uVar22) * 4) = 0x2013d3fc;
          uVar25 = uVar29 & uVar22;
          piVar27 = (int *)*piVar18;
          while (piVar24 = piVar27, piVar24 != (int *)0x0) {
            uVar29 = piVar24[1] & uVar22;
            if (uVar25 != uVar29) {
              if (*(int *)(*unaff_r11 + uVar29 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar29 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar24;
                *piVar24 = **(undefined4 **)(*unaff_r11 + uVar29 * 4);
                **(int **)(*unaff_r11 + uVar29 * 4) = (int)piVar24;
                uVar29 = uVar25;
                piVar24 = piVar18;
              }
            }
            uVar25 = uVar29;
            piVar18 = piVar24;
            piVar27 = (int *)*piVar24;
          }
        }
      }
      else {
        iVar7 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)piVar18 * 4 - iVar7 != 0);
        piVar18 = (int *)unaff_r11[2];
        if (piVar18 != (int *)0x0) {
          uVar22 = uVar25 - 1;
          uVar29 = piVar18[1];
          if ((uVar22 & uVar25) == 0) goto LAB_0c8d89aa;
          if (uVar25 <= uVar29) {
            uVar29 = uVar29 - uVar25 * (uVar29 / uVar25);
          }
          *(undefined4 *)(*unaff_r11 + uVar29 * 4) = 0x2013d3fc;
LAB_0c8d6a9a:
          piVar27 = piVar18;
          uVar22 = uVar29;
          piVar18 = (int *)*piVar27;
          if (piVar18 != (int *)0x0) {
            while( true ) {
              uVar29 = piVar18[1];
              if (uVar25 <= uVar29) {
                uVar29 = uVar29 - uVar25 * (uVar29 / uVar25);
              }
              if (uVar29 == uVar22) goto LAB_0c8d6a9a;
              if (*(int *)(*unaff_r11 + uVar29 * 4) == 0) break;
              *piVar27 = *piVar18;
              *piVar18 = **(int **)(*unaff_r11 + uVar29 * 4);
              **(undefined4 **)(*unaff_r11 + uVar29 * 4) = piVar18;
              piVar18 = (int *)*piVar27;
              if (piVar18 == (int *)0x0) goto LAB_0c8d6ae6;
            }
            *(int **)(*unaff_r11 + uVar29 * 4) = piVar27;
            goto LAB_0c8d6a9a;
          }
        }
      }
      goto LAB_0c8d6ae6;
    }
    piVar21 = (int *)((int)piVar28 + -1);
    if (((uint)piVar21 & (uint)piVar28) != 0) goto LAB_0c8d77ce;
LAB_0c8d69d2:
    if (piVar27 < piVar28) goto LAB_0c8d6e8c;
    if (piVar28 < piVar27) goto LAB_0c8d69dc;
  }
  pcVar13 = (char *)((int)piVar27 + -1);
  uVar25 = (uint)pcVar13 & (uint)piVar27;
  piVar18 = (int *)unaff_r8[1];
  iVar7 = *unaff_r11;
  unaff_r7[0xb] = uVar25;
LAB_0c8d6afa:
  if (uVar25 == 0) goto LAB_0c8d73c6;
  if (piVar27 <= piVar18) {
    piVar18 = (int *)((int)piVar18 - (int)piVar27 * ((uint)piVar18 / (uint)piVar27));
  }
  puVar23 = *(undefined4 **)(iVar7 + (int)piVar18 * 4);
  if (puVar23 == (undefined4 *)0x0) goto LAB_0c8d73d6;
LAB_0c8d6b16:
  piVar18 = (int *)*puVar23;
  *unaff_r8 = (int)piVar18;
  *puVar23 = unaff_r8;
  goto LAB_0c8d6b20;
code_r0x0c8d6f14:
  *piVar18 = *piVar21;
  *piVar21 = **(int **)(*unaff_r11 + (int)piVar26 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar26 * 4) = piVar21;
  piVar24 = (int *)*piVar18;
  goto joined_r0x0c8d6f02;
LAB_0c8d3f60:
  if (unaff_r7[10] != unaff_r10) {
    piVar27 = (int *)unaff_r11[1];
    puVar23 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar23;
    piVar28 = *(int **)unaff_r7[10];
    do {
      piVar24 = piVar27;
      if (piVar27 != (int *)0x0) {
        pcVar13 = (char *)((int)piVar27 + -1);
        piVar18 = (int *)((uint)piVar27 & (uint)pcVar13);
        if (piVar18 == (int *)0x0) {
          piVar21 = (int *)((uint)piVar28 & (uint)pcVar13);
        }
        else {
          piVar21 = piVar28;
          if (piVar27 <= piVar28) {
            piVar21 = (int *)((int)piVar28 - (int)piVar27 * ((uint)piVar28 / (uint)piVar27));
          }
        }
        piVar24 = (int *)((int)piVar21 << 2);
        piVar26 = *(int **)(*unaff_r11 + (int)piVar21 * 4);
        if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
          if (piVar18 != (int *)0x0) {
LAB_0c8d41ca:
            piVar18 = (int *)piVar26[1];
            if (piVar28 == piVar18) {
              piVar18 = (int *)piVar26[2];
              if (piVar28 != piVar18) goto LAB_0c8d41c6;
              iVar7 = unaff_r7[0xb];
joined_r0x0c8d42c0:
              if (iVar7 != unaff_r10) goto LAB_0c8d41e2;
              break;
            }
            if (piVar27 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar27 * ((uint)piVar18 / (uint)piVar27));
            }
            if (piVar21 == piVar18) goto LAB_0c8d41c6;
            goto LAB_0c8d41f4;
          }
          do {
            if (piVar28 == (int *)piVar26[1]) {
              piVar18 = (int *)piVar26[2];
              if (piVar28 == piVar18) {
                iVar7 = unaff_r7[0xb];
                goto joined_r0x0c8d42c0;
              }
            }
            else {
              piVar18 = (int *)((uint)piVar26[1] & (uint)pcVar13);
              if (piVar21 != piVar18) break;
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
      }
LAB_0c8d41f4:
      piVar26 = (int *)FUN_0c689664(0x24);
      piVar21 = piVar26 + 2;
      if (piVar21 != (int *)0x0) {
        piVar26[2] = puVar23[-7];
        piVar26[4] = puVar23[-5];
        piVar26[3] = puVar23[-6];
        if ((int)((uint)*(byte *)(puVar23 + -4) << 0x1f) < 0) {
          piVar18 = (int *)puVar23[-3];
          unaff_r7[10] = puVar23[-2];
          if (piVar18 < (int *)0xb) {
            *(char *)(piVar26 + 5) = (char)((int)piVar18 << 1);
            iVar7 = (int)piVar26 + 0x15;
          }
          else {
            cVar31 = (int)((int)piVar18 + 0x11) < 0;
            unaff_r7[7] = piVar21;
            if ((int *)0xffffffef < piVar18) goto LAB_0c8d8c1a;
            unaff_r7[8] = piVar18;
            unaff_r7[9] = (uint)(piVar18 + 4) & 0xfffffff0;
            iVar7 = FUN_0c689664((uint)(piVar18 + 4) & 0xfffffff0);
            uVar25 = unaff_r7[9];
            piVar21 = (int *)unaff_r7[7];
            piVar18 = (int *)unaff_r7[8];
            piVar21[4] = (int)piVar18;
            piVar21[5] = iVar7;
            piVar21[3] = uVar25 | 1;
          }
          unaff_r7[9] = piVar21;
          func_0x0ca00680(iVar7,unaff_r7[10],(char *)((int)piVar18 + 1));
          piVar21 = (int *)unaff_r7[9];
        }
        else {
          iVar7 = puVar23[-3];
          iVar6 = puVar23[-2];
          piVar26[5] = puVar23[-4];
          piVar26[6] = iVar7;
          piVar26[7] = iVar6;
        }
        piVar18 = (int *)(uint)*(byte *)(puVar23 + -1);
        *(byte *)(piVar21 + 6) = *(byte *)(puVar23 + -1);
      }
      *piVar26 = 0;
      fVar34 = (float)unaff_r11[4];
      fVar35 = (float)(unaff_r11[3] + 1);
      fVar33 = (float)piVar27 * fVar34;
      piVar26[1] = (int)piVar28;
      if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
        if (piVar27 == (int *)0x0) {
          piVar24 = (int *)0x1;
          goto LAB_0c8d55d8;
        }
        iVar7 = *unaff_r11;
LAB_0c8d426c:
        puVar11 = *(undefined4 **)(iVar7 + (int)piVar24);
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
        piVar18 = (int *)*puVar11;
        *piVar26 = (int)piVar18;
        *puVar11 = piVar26;
      }
      else {
        piVar24 = (int *)((int)piVar27 * 2);
        if (piVar27 < (int *)0x3) {
          piVar24 = (int *)((int)piVar24 + 1);
        }
        else if (((uint)((int)piVar27 + -1) & (uint)piVar27) != 0) {
          piVar24 = (int *)((int)piVar24 + 1);
        }
LAB_0c8d55d8:
        fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
        piVar30 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (piVar30 < piVar24) {
          piVar30 = piVar24;
        }
        if (piVar30 == (int *)0x1) {
          piVar27 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar27) {
            piVar30 = (int *)0x2;
            goto LAB_0c8d5f4c;
          }
          puVar11 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar11;
          if (iVar7 != 0) {
            piVar30 = (int *)0x2;
            goto LAB_0c8d5626;
          }
          *puVar11 = 0;
          piVar30 = (int *)0x2;
          unaff_r11[1] = 2;
LAB_0c8d5644:
          iVar7 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)piVar30 * 4 != iVar7);
          piVar18 = (int *)unaff_r11[2];
          if (piVar18 != (int *)0x0) {
            pcVar13 = (char *)((int)piVar30 + -1);
            piVar27 = (int *)piVar18[1];
            if (((uint)pcVar13 & (uint)piVar30) != 0) {
              if (piVar30 <= piVar27) {
                piVar27 = (int *)((int)piVar27 - (int)piVar30 * ((uint)piVar27 / (uint)piVar30));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar27 * 4) = 0x2013d3fc;
              piVar24 = (int *)*piVar18;
joined_r0x0c8d5682:
              piVar21 = piVar18;
              if (piVar24 != (int *)0x0) {
                do {
                  piVar18 = piVar24;
                  piVar20 = (int *)piVar18[1];
                  if (piVar30 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar30 * ((uint)piVar20 / (uint)piVar30))
                    ;
                  }
                  if (piVar20 != piVar27) {
                    if (*(int *)(*unaff_r11 + (int)piVar20 * 4) != 0) goto code_r0x0c8d56a2;
                    *(int **)(*unaff_r11 + (int)piVar20 * 4) = piVar21;
                  }
                  piVar24 = (int *)*piVar18;
                  piVar21 = piVar18;
                  piVar27 = piVar20;
                  if ((int *)*piVar18 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d56de;
            }
LAB_0c8d6420:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar27 & (uint)pcVar13) * 4) = 0x2013d3fc;
            uVar25 = (uint)piVar27 & (uint)pcVar13;
            piVar27 = (int *)*piVar18;
            while (piVar24 = piVar27, piVar24 != (int *)0x0) {
              while (uVar22 = piVar24[1] & (uint)pcVar13, uVar22 != uVar25) {
                if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar22 * 4) = piVar18;
                  break;
                }
                *piVar18 = *piVar24;
                *piVar24 = **(int **)(*unaff_r11 + uVar22 * 4);
                **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar24;
                piVar24 = (int *)*piVar18;
                if (piVar24 == (int *)0x0) goto LAB_0c8d56de;
              }
              uVar25 = uVar22;
              piVar18 = piVar24;
              piVar27 = (int *)*piVar24;
            }
          }
LAB_0c8d56de:
          piVar27 = (int *)unaff_r11[1];
        }
        else {
          piVar21 = (int *)((int)piVar30 + -1);
          if (((uint)piVar21 & (uint)piVar30) != 0) {
            piVar30 = (int *)FUN_0c14b6ec(piVar30);
          }
          piVar27 = (int *)unaff_r11[1];
          if (piVar27 < piVar30) {
            cVar31 = (int)(piVar30 + -0x10000000) < 0;
            if (piVar30 < (int *)0x40000000) {
              puVar11 = (undefined4 *)FUN_0c689664((int)piVar30 << 2);
              iVar7 = *unaff_r11;
              *unaff_r11 = (int)puVar11;
              if (iVar7 != 0) {
LAB_0c8d5626:
                FUN_0c688864(iVar7,unaff_r11[1] << 2);
                puVar11 = (undefined4 *)*unaff_r11;
              }
              unaff_r11[1] = (int)piVar30;
              *puVar11 = 0;
              if (piVar30 != (int *)0x1) goto LAB_0c8d5644;
              piVar18 = (int *)unaff_r11[2];
              if (piVar18 != (int *)0x0) {
                pcVar13 = (char *)0x0;
                piVar27 = (int *)piVar18[1];
                goto LAB_0c8d6420;
              }
              goto LAB_0c8d56de;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5f4c:
          piVar21 = piVar30;
          if (piVar21 < piVar27) {
            fVar34 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar24 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piVar27 < (int *)0x3) || (((uint)((int)piVar27 + -1) & (uint)piVar27) != 0)) {
              piVar24 = (int *)FUN_0c14b6ec();
              if (piVar21 < piVar24) {
LAB_0c8d6072:
                piVar21 = piVar24;
                if (piVar27 <= piVar24) goto LAB_0c8d56de;
              }
              else {
LAB_0c8d6728:
                if (piVar21 == (int *)0x0) {
                  iVar7 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar7 == 0) {
                    unaff_r11[1] = 0;
                    iVar7 = 0;
                  }
                  else {
                    FUN_0c688864(iVar7,unaff_r11[1] << 2);
                    iVar7 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  piVar27 = (int *)0x0;
                  piVar24 = (int *)((int)piVar28 << 2);
                  goto LAB_0c8d426c;
                }
              }
LAB_0c8d5f92:
              cVar31 = (int)(piVar21 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar21) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar24) {
                piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar24 + -1)));
                piVar24 = (int *)(1 << ((uint)piVar18 & 0xff));
                if (piVar21 < piVar24) goto LAB_0c8d6072;
                goto LAB_0c8d5f92;
              }
              if (piVar24 < piVar21 || (int)piVar24 - (int)piVar21 == 0) goto LAB_0c8d6728;
              piVar21 = (int *)0x1;
            }
            unaff_r7[10] = piVar21;
            piVar18 = (int *)FUN_0c689664((int)piVar21 * 4);
            iVar7 = *unaff_r11;
            piVar27 = (int *)unaff_r7[10];
            *unaff_r11 = (int)piVar18;
            if (iVar7 == 0) {
              unaff_r11[1] = (int)piVar27;
            }
            else {
              iVar6 = unaff_r11[1];
              unaff_r7[10] = piVar27;
              FUN_0c688864(iVar7,iVar6 << 2);
              piVar27 = (int *)unaff_r7[10];
              piVar18 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar27;
            }
            pcVar13 = (char *)0x0;
            *piVar18 = 0;
            if (piVar27 == (int *)0x1) {
              piVar24 = (int *)unaff_r11[2];
              if (piVar24 != (int *)0x0) {
                piVar21 = (int *)piVar24[1];
LAB_0c8d88aa:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar21 & (uint)pcVar13) * 4) = 0x2013d3fc;
                piVar18 = (int *)*piVar24;
                uVar25 = (uint)piVar21 & (uint)pcVar13;
                if (piVar18 == (int *)0x0) {
                  piVar18 = (int *)0x0;
                }
                else {
                  do {
                    uVar22 = piVar18[1] & (uint)pcVar13;
                    piVar27 = piVar18;
                    if (uVar22 != uVar25) {
                      if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar22 * 4) = piVar24;
                      }
                      else {
                        *piVar24 = *piVar18;
                        *piVar18 = **(int **)(*unaff_r11 + uVar22 * 4);
                        **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar18;
                        uVar22 = uVar25;
                        piVar27 = piVar24;
                      }
                    }
                    piVar18 = (int *)*piVar27;
                    uVar25 = uVar22;
                    piVar24 = piVar27;
                  } while (piVar18 != (int *)0x0);
                }
              }
            }
            else {
              piVar18 = (int *)0x4;
              do {
                pcVar13 = (char *)(*unaff_r11 + (int)piVar18);
                pcVar13[0] = '\0';
                pcVar13[1] = '\0';
                pcVar13[2] = '\0';
                pcVar13[3] = '\0';
                piVar18 = piVar18 + 1;
              } while ((int)piVar21 * 4 - (int)piVar18 != 0);
              piVar24 = (int *)unaff_r11[2];
              if (piVar24 != (int *)0x0) {
                pcVar13 = (char *)((int)piVar27 + -1);
                piVar21 = (int *)piVar24[1];
                if (((uint)pcVar13 & (uint)piVar27) == 0) goto LAB_0c8d88aa;
                if (piVar27 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar27 * ((uint)piVar21 / (uint)piVar27));
                }
                piVar18 = (int *)*unaff_r11;
                piVar18[(int)piVar21] = 0x2013d3fc;
LAB_0c8d6012:
                piVar20 = piVar24;
                piVar30 = piVar21;
                piVar24 = (int *)*piVar20;
                if (piVar24 != (int *)0x0) {
                  while( true ) {
                    piVar18 = (int *)piVar24[1];
                    if (piVar27 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 -
                                       (int)piVar27 * ((uint)piVar18 / (uint)piVar27));
                    }
                    piVar21 = piVar18;
                    if (piVar18 == piVar30) goto LAB_0c8d6012;
                    if (*(int *)(*unaff_r11 + (int)piVar18 * 4) == 0) break;
                    *piVar20 = *piVar24;
                    *piVar24 = **(int **)(*unaff_r11 + (int)piVar18 * 4);
                    piVar18 = *(int **)(*unaff_r11 + (int)piVar18 * 4);
                    *piVar18 = (int)piVar24;
                    piVar24 = (int *)*piVar20;
                    if (piVar24 == (int *)0x0) goto LAB_0c8d56de;
                  }
                  *(int **)(*unaff_r11 + (int)piVar18 * 4) = piVar20;
                  goto LAB_0c8d6012;
                }
              }
            }
            goto LAB_0c8d56de;
          }
        }
        iVar7 = *unaff_r11;
        if (((uint)((int)piVar27 + -1) & (uint)piVar27) == 0) {
          piVar28 = (int *)((uint)piVar28 & (uint)((int)piVar27 + -1));
LAB_0c8d5a3e:
          piVar24 = (int *)((int)piVar28 << 2);
          goto LAB_0c8d426c;
        }
        if (piVar28 < piVar27) goto LAB_0c8d5a3e;
        piVar24 = (int *)(((int)piVar28 - (int)piVar27 * ((uint)piVar28 / (uint)piVar27)) * 4);
        puVar11 = *(undefined4 **)(iVar7 + (int)piVar24);
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
        iVar6 = unaff_r11[2];
        unaff_r11[2] = (int)piVar26;
        *piVar26 = iVar6;
        pcVar13 = (char *)(iVar7 + (int)piVar24);
        pcVar13[0] = -4;
        pcVar13[1] = -0x2d;
        pcVar13[2] = '\x13';
        pcVar13[3] = ' ';
        if (*piVar26 != 0) {
          piVar24 = *(int **)(*piVar26 + 4);
          if (((uint)piVar27 & (uint)((int)piVar27 + -1)) == 0) {
            piVar24 = (int *)((uint)piVar24 & (uint)((int)piVar27 + -1));
          }
          else if (piVar27 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)piVar27 * ((uint)piVar24 / (uint)piVar27));
          }
          piVar18 = (int *)*unaff_r11;
          piVar18[(int)piVar24] = (int)piVar26;
        }
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      if (unaff_r7[0xb] == unaff_r10) break;
LAB_0c8d41e2:
      puVar23 = puVar23 + 7;
      piVar27 = (int *)unaff_r11[1];
      piVar28 = (int *)puVar23[-7];
      unaff_r7[0xb] = puVar23;
    } while( true );
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x303) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x305],unaff_r7[0x303] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2fc) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2fe],unaff_r7[0x2fc] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f)) goto LAB_0c8d3f86;
LAB_0c8d844a:
    FUN_0c688864(unaff_r7[0x2f7],unaff_r7[0x2f5] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f)) goto LAB_0c8d3f90;
LAB_0c8d8464:
    FUN_0c688864(unaff_r7[0x2f0],unaff_r7[0x2ee] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f)) goto LAB_0c8d3f9a;
LAB_0c8d847e:
    FUN_0c688864(unaff_r7[0x2e9],unaff_r7[0x2e7] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f)) goto LAB_0c8d3fa4;
FUN_0c8d8498:
    FUN_0c688864(unaff_r7[0x2e2],unaff_r7[0x2e0] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f)) goto LAB_0c8d3fae;
LAB_0c8d84b2:
    FUN_0c688864(unaff_r7[0x2db],unaff_r7[0x2d9] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f)) goto LAB_0c8d3fb8;
LAB_0c8d84cc:
    FUN_0c688864(unaff_r7[0x2d4],unaff_r7[0x2d2] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f)) goto LAB_0c8d3fc2;
LAB_0c8d84e6:
    FUN_0c688864(unaff_r7[0x2cd],unaff_r7[0x2cb] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f) < 0) goto LAB_0c8d844a;
LAB_0c8d3f86:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f) < 0) goto LAB_0c8d8464;
LAB_0c8d3f90:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f) < 0) goto LAB_0c8d847e;
LAB_0c8d3f9a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f) < 0) goto FUN_0c8d8498;
LAB_0c8d3fa4:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f) < 0) goto LAB_0c8d84b2;
LAB_0c8d3fae:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f) < 0) goto LAB_0c8d84cc;
LAB_0c8d3fb8:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f) < 0) goto LAB_0c8d84e6;
LAB_0c8d3fc2:
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2c6],unaff_r7[0x2c4] & 0xfffffffe);
  }
  uVar4 = uRam2cdb3964;
  uVar14 = uRam2cdb3960;
  uVar8 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar8;
  unaff_r7[0x288] = uVar14;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar14 = uRam2cdb3970;
  uVar8 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar8;
  unaff_r7[0x28c] = uVar14;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar14 = uRam2cdb3980;
  uVar8 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar8;
  unaff_r7[0x290] = uVar14;
  unaff_r7[0x291] = uVar4;
  uVar8 = uRam2cdb398c;
  piVar27 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar8;
  piVar18 = piRam2013d3e4;
  if (piRam2013d3e4 != (int *)0x0) {
    piVar24 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar24] = 0;
      piVar26 = piRam2013d3e8;
      piVar24 = (int *)((int)piVar24 + 1);
    } while (piVar18 != piVar24);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar26 != (int *)0x0) {
      puVar23 = unaff_r7 + 0x288;
      do {
        uVar2 = *(ushort *)(puVar23 + -2);
        iVar7 = puVar23[-1];
        *(ushort *)(piVar26 + 2) = uVar2;
        piVar26[3] = iVar7;
        piVar18 = (int *)(uint)uVar2;
        piVar24 = (int *)*piVar26;
        piVar26[1] = (int)piVar18;
        piVar28 = piRam2013d3e4;
        unaff_r7[10] = puVar23;
        if (piVar28 == (int *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
          piVar30 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar30 < (int *)0x2) {
            piVar18 = (int *)FUN_0c689664(8);
            if (piRam2013d3e0 != (int *)0x0) {
              piVar30 = (int *)0x2;
              piVar28 = piRam2013d3e0;
              piRam2013d3e0 = piVar18;
              goto LAB_0c8d6db2;
            }
            piRam2013d3e0 = piVar18;
            *piVar18 = 0;
            piVar30 = (int *)0x2;
            piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
            iVar7 = 4;
            do {
              pcVar13 = (char *)((int)piRam2013d3e0 + iVar7);
              pcVar13[0] = '\0';
              piVar18 = piRam2013d3e8;
              pcVar13[1] = '\0';
              pcVar13[2] = '\0';
              pcVar13[3] = '\0';
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)piVar30 * 4);
            piVar20 = piRam2013d3e4;
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar13 = (char *)((int)piVar30 + -1);
              piVar28 = (int *)piRam2013d3e8[1];
              if (((uint)pcVar13 & (uint)piVar30) != 0) {
                if (piVar30 <= piVar28) {
                  piVar28 = (int *)((int)piVar28 - (int)piVar30 * ((uint)piVar28 / (uint)piVar30));
                }
                piRam2013d3e0[(int)piVar28] = 0x2013d3e8;
                piVar21 = (int *)*piVar18;
joined_r0x0c8d6e0c:
                piVar20 = piRam2013d3e4;
                if (piVar21 != (int *)0x0) {
                  do {
                    piVar5 = piVar21;
                    piVar20 = (int *)piVar5[1];
                    if (piVar30 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piVar30 * ((uint)piVar20 / (uint)piVar30));
                    }
                    if (piVar20 != piVar28) {
                      if (piRam2013d3e0[(int)piVar20] != 0) goto code_r0x0c8d6e1c;
                      piRam2013d3e0[(int)piVar20] = (int)piVar18;
                    }
                    piVar21 = (int *)*piVar5;
                    piVar18 = piVar5;
                    piVar28 = piVar20;
                    piVar20 = piRam2013d3e4;
                    if ((int *)*piVar5 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d6908;
              }
              goto LAB_0c8d7b74;
            }
          }
          else {
            if (piVar30 == (int *)0x0) {
              piVar30 = (int *)0x1;
            }
            piVar21 = (int *)((int)piVar30 + -1);
            if (((uint)piVar21 & (uint)piVar30) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
            cVar31 = (int)(piVar30 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
            piVar18 = (int *)FUN_0c689664((int)piVar30 << 2);
            bVar32 = piRam2013d3e0 != (int *)0x0;
            piVar28 = piRam2013d3e0;
            piRam2013d3e0 = piVar18;
            if (bVar32) {
LAB_0c8d6db2:
              FUN_0c688864(piVar28,(int)piRam2013d3e4 << 2);
            }
            piRam2013d3e4 = piVar30;
            *piRam2013d3e0 = 0;
            if (piVar30 != (int *)0x1) goto LAB_0c8d6dcc;
            piVar20 = piRam2013d3e4;
            if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
            pcVar13 = (char *)0x0;
            piVar28 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
            piVar18 = piRam2013d3e8;
            piRam2013d3e0[(uint)piVar28 & (uint)pcVar13] = _FUN_0c8d7ba4;
            uVar25 = (uint)piVar28 & (uint)pcVar13;
            piVar28 = (int *)*piVar18;
            while (piVar21 = piVar28, piVar20 = piRam2013d3e4, piVar21 != (int *)0x0) {
              while (uVar22 = piVar21[1] & (uint)pcVar13, uVar25 != uVar22) {
                if (piRam2013d3e0[uVar22] == 0) {
                  piRam2013d3e0[uVar22] = (int)piVar18;
                  break;
                }
                *piVar18 = *piVar21;
                *piVar21 = *(int *)piRam2013d3e0[uVar22];
                *(int **)piRam2013d3e0[uVar22] = piVar21;
                piVar21 = (int *)*piVar18;
                piVar20 = piRam2013d3e4;
                if (piVar21 == (int *)0x0) goto LAB_0c8d6908;
              }
              uVar25 = uVar22;
              piVar18 = piVar21;
              piVar28 = (int *)*piVar21;
            }
          }
LAB_0c8d6908:
          piVar21 = piRam2013d3e0;
          pcVar13 = (char *)((int)piVar20 + -1);
          uVar25 = (uint)pcVar13 & (uint)piVar20;
          piVar18 = (int *)piVar26[1];
          unaff_r7[0xb] = uVar25;
          piVar28 = piVar20;
LAB_0c8d6918:
          if (uVar25 == 0) goto LAB_0c8d722c;
          if (piVar28 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
          }
          piVar21 = (int *)piVar21[(int)piVar18];
          if (piVar21 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
          *piVar26 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar26;
          piRam2013d3e0[(int)piVar18] = 0x2013d3e8;
          if (*piVar26 != 0) {
            piVar18 = *(int **)(*piVar26 + 4);
            if (unaff_r7[0xb] == 0) {
              piVar18 = (int *)((uint)piVar18 & (uint)pcVar13);
            }
            else if (piVar28 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
            }
            piRam2013d3e0[(int)piVar18] = (int)piVar26;
          }
        }
        else {
          pcVar13 = (char *)((int)piVar28 + -1);
          unaff_r7[0xb] = (uint)piVar28 & (uint)pcVar13;
          piVar21 = piRam2013d3e0;
          if (((uint)piVar28 & (uint)pcVar13) != 0) {
            piVar30 = piVar18;
            if (piVar28 <= piVar18) {
              piVar30 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
            }
            piVar20 = (int *)piRam2013d3e0[(int)piVar30];
            if (piVar20 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
            piVar20 = (int *)*piVar20;
            if (piVar20 == (int *)0x0) goto LAB_0c8d76b2;
            if (unaff_r7[0xb] == 0) {
              do {
                while (piVar18 != (int *)piVar20[1]) {
                  if ((piVar30 != (int *)((uint)pcVar13 & (uint)piVar20[1])) ||
                     (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d67a2;
                }
                if ((short)piVar20[2] == (short)piVar26[2]) goto LAB_0c8d4098;
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
            else {
              do {
                piVar5 = (int *)piVar20[1];
                if (piVar18 == piVar5) {
                  if ((short)piVar26[2] == (short)piVar20[2]) goto LAB_0c8d4098;
                }
                else {
                  if (piVar28 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar28 * ((uint)piVar5 / (uint)piVar28));
                  }
                  if (piVar30 != piVar5) break;
                }
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
LAB_0c8d67a2:
            fVar33 = (float)(uRam2013d3ec + 1);
            fVar34 = (float)piVar28 * fRam2013d3f0;
            if (fVar33 != fVar34 && fVar33 < fVar34 == (NAN(fVar33) || NAN(fVar34)))
            goto LAB_0c8d67ca;
            uVar25 = (uint)piVar28 & (uint)pcVar13;
            unaff_r7[0xb] = uVar25;
            goto LAB_0c8d6918;
          }
          piVar30 = (int *)((uint)piVar18 & (uint)pcVar13);
          piVar20 = (int *)piRam2013d3e0[(int)piVar30];
          if (piVar20 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar33 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)piVar28 * fRam2013d3f0 < fVar33) << 0x1f)) {
            uVar25 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar20 = (int *)((int)piVar28 * 2);
          if (piVar28 < (int *)0x3) {
            fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
            piVar30 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (piVar30 < (int *)((int)piVar20 + 1)) {
              piVar30 = (int *)((int)piVar20 + 1);
            }
            piVar21 = (int *)((int)piVar30 + -1);
            if (((uint)piVar21 & (uint)piVar30) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar30 = (int *)FUN_0c14b6ec(piVar30);
            piVar28 = piRam2013d3e4;
LAB_0c8d6808:
            if (piVar28 < piVar30) goto LAB_0c8d6d9a;
            piVar20 = piVar28;
            piVar18 = piVar30;
            if (piVar30 < piVar28) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
          piVar21 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r7[0xb] != 0) {
            piVar20 = (int *)((int)piVar20 + 1);
          }
          piVar30 = piVar20;
          if (piVar20 < piVar21) {
            piVar30 = piVar21;
          }
          if (piVar30 != (int *)0x1) {
            piVar21 = (int *)((int)piVar30 + -1);
            if (((uint)piVar21 & (uint)piVar30) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          piVar18 = (int *)0x2;
LAB_0c8d6810:
          fVar34 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar30 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (((int *)0x2 < piVar28) &&
             (piVar21 = (int *)((int)piVar28 + -1), ((uint)piVar21 & (uint)piVar28) == 0)) {
            if ((int *)0x1 < piVar30) {
              piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar30 + -1)));
              piVar30 = (int *)(1 << ((uint)piVar21 & 0xff));
              if (piVar18 < piVar30) goto LAB_0c8d7a14;
              goto LAB_0c8d6856;
            }
            if (piVar30 <= piVar18) goto LAB_0c8d7200;
            piVar18 = (int *)0x1;
LAB_0c8d685e:
            unaff_r7[0xb] = piVar18;
            piVar30 = (int *)FUN_0c689664((int)piVar18 * 4);
            piVar21 = piRam2013d3e4;
            piVar28 = piRam2013d3e0;
            piVar5 = (int *)unaff_r7[0xb];
            bVar32 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar30;
            if (bVar32) {
              unaff_r7[0xb] = piVar5;
              FUN_0c688864(piVar28,(int)piVar21 << 2);
              piVar5 = (int *)unaff_r7[0xb];
            }
            pcVar13 = (char *)0x0;
            piRam2013d3e4 = piVar5;
            *piRam2013d3e0 = 0;
            if (piVar5 == (int *)0x1) {
              piVar20 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                piVar18 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
                piVar28 = piRam2013d3e8;
                piRam2013d3e0[(uint)piVar18 & (uint)pcVar13] = 0x2013d3e8;
                uVar25 = (uint)piVar18 & (uint)pcVar13;
                piVar18 = (int *)*piVar28;
                while (piVar21 = piVar18, piVar20 = piRam2013d3e4, piVar21 != (int *)0x0) {
                  uVar22 = piVar21[1] & (uint)pcVar13;
                  if (uVar25 != uVar22) {
                    if (piRam2013d3e0[uVar22] == 0) {
                      piRam2013d3e0[uVar22] = (int)piVar28;
                    }
                    else {
                      *piVar28 = *piVar21;
                      *piVar21 = *(int *)piRam2013d3e0[uVar22];
                      *(int **)piRam2013d3e0[uVar22] = piVar21;
                      piVar21 = piVar28;
                      uVar22 = uVar25;
                    }
                  }
                  uVar25 = uVar22;
                  piVar28 = piVar21;
                  piVar18 = (int *)*piVar21;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar13 = (char *)((int)piRam2013d3e0 + iVar7);
                pcVar13[0] = '\0';
                piVar28 = piRam2013d3e8;
                pcVar13[1] = '\0';
                pcVar13[2] = '\0';
                pcVar13[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)piVar18 * 4 - iVar7 != 0);
              piVar20 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                pcVar13 = (char *)((int)piVar5 + -1);
                piVar18 = (int *)piRam2013d3e8[1];
                if (((uint)pcVar13 & (uint)piVar5) == 0) goto LAB_0c8d8a18;
                if (piVar5 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar5 * ((uint)piVar18 / (uint)piVar5));
                }
                piRam2013d3e0[(int)piVar18] = 0x2013d3e8;
LAB_0c8d68c0:
                piVar30 = piVar18;
                piVar21 = piVar28;
                piVar28 = (int *)*piVar21;
                piVar20 = piRam2013d3e4;
                if (piVar28 != (int *)0x0) {
                  while( true ) {
                    piVar18 = (int *)piVar28[1];
                    if (piVar5 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 - (int)piVar5 * ((uint)piVar18 / (uint)piVar5))
                      ;
                    }
                    if (piVar18 == piVar30) goto LAB_0c8d68c0;
                    if (piRam2013d3e0[(int)piVar18] == 0) break;
                    *piVar21 = *piVar28;
                    *piVar28 = *(int *)piRam2013d3e0[(int)piVar18];
                    *(int **)piRam2013d3e0[(int)piVar18] = piVar28;
                    piVar28 = (int *)*piVar21;
                    piVar20 = piRam2013d3e4;
                    if (piVar28 == (int *)0x0) goto LAB_0c8d6908;
                  }
                  piRam2013d3e0[(int)piVar18] = (int)piVar21;
                  goto LAB_0c8d68c0;
                }
              }
            }
            goto LAB_0c8d6908;
          }
          piVar30 = (int *)FUN_0c14b6ec();
          if (piVar18 < piVar30) {
LAB_0c8d7a14:
            piVar18 = piVar30;
            piVar20 = piRam2013d3e4;
            if (piVar28 <= piVar30) goto LAB_0c8d6908;
LAB_0c8d6856:
            cVar31 = (int)(piVar18 + -0x10000000) < 0;
            if (piVar18 < (int *)0x40000000) goto LAB_0c8d685e;
            goto LAB_0c8d8c1a;
          }
LAB_0c8d7200:
          piVar30 = piRam2013d3e0;
          if (piVar18 != (int *)0x0) goto LAB_0c8d6856;
          if (piRam2013d3e0 == (int *)0x0) {
            piVar21 = (int *)0x0;
            piRam2013d3e0 = piVar18;
          }
          else {
            piRam2013d3e0 = piVar18;
            FUN_0c688864(piVar30,(int)piRam2013d3e4 << 2);
            piVar21 = piRam2013d3e0;
          }
          piVar28 = (int *)0x0;
          pcVar13 = (char *)0xffffffff;
          piVar18 = (int *)piVar26[1];
          piRam2013d3e4 = (int *)0x0;
LAB_0c8d722c:
          piVar18 = (int *)((uint)piVar18 & (uint)pcVar13);
          unaff_r7[0xb] = 0;
          piVar21 = (int *)piVar21[(int)piVar18];
          if (piVar21 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
          *piVar26 = *piVar21;
          *piVar21 = (int)piVar26;
        }
        uRam2013d3ec = uRam2013d3ec + 1;
LAB_0c8d4098:
        if (piVar24 == (int *)0x0) goto LAB_0c8d40b4;
        puVar23 = puVar23 + 2;
        piVar26 = piVar24;
      } while (puVar23 != unaff_r7 + 0x296);
      do {
        piVar18 = (int *)*piVar24;
        FUN_0c688864(piVar24,0x10);
        piVar24 = piVar18;
      } while (piVar18 != (int *)0x0);
LAB_0c8d40b4:
      unaff_r7[6] = unaff_r7 + 0x294;
      if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
      goto LAB_0c8d434a;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
  iVar7 = unaff_r7[10] + 8;
LAB_0c8d42d4:
  do {
    piVar18 = piRam2013d3e4;
    piVar28 = (int *)(uint)*(ushort *)(iVar7 + -8);
    unaff_r7[0xb] = iVar7;
    if (piVar18 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      pcVar13 = (char *)((int)piVar18 + -1);
      if (((uint)piVar18 & (uint)pcVar13) == 0) {
        piVar24 = (int *)((uint)piVar28 & (uint)pcVar13);
      }
      else {
        piVar24 = piVar28;
        if (piVar18 <= piVar28) {
          piVar24 = (int *)((int)piVar28 - (int)piVar18 * ((uint)piVar28 / (uint)piVar18));
        }
      }
      iVar6 = (int)piVar24 << 2;
      if (((int *)piRam2013d3e0[(int)piVar24] != (int *)0x0) &&
         (piVar21 = *(int **)piRam2013d3e0[(int)piVar24], piVar21 != (int *)0x0)) {
        if (((uint)piVar18 & (uint)pcVar13) == 0) {
          do {
            while (piVar28 != (int *)piVar21[1]) {
              if ((piVar24 != (int *)((uint)pcVar13 & (uint)piVar21[1])) ||
                 (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8d4b9c;
            }
            if ((int *)(uint)*(ushort *)(piVar21 + 2) == piVar28) goto LAB_0c8d433a;
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
        else {
          do {
            piVar26 = (int *)piVar21[1];
            if (piVar28 == piVar26) {
              if ((int *)(uint)*(ushort *)(piVar21 + 2) == piVar28) goto LAB_0c8d433a;
            }
            else {
              if (piVar18 <= piVar26) {
                piVar26 = (int *)((int)piVar26 - (int)piVar18 * ((uint)piVar26 / (uint)piVar18));
              }
              if (piVar24 != piVar26) break;
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
      }
    }
LAB_0c8d4b9c:
    unaff_r7[10] = piVar18;
    piVar26 = (int *)FUN_0c689664(0x10);
    piVar24 = (int *)unaff_r7[10];
    if (piVar26 + 2 != (int *)0x0) {
      iVar12 = *(int *)(iVar7 + -4);
      piVar26[2] = *(int *)(iVar7 + -8);
      piVar26[3] = iVar12;
    }
    fVar34 = fRam2013d3f0;
    piVar18 = (int *)(uRam2013d3ec + 1);
    fVar35 = (float)piVar18;
    fVar33 = (float)piVar24 * fRam2013d3f0;
    *piVar26 = 0;
    piVar26[1] = (int)piVar28;
    if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
      piVar21 = piRam2013d3e0;
      if (piVar24 == (int *)0x0) {
        piVar21 = (int *)0x1;
        goto LAB_0c8d5746;
      }
LAB_0c8d4bea:
      piVar18 = *(int **)((int)piVar21 + iVar6);
      if (piVar18 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
      *piVar26 = *piVar18;
      *piVar18 = (int)piVar26;
    }
    else {
      piVar21 = (int *)((int)piVar24 * 2);
      if (piVar24 < (int *)0x3) {
        piVar21 = (int *)((int)piVar21 + 1);
      }
      else {
        piVar18 = (int *)((int)piVar24 + -1);
        if (((uint)piVar24 & (uint)piVar18) != 0) {
          piVar21 = (int *)((int)piVar21 + 1);
        }
      }
LAB_0c8d5746:
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar24 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar24 < piVar21) {
        piVar24 = piVar21;
      }
      if (piVar24 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3e4) {
          piVar24 = (int *)0x2;
          goto LAB_0c8d5cd0;
        }
        piVar18 = (int *)FUN_0c689664(8);
        if (piRam2013d3e0 != (int *)0x0) {
          piVar24 = (int *)0x2;
          piVar21 = piRam2013d3e0;
          piRam2013d3e0 = piVar18;
          goto LAB_0c8d578a;
        }
        piVar24 = (int *)0x2;
        piRam2013d3e0 = piVar18;
        *piVar18 = 0;
        piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
        iVar6 = 4;
        do {
          pcVar13 = (char *)((int)piRam2013d3e0 + iVar6);
          pcVar13[0] = '\0';
          piVar18 = piRam2013d3e8;
          pcVar13[1] = '\0';
          pcVar13[2] = '\0';
          pcVar13[3] = '\0';
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)piVar24 * 4);
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar13 = (char *)((int)piVar24 + -1);
          piVar21 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar13 & (uint)piVar24) != 0) {
            if (piVar24 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar24 * ((uint)piVar21 / (uint)piVar24));
            }
            piRam2013d3e0[(int)piVar21] = 0x2013d3e8;
            piVar30 = (int *)*piVar18;
joined_r0x0c8d57d4:
            if (piVar30 != (int *)0x0) {
              do {
                piVar20 = piVar30;
                piVar5 = (int *)piVar20[1];
                if (piVar24 <= piVar5) {
                  piVar5 = (int *)((int)piVar5 - (int)piVar24 * ((uint)piVar5 / (uint)piVar24));
                }
                if (piVar5 != piVar21) {
                  if (piRam2013d3e0[(int)piVar5] != 0) goto code_r0x0c8d57e4;
                  piRam2013d3e0[(int)piVar5] = (int)piVar18;
                }
                piVar30 = (int *)*piVar20;
                piVar18 = piVar20;
                piVar21 = piVar5;
                if ((int *)*piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d581e;
          }
LAB_0c8d63be:
          piVar18 = piRam2013d3e8;
          piRam2013d3e0[(uint)pcVar13 & (uint)piVar21] = 0x2013d3e8;
          uVar25 = (uint)pcVar13 & (uint)piVar21;
          piVar24 = (int *)*piVar18;
          while (piVar21 = piVar24, piVar21 != (int *)0x0) {
            uVar22 = piVar21[1] & (uint)pcVar13;
            if (uVar25 != uVar22) {
              if (piRam2013d3e0[uVar22] == 0) {
                piRam2013d3e0[uVar22] = (int)piVar18;
              }
              else {
                *piVar18 = *piVar21;
                *piVar21 = *(int *)piRam2013d3e0[uVar22];
                *(int **)piRam2013d3e0[uVar22] = piVar21;
                piVar21 = piVar18;
                uVar22 = uVar25;
              }
            }
            uVar25 = uVar22;
            piVar18 = piVar21;
            piVar24 = (int *)*piVar21;
          }
        }
      }
      else {
        if (((uint)((int)piVar24 + -1) & (uint)piVar24) != 0) {
          piVar24 = (int *)FUN_0c14b6ec(piVar24);
        }
        if (piRam2013d3e4 < piVar24) {
          cVar31 = (int)(piVar24 + -0x10000000) < 0;
          piVar21 = piRam2013d3e4;
          if ((int *)0x3fffffff < piVar24) goto LAB_0c8d8c1a;
          piVar18 = (int *)FUN_0c689664((int)piVar24 << 2);
          bVar32 = piRam2013d3e0 != (int *)0x0;
          piVar21 = piRam2013d3e0;
          piRam2013d3e0 = piVar18;
          if (bVar32) {
LAB_0c8d578a:
            FUN_0c688864(piVar21,(int)piRam2013d3e4 << 2);
          }
          piRam2013d3e4 = piVar24;
          *piRam2013d3e0 = 0;
          if (piVar24 != (int *)0x1) goto LAB_0c8d57a0;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar13 = (char *)0x0;
            piVar21 = (int *)piRam2013d3e8[1];
            goto LAB_0c8d63be;
          }
        }
        else {
LAB_0c8d5cd0:
          piVar18 = piVar24;
          if (piVar18 < piRam2013d3e4) {
            fVar34 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
            piVar24 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piRam2013d3e4 < (int *)0x3) ||
               (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
              unaff_r7[10] = piRam2013d3e4;
              piVar24 = (int *)FUN_0c14b6ec();
              piVar21 = (int *)unaff_r7[10];
              if (piVar18 < piVar24) {
LAB_0c8d5de6:
                piVar18 = piVar24;
                if (piVar21 <= piVar24) goto LAB_0c8d581e;
              }
              else {
LAB_0c8d6704:
                piVar24 = piRam2013d3e0;
                if (piVar18 == (int *)0x0) {
                  if (piRam2013d3e0 == (int *)0x0) {
                    piVar21 = (int *)0x0;
                    piRam2013d3e0 = piVar18;
                  }
                  else {
                    piRam2013d3e0 = piVar18;
                    FUN_0c688864(piVar24,(int)piRam2013d3e4 << 2);
                    piVar21 = piRam2013d3e0;
                  }
                  piVar24 = (int *)0x0;
                  iVar6 = (int)piVar28 << 2;
                  piRam2013d3e4 = (int *)0x0;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar31 = (int)(piVar18 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
            }
            else {
              piVar21 = piRam2013d3e4;
              if ((int *)0x1 < piVar24) {
                piVar24 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar24 + -1)) & 0xff));
                if (piVar18 < piVar24) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar24 < piVar18 || (int)piVar24 - (int)piVar18 == 0) goto LAB_0c8d6704;
              piVar18 = (int *)0x1;
            }
            unaff_r7[10] = piVar18;
            piVar30 = (int *)FUN_0c689664((int)piVar18 * 4);
            piVar21 = piRam2013d3e4;
            piVar24 = piRam2013d3e0;
            piVar20 = (int *)unaff_r7[10];
            bVar32 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar30;
            if (bVar32) {
              unaff_r7[10] = piVar20;
              FUN_0c688864(piVar24,(int)piVar21 << 2);
              piVar20 = (int *)unaff_r7[10];
            }
            piRam2013d3e4 = piVar20;
            *piRam2013d3e0 = 0;
            piVar24 = piRam2013d3e8;
            if (piVar20 == (int *)0x1) {
              unaff_r7[10] = piRam2013d3e8;
              if (piVar24 != (int *)0x0) {
                pcVar13 = (char *)0x0;
                piVar18 = (int *)piVar24[1];
LAB_0c8d87c0:
                piRam2013d3e0[(uint)pcVar13 & (uint)piVar18] = 0x2013d3e8;
                piVar24 = *(int **)unaff_r7[10];
                if (piVar24 != (int *)0x0) {
                  uVar25 = (uint)pcVar13 & (uint)piVar18;
                  piVar18 = (int *)unaff_r7[10];
                  do {
                    uVar22 = (uint)pcVar13 & piVar24[1];
                    piVar21 = piVar24;
                    if (uVar22 != uVar25) {
                      if (piRam2013d3e0[uVar22] == 0) {
                        piRam2013d3e0[uVar22] = (int)piVar18;
                      }
                      else {
                        *piVar18 = *piVar24;
                        *piVar24 = *(int *)piRam2013d3e0[uVar22];
                        *(int **)piRam2013d3e0[uVar22] = piVar24;
                        uVar22 = uVar25;
                        piVar21 = piVar18;
                      }
                    }
                    piVar24 = (int *)*piVar21;
                    uVar25 = uVar22;
                    piVar18 = piVar21;
                  } while (piVar24 != (int *)0x0);
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pcVar13 = (char *)((int)piRam2013d3e0 + iVar6);
                pcVar13[0] = '\0';
                piVar24 = piRam2013d3e8;
                pcVar13[1] = '\0';
                pcVar13[2] = '\0';
                pcVar13[3] = '\0';
                iVar6 = iVar6 + 4;
              } while ((int)piVar18 * 4 - iVar6 != 0);
              unaff_r7[10] = piRam2013d3e8;
              if (piVar24 != (int *)0x0) {
                pcVar13 = (char *)((int)piVar20 + -1);
                piVar18 = (int *)piVar24[1];
                if (((uint)pcVar13 & (uint)piVar20) == 0) goto LAB_0c8d87c0;
                if (piVar20 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar20 * ((uint)piVar18 / (uint)piVar20));
                }
                piRam2013d3e0[(int)piVar18] = 0x2013d3e8;
                piVar24 = (int *)unaff_r7[10];
                while (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0) {
                  while( true ) {
                    piVar21 = (int *)piVar24[1];
                    if (piVar20 <= piVar21) {
                      piVar21 = (int *)((int)piVar21 -
                                       (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
                    }
                    if (piVar21 == piVar18) goto LAB_0c8d8648;
                    if (piRam2013d3e0[(int)piVar21] == 0) break;
                    piVar30 = (int *)unaff_r7[10];
                    *piVar30 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3e0[(int)piVar21];
                    *(int **)piRam2013d3e0[(int)piVar21] = piVar24;
                    piVar24 = (int *)*piVar30;
                    if (piVar24 == (int *)0x0) goto LAB_0c8d581e;
                  }
                  piRam2013d3e0[(int)piVar21] = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar24;
                  piVar18 = piVar21;
                }
              }
            }
          }
        }
      }
LAB_0c8d581e:
      piVar21 = piRam2013d3e0;
      piVar24 = piRam2013d3e4;
      if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
        piVar28 = (int *)((uint)piVar28 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
        iVar6 = (int)piVar28 << 2;
        goto LAB_0c8d4bea;
      }
      if (piVar28 < piRam2013d3e4) goto LAB_0c8d5a48;
      iVar12 = (int)piVar28 - (int)piRam2013d3e4 * ((uint)piVar28 / (uint)piRam2013d3e4);
      iVar6 = iVar12 * 4;
      piVar18 = (int *)piRam2013d3e0[iVar12];
      if (piVar18 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
      piVar18 = piVar26;
      *piVar26 = (int)piRam2013d3e8;
      piRam2013d3e8 = piVar18;
      pcVar13 = (char *)((int)piVar21 + iVar6);
      pcVar13[0] = -0x18;
      pcVar13[1] = -0x2d;
      pcVar13[2] = '\x13';
      pcVar13[3] = ' ';
      if (*piVar26 != 0) {
        piVar18 = *(int **)(*piVar26 + 4);
        if (((uint)piVar24 & (uint)((int)piVar24 + -1)) == 0) {
          piVar18 = (int *)((uint)piVar18 & (uint)((int)piVar24 + -1));
        }
        else if (piVar24 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar24 * ((uint)piVar18 / (uint)piVar24));
        }
        piRam2013d3e0[(int)piVar18] = (int)piVar26;
      }
    }
    uRam2013d3ec = uRam2013d3ec + 1;
    iVar7 = iVar7 + 8;
  } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
  goto LAB_0c8d4348;
LAB_0c8d41c6:
  piVar26 = (int *)*piVar26;
  if (piVar26 == (int *)0x0) goto LAB_0c8d41f4;
  goto LAB_0c8d41ca;
code_r0x0c8d56a2:
  *piVar21 = *piVar18;
  *piVar18 = **(int **)(*unaff_r11 + (int)piVar20 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar20 * 4) = piVar18;
  piVar24 = (int *)*piVar21;
  piVar18 = piVar21;
  goto joined_r0x0c8d5682;
code_r0x0c8d6e1c:
  *piVar18 = *piVar5;
  *piVar5 = *(int *)piRam2013d3e0[(int)piVar20];
  *(int **)piRam2013d3e0[(int)piVar20] = piVar5;
  piVar21 = (int *)*piVar18;
  goto joined_r0x0c8d6e0c;
LAB_0c8d433a:
  iVar7 = iVar7 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar18 = *piVar20;
  *piVar20 = *(int *)piRam2013d3e0[(int)piVar5];
  *(int **)piRam2013d3e0[(int)piVar5] = piVar20;
  piVar30 = (int *)*piVar18;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
LAB_0c8d434a:
  uVar8 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar27 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar19 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar19;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar8;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar8 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar8;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar8 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar8;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar23 = (undefined4 *)unaff_r7[0xb];
  *puVar23 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar23 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar19 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar19;
  uVar8 = puVar23[1];
  uVar14 = puVar23[2];
  unaff_r7[0x2b7] = *puVar23;
  unaff_r7[0x2b8] = uVar8;
  unaff_r7[0x2b9] = uVar14;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar18 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar18 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar27] = 0;
      piVar24 = piRam2013d3d4;
      piVar27 = (int *)((int)piVar27 + 1);
    } while (piVar18 != piVar27);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar24 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar24;
      do {
        puVar23 = (undefined4 *)unaff_r7[9];
        iVar7 = unaff_r7[10];
        pbVar16 = (byte *)(puVar23 + 2);
        FUN_0c15daf8(pbVar16,iVar7);
        uVar8 = *puVar23;
        puVar23[5] = *(undefined4 *)(iVar7 + 0xc);
        uVar19 = *(undefined1 *)(iVar7 + 0x10);
        unaff_r7[0xb] = puVar23;
        *(undefined1 *)(puVar23 + 6) = uVar19;
        bVar1 = *pbVar16;
        unaff_r7[9] = uVar8;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar18 = (int *)puVar23[3];
          pbVar9 = (byte *)puVar23[4];
        }
        else {
          piVar18 = (int *)(uint)(bVar1 >> 1);
          pbVar9 = (byte *)((int)puVar23 + 9);
        }
        piVar28 = piVar18;
        if ((int *)0x3 < piVar18) {
          pbVar17 = pbVar9;
          piVar27 = piVar18;
          do {
            pbVar10 = pbVar17 + 4;
            piVar27 = (int *)((int)piVar27 * 0x5bd1e995 ^
                             (*(int *)pbVar17 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar17 = pbVar10;
          } while (pbVar10 != pbVar9 + ((uint)(piVar18 + -1) & 0xfffffffc) + 4);
          piVar28 = (int *)((uint)piVar18 & 3);
          pbVar9 = pbVar9 + ((uint)(piVar18 + -1) & 0xfffffffc) + 4;
          piVar18 = piVar27;
        }
        if (piVar28 == (int *)0x2) {
LAB_0c8d7134:
          piVar18 = (int *)((uint)piVar18 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4510:
          piVar18 = (int *)(((uint)piVar18 ^ (uint)*pbVar9) * 0x5bd1e995);
        }
        else {
          if (piVar28 == (int *)0x3) {
            piVar18 = (int *)((uint)piVar18 ^ (uint)pbVar9[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (piVar28 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar25 = ((uint)piVar18 ^ (uint)piVar18 >> 0xd) * 0x5bd1e995;
        piVar21 = (int *)unaff_r7[0xb];
        piVar26 = (int *)(uVar25 ^ uVar25 >> 0xf);
        piVar21[1] = (int)piVar26;
        piVar24 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          piVar27 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar27 < (int *)0x2) {
            piVar18 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              piVar27 = (int *)0x2;
              piVar24 = piRam2013d3cc;
              piRam2013d3cc = piVar18;
              goto LAB_0c8d6c56;
            }
            piVar27 = (int *)0x2;
            piRam2013d3cc = piVar18;
            *piVar18 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar7 = 4;
            do {
              pcVar13 = (char *)((int)piRam2013d3cc + iVar7);
              pcVar13[0] = '\0';
              piVar18 = piRam2013d3d4;
              pcVar13[1] = '\0';
              pcVar13[2] = '\0';
              pcVar13[3] = '\0';
              iVar7 = iVar7 + 4;
            } while ((int)piVar27 * 4 - iVar7 != 0);
            piVar24 = piRam2013d3d0;
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar13 = (char *)((int)piVar27 + -1);
              piVar24 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar13 & (uint)piVar27) == 0) goto LAB_0c8d7aa6;
              if (piVar27 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar27 * ((uint)piVar24 / (uint)piVar27));
              }
              piRam2013d3cc[(int)piVar24] = 0x2013d3d4;
LAB_0c8d6cac:
              piVar21 = piVar24;
              piVar28 = piVar18;
              piVar18 = (int *)*piVar28;
              piVar24 = piRam2013d3d0;
              if (piVar18 != (int *)0x0) {
                while( true ) {
                  piVar24 = (int *)piVar18[1];
                  if (piVar27 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar27 * ((uint)piVar24 / (uint)piVar27))
                    ;
                  }
                  if (piVar24 == piVar21) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar24] == 0) break;
                  *piVar28 = *piVar18;
                  *piVar18 = *(int *)piRam2013d3cc[(int)piVar24];
                  *(int **)piRam2013d3cc[(int)piVar24] = piVar18;
                  piVar18 = (int *)*piVar28;
                  piVar24 = piRam2013d3d0;
                  if (piVar18 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar24] = (int)piVar28;
                goto LAB_0c8d6cac;
              }
            }
          }
          else {
            if (piVar27 == (int *)0x0) {
              piVar27 = (int *)0x1;
            }
            piVar18 = (int *)((int)piVar27 + -1);
            if (((uint)piVar18 & (uint)piVar27) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
            cVar31 = (int)(piVar27 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar27) goto LAB_0c8d8c1a;
            piVar18 = (int *)FUN_0c689664((int)piVar27 << 2);
            bVar32 = piRam2013d3cc != (int *)0x0;
            piVar24 = piRam2013d3cc;
            piRam2013d3cc = piVar18;
            if (bVar32) {
LAB_0c8d6c56:
              FUN_0c688864(piVar24,(int)piRam2013d3d0 << 2);
            }
            pcVar13 = (char *)0x0;
            piRam2013d3d0 = piVar27;
            *piRam2013d3cc = 0;
            if (piVar27 != (int *)0x1) goto LAB_0c8d6c72;
            piVar24 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar24 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar18 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar24 & (uint)pcVar13] = 0x2013d3d4;
            uVar25 = (uint)piVar24 & (uint)pcVar13;
            piVar27 = (int *)*piVar18;
            while (piVar28 = piVar27, piVar24 = piRam2013d3d0, piVar28 != (int *)0x0) {
              uVar22 = piVar28[1] & (uint)pcVar13;
              if (uVar22 != uVar25) {
                if (piRam2013d3cc[uVar22] == 0) {
                  piRam2013d3cc[uVar22] = (int)piVar18;
                }
                else {
                  *piVar18 = *piVar28;
                  *piVar28 = *(int *)piRam2013d3cc[uVar22];
                  *(int **)piRam2013d3cc[uVar22] = piVar28;
                  piVar28 = piVar18;
                  uVar22 = uVar25;
                }
              }
              uVar25 = uVar22;
              piVar18 = piVar28;
              piVar27 = (int *)*piVar28;
            }
          }
LAB_0c8d6cf6:
          piVar18 = (int *)((int)piVar24 + -1);
          uVar25 = (uint)piVar24 & (uint)piVar18;
          piVar26 = *(int **)(unaff_r7[0xb] + 4);
          piVar21 = piRam2013d3cc;
          if (uVar25 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar26 = (int *)((uint)piVar26 & (uint)piVar18);
LAB_0c8d6d12:
          uVar25 = 0;
          puVar23 = (undefined4 *)piVar21[(int)piVar26];
          if (puVar23 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar27 = (int *)unaff_r7[0xb];
          *piVar27 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar27;
          piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
          if (*piVar27 != 0) {
            piVar27 = *(int **)(*piVar27 + 4);
            if (uVar25 == 0) {
              piVar27 = (int *)((uint)piVar27 & (uint)piVar18);
            }
            else if (piVar24 <= piVar27) {
              piVar27 = (int *)((int)piVar27 - (int)piVar24 * ((uint)piVar27 / (uint)piVar24));
            }
            piRam2013d3cc[(int)piVar27] = unaff_r7[0xb];
          }
        }
        else {
          piVar18 = (int *)((int)piRam2013d3d0 + -1);
          uVar25 = (uint)piRam2013d3d0 & (uint)piVar18;
          unaff_r7[5] = piVar18;
          piVar21 = piRam2013d3cc;
          if (uVar25 != 0) {
            if (piVar26 < piVar24) {
              unaff_r7[8] = piVar26;
              piVar27 = piVar26;
              goto LAB_0c8d4544;
            }
            iVar7 = (int)piVar26 - (int)piVar24 * ((uint)piVar26 / (uint)piVar24);
            unaff_r7[8] = iVar7;
            puVar11 = (undefined4 *)piVar21[iVar7];
            if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar34 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar24 * fRam2013d3dc < fVar34) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            piVar27 = (int *)((int)piVar24 * 2);
            if (piVar24 < (int *)0x3) {
              fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
              piVar21 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              if (piVar21 < (int *)((int)piVar27 + 1)) {
                piVar21 = (int *)((int)piVar27 + 1);
              }
              piVar18 = (int *)((int)piVar21 + -1);
              piVar27 = piVar21;
              if (((uint)piVar18 & (uint)piVar21) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              piVar27 = (int *)FUN_0c14b6ec(piVar27);
              piVar24 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar24 < piVar27) goto LAB_0c8d6c3c;
              if (piVar27 < piVar24) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
            piVar21 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (uVar25 != 0) {
              piVar27 = (int *)((int)piVar27 + 1);
            }
            if (piVar27 < piVar21) {
              piVar27 = piVar21;
            }
            if (piVar27 != (int *)0x1) {
              piVar18 = (int *)((int)piVar27 + -1);
              if (((uint)piVar18 & (uint)piVar27) != 0) goto LAB_0c8d776a;
              goto LAB_0c8d758c;
            }
            piVar27 = (int *)0x2;
LAB_0c8d7596:
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            piVar28 = piVar27;
            if ((piVar24 < (int *)0x3) ||
               (piVar18 = (int *)((int)piVar24 + -1), ((uint)piVar18 & (uint)piVar24) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (piVar27 < piVar26) {
LAB_0c8d792e:
                bVar32 = piVar26 < piVar24;
                piVar28 = piVar26;
                piVar24 = piRam2013d3d0;
                if (bVar32) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar24 = piRam2013d3cc;
              if (piVar27 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar21 = (int *)0x0;
                piRam2013d3cc = piVar27;
              }
              else {
                piRam2013d3cc = piVar27;
                FUN_0c688864(piVar24,(int)piRam2013d3d0 << 2);
                piVar21 = piRam2013d3cc;
              }
              piVar18 = (int *)0xffffffff;
              piVar24 = (int *)0x0;
              piVar26 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = piVar27;
              goto LAB_0c8d6d12;
            }
            if (piVar26 < (int *)0x2) {
              if (piVar26 < piVar27 || (int)piVar26 - (int)piVar27 == 0) goto LAB_0c8d7dfa;
              piVar28 = (int *)0x1;
            }
            else {
              piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
              piVar26 = (int *)(1 << ((uint)piVar18 & 0xff));
              if (piVar27 < piVar26) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar31 = (int)(piVar28 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
            }
            piVar27 = (int *)FUN_0c689664((int)piVar28 * 4);
            piVar18 = piRam2013d3cc;
            bVar32 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar27;
            if (bVar32) {
              FUN_0c688864(piVar18,(int)piRam2013d3d0 << 2);
            }
            pcVar13 = (char *)0x0;
            piRam2013d3d0 = piVar28;
            *piRam2013d3cc = 0;
            if (piVar28 == (int *)0x1) {
              piVar24 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar18 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar27 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar18 & (uint)pcVar13] = 0x2013d3d4;
                uVar25 = (uint)piVar18 & (uint)pcVar13;
                piVar18 = (int *)*piVar27;
                while (piVar28 = piVar18, piVar24 = piRam2013d3d0, piVar28 != (int *)0x0) {
                  uVar22 = piVar28[1] & (uint)pcVar13;
                  if (uVar25 != uVar22) {
                    if (piRam2013d3cc[uVar22] == 0) {
                      piRam2013d3cc[uVar22] = (int)piVar27;
                    }
                    else {
                      *piVar27 = *piVar28;
                      *piVar28 = *(int *)piRam2013d3cc[uVar22];
                      *(int **)piRam2013d3cc[uVar22] = piVar28;
                      piVar28 = piVar27;
                      uVar22 = uVar25;
                    }
                  }
                  uVar25 = uVar22;
                  piVar27 = piVar28;
                  piVar18 = (int *)*piVar28;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar13 = (char *)((int)piRam2013d3cc + iVar7);
                pcVar13[0] = '\0';
                piVar27 = piRam2013d3d4;
                pcVar13[1] = '\0';
                pcVar13[2] = '\0';
                pcVar13[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)piVar28 * 4 - iVar7 != 0);
              piVar24 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar13 = (char *)((int)piVar28 + -1);
                piVar18 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar13 & (uint)piVar28) == 0) goto LAB_0c8d8a7c;
                if (piVar28 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
                }
                piRam2013d3cc[(int)piVar18] = 0x2013d3d4;
LAB_0c8d764a:
                piVar26 = piVar18;
                piVar21 = piVar27;
                piVar27 = (int *)*piVar21;
                piVar24 = piRam2013d3d0;
                if (piVar27 != (int *)0x0) {
                  while( true ) {
                    piVar18 = (int *)piVar27[1];
                    if (piVar28 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 -
                                       (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
                    }
                    if (piVar18 == piVar26) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar18] == 0) break;
                    *piVar21 = *piVar27;
                    *piVar27 = *(int *)piRam2013d3cc[(int)piVar18];
                    *(int **)piRam2013d3cc[(int)piVar18] = piVar27;
                    piVar27 = (int *)*piVar21;
                    piVar24 = piRam2013d3d0;
                    if (piVar27 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar18] = (int)piVar21;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)piVar18 & (uint)piVar26);
          piVar27 = (int *)((uint)piVar18 & (uint)piVar26);
LAB_0c8d4544:
          puVar11 = (undefined4 *)piRam2013d3cc[(int)piVar27];
          piVar21 = piRam2013d3cc;
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          piVar28 = (int *)*puVar11;
          if (piVar28 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar25;
          do {
            piVar18 = (int *)piVar28[1];
            if (piVar26 != piVar18) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar18 & unaff_r7[5])) ||
                     (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar18 = (int *)piVar28[1];
                } while (piVar26 != piVar18);
              }
              else {
                do {
                  if (piVar24 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 - (int)piVar24 * ((uint)piVar18 / (uint)piVar24))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar18) ||
                     (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar18 = (int *)piVar28[1];
                } while (piVar26 != piVar18);
              }
            }
            bVar1 = *(byte *)(piVar28 + 2);
            if ((bVar1 & 1) == 0) {
              uVar25 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar25 != *pbVar16 >> 1) goto LAB_0c8d45b6;
              iVar7 = (int)puVar23 + 9;
LAB_0c8d6b48:
              if (uVar25 == 0) goto LAB_0c8d4624;
              pcVar13 = (char *)(iVar7 + -1);
              piVar18 = piVar28 + 2;
              while( true ) {
                piVar18 = (int *)((int)piVar18 + 1);
                pcVar13 = pcVar13 + 1;
                if (*(char *)piVar18 != *pcVar13) break;
                if ((char *)((int)piVar28 + (uVar25 - (int)piVar18) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar25 = piVar28[3];
              if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar25 == puVar23[3]) {
                  iVar7 = puVar23[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar6 = piVar28[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar25 == *pbVar16 >> 1) {
                iVar6 = piVar28[4];
                iVar7 = (int)puVar23 + 9;
LAB_0c8d45ae:
                iVar7 = FUN_0c130b48(iVar6,iVar7);
                if (iVar7 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            piVar28 = (int *)*piVar28;
          } while (piVar28 != (int *)0x0);
LAB_0c8d45bc:
          piVar18 = (int *)(uRam2013d3d8 + 1);
          fVar34 = (float)piVar18;
          fVar33 = (float)piVar24 * fRam2013d3dc;
          uVar25 = unaff_r7[7];
          if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
          goto LAB_0c8d7556;
          piVar18 = (int *)unaff_r7[5];
          uVar25 = (uint)piVar24 & (uint)piVar18;
          piVar21 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar25 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar24 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar24 * ((uint)piVar26 / (uint)piVar24));
          }
          puVar23 = (undefined4 *)piVar21[(int)piVar26];
          if (puVar23 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
          puVar11 = (undefined4 *)unaff_r7[0xb];
          *puVar11 = *puVar23;
          *puVar23 = puVar11;
        }
        uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
        puVar23 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar23;
        if (unaff_r7[9] == 0) {
          if (puVar23 != unaff_r7 + 0x2c1) goto LAB_0c8d4c22;
          goto LAB_0c8d46b6;
        }
      } while (puVar23 != unaff_r7 + 0x2c1);
      piVar18 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar18 + 2);
      piVar27 = (int *)*piVar18;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar18[4],piVar18[2] & 0xfffffffe);
          FUN_0c688864(piVar18,0x1c);
        }
        else {
          FUN_0c688864(piVar18,0x1c);
        }
        if (piVar27 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar27 + 2);
        piVar18 = piVar27;
        piVar27 = (int *)*piVar27;
      }
LAB_0c8d46b6:
      if ((int)((uint)*(byte *)(unaff_r7 + 700) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2be],unaff_r7[700] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2b7) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b9],unaff_r7[0x2b7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2b2) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b4],unaff_r7[0x2b2] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2ad) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2af],unaff_r7[0x2ad] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2a8) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2aa],unaff_r7[0x2a8] & 0xfffffffe);
      }
      puVar23 = (undefined4 *)FUN_0c689664(0x20);
      piVar27 = (int *)0x0;
      *(undefined1 *)((int)puVar23 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar14 = uRam2cc99234;
      uVar8 = uRam2cc99230;
      *puVar23 = uRam2cc9922c;
      puVar23[3] = uVar4;
      uVar19 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar23[1] = uVar8;
      puVar23[2] = uVar14;
      puVar23[4] = uVar4;
      *(undefined1 *)(puVar23 + 5) = uVar19;
      puVar11 = (undefined4 *)FUN_0c689664(0x20);
      puVar15 = (undefined4 *)unaff_r7[6];
      *puVar15 = 0x21;
      puVar15[1] = 0x15;
      puVar15[2] = puVar11;
      uVar8 = *puVar23;
      *(undefined1 *)(puVar15 + 4) = 0;
      *puVar11 = uVar8;
      puVar11[1] = puVar23[1];
      puVar11[2] = puVar23[2];
      puVar11[3] = puVar23[3];
      puVar11[4] = puVar23[4];
      *(undefined2 *)(puVar11 + 5) = *(undefined2 *)(puVar23 + 5);
      puVar15[3] = &UNK_0c986aa9;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar11 + 0xd) = 0;
      uVar19 = uRam2cc99228;
      uVar14 = uRam2cc99224;
      uVar8 = uRam2cc99220;
      *puVar11 = uRam2cc9921c;
      puVar11[1] = uVar8;
      puVar11[2] = uVar14;
      *(undefined1 *)(puVar11 + 3) = uVar19;
      unaff_r7[3] = puVar11;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar6 = unaff_r7[6];
      *puVar11 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar6 + 0x14) = 0x11;
      iVar7 = unaff_r7[6];
      *(undefined1 *)(iVar6 + 0x24) = 0;
      *(undefined4 **)(iVar7 + 0x1c) = puVar11;
      uVar19 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar7 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar19;
      uVar8 = *(undefined4 *)(iVar7 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar11[1] = uVar8;
      puVar11[2] = *(undefined4 *)(iVar7 + 8);
      *(undefined2 *)(puVar11 + 3) = *(undefined2 *)(iVar7 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar7 = unaff_r7[6];
      *(undefined **)(iVar7 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar7 + 0x38) = 0;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar11 + 3) = 0;
      uVar14 = uRam2cc99274;
      uVar8 = uRam2cc99270;
      *puVar11 = uRam2cc9926c;
      puVar11[1] = uVar8;
      puVar11[2] = uVar14;
      unaff_r7[2] = puVar11;
      puVar11 = (undefined4 *)FUN_0c689664(0x10,uVar8,uVar14,0x2cc99278);
      iVar7 = unaff_r7[6];
      puVar15 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar7 + 0x40) = 0xc;
      *(undefined4 **)(iVar7 + 0x44) = puVar11;
      uVar8 = *puVar15;
      *(undefined4 *)(iVar7 + 0x3c) = 0x11;
      *puVar11 = uVar8;
      uVar8 = puVar15[1];
      *(undefined1 *)(iVar7 + 0x4c) = 0;
      puVar11[1] = uVar8;
      puVar11[2] = puVar15[2];
      *(undefined1 *)(puVar11 + 3) = *(undefined1 *)(puVar15 + 3);
      *(undefined **)(iVar7 + 0x48) = &UNK_0c9878b1;
      piVar18 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar27] = 0;
          piVar24 = piRam2013d3c0;
          piVar27 = (int *)((int)piVar27 + 1);
        } while (piVar18 != piVar27);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar24 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar23;
LAB_0c8d4846:
          iVar7 = unaff_r7[10];
          pbVar16 = (byte *)(piVar24 + 2);
          unaff_r7[0xb] = piVar24;
          FUN_0c15daf8(pbVar16,iVar7);
          puVar23 = (undefined4 *)unaff_r7[0xb];
          puVar23[5] = *(undefined4 *)(iVar7 + 0xc);
          *(undefined1 *)(puVar23 + 6) = *(undefined1 *)(iVar7 + 0x10);
          piVar18 = (int *)*puVar23;
          if ((int)((uint)*pbVar16 << 0x1f) < 0) {
            piVar27 = (int *)piVar24[3];
            pbVar9 = (byte *)piVar24[4];
          }
          else {
            piVar27 = (int *)(uint)(*pbVar16 >> 1);
            pbVar9 = (byte *)((int)piVar24 + 9);
          }
          piVar28 = piVar27;
          if ((int *)0x3 < piVar27) {
            pbVar17 = pbVar9;
            piVar21 = piVar27;
            do {
              pbVar10 = pbVar17 + 4;
              piVar21 = (int *)((int)piVar21 * 0x5bd1e995 ^
                               (*(int *)pbVar17 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar17 = pbVar10;
            } while (pbVar10 != pbVar9 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4);
            piVar28 = (int *)((uint)piVar27 & 3);
            pbVar9 = pbVar9 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4;
            piVar27 = piVar21;
          }
          if (piVar28 == (int *)0x2) {
LAB_0c8d7124:
            piVar27 = (int *)((uint)piVar27 ^ (uint)pbVar9[1] << 8);
LAB_0c8d48b6:
            piVar27 = (int *)(((uint)piVar27 ^ (uint)*pbVar9) * 0x5bd1e995);
          }
          else {
            if (piVar28 == (int *)0x3) {
              piVar27 = (int *)((uint)piVar27 ^ (uint)pbVar9[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (piVar28 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar25 = ((uint)piVar27 ^ (uint)piVar27 >> 0xd) * 0x5bd1e995;
          piVar21 = (int *)(uVar25 ^ uVar25 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar21;
          piVar26 = piRam2013d3bc;
          if (piRam2013d3bc == (int *)0x0) {
            fVar34 = fRam2013d3c8 * 0.0;
            fVar33 = (float)(uRam2013d3c4 + 1);
            if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
              piVar24 = (int *)0x1;
            }
            else {
              piVar27 = (int *)0x0;
LAB_0c8d76e2:
              piVar24 = (int *)((int)piVar27 + 1);
            }
            fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
            piVar27 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (piVar27 < piVar24) {
              piVar27 = piVar24;
            }
            if (piVar27 == (int *)0x1) {
              if ((int *)0x1 < piVar26) {
                piVar27 = (int *)0x2;
                piVar21 = (int *)0x1;
                goto LAB_0c8d7140;
              }
              unaff_r7[9] = piVar18;
              piVar24 = (int *)FUN_0c689664(8);
              piVar18 = (int *)unaff_r7[9];
              if (piRam2013d3b8 != (int *)0x0) {
                piVar27 = (int *)0x2;
                piVar28 = piRam2013d3b8;
                piRam2013d3b8 = piVar24;
                goto LAB_0c8d4a28;
              }
              piVar27 = (int *)0x2;
              piRam2013d3b8 = piVar24;
              *piVar24 = 0;
              piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
              iVar7 = 4;
              do {
                pcVar13 = (char *)((int)piRam2013d3b8 + iVar7);
                pcVar13[0] = '\0';
                piVar24 = piRam2013d3c0;
                pcVar13[1] = '\0';
                pcVar13[2] = '\0';
                pcVar13[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)piVar27 * 4 - iVar7 != 0);
              piVar26 = piRam2013d3bc;
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar13 = (char *)((int)piVar27 + -1);
                piVar28 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar13 & (uint)piVar27) != 0) {
                  if (piVar27 <= piVar28) {
                    piVar28 = (int *)((int)piVar28 - (int)piVar27 * ((uint)piVar28 / (uint)piVar27))
                    ;
                  }
                  piRam2013d3b8[(int)piVar28] = 0x2013d3c0;
                  piVar21 = (int *)*piVar24;
joined_r0x0c8d4a86:
                  piVar26 = piRam2013d3bc;
                  if (piVar21 != (int *)0x0) {
                    do {
                      piVar26 = (int *)piVar21[1];
                      if (piVar27 <= piVar26) {
                        piVar26 = (int *)((int)piVar26 -
                                         (int)piVar27 * ((uint)piVar26 / (uint)piVar27));
                      }
                      if (piVar26 != piVar28) {
                        if (piRam2013d3b8[(int)piVar26] != 0) goto code_r0x0c8d4a98;
                        piRam2013d3b8[(int)piVar26] = (int)piVar24;
                      }
                      piVar30 = (int *)*piVar21;
                      piVar24 = piVar21;
                      piVar21 = piVar30;
                      piVar28 = piVar26;
                      piVar26 = piRam2013d3bc;
                      if (piVar30 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8d4ad8;
                }
LAB_0c8d7a40:
                piVar27 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar28 & (uint)pcVar13] = 0x2013d3c0;
                uVar25 = (uint)piVar28 & (uint)pcVar13;
                piVar24 = (int *)*piVar27;
                while (piVar28 = piVar24, piVar26 = piRam2013d3bc, piVar28 != (int *)0x0) {
                  uVar22 = piVar28[1] & (uint)pcVar13;
                  if (uVar22 != uVar25) {
                    if (piRam2013d3b8[uVar22] == 0) {
                      piRam2013d3b8[uVar22] = (int)piVar27;
                    }
                    else {
                      *piVar27 = *piVar28;
                      *piVar28 = *(int *)piRam2013d3b8[uVar22];
                      *(int **)piRam2013d3b8[uVar22] = piVar28;
                      piVar28 = piVar27;
                      uVar22 = uVar25;
                    }
                  }
                  uVar25 = uVar22;
                  piVar27 = piVar28;
                  piVar24 = (int *)*piVar28;
                }
              }
            }
            else {
LAB_0c8d49cc:
              piVar21 = (int *)((int)piVar27 + -1);
              if (((uint)piVar21 & (uint)piVar27) != 0) {
                unaff_r7[9] = piVar18;
                piVar27 = (int *)FUN_0c14b6ec(piVar27);
                piVar18 = (int *)unaff_r7[9];
                piVar26 = piRam2013d3bc;
              }
              if (piVar26 < piVar27) {
                cVar31 = (int)(piVar27 + -0x10000000) < 0;
                unaff_r7[9] = piVar18;
                if (piVar27 < (int *)0x40000000) {
                  piVar24 = (int *)FUN_0c689664((int)piVar27 << 2);
                  piVar18 = (int *)unaff_r7[9];
                  bVar32 = piRam2013d3b8 != (int *)0x0;
                  piVar28 = piRam2013d3b8;
                  piRam2013d3b8 = piVar24;
                  if (bVar32) {
LAB_0c8d4a28:
                    piVar24 = piRam2013d3bc;
                    unaff_r7[9] = piVar18;
                    FUN_0c688864(piVar28,(int)piVar24 << 2);
                    piVar18 = (int *)unaff_r7[9];
                  }
                  pcVar13 = (char *)0x0;
                  piRam2013d3bc = piVar27;
                  *piRam2013d3b8 = 0;
                  if (piVar27 != (int *)0x1) goto LAB_0c8d4a48;
                  piVar26 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    piVar28 = (int *)piRam2013d3c0[1];
                    goto LAB_0c8d7a40;
                  }
                  goto LAB_0c8d4ad8;
                }
                goto LAB_0c8d8c1a;
              }
LAB_0c8d7140:
              if (piVar27 < piVar26) goto LAB_0c8d7146;
            }
LAB_0c8d4ad8:
            pcVar13 = (char *)((int)piVar26 + -1);
            piVar21 = *(int **)(unaff_r7[0xb] + 4);
            uVar25 = (uint)pcVar13 & (uint)piVar26;
            piVar30 = piRam2013d3b8;
            goto LAB_0c8d4ae6;
          }
          pcVar13 = (char *)((int)piRam2013d3bc + -1);
          uVar25 = (uint)piRam2013d3bc & (uint)pcVar13;
          unaff_r7[7] = pcVar13;
          if (uVar25 == 0) {
            unaff_r7[9] = (int *)((uint)pcVar13 & (uint)piVar21);
            piVar27 = (int *)((uint)pcVar13 & (uint)piVar21);
          }
          else if (piVar21 < piVar26) {
            unaff_r7[9] = piVar21;
            piVar27 = piVar21;
          }
          else {
            piVar27 = (int *)((int)piVar21 - (int)piVar26 * ((uint)piVar21 / (uint)piVar26));
            unaff_r7[9] = piVar27;
          }
          piVar30 = piRam2013d3b8;
          if (((undefined4 *)piRam2013d3b8[(int)piVar27] != (undefined4 *)0x0) &&
             (piVar28 = *(int **)piRam2013d3b8[(int)piVar27], piVar28 != (int *)0x0)) {
            unaff_r7[4] = pcVar13;
            unaff_r7[5] = piVar18;
            unaff_r7[1] = piVar30;
            unaff_r7[8] = uVar25;
            do {
              piVar18 = (int *)piVar28[1];
              if (piVar21 != piVar18) {
                if (unaff_r7[8] == 0) {
                  do {
                    if ((unaff_r7[9] != ((uint)piVar18 & unaff_r7[7])) ||
                       (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4968;
                    piVar18 = (int *)piVar28[1];
                  } while (piVar18 != piVar21);
                }
                else {
                  do {
                    if (piVar26 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 -
                                       (int)piVar26 * ((uint)piVar18 / (uint)piVar26));
                    }
                    if (((int *)unaff_r7[9] != piVar18) ||
                       (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4968;
                    piVar18 = (int *)piVar28[1];
                  } while (piVar21 != piVar18);
                }
              }
              bVar1 = *(byte *)(piVar28 + 2);
              if ((bVar1 & 1) == 0) {
                uVar25 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8d6b90;
                if (uVar25 != *pbVar16 >> 1) goto LAB_0c8d4962;
                pcVar13 = (char *)((int)piVar24 + 9);
LAB_0c8d6bc6:
                if (uVar25 != 0) {
                  pcVar13 = pcVar13 + -1;
                  piVar18 = piVar28 + 2;
                  while( true ) {
                    piVar18 = (int *)((int)piVar18 + 1);
                    pcVar13 = pcVar13 + 1;
                    if (*(char *)piVar18 != *pcVar13) break;
                    if ((char *)((int)piVar28 + (uVar25 - (int)piVar18) + 8) == (char *)0x0)
                    goto LAB_0c8d6be8;
                  }
                  goto LAB_0c8d4962;
                }
LAB_0c8d6be8:
                puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
                unaff_r7[10] = puVar11;
                piVar24 = (int *)unaff_r7[5];
                goto joined_r0x0c8d6bf2;
              }
              uVar25 = piVar28[3];
              if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c8d6b90:
                if (uVar25 == piVar24[3]) {
                  pcVar13 = (char *)piVar24[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                  iVar7 = piVar28[4];
                  goto LAB_0c8d4958;
                }
              }
              else if (uVar25 == *pbVar16 >> 1) {
                iVar7 = piVar28[4];
                pcVar13 = (char *)((int)piVar24 + 9);
LAB_0c8d4958:
                iVar7 = FUN_0c130b48(iVar7,pcVar13);
                if (iVar7 == 0) goto LAB_0c8d6be8;
              }
LAB_0c8d4962:
              piVar28 = (int *)*piVar28;
            } while (piVar28 != (int *)0x0);
LAB_0c8d4968:
            piVar30 = (int *)unaff_r7[1];
            uVar25 = unaff_r7[8];
            pcVar13 = (char *)unaff_r7[4];
            piVar18 = (int *)unaff_r7[5];
          }
          fVar33 = (float)(uRam2013d3c4 + 1);
          fVar34 = (float)piVar26 * fRam2013d3c8;
          if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
LAB_0c8d4ae6:
            if (uVar25 == 0) goto LAB_0c8d71b2;
            if (piVar26 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar26 * ((uint)piVar21 / (uint)piVar26));
            }
            puVar23 = (undefined4 *)piVar30[(int)piVar21];
            if (puVar23 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
            puVar11 = (undefined4 *)unaff_r7[0xb];
            *puVar11 = *puVar23;
            *puVar23 = puVar11;
          }
          else {
            piVar27 = (int *)((int)piVar26 * 2);
            if (piVar26 < (int *)0x3) goto LAB_0c8d76e2;
            fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
            piVar21 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((unaff_r7[7] & (uint)piVar26) != 0) {
              piVar27 = (int *)((int)piVar27 + 1);
            }
            if (piVar27 < piVar21) {
              piVar27 = piVar21;
            }
            if (piVar27 != (int *)0x1) goto LAB_0c8d49cc;
            piVar27 = (int *)0x2;
LAB_0c8d7146:
            fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar24 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            piVar28 = piVar27;
            if (((int *)0x2 < piVar26) &&
               (piVar21 = (int *)((int)piVar26 + -1), ((uint)piVar21 & (uint)piVar26) == 0)) {
              if ((int *)0x1 < piVar24) {
                piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar24 + -1)));
                piVar24 = (int *)(1 << ((uint)piVar21 & 0xff));
                if (piVar27 < piVar24) goto LAB_0c8d7852;
                goto LAB_0c8d7858;
              }
              if (piVar24 < piVar27 || (int)piVar24 - (int)piVar27 == 0) goto LAB_0c8d717c;
              piVar28 = (int *)0x1;
LAB_0c8d7860:
              unaff_r7[9] = piVar18;
              piVar21 = (int *)FUN_0c689664((int)piVar28 * 4);
              piVar24 = piRam2013d3bc;
              piVar27 = piRam2013d3b8;
              piVar18 = (int *)unaff_r7[9];
              bVar32 = piRam2013d3b8 != (int *)0x0;
              piRam2013d3b8 = piVar21;
              if (bVar32) {
                unaff_r7[9] = piVar18;
                FUN_0c688864(piVar27,(int)piVar24 << 2);
                piVar18 = (int *)unaff_r7[9];
              }
              piRam2013d3bc = piVar28;
              *piRam2013d3b8 = 0;
              if (piVar28 == (int *)0x1) {
                piVar26 = piRam2013d3bc;
                if (piRam2013d3c0 != (int *)0x0) {
                  pcVar13 = (char *)0x0;
                  piVar27 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                  piVar24 = piRam2013d3c0;
                  piRam2013d3b8[(uint)piVar27 & (uint)pcVar13] = 0x2013d3c0;
                  uVar25 = (uint)piVar27 & (uint)pcVar13;
                  piVar27 = (int *)*piVar24;
                  while (piVar28 = piVar27, piVar26 = piRam2013d3bc, piVar28 != (int *)0x0) {
                    uVar22 = piVar28[1] & (uint)pcVar13;
                    if (uVar22 != uVar25) {
                      if (piRam2013d3b8[uVar22] == 0) {
                        piRam2013d3b8[uVar22] = (int)piVar24;
                      }
                      else {
                        *piVar24 = *piVar28;
                        *piVar28 = *(int *)piRam2013d3b8[uVar22];
                        *(int **)piRam2013d3b8[uVar22] = piVar28;
                        piVar28 = piVar24;
                        uVar22 = uVar25;
                      }
                    }
                    uVar25 = uVar22;
                    piVar24 = piVar28;
                    piVar27 = (int *)*piVar28;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pcVar13 = (char *)((int)piRam2013d3b8 + iVar7);
                  pcVar13[0] = '\0';
                  piVar24 = piRam2013d3c0;
                  pcVar13[1] = '\0';
                  pcVar13[2] = '\0';
                  pcVar13[3] = '\0';
                  iVar7 = iVar7 + 4;
                } while ((int)piVar28 * 4 - iVar7 != 0);
                piVar26 = piRam2013d3bc;
                if (piRam2013d3c0 != (int *)0x0) {
                  pcVar13 = (char *)((int)piVar28 + -1);
                  piVar27 = (int *)piRam2013d3c0[1];
                  if (((uint)pcVar13 & (uint)piVar28) == 0) goto LAB_0c8d8ae4;
                  if (piVar28 <= piVar27) {
                    piVar27 = (int *)((int)piVar27 - (int)piVar28 * ((uint)piVar27 / (uint)piVar28))
                    ;
                  }
                  piRam2013d3b8[(int)piVar27] = 0x2013d3c0;
LAB_0c8d78d4:
                  piVar30 = piVar27;
                  piVar21 = piVar24;
                  piVar24 = (int *)*piVar21;
                  piVar26 = piRam2013d3bc;
                  if (piVar24 != (int *)0x0) {
                    while( true ) {
                      piVar27 = (int *)piVar24[1];
                      if (piVar28 <= piVar27) {
                        piVar27 = (int *)((int)piVar27 -
                                         (int)piVar28 * ((uint)piVar27 / (uint)piVar28));
                      }
                      if (piVar27 == piVar30) goto LAB_0c8d78d4;
                      if (piRam2013d3b8[(int)piVar27] == 0) break;
                      *piVar21 = *piVar24;
                      *piVar24 = *(int *)piRam2013d3b8[(int)piVar27];
                      *(int **)piRam2013d3b8[(int)piVar27] = piVar24;
                      piVar24 = (int *)*piVar21;
                      piVar26 = piRam2013d3bc;
                      if (piVar24 == (int *)0x0) goto LAB_0c8d4ad8;
                    }
                    piRam2013d3b8[(int)piVar27] = (int)piVar21;
                    goto LAB_0c8d78d4;
                  }
                }
              }
              goto LAB_0c8d4ad8;
            }
            unaff_r7[9] = piVar18;
            piVar24 = (int *)FUN_0c14b6ec();
            piVar18 = (int *)unaff_r7[9];
            if (piVar27 < piVar24) {
LAB_0c8d7852:
              bVar32 = piVar26 <= piVar24;
              piVar28 = piVar24;
              piVar26 = piRam2013d3bc;
              if (bVar32) goto LAB_0c8d4ad8;
LAB_0c8d7858:
              cVar31 = (int)(piVar28 + -0x10000000) < 0;
              if (piVar28 < (int *)0x40000000) goto LAB_0c8d7860;
              goto LAB_0c8d8c1a;
            }
LAB_0c8d717c:
            piVar24 = piRam2013d3b8;
            if (piVar27 != (int *)0x0) goto LAB_0c8d7858;
            if (piRam2013d3b8 == (int *)0x0) {
              piVar30 = (int *)0x0;
              piRam2013d3b8 = piVar27;
            }
            else {
              iVar7 = (int)piRam2013d3bc << 2;
              piRam2013d3b8 = piVar27;
              unaff_r7[9] = piVar18;
              FUN_0c688864(piVar24,iVar7);
              piVar18 = (int *)unaff_r7[9];
              piVar30 = piRam2013d3b8;
            }
            piVar26 = (int *)0x0;
            pcVar13 = (char *)0xffffffff;
            piVar21 = *(int **)(unaff_r7[0xb] + 4);
            piRam2013d3bc = piVar27;
LAB_0c8d71b2:
            piVar21 = (int *)((uint)piVar21 & (uint)pcVar13);
            puVar23 = (undefined4 *)piVar30[(int)piVar21];
            uVar25 = 0;
            if (puVar23 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
            piVar27 = (int *)unaff_r7[0xb];
            *piVar27 = (int)piRam2013d3c0;
            piRam2013d3c0 = piVar27;
            piRam2013d3b8[(int)piVar21] = 0x2013d3c0;
            if (*piVar27 != 0) {
              piVar27 = *(int **)(*piVar27 + 4);
              if (uVar25 == 0) {
                piVar27 = (int *)((uint)piVar27 & (uint)pcVar13);
              }
              else if (piVar26 <= piVar27) {
                piVar27 = (int *)((int)piVar27 - (int)piVar26 * ((uint)piVar27 / (uint)piVar26));
              }
              piRam2013d3b8[(int)piVar27] = unaff_r7[0xb];
            }
          }
          uRam2013d3c4 = uRam2013d3c4 + 1;
          puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
          unaff_r7[10] = puVar11;
          piVar24 = piVar18;
joined_r0x0c8d6bf2:
          if (piVar24 == (int *)0x0) {
            puVar23 = (undefined4 *)*unaff_r7;
            if (puVar11 != unaff_r7 + 0x2a8) goto LAB_0c8d4dea;
            goto LAB_0c8d4f84;
          }
          if (puVar11 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
          goto LAB_0c8d4846;
        }
      }
      unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = puVar23;
      do {
        piVar28 = piRam2013d3bc;
        pbVar16 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
          piVar27 = *(int **)(pbVar16 + 3);
          pbVar16 = *(byte **)(pbVar16 + 7);
        }
        else {
          piVar27 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar9 = pbVar16;
        piVar18 = piVar27;
        piVar24 = piVar27;
        if ((int *)0x3 < piVar27) {
          do {
            pbVar17 = pbVar9 + 4;
            piVar24 = (int *)((int)piVar24 * 0x5bd1e995 ^
                             (*(int *)pbVar9 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar9 = pbVar17;
          } while (pbVar17 != pbVar16 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4);
          pbVar9 = pbVar16 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4;
          piVar18 = (int *)((uint)piVar27 & 3);
        }
        if (piVar18 == (int *)0x2) {
LAB_0c8d52fe:
          piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4e4e:
          piVar18 = (int *)(uint)*pbVar9;
          piVar24 = (int *)(((uint)piVar24 ^ (uint)piVar18) * 0x5bd1e995);
        }
        else {
          if (piVar18 == (int *)0x3) {
            piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar9[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (piVar18 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar25 = ((uint)piVar24 ^ (uint)piVar24 >> 0xd) * 0x5bd1e995;
        piVar24 = (int *)(uVar25 ^ uVar25 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar13 = (char *)((int)piRam2013d3bc + -1);
          uVar25 = (uint)piRam2013d3bc & (uint)pcVar13;
          unaff_r7[4] = pcVar13;
          unaff_r7[7] = uVar25;
          if (uVar25 == 0) {
            piVar21 = (int *)((uint)piVar24 & (uint)pcVar13);
          }
          else {
            piVar21 = piVar24;
            if (piVar28 <= piVar24) {
              piVar21 = (int *)((int)piVar24 - (int)piVar28 * ((uint)piVar24 / (uint)piVar28));
            }
          }
          piVar18 = (int *)((int)piVar21 << 2);
          piVar26 = (int *)piRam2013d3b8[(int)piVar21];
          unaff_r7[8] = piVar18;
          if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
            unaff_r7[9] = piVar27;
            unaff_r7[5] = pbVar16;
            do {
              piVar27 = (int *)piVar26[1];
              if (piVar24 != piVar27) {
                piVar18 = (int *)unaff_r7[7];
                if (piVar18 == (int *)0x0) {
                  piVar18 = (int *)unaff_r7[4];
                  do {
                    if ((piVar21 != (int *)((uint)piVar27 & (uint)piVar18)) ||
                       (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar27 = (int *)piVar26[1];
                  } while (piVar24 != piVar27);
                }
                else {
                  do {
                    while (piVar28 <= piVar27) {
                      piVar18 = (int *)((uint)piVar27 / (uint)piVar28);
                      if ((piVar21 != (int *)((int)piVar27 - (int)piVar28 * (int)piVar18)) ||
                         (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8d4ee4;
                      piVar27 = (int *)piVar26[1];
                      if (piVar27 == piVar24) goto LAB_0c8d4eba;
                    }
                    if ((piVar21 != piVar27) || (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0))
                    goto LAB_0c8d4ee4;
                    piVar27 = (int *)piVar26[1];
                  } while (piVar24 != piVar27);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar26 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                piVar18 = (int *)unaff_r7[9];
                if (((int *)piVar26[3] == piVar18) &&
                   (iVar7 = FUN_0c130b48(piVar26[4],unaff_r7[5]), iVar7 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                piVar18 = (int *)unaff_r7[9];
                if (piVar18 == (int *)(uint)(bVar1 >> 1)) {
                  if (piVar18 == (int *)0x0) goto LAB_0c8d4f6c;
                  piVar18 = (int *)(unaff_r7[5] + -1);
                  piVar27 = piVar26 + 2;
                  while( true ) {
                    piVar27 = (int *)((int)piVar27 + 1);
                    piVar18 = (int *)((int)piVar18 + 1);
                    if (*(char *)piVar27 != *(char *)piVar18) break;
                    if ((char *)((int)(piVar26 + 2) + ((uint)(bVar1 >> 1) - (int)piVar27)) ==
                        (char *)0x0) goto LAB_0c8d4f6c;
                  }
                }
              }
              piVar26 = (int *)*piVar26;
            } while (piVar26 != (int *)0x0);
          }
        }
LAB_0c8d4ee4:
        piVar27 = (int *)FUN_0c689664(0x1c);
        if (piVar27 + 2 != (int *)0x0) {
          piVar21 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar21 + -1) << 0x1f) < 0) {
            piVar18 = *(int **)((int)piVar21 + 3);
            uVar8 = *(undefined4 *)((int)piVar21 + 7);
            if (piVar18 < (int *)0xb) {
              *(char *)(piVar27 + 2) = (char)((int)piVar18 << 1);
              pcVar13 = (char *)((int)piVar27 + 9);
            }
            else {
              cVar31 = (int)((int)piVar18 + 0x11) < 0;
              unaff_r7[5] = uVar8;
              if ((int *)0xffffffef < piVar18) {
LAB_0c8d8c1a:
                uVar36 = heapcheck();
                if (cVar31 == '\0') {
                  uVar36 = CONCAT44(uRam00000023,0x13);
                  piStack_c = piVar28;
                  piStack_10 = piVar27;
                  unaff_r7 = auStack_28;
                  piVar21 = (int *)0x0;
                  piVar18 = (int *)0x3f800000;
                  piVar28 = piRam00000013;
                }
                piVar27 = (int *)uVar36;
                unaff_r7[5] = (int)((ulonglong)uVar36 >> 0x20);
                iVar7 = piVar27[3];
                piVar27[4] = (int)piVar18;
                *piVar27 = (int)piVar21;
                uVar25 = piVar27[1];
                piVar18 = (int *)piVar27[2];
                piVar27[3] = (int)piVar21;
                unaff_r7[1] = piVar28;
                unaff_r7[2] = uVar25;
                piVar27[1] = (int)piVar21;
                unaff_r7[3] = piVar18;
                piVar27[2] = (int)piVar21;
                unaff_r7[4] = iVar7;
                if (iVar7 != 0) {
                  uVar22 = piVar18[1];
                  if ((uVar25 & uVar25 - 1) == 0) {
                    uVar22 = uVar22 & uVar25 - 1;
                  }
                  else if (uVar25 <= uVar22) {
                    uVar22 = uVar22 - uVar25 * (uVar22 / uVar25);
                  }
                  piVar28[uVar22] = (int)(unaff_r7 + 3);
                  if (piVar27[3] != 0) {
                    uVar25 = piVar27[1];
                    uVar22 = *(uint *)(piVar27[2] + 4);
                    if ((uVar25 & uVar25 - 1) == 0) {
                      uVar22 = uVar22 & uVar25 - 1;
                    }
                    else if (uVar25 <= uVar22) {
                      uVar22 = uVar22 - uVar25 * (uVar22 / uVar25);
                    }
                    *(int **)(*piVar27 + uVar22 * 4) = piVar27 + 2;
                  }
                  piVar18 = (int *)unaff_r7[3];
                }
                if (piVar18 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar18 + 5);
                  piVar27 = (int *)*piVar18;
                  while( true ) {
                    piVar24 = piVar27;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
                      FUN_0c688864(piVar18,0x24);
                    }
                    else {
                      FUN_0c688864(piVar18,0x24);
                    }
                    if (piVar24 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar24 + 5);
                    piVar27 = (int *)*piVar24;
                    piVar18 = piVar24;
                  }
                }
                iVar7 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar7 != 0) {
                  FUN_0c688864(iVar7,unaff_r7[2] << 2);
                }
                return;
              }
              unaff_r7[7] = piVar18;
              unaff_r7[9] = (uint)(piVar18 + 4) & 0xfffffff0;
              pcVar13 = (char *)FUN_0c689664((uint)(piVar18 + 4) & 0xfffffff0);
              uVar25 = unaff_r7[9];
              piVar18 = (int *)unaff_r7[7];
              piVar27[4] = (int)pcVar13;
              uVar8 = unaff_r7[5];
              piVar27[2] = uVar25 | 1;
              piVar27[3] = (int)piVar18;
            }
            piVar18 = (int *)((int)piVar18 + 1);
            func_0x0ca00680(pcVar13,uVar8);
          }
          else {
            iVar7 = *(int *)((int)piVar21 + 3);
            piVar18 = *(int **)((int)piVar21 + 7);
            piVar27[2] = *(int *)((int)piVar21 + -1);
            piVar27[3] = iVar7;
            piVar27[4] = (int)piVar18;
          }
          iVar7 = *(int *)(unaff_r7[0xb] + 0xf);
          piVar27[5] = *(int *)(unaff_r7[0xb] + 0xb);
          piVar27[6] = iVar7;
        }
        fVar34 = fRam2013d3c8;
        fVar35 = (float)(uRam2013d3c4 + 1);
        fVar33 = (float)piVar28 * fRam2013d3c8;
        piVar27[1] = (int)piVar24;
        *piVar27 = 0;
        if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
          if (piVar28 == (int *)0x0) {
            piVar21 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar7 = unaff_r7[8];
          piVar21 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar18 = *(int **)((int)piVar21 + iVar7);
          if (piVar18 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *piVar27 = *piVar18;
          *piVar18 = (int)piVar27;
        }
        else {
          piVar21 = (int *)((int)piVar28 * 2);
          if (piVar28 < (int *)0x3) {
            piVar21 = (int *)((int)piVar21 + 1);
          }
          else if (((uint)((int)piVar28 + -1) & (uint)piVar28) != 0) {
            piVar21 = (int *)((int)piVar21 + 1);
          }
LAB_0c8d5480:
          fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
          piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar26 < piVar21) {
            piVar26 = piVar21;
          }
          if (piVar26 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar21 = (int *)0x1;
              piVar26 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar18 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar26 = (int *)0x2;
              piVar28 = piRam2013d3b8;
              piRam2013d3b8 = piVar18;
              goto LAB_0c8d54ca;
            }
            piVar26 = (int *)0x2;
            piRam2013d3b8 = piVar18;
            *piVar18 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar7 = 4;
            do {
              pcVar13 = (char *)((int)piRam2013d3b8 + iVar7);
              pcVar13[0] = '\0';
              piVar18 = piRam2013d3c0;
              pcVar13[1] = '\0';
              pcVar13[2] = '\0';
              pcVar13[3] = '\0';
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)piVar26 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar13 = (char *)((int)piVar26 + -1);
              piVar28 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar13 & (uint)piVar26) != 0) {
                if (piVar26 <= piVar28) {
                  piVar28 = (int *)((int)piVar28 - (int)piVar26 * ((uint)piVar28 / (uint)piVar26));
                }
                piRam2013d3b8[(int)piVar28] = 0x2013d3c0;
                piVar21 = (int *)*piVar18;
joined_r0x0c8d5524:
                if (piVar21 != (int *)0x0) {
                  do {
                    piVar30 = (int *)piVar21[1];
                    if (piVar26 <= piVar30) {
                      piVar30 = (int *)((int)piVar30 -
                                       (int)piVar26 * ((uint)piVar30 / (uint)piVar26));
                    }
                    if (piVar30 != piVar28) {
                      if (piRam2013d3b8[(int)piVar30] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar30] = (int)piVar18;
                    }
                    piVar20 = (int *)*piVar21;
                    piVar28 = piVar30;
                    piVar18 = piVar21;
                    piVar21 = piVar20;
                    if (piVar20 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar18 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar28 & (uint)pcVar13] = 0x2013d3c0;
              uVar25 = (uint)piVar28 & (uint)pcVar13;
              piVar28 = (int *)*piVar18;
              while (piVar21 = piVar28, piVar21 != (int *)0x0) {
                uVar22 = piVar21[1] & (uint)pcVar13;
                if (uVar22 != uVar25) {
                  if (piRam2013d3b8[uVar22] == 0) {
                    piRam2013d3b8[uVar22] = (int)piVar18;
                  }
                  else {
                    *piVar18 = *piVar21;
                    *piVar21 = *(int *)piRam2013d3b8[uVar22];
                    *(int **)piRam2013d3b8[uVar22] = piVar21;
                    piVar21 = piVar18;
                    uVar22 = uVar25;
                  }
                }
                uVar25 = uVar22;
                piVar18 = piVar21;
                piVar28 = (int *)*piVar21;
              }
            }
          }
          else {
            piVar21 = (int *)((int)piVar26 + -1);
            if (((uint)piVar21 & (uint)piVar26) != 0) {
              piVar26 = (int *)FUN_0c14b6ec(piVar26);
            }
            if (piRam2013d3bc < piVar26) {
              cVar31 = (int)(piVar26 + -0x10000000) < 0;
              piVar28 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
              piVar18 = (int *)FUN_0c689664((int)piVar26 << 2);
              bVar32 = piRam2013d3b8 != (int *)0x0;
              piVar28 = piRam2013d3b8;
              piRam2013d3b8 = piVar18;
              if (bVar32) {
LAB_0c8d54ca:
                FUN_0c688864(piVar28,(int)piRam2013d3bc << 2);
              }
              pcVar13 = (char *)0x0;
              piRam2013d3bc = piVar26;
              *piRam2013d3b8 = 0;
              if (piVar26 != (int *)0x1) goto LAB_0c8d54e6;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar28 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d631c;
              }
            }
            else {
LAB_0c8d5a5a:
              piVar18 = piVar26;
              piVar28 = piRam2013d3bc;
              if (piVar18 < piRam2013d3bc) {
                fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar21 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar21 & (uint)piRam2013d3bc) != 0)) {
                  piVar26 = (int *)FUN_0c14b6ec();
                  if (piVar18 < piVar26) {
LAB_0c8d5b88:
                    piVar18 = piVar26;
                    if (piVar28 <= piVar26) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar26 = piRam2013d3b8;
                    if (piVar18 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar21 = (int *)0x0;
                        piRam2013d3b8 = piVar18;
                      }
                      else {
                        piRam2013d3b8 = piVar18;
                        FUN_0c688864(piVar26,(int)piRam2013d3bc << 2);
                        piVar21 = piRam2013d3b8;
                      }
                      iVar7 = (int)piVar24 << 2;
                      piVar28 = (int *)0x0;
                      piRam2013d3bc = piVar18;
                      unaff_r7[8] = iVar7;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar31 = (int)(piVar18 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar26) {
                    piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                    piVar26 = (int *)(1 << ((uint)piVar21 & 0xff));
                    if (piVar18 < piVar26) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar26 < piVar18 || (int)piVar26 - (int)piVar18 == 0) goto LAB_0c8d6670;
                  piVar18 = (int *)0x1;
                }
                unaff_r7[9] = piVar18;
                piVar26 = (int *)FUN_0c689664((int)piVar18 * 4);
                piVar21 = piRam2013d3bc;
                piVar28 = piRam2013d3b8;
                piVar30 = (int *)unaff_r7[9];
                bVar32 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar26;
                if (bVar32) {
                  unaff_r7[9] = piVar30;
                  FUN_0c688864(piVar28,(int)piVar21 << 2);
                  piVar30 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar30;
                *piRam2013d3b8 = 0;
                if (piVar30 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar13 = (char *)0x0;
                    piVar18 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar28 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar18 & (uint)pcVar13] = 0x2013d3c0;
                    uVar25 = (uint)piVar18 & (uint)pcVar13;
                    piVar18 = (int *)*piVar28;
                    while (piVar21 = piVar18, piVar21 != (int *)0x0) {
                      uVar22 = (uint)pcVar13 & piVar21[1];
                      if (uVar22 != uVar25) {
                        if (piRam2013d3b8[uVar22] == 0) {
                          piRam2013d3b8[uVar22] = (int)piVar28;
                        }
                        else {
                          *piVar28 = *piVar21;
                          *piVar21 = *(int *)piRam2013d3b8[uVar22];
                          *(int **)piRam2013d3b8[uVar22] = piVar21;
                          piVar21 = piVar28;
                          uVar22 = uVar25;
                        }
                      }
                      uVar25 = uVar22;
                      piVar28 = piVar21;
                      piVar18 = (int *)*piVar21;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pcVar13 = (char *)((int)piRam2013d3b8 + iVar7);
                    pcVar13[0] = '\0';
                    piVar28 = piRam2013d3c0;
                    pcVar13[1] = '\0';
                    pcVar13[2] = '\0';
                    pcVar13[3] = '\0';
                    iVar7 = iVar7 + 4;
                  } while ((int)piVar18 * 4 - iVar7 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar13 = (char *)((int)piVar30 + -1);
                    piVar18 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar13 & (uint)piVar30) == 0) goto LAB_0c8d8750;
                    if (piVar30 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 -
                                       (int)piVar30 * ((uint)piVar18 / (uint)piVar30));
                    }
                    piRam2013d3b8[(int)piVar18] = 0x2013d3c0;
                    piVar21 = (int *)*piVar28;
                    while (piVar26 = piVar21, piVar26 != (int *)0x0) {
                      piVar20 = (int *)piVar26[1];
                      if (piVar30 <= piVar20) {
                        piVar20 = (int *)((int)piVar20 -
                                         (int)piVar30 * ((uint)piVar20 / (uint)piVar30));
                      }
                      if (piVar20 != piVar18) {
                        if (piRam2013d3b8[(int)piVar20] == 0) {
                          piRam2013d3b8[(int)piVar20] = (int)piVar28;
                        }
                        else {
                          *piVar28 = *piVar26;
                          *piVar26 = *(int *)piRam2013d3b8[(int)piVar20];
                          *(int **)piRam2013d3b8[(int)piVar20] = piVar26;
                          piVar26 = piVar28;
                          piVar20 = piVar18;
                        }
                      }
                      piVar18 = piVar20;
                      piVar28 = piVar26;
                      piVar21 = (int *)*piVar26;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          piVar28 = piRam2013d3bc;
          piVar21 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar24 = (int *)((uint)piVar24 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar7 = (int)piVar24 << 2;
            unaff_r7[8] = iVar7;
            goto LAB_0c8d4f54;
          }
          if (piVar24 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar7 = (int)piVar24 - (int)piRam2013d3bc * ((uint)piVar24 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar7 * 4;
          piVar18 = (int *)piVar21[iVar7];
          if (piVar18 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *piVar27 = (int)piRam2013d3c0;
          pcVar13 = (char *)((int)piVar21 + unaff_r7[8]);
          piRam2013d3c0 = piVar27;
          pcVar13[0] = -0x40;
          pcVar13[1] = -0x2d;
          pcVar13[2] = '\x13';
          pcVar13[3] = ' ';
          if (*piVar27 != 0) {
            piVar18 = *(int **)(*piVar27 + 4);
            if (((uint)piVar28 & (uint)((int)piVar28 + -1)) == 0) {
              piVar18 = (int *)((uint)piVar18 & (uint)((int)piVar28 + -1));
            }
            else if (piVar28 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
            }
            piRam2013d3b8[(int)piVar18] = (int)piVar27;
          }
        }
        uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
        iVar7 = unaff_r7[10];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
        unaff_r7[10] = (undefined4 *)(iVar7 + 0x14);
      } while ((undefined4 *)(iVar7 + 0x14) != unaff_r7 + 0x2a8);
      puVar23 = (undefined4 *)unaff_r7[1];
LAB_0c8d4f84:
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x3c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x44),*(uint *)(unaff_r7[6] + 0x3c) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x28) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x30),*(uint *)(unaff_r7[6] + 0x28) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x14) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x1c),*(uint *)(unaff_r7[6] + 0x14) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)unaff_r7[6] << 0x1f) < 0) {
        FUN_0c688864(((uint *)unaff_r7[6])[2],*(uint *)unaff_r7[6] & 0xfffffffe);
      }
      FUN_0c688864(unaff_r7[2],0x10);
      FUN_0c688864(unaff_r7[3],0x10);
      FUN_0c688864(puVar23,0x20);
      if (piRam2013d410 != (int *)0x0) {
        piVar27 = (int *)0x2013d3b0;
        piVar18 = piRam2013d410;
        do {
          piVar28 = piVar27;
          piVar24 = piVar27;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar7 = piRam2013d3b0[4];
            piVar28 = piRam2013d3b0;
            do {
              if (piVar18[2] < iVar7) {
                piVar21 = (int *)*piVar28;
                piVar24 = piVar28;
              }
              else {
                if (piVar18[2] <= iVar7) {
                  if (*piVar24 != 0) {
                    piVar18 = (int *)*piVar18;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar21 = (int *)piVar28[1];
                piVar24 = piVar28 + 1;
              }
              if (piVar21 == (int *)0x0) break;
              iVar7 = piVar21[4];
              piVar28 = piVar21;
            } while( true );
          }
          piVar21 = (int *)FUN_0c689664(0x14);
          iVar7 = piVar18[2];
          *piVar21 = 0;
          piVar21[1] = 0;
          piVar21[4] = iVar7;
          piVar21[2] = (int)piVar28;
          *piVar24 = (int)piVar21;
          piVar28 = piRam2013d3b0;
          piVar26 = (int *)*piRam2013d3ac;
          if (piVar26 != (int *)0x0) {
            piVar21 = (int *)*piVar24;
            piRam2013d3ac = piVar26;
          }
          bVar32 = piVar21 == piRam2013d3b0;
          if (bVar32) {
            piVar26 = (int *)0x1;
          }
          uVar19 = SUB41(piVar26,0);
          if (!bVar32) {
            uVar19 = 0;
          }
          *(undefined1 *)(piVar21 + 3) = uVar19;
          if (!bVar32) {
            do {
              piVar24 = (int *)piVar21[2];
              if ((char)piVar24[3] != '\0') break;
              piVar30 = (int *)piVar24[2];
              piVar26 = (int *)*piVar30;
              if (piVar24 == piVar26) {
                piVar26 = (int *)piVar30[1];
                if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                  if ((int *)*piVar24 != piVar21) {
                    piVar28 = (int *)piVar24[1];
                    iVar7 = *piVar28;
                    piVar24[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar24;
                      piVar30 = (int *)piVar24[2];
                    }
                    piVar28[2] = (int)piVar30;
                    piVar21 = (int *)*piVar30;
                    if (piVar24 == piVar21) {
                      *piVar30 = (int)piVar28;
                    }
                    if (piVar24 != piVar21) {
                      piVar30[1] = (int)piVar28;
                    }
                    *piVar28 = (int)piVar24;
                    piVar24[2] = (int)piVar28;
                    piVar30 = (int *)piVar28[2];
                    piVar24 = piVar28;
                  }
                  *(undefined1 *)(piVar24 + 3) = 1;
                  iVar6 = *piVar30;
                  *(undefined1 *)(piVar30 + 3) = 0;
                  iVar7 = *(int *)(iVar6 + 4);
                  *piVar30 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar30;
                  }
                  piVar28 = (int *)piVar30[2];
                  *(int **)(iVar6 + 8) = piVar28;
                  piVar24 = (int *)*piVar28;
                  if (piVar30 == piVar24) {
                    *piVar28 = iVar6;
                  }
                  if (piVar30 != piVar24) {
                    piVar28[1] = iVar6;
                  }
                  *(int **)(iVar6 + 4) = piVar30;
                  piVar30[2] = iVar6;
                  break;
                }
              }
              else if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                if ((int *)*piVar24 == piVar21) {
                  iVar7 = piVar21[1];
                  *piVar24 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar24;
                    piVar30 = (int *)piVar24[2];
                  }
                  piVar21[2] = (int)piVar30;
                  piVar28 = (int *)*piVar30;
                  if (piVar24 == piVar28) {
                    *piVar30 = (int)piVar21;
                  }
                  if (piVar24 != piVar28) {
                    piVar30[1] = (int)piVar21;
                  }
                  piVar21[1] = (int)piVar24;
                  piVar24[2] = (int)piVar21;
                  piVar30 = (int *)piVar21[2];
                  piVar24 = piVar21;
                }
                *(undefined1 *)(piVar24 + 3) = 1;
                piVar24 = (int *)piVar30[1];
                *(undefined1 *)(piVar30 + 3) = 0;
                iVar7 = *piVar24;
                piVar30[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar30;
                }
                puVar23 = (undefined4 *)piVar30[2];
                piVar24[2] = (int)puVar23;
                piVar28 = (int *)*puVar23;
                if (piVar30 == piVar28) {
                  *puVar23 = piVar24;
                }
                if (piVar30 != piVar28) {
                  puVar23[1] = piVar24;
                }
                *piVar24 = (int)piVar30;
                piVar30[2] = (int)piVar24;
                break;
              }
              *(undefined1 *)(piVar24 + 3) = 1;
              *(bool *)(piVar30 + 3) = piVar28 == piVar30;
              *(undefined1 *)(piVar26 + 3) = 1;
              piVar21 = piVar30;
            } while (piVar28 != piVar30);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar18 = (int *)*piVar18;
joined_r0x0c8d6144:
        } while (piVar18 != (int *)0x0);
      }
      piVar18 = (int *)unaff_r11[2];
      if (piVar18 != (int *)0x0) {
        piVar27 = (int *)0x2013d3b0;
        do {
          piVar28 = piVar27;
          piVar24 = piVar27;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar7 = piRam2013d3b0[4];
            piVar28 = piRam2013d3b0;
            do {
              if (piVar18[2] < iVar7) {
                piVar21 = (int *)*piVar28;
                piVar24 = piVar28;
              }
              else {
                if (piVar18[2] <= iVar7) {
                  if (*piVar24 != 0) {
                    piVar18 = (int *)*piVar18;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar21 = (int *)piVar28[1];
                piVar24 = piVar28 + 1;
              }
              if (piVar21 == (int *)0x0) break;
              iVar7 = piVar21[4];
              piVar28 = piVar21;
            } while( true );
          }
          piVar21 = (int *)FUN_0c689664(0x14);
          iVar7 = piVar18[2];
          *piVar21 = 0;
          piVar21[1] = 0;
          piVar21[4] = iVar7;
          piVar21[2] = (int)piVar28;
          *piVar24 = (int)piVar21;
          piVar28 = piRam2013d3b0;
          piVar26 = (int *)*piRam2013d3ac;
          if (piVar26 != (int *)0x0) {
            piVar21 = (int *)*piVar24;
            piRam2013d3ac = piVar26;
          }
          bVar32 = piVar21 == piRam2013d3b0;
          if (bVar32) {
            piVar26 = (int *)0x1;
          }
          uVar19 = SUB41(piVar26,0);
          if (!bVar32) {
            uVar19 = 0;
          }
          *(undefined1 *)(piVar21 + 3) = uVar19;
          if (!bVar32) {
            do {
              piVar24 = (int *)piVar21[2];
              if ((char)piVar24[3] != '\0') break;
              piVar30 = (int *)piVar24[2];
              piVar26 = (int *)*piVar30;
              if (piVar24 == piVar26) {
                piVar26 = (int *)piVar30[1];
                if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                  if (piVar21 != (int *)*piVar24) {
                    piVar28 = (int *)piVar24[1];
                    iVar7 = *piVar28;
                    piVar24[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar24;
                      piVar30 = (int *)piVar24[2];
                    }
                    piVar28[2] = (int)piVar30;
                    piVar21 = (int *)*piVar30;
                    if (piVar24 == piVar21) {
                      *piVar30 = (int)piVar28;
                    }
                    if (piVar24 != piVar21) {
                      piVar30[1] = (int)piVar28;
                    }
                    *piVar28 = (int)piVar24;
                    piVar24[2] = (int)piVar28;
                    piVar30 = (int *)piVar28[2];
                    piVar24 = piVar28;
                  }
                  *(undefined1 *)(piVar24 + 3) = 1;
                  iVar6 = *piVar30;
                  *(undefined1 *)(piVar30 + 3) = 0;
                  iVar7 = *(int *)(iVar6 + 4);
                  *piVar30 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar30;
                  }
                  piVar28 = (int *)piVar30[2];
                  *(int **)(iVar6 + 8) = piVar28;
                  piVar24 = (int *)*piVar28;
                  if (piVar30 == piVar24) {
                    *piVar28 = iVar6;
                  }
                  if (piVar30 != piVar24) {
                    piVar28[1] = iVar6;
                  }
                  *(int **)(iVar6 + 4) = piVar30;
                  piVar30[2] = iVar6;
                  break;
                }
              }
              else if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                piVar28 = (int *)*piVar24;
                if (piVar21 == piVar28) {
                  iVar7 = piVar28[1];
                  *piVar24 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar24;
                    piVar30 = (int *)piVar24[2];
                  }
                  piVar28[2] = (int)piVar30;
                  piVar21 = (int *)*piVar30;
                  if (piVar24 == piVar21) {
                    *piVar30 = (int)piVar28;
                  }
                  if (piVar24 != piVar21) {
                    piVar30[1] = (int)piVar28;
                  }
                  piVar28[1] = (int)piVar24;
                  piVar24[2] = (int)piVar28;
                  piVar30 = (int *)piVar28[2];
                  piVar24 = piVar28;
                }
                *(undefined1 *)(piVar24 + 3) = 1;
                piVar24 = (int *)piVar30[1];
                *(undefined1 *)(piVar30 + 3) = 0;
                iVar7 = *piVar24;
                piVar30[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar30;
                }
                puVar23 = (undefined4 *)piVar30[2];
                piVar24[2] = (int)puVar23;
                piVar28 = (int *)*puVar23;
                if (piVar30 == piVar28) {
                  *puVar23 = piVar24;
                }
                if (piVar30 != piVar28) {
                  puVar23[1] = piVar24;
                }
                *piVar24 = (int)piVar30;
                piVar30[2] = (int)piVar24;
                break;
              }
              *(undefined1 *)(piVar24 + 3) = 1;
              *(bool *)(piVar30 + 3) = piVar28 == piVar30;
              *(undefined1 *)(piVar26 + 3) = 1;
              piVar21 = piVar30;
            } while (piVar28 != piVar30);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar18 = (int *)*piVar18;
joined_r0x0c8d6160:
        } while (piVar18 != (int *)0x0);
      }
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar16 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar16[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar27 = *(int **)(pbVar16 + 3);
  pbVar16 = *(byte **)(pbVar16 + 7);
  piVar18 = piVar27;
  if (piVar27 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar9 = pbVar16 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4;
  pbVar17 = pbVar16;
  piVar24 = piVar27;
  do {
    pbVar10 = pbVar17 + 4;
    piVar24 = (int *)((int)piVar24 * 0x5bd1e995 ^
                     (*(int *)pbVar17 * 0x5bd1e995 ^ (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar17 = pbVar10;
  } while (pbVar10 != pbVar9);
  piVar18 = (int *)((uint)piVar27 & 3);
  if (piVar18 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (piVar18 == (int *)0x3) {
    piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8);
  }
  else if (piVar18 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    piVar18 = (int *)(uint)*pbVar9;
    piVar24 = (int *)(((uint)piVar24 ^ (uint)piVar18) * 0x5bd1e995);
LAB_0c8d4c8c:
    piVar28 = piRam2013d3d0;
    uVar25 = ((uint)piVar24 ^ (uint)piVar24 >> 0xd) * 0x5bd1e995;
    piVar24 = (int *)(uVar25 ^ uVar25 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar13 = (char *)((int)piRam2013d3d0 + -1);
      uVar25 = (uint)piRam2013d3d0 & (uint)pcVar13;
      unaff_r7[4] = pcVar13;
      unaff_r7[7] = uVar25;
      if (uVar25 == 0) {
        piVar21 = (int *)((uint)piVar24 & (uint)pcVar13);
      }
      else {
        piVar21 = piVar24;
        if (piVar28 <= piVar24) {
          piVar21 = (int *)((int)piVar24 - (int)piVar28 * ((uint)piVar24 / (uint)piVar28));
        }
      }
      piVar18 = (int *)((int)piVar21 << 2);
      piVar26 = (int *)piRam2013d3cc[(int)piVar21];
      unaff_r7[8] = piVar18;
      if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
        unaff_r7[9] = piVar27;
        unaff_r7[5] = pbVar16;
        do {
          piVar27 = (int *)piVar26[1];
          if (piVar24 != piVar27) {
            piVar18 = (int *)unaff_r7[7];
            if (piVar18 == (int *)0x0) {
              piVar18 = (int *)unaff_r7[4];
              do {
                if ((piVar21 != (int *)((uint)piVar27 & (uint)piVar18)) ||
                   (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar27 = (int *)piVar26[1];
              } while (piVar24 != piVar27);
            }
            else {
              do {
                if (piVar28 <= piVar27) {
                  piVar18 = (int *)((uint)piVar27 / (uint)piVar28);
                  piVar27 = (int *)((int)piVar27 - (int)piVar28 * (int)piVar18);
                }
                if ((piVar21 != piVar27) || (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar27 = (int *)piVar26[1];
              } while (piVar24 != piVar27);
            }
          }
          bVar1 = *(byte *)(piVar26 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar18 = (int *)unaff_r7[9];
            if (((int *)piVar26[3] == piVar18) &&
               (iVar7 = FUN_0c130b48(piVar26[4],unaff_r7[5]), iVar7 == 0)) goto LAB_0c8d4da2;
          }
          else {
            piVar18 = (int *)unaff_r7[9];
            if (piVar18 == (int *)(uint)(bVar1 >> 1)) {
              if (piVar18 == (int *)0x0) goto LAB_0c8d4da2;
              piVar18 = (int *)(unaff_r7[5] + -1);
              piVar27 = piVar26 + 2;
              while( true ) {
                piVar27 = (int *)((int)piVar27 + 1);
                piVar18 = (int *)((int)piVar18 + 1);
                if (*(char *)piVar27 != *(char *)piVar18) break;
                if ((char *)((int)(piVar26 + 2) + ((uint)(bVar1 >> 1) - (int)piVar27)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar26 = (int *)*piVar26;
        } while (piVar26 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    piVar27 = (int *)FUN_0c689664(0x1c);
    if (piVar27 + 2 != (int *)0x0) {
      piVar21 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar21 + -1) << 0x1f) < 0) {
        piVar18 = *(int **)((int)piVar21 + 3);
        uVar8 = *(undefined4 *)((int)piVar21 + 7);
        if (piVar18 < (int *)0xb) {
          *(char *)(piVar27 + 2) = (char)((int)piVar18 << 1);
          pcVar13 = (char *)((int)piVar27 + 9);
        }
        else {
          cVar31 = (int)((int)piVar18 + 0x11) < 0;
          unaff_r7[5] = uVar8;
          if ((int *)0xffffffef < piVar18) goto LAB_0c8d8c1a;
          unaff_r7[7] = piVar18;
          unaff_r7[9] = (uint)(piVar18 + 4) & 0xfffffff0;
          pcVar13 = (char *)FUN_0c689664((uint)(piVar18 + 4) & 0xfffffff0);
          uVar25 = unaff_r7[9];
          piVar18 = (int *)unaff_r7[7];
          piVar27[4] = (int)pcVar13;
          uVar8 = unaff_r7[5];
          piVar27[2] = uVar25 | 1;
          piVar27[3] = (int)piVar18;
        }
        piVar18 = (int *)((int)piVar18 + 1);
        func_0x0ca00680(pcVar13,uVar8);
      }
      else {
        iVar7 = *(int *)((int)piVar21 + 3);
        piVar18 = *(int **)((int)piVar21 + 7);
        piVar27[2] = *(int *)((int)piVar21 + -1);
        piVar27[3] = iVar7;
        piVar27[4] = (int)piVar18;
      }
      iVar7 = *(int *)(unaff_r7[0xb] + 0xf);
      piVar27[5] = *(int *)(unaff_r7[0xb] + 0xb);
      piVar27[6] = iVar7;
    }
    fVar34 = fRam2013d3dc;
    fVar35 = (float)(uRam2013d3d8 + 1);
    fVar33 = (float)piVar28 * fRam2013d3dc;
    piVar27[1] = (int)piVar24;
    *piVar27 = 0;
    if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
      piVar21 = piRam2013d3cc;
      if (piVar28 == (int *)0x0) {
        piVar21 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar18 = *(int **)((int)piVar21 + unaff_r7[8]);
      if (piVar18 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *piVar27 = *piVar18;
      *piVar18 = (int)piVar27;
    }
    else {
      piVar21 = (int *)((int)piVar28 * 2);
      if (piVar28 < (int *)0x3) {
        piVar21 = (int *)((int)piVar21 + 1);
      }
      else if (((uint)((int)piVar28 + -1) & (uint)piVar28) != 0) {
        piVar21 = (int *)((int)piVar21 + 1);
      }
LAB_0c8d5328:
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar26 < piVar21) {
        piVar26 = piVar21;
      }
      if (piVar26 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar21 = (int *)0x1;
          piVar26 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar18 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar26 = (int *)0x2;
          piVar28 = piRam2013d3cc;
          piRam2013d3cc = piVar18;
          goto LAB_0c8d5372;
        }
        piVar26 = (int *)0x2;
        piRam2013d3cc = piVar18;
        *piVar18 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar7 = 4;
        do {
          pcVar13 = (char *)((int)piRam2013d3cc + iVar7);
          pcVar13[0] = '\0';
          piVar18 = piRam2013d3d4;
          pcVar13[1] = '\0';
          pcVar13[2] = '\0';
          pcVar13[3] = '\0';
          iVar7 = iVar7 + 4;
        } while ((int)piVar26 * 4 - iVar7 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar13 = (char *)((int)piVar26 + -1);
          piVar28 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar13 & (uint)piVar26) != 0) {
            if (piVar26 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar26 * ((uint)piVar28 / (uint)piVar26));
            }
            piRam2013d3cc[(int)piVar28] = 0x2013d3d4;
            piVar21 = (int *)*piVar18;
joined_r0x0c8d53cc:
            if (piVar21 != (int *)0x0) {
              do {
                piVar30 = (int *)piVar21[1];
                if (piVar26 <= piVar30) {
                  piVar30 = (int *)((int)piVar30 - (int)piVar26 * ((uint)piVar30 / (uint)piVar26));
                }
                if (piVar30 != piVar28) {
                  if (piRam2013d3cc[(int)piVar30] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar30] = (int)piVar18;
                }
                piVar20 = (int *)*piVar21;
                piVar28 = piVar30;
                piVar18 = piVar21;
                piVar21 = piVar20;
                if (piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar18 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar28 & (uint)pcVar13] = 0x2013d3d4;
          uVar25 = (uint)piVar28 & (uint)pcVar13;
          piVar28 = (int *)*piVar18;
          while (piVar21 = piVar28, piVar21 != (int *)0x0) {
            uVar22 = piVar21[1] & (uint)pcVar13;
            if (uVar22 != uVar25) {
              if (piRam2013d3cc[uVar22] == 0) {
                piRam2013d3cc[uVar22] = (int)piVar18;
              }
              else {
                *piVar18 = *piVar21;
                *piVar21 = *(int *)piRam2013d3cc[uVar22];
                *(int **)piRam2013d3cc[uVar22] = piVar21;
                piVar21 = piVar18;
                uVar22 = uVar25;
              }
            }
            uVar25 = uVar22;
            piVar18 = piVar21;
            piVar28 = (int *)*piVar21;
          }
        }
      }
      else {
        piVar21 = (int *)((int)piVar26 + -1);
        if (((uint)piVar21 & (uint)piVar26) != 0) {
          piVar26 = (int *)FUN_0c14b6ec(piVar26);
        }
        if (piRam2013d3d0 < piVar26) {
          cVar31 = (int)(piVar26 + -0x10000000) < 0;
          piVar28 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
          piVar18 = (int *)FUN_0c689664((int)piVar26 << 2);
          bVar32 = piRam2013d3cc != (int *)0x0;
          piVar28 = piRam2013d3cc;
          piRam2013d3cc = piVar18;
          if (bVar32) {
LAB_0c8d5372:
            FUN_0c688864(piVar28,(int)piRam2013d3d0 << 2);
          }
          pcVar13 = (char *)0x0;
          piRam2013d3d0 = piVar26;
          *piRam2013d3cc = 0;
          if (piVar26 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar28 = (int *)piRam2013d3d4[1];
            goto LAB_0c8d62b4;
          }
        }
        else {
LAB_0c8d5b9a:
          piVar18 = piVar26;
          piVar28 = piRam2013d3d0;
          if (piVar18 < piRam2013d3d0) {
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar21 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar21 & (uint)piRam2013d3d0) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (piVar18 < piVar26) {
LAB_0c8d5cbe:
                piVar18 = piVar26;
                if (piVar28 <= piVar26) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar26 = piRam2013d3cc;
                if (piVar18 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar21 = (int *)0x0;
                    piRam2013d3cc = piVar18;
                  }
                  else {
                    piRam2013d3cc = piVar18;
                    FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
                    piVar21 = piRam2013d3cc;
                  }
                  piVar28 = (int *)0x0;
                  piRam2013d3d0 = piVar18;
                  unaff_r7[8] = (int)piVar24 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar31 = (int)(piVar18 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar26) {
                piVar21 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                piVar26 = (int *)(1 << ((uint)piVar21 & 0xff));
                if (piVar18 < piVar26) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar26 < piVar18 || (int)piVar26 - (int)piVar18 == 0) goto LAB_0c8d66a2;
              piVar18 = (int *)0x1;
            }
            unaff_r7[9] = piVar18;
            piVar26 = (int *)FUN_0c689664((int)piVar18 * 4);
            piVar21 = piRam2013d3d0;
            piVar28 = piRam2013d3cc;
            piVar30 = (int *)unaff_r7[9];
            bVar32 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar26;
            if (bVar32) {
              unaff_r7[9] = piVar30;
              FUN_0c688864(piVar28,(int)piVar21 << 2);
              piVar30 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar30;
            *piRam2013d3cc = 0;
            if (piVar30 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar13 = (char *)0x0;
                piVar18 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar28 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar13 & (uint)piVar18] = 0x2013d3d4;
                uVar25 = (uint)pcVar13 & (uint)piVar18;
                piVar18 = (int *)*piVar28;
                while (piVar21 = piVar18, piVar21 != (int *)0x0) {
                  uVar22 = (uint)pcVar13 & piVar21[1];
                  if (uVar25 != uVar22) {
                    if (piRam2013d3cc[uVar22] == 0) {
                      piRam2013d3cc[uVar22] = (int)piVar28;
                    }
                    else {
                      *piVar28 = *piVar21;
                      *piVar21 = *(int *)piRam2013d3cc[uVar22];
                      *(int **)piRam2013d3cc[uVar22] = piVar21;
                      piVar21 = piVar28;
                      uVar22 = uVar25;
                    }
                  }
                  uVar25 = uVar22;
                  piVar28 = piVar21;
                  piVar18 = (int *)*piVar21;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar13 = (char *)((int)piRam2013d3cc + iVar7);
                pcVar13[0] = '\0';
                piVar28 = piRam2013d3d4;
                pcVar13[1] = '\0';
                pcVar13[2] = '\0';
                pcVar13[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)piVar18 * 4 - iVar7 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar13 = (char *)((int)piVar30 + -1);
                piVar18 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar13 & (uint)piVar30) == 0) goto FUN_0c8d882c;
                if (piVar30 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar30 * ((uint)piVar18 / (uint)piVar30));
                }
                piRam2013d3cc[(int)piVar18] = 0x2013d3d4;
                piVar21 = (int *)*piVar28;
                while (piVar26 = piVar21, piVar26 != (int *)0x0) {
                  piVar20 = (int *)piVar26[1];
                  if (piVar30 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar30 * ((uint)piVar20 / (uint)piVar30))
                    ;
                  }
                  if (piVar20 != piVar18) {
                    if (piRam2013d3cc[(int)piVar20] == 0) {
                      piRam2013d3cc[(int)piVar20] = (int)piVar28;
                    }
                    else {
                      *piVar28 = *piVar26;
                      *piVar26 = *(int *)piRam2013d3cc[(int)piVar20];
                      *(int **)piRam2013d3cc[(int)piVar20] = piVar26;
                      piVar26 = piVar28;
                      piVar20 = piVar18;
                    }
                  }
                  piVar18 = piVar20;
                  piVar28 = piVar26;
                  piVar21 = (int *)*piVar26;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      piVar28 = piRam2013d3d0;
      piVar21 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar24 = (int *)((uint)piVar24 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar24 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar24 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar24 - (int)piRam2013d3d0 * ((uint)piVar24 / (uint)piRam2013d3d0)) * 4;
      piVar18 = *(int **)((int)piVar21 + unaff_r7[8]);
      if (piVar18 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *piVar27 = (int)piRam2013d3d4;
      pcVar13 = (char *)((int)piVar21 + unaff_r7[8]);
      piRam2013d3d4 = piVar27;
      pcVar13[0] = -0x2c;
      pcVar13[1] = -0x2d;
      pcVar13[2] = '\x13';
      pcVar13[3] = ' ';
      if (*piVar27 != 0) {
        piVar18 = *(int **)(*piVar27 + 4);
        if (((uint)piVar28 & (uint)((int)piVar28 + -1)) == 0) {
          piVar18 = (int *)((uint)piVar18 & (uint)((int)piVar28 + -1));
        }
        else if (piVar28 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
        }
        piRam2013d3cc[(int)piVar18] = (int)piVar27;
      }
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar7 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar7 + 0x14);
    if ((undefined4 *)(iVar7 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar16 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar16[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar27 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    piVar18 = piVar27;
    if ((int *)0x3 < piVar27) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar9 = pbVar16;
    piVar24 = piVar18;
    piVar27 = piVar18;
    if (piVar18 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar9[1] << 8);
  } while( true );
code_r0x0c8d53de:
  *piVar18 = *piVar21;
  *piVar21 = *(int *)piRam2013d3cc[(int)piVar30];
  *(int **)piRam2013d3cc[(int)piVar30] = piVar21;
  piVar21 = (int *)*piVar18;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar24 = *piVar21;
  *piVar21 = *(int *)piRam2013d3b8[(int)piVar26];
  *(int **)piRam2013d3b8[(int)piVar26] = piVar21;
  piVar21 = (int *)*piVar24;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar24 + 2);
  puVar23 = (undefined4 *)*unaff_r7;
  piVar18 = (int *)*piVar24;
  while( true ) {
    piVar27 = piVar18;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
      FUN_0c688864(piVar24,0x1c);
    }
    else {
      FUN_0c688864(piVar24,0x1c);
    }
    if (piVar27 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar27 + 2);
    piVar18 = (int *)*piVar27;
    piVar24 = piVar27;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar18 = *piVar21;
  *piVar21 = *(int *)piRam2013d3b8[(int)piVar30];
  *(int **)piRam2013d3b8[(int)piVar30] = piVar21;
  piVar21 = (int *)*piVar18;
  goto joined_r0x0c8d5524;
}


