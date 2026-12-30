// FUN_0c8d73e8 @ 0xc8d73e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d73e8(undefined4 param_1,char *param_2,int *param_3,int param_4)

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
  int *piVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 uVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  undefined4 *puVar24;
  uint uVar25;
  int *piVar26;
  int *unaff_r4;
  uint uVar27;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar28;
  int unaff_r10;
  int *unaff_r11;
  char *pcVar29;
  char cVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d73e8:
  *(undefined4 *)(param_4 + (int)param_3 * 4) = param_1;
  if (*unaff_r8 != 0) {
    piVar23 = *(int **)(*unaff_r8 + 4);
    if (unaff_r7[0xb] == 0) {
      piVar23 = (int *)((uint)piVar23 & (uint)param_2);
    }
    else if (unaff_r4 <= piVar23) {
      piVar23 = (int *)((int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
    }
    param_3 = (int *)*unaff_r11;
    param_3[(int)piVar23] = (int)unaff_r8;
  }
LAB_0c8d6b20:
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar23 = unaff_r6;
LAB_0c8d3f12:
  unaff_r8 = unaff_r9;
  if (unaff_r8 != (int *)0x0) {
    unaff_r6 = piVar23 + 7;
    if (unaff_r7 + 0x30e == unaff_r6) {
      piVar23 = (int *)*unaff_r8;
      param_3 = (int *)(uint)*(byte *)(unaff_r8 + 5);
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8d3f48;
      goto LAB_0c8d3f30;
    }
    piVar18 = unaff_r8 + 2;
    unaff_r8[2] = *piVar23;
    unaff_r8[3] = piVar23[1];
    unaff_r8[4] = piVar23[2];
    unaff_r7[10] = unaff_r6;
    FUN_0c15daf8(unaff_r8 + 5,piVar23 + 3);
    param_3 = (int *)*piVar18;
    *(char *)(unaff_r8 + 8) = (char)piVar23[6];
    unaff_r9 = (int *)*unaff_r8;
    unaff_r8[1] = (int)param_3;
    unaff_r4 = (int *)unaff_r11[1];
    if (unaff_r4 != (int *)0x0) {
      param_2 = (char *)((int)unaff_r4 + -1);
      unaff_r7[0xb] = (uint)unaff_r4 & (uint)param_2;
      if (((uint)unaff_r4 & (uint)param_2) == 0) {
        iVar19 = *unaff_r11;
        piVar13 = (int *)((uint)param_3 & (uint)param_2);
        puVar24 = *(undefined4 **)(iVar19 + (int)piVar13 * 4);
      }
      else {
        piVar13 = param_3;
        if (unaff_r4 <= param_3) {
          piVar13 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
        }
        iVar19 = *unaff_r11;
        puVar24 = *(undefined4 **)(iVar19 + (int)piVar13 * 4);
      }
      if ((puVar24 != (undefined4 *)0x0) && (piVar26 = (int *)*puVar24, piVar26 != (int *)0x0)) {
        piVar23 = unaff_r6;
        if (unaff_r7[0xb] != 0) {
          do {
            piVar28 = (int *)piVar26[1];
            if (param_3 == piVar28) {
              if (*piVar18 == piVar26[2]) goto LAB_0c8d3f12;
            }
            else {
              if (unaff_r4 <= piVar28) {
                piVar28 = (int *)((int)piVar28 - (int)unaff_r4 * ((uint)piVar28 / (uint)unaff_r4));
              }
              if (piVar13 != piVar28) goto LAB_0c8d6972;
            }
            piVar26 = (int *)*piVar26;
            if (piVar26 == (int *)0x0) goto LAB_0c8d6972;
          } while( true );
        }
        do {
          if (param_3 == (int *)piVar26[1]) {
            if (piVar26[2] == *piVar18) goto LAB_0c8d3f12;
            piVar26 = (int *)*piVar26;
          }
          else {
            if (piVar13 != (int *)((uint)param_2 & (uint)piVar26[1])) goto LAB_0c8d6972;
            piVar26 = (int *)*piVar26;
          }
          if (piVar26 == (int *)0x0) goto LAB_0c8d6972;
        } while( true );
      }
      fVar33 = (float)unaff_r11[4];
      fVar34 = (float)(unaff_r11[3] + 1);
      fVar32 = (float)unaff_r4 * fVar33;
      if (fVar34 != fVar32 && fVar34 < fVar32 == (NAN(fVar34) || NAN(fVar32))) goto LAB_0c8d699c;
      uVar25 = unaff_r7[0xb];
      goto LAB_0c8d6afa;
    }
    fVar33 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    piVar18 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (piVar18 < (int *)0x2) {
      puVar24 = (undefined4 *)FUN_0c689664(8);
      iVar19 = *unaff_r11;
      *unaff_r11 = (int)puVar24;
      if (iVar19 == 0) {
        piVar18 = (int *)0x2;
        *puVar24 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8d6ec2;
      }
      piVar18 = (int *)0x2;
      goto LAB_0c8d6ea6;
    }
    if (piVar18 == (int *)0x0) {
      piVar18 = (int *)0x1;
    }
    piVar13 = (int *)((int)piVar18 + -1);
    uVar25 = (uint)piVar13 & (uint)piVar18;
    goto joined_r0x0c8d77ca;
  }
  goto LAB_0c8d3f60;
LAB_0c8d3f30:
  FUN_0c688864(unaff_r8,0x24);
  unaff_r8 = piVar23;
  while( true ) {
    if (unaff_r8 == (int *)0x0) goto LAB_0c8d3f60;
    piVar23 = (int *)*unaff_r8;
    param_3 = (int *)(uint)*(byte *)(unaff_r8 + 5);
    if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8d3f48:
    FUN_0c688864(unaff_r8[7],unaff_r8[5] & 0xfffffffe);
    FUN_0c688864(unaff_r8,0x24);
    unaff_r8 = piVar23;
  }
  goto LAB_0c8d3f30;
LAB_0c8d6972:
  fVar33 = (float)unaff_r11[4];
  fVar34 = (float)(unaff_r11[3] + 1);
  fVar32 = (float)unaff_r4 * fVar33;
  if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
    uVar25 = (uint)unaff_r4 & (uint)param_2;
    iVar19 = *unaff_r11;
    unaff_r7[0xb] = uVar25;
LAB_0c8d6afa:
    if (uVar25 != 0) {
      if (unaff_r4 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
      }
      puVar24 = *(undefined4 **)(iVar19 + (int)param_3 * 4);
      goto joined_r0x0c8d6b12;
    }
  }
  else {
LAB_0c8d699c:
    piVar23 = (int *)((int)unaff_r4 * 2);
    if (unaff_r4 < (int *)0x3) {
      fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (piVar18 < (int *)((int)piVar23 + 1)) {
        piVar18 = (int *)((int)piVar23 + 1);
      }
      piVar13 = (int *)((int)piVar18 + -1);
      uVar25 = (uint)piVar13 & (uint)piVar18;
joined_r0x0c8d77ca:
      if (uVar25 != 0) {
LAB_0c8d77ce:
        piVar18 = (int *)FUN_0c14b6ec(piVar18);
        unaff_r4 = (int *)unaff_r11[1];
        goto LAB_0c8d69d2;
      }
LAB_0c8d6e8c:
      cVar30 = (int)(piVar18 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
      puVar24 = (undefined4 *)FUN_0c689664((int)piVar18 << 2);
      iVar19 = *unaff_r11;
      *unaff_r11 = (int)puVar24;
      if (iVar19 != 0) {
LAB_0c8d6ea6:
        FUN_0c688864(iVar19,unaff_r11[1] << 2);
        puVar24 = (undefined4 *)*unaff_r11;
      }
      unaff_r11[1] = (int)piVar18;
      *puVar24 = 0;
      if (piVar18 == (int *)0x1) {
        piVar23 = (int *)unaff_r11[2];
        if (piVar23 != (int *)0x0) {
          pcVar29 = (char *)0x0;
          piVar13 = (int *)piVar23[1];
          goto LAB_0c8d7b0c;
        }
      }
      else {
LAB_0c8d6ec2:
        iVar19 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar19) = 0;
          iVar19 = iVar19 + 4;
        } while (iVar19 != (int)piVar18 * 4);
        piVar23 = (int *)unaff_r11[2];
        if (piVar23 != (int *)0x0) {
          pcVar29 = (char *)((int)piVar18 + -1);
          piVar13 = (int *)piVar23[1];
          if (((uint)pcVar29 & (uint)piVar18) != 0) {
            if (piVar18 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)piVar18 * ((uint)piVar13 / (uint)piVar18));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013d3fc;
            piVar26 = (int *)*piVar23;
joined_r0x0c8d6f02:
            if (piVar26 != (int *)0x0) {
              do {
                piVar28 = piVar26;
                piVar20 = (int *)piVar28[1];
                if (piVar18 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar18 * ((uint)piVar20 / (uint)piVar18));
                }
                if (piVar20 != piVar13) {
                  if (*(int *)(*unaff_r11 + (int)piVar20 * 4) != 0) goto code_r0x0c8d6f14;
                  *(int **)(*unaff_r11 + (int)piVar20 * 4) = piVar23;
                }
                piVar26 = (int *)*piVar28;
                piVar23 = piVar28;
                piVar13 = piVar20;
                if ((int *)*piVar28 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d6ae6;
          }
LAB_0c8d7b0c:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar13 & (uint)pcVar29) * 4) = 0x2013d3fc;
          uVar25 = (uint)piVar13 & (uint)pcVar29;
          piVar18 = (int *)*piVar23;
          while (piVar13 = piVar18, piVar13 != (int *)0x0) {
            uVar22 = piVar13[1] & (uint)pcVar29;
            if (uVar22 != uVar25) {
              if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar22 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar13;
                *piVar13 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar13;
                piVar13 = piVar23;
                uVar22 = uVar25;
              }
            }
            uVar25 = uVar22;
            piVar23 = piVar13;
            piVar18 = (int *)*piVar13;
          }
        }
      }
      goto LAB_0c8d6ae6;
    }
    fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
    piVar13 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (unaff_r7[0xb] != 0) {
      piVar23 = (int *)((int)piVar23 + 1);
    }
    piVar18 = piVar23;
    if (piVar23 < piVar13) {
      piVar18 = piVar13;
    }
    if (piVar18 != (int *)0x1) {
      piVar13 = (int *)((int)piVar18 + -1);
      if (((uint)piVar13 & (uint)piVar18) != 0) goto LAB_0c8d77ce;
LAB_0c8d69d2:
      if (unaff_r4 < piVar18) goto LAB_0c8d6e8c;
      if (piVar18 < unaff_r4) goto LAB_0c8d69dc;
LAB_0c8d6aea:
      param_2 = (char *)((int)unaff_r4 + -1);
      uVar25 = (uint)param_2 & (uint)unaff_r4;
      param_3 = (int *)unaff_r8[1];
      iVar19 = *unaff_r11;
      unaff_r7[0xb] = uVar25;
      goto LAB_0c8d6afa;
    }
    piVar18 = (int *)0x2;
LAB_0c8d69dc:
    fVar33 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
    param_3 = piVar18;
    if (((int *)0x2 < unaff_r4) &&
       (piVar13 = (int *)((int)unaff_r4 + -1), ((uint)piVar13 & (uint)unaff_r4) == 0)) {
      if ((int *)0x1 < piVar23) {
        piVar13 = (int *)(0x20 - LZCOUNT((char *)((int)piVar23 + -1)));
        piVar23 = (int *)(1 << ((uint)piVar13 & 0xff));
        if (piVar18 < piVar23) goto LAB_0c8d7a2a;
        goto LAB_0c8d6a22;
      }
      if (piVar23 <= piVar18) goto LAB_0c8d7396;
      param_3 = (int *)0x1;
LAB_0c8d6a2a:
      unaff_r7[0xb] = param_3;
      puVar24 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
      iVar19 = *unaff_r11;
      uVar25 = unaff_r7[0xb];
      *unaff_r11 = (int)puVar24;
      if (iVar19 == 0) {
        unaff_r11[1] = uVar25;
      }
      else {
        iVar6 = unaff_r11[1];
        unaff_r7[0xb] = uVar25;
        FUN_0c688864(iVar19,iVar6 << 2);
        uVar25 = unaff_r7[0xb];
        puVar24 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = uVar25;
      }
      uVar22 = 0;
      *puVar24 = 0;
      if (uVar25 == 1) {
        piVar23 = (int *)unaff_r11[2];
        if (piVar23 != (int *)0x0) {
          uVar27 = piVar23[1];
LAB_0c8d89aa:
          *(undefined4 *)(*unaff_r11 + (uVar27 & uVar22) * 4) = 0x2013d3fc;
          uVar25 = uVar27 & uVar22;
          piVar18 = (int *)*piVar23;
          while (piVar13 = piVar18, piVar13 != (int *)0x0) {
            uVar27 = piVar13[1] & uVar22;
            if (uVar25 != uVar27) {
              if (*(int *)(*unaff_r11 + uVar27 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar27 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar13;
                *piVar13 = **(undefined4 **)(*unaff_r11 + uVar27 * 4);
                **(int **)(*unaff_r11 + uVar27 * 4) = (int)piVar13;
                uVar27 = uVar25;
                piVar13 = piVar23;
              }
            }
            uVar25 = uVar27;
            piVar23 = piVar13;
            piVar18 = (int *)*piVar13;
          }
        }
      }
      else {
        iVar19 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar19) = 0;
          iVar19 = iVar19 + 4;
        } while ((int)param_3 * 4 - iVar19 != 0);
        piVar23 = (int *)unaff_r11[2];
        if (piVar23 != (int *)0x0) {
          uVar22 = uVar25 - 1;
          uVar27 = piVar23[1];
          if ((uVar22 & uVar25) == 0) goto LAB_0c8d89aa;
          if (uVar25 <= uVar27) {
            uVar27 = uVar27 - uVar25 * (uVar27 / uVar25);
          }
          *(undefined4 *)(*unaff_r11 + uVar27 * 4) = 0x2013d3fc;
LAB_0c8d6a9a:
          piVar18 = piVar23;
          uVar22 = uVar27;
          piVar23 = (int *)*piVar18;
          if (piVar23 != (int *)0x0) {
            while( true ) {
              uVar27 = piVar23[1];
              if (uVar25 <= uVar27) {
                uVar27 = uVar27 - uVar25 * (uVar27 / uVar25);
              }
              if (uVar27 == uVar22) goto LAB_0c8d6a9a;
              if (*(int *)(*unaff_r11 + uVar27 * 4) == 0) break;
              *piVar18 = *piVar23;
              *piVar23 = **(int **)(*unaff_r11 + uVar27 * 4);
              **(undefined4 **)(*unaff_r11 + uVar27 * 4) = piVar23;
              piVar23 = (int *)*piVar18;
              if (piVar23 == (int *)0x0) goto LAB_0c8d6ae6;
            }
            *(int **)(*unaff_r11 + uVar27 * 4) = piVar18;
            goto LAB_0c8d6a9a;
          }
        }
      }
LAB_0c8d6ae6:
      unaff_r4 = (int *)unaff_r11[1];
      goto LAB_0c8d6aea;
    }
    piVar23 = (int *)FUN_0c14b6ec();
    if (piVar18 < piVar23) {
LAB_0c8d7a2a:
      param_3 = piVar23;
      if (piVar23 < unaff_r4) goto LAB_0c8d6a22;
      goto LAB_0c8d6ae6;
    }
LAB_0c8d7396:
    if (piVar18 != (int *)0x0) {
LAB_0c8d6a22:
      cVar30 = (int)(param_3 + -0x10000000) < 0;
      if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
      goto LAB_0c8d6a2a;
    }
    iVar19 = *unaff_r11;
    *unaff_r11 = 0;
    if (iVar19 == 0) {
      unaff_r11[1] = 0;
      iVar19 = 0;
    }
    else {
      FUN_0c688864(iVar19,unaff_r11[1] << 2);
      iVar19 = *unaff_r11;
      unaff_r11[1] = 0;
    }
    unaff_r4 = (int *)0x0;
    param_2 = (char *)0xffffffff;
    param_3 = (int *)unaff_r8[1];
  }
  param_3 = (int *)((uint)param_3 & (uint)param_2);
  unaff_r7[0xb] = 0;
  puVar24 = *(undefined4 **)(iVar19 + (int)param_3 * 4);
joined_r0x0c8d6b12:
  if (puVar24 == (undefined4 *)0x0) goto LAB_0c8d73d6;
  param_3 = (int *)*puVar24;
  *unaff_r8 = (int)param_3;
  *puVar24 = unaff_r8;
  goto LAB_0c8d6b20;
code_r0x0c8d6f14:
  *piVar23 = *piVar28;
  *piVar28 = **(int **)(*unaff_r11 + (int)piVar20 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar20 * 4) = piVar28;
  piVar26 = (int *)*piVar23;
  goto joined_r0x0c8d6f02;
LAB_0c8d73d6:
  param_1 = 0x2013d3fc;
  *unaff_r8 = unaff_r11[2];
  param_4 = *unaff_r11;
  unaff_r11[2] = (int)unaff_r8;
  goto code_r0x0c8d73e8;
LAB_0c8d3f60:
  if (unaff_r7[10] != unaff_r10) {
    unaff_r4 = (int *)unaff_r11[1];
    puVar24 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar24;
    piVar18 = *(int **)unaff_r7[10];
    do {
      piVar23 = unaff_r4;
      if (unaff_r4 != (int *)0x0) {
        pcVar29 = (char *)((int)unaff_r4 + -1);
        param_3 = (int *)((uint)unaff_r4 & (uint)pcVar29);
        if (param_3 == (int *)0x0) {
          piVar13 = (int *)((uint)piVar18 & (uint)pcVar29);
        }
        else {
          piVar13 = piVar18;
          if (unaff_r4 <= piVar18) {
            piVar13 = (int *)((int)piVar18 - (int)unaff_r4 * ((uint)piVar18 / (uint)unaff_r4));
          }
        }
        piVar23 = (int *)((int)piVar13 << 2);
        piVar26 = *(int **)(*unaff_r11 + (int)piVar13 * 4);
        if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
          if (param_3 != (int *)0x0) {
LAB_0c8d41ca:
            param_3 = (int *)piVar26[1];
            if (piVar18 == param_3) {
              param_3 = (int *)piVar26[2];
              if (piVar18 != param_3) goto LAB_0c8d41c6;
              iVar19 = unaff_r7[0xb];
joined_r0x0c8d42c0:
              if (iVar19 != unaff_r10) goto LAB_0c8d41e2;
              break;
            }
            if (unaff_r4 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
            }
            if (piVar13 == param_3) goto LAB_0c8d41c6;
            goto LAB_0c8d41f4;
          }
          do {
            if (piVar18 == (int *)piVar26[1]) {
              param_3 = (int *)piVar26[2];
              if (piVar18 == param_3) {
                iVar19 = unaff_r7[0xb];
                goto joined_r0x0c8d42c0;
              }
            }
            else {
              param_3 = (int *)((uint)piVar26[1] & (uint)pcVar29);
              if (piVar13 != param_3) break;
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
      }
LAB_0c8d41f4:
      piVar26 = (int *)FUN_0c689664(0x24);
      piVar13 = piVar26 + 2;
      if (piVar13 != (int *)0x0) {
        piVar26[2] = puVar24[-7];
        piVar26[4] = puVar24[-5];
        piVar26[3] = puVar24[-6];
        if ((int)((uint)*(byte *)(puVar24 + -4) << 0x1f) < 0) {
          param_3 = (int *)puVar24[-3];
          unaff_r7[10] = puVar24[-2];
          if (param_3 < (int *)0xb) {
            *(char *)(piVar26 + 5) = (char)((int)param_3 << 1);
            iVar19 = (int)piVar26 + 0x15;
          }
          else {
            cVar30 = (int)((int)param_3 + 0x11) < 0;
            unaff_r7[7] = piVar13;
            if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
            unaff_r7[8] = param_3;
            unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
            iVar19 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar25 = unaff_r7[9];
            piVar13 = (int *)unaff_r7[7];
            param_3 = (int *)unaff_r7[8];
            piVar13[4] = (int)param_3;
            piVar13[5] = iVar19;
            piVar13[3] = uVar25 | 1;
          }
          unaff_r7[9] = piVar13;
          func_0x0ca00680(iVar19,unaff_r7[10],(char *)((int)param_3 + 1));
          piVar13 = (int *)unaff_r7[9];
        }
        else {
          iVar19 = puVar24[-3];
          iVar6 = puVar24[-2];
          piVar26[5] = puVar24[-4];
          piVar26[6] = iVar19;
          piVar26[7] = iVar6;
        }
        param_3 = (int *)(uint)*(byte *)(puVar24 + -1);
        *(byte *)(piVar13 + 6) = *(byte *)(puVar24 + -1);
      }
      *piVar26 = 0;
      fVar33 = (float)unaff_r11[4];
      fVar34 = (float)(unaff_r11[3] + 1);
      fVar32 = (float)unaff_r4 * fVar33;
      piVar26[1] = (int)piVar18;
      if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
        if (unaff_r4 == (int *)0x0) {
          piVar23 = (int *)0x1;
          goto LAB_0c8d55d8;
        }
        iVar19 = *unaff_r11;
LAB_0c8d426c:
        puVar10 = *(undefined4 **)(iVar19 + (int)piVar23);
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
        param_3 = (int *)*puVar10;
        *piVar26 = (int)param_3;
        *puVar10 = piVar26;
      }
      else {
        piVar23 = (int *)((int)unaff_r4 * 2);
        if (unaff_r4 < (int *)0x3) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
LAB_0c8d55d8:
        fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
        piVar28 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (piVar28 < piVar23) {
          piVar28 = piVar23;
        }
        if (piVar28 == (int *)0x1) {
          unaff_r4 = (int *)unaff_r11[1];
          if ((int *)0x1 < unaff_r4) {
            piVar28 = (int *)0x2;
            goto LAB_0c8d5f4c;
          }
          puVar10 = (undefined4 *)FUN_0c689664(8);
          iVar19 = *unaff_r11;
          *unaff_r11 = (int)puVar10;
          if (iVar19 != 0) {
            piVar28 = (int *)0x2;
            goto LAB_0c8d5626;
          }
          *puVar10 = 0;
          piVar28 = (int *)0x2;
          unaff_r11[1] = 2;
LAB_0c8d5644:
          iVar19 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar19) = 0;
            iVar19 = iVar19 + 4;
          } while ((int)piVar28 * 4 != iVar19);
          param_3 = (int *)unaff_r11[2];
          if (param_3 != (int *)0x0) {
            pcVar29 = (char *)((int)piVar28 + -1);
            piVar23 = (int *)param_3[1];
            if (((uint)pcVar29 & (uint)piVar28) != 0) {
              if (piVar28 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar28 * ((uint)piVar23 / (uint)piVar28));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d3fc;
              piVar13 = (int *)*param_3;
joined_r0x0c8d5682:
              piVar20 = param_3;
              if (piVar13 != (int *)0x0) {
                do {
                  param_3 = piVar13;
                  piVar5 = (int *)param_3[1];
                  if (piVar28 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar28 * ((uint)piVar5 / (uint)piVar28));
                  }
                  if (piVar5 != piVar23) {
                    if (*(int *)(*unaff_r11 + (int)piVar5 * 4) != 0) goto code_r0x0c8d56a2;
                    *(int **)(*unaff_r11 + (int)piVar5 * 4) = piVar20;
                  }
                  piVar13 = (int *)*param_3;
                  piVar20 = param_3;
                  piVar23 = piVar5;
                  if ((int *)*param_3 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d56de;
            }
LAB_0c8d6420:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & (uint)pcVar29) * 4) = 0x2013d3fc;
            uVar25 = (uint)piVar23 & (uint)pcVar29;
            piVar23 = (int *)*param_3;
            while (piVar13 = piVar23, piVar13 != (int *)0x0) {
              while (uVar22 = piVar13[1] & (uint)pcVar29, uVar22 != uVar25) {
                if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar22 * 4) = param_3;
                  break;
                }
                *param_3 = *piVar13;
                *piVar13 = **(int **)(*unaff_r11 + uVar22 * 4);
                **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar13;
                piVar13 = (int *)*param_3;
                if (piVar13 == (int *)0x0) goto LAB_0c8d56de;
              }
              uVar25 = uVar22;
              param_3 = piVar13;
              piVar23 = (int *)*piVar13;
            }
          }
LAB_0c8d56de:
          unaff_r4 = (int *)unaff_r11[1];
        }
        else {
          piVar13 = (int *)((int)piVar28 + -1);
          if (((uint)piVar13 & (uint)piVar28) != 0) {
            piVar28 = (int *)FUN_0c14b6ec(piVar28);
          }
          unaff_r4 = (int *)unaff_r11[1];
          if (unaff_r4 < piVar28) {
            cVar30 = (int)(piVar28 + -0x10000000) < 0;
            if (piVar28 < (int *)0x40000000) {
              puVar10 = (undefined4 *)FUN_0c689664((int)piVar28 << 2);
              iVar19 = *unaff_r11;
              *unaff_r11 = (int)puVar10;
              if (iVar19 != 0) {
LAB_0c8d5626:
                FUN_0c688864(iVar19,unaff_r11[1] << 2);
                puVar10 = (undefined4 *)*unaff_r11;
              }
              unaff_r11[1] = (int)piVar28;
              *puVar10 = 0;
              if (piVar28 != (int *)0x1) goto LAB_0c8d5644;
              param_3 = (int *)unaff_r11[2];
              if (param_3 != (int *)0x0) {
                pcVar29 = (char *)0x0;
                piVar23 = (int *)param_3[1];
                goto LAB_0c8d6420;
              }
              goto LAB_0c8d56de;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5f4c:
          piVar13 = piVar28;
          if (piVar13 < unaff_r4) {
            fVar33 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((unaff_r4 < (int *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
              piVar23 = (int *)FUN_0c14b6ec();
              if (piVar13 < piVar23) {
LAB_0c8d6072:
                piVar13 = piVar23;
                if (unaff_r4 <= piVar23) goto LAB_0c8d56de;
              }
              else {
LAB_0c8d6728:
                if (piVar13 == (int *)0x0) {
                  iVar19 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar19 == 0) {
                    unaff_r11[1] = 0;
                    iVar19 = 0;
                  }
                  else {
                    FUN_0c688864(iVar19,unaff_r11[1] << 2);
                    iVar19 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  unaff_r4 = (int *)0x0;
                  piVar23 = (int *)((int)piVar18 << 2);
                  goto LAB_0c8d426c;
                }
              }
LAB_0c8d5f92:
              cVar30 = (int)(piVar13 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar13) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar23) {
                param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar23 + -1)));
                piVar23 = (int *)(1 << ((uint)param_3 & 0xff));
                if (piVar13 < piVar23) goto LAB_0c8d6072;
                goto LAB_0c8d5f92;
              }
              if (piVar23 < piVar13 || (int)piVar23 - (int)piVar13 == 0) goto LAB_0c8d6728;
              piVar13 = (int *)0x1;
            }
            unaff_r7[10] = piVar13;
            param_3 = (int *)FUN_0c689664((int)piVar13 * 4);
            iVar19 = *unaff_r11;
            piVar23 = (int *)unaff_r7[10];
            *unaff_r11 = (int)param_3;
            if (iVar19 == 0) {
              unaff_r11[1] = (int)piVar23;
            }
            else {
              iVar6 = unaff_r11[1];
              unaff_r7[10] = piVar23;
              FUN_0c688864(iVar19,iVar6 << 2);
              piVar23 = (int *)unaff_r7[10];
              param_3 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar23;
            }
            pcVar29 = (char *)0x0;
            *param_3 = 0;
            if (piVar23 == (int *)0x1) {
              piVar13 = (int *)unaff_r11[2];
              if (piVar13 != (int *)0x0) {
                piVar28 = (int *)piVar13[1];
LAB_0c8d88aa:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar28 & (uint)pcVar29) * 4) = 0x2013d3fc;
                param_3 = (int *)*piVar13;
                uVar25 = (uint)piVar28 & (uint)pcVar29;
                if (param_3 == (int *)0x0) {
                  param_3 = (int *)0x0;
                }
                else {
                  do {
                    uVar22 = param_3[1] & (uint)pcVar29;
                    piVar23 = param_3;
                    if (uVar22 != uVar25) {
                      if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar22 * 4) = piVar13;
                      }
                      else {
                        *piVar13 = *param_3;
                        *param_3 = **(int **)(*unaff_r11 + uVar22 * 4);
                        **(undefined4 **)(*unaff_r11 + uVar22 * 4) = param_3;
                        uVar22 = uVar25;
                        piVar23 = piVar13;
                      }
                    }
                    param_3 = (int *)*piVar23;
                    uVar25 = uVar22;
                    piVar13 = piVar23;
                  } while (param_3 != (int *)0x0);
                }
              }
            }
            else {
              param_3 = (int *)0x4;
              do {
                pcVar29 = (char *)(*unaff_r11 + (int)param_3);
                pcVar29[0] = '\0';
                pcVar29[1] = '\0';
                pcVar29[2] = '\0';
                pcVar29[3] = '\0';
                param_3 = param_3 + 1;
              } while ((int)piVar13 * 4 - (int)param_3 != 0);
              piVar13 = (int *)unaff_r11[2];
              if (piVar13 != (int *)0x0) {
                pcVar29 = (char *)((int)piVar23 + -1);
                piVar28 = (int *)piVar13[1];
                if (((uint)pcVar29 & (uint)piVar23) == 0) goto LAB_0c8d88aa;
                if (piVar23 <= piVar28) {
                  piVar28 = (int *)((int)piVar28 - (int)piVar23 * ((uint)piVar28 / (uint)piVar23));
                }
                param_3 = (int *)*unaff_r11;
                param_3[(int)piVar28] = 0x2013d3fc;
LAB_0c8d6012:
                piVar5 = piVar13;
                piVar20 = piVar28;
                piVar13 = (int *)*piVar5;
                if (piVar13 != (int *)0x0) {
                  while( true ) {
                    param_3 = (int *)piVar13[1];
                    if (piVar23 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar23 * ((uint)param_3 / (uint)piVar23));
                    }
                    piVar28 = param_3;
                    if (param_3 == piVar20) goto LAB_0c8d6012;
                    if (*(int *)(*unaff_r11 + (int)param_3 * 4) == 0) break;
                    *piVar5 = *piVar13;
                    *piVar13 = **(int **)(*unaff_r11 + (int)param_3 * 4);
                    param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                    *param_3 = (int)piVar13;
                    piVar13 = (int *)*piVar5;
                    if (piVar13 == (int *)0x0) goto LAB_0c8d56de;
                  }
                  *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar5;
                  goto LAB_0c8d6012;
                }
              }
            }
            goto LAB_0c8d56de;
          }
        }
        iVar19 = *unaff_r11;
        if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) == 0) {
          piVar18 = (int *)((uint)piVar18 & (uint)((int)unaff_r4 + -1));
LAB_0c8d5a3e:
          piVar23 = (int *)((int)piVar18 << 2);
          goto LAB_0c8d426c;
        }
        if (piVar18 < unaff_r4) goto LAB_0c8d5a3e;
        piVar23 = (int *)(((int)piVar18 - (int)unaff_r4 * ((uint)piVar18 / (uint)unaff_r4)) * 4);
        puVar10 = *(undefined4 **)(iVar19 + (int)piVar23);
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
        iVar6 = unaff_r11[2];
        unaff_r11[2] = (int)piVar26;
        *piVar26 = iVar6;
        pcVar29 = (char *)(iVar19 + (int)piVar23);
        pcVar29[0] = -4;
        pcVar29[1] = -0x2d;
        pcVar29[2] = '\x13';
        pcVar29[3] = ' ';
        if (*piVar26 != 0) {
          piVar23 = *(int **)(*piVar26 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            piVar23 = (int *)((uint)piVar23 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
          }
          param_3 = (int *)*unaff_r11;
          param_3[(int)piVar23] = (int)piVar26;
        }
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      if (unaff_r7[0xb] == unaff_r10) break;
LAB_0c8d41e2:
      puVar24 = puVar24 + 7;
      unaff_r4 = (int *)unaff_r11[1];
      piVar18 = (int *)puVar24[-7];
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
  unaff_r4 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar7;
  piVar23 = piRam2013d3e4;
  if (piRam2013d3e4 != (int *)0x0) {
    piVar18 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar18] = 0;
      piVar26 = piRam2013d3e8;
      piVar18 = (int *)((int)piVar18 + 1);
    } while (piVar23 != piVar18);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar26 != (int *)0x0) {
      puVar24 = unaff_r7 + 0x288;
      do {
        uVar2 = *(ushort *)(puVar24 + -2);
        iVar19 = puVar24[-1];
        *(ushort *)(piVar26 + 2) = uVar2;
        piVar26[3] = iVar19;
        param_3 = (int *)(uint)uVar2;
        piVar23 = (int *)*piVar26;
        piVar26[1] = (int)param_3;
        piVar18 = piRam2013d3e4;
        unaff_r7[10] = puVar24;
        if (piVar18 == (int *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
          piVar28 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (piVar28 < (int *)0x2) {
            piVar18 = (int *)FUN_0c689664(8);
            if (piRam2013d3e0 != (int *)0x0) {
              piVar28 = (int *)0x2;
              piVar13 = piRam2013d3e0;
              piRam2013d3e0 = piVar18;
              goto LAB_0c8d6db2;
            }
            piRam2013d3e0 = piVar18;
            *piVar18 = 0;
            piVar28 = (int *)0x2;
            piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
            iVar19 = 4;
            do {
              pcVar29 = (char *)((int)piRam2013d3e0 + iVar19);
              pcVar29[0] = '\0';
              piVar18 = piRam2013d3e8;
              pcVar29[1] = '\0';
              pcVar29[2] = '\0';
              pcVar29[3] = '\0';
              iVar19 = iVar19 + 4;
            } while (iVar19 != (int)piVar28 * 4);
            piVar20 = piRam2013d3e4;
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar29 = (char *)((int)piVar28 + -1);
              piVar13 = (int *)piRam2013d3e8[1];
              if (((uint)pcVar29 & (uint)piVar28) != 0) {
                if (piVar28 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar28 * ((uint)piVar13 / (uint)piVar28));
                }
                piRam2013d3e0[(int)piVar13] = 0x2013d3e8;
                piVar5 = (int *)*piVar18;
joined_r0x0c8d6e0c:
                piVar20 = piRam2013d3e4;
                if (piVar5 != (int *)0x0) {
                  do {
                    piVar21 = piVar5;
                    piVar20 = (int *)piVar21[1];
                    if (piVar28 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piVar28 * ((uint)piVar20 / (uint)piVar28));
                    }
                    if (piVar20 != piVar13) {
                      if (piRam2013d3e0[(int)piVar20] != 0) goto code_r0x0c8d6e1c;
                      piRam2013d3e0[(int)piVar20] = (int)piVar18;
                    }
                    piVar5 = (int *)*piVar21;
                    piVar18 = piVar21;
                    piVar13 = piVar20;
                    piVar20 = piRam2013d3e4;
                    if ((int *)*piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d6908;
              }
              goto LAB_0c8d7b74;
            }
          }
          else {
            if (piVar28 == (int *)0x0) {
              piVar28 = (int *)0x1;
            }
            piVar13 = (int *)((int)piVar28 + -1);
            if (((uint)piVar13 & (uint)piVar28) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
            cVar30 = (int)(piVar28 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
            piVar18 = (int *)FUN_0c689664((int)piVar28 << 2);
            bVar31 = piRam2013d3e0 != (int *)0x0;
            piVar13 = piRam2013d3e0;
            piRam2013d3e0 = piVar18;
            if (bVar31) {
LAB_0c8d6db2:
              FUN_0c688864(piVar13,(int)piRam2013d3e4 << 2);
            }
            piRam2013d3e4 = piVar28;
            *piRam2013d3e0 = 0;
            if (piVar28 != (int *)0x1) goto LAB_0c8d6dcc;
            piVar20 = piRam2013d3e4;
            if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
            pcVar29 = (char *)0x0;
            piVar13 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
            piVar18 = piRam2013d3e8;
            piRam2013d3e0[(uint)piVar13 & (uint)pcVar29] = _FUN_0c8d7ba4;
            uVar25 = (uint)piVar13 & (uint)pcVar29;
            piVar13 = (int *)*piVar18;
            while (piVar28 = piVar13, piVar20 = piRam2013d3e4, piVar28 != (int *)0x0) {
              while (uVar22 = piVar28[1] & (uint)pcVar29, uVar25 != uVar22) {
                if (piRam2013d3e0[uVar22] == 0) {
                  piRam2013d3e0[uVar22] = (int)piVar18;
                  break;
                }
                *piVar18 = *piVar28;
                *piVar28 = *(int *)piRam2013d3e0[uVar22];
                *(int **)piRam2013d3e0[uVar22] = piVar28;
                piVar28 = (int *)*piVar18;
                piVar20 = piRam2013d3e4;
                if (piVar28 == (int *)0x0) goto LAB_0c8d6908;
              }
              uVar25 = uVar22;
              piVar18 = piVar28;
              piVar13 = (int *)*piVar28;
            }
          }
LAB_0c8d6908:
          piVar13 = piRam2013d3e0;
          pcVar29 = (char *)((int)piVar20 + -1);
          uVar25 = (uint)pcVar29 & (uint)piVar20;
          param_3 = (int *)piVar26[1];
          unaff_r7[0xb] = uVar25;
          piVar18 = piVar20;
LAB_0c8d6918:
          if (uVar25 == 0) goto LAB_0c8d722c;
          if (piVar18 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar18 * ((uint)param_3 / (uint)piVar18));
          }
          piVar13 = (int *)piVar13[(int)param_3];
          if (piVar13 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
          *piVar26 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar26;
          piRam2013d3e0[(int)param_3] = 0x2013d3e8;
          if (*piVar26 != 0) {
            piVar13 = *(int **)(*piVar26 + 4);
            if (unaff_r7[0xb] == 0) {
              piVar13 = (int *)((uint)piVar13 & (uint)pcVar29);
            }
            else if (piVar18 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)piVar18 * ((uint)piVar13 / (uint)piVar18));
            }
            piRam2013d3e0[(int)piVar13] = (int)piVar26;
          }
        }
        else {
          pcVar29 = (char *)((int)piVar18 + -1);
          unaff_r7[0xb] = (uint)piVar18 & (uint)pcVar29;
          piVar13 = piRam2013d3e0;
          if (((uint)piVar18 & (uint)pcVar29) != 0) {
            piVar28 = param_3;
            if (piVar18 <= param_3) {
              piVar28 = (int *)((int)param_3 - (int)piVar18 * ((uint)param_3 / (uint)piVar18));
            }
            piVar20 = (int *)piRam2013d3e0[(int)piVar28];
            if (piVar20 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
            piVar20 = (int *)*piVar20;
            if (piVar20 == (int *)0x0) goto LAB_0c8d76b2;
            if (unaff_r7[0xb] == 0) {
              do {
                while (param_3 != (int *)piVar20[1]) {
                  if ((piVar28 != (int *)((uint)pcVar29 & (uint)piVar20[1])) ||
                     (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d67a2;
                }
                if ((short)piVar20[2] == (short)piVar26[2]) goto LAB_0c8d4098;
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
            else {
              do {
                piVar5 = (int *)piVar20[1];
                if (param_3 == piVar5) {
                  if ((short)piVar26[2] == (short)piVar20[2]) goto LAB_0c8d4098;
                }
                else {
                  if (piVar18 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar18 * ((uint)piVar5 / (uint)piVar18));
                  }
                  if (piVar28 != piVar5) break;
                }
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
LAB_0c8d67a2:
            fVar32 = (float)(uRam2013d3ec + 1);
            fVar33 = (float)piVar18 * fRam2013d3f0;
            if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33)))
            goto LAB_0c8d67ca;
            uVar25 = (uint)piVar18 & (uint)pcVar29;
            unaff_r7[0xb] = uVar25;
            goto LAB_0c8d6918;
          }
          piVar28 = (int *)((uint)param_3 & (uint)pcVar29);
          piVar20 = (int *)piRam2013d3e0[(int)piVar28];
          if (piVar20 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar32 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)piVar18 * fRam2013d3f0 < fVar32) << 0x1f)) {
            uVar25 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar20 = (int *)((int)piVar18 * 2);
          if (piVar18 < (int *)0x3) {
            fVar33 = (float)FPRoundInt(fVar32 / fRam2013d3f0,0x20,1,0);
            piVar28 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (piVar28 < (int *)((int)piVar20 + 1)) {
              piVar28 = (int *)((int)piVar20 + 1);
            }
            piVar13 = (int *)((int)piVar28 + -1);
            if (((uint)piVar13 & (uint)piVar28) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar28 = (int *)FUN_0c14b6ec(piVar28);
            piVar18 = piRam2013d3e4;
LAB_0c8d6808:
            if (piVar18 < piVar28) goto LAB_0c8d6d9a;
            piVar20 = piVar18;
            param_3 = piVar28;
            if (piVar28 < piVar18) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar33 = (float)FPRoundInt(fVar32 / fRam2013d3f0,0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r7[0xb] != 0) {
            piVar20 = (int *)((int)piVar20 + 1);
          }
          piVar28 = piVar20;
          if (piVar20 < piVar13) {
            piVar28 = piVar13;
          }
          if (piVar28 != (int *)0x1) {
            piVar13 = (int *)((int)piVar28 + -1);
            if (((uint)piVar13 & (uint)piVar28) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          param_3 = (int *)0x2;
LAB_0c8d6810:
          fVar33 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar28 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (((int *)0x2 < piVar18) &&
             (piVar13 = (int *)((int)piVar18 + -1), ((uint)piVar13 & (uint)piVar18) == 0)) {
            if ((int *)0x1 < piVar28) {
              piVar13 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
              piVar28 = (int *)(1 << ((uint)piVar13 & 0xff));
              if (param_3 < piVar28) goto LAB_0c8d7a14;
              goto LAB_0c8d6856;
            }
            if (piVar28 <= param_3) goto LAB_0c8d7200;
            param_3 = (int *)0x1;
LAB_0c8d685e:
            unaff_r7[0xb] = param_3;
            piVar28 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar13 = piRam2013d3e4;
            piVar18 = piRam2013d3e0;
            piVar5 = (int *)unaff_r7[0xb];
            bVar31 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar28;
            if (bVar31) {
              unaff_r7[0xb] = piVar5;
              FUN_0c688864(piVar18,(int)piVar13 << 2);
              piVar5 = (int *)unaff_r7[0xb];
            }
            pcVar29 = (char *)0x0;
            piRam2013d3e4 = piVar5;
            *piRam2013d3e0 = 0;
            if (piVar5 == (int *)0x1) {
              piVar20 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                piVar18 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
                piVar13 = piRam2013d3e8;
                piRam2013d3e0[(uint)piVar18 & (uint)pcVar29] = 0x2013d3e8;
                uVar25 = (uint)piVar18 & (uint)pcVar29;
                piVar18 = (int *)*piVar13;
                while (piVar28 = piVar18, piVar20 = piRam2013d3e4, piVar28 != (int *)0x0) {
                  uVar22 = piVar28[1] & (uint)pcVar29;
                  if (uVar25 != uVar22) {
                    if (piRam2013d3e0[uVar22] == 0) {
                      piRam2013d3e0[uVar22] = (int)piVar13;
                    }
                    else {
                      *piVar13 = *piVar28;
                      *piVar28 = *(int *)piRam2013d3e0[uVar22];
                      *(int **)piRam2013d3e0[uVar22] = piVar28;
                      piVar28 = piVar13;
                      uVar22 = uVar25;
                    }
                  }
                  uVar25 = uVar22;
                  piVar13 = piVar28;
                  piVar18 = (int *)*piVar28;
                }
              }
            }
            else {
              iVar19 = 4;
              do {
                pcVar29 = (char *)((int)piRam2013d3e0 + iVar19);
                pcVar29[0] = '\0';
                piVar13 = piRam2013d3e8;
                pcVar29[1] = '\0';
                pcVar29[2] = '\0';
                pcVar29[3] = '\0';
                iVar19 = iVar19 + 4;
              } while ((int)param_3 * 4 - iVar19 != 0);
              piVar20 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                pcVar29 = (char *)((int)piVar5 + -1);
                piVar18 = (int *)piRam2013d3e8[1];
                if (((uint)pcVar29 & (uint)piVar5) == 0) goto LAB_0c8d8a18;
                if (piVar5 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar5 * ((uint)piVar18 / (uint)piVar5));
                }
                piRam2013d3e0[(int)piVar18] = 0x2013d3e8;
LAB_0c8d68c0:
                piVar21 = piVar18;
                piVar28 = piVar13;
                piVar13 = (int *)*piVar28;
                piVar20 = piRam2013d3e4;
                if (piVar13 != (int *)0x0) {
                  while( true ) {
                    piVar18 = (int *)piVar13[1];
                    if (piVar5 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 - (int)piVar5 * ((uint)piVar18 / (uint)piVar5))
                      ;
                    }
                    if (piVar18 == piVar21) goto LAB_0c8d68c0;
                    if (piRam2013d3e0[(int)piVar18] == 0) break;
                    *piVar28 = *piVar13;
                    *piVar13 = *(int *)piRam2013d3e0[(int)piVar18];
                    *(int **)piRam2013d3e0[(int)piVar18] = piVar13;
                    piVar13 = (int *)*piVar28;
                    piVar20 = piRam2013d3e4;
                    if (piVar13 == (int *)0x0) goto LAB_0c8d6908;
                  }
                  piRam2013d3e0[(int)piVar18] = (int)piVar28;
                  goto LAB_0c8d68c0;
                }
              }
            }
            goto LAB_0c8d6908;
          }
          piVar28 = (int *)FUN_0c14b6ec();
          if (param_3 < piVar28) {
LAB_0c8d7a14:
            param_3 = piVar28;
            piVar20 = piRam2013d3e4;
            if (piVar18 <= piVar28) goto LAB_0c8d6908;
LAB_0c8d6856:
            cVar30 = (int)(param_3 + -0x10000000) < 0;
            if (param_3 < (int *)0x40000000) goto LAB_0c8d685e;
            goto LAB_0c8d8c1a;
          }
LAB_0c8d7200:
          piVar28 = piRam2013d3e0;
          if (param_3 != (int *)0x0) goto LAB_0c8d6856;
          if (piRam2013d3e0 == (int *)0x0) {
            piVar13 = (int *)0x0;
            piRam2013d3e0 = param_3;
          }
          else {
            piRam2013d3e0 = param_3;
            FUN_0c688864(piVar28,(int)piRam2013d3e4 << 2);
            piVar13 = piRam2013d3e0;
          }
          piVar18 = (int *)0x0;
          pcVar29 = (char *)0xffffffff;
          param_3 = (int *)piVar26[1];
          piRam2013d3e4 = (int *)0x0;
LAB_0c8d722c:
          param_3 = (int *)((uint)param_3 & (uint)pcVar29);
          unaff_r7[0xb] = 0;
          piVar13 = (int *)piVar13[(int)param_3];
          if (piVar13 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
          *piVar26 = *piVar13;
          *piVar13 = (int)piVar26;
        }
        uRam2013d3ec = uRam2013d3ec + 1;
LAB_0c8d4098:
        if (piVar23 == (int *)0x0) goto LAB_0c8d40b4;
        puVar24 = puVar24 + 2;
        piVar26 = piVar23;
      } while (puVar24 != unaff_r7 + 0x296);
      do {
        piVar18 = (int *)*piVar23;
        FUN_0c688864(piVar23,0x10);
        piVar23 = piVar18;
      } while (piVar18 != (int *)0x0);
LAB_0c8d40b4:
      unaff_r7[6] = unaff_r7 + 0x294;
      if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
      goto LAB_0c8d434a;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
  iVar19 = unaff_r7[10] + 8;
LAB_0c8d42d4:
  do {
    piVar23 = piRam2013d3e4;
    piVar18 = (int *)(uint)*(ushort *)(iVar19 + -8);
    unaff_r7[0xb] = iVar19;
    if (piVar23 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      pcVar29 = (char *)((int)piVar23 + -1);
      if (((uint)piVar23 & (uint)pcVar29) == 0) {
        piVar13 = (int *)((uint)piVar18 & (uint)pcVar29);
      }
      else {
        piVar13 = piVar18;
        if (piVar23 <= piVar18) {
          piVar13 = (int *)((int)piVar18 - (int)piVar23 * ((uint)piVar18 / (uint)piVar23));
        }
      }
      iVar6 = (int)piVar13 << 2;
      if (((int *)piRam2013d3e0[(int)piVar13] != (int *)0x0) &&
         (piVar26 = *(int **)piRam2013d3e0[(int)piVar13], piVar26 != (int *)0x0)) {
        if (((uint)piVar23 & (uint)pcVar29) == 0) {
          do {
            while (piVar18 != (int *)piVar26[1]) {
              if ((piVar13 != (int *)((uint)pcVar29 & (uint)piVar26[1])) ||
                 (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8d4b9c;
            }
            if ((int *)(uint)*(ushort *)(piVar26 + 2) == piVar18) goto LAB_0c8d433a;
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
        else {
          do {
            piVar28 = (int *)piVar26[1];
            if (piVar18 == piVar28) {
              if ((int *)(uint)*(ushort *)(piVar26 + 2) == piVar18) goto LAB_0c8d433a;
            }
            else {
              if (piVar23 <= piVar28) {
                piVar28 = (int *)((int)piVar28 - (int)piVar23 * ((uint)piVar28 / (uint)piVar23));
              }
              if (piVar13 != piVar28) break;
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
      }
    }
LAB_0c8d4b9c:
    unaff_r7[10] = piVar23;
    piVar26 = (int *)FUN_0c689664(0x10);
    piVar23 = (int *)unaff_r7[10];
    if (piVar26 + 2 != (int *)0x0) {
      iVar11 = *(int *)(iVar19 + -4);
      piVar26[2] = *(int *)(iVar19 + -8);
      piVar26[3] = iVar11;
    }
    fVar33 = fRam2013d3f0;
    param_3 = (int *)(uRam2013d3ec + 1);
    fVar34 = (float)param_3;
    fVar32 = (float)piVar23 * fRam2013d3f0;
    *piVar26 = 0;
    piVar26[1] = (int)piVar18;
    if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
      piVar13 = piRam2013d3e0;
      if (piVar23 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c8d5746;
      }
LAB_0c8d4bea:
      piVar18 = *(int **)((int)piVar13 + iVar6);
      if (piVar18 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
      *piVar26 = *piVar18;
      *piVar18 = (int)piVar26;
    }
    else {
      piVar13 = (int *)((int)piVar23 * 2);
      if (piVar23 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else {
        param_3 = (int *)((int)piVar23 + -1);
        if (((uint)piVar23 & (uint)param_3) != 0) {
          piVar13 = (int *)((int)piVar13 + 1);
        }
      }
LAB_0c8d5746:
      fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (piVar23 < piVar13) {
        piVar23 = piVar13;
      }
      if (piVar23 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3e4) {
          piVar23 = (int *)0x2;
          goto LAB_0c8d5cd0;
        }
        piVar13 = (int *)FUN_0c689664(8);
        if (piRam2013d3e0 != (int *)0x0) {
          piVar23 = (int *)0x2;
          piVar28 = piRam2013d3e0;
          piRam2013d3e0 = piVar13;
          goto LAB_0c8d578a;
        }
        piVar23 = (int *)0x2;
        piRam2013d3e0 = piVar13;
        *piVar13 = 0;
        piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
        iVar6 = 4;
        do {
          pcVar29 = (char *)((int)piRam2013d3e0 + iVar6);
          pcVar29[0] = '\0';
          piVar13 = piRam2013d3e8;
          pcVar29[1] = '\0';
          pcVar29[2] = '\0';
          pcVar29[3] = '\0';
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)piVar23 * 4);
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar29 = (char *)((int)piVar23 + -1);
          piVar28 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar29 & (uint)piVar23) != 0) {
            if (piVar23 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar23 * ((uint)piVar28 / (uint)piVar23));
            }
            piRam2013d3e0[(int)piVar28] = 0x2013d3e8;
            piVar20 = (int *)*piVar13;
joined_r0x0c8d57d4:
            if (piVar20 != (int *)0x0) {
              do {
                piVar5 = piVar20;
                piVar21 = (int *)piVar5[1];
                if (piVar23 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar23 * ((uint)piVar21 / (uint)piVar23));
                }
                if (piVar21 != piVar28) {
                  if (piRam2013d3e0[(int)piVar21] != 0) goto code_r0x0c8d57e4;
                  piRam2013d3e0[(int)piVar21] = (int)piVar13;
                }
                piVar20 = (int *)*piVar5;
                piVar13 = piVar5;
                piVar28 = piVar21;
                if ((int *)*piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d581e;
          }
LAB_0c8d63be:
          piVar23 = piRam2013d3e8;
          piRam2013d3e0[(uint)pcVar29 & (uint)piVar28] = 0x2013d3e8;
          uVar25 = (uint)pcVar29 & (uint)piVar28;
          piVar13 = (int *)*piVar23;
          while (piVar28 = piVar13, piVar28 != (int *)0x0) {
            uVar22 = piVar28[1] & (uint)pcVar29;
            if (uVar25 != uVar22) {
              if (piRam2013d3e0[uVar22] == 0) {
                piRam2013d3e0[uVar22] = (int)piVar23;
              }
              else {
                *piVar23 = *piVar28;
                *piVar28 = *(int *)piRam2013d3e0[uVar22];
                *(int **)piRam2013d3e0[uVar22] = piVar28;
                piVar28 = piVar23;
                uVar22 = uVar25;
              }
            }
            uVar25 = uVar22;
            piVar23 = piVar28;
            piVar13 = (int *)*piVar28;
          }
        }
      }
      else {
        if (((uint)((int)piVar23 + -1) & (uint)piVar23) != 0) {
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
        }
        if (piRam2013d3e4 < piVar23) {
          cVar30 = (int)(piVar23 + -0x10000000) < 0;
          piVar13 = piRam2013d3e4;
          if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
          piVar13 = (int *)FUN_0c689664((int)piVar23 << 2);
          bVar31 = piRam2013d3e0 != (int *)0x0;
          piVar28 = piRam2013d3e0;
          piRam2013d3e0 = piVar13;
          if (bVar31) {
LAB_0c8d578a:
            FUN_0c688864(piVar28,(int)piRam2013d3e4 << 2);
          }
          piRam2013d3e4 = piVar23;
          *piRam2013d3e0 = 0;
          if (piVar23 != (int *)0x1) goto LAB_0c8d57a0;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar29 = (char *)0x0;
            piVar28 = (int *)piRam2013d3e8[1];
            goto LAB_0c8d63be;
          }
        }
        else {
LAB_0c8d5cd0:
          param_3 = piVar23;
          if (param_3 < piRam2013d3e4) {
            fVar33 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((piRam2013d3e4 < (int *)0x3) ||
               (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
              unaff_r7[10] = piRam2013d3e4;
              piVar23 = (int *)FUN_0c14b6ec();
              piVar13 = (int *)unaff_r7[10];
              if (param_3 < piVar23) {
LAB_0c8d5de6:
                param_3 = piVar23;
                if (piVar13 <= piVar23) goto LAB_0c8d581e;
              }
              else {
LAB_0c8d6704:
                piVar23 = piRam2013d3e0;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3e0 == (int *)0x0) {
                    piVar13 = (int *)0x0;
                    piRam2013d3e0 = param_3;
                  }
                  else {
                    piRam2013d3e0 = param_3;
                    FUN_0c688864(piVar23,(int)piRam2013d3e4 << 2);
                    piVar13 = piRam2013d3e0;
                  }
                  piVar23 = (int *)0x0;
                  iVar6 = (int)piVar18 << 2;
                  piRam2013d3e4 = (int *)0x0;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar30 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              piVar13 = piRam2013d3e4;
              if ((int *)0x1 < piVar23) {
                piVar23 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar23 + -1)) & 0xff));
                if (param_3 < piVar23) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar23 < param_3 || (int)piVar23 - (int)param_3 == 0) goto LAB_0c8d6704;
              param_3 = (int *)0x1;
            }
            unaff_r7[10] = param_3;
            piVar28 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar13 = piRam2013d3e4;
            piVar23 = piRam2013d3e0;
            piVar20 = (int *)unaff_r7[10];
            bVar31 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar28;
            if (bVar31) {
              unaff_r7[10] = piVar20;
              FUN_0c688864(piVar23,(int)piVar13 << 2);
              piVar20 = (int *)unaff_r7[10];
            }
            piRam2013d3e4 = piVar20;
            *piRam2013d3e0 = 0;
            piVar23 = piRam2013d3e8;
            if (piVar20 == (int *)0x1) {
              unaff_r7[10] = piRam2013d3e8;
              if (piVar23 != (int *)0x0) {
                pcVar29 = (char *)0x0;
                piVar23 = (int *)piVar23[1];
LAB_0c8d87c0:
                piRam2013d3e0[(uint)pcVar29 & (uint)piVar23] = 0x2013d3e8;
                piVar13 = *(int **)unaff_r7[10];
                if (piVar13 != (int *)0x0) {
                  uVar25 = (uint)pcVar29 & (uint)piVar23;
                  piVar23 = (int *)unaff_r7[10];
                  do {
                    uVar22 = (uint)pcVar29 & piVar13[1];
                    piVar28 = piVar13;
                    if (uVar22 != uVar25) {
                      if (piRam2013d3e0[uVar22] == 0) {
                        piRam2013d3e0[uVar22] = (int)piVar23;
                      }
                      else {
                        *piVar23 = *piVar13;
                        *piVar13 = *(int *)piRam2013d3e0[uVar22];
                        *(int **)piRam2013d3e0[uVar22] = piVar13;
                        uVar22 = uVar25;
                        piVar28 = piVar23;
                      }
                    }
                    piVar13 = (int *)*piVar28;
                    uVar25 = uVar22;
                    piVar23 = piVar28;
                  } while (piVar13 != (int *)0x0);
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pcVar29 = (char *)((int)piRam2013d3e0 + iVar6);
                pcVar29[0] = '\0';
                piVar23 = piRam2013d3e8;
                pcVar29[1] = '\0';
                pcVar29[2] = '\0';
                pcVar29[3] = '\0';
                iVar6 = iVar6 + 4;
              } while ((int)param_3 * 4 - iVar6 != 0);
              unaff_r7[10] = piRam2013d3e8;
              if (piVar23 != (int *)0x0) {
                pcVar29 = (char *)((int)piVar20 + -1);
                piVar23 = (int *)piVar23[1];
                if (((uint)pcVar29 & (uint)piVar20) == 0) goto LAB_0c8d87c0;
                if (piVar20 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
                }
                piRam2013d3e0[(int)piVar23] = 0x2013d3e8;
                piVar13 = (int *)unaff_r7[10];
                while (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0) {
                  while( true ) {
                    piVar28 = (int *)piVar13[1];
                    if (piVar20 <= piVar28) {
                      piVar28 = (int *)((int)piVar28 -
                                       (int)piVar20 * ((uint)piVar28 / (uint)piVar20));
                    }
                    if (piVar28 == piVar23) goto LAB_0c8d8648;
                    if (piRam2013d3e0[(int)piVar28] == 0) break;
                    piVar5 = (int *)unaff_r7[10];
                    *piVar5 = *piVar13;
                    *piVar13 = *(int *)piRam2013d3e0[(int)piVar28];
                    *(int **)piRam2013d3e0[(int)piVar28] = piVar13;
                    piVar13 = (int *)*piVar5;
                    if (piVar13 == (int *)0x0) goto LAB_0c8d581e;
                  }
                  piRam2013d3e0[(int)piVar28] = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar13;
                  piVar23 = piVar28;
                }
              }
            }
          }
        }
      }
LAB_0c8d581e:
      piVar13 = piRam2013d3e0;
      piVar23 = piRam2013d3e4;
      if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
        piVar18 = (int *)((uint)piVar18 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
        iVar6 = (int)piVar18 << 2;
        goto LAB_0c8d4bea;
      }
      if (piVar18 < piRam2013d3e4) goto LAB_0c8d5a48;
      iVar11 = (int)piVar18 - (int)piRam2013d3e4 * ((uint)piVar18 / (uint)piRam2013d3e4);
      iVar6 = iVar11 * 4;
      piVar18 = (int *)piRam2013d3e0[iVar11];
      if (piVar18 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
      piVar18 = piVar26;
      *piVar26 = (int)piRam2013d3e8;
      piRam2013d3e8 = piVar18;
      pcVar29 = (char *)((int)piVar13 + iVar6);
      pcVar29[0] = -0x18;
      pcVar29[1] = -0x2d;
      pcVar29[2] = '\x13';
      pcVar29[3] = ' ';
      if (*piVar26 != 0) {
        piVar18 = *(int **)(*piVar26 + 4);
        if (((uint)piVar23 & (uint)((int)piVar23 + -1)) == 0) {
          piVar18 = (int *)((uint)piVar18 & (uint)((int)piVar23 + -1));
        }
        else if (piVar23 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar23 * ((uint)piVar18 / (uint)piVar23));
        }
        piRam2013d3e0[(int)piVar18] = (int)piVar26;
      }
    }
    uRam2013d3ec = uRam2013d3ec + 1;
    iVar19 = iVar19 + 8;
  } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
  goto LAB_0c8d4348;
LAB_0c8d41c6:
  piVar26 = (int *)*piVar26;
  if (piVar26 == (int *)0x0) goto LAB_0c8d41f4;
  goto LAB_0c8d41ca;
code_r0x0c8d56a2:
  *piVar20 = *param_3;
  *param_3 = **(int **)(*unaff_r11 + (int)piVar5 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar5 * 4) = param_3;
  piVar13 = (int *)*piVar20;
  param_3 = piVar20;
  goto joined_r0x0c8d5682;
code_r0x0c8d6e1c:
  *piVar18 = *piVar21;
  *piVar21 = *(int *)piRam2013d3e0[(int)piVar20];
  *(int **)piRam2013d3e0[(int)piVar20] = piVar21;
  piVar5 = (int *)*piVar18;
  goto joined_r0x0c8d6e0c;
LAB_0c8d433a:
  iVar19 = iVar19 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar13 = *piVar5;
  *piVar5 = *(int *)piRam2013d3e0[(int)piVar21];
  *(int **)piRam2013d3e0[(int)piVar21] = piVar5;
  piVar20 = (int *)*piVar13;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
LAB_0c8d434a:
  uVar7 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar18 = (int *)0x0;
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
  piVar23 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar23 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar18] = 0;
      piVar13 = piRam2013d3d4;
      piVar18 = (int *)((int)piVar18 + 1);
    } while (piVar23 != piVar18);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar13 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar13;
      do {
        puVar24 = (undefined4 *)unaff_r7[9];
        iVar19 = unaff_r7[10];
        pbVar15 = (byte *)(puVar24 + 2);
        FUN_0c15daf8(pbVar15,iVar19);
        uVar7 = *puVar24;
        puVar24[5] = *(undefined4 *)(iVar19 + 0xc);
        uVar17 = *(undefined1 *)(iVar19 + 0x10);
        unaff_r7[0xb] = puVar24;
        *(undefined1 *)(puVar24 + 6) = uVar17;
        bVar1 = *pbVar15;
        unaff_r7[9] = uVar7;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar23 = (int *)puVar24[3];
          pbVar8 = (byte *)puVar24[4];
        }
        else {
          piVar23 = (int *)(uint)(bVar1 >> 1);
          pbVar8 = (byte *)((int)puVar24 + 9);
        }
        piVar18 = piVar23;
        if ((int *)0x3 < piVar23) {
          pbVar16 = pbVar8;
          piVar13 = piVar23;
          do {
            pbVar9 = pbVar16 + 4;
            piVar13 = (int *)((int)piVar13 * 0x5bd1e995 ^
                             (*(int *)pbVar16 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar16 = pbVar9;
          } while (pbVar9 != pbVar8 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4);
          piVar18 = (int *)((uint)piVar23 & 3);
          pbVar8 = pbVar8 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
          piVar23 = piVar13;
        }
        if (piVar18 == (int *)0x2) {
LAB_0c8d7134:
          piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4510:
          piVar23 = (int *)(((uint)piVar23 ^ (uint)*pbVar8) * 0x5bd1e995);
        }
        else {
          if (piVar18 == (int *)0x3) {
            piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (piVar18 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar25 = ((uint)piVar23 ^ (uint)piVar23 >> 0xd) * 0x5bd1e995;
        piVar13 = (int *)unaff_r7[0xb];
        piVar26 = (int *)(uVar25 ^ uVar25 >> 0xf);
        piVar13[1] = (int)piVar26;
        piVar23 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r4 < (int *)0x2) {
            piVar23 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar18 = piRam2013d3cc;
              piRam2013d3cc = piVar23;
              goto LAB_0c8d6c56;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3cc = piVar23;
            *piVar23 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar19 = 4;
            do {
              pcVar29 = (char *)((int)piRam2013d3cc + iVar19);
              pcVar29[0] = '\0';
              piVar18 = piRam2013d3d4;
              pcVar29[1] = '\0';
              pcVar29[2] = '\0';
              pcVar29[3] = '\0';
              iVar19 = iVar19 + 4;
            } while ((int)unaff_r4 * 4 - iVar19 != 0);
            piVar23 = piRam2013d3d0;
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar29 = (char *)((int)unaff_r4 + -1);
              piVar23 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar29 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
              if (unaff_r4 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
              }
              piRam2013d3cc[(int)piVar23] = 0x2013d3d4;
LAB_0c8d6cac:
              piVar26 = piVar23;
              piVar13 = piVar18;
              piVar18 = (int *)*piVar13;
              piVar23 = piRam2013d3d0;
              if (piVar18 != (int *)0x0) {
                while( true ) {
                  piVar23 = (int *)piVar18[1];
                  if (unaff_r4 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 -
                                     (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
                  }
                  if (piVar23 == piVar26) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar23] == 0) break;
                  *piVar13 = *piVar18;
                  *piVar18 = *(int *)piRam2013d3cc[(int)piVar23];
                  *(int **)piRam2013d3cc[(int)piVar23] = piVar18;
                  piVar18 = (int *)*piVar13;
                  piVar23 = piRam2013d3d0;
                  if (piVar18 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar23] = (int)piVar13;
                goto LAB_0c8d6cac;
              }
            }
          }
          else {
            if (unaff_r4 == (int *)0x0) {
              unaff_r4 = (int *)0x1;
            }
            param_3 = (int *)((int)unaff_r4 + -1);
            if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
            cVar30 = (int)(unaff_r4 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar23 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            bVar31 = piRam2013d3cc != (int *)0x0;
            piVar18 = piRam2013d3cc;
            piRam2013d3cc = piVar23;
            if (bVar31) {
LAB_0c8d6c56:
              FUN_0c688864(piVar18,(int)piRam2013d3d0 << 2);
            }
            pcVar29 = (char *)0x0;
            piRam2013d3d0 = unaff_r4;
            *piRam2013d3cc = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
            piVar23 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar23 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar18 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar23 & (uint)pcVar29] = 0x2013d3d4;
            uVar25 = (uint)piVar23 & (uint)pcVar29;
            piVar23 = (int *)*piVar18;
            while (piVar13 = piVar23, piVar23 = piRam2013d3d0, piVar13 != (int *)0x0) {
              uVar22 = piVar13[1] & (uint)pcVar29;
              if (uVar22 != uVar25) {
                if (piRam2013d3cc[uVar22] == 0) {
                  piRam2013d3cc[uVar22] = (int)piVar18;
                }
                else {
                  *piVar18 = *piVar13;
                  *piVar13 = *(int *)piRam2013d3cc[uVar22];
                  *(int **)piRam2013d3cc[uVar22] = piVar13;
                  piVar13 = piVar18;
                  uVar22 = uVar25;
                }
              }
              uVar25 = uVar22;
              piVar18 = piVar13;
              piVar23 = (int *)*piVar13;
            }
          }
LAB_0c8d6cf6:
          param_3 = (int *)((int)piVar23 + -1);
          uVar25 = (uint)piVar23 & (uint)param_3;
          piVar26 = *(int **)(unaff_r7[0xb] + 4);
          piVar13 = piRam2013d3cc;
          if (uVar25 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar26 = (int *)((uint)piVar26 & (uint)param_3);
LAB_0c8d6d12:
          uVar25 = 0;
          puVar24 = (undefined4 *)piVar13[(int)piVar26];
          if (puVar24 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar18 = (int *)unaff_r7[0xb];
          *piVar18 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar18;
          piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
          if (*piVar18 != 0) {
            piVar18 = *(int **)(*piVar18 + 4);
            if (uVar25 == 0) {
              piVar18 = (int *)((uint)piVar18 & (uint)param_3);
            }
            else if (piVar23 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar23 * ((uint)piVar18 / (uint)piVar23));
            }
            piRam2013d3cc[(int)piVar18] = unaff_r7[0xb];
          }
        }
        else {
          param_3 = (int *)((int)piRam2013d3d0 + -1);
          uVar25 = (uint)piRam2013d3d0 & (uint)param_3;
          unaff_r7[5] = param_3;
          piVar13 = piRam2013d3cc;
          if (uVar25 != 0) {
            if (piVar26 < piVar23) {
              unaff_r7[8] = piVar26;
              piVar13 = piVar26;
              goto LAB_0c8d4544;
            }
            iVar19 = (int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23);
            unaff_r7[8] = iVar19;
            puVar10 = (undefined4 *)piVar13[iVar19];
            if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar33 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar23 * fRam2013d3dc < fVar33) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            unaff_r4 = (int *)((int)piVar23 * 2);
            if (piVar23 < (int *)0x3) {
              fVar33 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
              piVar13 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (piVar13 < (int *)((int)unaff_r4 + 1)) {
                piVar13 = (int *)((int)unaff_r4 + 1);
              }
              param_3 = (int *)((int)piVar13 + -1);
              unaff_r4 = piVar13;
              if (((uint)param_3 & (uint)piVar13) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar23 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar23 < unaff_r4) goto LAB_0c8d6c3c;
              if (unaff_r4 < piVar23) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar33 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
            piVar13 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (uVar25 != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < piVar13) {
              unaff_r4 = piVar13;
            }
            if (unaff_r4 != (int *)0x1) {
              param_3 = (int *)((int)unaff_r4 + -1);
              if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
              goto LAB_0c8d758c;
            }
            unaff_r4 = (int *)0x2;
LAB_0c8d7596:
            fVar33 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            piVar18 = unaff_r4;
            if ((piVar23 < (int *)0x3) ||
               (param_3 = (int *)((int)piVar23 + -1), ((uint)param_3 & (uint)piVar23) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (unaff_r4 < piVar26) {
LAB_0c8d792e:
                bVar31 = piVar26 < piVar23;
                piVar18 = piVar26;
                piVar23 = piRam2013d3d0;
                if (bVar31) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar23 = piRam2013d3cc;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar13 = (int *)0x0;
                piRam2013d3cc = unaff_r4;
              }
              else {
                piRam2013d3cc = unaff_r4;
                FUN_0c688864(piVar23,(int)piRam2013d3d0 << 2);
                piVar13 = piRam2013d3cc;
              }
              param_3 = (int *)0xffffffff;
              piVar23 = (int *)0x0;
              piVar26 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = unaff_r4;
              goto LAB_0c8d6d12;
            }
            if (piVar26 < (int *)0x2) {
              if (piVar26 < unaff_r4 || (int)piVar26 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
              piVar18 = (int *)0x1;
            }
            else {
              param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
              piVar26 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < piVar26) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar30 = (int)(piVar18 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
            }
            piVar13 = (int *)FUN_0c689664((int)piVar18 * 4);
            piVar23 = piRam2013d3cc;
            bVar31 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar13;
            if (bVar31) {
              FUN_0c688864(piVar23,(int)piRam2013d3d0 << 2);
            }
            pcVar29 = (char *)0x0;
            piRam2013d3d0 = piVar18;
            *piRam2013d3cc = 0;
            if (piVar18 == (int *)0x1) {
              piVar23 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar23 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar18 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar23 & (uint)pcVar29] = 0x2013d3d4;
                uVar25 = (uint)piVar23 & (uint)pcVar29;
                piVar23 = (int *)*piVar18;
                while (piVar13 = piVar23, piVar23 = piRam2013d3d0, piVar13 != (int *)0x0) {
                  uVar22 = piVar13[1] & (uint)pcVar29;
                  if (uVar25 != uVar22) {
                    if (piRam2013d3cc[uVar22] == 0) {
                      piRam2013d3cc[uVar22] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar13;
                      *piVar13 = *(int *)piRam2013d3cc[uVar22];
                      *(int **)piRam2013d3cc[uVar22] = piVar13;
                      piVar13 = piVar18;
                      uVar22 = uVar25;
                    }
                  }
                  uVar25 = uVar22;
                  piVar18 = piVar13;
                  piVar23 = (int *)*piVar13;
                }
              }
            }
            else {
              iVar19 = 4;
              do {
                pcVar29 = (char *)((int)piRam2013d3cc + iVar19);
                pcVar29[0] = '\0';
                piVar13 = piRam2013d3d4;
                pcVar29[1] = '\0';
                pcVar29[2] = '\0';
                pcVar29[3] = '\0';
                iVar19 = iVar19 + 4;
              } while ((int)piVar18 * 4 - iVar19 != 0);
              piVar23 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar29 = (char *)((int)piVar18 + -1);
                piVar23 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar29 & (uint)piVar18) == 0) goto LAB_0c8d8a7c;
                if (piVar18 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar18 * ((uint)piVar23 / (uint)piVar18));
                }
                piRam2013d3cc[(int)piVar23] = 0x2013d3d4;
LAB_0c8d764a:
                piVar28 = piVar23;
                piVar26 = piVar13;
                piVar13 = (int *)*piVar26;
                piVar23 = piRam2013d3d0;
                if (piVar13 != (int *)0x0) {
                  while( true ) {
                    piVar23 = (int *)piVar13[1];
                    if (piVar18 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)piVar18 * ((uint)piVar23 / (uint)piVar18));
                    }
                    if (piVar23 == piVar28) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar23] == 0) break;
                    *piVar26 = *piVar13;
                    *piVar13 = *(int *)piRam2013d3cc[(int)piVar23];
                    *(int **)piRam2013d3cc[(int)piVar23] = piVar13;
                    piVar13 = (int *)*piVar26;
                    piVar23 = piRam2013d3d0;
                    if (piVar13 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar23] = (int)piVar26;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)param_3 & (uint)piVar26);
          piVar13 = (int *)((uint)param_3 & (uint)piVar26);
LAB_0c8d4544:
          puVar10 = (undefined4 *)piRam2013d3cc[(int)piVar13];
          piVar13 = piRam2013d3cc;
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          piVar18 = (int *)*puVar10;
          if (piVar18 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar25;
          do {
            piVar13 = (int *)piVar18[1];
            if (piVar26 != piVar13) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar13 & unaff_r7[5])) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar13 = (int *)piVar18[1];
                } while (piVar26 != piVar13);
              }
              else {
                do {
                  if (piVar23 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar23 * ((uint)piVar13 / (uint)piVar23))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar13) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar13 = (int *)piVar18[1];
                } while (piVar26 != piVar13);
              }
            }
            bVar1 = *(byte *)(piVar18 + 2);
            if ((bVar1 & 1) == 0) {
              uVar25 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar25 != *pbVar15 >> 1) goto LAB_0c8d45b6;
              iVar19 = (int)puVar24 + 9;
LAB_0c8d6b48:
              if (uVar25 == 0) goto LAB_0c8d4624;
              pcVar29 = (char *)(iVar19 + -1);
              piVar13 = piVar18 + 2;
              while( true ) {
                piVar13 = (int *)((int)piVar13 + 1);
                pcVar29 = pcVar29 + 1;
                if (*(char *)piVar13 != *pcVar29) break;
                if ((char *)((int)piVar18 + (uVar25 - (int)piVar13) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar25 = piVar18[3];
              if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar25 == puVar24[3]) {
                  iVar19 = puVar24[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar6 = piVar18[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar25 == *pbVar15 >> 1) {
                iVar6 = piVar18[4];
                iVar19 = (int)puVar24 + 9;
LAB_0c8d45ae:
                iVar19 = FUN_0c130b48(iVar6,iVar19);
                if (iVar19 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
LAB_0c8d45bc:
          param_3 = (int *)(uRam2013d3d8 + 1);
          fVar33 = (float)param_3;
          fVar32 = (float)piVar23 * fRam2013d3dc;
          uVar25 = unaff_r7[7];
          if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c8d7556;
          param_3 = (int *)unaff_r7[5];
          uVar25 = (uint)piVar23 & (uint)param_3;
          piVar13 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar25 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar23 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
          }
          puVar24 = (undefined4 *)piVar13[(int)piVar26];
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
      piVar23 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar23 + 2);
      piVar18 = (int *)*piVar23;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
          FUN_0c688864(piVar23,0x1c);
        }
        else {
          FUN_0c688864(piVar23,0x1c);
        }
        if (piVar18 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar18 + 2);
        piVar23 = piVar18;
        piVar18 = (int *)*piVar18;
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
      piVar18 = (int *)0x0;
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
      puVar14 = (undefined4 *)unaff_r7[6];
      *puVar14 = 0x21;
      puVar14[1] = 0x15;
      puVar14[2] = puVar10;
      uVar7 = *puVar24;
      *(undefined1 *)(puVar14 + 4) = 0;
      *puVar10 = uVar7;
      puVar10[1] = puVar24[1];
      puVar10[2] = puVar24[2];
      puVar10[3] = puVar24[3];
      puVar10[4] = puVar24[4];
      *(undefined2 *)(puVar10 + 5) = *(undefined2 *)(puVar24 + 5);
      puVar14[3] = &UNK_0c986aa9;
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
      iVar19 = unaff_r7[6];
      *(undefined1 *)(iVar6 + 0x24) = 0;
      *(undefined4 **)(iVar19 + 0x1c) = puVar10;
      uVar17 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar19 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar17;
      uVar7 = *(undefined4 *)(iVar19 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar10[1] = uVar7;
      puVar10[2] = *(undefined4 *)(iVar19 + 8);
      *(undefined2 *)(puVar10 + 3) = *(undefined2 *)(iVar19 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar19 = unaff_r7[6];
      *(undefined **)(iVar19 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar19 + 0x38) = 0;
      puVar10 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar10 + 3) = 0;
      uVar12 = uRam2cc99274;
      uVar7 = uRam2cc99270;
      *puVar10 = uRam2cc9926c;
      puVar10[1] = uVar7;
      puVar10[2] = uVar12;
      unaff_r7[2] = puVar10;
      puVar10 = (undefined4 *)FUN_0c689664(0x10,uVar7,uVar12,0x2cc99278);
      iVar19 = unaff_r7[6];
      puVar14 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar19 + 0x40) = 0xc;
      *(undefined4 **)(iVar19 + 0x44) = puVar10;
      uVar7 = *puVar14;
      *(undefined4 *)(iVar19 + 0x3c) = 0x11;
      *puVar10 = uVar7;
      uVar7 = puVar14[1];
      *(undefined1 *)(iVar19 + 0x4c) = 0;
      puVar10[1] = uVar7;
      puVar10[2] = puVar14[2];
      *(undefined1 *)(puVar10 + 3) = *(undefined1 *)(puVar14 + 3);
      *(undefined **)(iVar19 + 0x48) = &UNK_0c9878b1;
      piVar23 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar18] = 0;
          piVar13 = piRam2013d3c0;
          piVar18 = (int *)((int)piVar18 + 1);
        } while (piVar23 != piVar18);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar13 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar24;
LAB_0c8d4846:
          iVar19 = unaff_r7[10];
          pbVar15 = (byte *)(piVar13 + 2);
          unaff_r7[0xb] = piVar13;
          FUN_0c15daf8(pbVar15,iVar19);
          puVar24 = (undefined4 *)unaff_r7[0xb];
          puVar24[5] = *(undefined4 *)(iVar19 + 0xc);
          *(undefined1 *)(puVar24 + 6) = *(undefined1 *)(iVar19 + 0x10);
          param_3 = (int *)*puVar24;
          if ((int)((uint)*pbVar15 << 0x1f) < 0) {
            piVar23 = (int *)piVar13[3];
            pbVar8 = (byte *)piVar13[4];
          }
          else {
            piVar23 = (int *)(uint)(*pbVar15 >> 1);
            pbVar8 = (byte *)((int)piVar13 + 9);
          }
          piVar18 = piVar23;
          if ((int *)0x3 < piVar23) {
            pbVar16 = pbVar8;
            piVar26 = piVar23;
            do {
              pbVar9 = pbVar16 + 4;
              piVar26 = (int *)((int)piVar26 * 0x5bd1e995 ^
                               (*(int *)pbVar16 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar16 = pbVar9;
            } while (pbVar9 != pbVar8 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4);
            piVar18 = (int *)((uint)piVar23 & 3);
            pbVar8 = pbVar8 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
            piVar23 = piVar26;
          }
          if (piVar18 == (int *)0x2) {
LAB_0c8d7124:
            piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[1] << 8);
LAB_0c8d48b6:
            piVar23 = (int *)(((uint)piVar23 ^ (uint)*pbVar8) * 0x5bd1e995);
          }
          else {
            if (piVar18 == (int *)0x3) {
              piVar23 = (int *)((uint)piVar23 ^ (uint)pbVar8[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (piVar18 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar25 = ((uint)piVar23 ^ (uint)piVar23 >> 0xd) * 0x5bd1e995;
          piVar26 = (int *)(uVar25 ^ uVar25 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar26;
          piVar23 = piRam2013d3bc;
          if (piRam2013d3bc == (int *)0x0) {
            fVar33 = fRam2013d3c8 * 0.0;
            fVar32 = (float)(uRam2013d3c4 + 1);
            if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
              piVar13 = (int *)0x1;
            }
            else {
              unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
              piVar13 = (int *)((int)unaff_r4 + 1);
            }
            fVar33 = (float)FPRoundInt(fVar32 / fRam2013d3c8,0x20,1,0);
            unaff_r4 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (unaff_r4 < piVar13) {
              unaff_r4 = piVar13;
            }
            if (unaff_r4 == (int *)0x1) {
              if ((int *)0x1 < piVar23) {
                unaff_r4 = (int *)0x2;
                piVar13 = (int *)0x1;
                goto LAB_0c8d7140;
              }
              unaff_r7[9] = param_3;
              piVar23 = (int *)FUN_0c689664(8);
              param_3 = (int *)unaff_r7[9];
              if (piRam2013d3b8 != (int *)0x0) {
                unaff_r4 = (int *)0x2;
                piVar18 = piRam2013d3b8;
                piRam2013d3b8 = piVar23;
                goto LAB_0c8d4a28;
              }
              unaff_r4 = (int *)0x2;
              piRam2013d3b8 = piVar23;
              *piVar23 = 0;
              piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
              iVar19 = 4;
              do {
                pcVar29 = (char *)((int)piRam2013d3b8 + iVar19);
                pcVar29[0] = '\0';
                piVar18 = piRam2013d3c0;
                pcVar29[1] = '\0';
                pcVar29[2] = '\0';
                pcVar29[3] = '\0';
                iVar19 = iVar19 + 4;
              } while ((int)unaff_r4 * 4 - iVar19 != 0);
              piVar23 = piRam2013d3bc;
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar29 = (char *)((int)unaff_r4 + -1);
                piVar13 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar29 & (uint)unaff_r4) != 0) {
                  if (unaff_r4 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 -
                                     (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
                  }
                  piRam2013d3b8[(int)piVar13] = 0x2013d3c0;
                  piVar26 = (int *)*piVar18;
joined_r0x0c8d4a86:
                  piVar23 = piRam2013d3bc;
                  if (piVar26 != (int *)0x0) {
                    do {
                      piVar23 = (int *)piVar26[1];
                      if (unaff_r4 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
                      }
                      if (piVar23 != piVar13) {
                        if (piRam2013d3b8[(int)piVar23] != 0) goto code_r0x0c8d4a98;
                        piRam2013d3b8[(int)piVar23] = (int)piVar18;
                      }
                      piVar28 = (int *)*piVar26;
                      piVar18 = piVar26;
                      piVar26 = piVar28;
                      piVar13 = piVar23;
                      piVar23 = piRam2013d3bc;
                      if (piVar28 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8d4ad8;
                }
LAB_0c8d7a40:
                piVar18 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar13 & (uint)pcVar29] = 0x2013d3c0;
                uVar25 = (uint)piVar13 & (uint)pcVar29;
                piVar23 = (int *)*piVar18;
                while (piVar13 = piVar23, piVar23 = piRam2013d3bc, piVar13 != (int *)0x0) {
                  uVar22 = piVar13[1] & (uint)pcVar29;
                  if (uVar22 != uVar25) {
                    if (piRam2013d3b8[uVar22] == 0) {
                      piRam2013d3b8[uVar22] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar13;
                      *piVar13 = *(int *)piRam2013d3b8[uVar22];
                      *(int **)piRam2013d3b8[uVar22] = piVar13;
                      piVar13 = piVar18;
                      uVar22 = uVar25;
                    }
                  }
                  uVar25 = uVar22;
                  piVar18 = piVar13;
                  piVar23 = (int *)*piVar13;
                }
              }
            }
            else {
LAB_0c8d49cc:
              piVar13 = (int *)((int)unaff_r4 + -1);
              if (((uint)piVar13 & (uint)unaff_r4) != 0) {
                unaff_r7[9] = param_3;
                unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
                param_3 = (int *)unaff_r7[9];
                piVar23 = piRam2013d3bc;
              }
              if (piVar23 < unaff_r4) {
                cVar30 = (int)(unaff_r4 + -0x10000000) < 0;
                unaff_r7[9] = param_3;
                if (unaff_r4 < (int *)0x40000000) {
                  piVar23 = (int *)FUN_0c689664((int)unaff_r4 << 2);
                  param_3 = (int *)unaff_r7[9];
                  bVar31 = piRam2013d3b8 != (int *)0x0;
                  piVar18 = piRam2013d3b8;
                  piRam2013d3b8 = piVar23;
                  if (bVar31) {
LAB_0c8d4a28:
                    piVar23 = piRam2013d3bc;
                    unaff_r7[9] = param_3;
                    FUN_0c688864(piVar18,(int)piVar23 << 2);
                    param_3 = (int *)unaff_r7[9];
                  }
                  pcVar29 = (char *)0x0;
                  piRam2013d3bc = unaff_r4;
                  *piRam2013d3b8 = 0;
                  if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
                  piVar23 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    piVar13 = (int *)piRam2013d3c0[1];
                    goto LAB_0c8d7a40;
                  }
                  goto LAB_0c8d4ad8;
                }
                goto LAB_0c8d8c1a;
              }
LAB_0c8d7140:
              if (unaff_r4 < piVar23) goto LAB_0c8d7146;
            }
LAB_0c8d4ad8:
            pcVar29 = (char *)((int)piVar23 + -1);
            piVar26 = *(int **)(unaff_r7[0xb] + 4);
            uVar25 = (uint)pcVar29 & (uint)piVar23;
            piVar20 = piRam2013d3b8;
            goto LAB_0c8d4ae6;
          }
          pcVar29 = (char *)((int)piRam2013d3bc + -1);
          uVar25 = (uint)piRam2013d3bc & (uint)pcVar29;
          unaff_r7[7] = pcVar29;
          if (uVar25 == 0) {
            unaff_r7[9] = (int *)((uint)pcVar29 & (uint)piVar26);
            piVar28 = (int *)((uint)pcVar29 & (uint)piVar26);
          }
          else if (piVar26 < piVar23) {
            unaff_r7[9] = piVar26;
            piVar28 = piVar26;
          }
          else {
            piVar28 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
            unaff_r7[9] = piVar28;
          }
          piVar20 = piRam2013d3b8;
          if (((undefined4 *)piRam2013d3b8[(int)piVar28] != (undefined4 *)0x0) &&
             (piVar18 = *(int **)piRam2013d3b8[(int)piVar28], piVar18 != (int *)0x0)) {
            unaff_r7[4] = pcVar29;
            unaff_r7[5] = param_3;
            unaff_r7[1] = piVar20;
            unaff_r7[8] = uVar25;
            do {
              piVar28 = (int *)piVar18[1];
              if (piVar26 != piVar28) {
                if (unaff_r7[8] == 0) {
                  do {
                    if ((unaff_r7[9] != ((uint)piVar28 & unaff_r7[7])) ||
                       (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d4968;
                    piVar28 = (int *)piVar18[1];
                  } while (piVar28 != piVar26);
                }
                else {
                  do {
                    if (piVar23 <= piVar28) {
                      piVar28 = (int *)((int)piVar28 -
                                       (int)piVar23 * ((uint)piVar28 / (uint)piVar23));
                    }
                    if (((int *)unaff_r7[9] != piVar28) ||
                       (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d4968;
                    piVar28 = (int *)piVar18[1];
                  } while (piVar26 != piVar28);
                }
              }
              bVar1 = *(byte *)(piVar18 + 2);
              if ((bVar1 & 1) == 0) {
                uVar25 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8d6b90;
                if (uVar25 != *pbVar15 >> 1) goto LAB_0c8d4962;
                pcVar29 = (char *)((int)piVar13 + 9);
LAB_0c8d6bc6:
                if (uVar25 != 0) {
                  pcVar29 = pcVar29 + -1;
                  piVar28 = piVar18 + 2;
                  while( true ) {
                    piVar28 = (int *)((int)piVar28 + 1);
                    pcVar29 = pcVar29 + 1;
                    if (*(char *)piVar28 != *pcVar29) break;
                    if ((char *)((int)piVar18 + (uVar25 - (int)piVar28) + 8) == (char *)0x0)
                    goto LAB_0c8d6be8;
                  }
                  goto LAB_0c8d4962;
                }
LAB_0c8d6be8:
                puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
                unaff_r7[10] = puVar10;
                piVar13 = (int *)unaff_r7[5];
                goto joined_r0x0c8d6bf2;
              }
              uVar25 = piVar18[3];
              if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8d6b90:
                if (uVar25 == piVar13[3]) {
                  pcVar29 = (char *)piVar13[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                  iVar19 = piVar18[4];
                  goto LAB_0c8d4958;
                }
              }
              else if (uVar25 == *pbVar15 >> 1) {
                iVar19 = piVar18[4];
                pcVar29 = (char *)((int)piVar13 + 9);
LAB_0c8d4958:
                iVar19 = FUN_0c130b48(iVar19,pcVar29);
                if (iVar19 == 0) goto LAB_0c8d6be8;
              }
LAB_0c8d4962:
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
LAB_0c8d4968:
            piVar20 = (int *)unaff_r7[1];
            uVar25 = unaff_r7[8];
            pcVar29 = (char *)unaff_r7[4];
            param_3 = (int *)unaff_r7[5];
          }
          fVar32 = (float)(uRam2013d3c4 + 1);
          fVar33 = (float)piVar23 * fRam2013d3c8;
          if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
LAB_0c8d4ae6:
            if (uVar25 == 0) goto LAB_0c8d71b2;
            if (piVar23 <= piVar26) {
              piVar26 = (int *)((int)piVar26 - (int)piVar23 * ((uint)piVar26 / (uint)piVar23));
            }
            puVar24 = (undefined4 *)piVar20[(int)piVar26];
            if (puVar24 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
            puVar10 = (undefined4 *)unaff_r7[0xb];
            *puVar10 = *puVar24;
            *puVar24 = puVar10;
          }
          else {
            unaff_r4 = (int *)((int)piVar23 * 2);
            if (piVar23 < (int *)0x3) goto LAB_0c8d76e2;
            fVar33 = (float)FPRoundInt(fVar32 / fRam2013d3c8,0x20,1,0);
            piVar13 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((unaff_r7[7] & (uint)piVar23) != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < piVar13) {
              unaff_r4 = piVar13;
            }
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
            unaff_r4 = (int *)0x2;
LAB_0c8d7146:
            fVar33 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            piVar18 = unaff_r4;
            if (((int *)0x2 < piVar23) &&
               (piVar13 = (int *)((int)piVar23 + -1), ((uint)piVar13 & (uint)piVar23) == 0)) {
              if ((int *)0x1 < piVar26) {
                piVar13 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                piVar26 = (int *)(1 << ((uint)piVar13 & 0xff));
                if (unaff_r4 < piVar26) goto LAB_0c8d7852;
                goto LAB_0c8d7858;
              }
              if (piVar26 < unaff_r4 || (int)piVar26 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
              piVar18 = (int *)0x1;
LAB_0c8d7860:
              unaff_r7[9] = param_3;
              piVar26 = (int *)FUN_0c689664((int)piVar18 * 4);
              piVar13 = piRam2013d3bc;
              piVar23 = piRam2013d3b8;
              param_3 = (int *)unaff_r7[9];
              bVar31 = piRam2013d3b8 != (int *)0x0;
              piRam2013d3b8 = piVar26;
              if (bVar31) {
                unaff_r7[9] = param_3;
                FUN_0c688864(piVar23,(int)piVar13 << 2);
                param_3 = (int *)unaff_r7[9];
              }
              piRam2013d3bc = piVar18;
              *piRam2013d3b8 = 0;
              if (piVar18 == (int *)0x1) {
                piVar23 = piRam2013d3bc;
                if (piRam2013d3c0 != (int *)0x0) {
                  pcVar29 = (char *)0x0;
                  piVar23 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                  piVar18 = piRam2013d3c0;
                  piRam2013d3b8[(uint)piVar23 & (uint)pcVar29] = 0x2013d3c0;
                  uVar25 = (uint)piVar23 & (uint)pcVar29;
                  piVar23 = (int *)*piVar18;
                  while (piVar13 = piVar23, piVar23 = piRam2013d3bc, piVar13 != (int *)0x0) {
                    uVar22 = piVar13[1] & (uint)pcVar29;
                    if (uVar22 != uVar25) {
                      if (piRam2013d3b8[uVar22] == 0) {
                        piRam2013d3b8[uVar22] = (int)piVar18;
                      }
                      else {
                        *piVar18 = *piVar13;
                        *piVar13 = *(int *)piRam2013d3b8[uVar22];
                        *(int **)piRam2013d3b8[uVar22] = piVar13;
                        piVar13 = piVar18;
                        uVar22 = uVar25;
                      }
                    }
                    uVar25 = uVar22;
                    piVar18 = piVar13;
                    piVar23 = (int *)*piVar13;
                  }
                }
              }
              else {
                iVar19 = 4;
                do {
                  pcVar29 = (char *)((int)piRam2013d3b8 + iVar19);
                  pcVar29[0] = '\0';
                  piVar13 = piRam2013d3c0;
                  pcVar29[1] = '\0';
                  pcVar29[2] = '\0';
                  pcVar29[3] = '\0';
                  iVar19 = iVar19 + 4;
                } while ((int)piVar18 * 4 - iVar19 != 0);
                piVar23 = piRam2013d3bc;
                if (piRam2013d3c0 != (int *)0x0) {
                  pcVar29 = (char *)((int)piVar18 + -1);
                  piVar23 = (int *)piRam2013d3c0[1];
                  if (((uint)pcVar29 & (uint)piVar18) == 0) goto LAB_0c8d8ae4;
                  if (piVar18 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar18 * ((uint)piVar23 / (uint)piVar18))
                    ;
                  }
                  piRam2013d3b8[(int)piVar23] = 0x2013d3c0;
LAB_0c8d78d4:
                  piVar28 = piVar23;
                  piVar26 = piVar13;
                  piVar13 = (int *)*piVar26;
                  piVar23 = piRam2013d3bc;
                  if (piVar13 != (int *)0x0) {
                    while( true ) {
                      piVar23 = (int *)piVar13[1];
                      if (piVar18 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)piVar18 * ((uint)piVar23 / (uint)piVar18));
                      }
                      if (piVar23 == piVar28) goto LAB_0c8d78d4;
                      if (piRam2013d3b8[(int)piVar23] == 0) break;
                      *piVar26 = *piVar13;
                      *piVar13 = *(int *)piRam2013d3b8[(int)piVar23];
                      *(int **)piRam2013d3b8[(int)piVar23] = piVar13;
                      piVar13 = (int *)*piVar26;
                      piVar23 = piRam2013d3bc;
                      if (piVar13 == (int *)0x0) goto LAB_0c8d4ad8;
                    }
                    piRam2013d3b8[(int)piVar23] = (int)piVar26;
                    goto LAB_0c8d78d4;
                  }
                }
              }
              goto LAB_0c8d4ad8;
            }
            unaff_r7[9] = param_3;
            piVar26 = (int *)FUN_0c14b6ec();
            param_3 = (int *)unaff_r7[9];
            if (unaff_r4 < piVar26) {
LAB_0c8d7852:
              bVar31 = piVar23 <= piVar26;
              piVar18 = piVar26;
              piVar23 = piRam2013d3bc;
              if (bVar31) goto LAB_0c8d4ad8;
LAB_0c8d7858:
              cVar30 = (int)(piVar18 + -0x10000000) < 0;
              if (piVar18 < (int *)0x40000000) goto LAB_0c8d7860;
              goto LAB_0c8d8c1a;
            }
LAB_0c8d717c:
            piVar23 = piRam2013d3b8;
            if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
            if (piRam2013d3b8 == (int *)0x0) {
              piVar20 = (int *)0x0;
              piRam2013d3b8 = unaff_r4;
            }
            else {
              iVar19 = (int)piRam2013d3bc << 2;
              piRam2013d3b8 = unaff_r4;
              unaff_r7[9] = param_3;
              FUN_0c688864(piVar23,iVar19);
              param_3 = (int *)unaff_r7[9];
              piVar20 = piRam2013d3b8;
            }
            piVar23 = (int *)0x0;
            pcVar29 = (char *)0xffffffff;
            piVar26 = *(int **)(unaff_r7[0xb] + 4);
            piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
            piVar26 = (int *)((uint)piVar26 & (uint)pcVar29);
            puVar24 = (undefined4 *)piVar20[(int)piVar26];
            uVar25 = 0;
            if (puVar24 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
            piVar18 = (int *)unaff_r7[0xb];
            *piVar18 = (int)piRam2013d3c0;
            piRam2013d3c0 = piVar18;
            piRam2013d3b8[(int)piVar26] = 0x2013d3c0;
            if (*piVar18 != 0) {
              piVar18 = *(int **)(*piVar18 + 4);
              if (uVar25 == 0) {
                piVar18 = (int *)((uint)piVar18 & (uint)pcVar29);
              }
              else if (piVar23 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)piVar23 * ((uint)piVar18 / (uint)piVar23));
              }
              piRam2013d3b8[(int)piVar18] = unaff_r7[0xb];
            }
          }
          uRam2013d3c4 = uRam2013d3c4 + 1;
          puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
          unaff_r7[10] = puVar10;
          piVar13 = param_3;
joined_r0x0c8d6bf2:
          if (piVar13 == (int *)0x0) {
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
        piVar18 = piRam2013d3bc;
        pbVar15 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
          piVar23 = *(int **)(pbVar15 + 3);
          pbVar15 = *(byte **)(pbVar15 + 7);
        }
        else {
          piVar23 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar8 = pbVar15;
        param_3 = piVar23;
        piVar13 = piVar23;
        if ((int *)0x3 < piVar23) {
          do {
            pbVar16 = pbVar8 + 4;
            piVar13 = (int *)((int)piVar13 * 0x5bd1e995 ^
                             (*(int *)pbVar8 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar8 = pbVar16;
          } while (pbVar16 != pbVar15 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4);
          pbVar8 = pbVar15 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
          param_3 = (int *)((uint)piVar23 & 3);
        }
        if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
          piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4e4e:
          param_3 = (int *)(uint)*pbVar8;
          piVar13 = (int *)(((uint)piVar13 ^ (uint)param_3) * 0x5bd1e995);
        }
        else {
          if (param_3 == (int *)0x3) {
            piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar25 = ((uint)piVar13 ^ (uint)piVar13 >> 0xd) * 0x5bd1e995;
        piVar26 = (int *)(uVar25 ^ uVar25 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar29 = (char *)((int)piRam2013d3bc + -1);
          uVar25 = (uint)piRam2013d3bc & (uint)pcVar29;
          unaff_r7[4] = pcVar29;
          unaff_r7[7] = uVar25;
          if (uVar25 == 0) {
            piVar13 = (int *)((uint)piVar26 & (uint)pcVar29);
          }
          else {
            piVar13 = piVar26;
            if (piVar18 <= piVar26) {
              piVar13 = (int *)((int)piVar26 - (int)piVar18 * ((uint)piVar26 / (uint)piVar18));
            }
          }
          param_3 = (int *)((int)piVar13 << 2);
          piVar28 = (int *)piRam2013d3b8[(int)piVar13];
          unaff_r7[8] = param_3;
          if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
            unaff_r7[9] = piVar23;
            unaff_r7[5] = pbVar15;
            do {
              piVar23 = (int *)piVar28[1];
              if (piVar26 != piVar23) {
                param_3 = (int *)unaff_r7[7];
                if (param_3 == (int *)0x0) {
                  param_3 = (int *)unaff_r7[4];
                  do {
                    if ((piVar13 != (int *)((uint)piVar23 & (uint)param_3)) ||
                       (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar23 = (int *)piVar28[1];
                  } while (piVar26 != piVar23);
                }
                else {
                  do {
                    while (piVar18 <= piVar23) {
                      param_3 = (int *)((uint)piVar23 / (uint)piVar18);
                      if ((piVar13 != (int *)((int)piVar23 - (int)piVar18 * (int)param_3)) ||
                         (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4ee4;
                      piVar23 = (int *)piVar28[1];
                      if (piVar23 == piVar26) goto LAB_0c8d4eba;
                    }
                    if ((piVar13 != piVar23) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
                    goto LAB_0c8d4ee4;
                    piVar23 = (int *)piVar28[1];
                  } while (piVar26 != piVar23);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar28 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                param_3 = (int *)unaff_r7[9];
                if (((int *)piVar28[3] == param_3) &&
                   (iVar19 = FUN_0c130b48(piVar28[4],unaff_r7[5]), iVar19 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                param_3 = (int *)unaff_r7[9];
                if (param_3 == (int *)(uint)(bVar1 >> 1)) {
                  if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
                  param_3 = (int *)(unaff_r7[5] + -1);
                  piVar23 = piVar28 + 2;
                  while( true ) {
                    piVar23 = (int *)((int)piVar23 + 1);
                    param_3 = (int *)((int)param_3 + 1);
                    if (*(char *)piVar23 != *(char *)param_3) break;
                    if ((char *)((int)(piVar28 + 2) + ((uint)(bVar1 >> 1) - (int)piVar23)) ==
                        (char *)0x0) goto LAB_0c8d4f6c;
                  }
                }
              }
              piVar28 = (int *)*piVar28;
            } while (piVar28 != (int *)0x0);
          }
        }
LAB_0c8d4ee4:
        unaff_r4 = (int *)FUN_0c689664(0x1c);
        if (unaff_r4 + 2 != (int *)0x0) {
          piVar13 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar13 + -1) << 0x1f) < 0) {
            param_3 = *(int **)((int)piVar13 + 3);
            uVar7 = *(undefined4 *)((int)piVar13 + 7);
            if (param_3 < (int *)0xb) {
              *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
              pcVar29 = (char *)((int)unaff_r4 + 9);
            }
            else {
              cVar30 = (int)((int)param_3 + 0x11) < 0;
              unaff_r7[5] = uVar7;
              if ((int *)0xffffffef < param_3) {
LAB_0c8d8c1a:
                uVar35 = heapcheck();
                if (cVar30 == '\0') {
                  uVar35 = CONCAT44(uRam00000023,0x13);
                  piStack_c = piVar18;
                  piStack_10 = unaff_r4;
                  unaff_r7 = auStack_28;
                  piVar13 = (int *)0x0;
                  param_3 = (int *)0x3f800000;
                  piVar18 = piRam00000013;
                }
                piVar26 = (int *)uVar35;
                unaff_r7[5] = (int)((ulonglong)uVar35 >> 0x20);
                iVar19 = piVar26[3];
                piVar26[4] = (int)param_3;
                *piVar26 = (int)piVar13;
                uVar25 = piVar26[1];
                piVar23 = (int *)piVar26[2];
                piVar26[3] = (int)piVar13;
                unaff_r7[1] = piVar18;
                unaff_r7[2] = uVar25;
                piVar26[1] = (int)piVar13;
                unaff_r7[3] = piVar23;
                piVar26[2] = (int)piVar13;
                unaff_r7[4] = iVar19;
                if (iVar19 != 0) {
                  uVar22 = piVar23[1];
                  if ((uVar25 & uVar25 - 1) == 0) {
                    uVar22 = uVar22 & uVar25 - 1;
                  }
                  else if (uVar25 <= uVar22) {
                    uVar22 = uVar22 - uVar25 * (uVar22 / uVar25);
                  }
                  piVar18[uVar22] = (int)(unaff_r7 + 3);
                  if (piVar26[3] != 0) {
                    uVar25 = piVar26[1];
                    uVar22 = *(uint *)(piVar26[2] + 4);
                    if ((uVar25 & uVar25 - 1) == 0) {
                      uVar22 = uVar22 & uVar25 - 1;
                    }
                    else if (uVar25 <= uVar22) {
                      uVar22 = uVar22 - uVar25 * (uVar22 / uVar25);
                    }
                    *(int **)(*piVar26 + uVar22 * 4) = piVar26 + 2;
                  }
                  piVar23 = (int *)unaff_r7[3];
                }
                if (piVar23 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar23 + 5);
                  piVar18 = (int *)*piVar23;
                  while( true ) {
                    piVar13 = piVar18;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
                      FUN_0c688864(piVar23,0x24);
                    }
                    else {
                      FUN_0c688864(piVar23,0x24);
                    }
                    if (piVar13 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar13 + 5);
                    piVar18 = (int *)*piVar13;
                    piVar23 = piVar13;
                  }
                }
                iVar19 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar19 != 0) {
                  FUN_0c688864(iVar19,unaff_r7[2] << 2);
                }
                return;
              }
              unaff_r7[7] = param_3;
              unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
              pcVar29 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar25 = unaff_r7[9];
              param_3 = (int *)unaff_r7[7];
              unaff_r4[4] = (int)pcVar29;
              uVar7 = unaff_r7[5];
              unaff_r4[2] = uVar25 | 1;
              unaff_r4[3] = (int)param_3;
            }
            param_3 = (int *)((int)param_3 + 1);
            func_0x0ca00680(pcVar29,uVar7);
          }
          else {
            iVar19 = *(int *)((int)piVar13 + 3);
            param_3 = *(int **)((int)piVar13 + 7);
            unaff_r4[2] = *(int *)((int)piVar13 + -1);
            unaff_r4[3] = iVar19;
            unaff_r4[4] = (int)param_3;
          }
          iVar19 = *(int *)(unaff_r7[0xb] + 0xf);
          unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
          unaff_r4[6] = iVar19;
        }
        fVar33 = fRam2013d3c8;
        fVar34 = (float)(uRam2013d3c4 + 1);
        fVar32 = (float)piVar18 * fRam2013d3c8;
        unaff_r4[1] = (int)piVar26;
        *unaff_r4 = 0;
        if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
          if (piVar18 == (int *)0x0) {
            piVar23 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar19 = unaff_r7[8];
          piVar23 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar13 = *(int **)((int)piVar23 + iVar19);
          if (piVar13 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *unaff_r4 = *piVar13;
          *piVar13 = (int)unaff_r4;
        }
        else {
          piVar23 = (int *)((int)piVar18 * 2);
          if (piVar18 < (int *)0x3) {
            piVar23 = (int *)((int)piVar23 + 1);
          }
          else if (((uint)((int)piVar18 + -1) & (uint)piVar18) != 0) {
            piVar23 = (int *)((int)piVar23 + 1);
          }
LAB_0c8d5480:
          fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
          piVar28 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (piVar28 < piVar23) {
            piVar28 = piVar23;
          }
          if (piVar28 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar13 = (int *)0x1;
              piVar28 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar23 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar28 = (int *)0x2;
              piVar18 = piRam2013d3b8;
              piRam2013d3b8 = piVar23;
              goto LAB_0c8d54ca;
            }
            piVar28 = (int *)0x2;
            piRam2013d3b8 = piVar23;
            *piVar23 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar19 = 4;
            do {
              pcVar29 = (char *)((int)piRam2013d3b8 + iVar19);
              pcVar29[0] = '\0';
              piVar23 = piRam2013d3c0;
              pcVar29[1] = '\0';
              pcVar29[2] = '\0';
              pcVar29[3] = '\0';
              iVar19 = iVar19 + 4;
            } while (iVar19 != (int)piVar28 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar29 = (char *)((int)piVar28 + -1);
              piVar18 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar29 & (uint)piVar28) != 0) {
                if (piVar28 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
                }
                piRam2013d3b8[(int)piVar18] = 0x2013d3c0;
                piVar13 = (int *)*piVar23;
joined_r0x0c8d5524:
                if (piVar13 != (int *)0x0) {
                  do {
                    piVar20 = (int *)piVar13[1];
                    if (piVar28 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piVar28 * ((uint)piVar20 / (uint)piVar28));
                    }
                    if (piVar20 != piVar18) {
                      if (piRam2013d3b8[(int)piVar20] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar20] = (int)piVar23;
                    }
                    piVar5 = (int *)*piVar13;
                    piVar18 = piVar20;
                    piVar23 = piVar13;
                    piVar13 = piVar5;
                    if (piVar5 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar23 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar18 & (uint)pcVar29] = 0x2013d3c0;
              uVar25 = (uint)piVar18 & (uint)pcVar29;
              piVar18 = (int *)*piVar23;
              while (piVar13 = piVar18, piVar13 != (int *)0x0) {
                uVar22 = piVar13[1] & (uint)pcVar29;
                if (uVar22 != uVar25) {
                  if (piRam2013d3b8[uVar22] == 0) {
                    piRam2013d3b8[uVar22] = (int)piVar23;
                  }
                  else {
                    *piVar23 = *piVar13;
                    *piVar13 = *(int *)piRam2013d3b8[uVar22];
                    *(int **)piRam2013d3b8[uVar22] = piVar13;
                    piVar13 = piVar23;
                    uVar22 = uVar25;
                  }
                }
                uVar25 = uVar22;
                piVar23 = piVar13;
                piVar18 = (int *)*piVar13;
              }
            }
          }
          else {
            piVar13 = (int *)((int)piVar28 + -1);
            if (((uint)piVar13 & (uint)piVar28) != 0) {
              piVar28 = (int *)FUN_0c14b6ec(piVar28);
            }
            if (piRam2013d3bc < piVar28) {
              cVar30 = (int)(piVar28 + -0x10000000) < 0;
              piVar18 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
              piVar23 = (int *)FUN_0c689664((int)piVar28 << 2);
              bVar31 = piRam2013d3b8 != (int *)0x0;
              piVar18 = piRam2013d3b8;
              piRam2013d3b8 = piVar23;
              if (bVar31) {
LAB_0c8d54ca:
                FUN_0c688864(piVar18,(int)piRam2013d3bc << 2);
              }
              pcVar29 = (char *)0x0;
              piRam2013d3bc = piVar28;
              *piRam2013d3b8 = 0;
              if (piVar28 != (int *)0x1) goto LAB_0c8d54e6;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar18 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d631c;
              }
            }
            else {
LAB_0c8d5a5a:
              param_3 = piVar28;
              piVar18 = piRam2013d3bc;
              if (param_3 < piRam2013d3bc) {
                fVar33 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar13 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar13 & (uint)piRam2013d3bc) != 0)) {
                  piVar23 = (int *)FUN_0c14b6ec();
                  if (param_3 < piVar23) {
LAB_0c8d5b88:
                    param_3 = piVar23;
                    if (piVar18 <= piVar23) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar23 = piRam2013d3b8;
                    if (param_3 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar23 = (int *)0x0;
                        piRam2013d3b8 = param_3;
                      }
                      else {
                        piRam2013d3b8 = param_3;
                        FUN_0c688864(piVar23,(int)piRam2013d3bc << 2);
                        piVar23 = piRam2013d3b8;
                      }
                      iVar19 = (int)piVar26 << 2;
                      piVar18 = (int *)0x0;
                      piRam2013d3bc = param_3;
                      unaff_r7[8] = iVar19;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar30 = (int)(param_3 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar23) {
                    piVar13 = (int *)(0x20 - LZCOUNT((char *)((int)piVar23 + -1)));
                    piVar23 = (int *)(1 << ((uint)piVar13 & 0xff));
                    if (param_3 < piVar23) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar23 < param_3 || (int)piVar23 - (int)param_3 == 0) goto LAB_0c8d6670;
                  param_3 = (int *)0x1;
                }
                unaff_r7[9] = param_3;
                piVar13 = (int *)FUN_0c689664((int)param_3 * 4);
                piVar18 = piRam2013d3bc;
                piVar23 = piRam2013d3b8;
                piVar28 = (int *)unaff_r7[9];
                bVar31 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar13;
                if (bVar31) {
                  unaff_r7[9] = piVar28;
                  FUN_0c688864(piVar23,(int)piVar18 << 2);
                  piVar28 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar28;
                *piRam2013d3b8 = 0;
                if (piVar28 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar29 = (char *)0x0;
                    piVar23 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar18 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar23 & (uint)pcVar29] = 0x2013d3c0;
                    uVar25 = (uint)piVar23 & (uint)pcVar29;
                    piVar23 = (int *)*piVar18;
                    while (piVar13 = piVar23, piVar13 != (int *)0x0) {
                      uVar22 = (uint)pcVar29 & piVar13[1];
                      if (uVar22 != uVar25) {
                        if (piRam2013d3b8[uVar22] == 0) {
                          piRam2013d3b8[uVar22] = (int)piVar18;
                        }
                        else {
                          *piVar18 = *piVar13;
                          *piVar13 = *(int *)piRam2013d3b8[uVar22];
                          *(int **)piRam2013d3b8[uVar22] = piVar13;
                          piVar13 = piVar18;
                          uVar22 = uVar25;
                        }
                      }
                      uVar25 = uVar22;
                      piVar18 = piVar13;
                      piVar23 = (int *)*piVar13;
                    }
                  }
                }
                else {
                  iVar19 = 4;
                  do {
                    pcVar29 = (char *)((int)piRam2013d3b8 + iVar19);
                    pcVar29[0] = '\0';
                    piVar18 = piRam2013d3c0;
                    pcVar29[1] = '\0';
                    pcVar29[2] = '\0';
                    pcVar29[3] = '\0';
                    iVar19 = iVar19 + 4;
                  } while ((int)param_3 * 4 - iVar19 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar29 = (char *)((int)piVar28 + -1);
                    piVar23 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar29 & (uint)piVar28) == 0) goto LAB_0c8d8750;
                    if (piVar28 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)piVar28 * ((uint)piVar23 / (uint)piVar28));
                    }
                    piRam2013d3b8[(int)piVar23] = 0x2013d3c0;
                    piVar13 = (int *)*piVar18;
                    while (piVar20 = piVar13, piVar20 != (int *)0x0) {
                      piVar5 = (int *)piVar20[1];
                      if (piVar28 <= piVar5) {
                        piVar5 = (int *)((int)piVar5 - (int)piVar28 * ((uint)piVar5 / (uint)piVar28)
                                        );
                      }
                      if (piVar5 != piVar23) {
                        if (piRam2013d3b8[(int)piVar5] == 0) {
                          piRam2013d3b8[(int)piVar5] = (int)piVar18;
                        }
                        else {
                          *piVar18 = *piVar20;
                          *piVar20 = *(int *)piRam2013d3b8[(int)piVar5];
                          *(int **)piRam2013d3b8[(int)piVar5] = piVar20;
                          piVar20 = piVar18;
                          piVar5 = piVar23;
                        }
                      }
                      piVar23 = piVar5;
                      piVar18 = piVar20;
                      piVar13 = (int *)*piVar20;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          piVar18 = piRam2013d3bc;
          piVar23 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar26 = (int *)((uint)piVar26 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar19 = (int)piVar26 << 2;
            unaff_r7[8] = iVar19;
            goto LAB_0c8d4f54;
          }
          if (piVar26 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar19 = (int)piVar26 - (int)piRam2013d3bc * ((uint)piVar26 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar19 * 4;
          piVar13 = (int *)piVar23[iVar19];
          if (piVar13 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *unaff_r4 = (int)piRam2013d3c0;
          pcVar29 = (char *)((int)piVar23 + unaff_r7[8]);
          piRam2013d3c0 = unaff_r4;
          pcVar29[0] = -0x40;
          pcVar29[1] = -0x2d;
          pcVar29[2] = '\x13';
          pcVar29[3] = ' ';
          if (*unaff_r4 != 0) {
            piVar23 = *(int **)(*unaff_r4 + 4);
            if (((uint)piVar18 & (uint)((int)piVar18 + -1)) == 0) {
              piVar23 = (int *)((uint)piVar23 & (uint)((int)piVar18 + -1));
            }
            else if (piVar18 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar18 * ((uint)piVar23 / (uint)piVar18));
            }
            piRam2013d3b8[(int)piVar23] = (int)unaff_r4;
          }
        }
        uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
        iVar19 = unaff_r7[10];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
        unaff_r7[10] = (undefined4 *)(iVar19 + 0x14);
      } while ((undefined4 *)(iVar19 + 0x14) != unaff_r7 + 0x2a8);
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
        piVar18 = (int *)0x2013d3b0;
        piVar23 = piRam2013d410;
        do {
          piVar26 = piVar18;
          piVar13 = piVar18;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar19 = piRam2013d3b0[4];
            piVar26 = piRam2013d3b0;
            do {
              if (piVar23[2] < iVar19) {
                piVar28 = (int *)*piVar26;
                piVar13 = piVar26;
              }
              else {
                if (piVar23[2] <= iVar19) {
                  if (*piVar13 != 0) {
                    piVar23 = (int *)*piVar23;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar28 = (int *)piVar26[1];
                piVar13 = piVar26 + 1;
              }
              if (piVar28 == (int *)0x0) break;
              iVar19 = piVar28[4];
              piVar26 = piVar28;
            } while( true );
          }
          piVar28 = (int *)FUN_0c689664(0x14);
          iVar19 = piVar23[2];
          *piVar28 = 0;
          piVar28[1] = 0;
          piVar28[4] = iVar19;
          piVar28[2] = (int)piVar26;
          *piVar13 = (int)piVar28;
          piVar26 = piRam2013d3b0;
          piVar20 = (int *)*piRam2013d3ac;
          if (piVar20 != (int *)0x0) {
            piVar28 = (int *)*piVar13;
            piRam2013d3ac = piVar20;
          }
          bVar31 = piVar28 == piRam2013d3b0;
          if (bVar31) {
            piVar20 = (int *)0x1;
          }
          uVar17 = SUB41(piVar20,0);
          if (!bVar31) {
            uVar17 = 0;
          }
          *(undefined1 *)(piVar28 + 3) = uVar17;
          if (!bVar31) {
            do {
              piVar13 = (int *)piVar28[2];
              if ((char)piVar13[3] != '\0') break;
              piVar5 = (int *)piVar13[2];
              piVar20 = (int *)*piVar5;
              if (piVar13 == piVar20) {
                piVar20 = (int *)piVar5[1];
                if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                  if ((int *)*piVar13 != piVar28) {
                    piVar26 = (int *)piVar13[1];
                    iVar19 = *piVar26;
                    piVar13[1] = iVar19;
                    if (iVar19 != 0) {
                      *(int **)(iVar19 + 8) = piVar13;
                      piVar5 = (int *)piVar13[2];
                    }
                    piVar26[2] = (int)piVar5;
                    piVar28 = (int *)*piVar5;
                    if (piVar13 == piVar28) {
                      *piVar5 = (int)piVar26;
                    }
                    if (piVar13 != piVar28) {
                      piVar5[1] = (int)piVar26;
                    }
                    *piVar26 = (int)piVar13;
                    piVar13[2] = (int)piVar26;
                    piVar5 = (int *)piVar26[2];
                    piVar13 = piVar26;
                  }
                  *(undefined1 *)(piVar13 + 3) = 1;
                  iVar6 = *piVar5;
                  *(undefined1 *)(piVar5 + 3) = 0;
                  iVar19 = *(int *)(iVar6 + 4);
                  *piVar5 = iVar19;
                  if (iVar19 != 0) {
                    *(int **)(iVar19 + 8) = piVar5;
                  }
                  piVar26 = (int *)piVar5[2];
                  *(int **)(iVar6 + 8) = piVar26;
                  piVar13 = (int *)*piVar26;
                  if (piVar5 == piVar13) {
                    *piVar26 = iVar6;
                  }
                  if (piVar5 != piVar13) {
                    piVar26[1] = iVar6;
                  }
                  *(int **)(iVar6 + 4) = piVar5;
                  piVar5[2] = iVar6;
                  break;
                }
              }
              else if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                if ((int *)*piVar13 == piVar28) {
                  iVar19 = piVar28[1];
                  *piVar13 = iVar19;
                  if (iVar19 != 0) {
                    *(int **)(iVar19 + 8) = piVar13;
                    piVar5 = (int *)piVar13[2];
                  }
                  piVar28[2] = (int)piVar5;
                  piVar26 = (int *)*piVar5;
                  if (piVar13 == piVar26) {
                    *piVar5 = (int)piVar28;
                  }
                  if (piVar13 != piVar26) {
                    piVar5[1] = (int)piVar28;
                  }
                  piVar28[1] = (int)piVar13;
                  piVar13[2] = (int)piVar28;
                  piVar5 = (int *)piVar28[2];
                  piVar13 = piVar28;
                }
                *(undefined1 *)(piVar13 + 3) = 1;
                piVar13 = (int *)piVar5[1];
                *(undefined1 *)(piVar5 + 3) = 0;
                iVar19 = *piVar13;
                piVar5[1] = iVar19;
                if (iVar19 != 0) {
                  *(int **)(iVar19 + 8) = piVar5;
                }
                puVar24 = (undefined4 *)piVar5[2];
                piVar13[2] = (int)puVar24;
                piVar26 = (int *)*puVar24;
                if (piVar5 == piVar26) {
                  *puVar24 = piVar13;
                }
                if (piVar5 != piVar26) {
                  puVar24[1] = piVar13;
                }
                *piVar13 = (int)piVar5;
                piVar5[2] = (int)piVar13;
                break;
              }
              *(undefined1 *)(piVar13 + 3) = 1;
              *(bool *)(piVar5 + 3) = piVar26 == piVar5;
              *(undefined1 *)(piVar20 + 3) = 1;
              piVar28 = piVar5;
            } while (piVar26 != piVar5);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar23 = (int *)*piVar23;
joined_r0x0c8d6144:
        } while (piVar23 != (int *)0x0);
      }
      piVar23 = (int *)unaff_r11[2];
      if (piVar23 != (int *)0x0) {
        piVar18 = (int *)0x2013d3b0;
        do {
          piVar26 = piVar18;
          piVar13 = piVar18;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar19 = piRam2013d3b0[4];
            piVar26 = piRam2013d3b0;
            do {
              if (piVar23[2] < iVar19) {
                piVar28 = (int *)*piVar26;
                piVar13 = piVar26;
              }
              else {
                if (piVar23[2] <= iVar19) {
                  if (*piVar13 != 0) {
                    piVar23 = (int *)*piVar23;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar28 = (int *)piVar26[1];
                piVar13 = piVar26 + 1;
              }
              if (piVar28 == (int *)0x0) break;
              iVar19 = piVar28[4];
              piVar26 = piVar28;
            } while( true );
          }
          piVar28 = (int *)FUN_0c689664(0x14);
          iVar19 = piVar23[2];
          *piVar28 = 0;
          piVar28[1] = 0;
          piVar28[4] = iVar19;
          piVar28[2] = (int)piVar26;
          *piVar13 = (int)piVar28;
          piVar26 = piRam2013d3b0;
          piVar20 = (int *)*piRam2013d3ac;
          if (piVar20 != (int *)0x0) {
            piVar28 = (int *)*piVar13;
            piRam2013d3ac = piVar20;
          }
          bVar31 = piVar28 == piRam2013d3b0;
          if (bVar31) {
            piVar20 = (int *)0x1;
          }
          uVar17 = SUB41(piVar20,0);
          if (!bVar31) {
            uVar17 = 0;
          }
          *(undefined1 *)(piVar28 + 3) = uVar17;
          if (!bVar31) {
            do {
              piVar13 = (int *)piVar28[2];
              if ((char)piVar13[3] != '\0') break;
              piVar5 = (int *)piVar13[2];
              piVar20 = (int *)*piVar5;
              if (piVar13 == piVar20) {
                piVar20 = (int *)piVar5[1];
                if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                  if (piVar28 != (int *)*piVar13) {
                    piVar26 = (int *)piVar13[1];
                    iVar19 = *piVar26;
                    piVar13[1] = iVar19;
                    if (iVar19 != 0) {
                      *(int **)(iVar19 + 8) = piVar13;
                      piVar5 = (int *)piVar13[2];
                    }
                    piVar26[2] = (int)piVar5;
                    piVar28 = (int *)*piVar5;
                    if (piVar13 == piVar28) {
                      *piVar5 = (int)piVar26;
                    }
                    if (piVar13 != piVar28) {
                      piVar5[1] = (int)piVar26;
                    }
                    *piVar26 = (int)piVar13;
                    piVar13[2] = (int)piVar26;
                    piVar5 = (int *)piVar26[2];
                    piVar13 = piVar26;
                  }
                  *(undefined1 *)(piVar13 + 3) = 1;
                  iVar6 = *piVar5;
                  *(undefined1 *)(piVar5 + 3) = 0;
                  iVar19 = *(int *)(iVar6 + 4);
                  *piVar5 = iVar19;
                  if (iVar19 != 0) {
                    *(int **)(iVar19 + 8) = piVar5;
                  }
                  piVar26 = (int *)piVar5[2];
                  *(int **)(iVar6 + 8) = piVar26;
                  piVar13 = (int *)*piVar26;
                  if (piVar5 == piVar13) {
                    *piVar26 = iVar6;
                  }
                  if (piVar5 != piVar13) {
                    piVar26[1] = iVar6;
                  }
                  *(int **)(iVar6 + 4) = piVar5;
                  piVar5[2] = iVar6;
                  break;
                }
              }
              else if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                piVar26 = (int *)*piVar13;
                if (piVar28 == piVar26) {
                  iVar19 = piVar26[1];
                  *piVar13 = iVar19;
                  if (iVar19 != 0) {
                    *(int **)(iVar19 + 8) = piVar13;
                    piVar5 = (int *)piVar13[2];
                  }
                  piVar26[2] = (int)piVar5;
                  piVar28 = (int *)*piVar5;
                  if (piVar13 == piVar28) {
                    *piVar5 = (int)piVar26;
                  }
                  if (piVar13 != piVar28) {
                    piVar5[1] = (int)piVar26;
                  }
                  piVar26[1] = (int)piVar13;
                  piVar13[2] = (int)piVar26;
                  piVar5 = (int *)piVar26[2];
                  piVar13 = piVar26;
                }
                *(undefined1 *)(piVar13 + 3) = 1;
                piVar13 = (int *)piVar5[1];
                *(undefined1 *)(piVar5 + 3) = 0;
                iVar19 = *piVar13;
                piVar5[1] = iVar19;
                if (iVar19 != 0) {
                  *(int **)(iVar19 + 8) = piVar5;
                }
                puVar24 = (undefined4 *)piVar5[2];
                piVar13[2] = (int)puVar24;
                piVar26 = (int *)*puVar24;
                if (piVar5 == piVar26) {
                  *puVar24 = piVar13;
                }
                if (piVar5 != piVar26) {
                  puVar24[1] = piVar13;
                }
                *piVar13 = (int)piVar5;
                piVar5[2] = (int)piVar13;
                break;
              }
              *(undefined1 *)(piVar13 + 3) = 1;
              *(bool *)(piVar5 + 3) = piVar26 == piVar5;
              *(undefined1 *)(piVar20 + 3) = 1;
              piVar28 = piVar5;
            } while (piVar26 != piVar5);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar23 = (int *)*piVar23;
joined_r0x0c8d6160:
        } while (piVar23 != (int *)0x0);
      }
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar15 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar15[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar23 = *(int **)(pbVar15 + 3);
  pbVar15 = *(byte **)(pbVar15 + 7);
  param_3 = piVar23;
  if (piVar23 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar8 = pbVar15 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
  pbVar16 = pbVar15;
  piVar13 = piVar23;
  do {
    pbVar9 = pbVar16 + 4;
    piVar13 = (int *)((int)piVar13 * 0x5bd1e995 ^
                     (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar16 = pbVar9;
  } while (pbVar9 != pbVar8);
  param_3 = (int *)((uint)piVar23 & 3);
  if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (param_3 == (int *)0x3) {
    piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
  }
  else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    param_3 = (int *)(uint)*pbVar8;
    piVar13 = (int *)(((uint)piVar13 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
    piVar18 = piRam2013d3d0;
    uVar25 = ((uint)piVar13 ^ (uint)piVar13 >> 0xd) * 0x5bd1e995;
    piVar26 = (int *)(uVar25 ^ uVar25 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar29 = (char *)((int)piRam2013d3d0 + -1);
      uVar25 = (uint)piRam2013d3d0 & (uint)pcVar29;
      unaff_r7[4] = pcVar29;
      unaff_r7[7] = uVar25;
      if (uVar25 == 0) {
        piVar13 = (int *)((uint)piVar26 & (uint)pcVar29);
      }
      else {
        piVar13 = piVar26;
        if (piVar18 <= piVar26) {
          piVar13 = (int *)((int)piVar26 - (int)piVar18 * ((uint)piVar26 / (uint)piVar18));
        }
      }
      param_3 = (int *)((int)piVar13 << 2);
      piVar28 = (int *)piRam2013d3cc[(int)piVar13];
      unaff_r7[8] = param_3;
      if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
        unaff_r7[9] = piVar23;
        unaff_r7[5] = pbVar15;
        do {
          piVar23 = (int *)piVar28[1];
          if (piVar26 != piVar23) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar13 != (int *)((uint)piVar23 & (uint)param_3)) ||
                   (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar23 = (int *)piVar28[1];
              } while (piVar26 != piVar23);
            }
            else {
              do {
                if (piVar18 <= piVar23) {
                  param_3 = (int *)((uint)piVar23 / (uint)piVar18);
                  piVar23 = (int *)((int)piVar23 - (int)piVar18 * (int)param_3);
                }
                if ((piVar13 != piVar23) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar23 = (int *)piVar28[1];
              } while (piVar26 != piVar23);
            }
          }
          bVar1 = *(byte *)(piVar28 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r7[9];
            if (((int *)piVar28[3] == param_3) &&
               (iVar19 = FUN_0c130b48(piVar28[4],unaff_r7[5]), iVar19 == 0)) goto LAB_0c8d4da2;
          }
          else {
            param_3 = (int *)unaff_r7[9];
            if (param_3 == (int *)(uint)(bVar1 >> 1)) {
              if (param_3 == (int *)0x0) goto LAB_0c8d4da2;
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar23 = piVar28 + 2;
              while( true ) {
                piVar23 = (int *)((int)piVar23 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar23 != *(char *)param_3) break;
                if ((char *)((int)(piVar28 + 2) + ((uint)(bVar1 >> 1) - (int)piVar23)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar28 = (int *)*piVar28;
        } while (piVar28 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    unaff_r4 = (int *)FUN_0c689664(0x1c);
    if (unaff_r4 + 2 != (int *)0x0) {
      piVar13 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar13 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar13 + 3);
        uVar7 = *(undefined4 *)((int)piVar13 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
          pcVar29 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar30 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar7;
          if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar29 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar25 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar29;
          uVar7 = unaff_r7[5];
          unaff_r4[2] = uVar25 | 1;
          unaff_r4[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar29,uVar7);
      }
      else {
        iVar19 = *(int *)((int)piVar13 + 3);
        param_3 = *(int **)((int)piVar13 + 7);
        unaff_r4[2] = *(int *)((int)piVar13 + -1);
        unaff_r4[3] = iVar19;
        unaff_r4[4] = (int)param_3;
      }
      iVar19 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar19;
    }
    fVar33 = fRam2013d3dc;
    fVar34 = (float)(uRam2013d3d8 + 1);
    fVar32 = (float)piVar18 * fRam2013d3dc;
    unaff_r4[1] = (int)piVar26;
    *unaff_r4 = 0;
    if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
      piVar23 = piRam2013d3cc;
      if (piVar18 == (int *)0x0) {
        piVar23 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar13 = *(int **)((int)piVar23 + unaff_r7[8]);
      if (piVar13 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *unaff_r4 = *piVar13;
      *piVar13 = (int)unaff_r4;
    }
    else {
      piVar23 = (int *)((int)piVar18 * 2);
      if (piVar18 < (int *)0x3) {
        piVar23 = (int *)((int)piVar23 + 1);
      }
      else if (((uint)((int)piVar18 + -1) & (uint)piVar18) != 0) {
        piVar23 = (int *)((int)piVar23 + 1);
      }
LAB_0c8d5328:
      fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
      piVar28 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (piVar28 < piVar23) {
        piVar28 = piVar23;
      }
      if (piVar28 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar13 = (int *)0x1;
          piVar28 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar23 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar28 = (int *)0x2;
          piVar18 = piRam2013d3cc;
          piRam2013d3cc = piVar23;
          goto LAB_0c8d5372;
        }
        piVar28 = (int *)0x2;
        piRam2013d3cc = piVar23;
        *piVar23 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar19 = 4;
        do {
          pcVar29 = (char *)((int)piRam2013d3cc + iVar19);
          pcVar29[0] = '\0';
          piVar23 = piRam2013d3d4;
          pcVar29[1] = '\0';
          pcVar29[2] = '\0';
          pcVar29[3] = '\0';
          iVar19 = iVar19 + 4;
        } while ((int)piVar28 * 4 - iVar19 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar29 = (char *)((int)piVar28 + -1);
          piVar18 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar29 & (uint)piVar28) != 0) {
            if (piVar28 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
            }
            piRam2013d3cc[(int)piVar18] = 0x2013d3d4;
            piVar13 = (int *)*piVar23;
joined_r0x0c8d53cc:
            if (piVar13 != (int *)0x0) {
              do {
                piVar20 = (int *)piVar13[1];
                if (piVar28 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar28 * ((uint)piVar20 / (uint)piVar28));
                }
                if (piVar20 != piVar18) {
                  if (piRam2013d3cc[(int)piVar20] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar20] = (int)piVar23;
                }
                piVar5 = (int *)*piVar13;
                piVar18 = piVar20;
                piVar23 = piVar13;
                piVar13 = piVar5;
                if (piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar23 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar18 & (uint)pcVar29] = 0x2013d3d4;
          uVar25 = (uint)piVar18 & (uint)pcVar29;
          piVar18 = (int *)*piVar23;
          while (piVar13 = piVar18, piVar13 != (int *)0x0) {
            uVar22 = piVar13[1] & (uint)pcVar29;
            if (uVar22 != uVar25) {
              if (piRam2013d3cc[uVar22] == 0) {
                piRam2013d3cc[uVar22] = (int)piVar23;
              }
              else {
                *piVar23 = *piVar13;
                *piVar13 = *(int *)piRam2013d3cc[uVar22];
                *(int **)piRam2013d3cc[uVar22] = piVar13;
                piVar13 = piVar23;
                uVar22 = uVar25;
              }
            }
            uVar25 = uVar22;
            piVar23 = piVar13;
            piVar18 = (int *)*piVar13;
          }
        }
      }
      else {
        piVar13 = (int *)((int)piVar28 + -1);
        if (((uint)piVar13 & (uint)piVar28) != 0) {
          piVar28 = (int *)FUN_0c14b6ec(piVar28);
        }
        if (piRam2013d3d0 < piVar28) {
          cVar30 = (int)(piVar28 + -0x10000000) < 0;
          piVar18 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
          piVar23 = (int *)FUN_0c689664((int)piVar28 << 2);
          bVar31 = piRam2013d3cc != (int *)0x0;
          piVar18 = piRam2013d3cc;
          piRam2013d3cc = piVar23;
          if (bVar31) {
LAB_0c8d5372:
            FUN_0c688864(piVar18,(int)piRam2013d3d0 << 2);
          }
          pcVar29 = (char *)0x0;
          piRam2013d3d0 = piVar28;
          *piRam2013d3cc = 0;
          if (piVar28 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar18 = (int *)piRam2013d3d4[1];
            goto LAB_0c8d62b4;
          }
        }
        else {
LAB_0c8d5b9a:
          param_3 = piVar28;
          piVar18 = piRam2013d3d0;
          if (param_3 < piRam2013d3d0) {
            fVar33 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar13 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar13 & (uint)piRam2013d3d0) != 0)) {
              piVar23 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar23) {
LAB_0c8d5cbe:
                param_3 = piVar23;
                if (piVar18 <= piVar23) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar23 = piRam2013d3cc;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar23 = (int *)0x0;
                    piRam2013d3cc = param_3;
                  }
                  else {
                    piRam2013d3cc = param_3;
                    FUN_0c688864(piVar23,(int)piRam2013d3d0 << 2);
                    piVar23 = piRam2013d3cc;
                  }
                  piVar18 = (int *)0x0;
                  piRam2013d3d0 = param_3;
                  unaff_r7[8] = (int)piVar26 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar30 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar23) {
                piVar13 = (int *)(0x20 - LZCOUNT((char *)((int)piVar23 + -1)));
                piVar23 = (int *)(1 << ((uint)piVar13 & 0xff));
                if (param_3 < piVar23) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar23 < param_3 || (int)piVar23 - (int)param_3 == 0) goto LAB_0c8d66a2;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar13 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar18 = piRam2013d3d0;
            piVar23 = piRam2013d3cc;
            piVar28 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar13;
            if (bVar31) {
              unaff_r7[9] = piVar28;
              FUN_0c688864(piVar23,(int)piVar18 << 2);
              piVar28 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar28;
            *piRam2013d3cc = 0;
            if (piVar28 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar29 = (char *)0x0;
                piVar23 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar18 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar29 & (uint)piVar23] = 0x2013d3d4;
                uVar25 = (uint)pcVar29 & (uint)piVar23;
                piVar23 = (int *)*piVar18;
                while (piVar13 = piVar23, piVar13 != (int *)0x0) {
                  uVar22 = (uint)pcVar29 & piVar13[1];
                  if (uVar25 != uVar22) {
                    if (piRam2013d3cc[uVar22] == 0) {
                      piRam2013d3cc[uVar22] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar13;
                      *piVar13 = *(int *)piRam2013d3cc[uVar22];
                      *(int **)piRam2013d3cc[uVar22] = piVar13;
                      piVar13 = piVar18;
                      uVar22 = uVar25;
                    }
                  }
                  uVar25 = uVar22;
                  piVar18 = piVar13;
                  piVar23 = (int *)*piVar13;
                }
              }
            }
            else {
              iVar19 = 4;
              do {
                pcVar29 = (char *)((int)piRam2013d3cc + iVar19);
                pcVar29[0] = '\0';
                piVar18 = piRam2013d3d4;
                pcVar29[1] = '\0';
                pcVar29[2] = '\0';
                pcVar29[3] = '\0';
                iVar19 = iVar19 + 4;
              } while ((int)param_3 * 4 - iVar19 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar29 = (char *)((int)piVar28 + -1);
                piVar23 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar29 & (uint)piVar28) == 0) goto FUN_0c8d882c;
                if (piVar28 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar28 * ((uint)piVar23 / (uint)piVar28));
                }
                piRam2013d3cc[(int)piVar23] = 0x2013d3d4;
                piVar13 = (int *)*piVar18;
                while (piVar20 = piVar13, piVar20 != (int *)0x0) {
                  piVar5 = (int *)piVar20[1];
                  if (piVar28 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar28 * ((uint)piVar5 / (uint)piVar28));
                  }
                  if (piVar5 != piVar23) {
                    if (piRam2013d3cc[(int)piVar5] == 0) {
                      piRam2013d3cc[(int)piVar5] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3cc[(int)piVar5];
                      *(int **)piRam2013d3cc[(int)piVar5] = piVar20;
                      piVar20 = piVar18;
                      piVar5 = piVar23;
                    }
                  }
                  piVar23 = piVar5;
                  piVar18 = piVar20;
                  piVar13 = (int *)*piVar20;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      piVar18 = piRam2013d3d0;
      piVar23 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar26 = (int *)((uint)piVar26 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar26 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar26 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar26 - (int)piRam2013d3d0 * ((uint)piVar26 / (uint)piRam2013d3d0)) * 4;
      piVar13 = *(int **)((int)piVar23 + unaff_r7[8]);
      if (piVar13 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *unaff_r4 = (int)piRam2013d3d4;
      pcVar29 = (char *)((int)piVar23 + unaff_r7[8]);
      piRam2013d3d4 = unaff_r4;
      pcVar29[0] = -0x2c;
      pcVar29[1] = -0x2d;
      pcVar29[2] = '\x13';
      pcVar29[3] = ' ';
      if (*unaff_r4 != 0) {
        piVar23 = *(int **)(*unaff_r4 + 4);
        if (((uint)piVar18 & (uint)((int)piVar18 + -1)) == 0) {
          piVar23 = (int *)((uint)piVar23 & (uint)((int)piVar18 + -1));
        }
        else if (piVar18 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar18 * ((uint)piVar23 / (uint)piVar18));
        }
        piRam2013d3cc[(int)piVar23] = (int)unaff_r4;
      }
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar19 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar19 + 0x14);
    if ((undefined4 *)(iVar19 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar15 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar15[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar23 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    param_3 = piVar23;
    if ((int *)0x3 < piVar23) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar8 = pbVar15;
    piVar13 = param_3;
    piVar23 = param_3;
    if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[1] << 8);
  } while( true );
code_r0x0c8d53de:
  *piVar23 = *piVar13;
  *piVar13 = *(int *)piRam2013d3cc[(int)piVar20];
  *(int **)piRam2013d3cc[(int)piVar20] = piVar13;
  piVar13 = (int *)*piVar23;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar18 = *piVar26;
  *piVar26 = *(int *)piRam2013d3b8[(int)piVar23];
  *(int **)piRam2013d3b8[(int)piVar23] = piVar26;
  piVar26 = (int *)*piVar18;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar13 + 2);
  puVar24 = (undefined4 *)*unaff_r7;
  piVar23 = (int *)*piVar13;
  while( true ) {
    piVar18 = piVar23;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar13[4],piVar13[2] & 0xfffffffe);
      FUN_0c688864(piVar13,0x1c);
    }
    else {
      FUN_0c688864(piVar13,0x1c);
    }
    if (piVar18 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar18 + 2);
    piVar23 = (int *)*piVar18;
    piVar13 = piVar18;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar23 = *piVar13;
  *piVar13 = *(int *)piRam2013d3b8[(int)piVar20];
  *(int **)piRam2013d3b8[(int)piVar20] = piVar13;
  piVar13 = (int *)*piVar23;
  goto joined_r0x0c8d5524;
}


