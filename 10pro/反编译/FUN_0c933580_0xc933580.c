// FUN_0c933580 @ 0xc933580  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c933580(undefined4 param_1,undefined4 param_2,int *param_3,byte *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  byte *extraout_r1;
  int iVar16;
  byte *pbVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  byte *unaff_r4;
  uint uVar24;
  byte *unaff_r5;
  uint uVar25;
  uint uVar26;
  byte *unaff_r6;
  int *unaff_r7;
  byte *pbVar27;
  int *unaff_r8;
  int unaff_r9;
  byte *pbVar28;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  bool bVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int iStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c933580:
  iVar14 = param_3[1];
  iVar16 = param_3[2];
  *in_r12 = *param_3;
  in_r12[1] = iVar14;
  in_r12[2] = iVar16;
LAB_0c933586:
  pbVar17 = (byte *)(uint)*(byte *)(unaff_r11 + -1);
  param_4[0x18] = *(byte *)(unaff_r11 + -1);
LAB_0c93358c:
  fVar31 = *(float *)(unaff_r4 + 0x10);
  fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar32 = (float)unaff_r5 * fVar31;
  unaff_r8[1] = (int)unaff_r6;
  *unaff_r8 = 0;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
    if (unaff_r5 == (byte *)0x0) {
      pbVar27 = (byte *)0x1;
      goto LAB_0c933996;
    }
    iVar14 = *(int *)unaff_r4;
LAB_0c9335c6:
    puVar19 = *(undefined4 **)(iVar14 + unaff_r9);
    if (puVar19 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
    pbVar17 = (byte *)*puVar19;
    *unaff_r8 = (int)pbVar17;
    *puVar19 = unaff_r8;
  }
  else {
    pbVar27 = (byte *)((int)unaff_r5 * 2);
    if (unaff_r5 < (byte *)0x3) {
      pbVar27 = pbVar27 + 1;
    }
    else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
      pbVar27 = pbVar27 + 1;
    }
LAB_0c933996:
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (pbVar28 < pbVar27) {
      pbVar28 = pbVar27;
    }
    if (pbVar28 == (byte *)0x1) {
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if ((byte *)0x1 < unaff_r5) {
        pbVar28 = (byte *)0x2;
        goto LAB_0c933ef4;
      }
      puVar19 = (undefined4 *)FUN_0c689664(8);
      iVar14 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar19;
      if (iVar14 != 0) {
        pbVar28 = (byte *)0x2;
        goto LAB_0c9339de;
      }
      *puVar19 = 0;
      pbVar28 = (byte *)0x2;
      unaff_r4[4] = 2;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
LAB_0c9339f8:
      iVar14 = 4;
      do {
        pbVar17 = *(byte **)unaff_r4;
        pbVar27 = pbVar17 + iVar14;
        pbVar27[0] = 0;
        pbVar27[1] = 0;
        pbVar27[2] = 0;
        pbVar27[3] = 0;
        iVar14 = iVar14 + 4;
      } while (iVar14 != (int)pbVar28 * 4);
      piVar18 = *(int **)(unaff_r4 + 8);
      if (piVar18 != (int *)0x0) {
        pbVar17 = pbVar28 + -1;
        pbVar27 = (byte *)piVar18[1];
        if (((uint)pbVar17 & (uint)pbVar28) != 0) {
          if (pbVar28 <= pbVar27) {
            pbVar27 = pbVar27 + -((int)pbVar28 * ((uint)pbVar27 / (uint)pbVar28));
          }
          pbVar17 = (byte *)0x2013d834;
          *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar27 * 4) = 0x2013d834;
          piVar9 = (int *)*piVar18;
joined_r0x0c933a30:
          if (piVar9 != (int *)0x0) {
            do {
              pbVar23 = (byte *)piVar9[1];
              if (pbVar28 <= pbVar23) {
                pbVar17 = (byte *)((uint)pbVar23 / (uint)pbVar28);
                pbVar23 = pbVar23 + -((int)pbVar28 * (int)pbVar17);
              }
              if (pbVar23 != pbVar27) {
                pbVar17 = *(byte **)unaff_r4;
                if (*(int *)(pbVar17 + (int)pbVar23 * 4) != 0) goto code_r0x0c933a40;
                *(int **)(pbVar17 + (int)pbVar23 * 4) = piVar18;
              }
              piVar20 = (int *)*piVar9;
              pbVar27 = pbVar23;
              piVar18 = piVar9;
              piVar9 = piVar20;
              if (piVar20 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c933a78;
        }
LAB_0c9344fa:
        *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar27 & (uint)pbVar17) * 4) = 0x2013d834;
        uVar25 = (uint)pbVar27 & (uint)pbVar17;
        piVar9 = (int *)*piVar18;
        while (piVar20 = piVar9, piVar20 != (int *)0x0) {
          uVar26 = piVar20[1] & (uint)pbVar17;
          if (uVar26 != uVar25) {
            if (*(int *)(*(int *)unaff_r4 + uVar26 * 4) == 0) {
              *(int **)(*(int *)unaff_r4 + uVar26 * 4) = piVar18;
            }
            else {
              *piVar18 = *piVar20;
              *piVar20 = **(int **)(*(int *)unaff_r4 + uVar26 * 4);
              **(undefined4 **)(*(int *)unaff_r4 + uVar26 * 4) = piVar20;
              uVar26 = uVar25;
              piVar20 = piVar18;
            }
          }
          uVar25 = uVar26;
          piVar18 = piVar20;
          piVar9 = (int *)*piVar20;
        }
      }
LAB_0c933a78:
      unaff_r5 = *(byte **)(unaff_r4 + 4);
    }
    else {
      param_4 = pbVar28 + -1;
      if (((uint)param_4 & (uint)pbVar28) != 0) {
        pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
      }
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if (unaff_r5 < pbVar28) {
        bVar30 = (byte *)0x3fffffff < pbVar28;
        bVar29 = pbVar28 == (byte *)0x40000000;
        if (!bVar30) {
          puVar19 = (undefined4 *)FUN_0c689664((int)pbVar28 << 2);
          iVar14 = *(int *)unaff_r4;
          *(undefined4 **)unaff_r4 = puVar19;
          if (iVar14 != 0) {
LAB_0c9339de:
            FUN_0c688864(iVar14,*(int *)(unaff_r4 + 4) << 2);
            puVar19 = *(undefined4 **)unaff_r4;
          }
          pbVar17 = (byte *)0x0;
          *(byte **)(unaff_r4 + 4) = pbVar28;
          *puVar19 = 0;
          if (pbVar28 != (byte *)0x1) goto LAB_0c9339f8;
          piVar18 = *(int **)(unaff_r4 + 8);
          if (piVar18 != (int *)0x0) {
            pbVar17 = (byte *)0x0;
            pbVar27 = (byte *)piVar18[1];
            goto LAB_0c9344fa;
          }
          goto LAB_0c933a78;
        }
        goto LAB_0c9357bc;
      }
LAB_0c933ef4:
      param_4 = pbVar28;
      if (param_4 < unaff_r5) {
        fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                   0x20,1,0);
        pbVar27 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
          pbVar27 = (byte *)FUN_0c14b6ec();
          if (param_4 < pbVar27) {
LAB_0c93400e:
            param_4 = pbVar27;
            if (unaff_r5 <= pbVar27) goto LAB_0c933a78;
          }
          else {
LAB_0c9346e0:
            if (param_4 == (byte *)0x0) {
              unaff_r4[0] = 0;
              unaff_r4[1] = 0;
              unaff_r4[2] = 0;
              unaff_r4[3] = 0;
              if (*(int *)unaff_r4 == 0) {
                unaff_r4[4] = 0;
                unaff_r4[5] = 0;
                unaff_r4[6] = 0;
                unaff_r4[7] = 0;
                iVar14 = 0;
              }
              else {
                FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                iVar14 = *(int *)unaff_r4;
                unaff_r4[4] = 0;
                unaff_r4[5] = 0;
                unaff_r4[6] = 0;
                unaff_r4[7] = 0;
              }
              unaff_r5 = (byte *)0x0;
              unaff_r9 = (int)unaff_r6 << 2;
              goto LAB_0c9335c6;
            }
          }
LAB_0c933f3a:
          bVar30 = (byte *)0x3fffffff < param_4;
          bVar29 = param_4 == (byte *)0x40000000;
          if (bVar30) goto LAB_0c9357bc;
        }
        else {
          if ((byte *)0x1 < pbVar27) {
            pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar27 + -1));
            pbVar27 = (byte *)(1 << ((uint)pbVar17 & 0xff));
            if (param_4 < pbVar27) goto LAB_0c93400e;
            goto LAB_0c933f3a;
          }
          if (pbVar27 <= param_4) goto LAB_0c9346e0;
          param_4 = (byte *)0x1;
        }
        unaff_r7[7] = (int)param_4;
        puVar19 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
        iVar14 = *(int *)unaff_r4;
        pbVar27 = (byte *)unaff_r7[7];
        *(undefined4 **)unaff_r4 = puVar19;
        if (iVar14 == 0) {
          *(byte **)(unaff_r4 + 4) = pbVar27;
        }
        else {
          iVar16 = *(int *)(unaff_r4 + 4);
          unaff_r7[7] = (int)pbVar27;
          FUN_0c688864(iVar14,iVar16 << 2);
          pbVar27 = (byte *)unaff_r7[7];
          puVar19 = *(undefined4 **)unaff_r4;
          *(byte **)(unaff_r4 + 4) = pbVar27;
        }
        pbVar17 = (byte *)0x0;
        *puVar19 = 0;
        if (pbVar27 == (byte *)0x1) {
          piVar18 = *(int **)(unaff_r4 + 8);
          if (piVar18 != (int *)0x0) {
            pbVar28 = (byte *)piVar18[1];
            goto LAB_0c93549c;
          }
        }
        else {
          iVar14 = 4;
          do {
            *(undefined4 *)(*(int *)unaff_r4 + iVar14) = 0;
            iVar14 = iVar14 + 4;
          } while ((int)param_4 * 4 - iVar14 != 0);
          piVar18 = *(int **)(unaff_r4 + 8);
          if (piVar18 != (int *)0x0) {
            pbVar17 = pbVar27 + -1;
            pbVar28 = (byte *)piVar18[1];
            if (((uint)pbVar17 & (uint)pbVar27) != 0) {
              if (pbVar27 <= pbVar28) {
                pbVar28 = pbVar28 + -((int)pbVar27 * ((uint)pbVar28 / (uint)pbVar27));
              }
              pbVar17 = *(byte **)unaff_r4;
              pbVar23 = pbVar17 + (int)pbVar28 * 4;
              pbVar23[0] = 0x34;
              pbVar23[1] = 0xd8;
              pbVar23[2] = 0x13;
              pbVar23[3] = 0x20;
              piVar9 = (int *)*piVar18;
joined_r0x0c933fae:
              if (piVar9 != (int *)0x0) {
                do {
                  pbVar17 = (byte *)piVar9[1];
                  if (pbVar27 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
                  }
                  if (pbVar17 != pbVar28) {
                    if (*(int *)(*(int *)unaff_r4 + (int)pbVar17 * 4) != 0) goto code_r0x0c933fc6;
                    *(int **)(*(int *)unaff_r4 + (int)pbVar17 * 4) = piVar18;
                  }
                  piVar20 = (int *)*piVar9;
                  piVar18 = piVar9;
                  piVar9 = piVar20;
                  pbVar28 = pbVar17;
                  if (piVar20 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c933a78;
            }
LAB_0c93549c:
            *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar28 & (uint)pbVar17) * 4) = 0x2013d834;
            uVar25 = (uint)pbVar28 & (uint)pbVar17;
            piVar9 = (int *)*piVar18;
            while (piVar20 = piVar9, piVar20 != (int *)0x0) {
              uVar26 = piVar20[1] & (uint)pbVar17;
              if (uVar26 != uVar25) {
                if (*(int *)(*(int *)unaff_r4 + uVar26 * 4) == 0) {
                  *(int **)(*(int *)unaff_r4 + uVar26 * 4) = piVar18;
                }
                else {
                  *piVar18 = *piVar20;
                  *piVar20 = **(undefined4 **)(*(int *)unaff_r4 + uVar26 * 4);
                  **(int **)(*(int *)unaff_r4 + uVar26 * 4) = (int)piVar20;
                  piVar20 = piVar18;
                  uVar26 = uVar25;
                }
              }
              uVar25 = uVar26;
              piVar18 = piVar20;
              piVar9 = (int *)*piVar20;
            }
          }
        }
        goto LAB_0c933a78;
      }
    }
    iVar14 = *(int *)unaff_r4;
    if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
      unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(unaff_r5 + -1));
LAB_0c933c68:
      unaff_r9 = (int)unaff_r6 << 2;
      goto LAB_0c9335c6;
    }
    if (unaff_r6 < unaff_r5) goto LAB_0c933c68;
    unaff_r9 = ((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4;
    puVar19 = *(undefined4 **)(iVar14 + unaff_r9);
    if (puVar19 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
    iVar16 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r8;
    *unaff_r8 = iVar16;
    *(undefined4 *)(iVar14 + unaff_r9) = 0x2013d834;
    if (*unaff_r8 != 0) {
      pbVar27 = *(byte **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
        pbVar27 = (byte *)((uint)pbVar27 & (uint)(unaff_r5 + -1));
      }
      else if (unaff_r5 <= pbVar27) {
        pbVar27 = pbVar27 + -((int)unaff_r5 * ((uint)pbVar27 / (uint)unaff_r5));
      }
      pbVar17 = *(byte **)unaff_r4;
      *(int **)(pbVar17 + (int)pbVar27 * 4) = unaff_r8;
    }
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  bVar29 = unaff_r10 != unaff_r7 + 0x72;
  unaff_r10 = unaff_r11;
  if (bVar29) {
LAB_0c933540:
    unaff_r10 = unaff_r10 + 7;
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    unaff_r6 = (byte *)unaff_r10[-7];
    if (unaff_r5 == (byte *)0x0) {
      unaff_r9 = 0;
    }
    else {
      pbVar27 = unaff_r5 + -1;
      pbVar17 = (byte *)((uint)unaff_r5 & (uint)pbVar27);
      if (pbVar17 == (byte *)0x0) {
        pbVar28 = (byte *)((uint)unaff_r6 & (uint)pbVar27);
      }
      else {
        pbVar28 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          pbVar28 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int)pbVar28 << 2;
      piVar18 = *(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4);
      if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
        if (pbVar17 == (byte *)0x0) {
          do {
            if (unaff_r6 == (byte *)piVar18[1]) {
              pbVar17 = (byte *)piVar18[2];
              if (unaff_r6 == pbVar17) goto joined_r0x0c933610;
            }
            else {
              pbVar17 = (byte *)((uint)piVar18[1] & (uint)pbVar27);
              if (pbVar28 != pbVar17) goto LAB_0c93354e;
            }
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) goto LAB_0c93354e;
          } while( true );
        }
        do {
          pbVar17 = (byte *)piVar18[1];
          if (unaff_r6 == pbVar17) {
            pbVar17 = (byte *)piVar18[2];
            if (unaff_r6 == pbVar17) goto joined_r0x0c933610;
          }
          else {
            if (unaff_r5 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
            }
            if (pbVar28 != pbVar17) break;
          }
          piVar18 = (int *)*piVar18;
          if (piVar18 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c93354e:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    param_4 = (byte *)(unaff_r8 + 2);
    unaff_r11 = unaff_r10;
    if (param_4 != (byte *)0x0) goto code_r0x0c93355c;
    goto LAB_0c93358c;
  }
LAB_0c932e06:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x6e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x70],unaff_r7[0x6e] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f)) goto LAB_0c932e1a;
LAB_0c935182:
    FUN_0c688864(unaff_r7[0x69],unaff_r7[0x67] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c932e24;
LAB_0c93519c:
    FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f)) goto LAB_0c932e2e;
LAB_0c9351b6:
    FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c932e38;
LAB_0c9351d0:
    FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f)) goto LAB_0c932e42;
LAB_0c9351ea:
    FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c932e4c;
LAB_0c935204:
    FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3d) << 0x1f)) goto LAB_0c932e56;
LAB_0c93521e:
    FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x36);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f) < 0) goto LAB_0c935182;
LAB_0c932e1a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c93519c;
LAB_0c932e24:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f) < 0) goto LAB_0c9351b6;
LAB_0c932e2e:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9351d0;
LAB_0c932e38:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f) < 0) goto LAB_0c9351ea;
LAB_0c932e42:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c935204;
LAB_0c932e4c:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3d) << 0x1f) < 0) goto LAB_0c93521e;
LAB_0c932e56:
    bVar1 = *(byte *)(unaff_r7 + 0x36);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
  }
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  iVar14 = FUN_0c933168;
  *(undefined1 *)(puVar19 + 5) = 0;
  unaff_r7[0x1b] = iVar14;
  unaff_r7[0x19] = 0x14;
  unaff_r7[4] = (int)(unaff_r7 + 0x18);
  unaff_r7[0x1a] = (int)puVar19;
  uVar3 = uRam2cc991f0;
  uVar2 = uRam2cc991ec;
  uVar8 = uRam2cc991e8;
  *puVar19 = uRam2cc991e4;
  uVar6 = uRam2cc991f4;
  puVar19[1] = uVar8;
  puVar19[2] = uVar2;
  puVar19[3] = uVar3;
  puVar19[4] = uVar6;
  unaff_r7[0x18] = 0x21;
  *(undefined1 *)(unaff_r7 + 0x1c) = 2;
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  iVar14 = unaff_r7[4];
  *(undefined4 *)(iVar14 + 0x18) = 0x13;
  *(undefined1 *)((int)puVar19 + 0x13) = 0;
  *(undefined4 *)(iVar14 + 0x14) = 0x21;
  *(undefined4 **)(iVar14 + 0x1c) = puVar19;
  *(undefined **)(iVar14 + 0x20) = &UNK_0c9ef909;
  *(undefined1 *)(iVar14 + 0x24) = 2;
  uVar3 = uRam2cc991d8;
  uVar2 = uRam2cc991d4;
  uVar8 = uRam2cc991d0;
  puVar19[3] = uRam2cc991dc;
  uVar5 = uRam2cc991e0;
  *puVar19 = uVar8;
  *(undefined2 *)(puVar19 + 4) = uVar5;
  uVar4 = uRam2cc991e2;
  puVar19[1] = uVar2;
  puVar19[2] = uVar3;
  *(undefined1 *)((int)puVar19 + 0x12) = uVar4;
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  iVar14 = unaff_r7[4];
  *(undefined4 *)(iVar14 + 0x2c) = 0x12;
  *(undefined1 *)((int)puVar19 + 0x12) = 0;
  *(undefined4 *)(iVar14 + 0x28) = 0x21;
  *(undefined4 **)(iVar14 + 0x30) = puVar19;
  *(undefined **)(iVar14 + 0x34) = &UNK_0c9f05b5;
  *(undefined1 *)(iVar14 + 0x38) = 2;
  uVar3 = uRam2cc991c4;
  uVar2 = uRam2cc991c0;
  uVar8 = uRam2cc991bc;
  puVar19[3] = uRam2cc991c8;
  uVar5 = uRam2cc991cc;
  *puVar19 = uVar8;
  puVar19[1] = uVar2;
  puVar19[2] = uVar3;
  *(undefined2 *)(puVar19 + 4) = uVar5;
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  iVar14 = unaff_r7[4];
  *(undefined4 *)(iVar14 + 0x3c) = 0x21;
  piVar18 = _FUN_0c933190;
  *(undefined1 *)((int)puVar19 + 0x11) = 0;
  *(undefined1 *)(iVar14 + 0x4c) = 2;
  *(undefined **)(iVar14 + 0x48) = &UNK_0c9ef925;
  *(undefined4 **)(iVar14 + 0x44) = puVar19;
  *(undefined4 *)(iVar14 + 0x40) = 0x11;
  uVar3 = uRam2cc991b0;
  uVar2 = uRam2cc991ac;
  uVar8 = uRam2cc991a8;
  iVar14 = piVar18[1];
  puVar19[3] = uRam2cc991b4;
  uVar4 = uRam2cc991b8;
  *puVar19 = uVar8;
  puVar19[1] = uVar2;
  puVar19[2] = uVar3;
  *(undefined1 *)(puVar19 + 4) = uVar4;
  if (iVar14 == 0) goto LAB_0c933616;
  iVar16 = 0;
  do {
    *(undefined4 *)(*piVar18 + iVar16 * 4) = 0;
    iVar16 = iVar16 + 1;
  } while (iVar14 != iVar16);
  pbVar17 = (byte *)piVar18[2];
  piVar18[2] = 0;
  piVar18[3] = 0;
  iVar14 = iRam0c933194;
  if (pbVar17 == (byte *)0x0) {
LAB_0c933616:
    unaff_r7[5] = unaff_r7[4];
    goto LAB_0c93361a;
  }
  param_4 = (byte *)unaff_r7[4];
  do {
    pbVar27 = pbVar17 + 8;
    unaff_r7[7] = (int)param_4;
    FUN_0c15daf8(pbVar27,param_4);
    param_4 = (byte *)unaff_r7[7];
    *(undefined4 *)(pbVar17 + 0x14) = *(undefined4 *)(param_4 + 0xc);
    pbVar17[0x18] = param_4[0x10];
    pbVar28 = *(byte **)pbVar17;
    if ((int)((uint)*pbVar27 << 0x1f) < 0) {
      uVar25 = *(uint *)(pbVar17 + 0xc);
      unaff_r5 = *(byte **)(pbVar17 + 0x10);
    }
    else {
      uVar25 = (uint)(*pbVar27 >> 1);
      unaff_r5 = pbVar17 + 9;
    }
    uVar26 = uVar25;
    if (3 < uVar25) {
      uVar24 = uVar25 - 4;
      pbVar23 = unaff_r5;
      uVar22 = uVar25;
      do {
        pbVar7 = pbVar23 + 4;
        uVar22 = iVar14 * uVar22 ^
                 iVar14 * (iVar14 * *(int *)pbVar23 ^ (uint)(iVar14 * *(int *)pbVar23) >> 0x18);
        pbVar23 = pbVar7;
      } while (unaff_r5 + (uVar24 & 0xfffffffc) + 4 != pbVar7);
      uVar26 = uVar25 & 3;
      uVar25 = uVar22;
      unaff_r5 = unaff_r5 + (uVar24 & 0xfffffffc) + 4;
    }
    if (uVar26 == 2) {
LAB_0c934ae8:
      uVar25 = uVar25 ^ (uint)unaff_r5[1] << 8;
LAB_0c932ff0:
      uVar25 = iVar14 * (uVar25 ^ *unaff_r5);
    }
    else {
      if (uVar26 == 3) {
        uVar25 = uVar25 ^ (uint)unaff_r5[2] << 0x10;
        goto LAB_0c934ae8;
      }
      if (uVar26 == 1) goto LAB_0c932ff0;
    }
    uVar25 = iVar14 * (uVar25 ^ uVar25 >> 0xd);
    pbVar23 = (byte *)(uVar25 ^ uVar25 >> 0xf);
    *(byte **)(pbVar17 + 4) = pbVar23;
    pbVar7 = (byte *)piVar18[1];
    if (pbVar7 == (byte *)0x0) {
      fVar31 = (float)piVar18[4];
      fVar32 = (float)(piVar18[3] + 1);
      if ((int)((uint)(fVar31 * 0.0 < fVar32) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c934d0e:
        pbVar27 = unaff_r4 + 1;
      }
      else {
        pbVar27 = (byte *)0x1;
      }
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r4 < pbVar27) {
        unaff_r4 = pbVar27;
      }
      if (unaff_r4 != (byte *)0x1) {
LAB_0c933114:
        if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          unaff_r7[6] = (int)param_4;
          unaff_r7[7] = (int)pbVar17;
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          param_4 = (byte *)unaff_r7[6];
          pbVar17 = (byte *)unaff_r7[7];
          pbVar7 = (byte *)piVar18[1];
        }
        if (unaff_r4 <= pbVar7) {
LAB_0c934af4:
          if (unaff_r4 < pbVar7) goto LAB_0c934afa;
LAB_0c93322a:
          pbVar12 = pbVar7 + -1;
          pbVar23 = *(byte **)(pbVar17 + 4);
          iVar16 = *piVar18;
          uVar25 = (uint)pbVar7 & (uint)pbVar12;
LAB_0c933238:
          if (uVar25 == 0) goto LAB_0c934b66;
          if (pbVar7 <= pbVar23) {
            pbVar23 = pbVar23 + -((int)pbVar7 * ((uint)pbVar23 / (uint)pbVar7));
          }
          puVar19 = *(undefined4 **)(iVar16 + (int)pbVar23 * 4);
          pbVar27 = pbVar17;
          pbVar17 = pbVar28;
          goto joined_r0x0c933252;
        }
        bVar30 = (byte *)0x3fffffff < unaff_r4;
        bVar29 = unaff_r4 == (byte *)0x40000000;
        unaff_r7[6] = (int)param_4;
        unaff_r7[7] = (int)pbVar17;
        if (!bVar30) {
          puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
          param_4 = (byte *)unaff_r7[6];
          pbVar17 = (byte *)unaff_r7[7];
          iVar16 = *piVar18;
          *piVar18 = (int)puVar19;
          if (iVar16 != 0) goto LAB_0c933144;
LAB_0c93315a:
          pbVar27 = (byte *)0x0;
          piVar18[1] = (int)unaff_r4;
          *puVar19 = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c933198;
          piVar9 = (int *)piVar18[2];
          if (piVar9 != (int *)0x0) {
            pbVar23 = (byte *)piVar9[1];
            goto LAB_0c934ffe;
          }
          goto LAB_0c933226;
        }
LAB_0c9357bc:
        heapcheck();
        iVar14 = iRam0000001f;
        pbVar23 = pbRam0000001b;
        pbVar28 = pbRam00000017;
        pbVar27 = pbRam00000013;
        if (bVar30 && !bVar29) {
LAB_0c93582c:
          *(byte **)(pbVar17 + (int)param_4 * 4) = unaff_r4;
        }
        else {
          bVar29 = false;
          pbVar7 = extraout_r1;
          piVar18 = unaff_r7;
          if (bVar30) {
LAB_0c935808:
            pbVar27 = unaff_r5;
            if (!bVar30 || bVar29) {
              param_4 = param_4 + -((int)pbVar17 * (int)pbVar7);
            }
          }
          else {
            uVar8 = 0x13;
            pbVar17 = extraout_r1;
            if (bVar30) goto LAB_0c93585c;
            pbStack_c = unaff_r5;
            pbStack_10 = unaff_r4;
            piVar18 = &iStack_28;
            unaff_r7 = &iStack_28;
            uStack_14 = uRam00000023;
            uRam00000023 = 0x3f800000;
            pbRam00000013 = (byte *)0x0;
            iRam0000001f = 0;
            pbStack_24 = pbVar27;
            pbStack_20 = pbRam00000017;
            pbRam00000017 = (byte *)0x0;
            pbStack_1c = pbRam0000001b;
            pbRam0000001b = (byte *)0x0;
            iStack_18 = iVar14;
            if (iVar14 == 0) goto LAB_0c935832;
            pbVar7 = pbVar28 + -1;
            param_4 = *(byte **)(pbVar23 + 4);
            if (((uint)pbVar28 & (uint)pbVar7) != 0) {
              bVar30 = param_4 <= pbVar28;
              bVar29 = pbVar28 == param_4;
              pbVar17 = pbVar28;
              unaff_r5 = pbVar27;
              piVar18 = &iStack_28;
              if (!bVar30 || bVar29) {
                pbVar7 = (byte *)((uint)param_4 / (uint)pbVar28);
                piVar18 = &iStack_28;
              }
              goto LAB_0c935808;
            }
            param_4 = (byte *)((uint)param_4 & (uint)pbVar7);
          }
          *(int **)(pbVar27 + (int)param_4 * 4) = piVar18 + 3;
          unaff_r7 = piVar18;
          if (iRam0000001f != 0) {
            param_4 = *(byte **)(pbRam0000001b + 4);
            unaff_r4 = (byte *)0x1b;
            pbVar17 = pbRam00000013;
            if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
              param_4 = (byte *)((uint)param_4 & (uint)(pbRam00000017 + -1));
            }
            else if (pbRam00000017 <= param_4) {
              param_4 = param_4 + -((int)pbRam00000017 * ((uint)param_4 / (uint)pbRam00000017));
            }
            goto LAB_0c93582c;
          }
        }
        pbVar23 = (byte *)unaff_r7[3];
LAB_0c935832:
        if (pbVar23 != (byte *)0x0) {
          unaff_r5 = *(byte **)pbVar23;
          bVar1 = pbVar23[0x14];
          unaff_r4 = pbVar23;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              pbVar17 = *(byte **)(unaff_r4 + 0x14);
              uVar8 = *(undefined4 *)(unaff_r4 + 0x1c);
LAB_0c93585c:
              FUN_0c688864(uVar8,(uint)pbVar17 & 0xfffffffe);
              FUN_0c688864(unaff_r4,0x24);
              unaff_r4 = unaff_r5;
            }
            else {
              FUN_0c688864(unaff_r4,0x24);
              unaff_r4 = unaff_r5;
            }
            if (unaff_r4 == (byte *)0x0) break;
            unaff_r5 = *(byte **)unaff_r4;
            bVar1 = unaff_r4[0x14];
          }
        }
        iVar14 = unaff_r7[1];
        unaff_r7[1] = 0;
        if (iVar14 != 0) {
          FUN_0c688864(iVar14,unaff_r7[2] << 2);
        }
        return;
      }
      if ((byte *)0x1 < pbVar7) {
        unaff_r4 = (byte *)0x2;
        goto LAB_0c934af4;
      }
      unaff_r7[6] = (int)param_4;
      unaff_r7[7] = (int)pbVar17;
      puVar19 = (undefined4 *)FUN_0c689664(8);
      param_4 = (byte *)unaff_r7[6];
      pbVar17 = (byte *)unaff_r7[7];
      iVar16 = *piVar18;
      *piVar18 = (int)puVar19;
      if (iVar16 != 0) {
        unaff_r4 = (byte *)0x2;
LAB_0c933144:
        iVar13 = piVar18[1];
        unaff_r7[6] = (int)param_4;
        unaff_r7[7] = (int)pbVar17;
        FUN_0c688864(iVar16,iVar13 << 2);
        param_4 = (byte *)unaff_r7[6];
        pbVar17 = (byte *)unaff_r7[7];
        puVar19 = (undefined4 *)*piVar18;
        goto LAB_0c93315a;
      }
      unaff_r4 = (byte *)0x2;
      *puVar19 = 0;
      piVar18[1] = 2;
LAB_0c933198:
      iVar16 = 4;
      do {
        *(undefined4 *)(*piVar18 + iVar16) = 0;
        iVar16 = iVar16 + 4;
      } while ((int)unaff_r4 * 4 - iVar16 != 0);
      piVar9 = (int *)piVar18[2];
      if (piVar9 == (int *)0x0) goto LAB_0c933226;
      pbVar27 = unaff_r4 + -1;
      pbVar23 = (byte *)piVar9[1];
      if (((uint)pbVar27 & (uint)unaff_r4) == 0) {
LAB_0c934ffe:
        *(undefined4 *)(*piVar18 + ((uint)pbVar23 & (uint)pbVar27) * 4) = 0x2013d820;
        uVar25 = (uint)pbVar23 & (uint)pbVar27;
        piVar20 = (int *)*piVar9;
        while (piVar10 = piVar20, piVar10 != (int *)0x0) {
          uVar26 = piVar10[1] & (uint)pbVar27;
          if (uVar26 != uVar25) {
            if (*(int *)(*piVar18 + uVar26 * 4) == 0) {
              *(int **)(*piVar18 + uVar26 * 4) = piVar9;
            }
            else {
              *piVar9 = *piVar10;
              *piVar10 = **(int **)(*piVar18 + uVar26 * 4);
              **(undefined4 **)(*piVar18 + uVar26 * 4) = piVar10;
              piVar10 = piVar9;
              uVar26 = uVar25;
            }
          }
          uVar25 = uVar26;
          piVar9 = piVar10;
          piVar20 = (int *)*piVar10;
        }
      }
      else {
        if (unaff_r4 <= pbVar23) {
          pbVar23 = pbVar23 + -((int)unaff_r4 * ((uint)pbVar23 / (uint)unaff_r4));
        }
        *(undefined4 *)(*piVar18 + (int)pbVar23 * 4) = 0x2013d820;
        piVar20 = (int *)*piVar9;
        while (piVar20 != (int *)0x0) {
          pbVar27 = (byte *)piVar20[1];
          if (unaff_r4 <= pbVar27) {
            pbVar27 = pbVar27 + -((int)unaff_r4 * ((uint)pbVar27 / (uint)unaff_r4));
          }
          if (pbVar27 == pbVar23) {
LAB_0c93321e:
            piVar9 = piVar20;
            piVar20 = (int *)*piVar20;
            pbVar23 = pbVar27;
          }
          else {
            if (*(int *)(*piVar18 + (int)pbVar27 * 4) == 0) {
              *(int **)(*piVar18 + (int)pbVar27 * 4) = piVar9;
              goto LAB_0c93321e;
            }
            *piVar9 = *piVar20;
            *piVar20 = **(undefined4 **)(*piVar18 + (int)pbVar27 * 4);
            **(int **)(*piVar18 + (int)pbVar27 * 4) = (int)piVar20;
            piVar20 = (int *)*piVar9;
          }
        }
      }
LAB_0c933226:
      pbVar7 = (byte *)piVar18[1];
      goto LAB_0c93322a;
    }
    pbVar12 = pbVar7 + -1;
    uVar25 = (uint)pbVar7 & (uint)pbVar12;
    unaff_r7[6] = (int)pbVar12;
    if (uVar25 != 0) {
      if (pbVar23 < pbVar7) {
        unaff_r7[7] = (int)pbVar23;
        pbVar21 = pbVar23;
        goto LAB_0c933022;
      }
      iVar13 = (int)pbVar23 - (int)pbVar7 * ((uint)pbVar23 / (uint)pbVar7);
      iVar16 = *piVar18;
      unaff_r7[7] = iVar13;
      puVar19 = *(undefined4 **)(iVar16 + iVar13 * 4);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
      fVar31 = (float)piVar18[4];
      fVar32 = (float)(piVar18[3] + 1);
      if (-1 < (int)((uint)((float)pbVar7 * fVar31 < fVar32) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      unaff_r4 = (byte *)((int)pbVar7 * 2);
      if (pbVar7 < (byte *)0x3) goto LAB_0c934d0e;
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      pbVar27 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if ((unaff_r7[6] & (uint)pbVar7) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar27) {
        unaff_r4 = pbVar27;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c933114;
      unaff_r4 = (byte *)0x2;
LAB_0c934afa:
      fVar31 = (float)FPRoundInt((float)(uint)piVar18[3] / (float)piVar18[4],0x20,1,0);
      pbVar27 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar7) && (((uint)(pbVar7 + -1) & (uint)pbVar7) == 0)) {
        if ((byte *)0x1 < pbVar27) {
          pbVar27 = (byte *)(1 << (0x20U - LZCOUNT(pbVar27 + -1) & 0xff));
          if (unaff_r4 < pbVar27) goto LAB_0c934e50;
          goto LAB_0c934e56;
        }
        if (pbVar27 <= unaff_r4) goto LAB_0c934b30;
        unaff_r5 = (byte *)0x1;
LAB_0c934e5e:
        unaff_r7[6] = (int)param_4;
        unaff_r7[7] = (int)pbVar17;
        puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        param_4 = (byte *)unaff_r7[6];
        pbVar17 = (byte *)unaff_r7[7];
        iVar16 = *piVar18;
        *piVar18 = (int)puVar19;
        if (iVar16 == 0) {
          piVar18[1] = (int)unaff_r5;
        }
        else {
          iVar13 = piVar18[1];
          unaff_r7[6] = (int)param_4;
          unaff_r7[7] = (int)pbVar17;
          FUN_0c688864(iVar16,iVar13 << 2);
          param_4 = (byte *)unaff_r7[6];
          pbVar17 = (byte *)unaff_r7[7];
          puVar19 = (undefined4 *)*piVar18;
          piVar18[1] = (int)unaff_r5;
        }
        pbVar27 = (byte *)0x0;
        *puVar19 = 0;
        if (unaff_r5 == (byte *)0x1) {
          piVar9 = (int *)piVar18[2];
          if (piVar9 != (int *)0x0) {
            pbVar23 = (byte *)piVar9[1];
LAB_0c935690:
            *(undefined4 *)(*piVar18 + ((uint)pbVar23 & (uint)pbVar27) * 4) = 0x2013d820;
            uVar25 = (uint)pbVar23 & (uint)pbVar27;
            piVar20 = (int *)*piVar9;
            while (piVar10 = piVar20, piVar10 != (int *)0x0) {
              uVar26 = piVar10[1] & (uint)pbVar27;
              if (uVar26 != uVar25) {
                if (*(int *)(*piVar18 + uVar26 * 4) == 0) {
                  *(int **)(*piVar18 + uVar26 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar10;
                  *piVar10 = **(undefined4 **)(*piVar18 + uVar26 * 4);
                  **(int **)(*piVar18 + uVar26 * 4) = (int)piVar10;
                  piVar10 = piVar9;
                  uVar26 = uVar25;
                }
              }
              uVar25 = uVar26;
              piVar9 = piVar10;
              piVar20 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar16 = 4;
          do {
            *(undefined4 *)(*piVar18 + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while ((int)unaff_r5 * 4 - iVar16 != 0);
          piVar9 = (int *)piVar18[2];
          if (piVar9 != (int *)0x0) {
            pbVar27 = unaff_r5 + -1;
            pbVar23 = (byte *)piVar9[1];
            if (((uint)pbVar27 & (uint)unaff_r5) == 0) goto LAB_0c935690;
            if (unaff_r5 <= pbVar23) {
              pbVar23 = pbVar23 + -((int)unaff_r5 * ((uint)pbVar23 / (uint)unaff_r5));
            }
            *(undefined4 *)(*piVar18 + (int)pbVar23 * 4) = 0x2013d820;
            for (piVar20 = (int *)*piVar9; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
              pbVar27 = (byte *)piVar20[1];
              if (unaff_r5 <= pbVar27) {
                pbVar27 = pbVar27 + -((int)unaff_r5 * ((uint)pbVar27 / (uint)unaff_r5));
              }
              if (pbVar27 != pbVar23) {
                if (*(int *)(*piVar18 + (int)pbVar27 * 4) == 0) {
                  *(int **)(*piVar18 + (int)pbVar27 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar20;
                  *piVar20 = **(int **)(*piVar18 + (int)pbVar27 * 4);
                  **(undefined4 **)(*piVar18 + (int)pbVar27 * 4) = piVar20;
                  piVar20 = piVar9;
                  pbVar27 = pbVar23;
                }
              }
              piVar9 = piVar20;
              pbVar23 = pbVar27;
            }
          }
        }
        goto LAB_0c933226;
      }
      unaff_r7[6] = (int)param_4;
      unaff_r7[7] = (int)pbVar17;
      pbVar27 = (byte *)FUN_0c14b6ec(pbVar27);
      param_4 = (byte *)unaff_r7[6];
      pbVar17 = (byte *)unaff_r7[7];
      if (unaff_r4 < pbVar27) {
LAB_0c934e50:
        unaff_r5 = pbVar27;
        if (pbVar7 <= pbVar27) goto LAB_0c933226;
LAB_0c934e56:
        bVar30 = (byte *)0x3fffffff < unaff_r5;
        bVar29 = unaff_r5 == (byte *)0x40000000;
        if (bVar30) goto LAB_0c9357bc;
        goto LAB_0c934e5e;
      }
LAB_0c934b30:
      if (unaff_r4 != (byte *)0x0) goto LAB_0c934e56;
      iVar16 = *piVar18;
      *piVar18 = 0;
      if (iVar16 == 0) {
        piVar18[1] = 0;
        iVar16 = 0;
      }
      else {
        iVar13 = piVar18[1];
        unaff_r7[6] = (int)param_4;
        unaff_r7[7] = (int)pbVar17;
        FUN_0c688864(iVar16,iVar13 << 2);
        param_4 = (byte *)unaff_r7[6];
        pbVar17 = (byte *)unaff_r7[7];
        iVar16 = *piVar18;
        piVar18[1] = 0;
      }
      pbVar7 = (byte *)0x0;
      pbVar12 = (byte *)0xffffffff;
      pbVar23 = *(byte **)(pbVar17 + 4);
LAB_0c934b66:
      pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar12);
      puVar19 = *(undefined4 **)(iVar16 + (int)pbVar23 * 4);
      uVar25 = 0;
      pbVar27 = pbVar17;
      pbVar17 = pbVar28;
joined_r0x0c933252:
      if (puVar19 == (undefined4 *)0x0) {
        *(int *)pbVar27 = piVar18[2];
        piVar18[2] = (int)pbVar27;
        *(undefined4 *)(*piVar18 + (int)pbVar23 * 4) = 0x2013d820;
        if (*(int *)pbVar27 != 0) {
          pbVar28 = *(byte **)(*(int *)pbVar27 + 4);
          if (uVar25 == 0) {
            pbVar28 = (byte *)((uint)pbVar28 & (uint)pbVar12);
          }
          else if (pbVar7 <= pbVar28) {
            pbVar28 = pbVar28 + -((int)pbVar7 * ((uint)pbVar28 / (uint)pbVar7));
          }
          *(byte **)(*piVar18 + (int)pbVar28 * 4) = pbVar27;
        }
      }
      else {
        *(undefined4 *)pbVar27 = *puVar19;
        *puVar19 = pbVar27;
      }
      param_4 = param_4 + 0x14;
      piVar18[3] = piVar18[3] + 1;
      if (pbVar17 != (byte *)0x0) goto LAB_0c933270;
LAB_0c934930:
      unaff_r7[5] = (int)param_4;
      if (param_4 != (byte *)(unaff_r7 + 0x2c)) {
LAB_0c93361a:
        unaff_r7[7] = unaff_r7[5] + 1;
        pbVar17 = (byte *)unaff_r7[7];
        if (-1 < (int)((uint)pbVar17[-1] << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
        uVar26 = *(uint *)(pbVar17 + 3);
        pbVar17 = *(byte **)(pbVar17 + 7);
        uVar25 = uVar26;
        if (uVar26 < 4) goto LAB_0c9337da;
LAB_0c933640:
        pbVar27 = pbVar17 + (uVar26 - 4 & 0xfffffffc) + 4;
        pbVar28 = pbVar17;
        uVar22 = uVar26;
        do {
          pbVar23 = pbVar28 + 4;
          uVar22 = uVar22 * 0x5bd1e995 ^
                   (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar28 = pbVar23;
        } while (pbVar23 != pbVar27);
        uVar25 = uVar26 & 3;
        if (uVar25 == 2) goto LAB_0c9337e6;
LAB_0c933676:
        if (uVar25 == 3) {
          uVar22 = uVar22 ^ (uint)pbVar27[2] << 0x10 ^ (uint)pbVar27[1] << 8;
        }
        else if (uVar25 != 1) goto LAB_0c933688;
        do {
          uVar22 = (*pbVar27 ^ uVar22) * 0x5bd1e995;
LAB_0c933688:
          uVar25 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
          pbVar27 = (byte *)piVar18[1];
          unaff_r4 = (byte *)(uVar25 ^ uVar25 >> 0xf);
          if (pbVar27 == (byte *)0x0) {
            unaff_r7[6] = 0;
          }
          else {
            pbVar28 = pbVar27 + -1;
            unaff_r7[3] = (uint)pbVar27 & (uint)pbVar28;
            if (((uint)pbVar27 & (uint)pbVar28) == 0) {
              pbVar23 = (byte *)((uint)unaff_r4 & (uint)pbVar28);
            }
            else {
              pbVar23 = unaff_r4;
              if (pbVar27 <= unaff_r4) {
                pbVar23 = unaff_r4 + -((int)pbVar27 * ((uint)unaff_r4 / (uint)pbVar27));
              }
            }
            piVar9 = *(int **)(*piVar18 + (int)pbVar23 * 4);
            unaff_r7[6] = (int)pbVar23 << 2;
            if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
              unaff_r7[1] = (int)pbVar28;
              unaff_r7[2] = (int)pbVar17;
              do {
                pbVar17 = (byte *)piVar9[1];
                if (unaff_r4 != pbVar17) {
                  if (unaff_r7[3] == 0) {
                    do {
                      if ((pbVar23 != (byte *)((uint)pbVar17 & unaff_r7[1])) ||
                         (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c933718;
                      pbVar17 = (byte *)piVar9[1];
                    } while (unaff_r4 != pbVar17);
                  }
                  else {
                    do {
                      if (pbVar27 <= pbVar17) {
                        pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
                      }
                      if ((pbVar23 != pbVar17) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                      goto LAB_0c933718;
                      pbVar17 = (byte *)piVar9[1];
                    } while (unaff_r4 != pbVar17);
                  }
                }
                bVar1 = *(byte *)(piVar9 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar9[3] == uVar26) &&
                     (iVar14 = FUN_0c130b48(piVar9[4],unaff_r7[2],uVar26), iVar14 == 0))
                  goto LAB_0c9337a4;
                }
                else if (uVar26 == bVar1 >> 1) {
                  if (uVar26 == 0) goto LAB_0c9337a4;
                  pcVar15 = (char *)(unaff_r7[2] + -1);
                  piVar20 = piVar9 + 2;
                  while( true ) {
                    piVar20 = (int *)((int)piVar20 + 1);
                    pcVar15 = pcVar15 + 1;
                    if (*(char *)piVar20 != *pcVar15) break;
                    if ((char *)((int)(piVar9 + 2) + ((uint)(bVar1 >> 1) - (int)piVar20)) ==
                        (char *)0x0) goto LAB_0c9337a4;
                  }
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
          }
LAB_0c933718:
          piVar9 = (int *)FUN_0c689664(0x1c);
          unaff_r5 = (byte *)(piVar9 + 2);
          if (unaff_r5 != (byte *)0x0) {
            pbVar17 = (byte *)unaff_r7[7];
            param_4 = (byte *)((uint)pbVar17[-1] << 0x1f);
            if ((int)param_4 < 0) {
              uVar25 = *(uint *)(pbVar17 + 3);
              iVar14 = *(int *)(pbVar17 + 7);
              if (uVar25 < 0xb) {
                *(char *)(piVar9 + 2) = (char)(uVar25 << 1);
                iVar16 = (int)piVar9 + 9;
              }
              else {
                bVar30 = 0xffffffee < uVar25;
                bVar29 = uVar25 == 0xffffffef;
                unaff_r7[2] = iVar14;
                if (0xffffffef < uVar25) goto LAB_0c9357bc;
                uVar26 = uVar25 + 0x10 & 0xfffffff0;
                unaff_r7[3] = uVar26;
                iVar16 = FUN_0c689664(uVar26);
                uVar26 = unaff_r7[3];
                piVar9[4] = iVar16;
                piVar9[2] = uVar26 | 1;
                iVar14 = unaff_r7[2];
                piVar9[3] = uVar25;
              }
              func_0x0ca00680(iVar16,iVar14,uVar25 + 1);
            }
            else {
              iVar14 = *(int *)(pbVar17 + 3);
              iVar16 = *(int *)(pbVar17 + 7);
              *(undefined4 *)unaff_r5 = *(undefined4 *)(pbVar17 + -1);
              piVar9[3] = iVar14;
              piVar9[4] = iVar16;
            }
            iVar14 = *(int *)(unaff_r7[7] + 0xf);
            piVar9[5] = *(int *)(unaff_r7[7] + 0xb);
            piVar9[6] = iVar14;
          }
          fVar31 = (float)piVar18[4];
          fVar33 = (float)(piVar18[3] + 1);
          fVar32 = (float)pbVar27 * fVar31;
          pbVar17 = (byte *)0x0;
          piVar9[1] = (int)unaff_r4;
          *piVar9 = 0;
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
            if (pbVar27 == (byte *)0x0) {
              pbVar28 = (byte *)0x1;
              goto LAB_0c93383a;
            }
            iVar14 = *piVar18;
            iVar16 = unaff_r7[6];
LAB_0c933788:
            piVar20 = *(int **)(iVar14 + iVar16);
            if (piVar20 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
            *piVar9 = *piVar20;
            *piVar20 = (int)piVar9;
          }
          else {
            pbVar28 = (byte *)((int)pbVar27 * 2);
            if (pbVar27 < (byte *)0x3) {
              pbVar28 = pbVar28 + 1;
            }
            else if (((uint)(pbVar27 + -1) & (uint)pbVar27) != 0) {
              pbVar28 = pbVar28 + 1;
            }
LAB_0c93383a:
            fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
            unaff_r5 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (unaff_r5 < pbVar28) {
              unaff_r5 = pbVar28;
            }
            if (unaff_r5 == (byte *)0x1) {
              pbVar27 = (byte *)piVar18[1];
              if ((byte *)0x1 < pbVar27) {
                unaff_r5 = (byte *)0x2;
                param_4 = (byte *)0x1;
                goto LAB_0c933c7a;
              }
              puVar19 = (undefined4 *)FUN_0c689664(8);
              iVar14 = *piVar18;
              *piVar18 = (int)puVar19;
              if (iVar14 != 0) {
                unaff_r5 = (byte *)0x2;
                goto FUN_0c933884;
              }
              unaff_r5 = (byte *)0x2;
              *puVar19 = 0;
              piVar18[1] = 2;
LAB_0c9338a0:
              iVar14 = 4;
              do {
                *(undefined4 *)(*piVar18 + iVar14) = 0;
                iVar14 = iVar14 + 4;
              } while ((int)unaff_r5 * 4 - iVar14 != 0);
              piVar20 = (int *)piVar18[2];
              if (piVar20 != (int *)0x0) {
                pbVar17 = unaff_r5 + -1;
                pbVar27 = (byte *)piVar20[1];
                if (((uint)pbVar17 & (uint)unaff_r5) != 0) {
                  if (unaff_r5 <= pbVar27) {
                    pbVar27 = pbVar27 + -((int)unaff_r5 * ((uint)pbVar27 / (uint)unaff_r5));
                  }
                  *(undefined4 *)(*piVar18 + (int)pbVar27 * 4) = 0x2013d820;
                  piVar10 = (int *)*piVar20;
joined_r0x0c9338de:
                  if (piVar10 != (int *)0x0) {
                    do {
                      piVar11 = piVar10;
                      pbVar17 = (byte *)piVar11[1];
                      if (unaff_r5 <= pbVar17) {
                        pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
                      }
                      if (pbVar17 != pbVar27) {
                        if (*(int *)(*piVar18 + (int)pbVar17 * 4) != 0) goto code_r0x0c9338f0;
                        *(int **)(*piVar18 + (int)pbVar17 * 4) = piVar20;
                      }
                      piVar10 = (int *)*piVar11;
                      piVar20 = piVar11;
                      pbVar27 = pbVar17;
                      if ((int *)*piVar11 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c93392c;
                }
LAB_0c934406:
                *(undefined4 *)(*piVar18 + ((uint)pbVar27 & (uint)pbVar17) * 4) = 0x2013d820;
                uVar25 = (uint)pbVar27 & (uint)pbVar17;
                piVar10 = (int *)*piVar20;
                while (piVar11 = piVar10, piVar11 != (int *)0x0) {
                  uVar26 = piVar11[1] & (uint)pbVar17;
                  if (uVar26 != uVar25) {
                    if (*(int *)(*piVar18 + uVar26 * 4) == 0) {
                      *(int **)(*piVar18 + uVar26 * 4) = piVar20;
                    }
                    else {
                      *piVar20 = *piVar11;
                      *piVar11 = **(int **)(*piVar18 + uVar26 * 4);
                      **(undefined4 **)(*piVar18 + uVar26 * 4) = piVar11;
                      piVar11 = piVar20;
                      uVar26 = uVar25;
                    }
                  }
                  uVar25 = uVar26;
                  piVar20 = piVar11;
                  piVar10 = (int *)*piVar11;
                }
              }
LAB_0c93392c:
              pbVar27 = (byte *)piVar18[1];
            }
            else {
              param_4 = unaff_r5 + -1;
              if (((uint)param_4 & (uint)unaff_r5) != 0) {
                unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
              }
              pbVar27 = (byte *)piVar18[1];
              if (pbVar27 < unaff_r5) {
                bVar30 = (byte *)0x3fffffff < unaff_r5;
                bVar29 = unaff_r5 == (byte *)0x40000000;
                if (!bVar30) {
                  puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
                  iVar14 = *piVar18;
                  *piVar18 = (int)puVar19;
                  if (iVar14 != 0) {
FUN_0c933884:
                    FUN_0c688864(iVar14,piVar18[1] << 2);
                    puVar19 = (undefined4 *)*piVar18;
                  }
                  pbVar17 = (byte *)0x0;
                  piVar18[1] = (int)unaff_r5;
                  *puVar19 = 0;
                  if (unaff_r5 != (byte *)0x1) goto LAB_0c9338a0;
                  piVar20 = (int *)piVar18[2];
                  if (piVar20 != (int *)0x0) {
                    pbVar27 = (byte *)piVar20[1];
                    goto LAB_0c934406;
                  }
                  goto LAB_0c93392c;
                }
                goto LAB_0c9357bc;
              }
LAB_0c933c7a:
              if (unaff_r5 < pbVar27) {
                fVar31 = (float)FPRoundInt((float)(uint)piVar18[3] / (float)piVar18[4],0x20,1,0);
                pbVar23 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
                pbVar28 = unaff_r5;
                if ((pbVar27 < (byte *)0x3) ||
                   (param_4 = pbVar27 + -1, ((uint)param_4 & (uint)pbVar27) != 0)) {
                  pbVar23 = (byte *)FUN_0c14b6ec();
                  if (unaff_r5 < pbVar23) {
LAB_0c933d98:
                    pbVar28 = pbVar23;
                    if (pbVar27 <= pbVar23) goto LAB_0c93392c;
                  }
                  else {
LAB_0c93467e:
                    if (unaff_r5 == (byte *)0x0) {
                      iVar14 = *piVar18;
                      *piVar18 = 0;
                      if (iVar14 == 0) {
                        piVar18[1] = 0;
                        iVar14 = 0;
                      }
                      else {
                        FUN_0c688864(iVar14,piVar18[1] << 2);
                        iVar14 = *piVar18;
                        piVar18[1] = 0;
                      }
                      iVar16 = (int)unaff_r4 << 2;
                      pbVar27 = (byte *)0x0;
                      unaff_r7[6] = iVar16;
                      goto LAB_0c933788;
                    }
                  }
LAB_0c933cc4:
                  bVar30 = (byte *)0x3fffffff < pbVar28;
                  bVar29 = pbVar28 == (byte *)0x40000000;
                  if (bVar30) goto LAB_0c9357bc;
                }
                else {
                  if ((byte *)0x1 < pbVar23) {
                    param_4 = (byte *)(0x20 - LZCOUNT(pbVar23 + -1));
                    pbVar23 = (byte *)(1 << ((uint)param_4 & 0xff));
                    if (unaff_r5 < pbVar23) goto LAB_0c933d98;
                    goto LAB_0c933cc4;
                  }
                  if (pbVar23 <= unaff_r5) goto LAB_0c93467e;
                  pbVar28 = (byte *)0x1;
                }
                puVar19 = (undefined4 *)FUN_0c689664((int)pbVar28 * 4);
                iVar14 = *piVar18;
                *piVar18 = (int)puVar19;
                if (iVar14 == 0) {
                  piVar18[1] = (int)pbVar28;
                }
                else {
                  FUN_0c688864(iVar14,piVar18[1] << 2);
                  puVar19 = (undefined4 *)*piVar18;
                  piVar18[1] = (int)pbVar28;
                }
                pbVar17 = (byte *)0x0;
                *puVar19 = 0;
                if (pbVar28 == (byte *)0x1) {
                  piVar20 = (int *)piVar18[2];
                  if (piVar20 != (int *)0x0) {
                    pbVar27 = (byte *)piVar20[1];
LAB_0c935576:
                    *(undefined4 *)(*piVar18 + ((uint)pbVar27 & (uint)pbVar17) * 4) = 0x2013d820;
                    uVar25 = (uint)pbVar27 & (uint)pbVar17;
                    piVar10 = (int *)*piVar20;
                    while (piVar11 = piVar10, piVar11 != (int *)0x0) {
                      uVar26 = piVar11[1] & (uint)pbVar17;
                      if (uVar26 != uVar25) {
                        if (*(int *)(*piVar18 + uVar26 * 4) == 0) {
                          *(int **)(*piVar18 + uVar26 * 4) = piVar20;
                        }
                        else {
                          *piVar20 = *piVar11;
                          *piVar11 = **(undefined4 **)(*piVar18 + uVar26 * 4);
                          **(int **)(*piVar18 + uVar26 * 4) = (int)piVar11;
                          piVar11 = piVar20;
                          uVar26 = uVar25;
                        }
                      }
                      uVar25 = uVar26;
                      piVar20 = piVar11;
                      piVar10 = (int *)*piVar11;
                    }
                  }
                }
                else {
                  iVar14 = 4;
                  do {
                    *(undefined4 *)(*piVar18 + iVar14) = 0;
                    iVar14 = iVar14 + 4;
                  } while ((int)pbVar28 * 4 != iVar14);
                  piVar20 = (int *)piVar18[2];
                  if (piVar20 != (int *)0x0) {
                    pbVar17 = pbVar28 + -1;
                    pbVar27 = (byte *)piVar20[1];
                    if (((uint)pbVar17 & (uint)pbVar28) == 0) goto LAB_0c935576;
                    if (pbVar28 <= pbVar27) {
                      pbVar27 = pbVar27 + -((int)pbVar28 * ((uint)pbVar27 / (uint)pbVar28));
                    }
                    *(undefined4 *)(*piVar18 + (int)pbVar27 * 4) = 0x2013d820;
LAB_0c933d40:
                    pbVar17 = pbVar27;
                    piVar10 = piVar20;
                    piVar20 = (int *)*piVar10;
                    if (piVar20 != (int *)0x0) {
                      while( true ) {
                        pbVar27 = (byte *)piVar20[1];
                        if (pbVar28 <= pbVar27) {
                          pbVar27 = pbVar27 + -((int)pbVar28 * ((uint)pbVar27 / (uint)pbVar28));
                        }
                        if (pbVar27 == pbVar17) goto LAB_0c933d40;
                        if (*(int *)(*piVar18 + (int)pbVar27 * 4) == 0) break;
                        *piVar10 = *piVar20;
                        *piVar20 = **(int **)(*piVar18 + (int)pbVar27 * 4);
                        **(undefined4 **)(*piVar18 + (int)pbVar27 * 4) = piVar20;
                        piVar20 = (int *)*piVar10;
                        if (piVar20 == (int *)0x0) goto LAB_0c93392c;
                      }
                      *(int **)(*piVar18 + (int)pbVar27 * 4) = piVar10;
                      goto LAB_0c933d40;
                    }
                  }
                }
                goto LAB_0c93392c;
              }
            }
            iVar14 = *piVar18;
            if (((uint)(pbVar27 + -1) & (uint)pbVar27) == 0) {
              unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar27 + -1));
LAB_0c933c3e:
              iVar16 = (int)unaff_r4 << 2;
              unaff_r7[6] = iVar16;
              goto LAB_0c933788;
            }
            if (unaff_r4 < pbVar27) goto LAB_0c933c3e;
            iVar16 = ((int)unaff_r4 - (int)pbVar27 * ((uint)unaff_r4 / (uint)pbVar27)) * 4;
            unaff_r7[6] = iVar16;
            piVar20 = *(int **)(iVar14 + iVar16);
            if (piVar20 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
            *piVar9 = piVar18[2];
            iVar16 = unaff_r7[6];
            piVar18[2] = (int)piVar9;
            *(undefined4 *)(iVar14 + iVar16) = 0x2013d820;
            if (*piVar9 != 0) {
              pbVar17 = *(byte **)(*piVar9 + 4);
              if (((uint)pbVar27 & (uint)(pbVar27 + -1)) == 0) {
                pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbVar27 + -1));
              }
              else if (pbVar27 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
              }
              *(int **)(*piVar18 + (int)pbVar17 * 4) = piVar9;
            }
          }
          piVar18[3] = piVar18[3] + 1;
LAB_0c9337a4:
          iVar14 = unaff_r7[5];
          unaff_r7[7] = unaff_r7[7] + 0x14;
          unaff_r7[5] = iVar14 + 0x14;
          if ((int *)(iVar14 + 0x14) == unaff_r7 + 0x2c) break;
          pbVar17 = (byte *)unaff_r7[7];
          if ((int)((uint)pbVar17[-1] << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
          uVar26 = (uint)(*(byte *)unaff_r7[5] >> 1);
          uVar25 = uVar26;
          if (3 < uVar26) goto LAB_0c933640;
LAB_0c9337da:
          pbVar27 = pbVar17;
          uVar22 = uVar25;
          uVar26 = uVar25;
          if (uVar25 != 2) goto LAB_0c933676;
LAB_0c9337e6:
          uVar22 = uVar22 ^ (uint)pbVar27[1] << 8;
        } while( true );
      }
LAB_0c9332bc:
      if ((int)((uint)*(byte *)(unaff_r7[4] + 0x3c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x44),*(uint *)(unaff_r7[4] + 0x3c) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[4] + 0x28) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x30),*(uint *)(unaff_r7[4] + 0x28) & 0xfffffffe)
        ;
      }
      pbVar17 = (byte *)((uint)*(byte *)(unaff_r7[4] + 0x14) << 0x1f);
      if ((int)pbVar17 < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x1c),*(uint *)(unaff_r7[4] + 0x14) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)unaff_r7[4] << 0x1f) < 0) {
        unaff_r4 = (byte *)0x2013d80c;
        FUN_0c688864(((uint *)unaff_r7[4])[2],*(uint *)unaff_r7[4] & 0xfffffffe);
        param_4 = (byte *)(uint)bRam2013d80c;
        if (-1 < (int)param_4 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        uVar8 = *(undefined4 *)(unaff_r4 + 8);
        if (unaff_r5 < (byte *)0xb) {
          *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
          iVar14 = (int)unaff_r7 + 0xb1;
        }
        else {
          bVar30 = (byte *)0xffffffee < unaff_r5;
          bVar29 = unaff_r5 == (byte *)0xffffffef;
          if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
          iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
          unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
          unaff_r7[0x2d] = (int)unaff_r5;
          unaff_r7[0x2e] = iVar14;
        }
        func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
      }
      else {
        param_4 = (byte *)(uint)*_FUN_0c9334a0;
        unaff_r4 = _FUN_0c9334a0;
        if ((int)param_4 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
        iVar14 = *(int *)(unaff_r4 + 4);
        iVar16 = *(int *)(unaff_r4 + 8);
        unaff_r7[0x2c] = *(int *)unaff_r4;
        unaff_r7[0x2d] = iVar14;
        unaff_r7[0x2e] = iVar16;
      }
      pbVar17 = (byte *)FUN_0c8cb898();
      FUN_0c9305d8(unaff_r7 + 0x2c,0x2013d840);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
      }
      param_4 = (byte *)(uint)*unaff_r4;
      if ((int)param_4 << 0x1f < 0) {
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        uVar8 = *(undefined4 *)(unaff_r4 + 8);
        if (unaff_r5 < (byte *)0xb) {
          *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
          iVar14 = (int)unaff_r7 + 0xb1;
        }
        else {
          bVar30 = (byte *)0xffffffee < unaff_r5;
          bVar29 = unaff_r5 == (byte *)0xffffffef;
          if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
          iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
          unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
          unaff_r7[0x2d] = (int)unaff_r5;
          unaff_r7[0x2e] = iVar14;
        }
        func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
      }
      else {
        iVar14 = *(int *)(unaff_r4 + 4);
        iVar16 = *(int *)(unaff_r4 + 8);
        unaff_r7[0x2c] = *(int *)unaff_r4;
        unaff_r7[0x2d] = iVar14;
        unaff_r7[0x2e] = iVar16;
      }
      uVar8 = FUN_0c8cb898();
      FUN_0c93119c(unaff_r7 + 0x2c,0x2013d82c,uVar8);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
      }
      param_4 = (byte *)(uint)*unaff_r4;
      pbVar17 = (byte *)((int)param_4 << 0x1f);
      if (-1 < (int)pbVar17) {
        iVar14 = *(int *)(unaff_r4 + 4);
        iVar16 = *(int *)(unaff_r4 + 8);
        unaff_r7[0x2c] = *(int *)unaff_r4;
        unaff_r7[0x2d] = iVar14;
        unaff_r7[0x2e] = iVar16;
        goto LAB_0c93335a;
      }
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      uVar8 = *(undefined4 *)(unaff_r4 + 8);
      if (unaff_r5 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
        iVar14 = (int)unaff_r7 + 0xb1;
      }
      else {
        bVar30 = (byte *)0xffffffee < unaff_r5;
        bVar29 = unaff_r5 == (byte *)0xffffffef;
        if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
        iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
        unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2d] = (int)unaff_r5;
        unaff_r7[0x2e] = iVar14;
      }
      func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
LAB_0c93335a:
      uVar8 = FUN_0c8cb8ac();
      FUN_0c931d60(unaff_r7 + 0x2c,0x2013d818,uVar8);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
        return;
      }
      return;
    }
    unaff_r7[7] = (int)((uint)pbVar12 & (uint)pbVar23);
    pbVar21 = (byte *)((uint)pbVar12 & (uint)pbVar23);
LAB_0c933022:
    iVar16 = *piVar18;
    puVar19 = *(undefined4 **)(iVar16 + (int)pbVar21 * 4);
    if (puVar19 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
    unaff_r5 = (byte *)*puVar19;
    if (unaff_r5 == (byte *)0x0) goto LAB_0c934d76;
    unaff_r7[2] = (int)pbVar12;
    unaff_r7[3] = (int)param_4;
    unaff_r7[5] = (int)pbVar28;
    unaff_r7[1] = (int)pbVar17;
    pbVar28 = (byte *)unaff_r7[7];
    *unaff_r7 = iVar16;
    unaff_r7[7] = uVar25;
LAB_0c93304c:
    pbVar12 = *(byte **)(unaff_r5 + 4);
    if (pbVar23 != pbVar12) {
      if (unaff_r7[7] == 0) {
        while ((pbVar28 == (byte *)((uint)pbVar12 & unaff_r7[6]) &&
               (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
          pbVar12 = *(byte **)(unaff_r5 + 4);
          if (pbVar23 == pbVar12) goto LAB_0c933074;
        }
      }
      else {
        while( true ) {
          if (pbVar7 <= pbVar12) {
            pbVar12 = pbVar12 + -((int)pbVar7 * ((uint)pbVar12 / (uint)pbVar7));
          }
          if ((pbVar28 != pbVar12) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
          break;
          pbVar12 = *(byte **)(unaff_r5 + 4);
          if (pbVar23 == pbVar12) goto LAB_0c933074;
        }
      }
LAB_0c9330aa:
      pbVar12 = (byte *)unaff_r7[2];
      param_4 = (byte *)unaff_r7[3];
      fVar31 = (float)piVar18[4];
      fVar32 = (float)(piVar18[3] + 1);
      fVar33 = (float)pbVar7 * fVar31;
      pbVar28 = (byte *)unaff_r7[5];
      pbVar17 = (byte *)unaff_r7[1];
      uVar25 = unaff_r7[7];
      iVar16 = *unaff_r7;
      if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) goto LAB_0c9330e4;
      goto LAB_0c933238;
    }
LAB_0c933074:
    bVar1 = unaff_r5[8];
    if ((bVar1 & 1) != 0) {
      uVar25 = *(uint *)(unaff_r5 + 0xc);
      if ((int)((uint)*pbVar27 << 0x1f) < 0) goto LAB_0c9348c8;
      if (uVar25 != *pbVar27 >> 1) goto LAB_0c9330a4;
      uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
      pbVar12 = pbVar17 + 9;
LAB_0c93309a:
      iVar16 = FUN_0c130b48(uVar8,pbVar12);
      if (iVar16 != 0) goto LAB_0c9330a4;
      goto LAB_0c934920;
    }
    uVar25 = (uint)(bVar1 >> 1);
    if ((int)((uint)*pbVar27 << 0x1f) < 0) {
LAB_0c9348c8:
      if (*(uint *)(pbVar17 + 0xc) == uVar25) {
        pbVar12 = *(byte **)(pbVar17 + 0x10);
        if ((bVar1 & 1) != 0) {
          uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
          goto LAB_0c93309a;
        }
        goto LAB_0c9348fe;
      }
LAB_0c9330a4:
      unaff_r5 = *(byte **)unaff_r5;
      if (unaff_r5 == (byte *)0x0) goto LAB_0c9330aa;
      goto LAB_0c93304c;
    }
    if (uVar25 != *pbVar27 >> 1) goto LAB_0c9330a4;
    pbVar12 = pbVar17 + 9;
LAB_0c9348fe:
    if (uVar25 != 0) {
      pbVar12 = pbVar12 + -1;
      pbVar21 = unaff_r5 + 8;
      do {
        pbVar21 = pbVar21 + 1;
        pbVar12 = pbVar12 + 1;
        if (*pbVar21 != *pbVar12) goto LAB_0c9330a4;
      } while (unaff_r5 + (uVar25 - (int)pbVar21) + 8 != (byte *)0x0);
    }
LAB_0c934920:
    pbVar17 = (byte *)unaff_r7[5];
    param_4 = (byte *)(unaff_r7[3] + 0x14);
    if (pbVar17 == (byte *)0x0) goto LAB_0c934930;
LAB_0c933270:
    if (param_4 == (byte *)(unaff_r7 + 0x2c)) {
      bVar1 = pbVar17[8];
      pbVar27 = *(byte **)pbVar17;
      while( true ) {
        pbVar28 = pbVar27;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(pbVar17 + 0x10),*(uint *)(pbVar17 + 8) & 0xfffffffe);
          FUN_0c688864(pbVar17,0x1c);
        }
        else {
          FUN_0c688864(pbVar17,0x1c);
        }
        if (pbVar28 == (byte *)0x0) break;
        bVar1 = pbVar28[8];
        pbVar27 = *(byte **)pbVar28;
        pbVar17 = pbVar28;
      }
      goto LAB_0c9332bc;
    }
  } while( true );
code_r0x0c933a40:
  *piVar18 = *piVar9;
  *piVar9 = **(int **)(*(int *)unaff_r4 + (int)pbVar23 * 4);
  pbVar17 = *(byte **)unaff_r4;
  **(undefined4 **)(pbVar17 + (int)pbVar23 * 4) = piVar9;
  piVar9 = (int *)*piVar18;
  goto joined_r0x0c933a30;
code_r0x0c933fc6:
  *piVar18 = *piVar9;
  *piVar9 = **(int **)(*(int *)unaff_r4 + (int)pbVar17 * 4);
  pbVar17 = *(byte **)(*(int *)unaff_r4 + (int)pbVar17 * 4);
  *(int **)pbVar17 = piVar9;
  piVar9 = (int *)*piVar18;
  goto joined_r0x0c933fae;
joined_r0x0c933610:
  if (unaff_r10 == unaff_r7 + 0x72) goto LAB_0c932e06;
  goto LAB_0c933540;
code_r0x0c93355c:
  iVar14 = unaff_r10[-6];
  unaff_r8[2] = unaff_r10[-7];
  iVar16 = unaff_r10[-5];
  unaff_r8[3] = iVar14;
  unaff_r8[4] = iVar16;
  if (-1 < (int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f)) goto code_r0x0c933578;
  pbVar17 = (byte *)unaff_r10[-3];
  unaff_r7[7] = unaff_r10[-2];
  if ((byte *)0xa < pbVar17) {
    bVar30 = (byte *)0xffffffee < pbVar17;
    bVar29 = pbVar17 == (byte *)0xffffffef;
    unaff_r7[4] = (int)param_4;
    if (pbVar17 < (byte *)0xfffffff0) {
      unaff_r7[5] = (int)pbVar17;
      unaff_r7[6] = (uint)(pbVar17 + 0x10) & 0xfffffff0;
      iVar14 = FUN_0c689664((uint)(pbVar17 + 0x10) & 0xfffffff0);
      uVar25 = unaff_r7[6];
      param_4 = (byte *)unaff_r7[4];
      pbVar17 = (byte *)unaff_r7[5];
      *(byte **)(param_4 + 0x10) = pbVar17;
      *(int *)(param_4 + 0x14) = iVar14;
      *(uint *)(param_4 + 0xc) = uVar25 | 1;
      goto LAB_0c9343b4;
    }
    goto LAB_0c9357bc;
  }
  *(char *)(unaff_r8 + 5) = (char)((int)pbVar17 << 1);
  iVar14 = (int)unaff_r8 + 0x15;
LAB_0c9343b4:
  unaff_r7[6] = (int)param_4;
  func_0x0ca00680(iVar14,unaff_r7[7],pbVar17 + 1);
  param_4 = (byte *)unaff_r7[6];
  goto LAB_0c933586;
code_r0x0c933578:
  in_r12 = unaff_r8 + 5;
  param_3 = unaff_r10 + -4;
  goto code_r0x0c933580;
code_r0x0c9338f0:
  *piVar20 = *piVar11;
  *piVar11 = **(int **)(*piVar18 + (int)pbVar17 * 4);
  **(undefined4 **)(*piVar18 + (int)pbVar17 * 4) = piVar11;
  piVar10 = (int *)*piVar20;
  goto joined_r0x0c9338de;
}


