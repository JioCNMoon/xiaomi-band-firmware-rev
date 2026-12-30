// FUN_0c968b40 @ 0xc968b40  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968b40(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  char *pcVar13;
  int *extraout_r1;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int *unaff_r4;
  int *unaff_r5;
  uint uVar19;
  int *piVar20;
  int *unaff_r6;
  int *piVar21;
  int *piVar22;
  int unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  uint uVar23;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar24;
  char cVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float unaff_s16;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar9;
  
code_r0x0c968b40:
  if (!(bool)in_CY || (bool)in_ZR) goto LAB_0c969a70;
  cVar26 = SBORROW4((int)unaff_r4,0x40000000);
  cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
  *(int **)(unaff_r7 + 0x18) = param_4;
  if ((int *)0x3fffffff < unaff_r4) goto LAB_0c96a406;
  puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  iVar3 = *unaff_r11;
  param_4 = *(int **)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar2;
  if (iVar3 == 0) goto LAB_0c968b74;
LAB_0c968b62:
  iVar10 = unaff_r11[1];
  *(int **)(unaff_r7 + 0x18) = param_4;
  FUN_0c688864(iVar3,iVar10 << 2);
  puVar2 = (undefined4 *)*unaff_r11;
  param_4 = *(int **)(unaff_r7 + 0x18);
LAB_0c968b74:
  uVar19 = 0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar2 = 0;
  if (unaff_r4 == (int *)0x1) {
    piVar11 = (int *)unaff_r11[2];
    if (piVar11 == (int *)0x0) goto LAB_0c968c26;
    piVar21 = (int *)piVar11[1];
    goto LAB_0c969f28;
  }
LAB_0c968b82:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != (int)unaff_r4 * 4);
  piVar11 = (int *)unaff_r11[2];
  if (piVar11 != (int *)0x0) {
    uVar19 = (int)unaff_r4 - 1;
    piVar21 = (int *)piVar11[1];
    if ((uVar19 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= piVar21) {
        piVar21 = (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar21 * 4) = 0x2013daf0;
      piVar16 = (int *)*piVar11;
joined_r0x0c968bc0:
      do {
        if (piVar16 == (int *)0x0) goto LAB_0c968c26;
        piVar17 = (int *)piVar16[1];
        if (unaff_r4 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
        }
        if (piVar17 != piVar21) {
          if (*(int *)(*unaff_r11 + (int)piVar17 * 4) != 0) {
            *piVar11 = *piVar16;
            *piVar16 = **(int **)(*unaff_r11 + (int)piVar17 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar17 * 4) = piVar16;
            piVar16 = (int *)*piVar11;
            goto joined_r0x0c968bc0;
          }
          *(int **)(*unaff_r11 + (int)piVar17 * 4) = piVar11;
        }
        piVar11 = piVar16;
        piVar16 = (int *)*piVar16;
        piVar21 = piVar17;
      } while( true );
    }
LAB_0c969f28:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar21 & uVar19) * 4) = 0x2013daf0;
    uVar23 = (uint)piVar21 & uVar19;
    piVar21 = (int *)*piVar11;
    while (piVar16 = piVar21, piVar16 != (int *)0x0) {
      uVar18 = piVar16[1] & uVar19;
      if (uVar18 != uVar23) {
        if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar18 * 4) = piVar11;
        }
        else {
          *piVar11 = *piVar16;
          *piVar16 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
          **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar16;
          piVar16 = piVar11;
          uVar18 = uVar23;
        }
      }
      uVar23 = uVar18;
      piVar11 = piVar16;
      piVar21 = (int *)*piVar16;
    }
  }
LAB_0c968c26:
  unaff_r6 = (int *)unaff_r11[1];
LAB_0c968c2a:
  uVar19 = (int)unaff_r6 - 1;
  piVar11 = (int *)param_4[1];
  iVar3 = *unaff_r11;
  uVar23 = (uint)unaff_r6 & uVar19;
LAB_0c968c36:
  if (uVar23 == 0) goto LAB_0c969ae0;
  if (unaff_r6 <= piVar11) {
    piVar11 = (int *)((int)piVar11 - (int)unaff_r6 * ((uint)piVar11 / (uint)unaff_r6));
  }
  piVar21 = *(int **)(iVar3 + (int)piVar11 * 4);
  piVar16 = param_4;
  param_4 = unaff_r10;
joined_r0x0c968c50:
  if (piVar21 == (int *)0x0) {
    *piVar16 = unaff_r11[2];
    unaff_r11[2] = (int)piVar16;
    *(undefined4 *)(*unaff_r11 + (int)piVar11 * 4) = 0x2013daf0;
    if (*piVar16 != 0) {
      piVar11 = *(int **)(*piVar16 + 4);
      if (uVar23 == 0) {
        piVar11 = (int *)((uint)piVar11 & uVar19);
      }
      else if (unaff_r6 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)unaff_r6 * ((uint)piVar11 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)piVar11 * 4) = piVar16;
    }
  }
  else {
    *piVar16 = *piVar21;
    *piVar21 = (int)piVar16;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
  iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar3;
  if (param_4 == (int *)0x0) {
    if (iVar3 != unaff_r7 + 0xac) goto LAB_0c968e56;
  }
  else {
    if (iVar3 != unaff_r7 + 0xac) goto LAB_0c9689ae;
    bVar1 = *(byte *)(param_4 + 2);
    piVar11 = (int *)*param_4;
    while( true ) {
      piVar21 = piVar11;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(param_4[4],param_4[2] & 0xfffffffe);
        FUN_0c688864(param_4,0x18);
      }
      else {
        FUN_0c688864(param_4,0x18);
      }
      if (piVar21 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar21 + 2);
      piVar11 = (int *)*piVar21;
      param_4 = piVar21;
    }
  }
LAB_0c968cbe:
  unaff_r4 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  unaff_r5 = piRam2013dae0;
  uVar4 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    unaff_r5 = piRam2013dae0;
    uVar4 = uRam2013dae4;
  }
  param_3 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar4;
  if ((int)param_3 < 0) {
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
      iVar3 = unaff_r7 + 0xad;
    }
    else {
      cVar26 = SCARRY4((int)unaff_r5,0x11);
      cVar25 = (int)unaff_r5 + 0x11 < 0;
      unaff_r10 = param_4;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar11 = (int *)heapcheck();
        if (cVar25 == cVar26) {
          if (cVar26 == '\0') {
            func_0x0cd64a0c();
            piVar21 = extraout_r1;
            piVar11 = unaff_r10;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar21 * 4) = 0x2013db04;
              piVar16 = (int *)*param_3;
              while (piVar17 = piVar16, piVar17 != (int *)0x0) {
                piVar15 = (int *)piVar17[1];
                if (piVar11 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar11 * ((uint)piVar15 / (uint)piVar11));
                }
                if (piVar15 != piVar21) {
                  if (*(int *)(*unaff_r4 + (int)piVar15 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar15 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar17;
                    *piVar17 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar15 * 4) = piVar17;
                    piVar15 = piVar21;
                    piVar17 = param_3;
                  }
                }
                piVar21 = piVar15;
                param_3 = piVar17;
                piVar16 = (int *)*piVar17;
              }
LAB_0c9699b0:
              piVar21 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar16 = (int *)((int)piVar21 + -1);
              piVar11 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar19 = (uint)piVar21 & (uint)piVar16;
LAB_0c9699c4:
              if (uVar19 == 0) goto LAB_0c969c00;
              if (piVar21 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)piVar21 * ((uint)piVar11 / (uint)piVar21));
              }
              puVar2 = (undefined4 *)unaff_r10[(int)piVar11];
              param_3 = piVar16;
joined_r0x0c9699dc:
              if (puVar2 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar11 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar11 = *(int **)(*unaff_r11 + 4);
                  if (uVar19 == 0) {
                    piVar11 = (int *)((uint)piVar11 & (uint)param_3);
                  }
                  else if (piVar21 <= piVar11) {
                    piVar11 = (int *)((int)piVar11 - (int)piVar21 * ((uint)piVar11 / (uint)piVar21))
                    ;
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar11] = (int)unaff_r11;
                }
              }
              else {
                param_3 = (int *)*puVar2;
                *unaff_r11 = (int)param_3;
                *puVar2 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar17 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = unaff_r5;
              unaff_r9 = piVar17;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar17 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar15 = unaff_r11 + 2;
              unaff_r11[2] = *piVar17;
              unaff_r11[3] = piVar17[1];
              unaff_r11[4] = piVar17[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar17 + 3);
              piVar11 = (int *)*piVar15;
              *(char *)(unaff_r11 + 8) = (char)piVar17[6];
              unaff_r5 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar11;
              piVar21 = (int *)unaff_r4[1];
              if (piVar21 == (int *)0x0) {
                fVar27 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar11 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (piVar11 < (int *)0x2) {
                  puVar2 = (undefined4 *)FUN_0c689664(8);
                  iVar3 = *unaff_r4;
                  *unaff_r4 = (int)puVar2;
                  if (iVar3 != 0) {
                    piVar11 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar11 = (int *)0x2;
                  *puVar2 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar11 == (int *)0x0) {
                  piVar11 = (int *)0x1;
                }
                uVar19 = (int)piVar11 - 1U & (uint)piVar11;
                goto joined_r0x0c9698f4;
              }
              piVar16 = (int *)((int)piVar21 + -1);
              uVar19 = (uint)piVar21 & (uint)piVar16;
              if (uVar19 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar22 = (int *)((uint)piVar11 & (uint)piVar16);
                puVar2 = (undefined4 *)unaff_r10[(int)piVar22];
              }
              else {
                piVar22 = piVar11;
                if (piVar21 <= piVar11) {
                  piVar22 = (int *)((int)piVar11 - (int)piVar21 * ((uint)piVar11 / (uint)piVar21));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar2 = (undefined4 *)unaff_r10[(int)piVar22];
              }
              if ((puVar2 == (undefined4 *)0x0) || (piVar20 = (int *)*puVar2, piVar20 == (int *)0x0)
                 ) {
                fVar27 = (float)unaff_r4[4];
                fVar28 = (float)(unaff_r4[3] + 1);
                fVar29 = (float)piVar21 * fVar27;
                param_3 = piVar16;
                if (fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar17 = unaff_r9;
              if (uVar19 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar19;
LAB_0c9688c8:
                param_3 = (int *)piVar20[1];
                if (piVar11 != param_3) {
                  if (piVar21 <= param_3) {
                    unaff_r10 = (int *)((uint)param_3 / (uint)piVar21);
                    param_3 = (int *)((int)param_3 - (int)piVar21 * (int)unaff_r10);
                  }
                  if (piVar22 == param_3) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                param_3 = (int *)piVar20[2];
                if ((int *)*piVar15 != param_3) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar11 != (int *)piVar20[1]) {
                  param_3 = (int *)((uint)piVar16 & (uint)piVar20[1]);
                  if (piVar22 == param_3) {
                    piVar20 = (int *)*piVar20;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                param_3 = (int *)*piVar15;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar20[2] == param_3) goto LAB_0c9688d6;
                piVar20 = (int *)*piVar20;
joined_r0x0c969d4e:
              } while (piVar20 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar27 = (float)unaff_r4[4];
              fVar28 = (float)(unaff_r4[3] + 1);
              fVar29 = (float)piVar21 * fVar27;
              if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar16 = (int *)((int)piVar21 * 2);
              if (piVar21 < (int *)0x3) goto LAB_0c969d10;
              fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
              piVar17 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (uVar19 != 0) {
                piVar16 = (int *)((int)piVar16 + 1);
              }
              piVar11 = piVar16;
              if (piVar16 < piVar17) {
                piVar11 = piVar17;
              }
              if (piVar11 == (int *)0x1) {
                piVar11 = (int *)0x2;
              }
              else {
                if (((int)piVar11 - 1U & (uint)piVar11) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar21 < piVar11) goto LAB_0c9698f8;
                if (piVar21 <= piVar11) goto LAB_0c9699b4;
              }
              fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if ((piVar21 < (int *)0x3) || (((int)piVar21 - 1U & (uint)piVar21) != 0)) {
                piVar16 = (int *)FUN_0c14b6ec(piVar16);
                if (piVar11 < piVar16) {
LAB_0c969e64:
                  piVar11 = piVar16;
                  if (piVar21 <= piVar16) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar26 = SBORROW4((int)piVar11,0x40000000);
                  cVar25 = (int)(piVar11 + -0x10000000) < 0;
                  unaff_r10 = piVar11;
                  if (piVar11 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar11 != (int *)0x0) goto LAB_0c969e6a;
                iVar3 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar3 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar21 = (int *)0x0;
                piVar16 = (int *)0xffffffff;
                piVar11 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar11 = (int *)((uint)piVar11 & (uint)piVar16);
                puVar2 = (undefined4 *)unaff_r10[(int)piVar11];
                uVar19 = 0;
                param_3 = piVar16;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar11 < piVar16) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar16 <= piVar11) goto LAB_0c969bd0;
              piVar11 = (int *)0x1;
LAB_0c969e72:
              puVar2 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
              iVar3 = *unaff_r4;
              *unaff_r4 = (int)puVar2;
              if (iVar3 == 0) {
                unaff_r4[1] = (int)piVar11;
              }
              else {
                FUN_0c688864(iVar3,unaff_r4[1] << 2);
                puVar2 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar11;
              }
              uVar19 = 0;
              *puVar2 = 0;
              if (piVar11 == (int *)0x1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                piVar21 = (int *)param_3[1];
                goto LAB_0c96a382;
              }
              iVar3 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while ((int)piVar11 * 4 != iVar3);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c9699b0;
              uVar19 = (int)piVar11 - 1;
              piVar21 = (int *)param_3[1];
              if ((uVar19 & (uint)piVar11) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & uVar19) * 4) = 0x2013db04;
                uVar23 = (uint)piVar21 & uVar19;
                piVar11 = (int *)*param_3;
                while (piVar21 = piVar11, piVar21 != (int *)0x0) {
                  uVar18 = piVar21[1] & uVar19;
                  if (uVar18 != uVar23) {
                    if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar18 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar21;
                      *piVar21 = **(int **)(*unaff_r4 + uVar18 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar21;
                      piVar21 = param_3;
                      uVar18 = uVar23;
                    }
                  }
                  uVar23 = uVar18;
                  param_3 = piVar21;
                  piVar11 = (int *)*piVar21;
                }
                goto LAB_0c9699b0;
              }
              if (piVar11 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar11 * ((uint)piVar21 / (uint)piVar11));
              }
            } while( true );
          }
          piVar11 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar10 = *piVar11;
        *(int *)((int)register0x00000054 + 0x14) = piVar11[4];
        iVar3 = piVar11[3];
        piVar11[4] = 0x3f800000;
        *piVar11 = 0;
        uVar19 = piVar11[1];
        piVar21 = (int *)piVar11[2];
        piVar11[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar10;
        *(uint *)((int)register0x00000054 + 8) = uVar19;
        piVar11[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar21;
        piVar11[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar3;
        if (iVar3 != 0) {
          uVar23 = piVar21[1];
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar23 = uVar23 & uVar19 - 1;
          }
          else if (uVar19 <= uVar23) {
            uVar23 = uVar23 - uVar19 * (uVar23 / uVar19);
          }
          *(undefined1 **)(iVar10 + uVar23 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar11[3] != 0) {
            uVar19 = piVar11[1];
            uVar23 = *(uint *)(piVar11[2] + 4);
            if ((uVar19 & uVar19 - 1) == 0) {
              uVar23 = uVar23 & uVar19 - 1;
            }
            else if (uVar19 <= uVar23) {
              uVar23 = uVar23 - uVar19 * (uVar23 / uVar19);
            }
            *(int **)(*piVar11 + uVar23 * 4) = piVar11 + 2;
          }
          piVar21 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar21 == (int *)0x0) goto LAB_0c96a4b8;
        piVar11 = (int *)*piVar21;
        if ((int)((uint)*(byte *)(piVar21 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar3 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar3;
    }
    func_0x0ca00680(iVar3,uVar4,(int)unaff_r5 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar4;
  }
  uVar4 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar4);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar11;
    if (piVar11 == (int *)0x0) break;
LAB_0c9688e4:
    piVar11 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar11;
      if (piVar11 == (int *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f) < 0) goto LAB_0c96a0d4;
FUN_0c968920:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f)) goto LAB_0c96892a;
LAB_0c96a0ee:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xd4) << 0x1f) < 0) goto LAB_0c96a108;
LAB_0c968934:
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f)) goto FUN_0c968920;
LAB_0c96a0d4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) goto LAB_0c96a0ee;
LAB_0c96892a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd4) << 0x1f)) goto LAB_0c968934;
LAB_0c96a108:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar4 = uRam2cc9d19c;
  iVar10 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar3 = iRam2013daec;
  puVar2 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar4 = *puVar2;
  uVar6 = puVar2[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar4;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar6;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar3 == 0) {
LAB_0c968e50:
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    param_4 = (int *)0x5bd1e995;
    pbVar7 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar5 = pbVar7;
    piVar11 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar23 = *(uint *)(pbVar7 + 3);
    pbVar5 = *(byte **)(pbVar7 + 7);
    uVar19 = uVar23;
    if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar8 = pbVar5 + (uVar23 - 4 & 0xfffffffc) + 4;
    pbVar9 = pbVar5;
    uVar18 = uVar23;
    do {
      pbVar12 = pbVar9 + 4;
      uVar18 = uVar18 * 0x5bd1e995 ^
               (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar9 = pbVar12;
    } while (pbVar12 != pbVar8);
    uVar19 = uVar23 & 3;
    if (uVar19 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar19 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8;
    }
    else {
      unaff_r9 = piVar11;
      if (uVar19 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar18 = (*pbVar8 ^ uVar18) * 0x5bd1e995;
      unaff_r9 = piVar11;
LAB_0c968ebe:
      uVar19 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
      piVar21 = (int *)unaff_r11[1];
      unaff_r4 = (int *)(uVar19 ^ uVar19 >> 0xf);
      if (piVar21 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar19 = (int)piVar21 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar21 & uVar19;
        if (((uint)piVar21 & uVar19) == 0) {
          piVar11 = (int *)((uint)unaff_r4 & uVar19);
        }
        else {
          piVar11 = unaff_r4;
          if (piVar21 <= unaff_r4) {
            piVar11 = (int *)((int)unaff_r4 - (int)piVar21 * ((uint)unaff_r4 / (uint)piVar21));
          }
        }
        piVar16 = *(int **)(*unaff_r11 + (int)piVar11 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)piVar11 << 2;
        unaff_r9 = piVar11;
        if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar19;
          *(byte **)(unaff_r7 + 0xc) = pbVar7;
          *(byte **)(unaff_r7 + 0x10) = pbVar5;
          do {
            piVar17 = (int *)piVar16[1];
            if (unaff_r4 != piVar17) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar11 != (int *)((uint)piVar17 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c968f50;
                  piVar17 = (int *)piVar16[1];
                } while (unaff_r4 != piVar17);
              }
              else {
                do {
                  if (piVar21 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21))
                    ;
                  }
                  if ((piVar11 != piVar17) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar17 = (int *)piVar16[1];
                } while (unaff_r4 != piVar17);
              }
            }
            bVar1 = *(byte *)(piVar16 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar16[3] == uVar23) &&
                 (iVar3 = FUN_0c130b48(piVar16[4],*(undefined4 *)(unaff_r7 + 0x10),uVar23),
                 iVar3 == 0)) {
LAB_0c969046:
                iVar3 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar23 == bVar1 >> 1) {
              if (uVar23 == 0) goto LAB_0c969046;
              pcVar13 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar17 = piVar16 + 2;
              while( true ) {
                piVar17 = (int *)((int)piVar17 + 1);
                pcVar13 = pcVar13 + 1;
                if (*(char *)piVar17 != *pcVar13) break;
                if ((char *)((int)(piVar16 + 2) + ((uint)(bVar1 >> 1) - (int)piVar17)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
LAB_0c968f50:
          pbVar7 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar7;
      piVar16 = (int *)FUN_0c689664(0x18);
      unaff_r5 = piVar16 + 2;
      iVar3 = *(int *)(unaff_r7 + 0x14);
      unaff_r10 = param_4;
      if (unaff_r5 != (int *)0x0) {
        param_3 = (int *)((uint)*(byte *)(iVar3 + -1) << 0x1f);
        if ((int)param_3 < 0) {
          unaff_r9 = *(int **)(iVar3 + 3);
          uVar4 = *(undefined4 *)(iVar3 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar16 + 2) = (char)((int)unaff_r9 << 1);
            iVar10 = (int)piVar16 + 9;
          }
          else {
            cVar26 = SCARRY4((int)unaff_r9,0x11);
            cVar25 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar3;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar10 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar3 = *(int *)(unaff_r7 + 0xc);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar19 = *(uint *)(unaff_r7 + 0x14);
            piVar16[4] = iVar10;
            piVar16[2] = uVar19 | 1;
            piVar16[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar3;
          func_0x0ca00680(iVar10,uVar4,(int)unaff_r9 + 1);
          iVar3 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar10 = *(int *)(iVar3 + 3);
          iVar14 = *(int *)(iVar3 + 7);
          *unaff_r5 = *(int *)(iVar3 + -1);
          piVar16[3] = iVar10;
          piVar16[4] = iVar14;
        }
        *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar3 + 0xb);
      }
      fVar27 = (float)unaff_r11[4];
      fVar28 = (float)(unaff_r11[3] + 1);
      fVar29 = (float)piVar21 * fVar27;
      piVar16[1] = (int)unaff_r4;
      *piVar16 = 0;
      piVar11 = unaff_r9;
      if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
        if (piVar21 == (int *)0x0) {
          piVar17 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar10 = *unaff_r11;
        iVar14 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar17 = *(int **)(iVar10 + iVar14);
        if (piVar17 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar16 = unaff_r11[2];
        iVar14 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar16;
        *(undefined4 *)(iVar10 + iVar14) = 0x2013daf0;
        if (*piVar16 != 0) {
          piVar17 = *(int **)(*piVar16 + 4);
          if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
            piVar17 = (int *)((uint)piVar17 & (int)piVar21 - 1U);
          }
          else if (piVar21 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
          }
          *(int **)(*unaff_r11 + (int)piVar17 * 4) = piVar16;
        }
      }
      else {
        piVar17 = (int *)((int)piVar21 * 2);
        if (piVar21 < (int *)0x3) {
          piVar17 = (int *)((int)piVar17 + 1);
        }
        else if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
          piVar17 = (int *)((int)piVar17 + 1);
        }
LAB_0c96905e:
        fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
        unaff_r5 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r5 < piVar17) {
          unaff_r5 = piVar17;
        }
        if (unaff_r5 == (int *)0x1) {
          piVar21 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar21) {
            unaff_r5 = (int *)0x2;
            param_3 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar3;
          puVar2 = (undefined4 *)FUN_0c689664(8);
          iVar10 = *unaff_r11;
          iVar3 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar2;
          if (iVar10 != 0) {
            unaff_r5 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          unaff_r5 = (int *)0x2;
          *puVar2 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar10 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while ((int)unaff_r5 * 4 - iVar10 != 0);
          piVar11 = (int *)unaff_r11[2];
          if (piVar11 != (int *)0x0) {
            uVar19 = (int)unaff_r5 - 1;
            piVar21 = (int *)piVar11[1];
            if ((uVar19 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar21 * 4) = 0x2013daf0;
              piVar17 = (int *)*piVar11;
joined_r0x0c96910c:
              if (piVar17 != (int *)0x0) {
                do {
                  piVar15 = (int *)piVar17[1];
                  if (unaff_r5 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 -
                                     (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
                  }
                  if (piVar15 != piVar21) {
                    if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar11;
                  }
                  piVar22 = (int *)*piVar17;
                  piVar11 = piVar17;
                  piVar17 = piVar22;
                  piVar21 = piVar15;
                  if (piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar21 & uVar19) * 4) = 0x2013daf0;
            uVar23 = (uint)piVar21 & uVar19;
            piVar21 = (int *)*piVar11;
            while (piVar17 = piVar21, piVar17 != (int *)0x0) {
              uVar18 = piVar17[1] & uVar19;
              if (uVar18 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar18 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r11 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar17;
                  piVar17 = piVar11;
                  uVar18 = uVar23;
                }
              }
              uVar23 = uVar18;
              piVar11 = piVar17;
              piVar21 = (int *)*piVar17;
            }
          }
LAB_0c96915a:
          piVar21 = (int *)unaff_r11[1];
          piVar11 = unaff_r9;
        }
        else {
          param_3 = (int *)((int)unaff_r5 + -1);
          if (((uint)param_3 & (uint)unaff_r5) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar3;
            unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
            iVar3 = *(int *)(unaff_r7 + 0x18);
          }
          piVar21 = (int *)unaff_r11[1];
          if (piVar21 < unaff_r5) {
            cVar26 = SBORROW4((int)unaff_r5,0x40000000);
            cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar3;
            if (unaff_r5 < (int *)0x40000000) {
              puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
              iVar10 = *unaff_r11;
              iVar3 = *(int *)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar2;
              if (iVar10 != 0) {
LAB_0c9690ac:
                iVar14 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = iVar3;
                FUN_0c688864(iVar10,iVar14 << 2);
                puVar2 = (undefined4 *)*unaff_r11;
                iVar3 = *(int *)(unaff_r7 + 0x18);
              }
              uVar19 = 0;
              unaff_r11[1] = (int)unaff_r5;
              *puVar2 = 0;
              if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
              piVar11 = (int *)unaff_r11[2];
              if (piVar11 != (int *)0x0) {
                piVar21 = (int *)piVar11[1];
                goto LAB_0c96967a;
              }
              goto LAB_0c96915a;
            }
            goto LAB_0c96a406;
          }
LAB_0c96933c:
          if (unaff_r5 < piVar21) {
            fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar17 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((piVar21 < (int *)0x3) ||
               (param_3 = (int *)((int)piVar21 + -1), ((uint)param_3 & (uint)piVar21) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar3;
              piVar11 = (int *)FUN_0c14b6ec();
              iVar3 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar11) {
LAB_0c96946e:
                unaff_r9 = piVar11;
                if (piVar21 <= piVar11) goto LAB_0c96915a;
              }
              else {
LAB_0c9697fa:
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  iVar10 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar10 == 0) {
                    unaff_r11[1] = 0;
                    iVar10 = 0;
                  }
                  else {
                    iVar14 = unaff_r11[1];
                    *(int *)(unaff_r7 + 0x18) = iVar3;
                    FUN_0c688864(iVar10,iVar14 << 2);
                    iVar10 = *unaff_r11;
                    iVar3 = *(int *)(unaff_r7 + 0x18);
                    unaff_r11[1] = 0;
                  }
                  iVar14 = (int)unaff_r4 << 2;
                  piVar21 = (int *)0x0;
                  *(int *)(unaff_r7 + 0x18) = iVar14;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar26 = SBORROW4((int)unaff_r9,0x40000000);
              cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar17) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
                piVar11 = (int *)(1 << ((uint)param_3 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar11) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar17 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar3;
            puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar10 = *unaff_r11;
            iVar3 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar2;
            if (iVar10 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar14 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar3;
              FUN_0c688864(iVar10,iVar14 << 2);
              puVar2 = (undefined4 *)*unaff_r11;
              iVar3 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar19 = 0;
            *puVar2 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar11 = (int *)unaff_r11[2];
              if (piVar11 != (int *)0x0) {
                piVar21 = (int *)piVar11[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar10 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar10) = 0;
                iVar10 = iVar10 + 4;
              } while ((int)unaff_r9 * 4 != iVar10);
              piVar11 = (int *)unaff_r11[2];
              if (piVar11 != (int *)0x0) {
                uVar19 = (int)unaff_r9 - 1;
                piVar21 = (int *)piVar11[1];
                if ((uVar19 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 -
                                     (int)unaff_r9 * ((uint)piVar21 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar21 * 4) = 0x2013daf0;
                  piVar17 = (int *)*piVar11;
joined_r0x0c96940e:
                  if (piVar17 != (int *)0x0) {
                    do {
                      piVar15 = (int *)piVar17[1];
                      if (unaff_r9 <= piVar15) {
                        piVar15 = (int *)((int)piVar15 -
                                         (int)unaff_r9 * ((uint)piVar15 / (uint)unaff_r9));
                      }
                      if (piVar15 != piVar21) {
                        if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar11;
                      }
                      piVar22 = (int *)*piVar17;
                      piVar11 = piVar17;
                      piVar17 = piVar22;
                      piVar21 = piVar15;
                      if (piVar22 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar21 & uVar19) * 4) = 0x2013daf0;
                uVar23 = (uint)piVar21 & uVar19;
                piVar21 = (int *)*piVar11;
                while (piVar17 = piVar21, piVar17 != (int *)0x0) {
                  uVar18 = piVar17[1] & uVar19;
                  if (uVar18 != uVar23) {
                    if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar18 * 4) = piVar11;
                    }
                    else {
                      *piVar11 = *piVar17;
                      *piVar17 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                      **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar17;
                      piVar17 = piVar11;
                      uVar18 = uVar23;
                    }
                  }
                  uVar23 = uVar18;
                  piVar11 = piVar17;
                  piVar21 = (int *)*piVar17;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar10 = *unaff_r11;
        if (((int)piVar21 - 1U & (uint)piVar21) == 0) {
          unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar21 - 1U);
LAB_0c9692fa:
          iVar14 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar14;
          goto LAB_0c968fb8;
        }
        if (unaff_r4 < piVar21) goto LAB_0c9692fa;
        iVar14 = ((int)unaff_r4 - (int)piVar21 * ((uint)unaff_r4 / (uint)piVar21)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar14;
        piVar17 = *(int **)(iVar10 + iVar14);
        if (piVar17 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar16 = *piVar17;
        *piVar17 = (int)piVar16;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar10 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar10;
      pbVar7 = (byte *)(iVar3 + 0x10);
      unaff_r9 = piVar11;
      if (iVar10 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar5 = pbVar7;
      if ((int)((uint)*(byte *)(iVar3 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar7 = pbVar5;
      uVar19 = uVar23;
      if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
      uVar18 = uVar19;
      pbVar8 = pbVar5;
      uVar23 = uVar19;
      if (uVar19 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar18 = uVar18 ^ (uint)pbVar8[1] << 8;
    } while( true );
  }
  do {
    *(undefined4 *)(iRam2013dae8 + iVar10 * 4) = 0;
    param_4 = piRam2013daf0;
    iVar10 = iVar10 + 1;
  } while (iVar3 != iVar10);
  piRam2013daf0 = (int *)0x0;
  uRam2013daf4 = 0;
  if (param_4 == (int *)0x0) goto LAB_0c968e50;
  unaff_s16 = 0.0;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  pbVar5 = (byte *)(param_4 + 2);
  FUN_0c15daf8(pbVar5,iVar3);
  piVar11 = (int *)(uint)*pbVar5;
  bVar24 = -1 < (int)piVar11 << 0x1f;
  if (bVar24) {
    piVar11 = (int *)(uint)(*pbVar5 >> 1);
  }
  *(undefined1 *)(param_4 + 5) = *(undefined1 *)(iVar3 + 0xc);
  if (bVar24) {
    pbVar7 = (byte *)((int)param_4 + 9);
  }
  else {
    piVar11 = (int *)param_4[3];
    pbVar7 = (byte *)param_4[4];
  }
  unaff_r10 = (int *)*param_4;
  unaff_r5 = piVar11;
  if ((int *)0x3 < piVar11) {
    pbVar9 = pbVar7;
    piVar21 = piVar11;
    do {
      pbVar8 = pbVar9 + 4;
      piVar21 = (int *)((int)unaff_r9 * (int)piVar21 ^
                       (int)unaff_r9 *
                       ((int)unaff_r9 * *(int *)pbVar9 ^
                       (uint)((int)unaff_r9 * *(int *)pbVar9) >> 0x18));
      pbVar9 = pbVar8;
    } while (pbVar8 != pbVar7 + ((uint)(piVar11 + -1) & 0xfffffffc) + 4);
    unaff_r5 = (int *)((uint)piVar11 & 3);
    pbVar7 = pbVar7 + ((uint)(piVar11 + -1) & 0xfffffffc) + 4;
    piVar11 = piVar21;
  }
  if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
    piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar7[1] << 8);
LAB_0c968a1e:
    piVar11 = (int *)((int)unaff_r9 * ((uint)*pbVar7 ^ (uint)piVar11));
  }
  else {
    if (unaff_r5 == (int *)0x3) {
      piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar7[2] << 0x10);
      goto LAB_0c969a64;
    }
    if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
  }
  uVar19 = (int)unaff_r9 * ((uint)piVar11 ^ (uint)piVar11 >> 0xd);
  piVar11 = (int *)(uVar19 ^ uVar19 >> 0xf);
  param_4[1] = (int)piVar11;
  unaff_r6 = (int *)unaff_r11[1];
  if (unaff_r6 == (int *)0x0) {
    fVar27 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    if ((int)((uint)(fVar27 * unaff_s16 < fVar29) << 0x1f) < 0) {
      unaff_r4 = (int *)0x0;
      goto LAB_0c969cca;
    }
    piVar11 = (int *)0x1;
LAB_0c969a1c:
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    unaff_r4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (unaff_r4 < piVar11) {
      unaff_r4 = piVar11;
    }
    if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
    if (unaff_r6 < (int *)0x2) {
      *(int **)(unaff_r7 + 0x18) = param_4;
      puVar2 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r11;
      param_4 = *(int **)(unaff_r7 + 0x18);
      *unaff_r11 = (int)puVar2;
      if (iVar3 != 0) {
        unaff_r4 = (int *)0x2;
        goto LAB_0c968b62;
      }
      unaff_r4 = (int *)0x2;
      *puVar2 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c968b82;
    }
    unaff_r4 = (int *)0x2;
    param_3 = (int *)0x1;
LAB_0c969a70:
    if (unaff_r6 <= unaff_r4) goto LAB_0c968c2a;
  }
  else {
    uVar19 = (int)unaff_r6 - 1;
    uVar23 = (uint)unaff_r6 & uVar19;
    *(uint *)(unaff_r7 + 0x14) = uVar19;
    if (uVar23 == 0) {
      piVar21 = (int *)(uVar19 & (uint)piVar11);
    }
    else {
      piVar21 = piVar11;
      if (unaff_r6 <= piVar11) {
        piVar21 = (int *)((int)piVar11 - (int)unaff_r6 * ((uint)piVar11 / (uint)unaff_r6));
      }
    }
    iVar3 = *unaff_r11;
    puVar2 = *(undefined4 **)(iVar3 + (int)piVar21 * 4);
    if ((puVar2 != (undefined4 *)0x0) && (unaff_r5 = (int *)*puVar2, unaff_r5 != (int *)0x0)) {
      *(int **)(unaff_r7 + 0x10) = unaff_r10;
      *(uint *)(unaff_r7 + 8) = uVar19;
      *(int **)(unaff_r7 + 0xc) = param_4;
      *(uint *)(unaff_r7 + 0x18) = uVar23;
      *(int *)(unaff_r7 + 4) = iVar3;
      do {
        piVar16 = (int *)unaff_r5[1];
        if (piVar11 != piVar16) {
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            do {
              if ((piVar21 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 0x14))) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
              piVar16 = (int *)unaff_r5[1];
            } while (piVar11 != piVar16);
          }
          else {
            do {
              if (unaff_r6 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
              }
              if ((piVar21 != piVar16) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
              goto LAB_0c968ad0;
              piVar16 = (int *)unaff_r5[1];
            } while (piVar11 != piVar16);
          }
        }
        bVar1 = *(byte *)(unaff_r5 + 2);
        if ((bVar1 & 1) == 0) {
          uVar19 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar5 << 0x1f) < 0) goto LAB_0c969864;
          if (uVar19 != *pbVar5 >> 1) goto LAB_0c968aca;
          iVar3 = (int)param_4 + 9;
LAB_0c96989a:
          if (uVar19 != 0) {
            pcVar13 = (char *)(iVar3 + -1);
            piVar16 = unaff_r5 + 2;
            while( true ) {
              piVar16 = (int *)((int)piVar16 + 1);
              pcVar13 = pcVar13 + 1;
              if (*(char *)piVar16 != *pcVar13) break;
              if ((int)unaff_r5 + (uVar19 - (int)piVar16) + 8 == 0) goto LAB_0c9698bc;
            }
            goto LAB_0c968aca;
          }
LAB_0c9698bc:
          param_4 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c968c64;
        }
        uVar19 = unaff_r5[3];
        if ((int)((uint)*pbVar5 << 0x1f) < 0) {
LAB_0c969864:
          if (param_4[3] == uVar19) {
            iVar3 = param_4[4];
            if ((bVar1 & 1) == 0) goto LAB_0c96989a;
            iVar10 = unaff_r5[4];
            goto FUN_0c968ac0;
          }
        }
        else if (uVar19 == *pbVar5 >> 1) {
          iVar10 = unaff_r5[4];
          iVar3 = (int)param_4 + 9;
FUN_0c968ac0:
          iVar3 = FUN_0c130b48(iVar10,iVar3);
          if (iVar3 == 0) goto LAB_0c9698bc;
        }
LAB_0c968aca:
        unaff_r5 = (int *)*unaff_r5;
      } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
      uVar19 = *(uint *)(unaff_r7 + 8);
      uVar23 = *(uint *)(unaff_r7 + 0x18);
      iVar3 = *(int *)(unaff_r7 + 4);
      param_4 = *(int **)(unaff_r7 + 0xc);
      unaff_r10 = *(int **)(unaff_r7 + 0x10);
    }
    fVar27 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    fVar28 = (float)unaff_r6 * fVar27;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c968c36;
    unaff_r4 = (int *)((int)unaff_r6 * 2);
    if (unaff_r6 < (int *)0x3) {
LAB_0c969cca:
      piVar11 = (int *)((int)unaff_r4 + 1);
      goto LAB_0c969a1c;
    }
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    param_3 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if ((*(uint *)(unaff_r7 + 0x14) & (uint)unaff_r6) != 0) {
      unaff_r4 = (int *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < param_3) {
      unaff_r4 = param_3;
    }
    if (unaff_r4 != (int *)0x1) {
LAB_0c968b36:
      param_3 = (int *)((int)unaff_r4 + -1);
      if (((uint)param_3 & (uint)unaff_r4) != 0) {
        *(int **)(unaff_r7 + 0x18) = param_4;
        unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
        unaff_r6 = (int *)unaff_r11[1];
        param_4 = *(int **)(unaff_r7 + 0x18);
      }
      in_CY = unaff_r6 <= unaff_r4;
      in_ZR = unaff_r4 == unaff_r6;
      goto code_r0x0c968b40;
    }
    unaff_r4 = (int *)0x2;
  }
  fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  unaff_r5 = unaff_r4;
  if ((unaff_r6 < (int *)0x3) ||
     (param_3 = (int *)((int)unaff_r6 + -1), ((uint)param_3 & (uint)unaff_r6) != 0)) {
    *(int **)(unaff_r7 + 0x18) = param_4;
    piVar11 = (int *)FUN_0c14b6ec(piVar11);
    param_4 = *(int **)(unaff_r7 + 0x18);
    if (piVar11 <= unaff_r4) goto LAB_0c969aac;
  }
  else {
    if (piVar11 < (int *)0x2) {
      param_3 = piVar11;
      if (unaff_r4 < piVar11) {
        unaff_r5 = (int *)0x1;
LAB_0c969d8c:
        *(int **)(unaff_r7 + 0x18) = param_4;
        puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar3 = *unaff_r11;
        param_4 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar2;
        if (iVar3 == 0) {
          unaff_r11[1] = (int)unaff_r5;
        }
        else {
          iVar10 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = param_4;
          FUN_0c688864(iVar3,iVar10 << 2);
          puVar2 = (undefined4 *)*unaff_r11;
          param_4 = *(int **)(unaff_r7 + 0x18);
          unaff_r11[1] = (int)unaff_r5;
        }
        uVar19 = 0;
        *puVar2 = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar11 = (int *)unaff_r11[2];
          if (piVar11 == (int *)0x0) goto LAB_0c968c26;
          piVar21 = (int *)piVar11[1];
          goto LAB_0c96a31e;
        }
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r5 * 4 - iVar3 != 0);
        piVar11 = (int *)unaff_r11[2];
        if (piVar11 != (int *)0x0) {
          uVar19 = (int)unaff_r5 - 1;
          piVar21 = (int *)piVar11[1];
          if ((uVar19 & (uint)unaff_r5) == 0) {
LAB_0c96a31e:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar21 & uVar19) * 4) = 0x2013daf0;
            uVar23 = (uint)piVar21 & uVar19;
            piVar21 = (int *)*piVar11;
            while (piVar16 = piVar21, piVar16 != (int *)0x0) {
              uVar18 = piVar16[1] & uVar19;
              if (uVar18 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar18 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar16;
                  *piVar16 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                  **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar16;
                  piVar16 = piVar11;
                  uVar18 = uVar23;
                }
              }
              uVar23 = uVar18;
              piVar11 = piVar16;
              piVar21 = (int *)*piVar16;
            }
          }
          else {
            if (unaff_r5 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar21 * 4) = 0x2013daf0;
            for (piVar16 = (int *)*piVar11; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
              piVar17 = (int *)piVar16[1];
              if (unaff_r5 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
              }
              if (piVar17 != piVar21) {
                if (*(int *)(*unaff_r11 + (int)piVar17 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)piVar17 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + (int)piVar17 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)piVar17 * 4) = piVar16;
                  piVar16 = piVar11;
                  piVar17 = piVar21;
                }
              }
              piVar11 = piVar16;
              piVar21 = piVar17;
            }
          }
        }
        goto LAB_0c968c26;
      }
LAB_0c969aac:
      if (unaff_r4 == (int *)0x0) goto code_r0x0c969ab2;
      goto LAB_0c969d84;
    }
    param_3 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
    piVar11 = (int *)(1 << ((uint)param_3 & 0xff));
    if (piVar11 <= unaff_r4) goto LAB_0c969d84;
  }
  unaff_r5 = piVar11;
  if (unaff_r6 <= piVar11) goto LAB_0c968c26;
LAB_0c969d84:
  cVar26 = SBORROW4((int)unaff_r5,0x40000000);
  cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
  if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
  goto LAB_0c969d8c;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    param_3 = (int *)(unaff_r7 + 0x138);
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar11 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar19 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar19);
      if (param_3 == (int *)0x0) {
        piVar21 = (int *)((uint)piVar11 & uVar19);
      }
      else {
        piVar21 = piVar11;
        if (unaff_r5 <= piVar11) {
          piVar21 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar21 << 2);
      piVar16 = *(int **)(*unaff_r4 + (int)piVar21 * 4);
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar11 == (int *)piVar16[1]) {
              param_3 = (int *)piVar16[2];
              if (piVar11 == param_3) goto joined_r0x0c968e44;
            }
            else {
              param_3 = (int *)((uint)piVar16[1] & uVar19);
              if (piVar21 != param_3) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar16[1];
            if (piVar11 == param_3) {
              param_3 = (int *)piVar16[2];
              if (piVar11 == param_3) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar21 != param_3) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    piVar21 = (int *)FUN_0c689664(0x24);
    piVar16 = piVar21 + 2;
    unaff_r10 = unaff_r11;
    if (piVar16 != (int *)0x0) {
      iVar3 = unaff_r11[-6];
      piVar21[2] = unaff_r11[-7];
      iVar10 = unaff_r11[-5];
      piVar21[3] = iVar3;
      piVar21[4] = iVar10;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar21 + 5) = (char)((int)param_3 << 1);
          iVar3 = (int)piVar21 + 0x15;
        }
        else {
          cVar26 = SCARRY4((int)param_3,0x11);
          cVar25 = (int)param_3 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar16;
          if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = param_3;
          *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar19 = *(uint *)(unaff_r7 + 0x18);
          piVar16 = *(int **)(unaff_r7 + 0x10);
          param_3 = *(int **)(unaff_r7 + 0x14);
          piVar16[4] = (int)param_3;
          piVar16[5] = iVar3;
          piVar16[3] = uVar19 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar16;
        func_0x0ca00680(iVar3,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
        piVar16 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar3 = unaff_r11[-3];
        iVar10 = unaff_r11[-2];
        piVar21[5] = unaff_r11[-4];
        piVar21[6] = iVar3;
        piVar21[7] = iVar10;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar16 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar27 = (float)unaff_r4[4];
    fVar28 = (float)(unaff_r4[3] + 1);
    fVar29 = (float)unaff_r5 * fVar27;
    piVar21[1] = (int)piVar11;
    *piVar21 = 0;
    if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
      if (unaff_r5 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar3 = *unaff_r4;
LAB_0c968dfa:
      puVar2 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar2 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)piVar21;
      *piVar21 = iVar10;
      *(undefined4 *)(iVar3 + (int)unaff_r9) = 0x2013db04;
      if (*piVar21 != 0) {
        piVar11 = *(int **)(*piVar21 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar11 = (int *)((uint)piVar11 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar11] = (int)piVar21;
      }
    }
    else {
      piVar16 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c9691c4:
      fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r9 < piVar16) {
        unaff_r9 = piVar16;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r4;
        *unaff_r4 = (int)puVar2;
        if (iVar3 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar2 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar3 = 4;
        do {
          param_3 = (int *)*unaff_r4;
          *(undefined4 *)((int)param_3 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)unaff_r9 * 4);
        piVar16 = (int *)unaff_r4[2];
        if (piVar16 != (int *)0x0) {
          param_3 = (int *)((int)unaff_r9 + -1);
          piVar17 = (int *)piVar16[1];
          if (((uint)param_3 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * ((uint)piVar17 / (uint)unaff_r9));
            }
            param_3 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
            piVar15 = (int *)*piVar16;
joined_r0x0c96925e:
            if (piVar15 != (int *)0x0) {
              do {
                piVar22 = (int *)piVar15[1];
                if (unaff_r9 <= piVar22) {
                  param_3 = (int *)((uint)piVar22 / (uint)unaff_r9);
                  piVar22 = (int *)((int)piVar22 - (int)unaff_r9 * (int)param_3);
                }
                if (piVar22 != piVar17) {
                  param_3 = (int *)*unaff_r4;
                  if (param_3[(int)piVar22] != 0) goto code_r0x0c96926e;
                  param_3[(int)piVar22] = (int)piVar16;
                }
                piVar20 = (int *)*piVar15;
                piVar17 = piVar22;
                piVar16 = piVar15;
                piVar15 = piVar20;
                if (piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & (uint)param_3) * 4) = 0x2013db04;
          uVar19 = (uint)piVar17 & (uint)param_3;
          piVar17 = (int *)*piVar16;
          while (piVar15 = piVar17, piVar15 != (int *)0x0) {
            uVar23 = piVar15[1] & (uint)param_3;
            if (uVar23 != uVar19) {
              if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar23 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar15;
                *piVar15 = **(int **)(*unaff_r4 + uVar23 * 4);
                **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar15;
                uVar23 = uVar19;
                piVar15 = piVar16;
              }
            }
            uVar19 = uVar23;
            piVar16 = piVar15;
            piVar17 = (int *)*piVar15;
          }
        }
LAB_0c9692a6:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          cVar26 = SBORROW4((int)unaff_r9,0x40000000);
          cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar3 = *unaff_r4;
            *unaff_r4 = (int)puVar2;
            if (iVar3 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar3,unaff_r4[1] << 2);
              puVar2 = (undefined4 *)*unaff_r4;
            }
            param_3 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar2 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              param_3 = (int *)0x0;
              piVar17 = (int *)piVar16[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          piVar16 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar17 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar17) {
LAB_0c96959a:
              piVar16 = piVar17;
              if (unaff_r5 <= piVar17) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar3 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar3 == 0) {
                  unaff_r4[1] = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r4[1] << 2);
                  iVar3 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar11 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar26 = SBORROW4((int)piVar16,0x40000000);
            cVar25 = (int)(piVar16 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar16) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar17) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
              piVar17 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < piVar17) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar17 <= unaff_r9) goto LAB_0c96982e;
            piVar16 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar16;
          puVar2 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
          iVar3 = *unaff_r4;
          piVar17 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar2;
          if (iVar3 == 0) {
            unaff_r4[1] = (int)piVar17;
          }
          else {
            iVar10 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar17;
            FUN_0c688864(iVar3,iVar10 << 2);
            piVar17 = *(int **)(unaff_r7 + 0x1c);
            puVar2 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar17;
          }
          param_3 = (int *)0x0;
          *puVar2 = 0;
          if (piVar17 == (int *)0x1) {
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              piVar15 = (int *)piVar16[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)piVar16 * 4 - iVar3 != 0);
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              param_3 = (int *)((int)piVar17 + -1);
              piVar15 = (int *)piVar16[1];
              if (((uint)param_3 & (uint)piVar17) != 0) {
                if (piVar17 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
                }
                param_3 = (int *)*unaff_r4;
                param_3[(int)piVar15] = 0x2013db04;
                piVar22 = (int *)*piVar16;
joined_r0x0c96953a:
                if (piVar22 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar22[1];
                    if (piVar17 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar17 * ((uint)param_3 / (uint)piVar17));
                    }
                    if (param_3 != piVar15) {
                      if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar16;
                    }
                    piVar20 = (int *)*piVar22;
                    piVar16 = piVar22;
                    piVar22 = piVar20;
                    piVar15 = param_3;
                    if (piVar20 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & (uint)param_3) * 4) = 0x2013db04;
              uVar19 = (uint)piVar15 & (uint)param_3;
              piVar17 = (int *)*piVar16;
              while (piVar15 = piVar17, piVar15 != (int *)0x0) {
                uVar23 = piVar15[1] & (uint)param_3;
                if (uVar23 != uVar19) {
                  if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar23 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar15;
                    *piVar15 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
                    **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar15;
                    piVar15 = piVar16;
                    uVar23 = uVar19;
                  }
                }
                uVar19 = uVar23;
                piVar16 = piVar15;
                piVar17 = (int *)*piVar15;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar3 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar11 = (int *)((uint)piVar11 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar11 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar11 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5)) * 4);
      puVar2 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      param_3 = (int *)*puVar2;
      *piVar21 = (int)param_3;
      *puVar2 = piVar21;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar11 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar16 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar22] = piVar15;
  piVar15 = (int *)*piVar16;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar16 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar22;
  piVar22 = (int *)*piVar16;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar11 = *piVar17;
  *piVar17 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar17;
  piVar17 = (int *)*piVar11;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar11 = *piVar17;
  *piVar17 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar17;
  piVar17 = (int *)*piVar11;
  goto joined_r0x0c96940e;
code_r0x0c969ab2:
  iVar3 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar3 == 0) {
    unaff_r11[1] = 0;
    iVar3 = 0;
  }
  else {
    iVar10 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = param_4;
    FUN_0c688864(iVar3,iVar10 << 2);
    iVar3 = *unaff_r11;
    param_4 = *(int **)(unaff_r7 + 0x18);
    unaff_r11[1] = 0;
  }
  unaff_r6 = (int *)0x0;
  uVar19 = 0xffffffff;
  piVar11 = (int *)param_4[1];
LAB_0c969ae0:
  piVar11 = (int *)((uint)piVar11 & uVar19);
  piVar21 = *(int **)(iVar3 + (int)piVar11 * 4);
  uVar23 = 0;
  piVar16 = param_4;
  param_4 = unaff_r10;
  goto joined_r0x0c968c50;
LAB_0c9688c0:
  piVar20 = (int *)*piVar20;
  if (piVar20 == (int *)0x0) {
LAB_0c969b2a:
    uVar19 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar19 = (uint)piVar21 & (uint)piVar16;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (piVar11 < (int *)((int)piVar16 + 1)) {
    piVar11 = (int *)((int)piVar16 + 1);
  }
  uVar19 = (int)piVar11 - 1U & (uint)piVar11;
joined_r0x0c9698f4:
  if (uVar19 != 0) {
LAB_0c969d32:
    piVar11 = (int *)FUN_0c14b6ec(piVar11);
    piVar21 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar26 = SBORROW4((int)piVar11,0x40000000);
  cVar25 = (int)(piVar11 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar11) goto LAB_0c96a406;
  puVar2 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
  iVar3 = *unaff_r4;
  *unaff_r4 = (int)puVar2;
  if (iVar3 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar3,unaff_r4[1] << 2);
    puVar2 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar11;
  *puVar2 = 0;
  if (piVar11 == (int *)0x1) {
    piVar21 = (int *)unaff_r4[2];
    if (piVar21 == (int *)0x0) goto LAB_0c9699b0;
    uVar19 = 0;
    piVar16 = (int *)piVar21[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != (int)piVar11 * 4);
  piVar21 = (int *)unaff_r4[2];
  if (piVar21 == (int *)0x0) goto LAB_0c9699b0;
  uVar19 = (int)piVar11 - 1;
  piVar16 = (int *)piVar21[1];
  if ((uVar19 & (uint)piVar11) != 0) {
    if (piVar11 <= piVar16) {
      piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
    piVar17 = (int *)*piVar21;
joined_r0x0c969960:
    if (piVar17 != (int *)0x0) {
      do {
        piVar15 = piVar17;
        piVar22 = (int *)piVar15[1];
        if (piVar11 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
        }
        if (piVar22 != piVar16) {
          if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar21;
        }
        piVar17 = (int *)*piVar15;
        piVar16 = piVar22;
        piVar21 = piVar15;
        if ((int *)*piVar15 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar19) * 4) = 0x2013db04;
  uVar23 = (uint)piVar16 & uVar19;
  piVar11 = (int *)*piVar21;
  while (piVar16 = piVar11, piVar16 != (int *)0x0) {
    uVar18 = piVar16[1] & uVar19;
    if (uVar18 != uVar23) {
      if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar21;
      }
      else {
        *piVar21 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
        **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar16;
        piVar16 = piVar21;
        uVar18 = uVar23;
      }
    }
    uVar23 = uVar18;
    piVar21 = piVar16;
    piVar11 = (int *)*piVar16;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar21 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar22 * 4) = piVar15;
  piVar17 = (int *)*piVar21;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar21,0x24);
  piVar21 = piVar11;
  do {
    if (piVar21 == (int *)0x0) {
LAB_0c96a4b8:
      iVar3 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar11 = (int *)*piVar21;
    if (-1 < (int)((uint)*(byte *)(piVar21 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
    FUN_0c688864(piVar21,0x24);
    piVar21 = piVar11;
  } while( true );
}


