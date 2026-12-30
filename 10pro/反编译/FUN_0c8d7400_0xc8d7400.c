// FUN_0c8d7400 @ 0xc8d7400  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d7400(undefined4 param_1,char *param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  int *piVar16;
  undefined1 uVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *puVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  uint uVar28;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar29;
  int unaff_r10;
  int *unaff_r11;
  char *pcVar30;
  char cVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d7400:
  param_4 = (int *)((uint)param_4 & (uint)param_2);
LAB_0c8d7402:
  piVar16 = (int *)*unaff_r11;
  piVar16[(int)param_4] = (int)unaff_r8;
LAB_0c8d6b20:
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar22 = unaff_r6;
LAB_0c8d3f12:
  unaff_r8 = unaff_r9;
  if (unaff_r8 != (int *)0x0) {
    unaff_r6 = piVar22 + 7;
    if (unaff_r7 + 0x30e == unaff_r6) {
      piVar22 = (int *)*unaff_r8;
      piVar16 = (int *)(uint)*(byte *)(unaff_r8 + 5);
      if ((int)piVar16 << 0x1f < 0) goto LAB_0c8d3f48;
      goto LAB_0c8d3f30;
    }
    piVar27 = unaff_r8 + 2;
    unaff_r8[2] = *piVar22;
    unaff_r8[3] = piVar22[1];
    unaff_r8[4] = piVar22[2];
    unaff_r7[10] = unaff_r6;
    FUN_0c15daf8(unaff_r8 + 5,piVar22 + 3);
    piVar16 = (int *)*piVar27;
    *(char *)(unaff_r8 + 8) = (char)piVar22[6];
    unaff_r9 = (int *)*unaff_r8;
    unaff_r8[1] = (int)piVar16;
    piVar23 = (int *)unaff_r11[1];
    if (piVar23 != (int *)0x0) {
      param_2 = (char *)((int)piVar23 + -1);
      unaff_r7[0xb] = (uint)piVar23 & (uint)param_2;
      if (((uint)piVar23 & (uint)param_2) == 0) {
        iVar18 = *unaff_r11;
        piVar20 = (int *)((uint)piVar16 & (uint)param_2);
        puVar24 = *(undefined4 **)(iVar18 + (int)piVar20 * 4);
      }
      else {
        piVar20 = piVar16;
        if (piVar23 <= piVar16) {
          piVar20 = (int *)((int)piVar16 - (int)piVar23 * ((uint)piVar16 / (uint)piVar23));
        }
        iVar18 = *unaff_r11;
        puVar24 = *(undefined4 **)(iVar18 + (int)piVar20 * 4);
      }
      if ((puVar24 != (undefined4 *)0x0) && (piVar26 = (int *)*puVar24, piVar26 != (int *)0x0)) {
        piVar22 = unaff_r6;
        if (unaff_r7[0xb] != 0) {
          do {
            piVar29 = (int *)piVar26[1];
            if (piVar16 == piVar29) {
              if (*piVar27 == piVar26[2]) goto LAB_0c8d3f12;
            }
            else {
              if (piVar23 <= piVar29) {
                piVar29 = (int *)((int)piVar29 - (int)piVar23 * ((uint)piVar29 / (uint)piVar23));
              }
              if (piVar20 != piVar29) goto LAB_0c8d6972;
            }
            piVar26 = (int *)*piVar26;
            if (piVar26 == (int *)0x0) goto LAB_0c8d6972;
          } while( true );
        }
        do {
          if (piVar16 == (int *)piVar26[1]) {
            if (piVar26[2] == *piVar27) goto LAB_0c8d3f12;
            piVar26 = (int *)*piVar26;
          }
          else {
            if (piVar20 != (int *)((uint)param_2 & (uint)piVar26[1])) goto LAB_0c8d6972;
            piVar26 = (int *)*piVar26;
          }
          if (piVar26 == (int *)0x0) goto LAB_0c8d6972;
        } while( true );
      }
      fVar34 = (float)unaff_r11[4];
      fVar35 = (float)(unaff_r11[3] + 1);
      fVar33 = (float)piVar23 * fVar34;
      if (fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33))) goto LAB_0c8d699c;
      uVar25 = unaff_r7[0xb];
      goto LAB_0c8d6afa;
    }
    fVar34 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    piVar27 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar27 < (int *)0x2) {
      puVar24 = (undefined4 *)FUN_0c689664(8);
      iVar18 = *unaff_r11;
      *unaff_r11 = (int)puVar24;
      if (iVar18 == 0) {
        piVar27 = (int *)0x2;
        *puVar24 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8d6ec2;
      }
      piVar27 = (int *)0x2;
      goto LAB_0c8d6ea6;
    }
    if (piVar27 == (int *)0x0) {
      piVar27 = (int *)0x1;
    }
    piVar20 = (int *)((int)piVar27 + -1);
    uVar25 = (uint)piVar20 & (uint)piVar27;
    goto joined_r0x0c8d77ca;
  }
  goto LAB_0c8d3f60;
LAB_0c8d3f30:
  FUN_0c688864(unaff_r8,0x24);
  unaff_r8 = piVar22;
  while( true ) {
    if (unaff_r8 == (int *)0x0) goto LAB_0c8d3f60;
    piVar22 = (int *)*unaff_r8;
    piVar16 = (int *)(uint)*(byte *)(unaff_r8 + 5);
    if (-1 < (int)piVar16 << 0x1f) break;
LAB_0c8d3f48:
    FUN_0c688864(unaff_r8[7],unaff_r8[5] & 0xfffffffe);
    FUN_0c688864(unaff_r8,0x24);
    unaff_r8 = piVar22;
  }
  goto LAB_0c8d3f30;
LAB_0c8d6972:
  fVar34 = (float)unaff_r11[4];
  fVar35 = (float)(unaff_r11[3] + 1);
  fVar33 = (float)piVar23 * fVar34;
  if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
    uVar25 = (uint)piVar23 & (uint)param_2;
    iVar18 = *unaff_r11;
    unaff_r7[0xb] = uVar25;
LAB_0c8d6afa:
    if (uVar25 != 0) {
      if (piVar23 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)piVar23 * ((uint)piVar16 / (uint)piVar23));
      }
      puVar24 = *(undefined4 **)(iVar18 + (int)piVar16 * 4);
      goto joined_r0x0c8d6b12;
    }
  }
  else {
LAB_0c8d699c:
    piVar22 = (int *)((int)piVar23 * 2);
    if (piVar23 < (int *)0x3) {
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar27 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar27 < (int *)((int)piVar22 + 1)) {
        piVar27 = (int *)((int)piVar22 + 1);
      }
      piVar20 = (int *)((int)piVar27 + -1);
      uVar25 = (uint)piVar20 & (uint)piVar27;
joined_r0x0c8d77ca:
      if (uVar25 != 0) {
LAB_0c8d77ce:
        piVar27 = (int *)FUN_0c14b6ec(piVar27);
        piVar23 = (int *)unaff_r11[1];
        goto LAB_0c8d69d2;
      }
LAB_0c8d6e8c:
      cVar31 = (int)(piVar27 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar27) goto LAB_0c8d8c1a;
      puVar24 = (undefined4 *)FUN_0c689664((int)piVar27 << 2);
      iVar18 = *unaff_r11;
      *unaff_r11 = (int)puVar24;
      if (iVar18 != 0) {
LAB_0c8d6ea6:
        FUN_0c688864(iVar18,unaff_r11[1] << 2);
        puVar24 = (undefined4 *)*unaff_r11;
      }
      unaff_r11[1] = (int)piVar27;
      *puVar24 = 0;
      if (piVar27 == (int *)0x1) {
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          pcVar30 = (char *)0x0;
          piVar22 = (int *)piVar16[1];
          goto LAB_0c8d7b0c;
        }
      }
      else {
LAB_0c8d6ec2:
        iVar18 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar18) = 0;
          iVar18 = iVar18 + 4;
        } while (iVar18 != (int)piVar27 * 4);
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          pcVar30 = (char *)((int)piVar27 + -1);
          piVar22 = (int *)piVar16[1];
          if (((uint)pcVar30 & (uint)piVar27) != 0) {
            if (piVar27 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar27 * ((uint)piVar22 / (uint)piVar27));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013d3fc;
            piVar23 = (int *)*piVar16;
joined_r0x0c8d6f02:
            if (piVar23 != (int *)0x0) {
              do {
                piVar20 = piVar23;
                piVar26 = (int *)piVar20[1];
                if (piVar27 <= piVar26) {
                  piVar26 = (int *)((int)piVar26 - (int)piVar27 * ((uint)piVar26 / (uint)piVar27));
                }
                if (piVar26 != piVar22) {
                  if (*(int *)(*unaff_r11 + (int)piVar26 * 4) != 0) goto code_r0x0c8d6f14;
                  *(int **)(*unaff_r11 + (int)piVar26 * 4) = piVar16;
                }
                piVar23 = (int *)*piVar20;
                piVar16 = piVar20;
                piVar22 = piVar26;
                if ((int *)*piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d6ae6;
          }
LAB_0c8d7b0c:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & (uint)pcVar30) * 4) = 0x2013d3fc;
          uVar25 = (uint)piVar22 & (uint)pcVar30;
          piVar22 = (int *)*piVar16;
          while (piVar23 = piVar22, piVar23 != (int *)0x0) {
            uVar21 = piVar23[1] & (uint)pcVar30;
            if (uVar21 != uVar25) {
              if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar21 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar23;
                *piVar23 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
                **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar23;
                piVar23 = piVar16;
                uVar21 = uVar25;
              }
            }
            uVar25 = uVar21;
            piVar16 = piVar23;
            piVar22 = (int *)*piVar23;
          }
        }
      }
      goto LAB_0c8d6ae6;
    }
    fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
    piVar20 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (unaff_r7[0xb] != 0) {
      piVar22 = (int *)((int)piVar22 + 1);
    }
    piVar27 = piVar22;
    if (piVar22 < piVar20) {
      piVar27 = piVar20;
    }
    if (piVar27 != (int *)0x1) {
      piVar20 = (int *)((int)piVar27 + -1);
      if (((uint)piVar20 & (uint)piVar27) != 0) goto LAB_0c8d77ce;
LAB_0c8d69d2:
      if (piVar23 < piVar27) goto LAB_0c8d6e8c;
      if (piVar27 < piVar23) goto LAB_0c8d69dc;
LAB_0c8d6aea:
      param_2 = (char *)((int)piVar23 + -1);
      uVar25 = (uint)param_2 & (uint)piVar23;
      piVar16 = (int *)unaff_r8[1];
      iVar18 = *unaff_r11;
      unaff_r7[0xb] = uVar25;
      goto LAB_0c8d6afa;
    }
    piVar27 = (int *)0x2;
LAB_0c8d69dc:
    fVar34 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    piVar22 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    piVar16 = piVar27;
    if (((int *)0x2 < piVar23) &&
       (piVar20 = (int *)((int)piVar23 + -1), ((uint)piVar20 & (uint)piVar23) == 0)) {
      if ((int *)0x1 < piVar22) {
        piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
        piVar22 = (int *)(1 << ((uint)piVar20 & 0xff));
        if (piVar27 < piVar22) goto LAB_0c8d7a2a;
        goto LAB_0c8d6a22;
      }
      if (piVar22 <= piVar27) goto LAB_0c8d7396;
      piVar16 = (int *)0x1;
LAB_0c8d6a2a:
      unaff_r7[0xb] = piVar16;
      puVar24 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
      iVar18 = *unaff_r11;
      uVar25 = unaff_r7[0xb];
      *unaff_r11 = (int)puVar24;
      if (iVar18 == 0) {
        unaff_r11[1] = uVar25;
      }
      else {
        iVar6 = unaff_r11[1];
        unaff_r7[0xb] = uVar25;
        FUN_0c688864(iVar18,iVar6 << 2);
        uVar25 = unaff_r7[0xb];
        puVar24 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = uVar25;
      }
      uVar21 = 0;
      *puVar24 = 0;
      if (uVar25 == 1) {
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          uVar28 = piVar16[1];
LAB_0c8d89aa:
          *(undefined4 *)(*unaff_r11 + (uVar28 & uVar21) * 4) = 0x2013d3fc;
          uVar25 = uVar28 & uVar21;
          piVar22 = (int *)*piVar16;
          while (piVar23 = piVar22, piVar23 != (int *)0x0) {
            uVar28 = piVar23[1] & uVar21;
            if (uVar25 != uVar28) {
              if (*(int *)(*unaff_r11 + uVar28 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar28 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar23;
                *piVar23 = **(undefined4 **)(*unaff_r11 + uVar28 * 4);
                **(int **)(*unaff_r11 + uVar28 * 4) = (int)piVar23;
                uVar28 = uVar25;
                piVar23 = piVar16;
              }
            }
            uVar25 = uVar28;
            piVar16 = piVar23;
            piVar22 = (int *)*piVar23;
          }
        }
      }
      else {
        iVar18 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar18) = 0;
          iVar18 = iVar18 + 4;
        } while ((int)piVar16 * 4 - iVar18 != 0);
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          uVar21 = uVar25 - 1;
          uVar28 = piVar16[1];
          if ((uVar21 & uVar25) == 0) goto LAB_0c8d89aa;
          if (uVar25 <= uVar28) {
            uVar28 = uVar28 - uVar25 * (uVar28 / uVar25);
          }
          *(undefined4 *)(*unaff_r11 + uVar28 * 4) = 0x2013d3fc;
LAB_0c8d6a9a:
          piVar22 = piVar16;
          uVar21 = uVar28;
          piVar16 = (int *)*piVar22;
          if (piVar16 != (int *)0x0) {
            while( true ) {
              uVar28 = piVar16[1];
              if (uVar25 <= uVar28) {
                uVar28 = uVar28 - uVar25 * (uVar28 / uVar25);
              }
              if (uVar28 == uVar21) goto LAB_0c8d6a9a;
              if (*(int *)(*unaff_r11 + uVar28 * 4) == 0) break;
              *piVar22 = *piVar16;
              *piVar16 = **(int **)(*unaff_r11 + uVar28 * 4);
              **(undefined4 **)(*unaff_r11 + uVar28 * 4) = piVar16;
              piVar16 = (int *)*piVar22;
              if (piVar16 == (int *)0x0) goto LAB_0c8d6ae6;
            }
            *(int **)(*unaff_r11 + uVar28 * 4) = piVar22;
            goto LAB_0c8d6a9a;
          }
        }
      }
LAB_0c8d6ae6:
      piVar23 = (int *)unaff_r11[1];
      goto LAB_0c8d6aea;
    }
    piVar22 = (int *)FUN_0c14b6ec();
    if (piVar27 < piVar22) {
LAB_0c8d7a2a:
      piVar16 = piVar22;
      if (piVar22 < piVar23) goto LAB_0c8d6a22;
      goto LAB_0c8d6ae6;
    }
LAB_0c8d7396:
    if (piVar27 != (int *)0x0) {
LAB_0c8d6a22:
      cVar31 = (int)(piVar16 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar16) goto LAB_0c8d8c1a;
      goto LAB_0c8d6a2a;
    }
    iVar18 = *unaff_r11;
    *unaff_r11 = 0;
    if (iVar18 == 0) {
      unaff_r11[1] = 0;
      iVar18 = 0;
    }
    else {
      FUN_0c688864(iVar18,unaff_r11[1] << 2);
      iVar18 = *unaff_r11;
      unaff_r11[1] = 0;
    }
    piVar23 = (int *)0x0;
    param_2 = (char *)0xffffffff;
    piVar16 = (int *)unaff_r8[1];
  }
  piVar16 = (int *)((uint)piVar16 & (uint)param_2);
  unaff_r7[0xb] = 0;
  puVar24 = *(undefined4 **)(iVar18 + (int)piVar16 * 4);
joined_r0x0c8d6b12:
  if (puVar24 != (undefined4 *)0x0) {
    piVar16 = (int *)*puVar24;
    *unaff_r8 = (int)piVar16;
    *puVar24 = unaff_r8;
    goto LAB_0c8d6b20;
  }
  *unaff_r8 = unaff_r11[2];
  unaff_r11[2] = (int)unaff_r8;
  *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013d3fc;
  if (*unaff_r8 != 0) goto code_r0x0c8d73f6;
  goto LAB_0c8d6b20;
code_r0x0c8d6f14:
  *piVar16 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)piVar26 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar26 * 4) = piVar20;
  piVar23 = (int *)*piVar16;
  goto joined_r0x0c8d6f02;
code_r0x0c8d73f6:
  param_4 = *(int **)(*unaff_r8 + 4);
  if (unaff_r7[0xb] != 0) {
    if (piVar23 <= param_4) {
      param_4 = (int *)((int)param_4 - (int)piVar23 * ((uint)param_4 / (uint)piVar23));
    }
    goto LAB_0c8d7402;
  }
  goto code_r0x0c8d7400;
LAB_0c8d3f60:
  if (unaff_r7[10] != unaff_r10) {
    piVar23 = (int *)unaff_r11[1];
    puVar24 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar24;
    piVar27 = *(int **)unaff_r7[10];
    do {
      piVar22 = piVar23;
      if (piVar23 != (int *)0x0) {
        pcVar30 = (char *)((int)piVar23 + -1);
        piVar16 = (int *)((uint)piVar23 & (uint)pcVar30);
        if (piVar16 == (int *)0x0) {
          piVar20 = (int *)((uint)piVar27 & (uint)pcVar30);
        }
        else {
          piVar20 = piVar27;
          if (piVar23 <= piVar27) {
            piVar20 = (int *)((int)piVar27 - (int)piVar23 * ((uint)piVar27 / (uint)piVar23));
          }
        }
        piVar22 = (int *)((int)piVar20 << 2);
        piVar26 = *(int **)(*unaff_r11 + (int)piVar20 * 4);
        if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
          if (piVar16 != (int *)0x0) {
LAB_0c8d41ca:
            piVar16 = (int *)piVar26[1];
            if (piVar27 == piVar16) {
              piVar16 = (int *)piVar26[2];
              if (piVar27 != piVar16) goto LAB_0c8d41c6;
              iVar18 = unaff_r7[0xb];
joined_r0x0c8d42c0:
              if (iVar18 != unaff_r10) goto LAB_0c8d41e2;
              break;
            }
            if (piVar23 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar23 * ((uint)piVar16 / (uint)piVar23));
            }
            if (piVar20 == piVar16) goto LAB_0c8d41c6;
            goto LAB_0c8d41f4;
          }
          do {
            if (piVar27 == (int *)piVar26[1]) {
              piVar16 = (int *)piVar26[2];
              if (piVar27 == piVar16) {
                iVar18 = unaff_r7[0xb];
                goto joined_r0x0c8d42c0;
              }
            }
            else {
              piVar16 = (int *)((uint)piVar26[1] & (uint)pcVar30);
              if (piVar20 != piVar16) break;
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
      }
LAB_0c8d41f4:
      piVar26 = (int *)FUN_0c689664(0x24);
      piVar20 = piVar26 + 2;
      if (piVar20 != (int *)0x0) {
        piVar26[2] = puVar24[-7];
        piVar26[4] = puVar24[-5];
        piVar26[3] = puVar24[-6];
        if ((int)((uint)*(byte *)(puVar24 + -4) << 0x1f) < 0) {
          piVar16 = (int *)puVar24[-3];
          unaff_r7[10] = puVar24[-2];
          if (piVar16 < (int *)0xb) {
            *(char *)(piVar26 + 5) = (char)((int)piVar16 << 1);
            iVar18 = (int)piVar26 + 0x15;
          }
          else {
            cVar31 = (int)((int)piVar16 + 0x11) < 0;
            unaff_r7[7] = piVar20;
            if ((int *)0xffffffef < piVar16) goto LAB_0c8d8c1a;
            unaff_r7[8] = piVar16;
            unaff_r7[9] = (uint)(piVar16 + 4) & 0xfffffff0;
            iVar18 = FUN_0c689664((uint)(piVar16 + 4) & 0xfffffff0);
            uVar25 = unaff_r7[9];
            piVar20 = (int *)unaff_r7[7];
            piVar16 = (int *)unaff_r7[8];
            piVar20[4] = (int)piVar16;
            piVar20[5] = iVar18;
            piVar20[3] = uVar25 | 1;
          }
          unaff_r7[9] = piVar20;
          func_0x0ca00680(iVar18,unaff_r7[10],(char *)((int)piVar16 + 1));
          piVar20 = (int *)unaff_r7[9];
        }
        else {
          iVar18 = puVar24[-3];
          iVar6 = puVar24[-2];
          piVar26[5] = puVar24[-4];
          piVar26[6] = iVar18;
          piVar26[7] = iVar6;
        }
        piVar16 = (int *)(uint)*(byte *)(puVar24 + -1);
        *(byte *)(piVar20 + 6) = *(byte *)(puVar24 + -1);
      }
      *piVar26 = 0;
      fVar34 = (float)unaff_r11[4];
      fVar35 = (float)(unaff_r11[3] + 1);
      fVar33 = (float)piVar23 * fVar34;
      piVar26[1] = (int)piVar27;
      if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
        if (piVar23 == (int *)0x0) {
          piVar22 = (int *)0x1;
          goto LAB_0c8d55d8;
        }
        iVar18 = *unaff_r11;
LAB_0c8d426c:
        puVar10 = *(undefined4 **)(iVar18 + (int)piVar22);
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
        piVar16 = (int *)*puVar10;
        *piVar26 = (int)piVar16;
        *puVar10 = piVar26;
      }
      else {
        piVar22 = (int *)((int)piVar23 * 2);
        if (piVar23 < (int *)0x3) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
        else if (((uint)((int)piVar23 + -1) & (uint)piVar23) != 0) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
LAB_0c8d55d8:
        fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
        piVar29 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (piVar29 < piVar22) {
          piVar29 = piVar22;
        }
        if (piVar29 == (int *)0x1) {
          piVar23 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar23) {
            piVar29 = (int *)0x2;
            goto LAB_0c8d5f4c;
          }
          puVar10 = (undefined4 *)FUN_0c689664(8);
          iVar18 = *unaff_r11;
          *unaff_r11 = (int)puVar10;
          if (iVar18 != 0) {
            piVar29 = (int *)0x2;
            goto LAB_0c8d5626;
          }
          *puVar10 = 0;
          piVar29 = (int *)0x2;
          unaff_r11[1] = 2;
LAB_0c8d5644:
          iVar18 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar18) = 0;
            iVar18 = iVar18 + 4;
          } while ((int)piVar29 * 4 != iVar18);
          piVar16 = (int *)unaff_r11[2];
          if (piVar16 != (int *)0x0) {
            pcVar30 = (char *)((int)piVar29 + -1);
            piVar22 = (int *)piVar16[1];
            if (((uint)pcVar30 & (uint)piVar29) != 0) {
              if (piVar29 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar29 * ((uint)piVar22 / (uint)piVar29));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013d3fc;
              piVar23 = (int *)*piVar16;
joined_r0x0c8d5682:
              piVar20 = piVar16;
              if (piVar23 != (int *)0x0) {
                do {
                  piVar16 = piVar23;
                  piVar19 = (int *)piVar16[1];
                  if (piVar29 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 - (int)piVar29 * ((uint)piVar19 / (uint)piVar29))
                    ;
                  }
                  if (piVar19 != piVar22) {
                    if (*(int *)(*unaff_r11 + (int)piVar19 * 4) != 0) goto code_r0x0c8d56a2;
                    *(int **)(*unaff_r11 + (int)piVar19 * 4) = piVar20;
                  }
                  piVar23 = (int *)*piVar16;
                  piVar20 = piVar16;
                  piVar22 = piVar19;
                  if ((int *)*piVar16 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d56de;
            }
LAB_0c8d6420:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & (uint)pcVar30) * 4) = 0x2013d3fc;
            uVar25 = (uint)piVar22 & (uint)pcVar30;
            piVar22 = (int *)*piVar16;
            while (piVar23 = piVar22, piVar23 != (int *)0x0) {
              while (uVar21 = piVar23[1] & (uint)pcVar30, uVar21 != uVar25) {
                if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar21 * 4) = piVar16;
                  break;
                }
                *piVar16 = *piVar23;
                *piVar23 = **(int **)(*unaff_r11 + uVar21 * 4);
                **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar23;
                piVar23 = (int *)*piVar16;
                if (piVar23 == (int *)0x0) goto LAB_0c8d56de;
              }
              uVar25 = uVar21;
              piVar16 = piVar23;
              piVar22 = (int *)*piVar23;
            }
          }
LAB_0c8d56de:
          piVar23 = (int *)unaff_r11[1];
        }
        else {
          piVar20 = (int *)((int)piVar29 + -1);
          if (((uint)piVar20 & (uint)piVar29) != 0) {
            piVar29 = (int *)FUN_0c14b6ec(piVar29);
          }
          piVar23 = (int *)unaff_r11[1];
          if (piVar23 < piVar29) {
            cVar31 = (int)(piVar29 + -0x10000000) < 0;
            if (piVar29 < (int *)0x40000000) {
              puVar10 = (undefined4 *)FUN_0c689664((int)piVar29 << 2);
              iVar18 = *unaff_r11;
              *unaff_r11 = (int)puVar10;
              if (iVar18 != 0) {
LAB_0c8d5626:
                FUN_0c688864(iVar18,unaff_r11[1] << 2);
                puVar10 = (undefined4 *)*unaff_r11;
              }
              unaff_r11[1] = (int)piVar29;
              *puVar10 = 0;
              if (piVar29 != (int *)0x1) goto LAB_0c8d5644;
              piVar16 = (int *)unaff_r11[2];
              if (piVar16 != (int *)0x0) {
                pcVar30 = (char *)0x0;
                piVar22 = (int *)piVar16[1];
                goto LAB_0c8d6420;
              }
              goto LAB_0c8d56de;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5f4c:
          piVar20 = piVar29;
          if (piVar20 < piVar23) {
            fVar34 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piVar23 < (int *)0x3) || (((uint)((int)piVar23 + -1) & (uint)piVar23) != 0)) {
              piVar22 = (int *)FUN_0c14b6ec();
              if (piVar20 < piVar22) {
LAB_0c8d6072:
                piVar20 = piVar22;
                if (piVar23 <= piVar22) goto LAB_0c8d56de;
              }
              else {
LAB_0c8d6728:
                if (piVar20 == (int *)0x0) {
                  iVar18 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar18 == 0) {
                    unaff_r11[1] = 0;
                    iVar18 = 0;
                  }
                  else {
                    FUN_0c688864(iVar18,unaff_r11[1] << 2);
                    iVar18 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  piVar23 = (int *)0x0;
                  piVar22 = (int *)((int)piVar27 << 2);
                  goto LAB_0c8d426c;
                }
              }
LAB_0c8d5f92:
              cVar31 = (int)(piVar20 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar20) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar22) {
                piVar16 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
                piVar22 = (int *)(1 << ((uint)piVar16 & 0xff));
                if (piVar20 < piVar22) goto LAB_0c8d6072;
                goto LAB_0c8d5f92;
              }
              if (piVar22 < piVar20 || (int)piVar22 - (int)piVar20 == 0) goto LAB_0c8d6728;
              piVar20 = (int *)0x1;
            }
            unaff_r7[10] = piVar20;
            piVar16 = (int *)FUN_0c689664((int)piVar20 * 4);
            iVar18 = *unaff_r11;
            piVar22 = (int *)unaff_r7[10];
            *unaff_r11 = (int)piVar16;
            if (iVar18 == 0) {
              unaff_r11[1] = (int)piVar22;
            }
            else {
              iVar6 = unaff_r11[1];
              unaff_r7[10] = piVar22;
              FUN_0c688864(iVar18,iVar6 << 2);
              piVar22 = (int *)unaff_r7[10];
              piVar16 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar22;
            }
            pcVar30 = (char *)0x0;
            *piVar16 = 0;
            if (piVar22 == (int *)0x1) {
              piVar23 = (int *)unaff_r11[2];
              if (piVar23 != (int *)0x0) {
                piVar20 = (int *)piVar23[1];
LAB_0c8d88aa:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar20 & (uint)pcVar30) * 4) = 0x2013d3fc;
                piVar16 = (int *)*piVar23;
                uVar25 = (uint)piVar20 & (uint)pcVar30;
                if (piVar16 == (int *)0x0) {
                  piVar16 = (int *)0x0;
                }
                else {
                  do {
                    uVar21 = piVar16[1] & (uint)pcVar30;
                    piVar22 = piVar16;
                    if (uVar21 != uVar25) {
                      if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar21 * 4) = piVar23;
                      }
                      else {
                        *piVar23 = *piVar16;
                        *piVar16 = **(int **)(*unaff_r11 + uVar21 * 4);
                        **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar16;
                        uVar21 = uVar25;
                        piVar22 = piVar23;
                      }
                    }
                    piVar16 = (int *)*piVar22;
                    uVar25 = uVar21;
                    piVar23 = piVar22;
                  } while (piVar16 != (int *)0x0);
                }
              }
            }
            else {
              piVar16 = (int *)0x4;
              do {
                pcVar30 = (char *)(*unaff_r11 + (int)piVar16);
                pcVar30[0] = '\0';
                pcVar30[1] = '\0';
                pcVar30[2] = '\0';
                pcVar30[3] = '\0';
                piVar16 = piVar16 + 1;
              } while ((int)piVar20 * 4 - (int)piVar16 != 0);
              piVar23 = (int *)unaff_r11[2];
              if (piVar23 != (int *)0x0) {
                pcVar30 = (char *)((int)piVar22 + -1);
                piVar20 = (int *)piVar23[1];
                if (((uint)pcVar30 & (uint)piVar22) == 0) goto LAB_0c8d88aa;
                if (piVar22 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
                }
                piVar16 = (int *)*unaff_r11;
                piVar16[(int)piVar20] = 0x2013d3fc;
LAB_0c8d6012:
                piVar19 = piVar23;
                piVar29 = piVar20;
                piVar23 = (int *)*piVar19;
                if (piVar23 != (int *)0x0) {
                  while( true ) {
                    piVar16 = (int *)piVar23[1];
                    if (piVar22 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
                    }
                    piVar20 = piVar16;
                    if (piVar16 == piVar29) goto LAB_0c8d6012;
                    if (*(int *)(*unaff_r11 + (int)piVar16 * 4) == 0) break;
                    *piVar19 = *piVar23;
                    *piVar23 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
                    piVar16 = *(int **)(*unaff_r11 + (int)piVar16 * 4);
                    *piVar16 = (int)piVar23;
                    piVar23 = (int *)*piVar19;
                    if (piVar23 == (int *)0x0) goto LAB_0c8d56de;
                  }
                  *(int **)(*unaff_r11 + (int)piVar16 * 4) = piVar19;
                  goto LAB_0c8d6012;
                }
              }
            }
            goto LAB_0c8d56de;
          }
        }
        iVar18 = *unaff_r11;
        if (((uint)((int)piVar23 + -1) & (uint)piVar23) == 0) {
          piVar27 = (int *)((uint)piVar27 & (uint)((int)piVar23 + -1));
LAB_0c8d5a3e:
          piVar22 = (int *)((int)piVar27 << 2);
          goto LAB_0c8d426c;
        }
        if (piVar27 < piVar23) goto LAB_0c8d5a3e;
        piVar22 = (int *)(((int)piVar27 - (int)piVar23 * ((uint)piVar27 / (uint)piVar23)) * 4);
        puVar10 = *(undefined4 **)(iVar18 + (int)piVar22);
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
        iVar6 = unaff_r11[2];
        unaff_r11[2] = (int)piVar26;
        *piVar26 = iVar6;
        pcVar30 = (char *)(iVar18 + (int)piVar22);
        pcVar30[0] = -4;
        pcVar30[1] = -0x2d;
        pcVar30[2] = '\x13';
        pcVar30[3] = ' ';
        if (*piVar26 != 0) {
          piVar22 = *(int **)(*piVar26 + 4);
          if (((uint)piVar23 & (uint)((int)piVar23 + -1)) == 0) {
            piVar22 = (int *)((uint)piVar22 & (uint)((int)piVar23 + -1));
          }
          else if (piVar23 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
          }
          piVar16 = (int *)*unaff_r11;
          piVar16[(int)piVar22] = (int)piVar26;
        }
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      if (unaff_r7[0xb] == unaff_r10) break;
LAB_0c8d41e2:
      puVar24 = puVar24 + 7;
      piVar23 = (int *)unaff_r11[1];
      piVar27 = (int *)puVar24[-7];
      unaff_r7[0xb] = puVar24;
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
  uVar12 = uRam2cdb3960;
  uVar7 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar7;
  unaff_r7[0x288] = uVar12;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar12 = uRam2cdb3970;
  uVar7 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar7;
  unaff_r7[0x28c] = uVar12;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar12 = uRam2cdb3980;
  uVar7 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar7;
  unaff_r7[0x290] = uVar12;
  unaff_r7[0x291] = uVar4;
  uVar7 = uRam2cdb398c;
  piVar23 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar7;
  piVar16 = piRam2013d3e4;
  if (piRam2013d3e4 != (int *)0x0) {
    piVar22 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar22] = 0;
      piVar26 = piRam2013d3e8;
      piVar22 = (int *)((int)piVar22 + 1);
    } while (piVar16 != piVar22);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar26 != (int *)0x0) {
      puVar24 = unaff_r7 + 0x288;
      do {
        uVar2 = *(ushort *)(puVar24 + -2);
        iVar18 = puVar24[-1];
        *(ushort *)(piVar26 + 2) = uVar2;
        piVar26[3] = iVar18;
        piVar16 = (int *)(uint)uVar2;
        piVar22 = (int *)*piVar26;
        piVar26[1] = (int)piVar16;
        piVar27 = piRam2013d3e4;
        unaff_r7[10] = puVar24;
        if (piVar27 == (int *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
          piVar29 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar29 < (int *)0x2) {
            piVar16 = (int *)FUN_0c689664(8);
            if (piRam2013d3e0 != (int *)0x0) {
              piVar29 = (int *)0x2;
              piVar27 = piRam2013d3e0;
              piRam2013d3e0 = piVar16;
              goto LAB_0c8d6db2;
            }
            piRam2013d3e0 = piVar16;
            *piVar16 = 0;
            piVar29 = (int *)0x2;
            piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
            iVar18 = 4;
            do {
              pcVar30 = (char *)((int)piRam2013d3e0 + iVar18);
              pcVar30[0] = '\0';
              piVar16 = piRam2013d3e8;
              pcVar30[1] = '\0';
              pcVar30[2] = '\0';
              pcVar30[3] = '\0';
              iVar18 = iVar18 + 4;
            } while (iVar18 != (int)piVar29 * 4);
            piVar19 = piRam2013d3e4;
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar30 = (char *)((int)piVar29 + -1);
              piVar27 = (int *)piRam2013d3e8[1];
              if (((uint)pcVar30 & (uint)piVar29) != 0) {
                if (piVar29 <= piVar27) {
                  piVar27 = (int *)((int)piVar27 - (int)piVar29 * ((uint)piVar27 / (uint)piVar29));
                }
                piRam2013d3e0[(int)piVar27] = 0x2013d3e8;
                piVar20 = (int *)*piVar16;
joined_r0x0c8d6e0c:
                piVar19 = piRam2013d3e4;
                if (piVar20 != (int *)0x0) {
                  do {
                    piVar5 = piVar20;
                    piVar19 = (int *)piVar5[1];
                    if (piVar29 <= piVar19) {
                      piVar19 = (int *)((int)piVar19 -
                                       (int)piVar29 * ((uint)piVar19 / (uint)piVar29));
                    }
                    if (piVar19 != piVar27) {
                      if (piRam2013d3e0[(int)piVar19] != 0) goto code_r0x0c8d6e1c;
                      piRam2013d3e0[(int)piVar19] = (int)piVar16;
                    }
                    piVar20 = (int *)*piVar5;
                    piVar16 = piVar5;
                    piVar27 = piVar19;
                    piVar19 = piRam2013d3e4;
                    if ((int *)*piVar5 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d6908;
              }
              goto LAB_0c8d7b74;
            }
          }
          else {
            if (piVar29 == (int *)0x0) {
              piVar29 = (int *)0x1;
            }
            piVar20 = (int *)((int)piVar29 + -1);
            if (((uint)piVar20 & (uint)piVar29) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
            cVar31 = (int)(piVar29 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar29) goto LAB_0c8d8c1a;
            piVar16 = (int *)FUN_0c689664((int)piVar29 << 2);
            bVar32 = piRam2013d3e0 != (int *)0x0;
            piVar27 = piRam2013d3e0;
            piRam2013d3e0 = piVar16;
            if (bVar32) {
LAB_0c8d6db2:
              FUN_0c688864(piVar27,(int)piRam2013d3e4 << 2);
            }
            piRam2013d3e4 = piVar29;
            *piRam2013d3e0 = 0;
            if (piVar29 != (int *)0x1) goto LAB_0c8d6dcc;
            piVar19 = piRam2013d3e4;
            if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
            pcVar30 = (char *)0x0;
            piVar27 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
            piVar16 = piRam2013d3e8;
            piRam2013d3e0[(uint)piVar27 & (uint)pcVar30] = _FUN_0c8d7ba4;
            uVar25 = (uint)piVar27 & (uint)pcVar30;
            piVar27 = (int *)*piVar16;
            while (piVar20 = piVar27, piVar19 = piRam2013d3e4, piVar20 != (int *)0x0) {
              while (uVar21 = piVar20[1] & (uint)pcVar30, uVar25 != uVar21) {
                if (piRam2013d3e0[uVar21] == 0) {
                  piRam2013d3e0[uVar21] = (int)piVar16;
                  break;
                }
                *piVar16 = *piVar20;
                *piVar20 = *(int *)piRam2013d3e0[uVar21];
                *(int **)piRam2013d3e0[uVar21] = piVar20;
                piVar20 = (int *)*piVar16;
                piVar19 = piRam2013d3e4;
                if (piVar20 == (int *)0x0) goto LAB_0c8d6908;
              }
              uVar25 = uVar21;
              piVar16 = piVar20;
              piVar27 = (int *)*piVar20;
            }
          }
LAB_0c8d6908:
          piVar20 = piRam2013d3e0;
          pcVar30 = (char *)((int)piVar19 + -1);
          uVar25 = (uint)pcVar30 & (uint)piVar19;
          piVar16 = (int *)piVar26[1];
          unaff_r7[0xb] = uVar25;
          piVar27 = piVar19;
LAB_0c8d6918:
          if (uVar25 == 0) goto LAB_0c8d722c;
          if (piVar27 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar27 * ((uint)piVar16 / (uint)piVar27));
          }
          piVar20 = (int *)piVar20[(int)piVar16];
          if (piVar20 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
          *piVar26 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar26;
          piRam2013d3e0[(int)piVar16] = 0x2013d3e8;
          if (*piVar26 != 0) {
            piVar16 = *(int **)(*piVar26 + 4);
            if (unaff_r7[0xb] == 0) {
              piVar16 = (int *)((uint)piVar16 & (uint)pcVar30);
            }
            else if (piVar27 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar27 * ((uint)piVar16 / (uint)piVar27));
            }
            piRam2013d3e0[(int)piVar16] = (int)piVar26;
          }
        }
        else {
          pcVar30 = (char *)((int)piVar27 + -1);
          unaff_r7[0xb] = (uint)piVar27 & (uint)pcVar30;
          piVar20 = piRam2013d3e0;
          if (((uint)piVar27 & (uint)pcVar30) != 0) {
            piVar29 = piVar16;
            if (piVar27 <= piVar16) {
              piVar29 = (int *)((int)piVar16 - (int)piVar27 * ((uint)piVar16 / (uint)piVar27));
            }
            piVar19 = (int *)piRam2013d3e0[(int)piVar29];
            if (piVar19 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) goto LAB_0c8d76b2;
            if (unaff_r7[0xb] == 0) {
              do {
                while (piVar16 != (int *)piVar19[1]) {
                  if ((piVar29 != (int *)((uint)pcVar30 & (uint)piVar19[1])) ||
                     (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8d67a2;
                }
                if ((short)piVar19[2] == (short)piVar26[2]) goto LAB_0c8d4098;
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
            else {
              do {
                piVar5 = (int *)piVar19[1];
                if (piVar16 == piVar5) {
                  if ((short)piVar26[2] == (short)piVar19[2]) goto LAB_0c8d4098;
                }
                else {
                  if (piVar27 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar27 * ((uint)piVar5 / (uint)piVar27));
                  }
                  if (piVar29 != piVar5) break;
                }
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
LAB_0c8d67a2:
            fVar33 = (float)(uRam2013d3ec + 1);
            fVar34 = (float)piVar27 * fRam2013d3f0;
            if (fVar33 != fVar34 && fVar33 < fVar34 == (NAN(fVar33) || NAN(fVar34)))
            goto LAB_0c8d67ca;
            uVar25 = (uint)piVar27 & (uint)pcVar30;
            unaff_r7[0xb] = uVar25;
            goto LAB_0c8d6918;
          }
          piVar29 = (int *)((uint)piVar16 & (uint)pcVar30);
          piVar19 = (int *)piRam2013d3e0[(int)piVar29];
          if (piVar19 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar33 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)piVar27 * fRam2013d3f0 < fVar33) << 0x1f)) {
            uVar25 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar19 = (int *)((int)piVar27 * 2);
          if (piVar27 < (int *)0x3) {
            fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
            piVar29 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (piVar29 < (int *)((int)piVar19 + 1)) {
              piVar29 = (int *)((int)piVar19 + 1);
            }
            piVar20 = (int *)((int)piVar29 + -1);
            if (((uint)piVar20 & (uint)piVar29) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar29 = (int *)FUN_0c14b6ec(piVar29);
            piVar27 = piRam2013d3e4;
LAB_0c8d6808:
            if (piVar27 < piVar29) goto LAB_0c8d6d9a;
            piVar19 = piVar27;
            piVar16 = piVar29;
            if (piVar29 < piVar27) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
          piVar20 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r7[0xb] != 0) {
            piVar19 = (int *)((int)piVar19 + 1);
          }
          piVar29 = piVar19;
          if (piVar19 < piVar20) {
            piVar29 = piVar20;
          }
          if (piVar29 != (int *)0x1) {
            piVar20 = (int *)((int)piVar29 + -1);
            if (((uint)piVar20 & (uint)piVar29) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          piVar16 = (int *)0x2;
LAB_0c8d6810:
          fVar34 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar29 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (((int *)0x2 < piVar27) &&
             (piVar20 = (int *)((int)piVar27 + -1), ((uint)piVar20 & (uint)piVar27) == 0)) {
            if ((int *)0x1 < piVar29) {
              piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar29 + -1)));
              piVar29 = (int *)(1 << ((uint)piVar20 & 0xff));
              if (piVar16 < piVar29) goto LAB_0c8d7a14;
              goto LAB_0c8d6856;
            }
            if (piVar29 <= piVar16) goto LAB_0c8d7200;
            piVar16 = (int *)0x1;
LAB_0c8d685e:
            unaff_r7[0xb] = piVar16;
            piVar29 = (int *)FUN_0c689664((int)piVar16 * 4);
            piVar20 = piRam2013d3e4;
            piVar27 = piRam2013d3e0;
            piVar5 = (int *)unaff_r7[0xb];
            bVar32 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar29;
            if (bVar32) {
              unaff_r7[0xb] = piVar5;
              FUN_0c688864(piVar27,(int)piVar20 << 2);
              piVar5 = (int *)unaff_r7[0xb];
            }
            pcVar30 = (char *)0x0;
            piRam2013d3e4 = piVar5;
            *piRam2013d3e0 = 0;
            if (piVar5 == (int *)0x1) {
              piVar19 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                piVar16 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
                piVar27 = piRam2013d3e8;
                piRam2013d3e0[(uint)piVar16 & (uint)pcVar30] = 0x2013d3e8;
                uVar25 = (uint)piVar16 & (uint)pcVar30;
                piVar16 = (int *)*piVar27;
                while (piVar20 = piVar16, piVar19 = piRam2013d3e4, piVar20 != (int *)0x0) {
                  uVar21 = piVar20[1] & (uint)pcVar30;
                  if (uVar25 != uVar21) {
                    if (piRam2013d3e0[uVar21] == 0) {
                      piRam2013d3e0[uVar21] = (int)piVar27;
                    }
                    else {
                      *piVar27 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3e0[uVar21];
                      *(int **)piRam2013d3e0[uVar21] = piVar20;
                      piVar20 = piVar27;
                      uVar21 = uVar25;
                    }
                  }
                  uVar25 = uVar21;
                  piVar27 = piVar20;
                  piVar16 = (int *)*piVar20;
                }
              }
            }
            else {
              iVar18 = 4;
              do {
                pcVar30 = (char *)((int)piRam2013d3e0 + iVar18);
                pcVar30[0] = '\0';
                piVar27 = piRam2013d3e8;
                pcVar30[1] = '\0';
                pcVar30[2] = '\0';
                pcVar30[3] = '\0';
                iVar18 = iVar18 + 4;
              } while ((int)piVar16 * 4 - iVar18 != 0);
              piVar19 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                pcVar30 = (char *)((int)piVar5 + -1);
                piVar16 = (int *)piRam2013d3e8[1];
                if (((uint)pcVar30 & (uint)piVar5) == 0) goto LAB_0c8d8a18;
                if (piVar5 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar5 * ((uint)piVar16 / (uint)piVar5));
                }
                piRam2013d3e0[(int)piVar16] = 0x2013d3e8;
LAB_0c8d68c0:
                piVar29 = piVar16;
                piVar20 = piVar27;
                piVar27 = (int *)*piVar20;
                piVar19 = piRam2013d3e4;
                if (piVar27 != (int *)0x0) {
                  while( true ) {
                    piVar16 = (int *)piVar27[1];
                    if (piVar5 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 - (int)piVar5 * ((uint)piVar16 / (uint)piVar5))
                      ;
                    }
                    if (piVar16 == piVar29) goto LAB_0c8d68c0;
                    if (piRam2013d3e0[(int)piVar16] == 0) break;
                    *piVar20 = *piVar27;
                    *piVar27 = *(int *)piRam2013d3e0[(int)piVar16];
                    *(int **)piRam2013d3e0[(int)piVar16] = piVar27;
                    piVar27 = (int *)*piVar20;
                    piVar19 = piRam2013d3e4;
                    if (piVar27 == (int *)0x0) goto LAB_0c8d6908;
                  }
                  piRam2013d3e0[(int)piVar16] = (int)piVar20;
                  goto LAB_0c8d68c0;
                }
              }
            }
            goto LAB_0c8d6908;
          }
          piVar29 = (int *)FUN_0c14b6ec();
          if (piVar16 < piVar29) {
LAB_0c8d7a14:
            piVar16 = piVar29;
            piVar19 = piRam2013d3e4;
            if (piVar27 <= piVar29) goto LAB_0c8d6908;
LAB_0c8d6856:
            cVar31 = (int)(piVar16 + -0x10000000) < 0;
            if (piVar16 < (int *)0x40000000) goto LAB_0c8d685e;
            goto LAB_0c8d8c1a;
          }
LAB_0c8d7200:
          piVar29 = piRam2013d3e0;
          if (piVar16 != (int *)0x0) goto LAB_0c8d6856;
          if (piRam2013d3e0 == (int *)0x0) {
            piVar20 = (int *)0x0;
            piRam2013d3e0 = piVar16;
          }
          else {
            piRam2013d3e0 = piVar16;
            FUN_0c688864(piVar29,(int)piRam2013d3e4 << 2);
            piVar20 = piRam2013d3e0;
          }
          piVar27 = (int *)0x0;
          pcVar30 = (char *)0xffffffff;
          piVar16 = (int *)piVar26[1];
          piRam2013d3e4 = (int *)0x0;
LAB_0c8d722c:
          piVar16 = (int *)((uint)piVar16 & (uint)pcVar30);
          unaff_r7[0xb] = 0;
          piVar20 = (int *)piVar20[(int)piVar16];
          if (piVar20 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
          *piVar26 = *piVar20;
          *piVar20 = (int)piVar26;
        }
        uRam2013d3ec = uRam2013d3ec + 1;
LAB_0c8d4098:
        if (piVar22 == (int *)0x0) goto LAB_0c8d40b4;
        puVar24 = puVar24 + 2;
        piVar26 = piVar22;
      } while (puVar24 != unaff_r7 + 0x296);
      do {
        piVar16 = (int *)*piVar22;
        FUN_0c688864(piVar22,0x10);
        piVar22 = piVar16;
      } while (piVar16 != (int *)0x0);
LAB_0c8d40b4:
      unaff_r7[6] = unaff_r7 + 0x294;
      if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
      goto LAB_0c8d434a;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
  iVar18 = unaff_r7[10] + 8;
LAB_0c8d42d4:
  do {
    piVar16 = piRam2013d3e4;
    piVar27 = (int *)(uint)*(ushort *)(iVar18 + -8);
    unaff_r7[0xb] = iVar18;
    if (piVar16 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      pcVar30 = (char *)((int)piVar16 + -1);
      if (((uint)piVar16 & (uint)pcVar30) == 0) {
        piVar22 = (int *)((uint)piVar27 & (uint)pcVar30);
      }
      else {
        piVar22 = piVar27;
        if (piVar16 <= piVar27) {
          piVar22 = (int *)((int)piVar27 - (int)piVar16 * ((uint)piVar27 / (uint)piVar16));
        }
      }
      iVar6 = (int)piVar22 << 2;
      if (((int *)piRam2013d3e0[(int)piVar22] != (int *)0x0) &&
         (piVar20 = *(int **)piRam2013d3e0[(int)piVar22], piVar20 != (int *)0x0)) {
        if (((uint)piVar16 & (uint)pcVar30) == 0) {
          do {
            while (piVar27 != (int *)piVar20[1]) {
              if ((piVar22 != (int *)((uint)pcVar30 & (uint)piVar20[1])) ||
                 (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4b9c;
            }
            if ((int *)(uint)*(ushort *)(piVar20 + 2) == piVar27) goto LAB_0c8d433a;
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
        else {
          do {
            piVar26 = (int *)piVar20[1];
            if (piVar27 == piVar26) {
              if ((int *)(uint)*(ushort *)(piVar20 + 2) == piVar27) goto LAB_0c8d433a;
            }
            else {
              if (piVar16 <= piVar26) {
                piVar26 = (int *)((int)piVar26 - (int)piVar16 * ((uint)piVar26 / (uint)piVar16));
              }
              if (piVar22 != piVar26) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
      }
    }
LAB_0c8d4b9c:
    unaff_r7[10] = piVar16;
    piVar26 = (int *)FUN_0c689664(0x10);
    piVar22 = (int *)unaff_r7[10];
    if (piVar26 + 2 != (int *)0x0) {
      iVar11 = *(int *)(iVar18 + -4);
      piVar26[2] = *(int *)(iVar18 + -8);
      piVar26[3] = iVar11;
    }
    fVar34 = fRam2013d3f0;
    piVar16 = (int *)(uRam2013d3ec + 1);
    fVar35 = (float)piVar16;
    fVar33 = (float)piVar22 * fRam2013d3f0;
    *piVar26 = 0;
    piVar26[1] = (int)piVar27;
    if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
      piVar20 = piRam2013d3e0;
      if (piVar22 == (int *)0x0) {
        piVar20 = (int *)0x1;
        goto LAB_0c8d5746;
      }
LAB_0c8d4bea:
      piVar16 = *(int **)((int)piVar20 + iVar6);
      if (piVar16 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
      *piVar26 = *piVar16;
      *piVar16 = (int)piVar26;
    }
    else {
      piVar20 = (int *)((int)piVar22 * 2);
      if (piVar22 < (int *)0x3) {
        piVar20 = (int *)((int)piVar20 + 1);
      }
      else {
        piVar16 = (int *)((int)piVar22 + -1);
        if (((uint)piVar22 & (uint)piVar16) != 0) {
          piVar20 = (int *)((int)piVar20 + 1);
        }
      }
LAB_0c8d5746:
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar22 < piVar20) {
        piVar22 = piVar20;
      }
      if (piVar22 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3e4) {
          piVar22 = (int *)0x2;
          goto LAB_0c8d5cd0;
        }
        piVar16 = (int *)FUN_0c689664(8);
        if (piRam2013d3e0 != (int *)0x0) {
          piVar22 = (int *)0x2;
          piVar20 = piRam2013d3e0;
          piRam2013d3e0 = piVar16;
          goto LAB_0c8d578a;
        }
        piVar22 = (int *)0x2;
        piRam2013d3e0 = piVar16;
        *piVar16 = 0;
        piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
        iVar6 = 4;
        do {
          pcVar30 = (char *)((int)piRam2013d3e0 + iVar6);
          pcVar30[0] = '\0';
          piVar16 = piRam2013d3e8;
          pcVar30[1] = '\0';
          pcVar30[2] = '\0';
          pcVar30[3] = '\0';
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)piVar22 * 4);
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar30 = (char *)((int)piVar22 + -1);
          piVar20 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar30 & (uint)piVar22) != 0) {
            if (piVar22 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
            }
            piRam2013d3e0[(int)piVar20] = 0x2013d3e8;
            piVar29 = (int *)*piVar16;
joined_r0x0c8d57d4:
            if (piVar29 != (int *)0x0) {
              do {
                piVar19 = piVar29;
                piVar5 = (int *)piVar19[1];
                if (piVar22 <= piVar5) {
                  piVar5 = (int *)((int)piVar5 - (int)piVar22 * ((uint)piVar5 / (uint)piVar22));
                }
                if (piVar5 != piVar20) {
                  if (piRam2013d3e0[(int)piVar5] != 0) goto code_r0x0c8d57e4;
                  piRam2013d3e0[(int)piVar5] = (int)piVar16;
                }
                piVar29 = (int *)*piVar19;
                piVar16 = piVar19;
                piVar20 = piVar5;
                if ((int *)*piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d581e;
          }
LAB_0c8d63be:
          piVar16 = piRam2013d3e8;
          piRam2013d3e0[(uint)pcVar30 & (uint)piVar20] = 0x2013d3e8;
          uVar25 = (uint)pcVar30 & (uint)piVar20;
          piVar22 = (int *)*piVar16;
          while (piVar20 = piVar22, piVar20 != (int *)0x0) {
            uVar21 = piVar20[1] & (uint)pcVar30;
            if (uVar25 != uVar21) {
              if (piRam2013d3e0[uVar21] == 0) {
                piRam2013d3e0[uVar21] = (int)piVar16;
              }
              else {
                *piVar16 = *piVar20;
                *piVar20 = *(int *)piRam2013d3e0[uVar21];
                *(int **)piRam2013d3e0[uVar21] = piVar20;
                piVar20 = piVar16;
                uVar21 = uVar25;
              }
            }
            uVar25 = uVar21;
            piVar16 = piVar20;
            piVar22 = (int *)*piVar20;
          }
        }
      }
      else {
        if (((uint)((int)piVar22 + -1) & (uint)piVar22) != 0) {
          piVar22 = (int *)FUN_0c14b6ec(piVar22);
        }
        if (piRam2013d3e4 < piVar22) {
          cVar31 = (int)(piVar22 + -0x10000000) < 0;
          piVar20 = piRam2013d3e4;
          if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
          piVar16 = (int *)FUN_0c689664((int)piVar22 << 2);
          bVar32 = piRam2013d3e0 != (int *)0x0;
          piVar20 = piRam2013d3e0;
          piRam2013d3e0 = piVar16;
          if (bVar32) {
LAB_0c8d578a:
            FUN_0c688864(piVar20,(int)piRam2013d3e4 << 2);
          }
          piRam2013d3e4 = piVar22;
          *piRam2013d3e0 = 0;
          if (piVar22 != (int *)0x1) goto LAB_0c8d57a0;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar30 = (char *)0x0;
            piVar20 = (int *)piRam2013d3e8[1];
            goto LAB_0c8d63be;
          }
        }
        else {
LAB_0c8d5cd0:
          piVar16 = piVar22;
          if (piVar16 < piRam2013d3e4) {
            fVar34 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piRam2013d3e4 < (int *)0x3) ||
               (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
              unaff_r7[10] = piRam2013d3e4;
              piVar22 = (int *)FUN_0c14b6ec();
              piVar20 = (int *)unaff_r7[10];
              if (piVar16 < piVar22) {
LAB_0c8d5de6:
                piVar16 = piVar22;
                if (piVar20 <= piVar22) goto LAB_0c8d581e;
              }
              else {
LAB_0c8d6704:
                piVar22 = piRam2013d3e0;
                if (piVar16 == (int *)0x0) {
                  if (piRam2013d3e0 == (int *)0x0) {
                    piVar20 = (int *)0x0;
                    piRam2013d3e0 = piVar16;
                  }
                  else {
                    piRam2013d3e0 = piVar16;
                    FUN_0c688864(piVar22,(int)piRam2013d3e4 << 2);
                    piVar20 = piRam2013d3e0;
                  }
                  piVar22 = (int *)0x0;
                  iVar6 = (int)piVar27 << 2;
                  piRam2013d3e4 = (int *)0x0;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar31 = (int)(piVar16 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar16) goto LAB_0c8d8c1a;
            }
            else {
              piVar20 = piRam2013d3e4;
              if ((int *)0x1 < piVar22) {
                piVar22 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar22 + -1)) & 0xff));
                if (piVar16 < piVar22) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar22 < piVar16 || (int)piVar22 - (int)piVar16 == 0) goto LAB_0c8d6704;
              piVar16 = (int *)0x1;
            }
            unaff_r7[10] = piVar16;
            piVar29 = (int *)FUN_0c689664((int)piVar16 * 4);
            piVar20 = piRam2013d3e4;
            piVar22 = piRam2013d3e0;
            piVar19 = (int *)unaff_r7[10];
            bVar32 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar29;
            if (bVar32) {
              unaff_r7[10] = piVar19;
              FUN_0c688864(piVar22,(int)piVar20 << 2);
              piVar19 = (int *)unaff_r7[10];
            }
            piRam2013d3e4 = piVar19;
            *piRam2013d3e0 = 0;
            piVar22 = piRam2013d3e8;
            if (piVar19 == (int *)0x1) {
              unaff_r7[10] = piRam2013d3e8;
              if (piVar22 != (int *)0x0) {
                pcVar30 = (char *)0x0;
                piVar16 = (int *)piVar22[1];
LAB_0c8d87c0:
                piRam2013d3e0[(uint)pcVar30 & (uint)piVar16] = 0x2013d3e8;
                piVar22 = *(int **)unaff_r7[10];
                if (piVar22 != (int *)0x0) {
                  uVar25 = (uint)pcVar30 & (uint)piVar16;
                  piVar16 = (int *)unaff_r7[10];
                  do {
                    uVar21 = (uint)pcVar30 & piVar22[1];
                    piVar20 = piVar22;
                    if (uVar21 != uVar25) {
                      if (piRam2013d3e0[uVar21] == 0) {
                        piRam2013d3e0[uVar21] = (int)piVar16;
                      }
                      else {
                        *piVar16 = *piVar22;
                        *piVar22 = *(int *)piRam2013d3e0[uVar21];
                        *(int **)piRam2013d3e0[uVar21] = piVar22;
                        uVar21 = uVar25;
                        piVar20 = piVar16;
                      }
                    }
                    piVar22 = (int *)*piVar20;
                    uVar25 = uVar21;
                    piVar16 = piVar20;
                  } while (piVar22 != (int *)0x0);
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pcVar30 = (char *)((int)piRam2013d3e0 + iVar6);
                pcVar30[0] = '\0';
                piVar22 = piRam2013d3e8;
                pcVar30[1] = '\0';
                pcVar30[2] = '\0';
                pcVar30[3] = '\0';
                iVar6 = iVar6 + 4;
              } while ((int)piVar16 * 4 - iVar6 != 0);
              unaff_r7[10] = piRam2013d3e8;
              if (piVar22 != (int *)0x0) {
                pcVar30 = (char *)((int)piVar19 + -1);
                piVar16 = (int *)piVar22[1];
                if (((uint)pcVar30 & (uint)piVar19) == 0) goto LAB_0c8d87c0;
                if (piVar19 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar19 * ((uint)piVar16 / (uint)piVar19));
                }
                piRam2013d3e0[(int)piVar16] = 0x2013d3e8;
                piVar22 = (int *)unaff_r7[10];
                while (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0) {
                  while( true ) {
                    piVar20 = (int *)piVar22[1];
                    if (piVar19 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piVar19 * ((uint)piVar20 / (uint)piVar19));
                    }
                    if (piVar20 == piVar16) goto LAB_0c8d8648;
                    if (piRam2013d3e0[(int)piVar20] == 0) break;
                    piVar29 = (int *)unaff_r7[10];
                    *piVar29 = *piVar22;
                    *piVar22 = *(int *)piRam2013d3e0[(int)piVar20];
                    *(int **)piRam2013d3e0[(int)piVar20] = piVar22;
                    piVar22 = (int *)*piVar29;
                    if (piVar22 == (int *)0x0) goto LAB_0c8d581e;
                  }
                  piRam2013d3e0[(int)piVar20] = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar22;
                  piVar16 = piVar20;
                }
              }
            }
          }
        }
      }
LAB_0c8d581e:
      piVar20 = piRam2013d3e0;
      piVar22 = piRam2013d3e4;
      if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
        piVar27 = (int *)((uint)piVar27 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
        iVar6 = (int)piVar27 << 2;
        goto LAB_0c8d4bea;
      }
      if (piVar27 < piRam2013d3e4) goto LAB_0c8d5a48;
      iVar11 = (int)piVar27 - (int)piRam2013d3e4 * ((uint)piVar27 / (uint)piRam2013d3e4);
      iVar6 = iVar11 * 4;
      piVar16 = (int *)piRam2013d3e0[iVar11];
      if (piVar16 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
      piVar16 = piVar26;
      *piVar26 = (int)piRam2013d3e8;
      piRam2013d3e8 = piVar16;
      pcVar30 = (char *)((int)piVar20 + iVar6);
      pcVar30[0] = -0x18;
      pcVar30[1] = -0x2d;
      pcVar30[2] = '\x13';
      pcVar30[3] = ' ';
      if (*piVar26 != 0) {
        piVar16 = *(int **)(*piVar26 + 4);
        if (((uint)piVar22 & (uint)((int)piVar22 + -1)) == 0) {
          piVar16 = (int *)((uint)piVar16 & (uint)((int)piVar22 + -1));
        }
        else if (piVar22 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
        }
        piRam2013d3e0[(int)piVar16] = (int)piVar26;
      }
    }
    uRam2013d3ec = uRam2013d3ec + 1;
    iVar18 = iVar18 + 8;
  } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
  goto LAB_0c8d4348;
LAB_0c8d41c6:
  piVar26 = (int *)*piVar26;
  if (piVar26 == (int *)0x0) goto LAB_0c8d41f4;
  goto LAB_0c8d41ca;
code_r0x0c8d56a2:
  *piVar20 = *piVar16;
  *piVar16 = **(int **)(*unaff_r11 + (int)piVar19 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar19 * 4) = piVar16;
  piVar23 = (int *)*piVar20;
  piVar16 = piVar20;
  goto joined_r0x0c8d5682;
code_r0x0c8d6e1c:
  *piVar16 = *piVar5;
  *piVar5 = *(int *)piRam2013d3e0[(int)piVar19];
  *(int **)piRam2013d3e0[(int)piVar19] = piVar5;
  piVar20 = (int *)*piVar16;
  goto joined_r0x0c8d6e0c;
LAB_0c8d433a:
  iVar18 = iVar18 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar16 = *piVar19;
  *piVar19 = *(int *)piRam2013d3e0[(int)piVar5];
  *(int **)piRam2013d3e0[(int)piVar5] = piVar19;
  piVar29 = (int *)*piVar16;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
LAB_0c8d434a:
  uVar7 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar22 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar17 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar17;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar7;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar7 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar7;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar7 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar7;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar24 = (undefined4 *)unaff_r7[0xb];
  *puVar24 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar24 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar17 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar17;
  uVar7 = puVar24[1];
  uVar12 = puVar24[2];
  unaff_r7[0x2b7] = *puVar24;
  unaff_r7[0x2b8] = uVar7;
  unaff_r7[0x2b9] = uVar12;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar16 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar16 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar22] = 0;
      piVar23 = piRam2013d3d4;
      piVar22 = (int *)((int)piVar22 + 1);
    } while (piVar16 != piVar22);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar23 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar23;
      do {
        puVar24 = (undefined4 *)unaff_r7[9];
        iVar18 = unaff_r7[10];
        pbVar14 = (byte *)(puVar24 + 2);
        FUN_0c15daf8(pbVar14,iVar18);
        uVar7 = *puVar24;
        puVar24[5] = *(undefined4 *)(iVar18 + 0xc);
        uVar17 = *(undefined1 *)(iVar18 + 0x10);
        unaff_r7[0xb] = puVar24;
        *(undefined1 *)(puVar24 + 6) = uVar17;
        bVar1 = *pbVar14;
        unaff_r7[9] = uVar7;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar16 = (int *)puVar24[3];
          pbVar8 = (byte *)puVar24[4];
        }
        else {
          piVar16 = (int *)(uint)(bVar1 >> 1);
          pbVar8 = (byte *)((int)puVar24 + 9);
        }
        piVar27 = piVar16;
        if ((int *)0x3 < piVar16) {
          pbVar15 = pbVar8;
          piVar22 = piVar16;
          do {
            pbVar9 = pbVar15 + 4;
            piVar22 = (int *)((int)piVar22 * 0x5bd1e995 ^
                             (*(int *)pbVar15 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar15 = pbVar9;
          } while (pbVar9 != pbVar8 + ((uint)(piVar16 + -1) & 0xfffffffc) + 4);
          piVar27 = (int *)((uint)piVar16 & 3);
          pbVar8 = pbVar8 + ((uint)(piVar16 + -1) & 0xfffffffc) + 4;
          piVar16 = piVar22;
        }
        if (piVar27 == (int *)0x2) {
LAB_0c8d7134:
          piVar16 = (int *)((uint)piVar16 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4510:
          piVar16 = (int *)(((uint)piVar16 ^ (uint)*pbVar8) * 0x5bd1e995);
        }
        else {
          if (piVar27 == (int *)0x3) {
            piVar16 = (int *)((uint)piVar16 ^ (uint)pbVar8[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (piVar27 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar25 = ((uint)piVar16 ^ (uint)piVar16 >> 0xd) * 0x5bd1e995;
        piVar20 = (int *)unaff_r7[0xb];
        piVar26 = (int *)(uVar25 ^ uVar25 >> 0xf);
        piVar20[1] = (int)piVar26;
        piVar22 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar23 < (int *)0x2) {
            piVar16 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              piVar23 = (int *)0x2;
              piVar22 = piRam2013d3cc;
              piRam2013d3cc = piVar16;
              goto LAB_0c8d6c56;
            }
            piVar23 = (int *)0x2;
            piRam2013d3cc = piVar16;
            *piVar16 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar18 = 4;
            do {
              pcVar30 = (char *)((int)piRam2013d3cc + iVar18);
              pcVar30[0] = '\0';
              piVar16 = piRam2013d3d4;
              pcVar30[1] = '\0';
              pcVar30[2] = '\0';
              pcVar30[3] = '\0';
              iVar18 = iVar18 + 4;
            } while ((int)piVar23 * 4 - iVar18 != 0);
            piVar22 = piRam2013d3d0;
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar30 = (char *)((int)piVar23 + -1);
              piVar22 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar30 & (uint)piVar23) == 0) goto LAB_0c8d7aa6;
              if (piVar23 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
              }
              piRam2013d3cc[(int)piVar22] = 0x2013d3d4;
LAB_0c8d6cac:
              piVar20 = piVar22;
              piVar27 = piVar16;
              piVar16 = (int *)*piVar27;
              piVar22 = piRam2013d3d0;
              if (piVar16 != (int *)0x0) {
                while( true ) {
                  piVar22 = (int *)piVar16[1];
                  if (piVar23 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar23 * ((uint)piVar22 / (uint)piVar23))
                    ;
                  }
                  if (piVar22 == piVar20) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar22] == 0) break;
                  *piVar27 = *piVar16;
                  *piVar16 = *(int *)piRam2013d3cc[(int)piVar22];
                  *(int **)piRam2013d3cc[(int)piVar22] = piVar16;
                  piVar16 = (int *)*piVar27;
                  piVar22 = piRam2013d3d0;
                  if (piVar16 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar22] = (int)piVar27;
                goto LAB_0c8d6cac;
              }
            }
          }
          else {
            if (piVar23 == (int *)0x0) {
              piVar23 = (int *)0x1;
            }
            piVar16 = (int *)((int)piVar23 + -1);
            if (((uint)piVar16 & (uint)piVar23) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
            cVar31 = (int)(piVar23 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
            piVar16 = (int *)FUN_0c689664((int)piVar23 << 2);
            bVar32 = piRam2013d3cc != (int *)0x0;
            piVar22 = piRam2013d3cc;
            piRam2013d3cc = piVar16;
            if (bVar32) {
LAB_0c8d6c56:
              FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
            }
            pcVar30 = (char *)0x0;
            piRam2013d3d0 = piVar23;
            *piRam2013d3cc = 0;
            if (piVar23 != (int *)0x1) goto LAB_0c8d6c72;
            piVar22 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar22 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar16 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar22 & (uint)pcVar30] = 0x2013d3d4;
            uVar25 = (uint)piVar22 & (uint)pcVar30;
            piVar22 = (int *)*piVar16;
            while (piVar23 = piVar22, piVar22 = piRam2013d3d0, piVar23 != (int *)0x0) {
              uVar21 = piVar23[1] & (uint)pcVar30;
              if (uVar21 != uVar25) {
                if (piRam2013d3cc[uVar21] == 0) {
                  piRam2013d3cc[uVar21] = (int)piVar16;
                }
                else {
                  *piVar16 = *piVar23;
                  *piVar23 = *(int *)piRam2013d3cc[uVar21];
                  *(int **)piRam2013d3cc[uVar21] = piVar23;
                  piVar23 = piVar16;
                  uVar21 = uVar25;
                }
              }
              uVar25 = uVar21;
              piVar16 = piVar23;
              piVar22 = (int *)*piVar23;
            }
          }
LAB_0c8d6cf6:
          piVar16 = (int *)((int)piVar22 + -1);
          uVar25 = (uint)piVar22 & (uint)piVar16;
          piVar26 = *(int **)(unaff_r7[0xb] + 4);
          piVar20 = piRam2013d3cc;
          if (uVar25 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar26 = (int *)((uint)piVar26 & (uint)piVar16);
LAB_0c8d6d12:
          uVar25 = 0;
          puVar24 = (undefined4 *)piVar20[(int)piVar26];
          if (puVar24 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar23 = (int *)unaff_r7[0xb];
          *piVar23 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar23;
          piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
          if (*piVar23 != 0) {
            piVar23 = *(int **)(*piVar23 + 4);
            if (uVar25 == 0) {
              piVar23 = (int *)((uint)piVar23 & (uint)piVar16);
            }
            else if (piVar22 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
            }
            piRam2013d3cc[(int)piVar23] = unaff_r7[0xb];
          }
        }
        else {
          piVar16 = (int *)((int)piRam2013d3d0 + -1);
          uVar25 = (uint)piRam2013d3d0 & (uint)piVar16;
          unaff_r7[5] = piVar16;
          piVar20 = piRam2013d3cc;
          if (uVar25 != 0) {
            if (piVar26 < piVar22) {
              unaff_r7[8] = piVar26;
              piVar23 = piVar26;
              goto LAB_0c8d4544;
            }
            iVar18 = (int)piVar26 - (int)piVar22 * ((uint)piVar26 / (uint)piVar22);
            unaff_r7[8] = iVar18;
            puVar10 = (undefined4 *)piVar20[iVar18];
            if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar34 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar22 * fRam2013d3dc < fVar34) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            piVar23 = (int *)((int)piVar22 * 2);
            if (piVar22 < (int *)0x3) {
              fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
              piVar20 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              if (piVar20 < (int *)((int)piVar23 + 1)) {
                piVar20 = (int *)((int)piVar23 + 1);
              }
              piVar16 = (int *)((int)piVar20 + -1);
              piVar23 = piVar20;
              if (((uint)piVar16 & (uint)piVar20) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              piVar23 = (int *)FUN_0c14b6ec(piVar23);
              piVar22 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar22 < piVar23) goto LAB_0c8d6c3c;
              if (piVar23 < piVar22) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
            piVar20 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (uVar25 != 0) {
              piVar23 = (int *)((int)piVar23 + 1);
            }
            if (piVar23 < piVar20) {
              piVar23 = piVar20;
            }
            if (piVar23 != (int *)0x1) {
              piVar16 = (int *)((int)piVar23 + -1);
              if (((uint)piVar16 & (uint)piVar23) != 0) goto LAB_0c8d776a;
              goto LAB_0c8d758c;
            }
            piVar23 = (int *)0x2;
LAB_0c8d7596:
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            piVar27 = piVar23;
            if ((piVar22 < (int *)0x3) ||
               (piVar16 = (int *)((int)piVar22 + -1), ((uint)piVar16 & (uint)piVar22) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (piVar23 < piVar26) {
LAB_0c8d792e:
                bVar32 = piVar26 < piVar22;
                piVar27 = piVar26;
                piVar22 = piRam2013d3d0;
                if (bVar32) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar22 = piRam2013d3cc;
              if (piVar23 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar20 = (int *)0x0;
                piRam2013d3cc = piVar23;
              }
              else {
                piRam2013d3cc = piVar23;
                FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
                piVar20 = piRam2013d3cc;
              }
              piVar16 = (int *)0xffffffff;
              piVar22 = (int *)0x0;
              piVar26 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = piVar23;
              goto LAB_0c8d6d12;
            }
            if (piVar26 < (int *)0x2) {
              if (piVar26 < piVar23 || (int)piVar26 - (int)piVar23 == 0) goto LAB_0c8d7dfa;
              piVar27 = (int *)0x1;
            }
            else {
              piVar16 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
              piVar26 = (int *)(1 << ((uint)piVar16 & 0xff));
              if (piVar23 < piVar26) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar31 = (int)(piVar27 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar27) goto LAB_0c8d8c1a;
            }
            piVar22 = (int *)FUN_0c689664((int)piVar27 * 4);
            piVar16 = piRam2013d3cc;
            bVar32 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar22;
            if (bVar32) {
              FUN_0c688864(piVar16,(int)piRam2013d3d0 << 2);
            }
            pcVar30 = (char *)0x0;
            piRam2013d3d0 = piVar27;
            *piRam2013d3cc = 0;
            if (piVar27 == (int *)0x1) {
              piVar22 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar16 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar23 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar16 & (uint)pcVar30] = 0x2013d3d4;
                uVar25 = (uint)piVar16 & (uint)pcVar30;
                piVar16 = (int *)*piVar23;
                while (piVar27 = piVar16, piVar22 = piRam2013d3d0, piVar27 != (int *)0x0) {
                  uVar21 = piVar27[1] & (uint)pcVar30;
                  if (uVar25 != uVar21) {
                    if (piRam2013d3cc[uVar21] == 0) {
                      piRam2013d3cc[uVar21] = (int)piVar23;
                    }
                    else {
                      *piVar23 = *piVar27;
                      *piVar27 = *(int *)piRam2013d3cc[uVar21];
                      *(int **)piRam2013d3cc[uVar21] = piVar27;
                      piVar27 = piVar23;
                      uVar21 = uVar25;
                    }
                  }
                  uVar25 = uVar21;
                  piVar23 = piVar27;
                  piVar16 = (int *)*piVar27;
                }
              }
            }
            else {
              iVar18 = 4;
              do {
                pcVar30 = (char *)((int)piRam2013d3cc + iVar18);
                pcVar30[0] = '\0';
                piVar23 = piRam2013d3d4;
                pcVar30[1] = '\0';
                pcVar30[2] = '\0';
                pcVar30[3] = '\0';
                iVar18 = iVar18 + 4;
              } while ((int)piVar27 * 4 - iVar18 != 0);
              piVar22 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar30 = (char *)((int)piVar27 + -1);
                piVar16 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar30 & (uint)piVar27) == 0) goto LAB_0c8d8a7c;
                if (piVar27 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar27 * ((uint)piVar16 / (uint)piVar27));
                }
                piRam2013d3cc[(int)piVar16] = 0x2013d3d4;
LAB_0c8d764a:
                piVar26 = piVar16;
                piVar20 = piVar23;
                piVar23 = (int *)*piVar20;
                piVar22 = piRam2013d3d0;
                if (piVar23 != (int *)0x0) {
                  while( true ) {
                    piVar16 = (int *)piVar23[1];
                    if (piVar27 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar27 * ((uint)piVar16 / (uint)piVar27));
                    }
                    if (piVar16 == piVar26) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar16] == 0) break;
                    *piVar20 = *piVar23;
                    *piVar23 = *(int *)piRam2013d3cc[(int)piVar16];
                    *(int **)piRam2013d3cc[(int)piVar16] = piVar23;
                    piVar23 = (int *)*piVar20;
                    piVar22 = piRam2013d3d0;
                    if (piVar23 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar16] = (int)piVar20;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)piVar16 & (uint)piVar26);
          piVar23 = (int *)((uint)piVar16 & (uint)piVar26);
LAB_0c8d4544:
          puVar10 = (undefined4 *)piRam2013d3cc[(int)piVar23];
          piVar20 = piRam2013d3cc;
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          piVar27 = (int *)*puVar10;
          if (piVar27 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar25;
          do {
            piVar16 = (int *)piVar27[1];
            if (piVar26 != piVar16) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar16 & unaff_r7[5])) ||
                     (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar16 = (int *)piVar27[1];
                } while (piVar26 != piVar16);
              }
              else {
                do {
                  if (piVar22 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar16) ||
                     (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar16 = (int *)piVar27[1];
                } while (piVar26 != piVar16);
              }
            }
            bVar1 = *(byte *)(piVar27 + 2);
            if ((bVar1 & 1) == 0) {
              uVar25 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar25 != *pbVar14 >> 1) goto LAB_0c8d45b6;
              iVar18 = (int)puVar24 + 9;
LAB_0c8d6b48:
              if (uVar25 == 0) goto LAB_0c8d4624;
              pcVar30 = (char *)(iVar18 + -1);
              piVar16 = piVar27 + 2;
              while( true ) {
                piVar16 = (int *)((int)piVar16 + 1);
                pcVar30 = pcVar30 + 1;
                if (*(char *)piVar16 != *pcVar30) break;
                if ((char *)((int)piVar27 + (uVar25 - (int)piVar16) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar25 = piVar27[3];
              if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar25 == puVar24[3]) {
                  iVar18 = puVar24[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar6 = piVar27[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar25 == *pbVar14 >> 1) {
                iVar6 = piVar27[4];
                iVar18 = (int)puVar24 + 9;
LAB_0c8d45ae:
                iVar18 = FUN_0c130b48(iVar6,iVar18);
                if (iVar18 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            piVar27 = (int *)*piVar27;
          } while (piVar27 != (int *)0x0);
LAB_0c8d45bc:
          piVar16 = (int *)(uRam2013d3d8 + 1);
          fVar34 = (float)piVar16;
          fVar33 = (float)piVar22 * fRam2013d3dc;
          uVar25 = unaff_r7[7];
          if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
          goto LAB_0c8d7556;
          piVar16 = (int *)unaff_r7[5];
          uVar25 = (uint)piVar22 & (uint)piVar16;
          piVar20 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar25 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar22 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar22 * ((uint)piVar26 / (uint)piVar22));
          }
          puVar24 = (undefined4 *)piVar20[(int)piVar26];
          if (puVar24 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
          puVar10 = (undefined4 *)unaff_r7[0xb];
          *puVar10 = *puVar24;
          *puVar24 = puVar10;
        }
        uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
        puVar24 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar24;
        if (unaff_r7[9] == 0) {
          if (puVar24 != unaff_r7 + 0x2c1) goto LAB_0c8d4c22;
          goto LAB_0c8d46b6;
        }
      } while (puVar24 != unaff_r7 + 0x2c1);
      piVar16 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar16 + 2);
      piVar22 = (int *)*piVar16;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar16[4],piVar16[2] & 0xfffffffe);
          FUN_0c688864(piVar16,0x1c);
        }
        else {
          FUN_0c688864(piVar16,0x1c);
        }
        if (piVar22 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar22 + 2);
        piVar16 = piVar22;
        piVar22 = (int *)*piVar22;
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
      puVar24 = (undefined4 *)FUN_0c689664(0x20);
      piVar22 = (int *)0x0;
      *(undefined1 *)((int)puVar24 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar12 = uRam2cc99234;
      uVar7 = uRam2cc99230;
      *puVar24 = uRam2cc9922c;
      puVar24[3] = uVar4;
      uVar17 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar24[1] = uVar7;
      puVar24[2] = uVar12;
      puVar24[4] = uVar4;
      *(undefined1 *)(puVar24 + 5) = uVar17;
      puVar10 = (undefined4 *)FUN_0c689664(0x20);
      puVar13 = (undefined4 *)unaff_r7[6];
      *puVar13 = 0x21;
      puVar13[1] = 0x15;
      puVar13[2] = puVar10;
      uVar7 = *puVar24;
      *(undefined1 *)(puVar13 + 4) = 0;
      *puVar10 = uVar7;
      puVar10[1] = puVar24[1];
      puVar10[2] = puVar24[2];
      puVar10[3] = puVar24[3];
      puVar10[4] = puVar24[4];
      *(undefined2 *)(puVar10 + 5) = *(undefined2 *)(puVar24 + 5);
      puVar13[3] = &UNK_0c986aa9;
      puVar10 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar10 + 0xd) = 0;
      uVar17 = uRam2cc99228;
      uVar12 = uRam2cc99224;
      uVar7 = uRam2cc99220;
      *puVar10 = uRam2cc9921c;
      puVar10[1] = uVar7;
      puVar10[2] = uVar12;
      *(undefined1 *)(puVar10 + 3) = uVar17;
      unaff_r7[3] = puVar10;
      puVar10 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar6 = unaff_r7[6];
      *puVar10 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar6 + 0x14) = 0x11;
      iVar18 = unaff_r7[6];
      *(undefined1 *)(iVar6 + 0x24) = 0;
      *(undefined4 **)(iVar18 + 0x1c) = puVar10;
      uVar17 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar18 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar17;
      uVar7 = *(undefined4 *)(iVar18 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar10[1] = uVar7;
      puVar10[2] = *(undefined4 *)(iVar18 + 8);
      *(undefined2 *)(puVar10 + 3) = *(undefined2 *)(iVar18 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar18 = unaff_r7[6];
      *(undefined **)(iVar18 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar18 + 0x38) = 0;
      puVar10 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar10 + 3) = 0;
      uVar12 = uRam2cc99274;
      uVar7 = uRam2cc99270;
      *puVar10 = uRam2cc9926c;
      puVar10[1] = uVar7;
      puVar10[2] = uVar12;
      unaff_r7[2] = puVar10;
      puVar10 = (undefined4 *)FUN_0c689664(0x10,uVar7,uVar12,0x2cc99278);
      iVar18 = unaff_r7[6];
      puVar13 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar18 + 0x40) = 0xc;
      *(undefined4 **)(iVar18 + 0x44) = puVar10;
      uVar7 = *puVar13;
      *(undefined4 *)(iVar18 + 0x3c) = 0x11;
      *puVar10 = uVar7;
      uVar7 = puVar13[1];
      *(undefined1 *)(iVar18 + 0x4c) = 0;
      puVar10[1] = uVar7;
      puVar10[2] = puVar13[2];
      *(undefined1 *)(puVar10 + 3) = *(undefined1 *)(puVar13 + 3);
      *(undefined **)(iVar18 + 0x48) = &UNK_0c9878b1;
      piVar16 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar22] = 0;
          piVar23 = piRam2013d3c0;
          piVar22 = (int *)((int)piVar22 + 1);
        } while (piVar16 != piVar22);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar23 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar24;
LAB_0c8d4846:
          iVar18 = unaff_r7[10];
          pbVar14 = (byte *)(piVar23 + 2);
          unaff_r7[0xb] = piVar23;
          FUN_0c15daf8(pbVar14,iVar18);
          puVar24 = (undefined4 *)unaff_r7[0xb];
          puVar24[5] = *(undefined4 *)(iVar18 + 0xc);
          *(undefined1 *)(puVar24 + 6) = *(undefined1 *)(iVar18 + 0x10);
          piVar16 = (int *)*puVar24;
          if ((int)((uint)*pbVar14 << 0x1f) < 0) {
            piVar22 = (int *)piVar23[3];
            pbVar8 = (byte *)piVar23[4];
          }
          else {
            piVar22 = (int *)(uint)(*pbVar14 >> 1);
            pbVar8 = (byte *)((int)piVar23 + 9);
          }
          piVar27 = piVar22;
          if ((int *)0x3 < piVar22) {
            pbVar15 = pbVar8;
            piVar20 = piVar22;
            do {
              pbVar9 = pbVar15 + 4;
              piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                               (*(int *)pbVar15 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar15 = pbVar9;
            } while (pbVar9 != pbVar8 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
            piVar27 = (int *)((uint)piVar22 & 3);
            pbVar8 = pbVar8 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
            piVar22 = piVar20;
          }
          if (piVar27 == (int *)0x2) {
LAB_0c8d7124:
            piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar8[1] << 8);
LAB_0c8d48b6:
            piVar22 = (int *)(((uint)piVar22 ^ (uint)*pbVar8) * 0x5bd1e995);
          }
          else {
            if (piVar27 == (int *)0x3) {
              piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar8[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (piVar27 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar25 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
          piVar20 = (int *)(uVar25 ^ uVar25 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar20;
          piVar22 = piRam2013d3bc;
          if (piRam2013d3bc == (int *)0x0) {
            fVar34 = fRam2013d3c8 * 0.0;
            fVar33 = (float)(uRam2013d3c4 + 1);
            if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
              piVar20 = (int *)0x1;
            }
            else {
              piVar23 = (int *)0x0;
LAB_0c8d76e2:
              piVar20 = (int *)((int)piVar23 + 1);
            }
            fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (piVar23 < piVar20) {
              piVar23 = piVar20;
            }
            if (piVar23 == (int *)0x1) {
              if ((int *)0x1 < piVar22) {
                piVar23 = (int *)0x2;
                piVar20 = (int *)0x1;
                goto LAB_0c8d7140;
              }
              unaff_r7[9] = piVar16;
              piVar22 = (int *)FUN_0c689664(8);
              piVar16 = (int *)unaff_r7[9];
              if (piRam2013d3b8 != (int *)0x0) {
                piVar23 = (int *)0x2;
                piVar27 = piRam2013d3b8;
                piRam2013d3b8 = piVar22;
                goto LAB_0c8d4a28;
              }
              piVar23 = (int *)0x2;
              piRam2013d3b8 = piVar22;
              *piVar22 = 0;
              piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
              iVar18 = 4;
              do {
                pcVar30 = (char *)((int)piRam2013d3b8 + iVar18);
                pcVar30[0] = '\0';
                piVar27 = piRam2013d3c0;
                pcVar30[1] = '\0';
                pcVar30[2] = '\0';
                pcVar30[3] = '\0';
                iVar18 = iVar18 + 4;
              } while ((int)piVar23 * 4 - iVar18 != 0);
              piVar22 = piRam2013d3bc;
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar30 = (char *)((int)piVar23 + -1);
                piVar20 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar30 & (uint)piVar23) != 0) {
                  if (piVar23 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar23 * ((uint)piVar20 / (uint)piVar23))
                    ;
                  }
                  piRam2013d3b8[(int)piVar20] = 0x2013d3c0;
                  piVar26 = (int *)*piVar27;
joined_r0x0c8d4a86:
                  piVar22 = piRam2013d3bc;
                  if (piVar26 != (int *)0x0) {
                    do {
                      piVar22 = (int *)piVar26[1];
                      if (piVar23 <= piVar22) {
                        piVar22 = (int *)((int)piVar22 -
                                         (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
                      }
                      if (piVar22 != piVar20) {
                        if (piRam2013d3b8[(int)piVar22] != 0) goto code_r0x0c8d4a98;
                        piRam2013d3b8[(int)piVar22] = (int)piVar27;
                      }
                      piVar29 = (int *)*piVar26;
                      piVar27 = piVar26;
                      piVar26 = piVar29;
                      piVar20 = piVar22;
                      piVar22 = piRam2013d3bc;
                      if (piVar29 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8d4ad8;
                }
LAB_0c8d7a40:
                piVar23 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar20 & (uint)pcVar30] = 0x2013d3c0;
                uVar25 = (uint)piVar20 & (uint)pcVar30;
                piVar22 = (int *)*piVar23;
                while (piVar27 = piVar22, piVar22 = piRam2013d3bc, piVar27 != (int *)0x0) {
                  uVar21 = piVar27[1] & (uint)pcVar30;
                  if (uVar21 != uVar25) {
                    if (piRam2013d3b8[uVar21] == 0) {
                      piRam2013d3b8[uVar21] = (int)piVar23;
                    }
                    else {
                      *piVar23 = *piVar27;
                      *piVar27 = *(int *)piRam2013d3b8[uVar21];
                      *(int **)piRam2013d3b8[uVar21] = piVar27;
                      piVar27 = piVar23;
                      uVar21 = uVar25;
                    }
                  }
                  uVar25 = uVar21;
                  piVar23 = piVar27;
                  piVar22 = (int *)*piVar27;
                }
              }
            }
            else {
LAB_0c8d49cc:
              piVar20 = (int *)((int)piVar23 + -1);
              if (((uint)piVar20 & (uint)piVar23) != 0) {
                unaff_r7[9] = piVar16;
                piVar23 = (int *)FUN_0c14b6ec(piVar23);
                piVar16 = (int *)unaff_r7[9];
                piVar22 = piRam2013d3bc;
              }
              if (piVar22 < piVar23) {
                cVar31 = (int)(piVar23 + -0x10000000) < 0;
                unaff_r7[9] = piVar16;
                if (piVar23 < (int *)0x40000000) {
                  piVar22 = (int *)FUN_0c689664((int)piVar23 << 2);
                  piVar16 = (int *)unaff_r7[9];
                  bVar32 = piRam2013d3b8 != (int *)0x0;
                  piVar27 = piRam2013d3b8;
                  piRam2013d3b8 = piVar22;
                  if (bVar32) {
LAB_0c8d4a28:
                    piVar22 = piRam2013d3bc;
                    unaff_r7[9] = piVar16;
                    FUN_0c688864(piVar27,(int)piVar22 << 2);
                    piVar16 = (int *)unaff_r7[9];
                  }
                  pcVar30 = (char *)0x0;
                  piRam2013d3bc = piVar23;
                  *piRam2013d3b8 = 0;
                  if (piVar23 != (int *)0x1) goto LAB_0c8d4a48;
                  piVar22 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    piVar20 = (int *)piRam2013d3c0[1];
                    goto LAB_0c8d7a40;
                  }
                  goto LAB_0c8d4ad8;
                }
                goto LAB_0c8d8c1a;
              }
LAB_0c8d7140:
              if (piVar23 < piVar22) goto LAB_0c8d7146;
            }
LAB_0c8d4ad8:
            pcVar30 = (char *)((int)piVar22 + -1);
            piVar20 = *(int **)(unaff_r7[0xb] + 4);
            uVar25 = (uint)pcVar30 & (uint)piVar22;
            piVar29 = piRam2013d3b8;
            goto LAB_0c8d4ae6;
          }
          pcVar30 = (char *)((int)piRam2013d3bc + -1);
          uVar25 = (uint)piRam2013d3bc & (uint)pcVar30;
          unaff_r7[7] = pcVar30;
          if (uVar25 == 0) {
            unaff_r7[9] = (int *)((uint)pcVar30 & (uint)piVar20);
            piVar26 = (int *)((uint)pcVar30 & (uint)piVar20);
          }
          else if (piVar20 < piVar22) {
            unaff_r7[9] = piVar20;
            piVar26 = piVar20;
          }
          else {
            piVar26 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
            unaff_r7[9] = piVar26;
          }
          piVar29 = piRam2013d3b8;
          if (((undefined4 *)piRam2013d3b8[(int)piVar26] != (undefined4 *)0x0) &&
             (piVar27 = *(int **)piRam2013d3b8[(int)piVar26], piVar27 != (int *)0x0)) {
            unaff_r7[4] = pcVar30;
            unaff_r7[5] = piVar16;
            unaff_r7[1] = piVar29;
            unaff_r7[8] = uVar25;
            do {
              piVar16 = (int *)piVar27[1];
              if (piVar20 != piVar16) {
                if (unaff_r7[8] == 0) {
                  do {
                    if ((unaff_r7[9] != ((uint)piVar16 & unaff_r7[7])) ||
                       (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8d4968;
                    piVar16 = (int *)piVar27[1];
                  } while (piVar16 != piVar20);
                }
                else {
                  do {
                    if (piVar22 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
                    }
                    if (((int *)unaff_r7[9] != piVar16) ||
                       (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8d4968;
                    piVar16 = (int *)piVar27[1];
                  } while (piVar20 != piVar16);
                }
              }
              bVar1 = *(byte *)(piVar27 + 2);
              if ((bVar1 & 1) == 0) {
                uVar25 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c8d6b90;
                if (uVar25 != *pbVar14 >> 1) goto LAB_0c8d4962;
                pcVar30 = (char *)((int)piVar23 + 9);
LAB_0c8d6bc6:
                if (uVar25 != 0) {
                  pcVar30 = pcVar30 + -1;
                  piVar16 = piVar27 + 2;
                  while( true ) {
                    piVar16 = (int *)((int)piVar16 + 1);
                    pcVar30 = pcVar30 + 1;
                    if (*(char *)piVar16 != *pcVar30) break;
                    if ((char *)((int)piVar27 + (uVar25 - (int)piVar16) + 8) == (char *)0x0)
                    goto LAB_0c8d6be8;
                  }
                  goto LAB_0c8d4962;
                }
LAB_0c8d6be8:
                puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
                unaff_r7[10] = puVar10;
                piVar23 = (int *)unaff_r7[5];
                goto joined_r0x0c8d6bf2;
              }
              uVar25 = piVar27[3];
              if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c8d6b90:
                if (uVar25 == piVar23[3]) {
                  pcVar30 = (char *)piVar23[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                  iVar18 = piVar27[4];
                  goto LAB_0c8d4958;
                }
              }
              else if (uVar25 == *pbVar14 >> 1) {
                iVar18 = piVar27[4];
                pcVar30 = (char *)((int)piVar23 + 9);
LAB_0c8d4958:
                iVar18 = FUN_0c130b48(iVar18,pcVar30);
                if (iVar18 == 0) goto LAB_0c8d6be8;
              }
LAB_0c8d4962:
              piVar27 = (int *)*piVar27;
            } while (piVar27 != (int *)0x0);
LAB_0c8d4968:
            piVar29 = (int *)unaff_r7[1];
            uVar25 = unaff_r7[8];
            pcVar30 = (char *)unaff_r7[4];
            piVar16 = (int *)unaff_r7[5];
          }
          fVar33 = (float)(uRam2013d3c4 + 1);
          fVar34 = (float)piVar22 * fRam2013d3c8;
          if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
LAB_0c8d4ae6:
            if (uVar25 == 0) goto LAB_0c8d71b2;
            if (piVar22 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
            }
            puVar24 = (undefined4 *)piVar29[(int)piVar20];
            if (puVar24 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
            puVar10 = (undefined4 *)unaff_r7[0xb];
            *puVar10 = *puVar24;
            *puVar24 = puVar10;
          }
          else {
            piVar23 = (int *)((int)piVar22 * 2);
            if (piVar22 < (int *)0x3) goto LAB_0c8d76e2;
            fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
            piVar20 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((unaff_r7[7] & (uint)piVar22) != 0) {
              piVar23 = (int *)((int)piVar23 + 1);
            }
            if (piVar23 < piVar20) {
              piVar23 = piVar20;
            }
            if (piVar23 != (int *)0x1) goto LAB_0c8d49cc;
            piVar23 = (int *)0x2;
LAB_0c8d7146:
            fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            piVar27 = piVar23;
            if (((int *)0x2 < piVar22) &&
               (piVar20 = (int *)((int)piVar22 + -1), ((uint)piVar20 & (uint)piVar22) == 0)) {
              if ((int *)0x1 < piVar26) {
                piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                piVar26 = (int *)(1 << ((uint)piVar20 & 0xff));
                if (piVar23 < piVar26) goto LAB_0c8d7852;
                goto LAB_0c8d7858;
              }
              if (piVar26 < piVar23 || (int)piVar26 - (int)piVar23 == 0) goto LAB_0c8d717c;
              piVar27 = (int *)0x1;
LAB_0c8d7860:
              unaff_r7[9] = piVar16;
              piVar20 = (int *)FUN_0c689664((int)piVar27 * 4);
              piVar23 = piRam2013d3bc;
              piVar22 = piRam2013d3b8;
              piVar16 = (int *)unaff_r7[9];
              bVar32 = piRam2013d3b8 != (int *)0x0;
              piRam2013d3b8 = piVar20;
              if (bVar32) {
                unaff_r7[9] = piVar16;
                FUN_0c688864(piVar22,(int)piVar23 << 2);
                piVar16 = (int *)unaff_r7[9];
              }
              piRam2013d3bc = piVar27;
              *piRam2013d3b8 = 0;
              if (piVar27 == (int *)0x1) {
                piVar22 = piRam2013d3bc;
                if (piRam2013d3c0 != (int *)0x0) {
                  pcVar30 = (char *)0x0;
                  piVar22 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                  piVar23 = piRam2013d3c0;
                  piRam2013d3b8[(uint)piVar22 & (uint)pcVar30] = 0x2013d3c0;
                  uVar25 = (uint)piVar22 & (uint)pcVar30;
                  piVar22 = (int *)*piVar23;
                  while (piVar27 = piVar22, piVar22 = piRam2013d3bc, piVar27 != (int *)0x0) {
                    uVar21 = piVar27[1] & (uint)pcVar30;
                    if (uVar21 != uVar25) {
                      if (piRam2013d3b8[uVar21] == 0) {
                        piRam2013d3b8[uVar21] = (int)piVar23;
                      }
                      else {
                        *piVar23 = *piVar27;
                        *piVar27 = *(int *)piRam2013d3b8[uVar21];
                        *(int **)piRam2013d3b8[uVar21] = piVar27;
                        piVar27 = piVar23;
                        uVar21 = uVar25;
                      }
                    }
                    uVar25 = uVar21;
                    piVar23 = piVar27;
                    piVar22 = (int *)*piVar27;
                  }
                }
              }
              else {
                iVar18 = 4;
                do {
                  pcVar30 = (char *)((int)piRam2013d3b8 + iVar18);
                  pcVar30[0] = '\0';
                  piVar23 = piRam2013d3c0;
                  pcVar30[1] = '\0';
                  pcVar30[2] = '\0';
                  pcVar30[3] = '\0';
                  iVar18 = iVar18 + 4;
                } while ((int)piVar27 * 4 - iVar18 != 0);
                piVar22 = piRam2013d3bc;
                if (piRam2013d3c0 != (int *)0x0) {
                  pcVar30 = (char *)((int)piVar27 + -1);
                  piVar22 = (int *)piRam2013d3c0[1];
                  if (((uint)pcVar30 & (uint)piVar27) == 0) goto LAB_0c8d8ae4;
                  if (piVar27 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar27 * ((uint)piVar22 / (uint)piVar27))
                    ;
                  }
                  piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
LAB_0c8d78d4:
                  piVar26 = piVar22;
                  piVar20 = piVar23;
                  piVar23 = (int *)*piVar20;
                  piVar22 = piRam2013d3bc;
                  if (piVar23 != (int *)0x0) {
                    while( true ) {
                      piVar22 = (int *)piVar23[1];
                      if (piVar27 <= piVar22) {
                        piVar22 = (int *)((int)piVar22 -
                                         (int)piVar27 * ((uint)piVar22 / (uint)piVar27));
                      }
                      if (piVar22 == piVar26) goto LAB_0c8d78d4;
                      if (piRam2013d3b8[(int)piVar22] == 0) break;
                      *piVar20 = *piVar23;
                      *piVar23 = *(int *)piRam2013d3b8[(int)piVar22];
                      *(int **)piRam2013d3b8[(int)piVar22] = piVar23;
                      piVar23 = (int *)*piVar20;
                      piVar22 = piRam2013d3bc;
                      if (piVar23 == (int *)0x0) goto LAB_0c8d4ad8;
                    }
                    piRam2013d3b8[(int)piVar22] = (int)piVar20;
                    goto LAB_0c8d78d4;
                  }
                }
              }
              goto LAB_0c8d4ad8;
            }
            unaff_r7[9] = piVar16;
            piVar26 = (int *)FUN_0c14b6ec();
            piVar16 = (int *)unaff_r7[9];
            if (piVar23 < piVar26) {
LAB_0c8d7852:
              bVar32 = piVar22 <= piVar26;
              piVar27 = piVar26;
              piVar22 = piRam2013d3bc;
              if (bVar32) goto LAB_0c8d4ad8;
LAB_0c8d7858:
              cVar31 = (int)(piVar27 + -0x10000000) < 0;
              if (piVar27 < (int *)0x40000000) goto LAB_0c8d7860;
              goto LAB_0c8d8c1a;
            }
LAB_0c8d717c:
            piVar22 = piRam2013d3b8;
            if (piVar23 != (int *)0x0) goto LAB_0c8d7858;
            if (piRam2013d3b8 == (int *)0x0) {
              piVar29 = (int *)0x0;
              piRam2013d3b8 = piVar23;
            }
            else {
              iVar18 = (int)piRam2013d3bc << 2;
              piRam2013d3b8 = piVar23;
              unaff_r7[9] = piVar16;
              FUN_0c688864(piVar22,iVar18);
              piVar16 = (int *)unaff_r7[9];
              piVar29 = piRam2013d3b8;
            }
            piVar22 = (int *)0x0;
            pcVar30 = (char *)0xffffffff;
            piVar20 = *(int **)(unaff_r7[0xb] + 4);
            piRam2013d3bc = piVar23;
LAB_0c8d71b2:
            piVar20 = (int *)((uint)piVar20 & (uint)pcVar30);
            puVar24 = (undefined4 *)piVar29[(int)piVar20];
            uVar25 = 0;
            if (puVar24 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
            piVar23 = (int *)unaff_r7[0xb];
            *piVar23 = (int)piRam2013d3c0;
            piRam2013d3c0 = piVar23;
            piRam2013d3b8[(int)piVar20] = 0x2013d3c0;
            if (*piVar23 != 0) {
              piVar23 = *(int **)(*piVar23 + 4);
              if (uVar25 == 0) {
                piVar23 = (int *)((uint)piVar23 & (uint)pcVar30);
              }
              else if (piVar22 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
              }
              piRam2013d3b8[(int)piVar23] = unaff_r7[0xb];
            }
          }
          uRam2013d3c4 = uRam2013d3c4 + 1;
          puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
          unaff_r7[10] = puVar10;
          piVar23 = piVar16;
joined_r0x0c8d6bf2:
          if (piVar23 == (int *)0x0) {
            puVar24 = (undefined4 *)*unaff_r7;
            if (puVar10 != unaff_r7 + 0x2a8) goto LAB_0c8d4dea;
            goto LAB_0c8d4f84;
          }
          if (puVar10 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
          goto LAB_0c8d4846;
        }
      }
      unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = puVar24;
      do {
        piVar27 = piRam2013d3bc;
        pbVar14 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
          piVar22 = *(int **)(pbVar14 + 3);
          pbVar14 = *(byte **)(pbVar14 + 7);
        }
        else {
          piVar22 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar8 = pbVar14;
        piVar16 = piVar22;
        piVar23 = piVar22;
        if ((int *)0x3 < piVar22) {
          do {
            pbVar15 = pbVar8 + 4;
            piVar23 = (int *)((int)piVar23 * 0x5bd1e995 ^
                             (*(int *)pbVar8 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar8 = pbVar15;
          } while (pbVar15 != pbVar14 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
          pbVar8 = pbVar14 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
          piVar16 = (int *)((uint)piVar22 & 3);
        }
        if (piVar16 == (int *)0x2) {
LAB_0c8d52fe:
          piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4e4e:
          piVar16 = (int *)(uint)*pbVar8;
          piVar23 = (int *)(((uint)piVar23 ^ (uint)piVar16) * 0x5bd1e995);
        }
        else {
          if (piVar16 == (int *)0x3) {
            piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (piVar16 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar25 = ((uint)piVar23 ^ (uint)piVar23 >> 0xd) * 0x5bd1e995;
        piVar26 = (int *)(uVar25 ^ uVar25 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar30 = (char *)((int)piRam2013d3bc + -1);
          uVar25 = (uint)piRam2013d3bc & (uint)pcVar30;
          unaff_r7[4] = pcVar30;
          unaff_r7[7] = uVar25;
          if (uVar25 == 0) {
            piVar23 = (int *)((uint)piVar26 & (uint)pcVar30);
          }
          else {
            piVar23 = piVar26;
            if (piVar27 <= piVar26) {
              piVar23 = (int *)((int)piVar26 - (int)piVar27 * ((uint)piVar26 / (uint)piVar27));
            }
          }
          piVar16 = (int *)((int)piVar23 << 2);
          piVar20 = (int *)piRam2013d3b8[(int)piVar23];
          unaff_r7[8] = piVar16;
          if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
            unaff_r7[9] = piVar22;
            unaff_r7[5] = pbVar14;
            do {
              piVar22 = (int *)piVar20[1];
              if (piVar26 != piVar22) {
                piVar16 = (int *)unaff_r7[7];
                if (piVar16 == (int *)0x0) {
                  piVar16 = (int *)unaff_r7[4];
                  do {
                    if ((piVar23 != (int *)((uint)piVar22 & (uint)piVar16)) ||
                       (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar22 = (int *)piVar20[1];
                  } while (piVar26 != piVar22);
                }
                else {
                  do {
                    while (piVar27 <= piVar22) {
                      piVar16 = (int *)((uint)piVar22 / (uint)piVar27);
                      if ((piVar23 != (int *)((int)piVar22 - (int)piVar27 * (int)piVar16)) ||
                         (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4ee4;
                      piVar22 = (int *)piVar20[1];
                      if (piVar22 == piVar26) goto LAB_0c8d4eba;
                    }
                    if ((piVar23 != piVar22) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                    goto LAB_0c8d4ee4;
                    piVar22 = (int *)piVar20[1];
                  } while (piVar26 != piVar22);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar20 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                piVar16 = (int *)unaff_r7[9];
                if (((int *)piVar20[3] == piVar16) &&
                   (iVar18 = FUN_0c130b48(piVar20[4],unaff_r7[5]), iVar18 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                piVar16 = (int *)unaff_r7[9];
                if (piVar16 == (int *)(uint)(bVar1 >> 1)) {
                  if (piVar16 == (int *)0x0) goto LAB_0c8d4f6c;
                  piVar16 = (int *)(unaff_r7[5] + -1);
                  piVar22 = piVar20 + 2;
                  while( true ) {
                    piVar22 = (int *)((int)piVar22 + 1);
                    piVar16 = (int *)((int)piVar16 + 1);
                    if (*(char *)piVar22 != *(char *)piVar16) break;
                    if ((char *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) ==
                        (char *)0x0) goto LAB_0c8d4f6c;
                  }
                }
              }
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
          }
        }
LAB_0c8d4ee4:
        piVar23 = (int *)FUN_0c689664(0x1c);
        if (piVar23 + 2 != (int *)0x0) {
          piVar20 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar20 + -1) << 0x1f) < 0) {
            piVar16 = *(int **)((int)piVar20 + 3);
            uVar7 = *(undefined4 *)((int)piVar20 + 7);
            if (piVar16 < (int *)0xb) {
              *(char *)(piVar23 + 2) = (char)((int)piVar16 << 1);
              pcVar30 = (char *)((int)piVar23 + 9);
            }
            else {
              cVar31 = (int)((int)piVar16 + 0x11) < 0;
              unaff_r7[5] = uVar7;
              if ((int *)0xffffffef < piVar16) {
LAB_0c8d8c1a:
                uVar36 = heapcheck();
                if (cVar31 == '\0') {
                  uVar36 = CONCAT44(uRam00000023,0x13);
                  piStack_c = piVar27;
                  piStack_10 = piVar23;
                  unaff_r7 = auStack_28;
                  piVar20 = (int *)0x0;
                  piVar16 = (int *)0x3f800000;
                  piVar27 = piRam00000013;
                }
                piVar22 = (int *)uVar36;
                unaff_r7[5] = (int)((ulonglong)uVar36 >> 0x20);
                iVar18 = piVar22[3];
                piVar22[4] = (int)piVar16;
                *piVar22 = (int)piVar20;
                uVar25 = piVar22[1];
                piVar16 = (int *)piVar22[2];
                piVar22[3] = (int)piVar20;
                unaff_r7[1] = piVar27;
                unaff_r7[2] = uVar25;
                piVar22[1] = (int)piVar20;
                unaff_r7[3] = piVar16;
                piVar22[2] = (int)piVar20;
                unaff_r7[4] = iVar18;
                if (iVar18 != 0) {
                  uVar21 = piVar16[1];
                  if ((uVar25 & uVar25 - 1) == 0) {
                    uVar21 = uVar21 & uVar25 - 1;
                  }
                  else if (uVar25 <= uVar21) {
                    uVar21 = uVar21 - uVar25 * (uVar21 / uVar25);
                  }
                  piVar27[uVar21] = (int)(unaff_r7 + 3);
                  if (piVar22[3] != 0) {
                    uVar25 = piVar22[1];
                    uVar21 = *(uint *)(piVar22[2] + 4);
                    if ((uVar25 & uVar25 - 1) == 0) {
                      uVar21 = uVar21 & uVar25 - 1;
                    }
                    else if (uVar25 <= uVar21) {
                      uVar21 = uVar21 - uVar25 * (uVar21 / uVar25);
                    }
                    *(int **)(*piVar22 + uVar21 * 4) = piVar22 + 2;
                  }
                  piVar16 = (int *)unaff_r7[3];
                }
                if (piVar16 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar16 + 5);
                  piVar22 = (int *)*piVar16;
                  while( true ) {
                    piVar23 = piVar22;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
                      FUN_0c688864(piVar16,0x24);
                    }
                    else {
                      FUN_0c688864(piVar16,0x24);
                    }
                    if (piVar23 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar23 + 5);
                    piVar22 = (int *)*piVar23;
                    piVar16 = piVar23;
                  }
                }
                iVar18 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar18 != 0) {
                  FUN_0c688864(iVar18,unaff_r7[2] << 2);
                }
                return;
              }
              unaff_r7[7] = piVar16;
              unaff_r7[9] = (uint)(piVar16 + 4) & 0xfffffff0;
              pcVar30 = (char *)FUN_0c689664((uint)(piVar16 + 4) & 0xfffffff0);
              uVar25 = unaff_r7[9];
              piVar16 = (int *)unaff_r7[7];
              piVar23[4] = (int)pcVar30;
              uVar7 = unaff_r7[5];
              piVar23[2] = uVar25 | 1;
              piVar23[3] = (int)piVar16;
            }
            piVar16 = (int *)((int)piVar16 + 1);
            func_0x0ca00680(pcVar30,uVar7);
          }
          else {
            iVar18 = *(int *)((int)piVar20 + 3);
            piVar16 = *(int **)((int)piVar20 + 7);
            piVar23[2] = *(int *)((int)piVar20 + -1);
            piVar23[3] = iVar18;
            piVar23[4] = (int)piVar16;
          }
          iVar18 = *(int *)(unaff_r7[0xb] + 0xf);
          piVar23[5] = *(int *)(unaff_r7[0xb] + 0xb);
          piVar23[6] = iVar18;
        }
        fVar34 = fRam2013d3c8;
        fVar35 = (float)(uRam2013d3c4 + 1);
        fVar33 = (float)piVar27 * fRam2013d3c8;
        piVar23[1] = (int)piVar26;
        *piVar23 = 0;
        if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
          if (piVar27 == (int *)0x0) {
            piVar22 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar18 = unaff_r7[8];
          piVar22 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar16 = *(int **)((int)piVar22 + iVar18);
          if (piVar16 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *piVar23 = *piVar16;
          *piVar16 = (int)piVar23;
        }
        else {
          piVar22 = (int *)((int)piVar27 * 2);
          if (piVar27 < (int *)0x3) {
            piVar22 = (int *)((int)piVar22 + 1);
          }
          else if (((uint)((int)piVar27 + -1) & (uint)piVar27) != 0) {
            piVar22 = (int *)((int)piVar22 + 1);
          }
LAB_0c8d5480:
          fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
          piVar29 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar29 < piVar22) {
            piVar29 = piVar22;
          }
          if (piVar29 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar20 = (int *)0x1;
              piVar29 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar16 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar29 = (int *)0x2;
              piVar22 = piRam2013d3b8;
              piRam2013d3b8 = piVar16;
              goto LAB_0c8d54ca;
            }
            piVar29 = (int *)0x2;
            piRam2013d3b8 = piVar16;
            *piVar16 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar18 = 4;
            do {
              pcVar30 = (char *)((int)piRam2013d3b8 + iVar18);
              pcVar30[0] = '\0';
              piVar16 = piRam2013d3c0;
              pcVar30[1] = '\0';
              pcVar30[2] = '\0';
              pcVar30[3] = '\0';
              iVar18 = iVar18 + 4;
            } while (iVar18 != (int)piVar29 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar30 = (char *)((int)piVar29 + -1);
              piVar22 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar30 & (uint)piVar29) != 0) {
                if (piVar29 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar29 * ((uint)piVar22 / (uint)piVar29));
                }
                piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
                piVar27 = (int *)*piVar16;
joined_r0x0c8d5524:
                if (piVar27 != (int *)0x0) {
                  do {
                    piVar20 = (int *)piVar27[1];
                    if (piVar29 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piVar29 * ((uint)piVar20 / (uint)piVar29));
                    }
                    if (piVar20 != piVar22) {
                      if (piRam2013d3b8[(int)piVar20] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar20] = (int)piVar16;
                    }
                    piVar19 = (int *)*piVar27;
                    piVar22 = piVar20;
                    piVar16 = piVar27;
                    piVar27 = piVar19;
                    if (piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar16 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar22 & (uint)pcVar30] = 0x2013d3c0;
              uVar25 = (uint)piVar22 & (uint)pcVar30;
              piVar22 = (int *)*piVar16;
              while (piVar27 = piVar22, piVar27 != (int *)0x0) {
                uVar21 = piVar27[1] & (uint)pcVar30;
                if (uVar21 != uVar25) {
                  if (piRam2013d3b8[uVar21] == 0) {
                    piRam2013d3b8[uVar21] = (int)piVar16;
                  }
                  else {
                    *piVar16 = *piVar27;
                    *piVar27 = *(int *)piRam2013d3b8[uVar21];
                    *(int **)piRam2013d3b8[uVar21] = piVar27;
                    piVar27 = piVar16;
                    uVar21 = uVar25;
                  }
                }
                uVar25 = uVar21;
                piVar16 = piVar27;
                piVar22 = (int *)*piVar27;
              }
            }
          }
          else {
            piVar20 = (int *)((int)piVar29 + -1);
            if (((uint)piVar20 & (uint)piVar29) != 0) {
              piVar29 = (int *)FUN_0c14b6ec(piVar29);
            }
            if (piRam2013d3bc < piVar29) {
              cVar31 = (int)(piVar29 + -0x10000000) < 0;
              piVar27 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar29) goto LAB_0c8d8c1a;
              piVar16 = (int *)FUN_0c689664((int)piVar29 << 2);
              bVar32 = piRam2013d3b8 != (int *)0x0;
              piVar22 = piRam2013d3b8;
              piRam2013d3b8 = piVar16;
              if (bVar32) {
LAB_0c8d54ca:
                FUN_0c688864(piVar22,(int)piRam2013d3bc << 2);
              }
              pcVar30 = (char *)0x0;
              piRam2013d3bc = piVar29;
              *piRam2013d3b8 = 0;
              if (piVar29 != (int *)0x1) goto LAB_0c8d54e6;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar22 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d631c;
              }
            }
            else {
LAB_0c8d5a5a:
              piVar16 = piVar29;
              piVar27 = piRam2013d3bc;
              if (piVar16 < piRam2013d3bc) {
                fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar22 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar20 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar20 & (uint)piRam2013d3bc) != 0)) {
                  piVar22 = (int *)FUN_0c14b6ec();
                  if (piVar16 < piVar22) {
LAB_0c8d5b88:
                    piVar16 = piVar22;
                    if (piVar27 <= piVar22) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar22 = piRam2013d3b8;
                    if (piVar16 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar22 = (int *)0x0;
                        piRam2013d3b8 = piVar16;
                      }
                      else {
                        piRam2013d3b8 = piVar16;
                        FUN_0c688864(piVar22,(int)piRam2013d3bc << 2);
                        piVar22 = piRam2013d3b8;
                      }
                      iVar18 = (int)piVar26 << 2;
                      piVar27 = (int *)0x0;
                      piRam2013d3bc = piVar16;
                      unaff_r7[8] = iVar18;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar31 = (int)(piVar16 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar16) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar22) {
                    piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
                    piVar22 = (int *)(1 << ((uint)piVar20 & 0xff));
                    if (piVar16 < piVar22) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar22 < piVar16 || (int)piVar22 - (int)piVar16 == 0) goto LAB_0c8d6670;
                  piVar16 = (int *)0x1;
                }
                unaff_r7[9] = piVar16;
                piVar20 = (int *)FUN_0c689664((int)piVar16 * 4);
                piVar27 = piRam2013d3bc;
                piVar22 = piRam2013d3b8;
                piVar29 = (int *)unaff_r7[9];
                bVar32 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar20;
                if (bVar32) {
                  unaff_r7[9] = piVar29;
                  FUN_0c688864(piVar22,(int)piVar27 << 2);
                  piVar29 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar29;
                *piRam2013d3b8 = 0;
                if (piVar29 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar30 = (char *)0x0;
                    piVar16 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar22 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar16 & (uint)pcVar30] = 0x2013d3c0;
                    uVar25 = (uint)piVar16 & (uint)pcVar30;
                    piVar16 = (int *)*piVar22;
                    while (piVar27 = piVar16, piVar27 != (int *)0x0) {
                      uVar21 = (uint)pcVar30 & piVar27[1];
                      if (uVar21 != uVar25) {
                        if (piRam2013d3b8[uVar21] == 0) {
                          piRam2013d3b8[uVar21] = (int)piVar22;
                        }
                        else {
                          *piVar22 = *piVar27;
                          *piVar27 = *(int *)piRam2013d3b8[uVar21];
                          *(int **)piRam2013d3b8[uVar21] = piVar27;
                          piVar27 = piVar22;
                          uVar21 = uVar25;
                        }
                      }
                      uVar25 = uVar21;
                      piVar22 = piVar27;
                      piVar16 = (int *)*piVar27;
                    }
                  }
                }
                else {
                  iVar18 = 4;
                  do {
                    pcVar30 = (char *)((int)piRam2013d3b8 + iVar18);
                    pcVar30[0] = '\0';
                    piVar22 = piRam2013d3c0;
                    pcVar30[1] = '\0';
                    pcVar30[2] = '\0';
                    pcVar30[3] = '\0';
                    iVar18 = iVar18 + 4;
                  } while ((int)piVar16 * 4 - iVar18 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar30 = (char *)((int)piVar29 + -1);
                    piVar16 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar30 & (uint)piVar29) == 0) goto LAB_0c8d8750;
                    if (piVar29 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar29 * ((uint)piVar16 / (uint)piVar29));
                    }
                    piRam2013d3b8[(int)piVar16] = 0x2013d3c0;
                    piVar27 = (int *)*piVar22;
                    while (piVar20 = piVar27, piVar20 != (int *)0x0) {
                      piVar19 = (int *)piVar20[1];
                      if (piVar29 <= piVar19) {
                        piVar19 = (int *)((int)piVar19 -
                                         (int)piVar29 * ((uint)piVar19 / (uint)piVar29));
                      }
                      if (piVar19 != piVar16) {
                        if (piRam2013d3b8[(int)piVar19] == 0) {
                          piRam2013d3b8[(int)piVar19] = (int)piVar22;
                        }
                        else {
                          *piVar22 = *piVar20;
                          *piVar20 = *(int *)piRam2013d3b8[(int)piVar19];
                          *(int **)piRam2013d3b8[(int)piVar19] = piVar20;
                          piVar20 = piVar22;
                          piVar19 = piVar16;
                        }
                      }
                      piVar16 = piVar19;
                      piVar22 = piVar20;
                      piVar27 = (int *)*piVar20;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          piVar27 = piRam2013d3bc;
          piVar22 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar26 = (int *)((uint)piVar26 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar18 = (int)piVar26 << 2;
            unaff_r7[8] = iVar18;
            goto LAB_0c8d4f54;
          }
          if (piVar26 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar18 = (int)piVar26 - (int)piRam2013d3bc * ((uint)piVar26 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar18 * 4;
          piVar16 = (int *)piVar22[iVar18];
          if (piVar16 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *piVar23 = (int)piRam2013d3c0;
          pcVar30 = (char *)((int)piVar22 + unaff_r7[8]);
          piRam2013d3c0 = piVar23;
          pcVar30[0] = -0x40;
          pcVar30[1] = -0x2d;
          pcVar30[2] = '\x13';
          pcVar30[3] = ' ';
          if (*piVar23 != 0) {
            piVar16 = *(int **)(*piVar23 + 4);
            if (((uint)piVar27 & (uint)((int)piVar27 + -1)) == 0) {
              piVar16 = (int *)((uint)piVar16 & (uint)((int)piVar27 + -1));
            }
            else if (piVar27 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar27 * ((uint)piVar16 / (uint)piVar27));
            }
            piRam2013d3b8[(int)piVar16] = (int)piVar23;
          }
        }
        uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
        iVar18 = unaff_r7[10];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
        unaff_r7[10] = (undefined4 *)(iVar18 + 0x14);
      } while ((undefined4 *)(iVar18 + 0x14) != unaff_r7 + 0x2a8);
      puVar24 = (undefined4 *)unaff_r7[1];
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
      FUN_0c688864(puVar24,0x20);
      if (piRam2013d410 != (int *)0x0) {
        piVar22 = (int *)0x2013d3b0;
        piVar16 = piRam2013d410;
        do {
          piVar27 = piVar22;
          piVar23 = piVar22;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar18 = piRam2013d3b0[4];
            piVar27 = piRam2013d3b0;
            do {
              if (piVar16[2] < iVar18) {
                piVar20 = (int *)*piVar27;
                piVar23 = piVar27;
              }
              else {
                if (piVar16[2] <= iVar18) {
                  if (*piVar23 != 0) {
                    piVar16 = (int *)*piVar16;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar20 = (int *)piVar27[1];
                piVar23 = piVar27 + 1;
              }
              if (piVar20 == (int *)0x0) break;
              iVar18 = piVar20[4];
              piVar27 = piVar20;
            } while( true );
          }
          piVar20 = (int *)FUN_0c689664(0x14);
          iVar18 = piVar16[2];
          *piVar20 = 0;
          piVar20[1] = 0;
          piVar20[4] = iVar18;
          piVar20[2] = (int)piVar27;
          *piVar23 = (int)piVar20;
          piVar27 = piRam2013d3b0;
          piVar26 = (int *)*piRam2013d3ac;
          if (piVar26 != (int *)0x0) {
            piVar20 = (int *)*piVar23;
            piRam2013d3ac = piVar26;
          }
          bVar32 = piVar20 == piRam2013d3b0;
          if (bVar32) {
            piVar26 = (int *)0x1;
          }
          uVar17 = SUB41(piVar26,0);
          if (!bVar32) {
            uVar17 = 0;
          }
          *(undefined1 *)(piVar20 + 3) = uVar17;
          if (!bVar32) {
            do {
              piVar23 = (int *)piVar20[2];
              if ((char)piVar23[3] != '\0') break;
              piVar29 = (int *)piVar23[2];
              piVar26 = (int *)*piVar29;
              if (piVar23 == piVar26) {
                piVar26 = (int *)piVar29[1];
                if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                  if ((int *)*piVar23 != piVar20) {
                    piVar27 = (int *)piVar23[1];
                    iVar18 = *piVar27;
                    piVar23[1] = iVar18;
                    if (iVar18 != 0) {
                      *(int **)(iVar18 + 8) = piVar23;
                      piVar29 = (int *)piVar23[2];
                    }
                    piVar27[2] = (int)piVar29;
                    piVar20 = (int *)*piVar29;
                    if (piVar23 == piVar20) {
                      *piVar29 = (int)piVar27;
                    }
                    if (piVar23 != piVar20) {
                      piVar29[1] = (int)piVar27;
                    }
                    *piVar27 = (int)piVar23;
                    piVar23[2] = (int)piVar27;
                    piVar29 = (int *)piVar27[2];
                    piVar23 = piVar27;
                  }
                  *(undefined1 *)(piVar23 + 3) = 1;
                  iVar6 = *piVar29;
                  *(undefined1 *)(piVar29 + 3) = 0;
                  iVar18 = *(int *)(iVar6 + 4);
                  *piVar29 = iVar18;
                  if (iVar18 != 0) {
                    *(int **)(iVar18 + 8) = piVar29;
                  }
                  piVar27 = (int *)piVar29[2];
                  *(int **)(iVar6 + 8) = piVar27;
                  piVar23 = (int *)*piVar27;
                  if (piVar29 == piVar23) {
                    *piVar27 = iVar6;
                  }
                  if (piVar29 != piVar23) {
                    piVar27[1] = iVar6;
                  }
                  *(int **)(iVar6 + 4) = piVar29;
                  piVar29[2] = iVar6;
                  break;
                }
              }
              else if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                if ((int *)*piVar23 == piVar20) {
                  iVar18 = piVar20[1];
                  *piVar23 = iVar18;
                  if (iVar18 != 0) {
                    *(int **)(iVar18 + 8) = piVar23;
                    piVar29 = (int *)piVar23[2];
                  }
                  piVar20[2] = (int)piVar29;
                  piVar27 = (int *)*piVar29;
                  if (piVar23 == piVar27) {
                    *piVar29 = (int)piVar20;
                  }
                  if (piVar23 != piVar27) {
                    piVar29[1] = (int)piVar20;
                  }
                  piVar20[1] = (int)piVar23;
                  piVar23[2] = (int)piVar20;
                  piVar29 = (int *)piVar20[2];
                  piVar23 = piVar20;
                }
                *(undefined1 *)(piVar23 + 3) = 1;
                piVar23 = (int *)piVar29[1];
                *(undefined1 *)(piVar29 + 3) = 0;
                iVar18 = *piVar23;
                piVar29[1] = iVar18;
                if (iVar18 != 0) {
                  *(int **)(iVar18 + 8) = piVar29;
                }
                puVar24 = (undefined4 *)piVar29[2];
                piVar23[2] = (int)puVar24;
                piVar27 = (int *)*puVar24;
                if (piVar29 == piVar27) {
                  *puVar24 = piVar23;
                }
                if (piVar29 != piVar27) {
                  puVar24[1] = piVar23;
                }
                *piVar23 = (int)piVar29;
                piVar29[2] = (int)piVar23;
                break;
              }
              *(undefined1 *)(piVar23 + 3) = 1;
              *(bool *)(piVar29 + 3) = piVar27 == piVar29;
              *(undefined1 *)(piVar26 + 3) = 1;
              piVar20 = piVar29;
            } while (piVar27 != piVar29);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar16 = (int *)*piVar16;
joined_r0x0c8d6144:
        } while (piVar16 != (int *)0x0);
      }
      piVar16 = (int *)unaff_r11[2];
      if (piVar16 != (int *)0x0) {
        piVar22 = (int *)0x2013d3b0;
        do {
          piVar27 = piVar22;
          piVar23 = piVar22;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar18 = piRam2013d3b0[4];
            piVar27 = piRam2013d3b0;
            do {
              if (piVar16[2] < iVar18) {
                piVar20 = (int *)*piVar27;
                piVar23 = piVar27;
              }
              else {
                if (piVar16[2] <= iVar18) {
                  if (*piVar23 != 0) {
                    piVar16 = (int *)*piVar16;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar20 = (int *)piVar27[1];
                piVar23 = piVar27 + 1;
              }
              if (piVar20 == (int *)0x0) break;
              iVar18 = piVar20[4];
              piVar27 = piVar20;
            } while( true );
          }
          piVar20 = (int *)FUN_0c689664(0x14);
          iVar18 = piVar16[2];
          *piVar20 = 0;
          piVar20[1] = 0;
          piVar20[4] = iVar18;
          piVar20[2] = (int)piVar27;
          *piVar23 = (int)piVar20;
          piVar27 = piRam2013d3b0;
          piVar26 = (int *)*piRam2013d3ac;
          if (piVar26 != (int *)0x0) {
            piVar20 = (int *)*piVar23;
            piRam2013d3ac = piVar26;
          }
          bVar32 = piVar20 == piRam2013d3b0;
          if (bVar32) {
            piVar26 = (int *)0x1;
          }
          uVar17 = SUB41(piVar26,0);
          if (!bVar32) {
            uVar17 = 0;
          }
          *(undefined1 *)(piVar20 + 3) = uVar17;
          if (!bVar32) {
            do {
              piVar23 = (int *)piVar20[2];
              if ((char)piVar23[3] != '\0') break;
              piVar29 = (int *)piVar23[2];
              piVar26 = (int *)*piVar29;
              if (piVar23 == piVar26) {
                piVar26 = (int *)piVar29[1];
                if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                  if (piVar20 != (int *)*piVar23) {
                    piVar27 = (int *)piVar23[1];
                    iVar18 = *piVar27;
                    piVar23[1] = iVar18;
                    if (iVar18 != 0) {
                      *(int **)(iVar18 + 8) = piVar23;
                      piVar29 = (int *)piVar23[2];
                    }
                    piVar27[2] = (int)piVar29;
                    piVar20 = (int *)*piVar29;
                    if (piVar23 == piVar20) {
                      *piVar29 = (int)piVar27;
                    }
                    if (piVar23 != piVar20) {
                      piVar29[1] = (int)piVar27;
                    }
                    *piVar27 = (int)piVar23;
                    piVar23[2] = (int)piVar27;
                    piVar29 = (int *)piVar27[2];
                    piVar23 = piVar27;
                  }
                  *(undefined1 *)(piVar23 + 3) = 1;
                  iVar6 = *piVar29;
                  *(undefined1 *)(piVar29 + 3) = 0;
                  iVar18 = *(int *)(iVar6 + 4);
                  *piVar29 = iVar18;
                  if (iVar18 != 0) {
                    *(int **)(iVar18 + 8) = piVar29;
                  }
                  piVar27 = (int *)piVar29[2];
                  *(int **)(iVar6 + 8) = piVar27;
                  piVar23 = (int *)*piVar27;
                  if (piVar29 == piVar23) {
                    *piVar27 = iVar6;
                  }
                  if (piVar29 != piVar23) {
                    piVar27[1] = iVar6;
                  }
                  *(int **)(iVar6 + 4) = piVar29;
                  piVar29[2] = iVar6;
                  break;
                }
              }
              else if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                piVar27 = (int *)*piVar23;
                if (piVar20 == piVar27) {
                  iVar18 = piVar27[1];
                  *piVar23 = iVar18;
                  if (iVar18 != 0) {
                    *(int **)(iVar18 + 8) = piVar23;
                    piVar29 = (int *)piVar23[2];
                  }
                  piVar27[2] = (int)piVar29;
                  piVar20 = (int *)*piVar29;
                  if (piVar23 == piVar20) {
                    *piVar29 = (int)piVar27;
                  }
                  if (piVar23 != piVar20) {
                    piVar29[1] = (int)piVar27;
                  }
                  piVar27[1] = (int)piVar23;
                  piVar23[2] = (int)piVar27;
                  piVar29 = (int *)piVar27[2];
                  piVar23 = piVar27;
                }
                *(undefined1 *)(piVar23 + 3) = 1;
                piVar23 = (int *)piVar29[1];
                *(undefined1 *)(piVar29 + 3) = 0;
                iVar18 = *piVar23;
                piVar29[1] = iVar18;
                if (iVar18 != 0) {
                  *(int **)(iVar18 + 8) = piVar29;
                }
                puVar24 = (undefined4 *)piVar29[2];
                piVar23[2] = (int)puVar24;
                piVar27 = (int *)*puVar24;
                if (piVar29 == piVar27) {
                  *puVar24 = piVar23;
                }
                if (piVar29 != piVar27) {
                  puVar24[1] = piVar23;
                }
                *piVar23 = (int)piVar29;
                piVar29[2] = (int)piVar23;
                break;
              }
              *(undefined1 *)(piVar23 + 3) = 1;
              *(bool *)(piVar29 + 3) = piVar27 == piVar29;
              *(undefined1 *)(piVar26 + 3) = 1;
              piVar20 = piVar29;
            } while (piVar27 != piVar29);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar16 = (int *)*piVar16;
joined_r0x0c8d6160:
        } while (piVar16 != (int *)0x0);
      }
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar14 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar14[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar22 = *(int **)(pbVar14 + 3);
  pbVar14 = *(byte **)(pbVar14 + 7);
  piVar16 = piVar22;
  if (piVar22 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar8 = pbVar14 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
  pbVar15 = pbVar14;
  piVar23 = piVar22;
  do {
    pbVar9 = pbVar15 + 4;
    piVar23 = (int *)((int)piVar23 * 0x5bd1e995 ^
                     (*(int *)pbVar15 * 0x5bd1e995 ^ (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar15 = pbVar9;
  } while (pbVar9 != pbVar8);
  piVar16 = (int *)((uint)piVar22 & 3);
  if (piVar16 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (piVar16 == (int *)0x3) {
    piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
  }
  else if (piVar16 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    piVar16 = (int *)(uint)*pbVar8;
    piVar23 = (int *)(((uint)piVar23 ^ (uint)piVar16) * 0x5bd1e995);
LAB_0c8d4c8c:
    piVar27 = piRam2013d3d0;
    uVar25 = ((uint)piVar23 ^ (uint)piVar23 >> 0xd) * 0x5bd1e995;
    piVar26 = (int *)(uVar25 ^ uVar25 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar30 = (char *)((int)piRam2013d3d0 + -1);
      uVar25 = (uint)piRam2013d3d0 & (uint)pcVar30;
      unaff_r7[4] = pcVar30;
      unaff_r7[7] = uVar25;
      if (uVar25 == 0) {
        piVar23 = (int *)((uint)piVar26 & (uint)pcVar30);
      }
      else {
        piVar23 = piVar26;
        if (piVar27 <= piVar26) {
          piVar23 = (int *)((int)piVar26 - (int)piVar27 * ((uint)piVar26 / (uint)piVar27));
        }
      }
      piVar16 = (int *)((int)piVar23 << 2);
      piVar20 = (int *)piRam2013d3cc[(int)piVar23];
      unaff_r7[8] = piVar16;
      if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
        unaff_r7[9] = piVar22;
        unaff_r7[5] = pbVar14;
        do {
          piVar22 = (int *)piVar20[1];
          if (piVar26 != piVar22) {
            piVar16 = (int *)unaff_r7[7];
            if (piVar16 == (int *)0x0) {
              piVar16 = (int *)unaff_r7[4];
              do {
                if ((piVar23 != (int *)((uint)piVar22 & (uint)piVar16)) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar22 = (int *)piVar20[1];
              } while (piVar26 != piVar22);
            }
            else {
              do {
                if (piVar27 <= piVar22) {
                  piVar16 = (int *)((uint)piVar22 / (uint)piVar27);
                  piVar22 = (int *)((int)piVar22 - (int)piVar27 * (int)piVar16);
                }
                if ((piVar23 != piVar22) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar22 = (int *)piVar20[1];
              } while (piVar26 != piVar22);
            }
          }
          bVar1 = *(byte *)(piVar20 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar16 = (int *)unaff_r7[9];
            if (((int *)piVar20[3] == piVar16) &&
               (iVar18 = FUN_0c130b48(piVar20[4],unaff_r7[5]), iVar18 == 0)) goto LAB_0c8d4da2;
          }
          else {
            piVar16 = (int *)unaff_r7[9];
            if (piVar16 == (int *)(uint)(bVar1 >> 1)) {
              if (piVar16 == (int *)0x0) goto LAB_0c8d4da2;
              piVar16 = (int *)(unaff_r7[5] + -1);
              piVar22 = piVar20 + 2;
              while( true ) {
                piVar22 = (int *)((int)piVar22 + 1);
                piVar16 = (int *)((int)piVar16 + 1);
                if (*(char *)piVar22 != *(char *)piVar16) break;
                if ((char *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    piVar23 = (int *)FUN_0c689664(0x1c);
    if (piVar23 + 2 != (int *)0x0) {
      piVar20 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar20 + -1) << 0x1f) < 0) {
        piVar16 = *(int **)((int)piVar20 + 3);
        uVar7 = *(undefined4 *)((int)piVar20 + 7);
        if (piVar16 < (int *)0xb) {
          *(char *)(piVar23 + 2) = (char)((int)piVar16 << 1);
          pcVar30 = (char *)((int)piVar23 + 9);
        }
        else {
          cVar31 = (int)((int)piVar16 + 0x11) < 0;
          unaff_r7[5] = uVar7;
          if ((int *)0xffffffef < piVar16) goto LAB_0c8d8c1a;
          unaff_r7[7] = piVar16;
          unaff_r7[9] = (uint)(piVar16 + 4) & 0xfffffff0;
          pcVar30 = (char *)FUN_0c689664((uint)(piVar16 + 4) & 0xfffffff0);
          uVar25 = unaff_r7[9];
          piVar16 = (int *)unaff_r7[7];
          piVar23[4] = (int)pcVar30;
          uVar7 = unaff_r7[5];
          piVar23[2] = uVar25 | 1;
          piVar23[3] = (int)piVar16;
        }
        piVar16 = (int *)((int)piVar16 + 1);
        func_0x0ca00680(pcVar30,uVar7);
      }
      else {
        iVar18 = *(int *)((int)piVar20 + 3);
        piVar16 = *(int **)((int)piVar20 + 7);
        piVar23[2] = *(int *)((int)piVar20 + -1);
        piVar23[3] = iVar18;
        piVar23[4] = (int)piVar16;
      }
      iVar18 = *(int *)(unaff_r7[0xb] + 0xf);
      piVar23[5] = *(int *)(unaff_r7[0xb] + 0xb);
      piVar23[6] = iVar18;
    }
    fVar34 = fRam2013d3dc;
    fVar35 = (float)(uRam2013d3d8 + 1);
    fVar33 = (float)piVar27 * fRam2013d3dc;
    piVar23[1] = (int)piVar26;
    *piVar23 = 0;
    if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
      piVar22 = piRam2013d3cc;
      if (piVar27 == (int *)0x0) {
        piVar22 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar16 = *(int **)((int)piVar22 + unaff_r7[8]);
      if (piVar16 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *piVar23 = *piVar16;
      *piVar16 = (int)piVar23;
    }
    else {
      piVar22 = (int *)((int)piVar27 * 2);
      if (piVar27 < (int *)0x3) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
      else if (((uint)((int)piVar27 + -1) & (uint)piVar27) != 0) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
LAB_0c8d5328:
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar29 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar29 < piVar22) {
        piVar29 = piVar22;
      }
      if (piVar29 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar20 = (int *)0x1;
          piVar29 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar16 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar29 = (int *)0x2;
          piVar22 = piRam2013d3cc;
          piRam2013d3cc = piVar16;
          goto LAB_0c8d5372;
        }
        piVar29 = (int *)0x2;
        piRam2013d3cc = piVar16;
        *piVar16 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar18 = 4;
        do {
          pcVar30 = (char *)((int)piRam2013d3cc + iVar18);
          pcVar30[0] = '\0';
          piVar16 = piRam2013d3d4;
          pcVar30[1] = '\0';
          pcVar30[2] = '\0';
          pcVar30[3] = '\0';
          iVar18 = iVar18 + 4;
        } while ((int)piVar29 * 4 - iVar18 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar30 = (char *)((int)piVar29 + -1);
          piVar22 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar30 & (uint)piVar29) != 0) {
            if (piVar29 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar29 * ((uint)piVar22 / (uint)piVar29));
            }
            piRam2013d3cc[(int)piVar22] = 0x2013d3d4;
            piVar27 = (int *)*piVar16;
joined_r0x0c8d53cc:
            if (piVar27 != (int *)0x0) {
              do {
                piVar20 = (int *)piVar27[1];
                if (piVar29 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar29 * ((uint)piVar20 / (uint)piVar29));
                }
                if (piVar20 != piVar22) {
                  if (piRam2013d3cc[(int)piVar20] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar20] = (int)piVar16;
                }
                piVar19 = (int *)*piVar27;
                piVar22 = piVar20;
                piVar16 = piVar27;
                piVar27 = piVar19;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar16 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar22 & (uint)pcVar30] = 0x2013d3d4;
          uVar25 = (uint)piVar22 & (uint)pcVar30;
          piVar22 = (int *)*piVar16;
          while (piVar27 = piVar22, piVar27 != (int *)0x0) {
            uVar21 = piVar27[1] & (uint)pcVar30;
            if (uVar21 != uVar25) {
              if (piRam2013d3cc[uVar21] == 0) {
                piRam2013d3cc[uVar21] = (int)piVar16;
              }
              else {
                *piVar16 = *piVar27;
                *piVar27 = *(int *)piRam2013d3cc[uVar21];
                *(int **)piRam2013d3cc[uVar21] = piVar27;
                piVar27 = piVar16;
                uVar21 = uVar25;
              }
            }
            uVar25 = uVar21;
            piVar16 = piVar27;
            piVar22 = (int *)*piVar27;
          }
        }
      }
      else {
        piVar20 = (int *)((int)piVar29 + -1);
        if (((uint)piVar20 & (uint)piVar29) != 0) {
          piVar29 = (int *)FUN_0c14b6ec(piVar29);
        }
        if (piRam2013d3d0 < piVar29) {
          cVar31 = (int)(piVar29 + -0x10000000) < 0;
          piVar27 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar29) goto LAB_0c8d8c1a;
          piVar16 = (int *)FUN_0c689664((int)piVar29 << 2);
          bVar32 = piRam2013d3cc != (int *)0x0;
          piVar22 = piRam2013d3cc;
          piRam2013d3cc = piVar16;
          if (bVar32) {
LAB_0c8d5372:
            FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
          }
          pcVar30 = (char *)0x0;
          piRam2013d3d0 = piVar29;
          *piRam2013d3cc = 0;
          if (piVar29 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar22 = (int *)piRam2013d3d4[1];
            goto LAB_0c8d62b4;
          }
        }
        else {
LAB_0c8d5b9a:
          piVar16 = piVar29;
          piVar27 = piRam2013d3d0;
          if (piVar16 < piRam2013d3d0) {
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar20 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar20 & (uint)piRam2013d3d0) != 0)) {
              piVar22 = (int *)FUN_0c14b6ec();
              if (piVar16 < piVar22) {
LAB_0c8d5cbe:
                piVar16 = piVar22;
                if (piVar27 <= piVar22) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar22 = piRam2013d3cc;
                if (piVar16 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar22 = (int *)0x0;
                    piRam2013d3cc = piVar16;
                  }
                  else {
                    piRam2013d3cc = piVar16;
                    FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
                    piVar22 = piRam2013d3cc;
                  }
                  piVar27 = (int *)0x0;
                  piRam2013d3d0 = piVar16;
                  unaff_r7[8] = (int)piVar26 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar31 = (int)(piVar16 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar16) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar22) {
                piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar22 + -1)));
                piVar22 = (int *)(1 << ((uint)piVar20 & 0xff));
                if (piVar16 < piVar22) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar22 < piVar16 || (int)piVar22 - (int)piVar16 == 0) goto LAB_0c8d66a2;
              piVar16 = (int *)0x1;
            }
            unaff_r7[9] = piVar16;
            piVar20 = (int *)FUN_0c689664((int)piVar16 * 4);
            piVar27 = piRam2013d3d0;
            piVar22 = piRam2013d3cc;
            piVar29 = (int *)unaff_r7[9];
            bVar32 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar20;
            if (bVar32) {
              unaff_r7[9] = piVar29;
              FUN_0c688864(piVar22,(int)piVar27 << 2);
              piVar29 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar29;
            *piRam2013d3cc = 0;
            if (piVar29 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar30 = (char *)0x0;
                piVar16 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar22 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar30 & (uint)piVar16] = 0x2013d3d4;
                uVar25 = (uint)pcVar30 & (uint)piVar16;
                piVar16 = (int *)*piVar22;
                while (piVar27 = piVar16, piVar27 != (int *)0x0) {
                  uVar21 = (uint)pcVar30 & piVar27[1];
                  if (uVar25 != uVar21) {
                    if (piRam2013d3cc[uVar21] == 0) {
                      piRam2013d3cc[uVar21] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar27;
                      *piVar27 = *(int *)piRam2013d3cc[uVar21];
                      *(int **)piRam2013d3cc[uVar21] = piVar27;
                      piVar27 = piVar22;
                      uVar21 = uVar25;
                    }
                  }
                  uVar25 = uVar21;
                  piVar22 = piVar27;
                  piVar16 = (int *)*piVar27;
                }
              }
            }
            else {
              iVar18 = 4;
              do {
                pcVar30 = (char *)((int)piRam2013d3cc + iVar18);
                pcVar30[0] = '\0';
                piVar22 = piRam2013d3d4;
                pcVar30[1] = '\0';
                pcVar30[2] = '\0';
                pcVar30[3] = '\0';
                iVar18 = iVar18 + 4;
              } while ((int)piVar16 * 4 - iVar18 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar30 = (char *)((int)piVar29 + -1);
                piVar16 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar30 & (uint)piVar29) == 0) goto FUN_0c8d882c;
                if (piVar29 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar29 * ((uint)piVar16 / (uint)piVar29));
                }
                piRam2013d3cc[(int)piVar16] = 0x2013d3d4;
                piVar27 = (int *)*piVar22;
                while (piVar20 = piVar27, piVar20 != (int *)0x0) {
                  piVar19 = (int *)piVar20[1];
                  if (piVar29 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 - (int)piVar29 * ((uint)piVar19 / (uint)piVar29))
                    ;
                  }
                  if (piVar19 != piVar16) {
                    if (piRam2013d3cc[(int)piVar19] == 0) {
                      piRam2013d3cc[(int)piVar19] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3cc[(int)piVar19];
                      *(int **)piRam2013d3cc[(int)piVar19] = piVar20;
                      piVar20 = piVar22;
                      piVar19 = piVar16;
                    }
                  }
                  piVar16 = piVar19;
                  piVar22 = piVar20;
                  piVar27 = (int *)*piVar20;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      piVar27 = piRam2013d3d0;
      piVar22 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar26 = (int *)((uint)piVar26 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar26 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar26 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar26 - (int)piRam2013d3d0 * ((uint)piVar26 / (uint)piRam2013d3d0)) * 4;
      piVar16 = *(int **)((int)piVar22 + unaff_r7[8]);
      if (piVar16 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *piVar23 = (int)piRam2013d3d4;
      pcVar30 = (char *)((int)piVar22 + unaff_r7[8]);
      piRam2013d3d4 = piVar23;
      pcVar30[0] = -0x2c;
      pcVar30[1] = -0x2d;
      pcVar30[2] = '\x13';
      pcVar30[3] = ' ';
      if (*piVar23 != 0) {
        piVar16 = *(int **)(*piVar23 + 4);
        if (((uint)piVar27 & (uint)((int)piVar27 + -1)) == 0) {
          piVar16 = (int *)((uint)piVar16 & (uint)((int)piVar27 + -1));
        }
        else if (piVar27 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar27 * ((uint)piVar16 / (uint)piVar27));
        }
        piRam2013d3cc[(int)piVar16] = (int)piVar23;
      }
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar18 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar18 + 0x14);
    if ((undefined4 *)(iVar18 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar14 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar14[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar22 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    piVar16 = piVar22;
    if ((int *)0x3 < piVar22) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar8 = pbVar14;
    piVar23 = piVar16;
    piVar22 = piVar16;
    if (piVar16 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[1] << 8);
  } while( true );
code_r0x0c8d53de:
  *piVar16 = *piVar27;
  *piVar27 = *(int *)piRam2013d3cc[(int)piVar20];
  *(int **)piRam2013d3cc[(int)piVar20] = piVar27;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar27 = *piVar26;
  *piVar26 = *(int *)piRam2013d3b8[(int)piVar22];
  *(int **)piRam2013d3b8[(int)piVar22] = piVar26;
  piVar26 = (int *)*piVar27;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar23 + 2);
  puVar24 = (undefined4 *)*unaff_r7;
  piVar16 = (int *)*piVar23;
  while( true ) {
    piVar22 = piVar16;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
      FUN_0c688864(piVar23,0x1c);
    }
    else {
      FUN_0c688864(piVar23,0x1c);
    }
    if (piVar22 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar22 + 2);
    piVar16 = (int *)*piVar22;
    piVar23 = piVar22;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar16 = *piVar27;
  *piVar27 = *(int *)piRam2013d3b8[(int)piVar20];
  *(int **)piRam2013d3b8[(int)piVar20] = piVar27;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c8d5524;
}


