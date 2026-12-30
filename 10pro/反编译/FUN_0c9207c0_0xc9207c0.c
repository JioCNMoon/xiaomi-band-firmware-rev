// FUN_0c9207c0 @ 0xc9207c0  (thumb)

void FUN_0c9207c0(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *unaff_r7;
  undefined4 *puVar14;
  int *piVar15;
  int *unaff_r11;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  char in_ZR;
  bool bVar19;
  undefined1 uVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  iVar7 = param_4;
  if (in_ZR == '\0') {
    do {
      param_3 = (int *)*unaff_r11;
      param_3[iVar7] = param_4;
      iVar7 = iVar7 + 1;
    } while (param_2 != iVar7);
    piVar15 = (int *)unaff_r11[2];
    unaff_r11[2] = param_4;
    unaff_r11[3] = param_4;
    if (piVar15 != (int *)0x0) {
      puVar14 = unaff_r7 + 0x50;
      do {
        piVar3 = piVar15 + 2;
        piVar15[2] = puVar14[-7];
        piVar15[3] = puVar14[-6];
        piVar15[4] = puVar14[-5];
        unaff_r7[3] = puVar14;
        FUN_0c15daf8(piVar15 + 5,puVar14 + -4);
        piVar2 = (int *)*piVar3;
        *(undefined1 *)(piVar15 + 8) = *(undefined1 *)(puVar14 + -1);
        piVar13 = (int *)*piVar15;
        piVar15[1] = (int)piVar2;
        piVar12 = (int *)unaff_r11[1];
        if (piVar12 == (int *)0x0) {
          fVar24 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
          piVar2 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (piVar2 < (int *)0x2) {
            puVar10 = (undefined4 *)FUN_0c689664(8);
            iVar7 = *unaff_r11;
            *unaff_r11 = (int)puVar10;
            if (iVar7 != 0) {
              piVar2 = (int *)0x2;
              goto LAB_0c921638;
            }
            piVar2 = (int *)0x2;
            *puVar10 = 0;
            unaff_r11[1] = 2;
LAB_0c921654:
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)piVar2 * 4 - iVar7 != 0);
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 != (int *)0x0) {
              uVar5 = (int)piVar2 - 1;
              piVar3 = (int *)piVar12[1];
              if ((uVar5 & (uint)piVar2) != 0) {
                if (piVar2 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piVar2 * ((uint)piVar3 / (uint)piVar2));
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar3 * 4) = 0x2013d730;
                piVar17 = (int *)*piVar12;
joined_r0x0c921692:
                if (piVar17 != (int *)0x0) {
                  do {
                    piVar8 = (int *)piVar17[1];
                    if (piVar2 <= piVar8) {
                      piVar8 = (int *)((int)piVar8 - (int)piVar2 * ((uint)piVar8 / (uint)piVar2));
                    }
                    if (piVar8 != piVar3) {
                      if (*(int *)(*unaff_r11 + (int)piVar8 * 4) != 0) goto code_r0x0c9216a4;
                      *(int **)(*unaff_r11 + (int)piVar8 * 4) = piVar12;
                    }
                    piVar18 = (int *)*piVar17;
                    piVar3 = piVar8;
                    piVar12 = piVar17;
                    piVar17 = piVar18;
                    if (piVar18 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9216e0;
              }
              goto LAB_0c921e2a;
            }
          }
          else {
            if (piVar2 == (int *)0x0) {
              piVar2 = (int *)0x1;
            }
            piVar3 = (int *)((int)piVar2 + -1);
            if (((uint)piVar3 & (uint)piVar2) != 0) goto LAB_0c921b7e;
LAB_0c92161e:
            uVar20 = (int *)0x3fffffff < piVar2;
            cVar21 = SBORROW4((int)piVar2,0x40000000);
            if ((bool)uVar20) goto LAB_0c9223ae;
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar2 << 2);
            iVar7 = *unaff_r11;
            *unaff_r11 = (int)puVar10;
            if (iVar7 != 0) {
LAB_0c921638:
              FUN_0c688864(iVar7,unaff_r11[1] << 2);
              puVar10 = (undefined4 *)*unaff_r11;
            }
            unaff_r11[1] = (int)piVar2;
            *puVar10 = 0;
            if (piVar2 != (int *)0x1) goto LAB_0c921654;
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 == (int *)0x0) goto LAB_0c9216e0;
            uVar5 = 0;
            piVar3 = (int *)piVar12[1];
LAB_0c921e2a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar3 & uVar5) * 4) = 0x2013d730;
            uVar16 = (uint)piVar3 & uVar5;
            piVar2 = (int *)*piVar12;
            while (piVar3 = piVar2, piVar3 != (int *)0x0) {
              uVar11 = piVar3[1] & uVar5;
              if (uVar11 != uVar16) {
                if (*(int *)(*unaff_r11 + uVar11 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar11 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar3;
                  *piVar3 = **(undefined4 **)(*unaff_r11 + uVar11 * 4);
                  **(int **)(*unaff_r11 + uVar11 * 4) = (int)piVar3;
                  uVar11 = uVar16;
                  piVar3 = piVar12;
                }
              }
              uVar16 = uVar11;
              piVar12 = piVar3;
              piVar2 = (int *)*piVar3;
            }
          }
LAB_0c9216e0:
          piVar12 = (int *)unaff_r11[1];
LAB_0c9216e4:
          uVar16 = (int)piVar12 - 1;
          piVar2 = (int *)piVar15[1];
          param_3 = (int *)*unaff_r11;
          uVar5 = uVar16 & (uint)piVar12;
LAB_0c9216f4:
          if (uVar5 == 0) goto LAB_0c921a4c;
          if (piVar12 <= piVar2) {
            piVar2 = (int *)((int)piVar2 - (int)piVar12 * ((uint)piVar2 / (uint)piVar12));
          }
          puVar10 = (undefined4 *)param_3[(int)piVar2];
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c921a5c;
LAB_0c921710:
          param_3 = (int *)*puVar10;
          *piVar15 = (int)param_3;
          *puVar10 = piVar15;
        }
        else {
          uVar16 = (int)piVar12 - 1;
          uVar5 = (uint)piVar12 & uVar16;
          if (uVar5 != 0) {
            piVar17 = piVar2;
            if (piVar12 <= piVar2) {
              piVar17 = (int *)((int)piVar2 - (int)piVar12 * ((uint)piVar2 / (uint)piVar12));
            }
            param_3 = (int *)*unaff_r11;
            piVar8 = (int *)param_3[(int)piVar17];
            if (piVar8 == (int *)0x0) goto LAB_0c921ad8;
LAB_0c92084a:
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c921ad8;
            if (uVar5 == 0) {
              do {
                while (piVar2 != (int *)piVar8[1]) {
                  param_3 = (int *)(uVar16 & (uint)piVar8[1]);
                  if ((piVar17 != param_3) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
                  goto LAB_0c92197c;
                }
                param_3 = (int *)*piVar3;
                if ((int *)piVar8[2] == param_3) goto LAB_0c9208ea;
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
            else {
              unaff_r7[2] = uVar5;
              do {
                param_3 = (int *)piVar8[1];
                if (piVar2 == param_3) {
                  param_3 = (int *)piVar8[2];
                  if ((int *)*piVar3 == param_3) goto LAB_0c9208ea;
                }
                else {
                  if (piVar12 <= param_3) {
                    param_3 = (int *)((int)param_3 - (int)piVar12 * ((uint)param_3 / (uint)piVar12))
                    ;
                  }
                  if (piVar17 != param_3) break;
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
              uVar5 = unaff_r7[2];
            }
LAB_0c92197c:
            fVar24 = (float)unaff_r11[4];
            fVar23 = (float)(unaff_r11[3] + 1);
            fVar22 = (float)piVar12 * fVar24;
            if (fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22)))
            goto LAB_0c9219a6;
            param_3 = (int *)*unaff_r11;
            uVar5 = (uint)piVar12 & uVar16;
            goto LAB_0c9216f4;
          }
          param_3 = (int *)*unaff_r11;
          piVar17 = (int *)((uint)piVar2 & uVar16);
          piVar8 = (int *)param_3[(int)piVar17];
          if (piVar8 != (int *)0x0) goto LAB_0c92084a;
LAB_0c921ad8:
          fVar24 = (float)unaff_r11[4];
          fVar23 = (float)(unaff_r11[3] + 1);
          fVar22 = (float)piVar12 * fVar24;
          if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22)))
          goto LAB_0c9216f4;
LAB_0c9219a6:
          piVar17 = (int *)((int)piVar12 * 2);
          if (piVar12 < (int *)0x3) {
            fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
            piVar3 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            piVar2 = (int *)((int)piVar17 + 1);
            if ((int *)((int)piVar17 + 1) < piVar3) {
              piVar2 = piVar3;
            }
            piVar3 = (int *)((int)piVar2 + -1);
            if (((uint)piVar3 & (uint)piVar2) == 0) goto LAB_0c92161e;
LAB_0c921b7e:
            piVar2 = (int *)FUN_0c14b6ec(piVar2);
            piVar12 = (int *)unaff_r11[1];
LAB_0c9219da:
            if (piVar12 < piVar2) goto LAB_0c92161e;
            if (piVar2 < piVar12) goto LAB_0c9219e4;
            goto LAB_0c9216e4;
          }
          fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
          piVar3 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (uVar5 != 0) {
            piVar17 = (int *)((int)piVar17 + 1);
          }
          piVar2 = piVar17;
          if (piVar17 < piVar3) {
            piVar2 = piVar3;
          }
          if (piVar2 != (int *)0x1) {
            piVar3 = (int *)((int)piVar2 + -1);
            if (((uint)piVar3 & (uint)piVar2) != 0) goto LAB_0c921b7e;
            goto LAB_0c9219da;
          }
          piVar2 = (int *)0x2;
LAB_0c9219e4:
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (((int *)0x2 < piVar12) &&
             (piVar3 = (int *)((int)piVar12 + -1), ((uint)piVar3 & (uint)piVar12) == 0)) {
            if ((int *)0x1 < piVar17) {
              piVar3 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
              piVar17 = (int *)(1 << ((uint)piVar3 & 0xff));
              if (piVar2 < piVar17) goto FUN_0c921ce8;
              goto LAB_0c921cee;
            }
            if (piVar17 <= piVar2) goto LAB_0c921a1a;
            piVar2 = (int *)0x1;
LAB_0c921cf6:
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar2 * 4);
            iVar7 = *unaff_r11;
            *unaff_r11 = (int)puVar10;
            if (iVar7 == 0) {
              unaff_r11[1] = (int)piVar2;
            }
            else {
              FUN_0c688864(iVar7,unaff_r11[1] << 2);
              puVar10 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)piVar2;
            }
            uVar5 = 0;
            *puVar10 = 0;
            if (piVar2 == (int *)0x1) {
              piVar12 = (int *)unaff_r11[2];
              if (piVar12 != (int *)0x0) {
                piVar3 = (int *)piVar12[1];
LAB_0c92232e:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar3 & uVar5) * 4) = 0x2013d730;
                uVar16 = (uint)piVar3 & uVar5;
                piVar2 = (int *)*piVar12;
                while (piVar3 = piVar2, piVar3 != (int *)0x0) {
                  uVar11 = piVar3[1] & uVar5;
                  if (uVar11 != uVar16) {
                    if (*(int *)(*unaff_r11 + uVar11 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar11 * 4) = piVar12;
                    }
                    else {
                      *piVar12 = *piVar3;
                      *piVar3 = **(undefined4 **)(*unaff_r11 + uVar11 * 4);
                      **(int **)(*unaff_r11 + uVar11 * 4) = (int)piVar3;
                      uVar11 = uVar16;
                      piVar3 = piVar12;
                    }
                  }
                  uVar16 = uVar11;
                  piVar12 = piVar3;
                  piVar2 = (int *)*piVar3;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)piVar2 * 4 != iVar7);
              piVar12 = (int *)unaff_r11[2];
              if (piVar12 != (int *)0x0) {
                uVar5 = (int)piVar2 - 1;
                piVar3 = (int *)piVar12[1];
                if ((uVar5 & (uint)piVar2) == 0) goto LAB_0c92232e;
                if (piVar2 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piVar2 * ((uint)piVar3 / (uint)piVar2));
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar3 * 4) = 0x2013d730;
LAB_0c921d64:
                piVar8 = piVar12;
                piVar17 = piVar3;
                piVar12 = (int *)*piVar8;
                if (piVar12 != (int *)0x0) {
                  while( true ) {
                    piVar3 = (int *)piVar12[1];
                    if (piVar2 <= piVar3) {
                      piVar3 = (int *)((int)piVar3 - (int)piVar2 * ((uint)piVar3 / (uint)piVar2));
                    }
                    if (piVar3 == piVar17) goto LAB_0c921d64;
                    if (*(int *)(*unaff_r11 + (int)piVar3 * 4) == 0) break;
                    *piVar8 = *piVar12;
                    *piVar12 = **(int **)(*unaff_r11 + (int)piVar3 * 4);
                    **(undefined4 **)(*unaff_r11 + (int)piVar3 * 4) = piVar12;
                    piVar12 = (int *)*piVar8;
                    if (piVar12 == (int *)0x0) goto LAB_0c9216e0;
                  }
                  *(int **)(*unaff_r11 + (int)piVar3 * 4) = piVar8;
                  goto LAB_0c921d64;
                }
              }
            }
            goto LAB_0c9216e0;
          }
          piVar17 = (int *)FUN_0c14b6ec();
          if (piVar2 < piVar17) {
FUN_0c921ce8:
            piVar2 = piVar17;
            if (piVar17 < piVar12) goto LAB_0c921cee;
            goto LAB_0c9216e0;
          }
LAB_0c921a1a:
          if (piVar2 != (int *)0x0) {
LAB_0c921cee:
            uVar20 = (int *)0x3fffffff < piVar2;
            cVar21 = SBORROW4((int)piVar2,0x40000000);
            if (!(bool)uVar20) goto LAB_0c921cf6;
            goto LAB_0c9223ae;
          }
          iVar7 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar7 == 0) {
            unaff_r11[1] = 0;
            param_3 = (int *)0x0;
          }
          else {
            FUN_0c688864(iVar7,unaff_r11[1] << 2);
            param_3 = (int *)*unaff_r11;
            unaff_r11[1] = 0;
          }
          piVar12 = (int *)0x0;
          uVar16 = 0xffffffff;
          piVar2 = (int *)piVar15[1];
LAB_0c921a4c:
          piVar2 = (int *)((uint)piVar2 & uVar16);
          puVar10 = (undefined4 *)param_3[(int)piVar2];
          uVar5 = 0;
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c921710;
LAB_0c921a5c:
          param_3 = (int *)0x2013d730;
          *piVar15 = unaff_r11[2];
          unaff_r11[2] = (int)piVar15;
          *(undefined4 *)(*unaff_r11 + (int)piVar2 * 4) = 0x2013d730;
          if (*piVar15 != 0) {
            piVar2 = *(int **)(*piVar15 + 4);
            if (uVar5 == 0) {
              piVar2 = (int *)((uint)piVar2 & uVar16);
            }
            else if (piVar12 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar12 * ((uint)piVar2 / (uint)piVar12));
            }
            param_3 = (int *)*unaff_r11;
            param_3[(int)piVar2] = (int)piVar15;
          }
        }
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c9208ea:
        if (piVar13 == (int *)0x0) goto LAB_0c920938;
        puVar14 = puVar14 + 7;
        piVar15 = piVar13;
      } while (puVar14 != unaff_r7 + 0x9d);
      bVar1 = *(byte *)(piVar13 + 5);
      piVar15 = (int *)*piVar13;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
          FUN_0c688864(piVar13,0x24);
        }
        else {
          FUN_0c688864(piVar13,0x24);
        }
        if (piVar15 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar15 + 5);
        piVar13 = piVar15;
        piVar15 = (int *)*piVar15;
      }
LAB_0c920938:
      param_3 = unaff_r7 + 0x96;
      if ((int *)unaff_r7[3] != param_3) goto LAB_0c920b68;
LAB_0c920944:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x92) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x94],unaff_r7[0x92] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f)) goto FUN_0c920958;
LAB_0c921f0c:
        FUN_0c688864(unaff_r7[0x8d],unaff_r7[0x8b] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f)) goto LAB_0c920962;
LAB_0c921f26:
        FUN_0c688864(unaff_r7[0x86],unaff_r7[0x84] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f)) goto LAB_0c92096c;
LAB_0c921f40:
        FUN_0c688864(unaff_r7[0x7f],unaff_r7[0x7d] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f)) goto LAB_0c920976;
LAB_0c921f5a:
        FUN_0c688864(unaff_r7[0x78],unaff_r7[0x76] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f)) goto LAB_0c920980;
LAB_0c921f74:
        FUN_0c688864(unaff_r7[0x71],unaff_r7[0x6f] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f)) goto LAB_0c92098a;
LAB_0c921f8e:
        FUN_0c688864(unaff_r7[0x6a],unaff_r7[0x68] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f)) goto LAB_0c920994;
LAB_0c921fa8:
        FUN_0c688864(unaff_r7[99],unaff_r7[0x61] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f)) goto LAB_0c92099e;
LAB_0c921fc2:
        FUN_0c688864(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f)) goto LAB_0c9209a8;
LAB_0c921fdc:
        FUN_0c688864(unaff_r7[0x55],unaff_r7[0x53] & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x4c);
      }
      else {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f) < 0) goto LAB_0c921f0c;
FUN_0c920958:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) goto LAB_0c921f26;
LAB_0c920962:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f) < 0) goto LAB_0c921f40;
LAB_0c92096c:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f) < 0) goto LAB_0c921f5a;
LAB_0c920976:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f) < 0) goto LAB_0c921f74;
LAB_0c920980:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) goto LAB_0c921f8e;
LAB_0c92098a:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f) < 0) goto LAB_0c921fa8;
LAB_0c920994:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f) < 0) goto LAB_0c921fc2;
LAB_0c92099e:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f) < 0) goto LAB_0c921fdc;
LAB_0c9209a8:
        bVar1 = *(byte *)(unaff_r7 + 0x4c);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
      }
      piVar13 = (int *)0x0;
      unaff_r7[0x42] = 0x112;
      piVar12 = (int *)0x2013d714;
      unaff_r7[0x43] = &UNK_0c9de689;
      unaff_r7[0x44] = &UNK_0c9ddf21;
      unaff_r7[0x45] = 0;
      *(undefined1 *)(unaff_r7 + 0x41) = 2;
      *(undefined1 *)(unaff_r7 + 0x48) = 2;
      piVar15 = piRam2013d718;
      param_3 = (int *)&UNK_0c9de325;
      unaff_r7[0x3b] = 0xe7;
      unaff_r7[0x3c] = &UNK_0c9de86d;
      unaff_r7[0x3e] = 0;
      unaff_r7[0x3d] = &UNK_0c9de325;
      if (piVar15 != (int *)0x0) {
        do {
          param_3 = piRam2013d714;
          piRam2013d714[(int)piVar13] = 0;
          piVar2 = piRam2013d71c;
          piVar13 = (int *)((int)piVar13 + 1);
        } while (piVar15 != piVar13);
        piRam2013d71c = (int *)0x0;
        uRam2013d720 = 0;
        if (piVar2 != (int *)0x0) {
          puVar14 = unaff_r7 + 0x42;
          do {
            piVar17 = piVar2 + 2;
            piVar2[2] = puVar14[-7];
            piVar2[3] = puVar14[-6];
            piVar2[4] = puVar14[-5];
            unaff_r7[3] = puVar14;
            FUN_0c15daf8(piVar2 + 5,puVar14 + -4);
            piVar3 = (int *)*piVar17;
            *(undefined1 *)(piVar2 + 8) = *(undefined1 *)(puVar14 + -1);
            piVar13 = (int *)*piVar2;
            piVar2[1] = (int)piVar3;
            piVar15 = piRam2013d718;
            if (piRam2013d718 == (int *)0x0) {
              fVar24 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
              piVar17 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
              if (piVar17 < (int *)0x2) {
                piVar15 = (int *)FUN_0c689664(8);
                if (piRam2013d714 != (int *)0x0) {
                  piVar17 = (int *)0x2;
                  piVar3 = piRam2013d714;
                  piRam2013d714 = piVar15;
                  goto LAB_0c921772;
                }
                piVar17 = (int *)0x2;
                piRam2013d714 = piVar15;
                *piVar15 = 0;
                piRam2013d718 = (int *)0x2;
LAB_0c921788:
                iVar7 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d714 + iVar7) = 0;
                  piVar3 = piRam2013d71c;
                  iVar7 = iVar7 + 4;
                } while (iVar7 != (int)piVar17 * 4);
                piVar15 = piRam2013d718;
                if (piRam2013d71c != (int *)0x0) {
                  uVar5 = (int)piVar17 - 1;
                  piVar8 = (int *)piRam2013d71c[1];
                  if ((uVar5 & (uint)piVar17) != 0) {
                    if (piVar17 <= piVar8) {
                      piVar8 = (int *)((int)piVar8 - (int)piVar17 * ((uint)piVar8 / (uint)piVar17));
                    }
                    piRam2013d714[(int)piVar8] = 0x2013d71c;
                    piVar18 = (int *)*piVar3;
joined_r0x0c9217c4:
                    piVar15 = piRam2013d718;
                    if (piVar18 != (int *)0x0) {
                      do {
                        piVar9 = piVar18;
                        piVar15 = (int *)piVar9[1];
                        if (piVar17 <= piVar15) {
                          piVar15 = (int *)((int)piVar15 -
                                           (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
                        }
                        if (piVar15 != piVar8) {
                          if (piRam2013d714[(int)piVar15] != 0) goto code_r0x0c9217da;
                          piRam2013d714[(int)piVar15] = (int)piVar3;
                        }
                        piVar18 = (int *)*piVar9;
                        piVar8 = piVar15;
                        piVar3 = piVar9;
                        piVar15 = piRam2013d718;
                        if ((int *)*piVar9 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c921818;
                  }
                  goto LAB_0c921dbc;
                }
              }
              else {
                if (piVar17 == (int *)0x0) {
                  piVar17 = (int *)0x1;
                }
                piVar3 = (int *)((int)piVar17 + -1);
                if (((uint)piVar3 & (uint)piVar17) != 0) goto LAB_0c921bae;
LAB_0c92175c:
                uVar20 = (int *)0x3fffffff < piVar17;
                cVar21 = SBORROW4((int)piVar17,0x40000000);
                if ((bool)uVar20) goto LAB_0c9223ae;
                piVar15 = (int *)FUN_0c689664((int)piVar17 << 2);
                bVar19 = piRam2013d714 != (int *)0x0;
                piVar3 = piRam2013d714;
                piRam2013d714 = piVar15;
                if (bVar19) {
LAB_0c921772:
                  FUN_0c688864(piVar3,(int)piRam2013d718 << 2);
                }
                piRam2013d718 = piVar17;
                *piRam2013d714 = 0;
                if (piVar17 != (int *)0x1) goto LAB_0c921788;
                piVar15 = piRam2013d718;
                if (piRam2013d71c == (int *)0x0) goto LAB_0c921818;
                uVar5 = 0;
                piVar8 = (int *)piRam2013d71c[1];
LAB_0c921dbc:
                piVar3 = piRam2013d71c;
                piRam2013d714[(uint)piVar8 & uVar5] = 0x2013d71c;
                uVar16 = (uint)piVar8 & uVar5;
                piVar15 = (int *)*piVar3;
                while (piVar17 = piVar15, piVar15 = piRam2013d718, piVar17 != (int *)0x0) {
                  uVar11 = piVar17[1] & uVar5;
                  if (uVar11 != uVar16) {
                    if (piRam2013d714[uVar11] == 0) {
                      piRam2013d714[uVar11] = (int)piVar3;
                    }
                    else {
                      *piVar3 = *piVar17;
                      *piVar17 = *(int *)piRam2013d714[uVar11];
                      *(int **)piRam2013d714[uVar11] = piVar17;
                      piVar17 = piVar3;
                      uVar11 = uVar16;
                    }
                  }
                  uVar16 = uVar11;
                  piVar3 = piVar17;
                  piVar15 = (int *)*piVar17;
                }
              }
LAB_0c921818:
              piVar8 = (int *)((int)piVar15 + -1);
              piVar3 = (int *)piVar2[1];
              uVar5 = (uint)piVar8 & (uint)piVar15;
LAB_0c921828:
              piVar18 = piRam2013d714;
              if (uVar5 == 0) goto LAB_0c921930;
              if (piVar15 <= piVar3) {
                piVar3 = (int *)((int)piVar3 - (int)piVar15 * ((uint)piVar3 / (uint)piVar15));
              }
              puVar10 = (undefined4 *)piRam2013d714[(int)piVar3];
              if (puVar10 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
              param_3 = (int *)*puVar10;
              *piVar2 = (int)param_3;
              *puVar10 = piVar2;
            }
            else {
              piVar8 = (int *)((int)piRam2013d718 + -1);
              uVar5 = (uint)piRam2013d718 & (uint)piVar8;
              if (uVar5 != 0) {
                piVar18 = piVar3;
                if (piRam2013d718 <= piVar3) {
                  piVar18 = (int *)((int)piVar3 -
                                   (int)piRam2013d718 * ((uint)piVar3 / (uint)piRam2013d718));
                }
                piVar9 = (int *)piRam2013d714[(int)piVar18];
                if (piVar9 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) goto LAB_0c921b20;
                if (uVar5 == 0) {
                  do {
                    while (piVar3 != (int *)piVar9[1]) {
                      param_3 = (int *)((uint)piVar8 & (uint)piVar9[1]);
                      if ((piVar18 != param_3) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                      goto LAB_0c92185e;
                    }
                    param_3 = (int *)*piVar17;
                    if ((int *)piVar9[2] == param_3) goto LAB_0c920ab0;
                    piVar9 = (int *)*piVar9;
                  } while (piVar9 != (int *)0x0);
                }
                else {
                  unaff_r7[2] = uVar5;
                  do {
                    param_3 = (int *)piVar9[1];
                    if (piVar3 == param_3) {
                      param_3 = (int *)piVar9[2];
                      if ((int *)*piVar17 == param_3) goto LAB_0c920ab0;
                    }
                    else {
                      if (piVar15 <= param_3) {
                        param_3 = (int *)((int)param_3 -
                                         (int)piVar15 * ((uint)param_3 / (uint)piVar15));
                      }
                      if (piVar18 != param_3) break;
                    }
                    piVar9 = (int *)*piVar9;
                  } while (piVar9 != (int *)0x0);
                  uVar5 = unaff_r7[2];
                }
LAB_0c92185e:
                fVar22 = (float)(uRam2013d720 + 1);
                fVar24 = (float)piVar15 * fRam2013d724;
                if (fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24)))
                goto LAB_0c921886;
                uVar5 = (uint)piVar15 & (uint)piVar8;
                goto LAB_0c921828;
              }
              piVar18 = (int *)((uint)piVar3 & (uint)piVar8);
              piVar9 = (int *)piRam2013d714[(int)piVar18];
              if (piVar9 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
              fVar22 = (float)(uRam2013d720 + 1);
              param_3 = piVar8;
              if (-1 < (int)((uint)((float)piRam2013d718 * fRam2013d724 < fVar22) << 0x1f))
              goto LAB_0c921828;
LAB_0c921886:
              piVar8 = (int *)((int)piVar15 * 2);
              if (piVar15 < (int *)0x3) {
                fVar24 = (float)FPRoundInt(fVar22 / fRam2013d724,0x20,1,0);
                piVar17 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
                if (piVar17 < (int *)((int)piVar8 + 1)) {
                  piVar17 = (int *)((int)piVar8 + 1);
                }
                piVar3 = (int *)((int)piVar17 + -1);
                if (((uint)piVar3 & (uint)piVar17) == 0) goto LAB_0c92175c;
LAB_0c921bae:
                piVar17 = (int *)FUN_0c14b6ec(piVar17);
                piVar15 = piRam2013d718;
LAB_0c9218bc:
                if (piVar15 < piVar17) goto LAB_0c92175c;
                if (piVar17 < piVar15) goto LAB_0c9218c4;
                goto LAB_0c921818;
              }
              fVar24 = (float)FPRoundInt(fVar22 / fRam2013d724,0x20,1,0);
              piVar3 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
              if (uVar5 != 0) {
                piVar8 = (int *)((int)piVar8 + 1);
              }
              piVar17 = piVar8;
              if (piVar8 < piVar3) {
                piVar17 = piVar3;
              }
              if (piVar17 != (int *)0x1) {
                piVar3 = (int *)((int)piVar17 + -1);
                if (((uint)piVar3 & (uint)piVar17) != 0) goto LAB_0c921bae;
                goto LAB_0c9218bc;
              }
              piVar17 = (int *)0x2;
LAB_0c9218c4:
              fVar24 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
              piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
              if (((int *)0x2 < piVar15) &&
                 (piVar3 = (int *)((int)piVar15 + -1), ((uint)piVar3 & (uint)piVar15) == 0)) {
                if ((int *)0x1 < piVar8) {
                  piVar3 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                  piVar8 = (int *)(1 << ((uint)piVar3 & 0xff));
                  if (piVar17 < piVar8) goto LAB_0c921c1c;
                  goto LAB_0c921c22;
                }
                if (piVar8 <= piVar17) goto LAB_0c921900;
                piVar17 = (int *)0x1;
LAB_0c921c2a:
                piVar3 = (int *)FUN_0c689664((int)piVar17 * 4);
                piVar15 = piRam2013d714;
                bVar19 = piRam2013d714 != (int *)0x0;
                piRam2013d714 = piVar3;
                if (bVar19) {
                  FUN_0c688864(piVar15,(int)piRam2013d718 << 2);
                }
                uVar5 = 0;
                piRam2013d718 = piVar17;
                *piRam2013d714 = 0;
                if (piVar17 == (int *)0x1) {
                  piVar15 = piRam2013d718;
                  if (piRam2013d71c != (int *)0x0) {
                    piVar3 = (int *)piRam2013d71c[1];
LAB_0c9222c2:
                    piVar17 = piRam2013d71c;
                    piRam2013d714[(uint)piVar3 & uVar5] = 0x2013d71c;
                    uVar16 = (uint)piVar3 & uVar5;
                    piVar15 = (int *)*piVar17;
                    while (piVar3 = piVar15, piVar15 = piRam2013d718, piVar3 != (int *)0x0) {
                      uVar11 = piVar3[1] & uVar5;
                      if (uVar11 != uVar16) {
                        if (piRam2013d714[uVar11] == 0) {
                          piRam2013d714[uVar11] = (int)piVar17;
                        }
                        else {
                          *piVar17 = *piVar3;
                          *piVar3 = *(int *)piRam2013d714[uVar11];
                          *(int **)piRam2013d714[uVar11] = piVar3;
                          piVar3 = piVar17;
                          uVar11 = uVar16;
                        }
                      }
                      uVar16 = uVar11;
                      piVar17 = piVar3;
                      piVar15 = (int *)*piVar3;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d714 + iVar7) = 0;
                    piVar8 = piRam2013d71c;
                    iVar7 = iVar7 + 4;
                  } while ((int)piVar17 * 4 != iVar7);
                  piVar15 = piRam2013d718;
                  if (piRam2013d71c != (int *)0x0) {
                    uVar5 = (int)piVar17 - 1;
                    piVar3 = (int *)piRam2013d71c[1];
                    if ((uVar5 & (uint)piVar17) == 0) goto LAB_0c9222c2;
                    if (piVar17 <= piVar3) {
                      piVar3 = (int *)((int)piVar3 - (int)piVar17 * ((uint)piVar3 / (uint)piVar17));
                    }
                    piRam2013d714[(int)piVar3] = 0x2013d71c;
                    piVar18 = (int *)*piVar8;
                    piVar15 = piRam2013d718;
                    while (piVar9 = piVar18, piRam2013d718 = piVar15, piVar9 != (int *)0x0) {
                      piVar15 = (int *)piVar9[1];
                      if (piVar17 <= piVar15) {
                        piVar15 = (int *)((int)piVar15 -
                                         (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
                      }
                      if (piVar15 != piVar3) {
                        if (piRam2013d714[(int)piVar15] == 0) {
                          piRam2013d714[(int)piVar15] = (int)piVar8;
                        }
                        else {
                          *piVar8 = *piVar9;
                          *piVar9 = *(int *)piRam2013d714[(int)piVar15];
                          *(int **)piRam2013d714[(int)piVar15] = piVar9;
                          piVar15 = piVar3;
                          piVar9 = piVar8;
                        }
                      }
                      piVar3 = piVar15;
                      piVar15 = piRam2013d718;
                      piVar8 = piVar9;
                      piVar18 = (int *)*piVar9;
                    }
                  }
                }
                goto LAB_0c921818;
              }
              piVar8 = (int *)FUN_0c14b6ec();
              if (piVar17 < piVar8) {
LAB_0c921c1c:
                bVar19 = piVar15 <= piVar8;
                piVar15 = piRam2013d718;
                piVar17 = piVar8;
                if (bVar19) goto LAB_0c921818;
LAB_0c921c22:
                uVar20 = (int *)0x3fffffff < piVar17;
                cVar21 = SBORROW4((int)piVar17,0x40000000);
                if (!(bool)uVar20) goto LAB_0c921c2a;
                goto LAB_0c9223ae;
              }
LAB_0c921900:
              piVar15 = piRam2013d714;
              if (piVar17 != (int *)0x0) goto LAB_0c921c22;
              if (piRam2013d714 == (int *)0x0) {
                piVar18 = (int *)0x0;
                piRam2013d714 = piVar17;
              }
              else {
                piRam2013d714 = piVar17;
                FUN_0c688864(piVar15,(int)piRam2013d718 << 2);
                piVar18 = piRam2013d714;
              }
              piVar15 = (int *)0x0;
              piVar8 = (int *)0xffffffff;
              piVar3 = (int *)piVar2[1];
              piRam2013d718 = piVar17;
LAB_0c921930:
              piVar3 = (int *)((uint)piVar3 & (uint)piVar8);
              puVar10 = (undefined4 *)piVar18[(int)piVar3];
              uVar5 = 0;
              if (puVar10 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
              *piVar2 = (int)piRam2013d71c;
              piRam2013d71c = piVar2;
              piRam2013d714[(int)piVar3] = 0x2013d71c;
              piVar3 = piRam2013d714;
              param_3 = piVar8;
              if (*piVar2 != 0) {
                piVar17 = *(int **)(*piVar2 + 4);
                if (uVar5 == 0) {
                  piVar17 = (int *)((uint)piVar17 & (uint)piVar8);
                }
                else if (piVar15 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar15 * ((uint)piVar17 / (uint)piVar15));
                }
                piRam2013d714[(int)piVar17] = (int)piVar2;
                param_3 = piVar3;
              }
            }
            uRam2013d720 = uRam2013d720 + 1;
LAB_0c920ab0:
            if (piVar13 == (int *)0x0) goto LAB_0c920ada;
            puVar14 = puVar14 + 7;
            piVar2 = piVar13;
          } while (unaff_r7 + 0x50 != puVar14);
          do {
            while (piVar15 = (int *)*piVar13, -1 < (int)((uint)*(byte *)(piVar13 + 5) << 0x1f)) {
              FUN_0c688864(piVar13,0x24);
              piVar13 = piVar15;
              if (piVar15 == (int *)0x0) goto LAB_0c920ada;
            }
            FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
            FUN_0c688864(piVar13,0x24);
            piVar13 = piVar15;
          } while (piVar15 != (int *)0x0);
          param_3 = unaff_r7 + 0x49;
          if ((int *)unaff_r7[3] != param_3) goto LAB_0c920cca;
          goto LAB_0c920ae6;
        }
      }
      unaff_r7[3] = unaff_r7 + 0x3b;
LAB_0c920cca:
      puVar14 = (undefined4 *)unaff_r7[3] + 7;
      piVar15 = *(int **)unaff_r7[3];
      piVar13 = piRam2013d718;
      do {
        piVar2 = piVar13;
        piRam2013d718 = piVar13;
        if (piVar13 != (int *)0x0) {
          uVar5 = (int)piVar13 - 1;
          param_3 = (int *)((uint)piVar13 & uVar5);
          if (param_3 == (int *)0x0) {
            piVar3 = (int *)((uint)piVar15 & uVar5);
          }
          else {
            piVar3 = piVar15;
            if (piVar13 <= piVar15) {
              piVar3 = (int *)((int)piVar15 - (int)piVar13 * ((uint)piVar15 / (uint)piVar13));
            }
          }
          piVar2 = (int *)((int)piVar3 << 2);
          if (((int *)piRam2013d714[(int)piVar3] != (int *)0x0) &&
             (piVar17 = *(int **)piRam2013d714[(int)piVar3], piVar17 != (int *)0x0)) {
            if (param_3 == (int *)0x0) {
              do {
                if (piVar15 == (int *)piVar17[1]) {
                  param_3 = (int *)piVar17[2];
                  if (piVar15 == param_3) goto joined_r0x0c920dfa;
                }
                else {
                  param_3 = (int *)((uint)piVar17[1] & uVar5);
                  if (piVar3 != param_3) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
            else {
              do {
                param_3 = (int *)piVar17[1];
                if (piVar15 == param_3) {
                  param_3 = (int *)piVar17[2];
                  if (piVar15 == param_3) goto joined_r0x0c920dfa;
                }
                else {
                  if (piVar13 <= param_3) {
                    param_3 = (int *)((int)param_3 - (int)piVar13 * ((uint)param_3 / (uint)piVar13))
                    ;
                  }
                  if (piVar3 != param_3) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
          }
        }
        piVar17 = (int *)FUN_0c689664(0x24);
        piVar3 = piVar17 + 2;
        if (piVar3 != (int *)0x0) {
          piVar17[2] = puVar14[-7];
          piVar17[4] = puVar14[-5];
          piVar17[3] = puVar14[-6];
          if ((int)((uint)*(byte *)(puVar14 + -4) << 0x1f) < 0) {
            param_3 = (int *)puVar14[-3];
            unaff_r7[3] = puVar14[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(piVar17 + 5) = (char)((int)param_3 << 1);
              iVar7 = (int)piVar17 + 0x15;
            }
            else {
              uVar20 = (int *)0xffffffee < param_3;
              cVar21 = SCARRY4((int)param_3,0x11);
              *unaff_r7 = piVar3;
              if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
              unaff_r7[1] = param_3;
              unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
              iVar7 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar5 = unaff_r7[2];
              piVar3 = (int *)*unaff_r7;
              param_3 = (int *)unaff_r7[1];
              piVar3[4] = (int)param_3;
              piVar3[5] = iVar7;
              piVar3[3] = uVar5 | 1;
            }
            unaff_r7[2] = piVar3;
            func_0x0ca00680(iVar7,unaff_r7[3],(int)param_3 + 1);
            piVar3 = (int *)unaff_r7[2];
          }
          else {
            iVar7 = puVar14[-3];
            iVar6 = puVar14[-2];
            piVar17[5] = puVar14[-4];
            piVar17[6] = iVar7;
            piVar17[7] = iVar6;
          }
          param_3 = (int *)(uint)*(byte *)(puVar14 + -1);
          *(byte *)(piVar3 + 6) = *(byte *)(puVar14 + -1);
        }
        fVar24 = fRam2013d724;
        fVar23 = (float)(uRam2013d720 + 1);
        fVar22 = (float)piVar13 * fRam2013d724;
        piVar17[1] = (int)piVar15;
        *piVar17 = 0;
        if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
          piVar8 = piRam2013d714;
          if (piVar13 == (int *)0x0) {
            piVar2 = (int *)0x1;
            goto LAB_0c920e1a;
          }
LAB_0c920db0:
          puVar10 = *(undefined4 **)((int)piVar8 + (int)piVar2);
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
          param_3 = (int *)*puVar10;
          *piVar17 = (int)param_3;
          *puVar10 = piVar17;
        }
        else {
          piVar2 = (int *)((int)piVar13 * 2);
          if (piVar13 < (int *)0x3) {
            piVar2 = (int *)((int)piVar2 + 1);
          }
          else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
            piVar2 = (int *)((int)piVar2 + 1);
          }
LAB_0c920e1a:
          fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
          piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (piVar8 < piVar2) {
            piVar8 = piVar2;
          }
          if (piVar8 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d718) {
              piVar8 = (int *)0x2;
              goto LAB_0c9210ca;
            }
            piVar13 = (int *)FUN_0c689664(8);
            if (piRam2013d714 != (int *)0x0) {
              piVar8 = (int *)0x2;
              piVar2 = piRam2013d714;
              piRam2013d714 = piVar13;
              goto LAB_0c920e62;
            }
            piRam2013d714 = piVar13;
            *piVar13 = 0;
            piVar8 = (int *)0x2;
            piRam2013d718 = (int *)0x2;
LAB_0c920e7c:
            iVar7 = 4;
            do {
              param_3 = piRam2013d714;
              *(undefined4 *)((int)piRam2013d714 + iVar7) = 0;
              piVar13 = piRam2013d71c;
              iVar7 = iVar7 + 4;
            } while ((int)piVar8 * 4 != iVar7);
            if (piRam2013d71c != (int *)0x0) {
              param_3 = (int *)((int)piVar8 + -1);
              piVar2 = (int *)piRam2013d71c[1];
              if (((uint)param_3 & (uint)piVar8) != 0) {
                if (piVar8 <= piVar2) {
                  piVar2 = (int *)((int)piVar2 - (int)piVar8 * ((uint)piVar2 / (uint)piVar8));
                }
                param_3 = (int *)0x2013d71c;
                piRam2013d714[(int)piVar2] = 0x2013d71c;
                piVar3 = (int *)*piVar13;
joined_r0x0c920eb4:
                if (piVar3 != (int *)0x0) {
                  do {
                    piVar18 = piRam2013d714;
                    piVar9 = (int *)piVar3[1];
                    if (piVar8 <= piVar9) {
                      param_3 = (int *)((uint)piVar9 / (uint)piVar8);
                      piVar9 = (int *)((int)piVar9 - (int)piVar8 * (int)param_3);
                    }
                    if (piVar9 != piVar2) {
                      if (piRam2013d714[(int)piVar9] != 0) goto code_r0x0c920ec4;
                      piRam2013d714[(int)piVar9] = (int)piVar13;
                      param_3 = piVar18;
                    }
                    piVar18 = (int *)*piVar3;
                    piVar2 = piVar9;
                    piVar13 = piVar3;
                    piVar3 = piVar18;
                    if (piVar18 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c920efe;
              }
LAB_0c921464:
              piVar13 = piRam2013d71c;
              piRam2013d714[(uint)piVar2 & (uint)param_3] = 0x2013d71c;
              uVar5 = (uint)piVar2 & (uint)param_3;
              piVar2 = (int *)*piVar13;
              while (piVar3 = piVar2, piVar3 != (int *)0x0) {
                uVar16 = piVar3[1] & (uint)param_3;
                if (uVar16 != uVar5) {
                  if (piRam2013d714[uVar16] == 0) {
                    piRam2013d714[uVar16] = (int)piVar13;
                  }
                  else {
                    *piVar13 = *piVar3;
                    *piVar3 = *(int *)piRam2013d714[uVar16];
                    *(int **)piRam2013d714[uVar16] = piVar3;
                    uVar16 = uVar5;
                    piVar3 = piVar13;
                  }
                }
                uVar5 = uVar16;
                piVar13 = piVar3;
                piVar2 = (int *)*piVar3;
              }
            }
          }
          else {
            piVar3 = (int *)((int)piVar8 + -1);
            if (((uint)piVar3 & (uint)piVar8) != 0) {
              piVar8 = (int *)FUN_0c14b6ec(piVar8);
            }
            if (piRam2013d718 < piVar8) {
              uVar20 = (int *)0x3fffffff < piVar8;
              cVar21 = SBORROW4((int)piVar8,0x40000000);
              piVar13 = piRam2013d718;
              if ((bool)uVar20) goto LAB_0c9223ae;
              piVar13 = (int *)FUN_0c689664((int)piVar8 << 2);
              bVar19 = piRam2013d714 != (int *)0x0;
              piVar2 = piRam2013d714;
              piRam2013d714 = piVar13;
              if (bVar19) {
LAB_0c920e62:
                FUN_0c688864(piVar2,(int)piRam2013d718 << 2);
              }
              param_3 = (int *)0x0;
              piRam2013d718 = piVar8;
              *piRam2013d714 = 0;
              if (piVar8 != (int *)0x1) goto LAB_0c920e7c;
              if (piRam2013d71c != (int *)0x0) {
                param_3 = (int *)0x0;
                piVar2 = (int *)piRam2013d71c[1];
                goto LAB_0c921464;
              }
            }
            else {
LAB_0c9210ca:
              piVar3 = piVar8;
              piVar13 = piRam2013d718;
              if (piVar3 < piRam2013d718) {
                fVar24 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
                piVar2 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
                if ((piRam2013d718 < (int *)0x3) ||
                   (((int)piRam2013d718 - 1U & (uint)piRam2013d718) != 0)) {
                  piVar2 = (int *)FUN_0c14b6ec();
                  if (piVar3 < piVar2) {
LAB_0c9211ee:
                    piVar3 = piVar2;
                    if (piVar13 <= piVar2) goto LAB_0c920efe;
                  }
                  else {
LAB_0c9215a8:
                    piVar2 = piRam2013d714;
                    if (piVar3 == (int *)0x0) {
                      if (piRam2013d714 == (int *)0x0) {
                        piVar8 = (int *)0x0;
                        piRam2013d714 = piVar3;
                      }
                      else {
                        piRam2013d714 = piVar3;
                        FUN_0c688864(piVar2,(int)piRam2013d718 << 2);
                        piVar8 = piRam2013d714;
                      }
                      piVar13 = (int *)0x0;
                      piVar2 = (int *)((int)piVar15 << 2);
                      piRam2013d718 = (int *)0x0;
                      goto LAB_0c920db0;
                    }
                  }
LAB_0c921110:
                  uVar20 = (int *)0x3fffffff < piVar3;
                  cVar21 = SBORROW4((int)piVar3,0x40000000);
                  if ((bool)uVar20) goto LAB_0c9223ae;
                }
                else {
                  if ((int *)0x1 < piVar2) {
                    param_3 = (int *)(0x20 - LZCOUNT((int)piVar2 + -1));
                    piVar2 = (int *)(1 << ((uint)param_3 & 0xff));
                    if (piVar3 < piVar2) goto LAB_0c9211ee;
                    goto LAB_0c921110;
                  }
                  if (piVar2 <= piVar3) goto LAB_0c9215a8;
                  piVar3 = (int *)0x1;
                }
                unaff_r7[3] = piVar3;
                piVar8 = (int *)FUN_0c689664((int)piVar3 * 4);
                piVar2 = piRam2013d718;
                piVar13 = piRam2013d714;
                piVar18 = (int *)unaff_r7[3];
                bVar19 = piRam2013d714 != (int *)0x0;
                piRam2013d714 = piVar8;
                if (bVar19) {
                  unaff_r7[3] = piVar18;
                  FUN_0c688864(piVar13,(int)piVar2 << 2);
                  piVar18 = (int *)unaff_r7[3];
                }
                param_3 = (int *)0x0;
                piRam2013d718 = piVar18;
                *piRam2013d714 = 0;
                if (piVar18 == (int *)0x1) {
                  if (piRam2013d71c != (int *)0x0) {
                    piVar13 = (int *)piRam2013d71c[1];
                    goto LAB_0c922244;
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d714 + iVar7) = 0;
                    piVar2 = piRam2013d71c;
                    piVar8 = piRam2013d714;
                    iVar7 = iVar7 + 4;
                  } while ((int)piVar3 * 4 - iVar7 != 0);
                  if (piRam2013d71c != (int *)0x0) {
                    param_3 = (int *)((int)piVar18 + -1);
                    piVar13 = (int *)piRam2013d71c[1];
                    if (((uint)param_3 & (uint)piVar18) != 0) {
                      if (piVar18 <= piVar13) {
                        piVar13 = (int *)((int)piVar13 -
                                         (int)piVar18 * ((uint)piVar13 / (uint)piVar18));
                      }
                      piRam2013d714[(int)piVar13] = 0x2013d71c;
                      piVar3 = (int *)*piVar2;
                      param_3 = piVar8;
joined_r0x0c921184:
                      if (piVar3 != (int *)0x0) {
                        do {
                          param_3 = (int *)piVar3[1];
                          if (piVar18 <= param_3) {
                            param_3 = (int *)((int)param_3 -
                                             (int)piVar18 * ((uint)param_3 / (uint)piVar18));
                          }
                          if (param_3 != piVar13) {
                            if (piRam2013d714[(int)param_3] != 0) goto code_r0x0c9211a6;
                            piRam2013d714[(int)param_3] = (int)piVar2;
                          }
                          piVar8 = (int *)*piVar3;
                          piVar2 = piVar3;
                          piVar3 = piVar8;
                          piVar13 = param_3;
                          if (piVar8 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c920efe;
                    }
LAB_0c922244:
                    piVar2 = piRam2013d71c;
                    piRam2013d714[(uint)piVar13 & (uint)param_3] = 0x2013d71c;
                    uVar5 = (uint)piVar13 & (uint)param_3;
                    piVar13 = (int *)*piVar2;
                    while (piVar3 = piVar13, piVar3 != (int *)0x0) {
                      uVar16 = piVar3[1] & (uint)param_3;
                      if (uVar16 != uVar5) {
                        if (piRam2013d714[uVar16] == 0) {
                          piRam2013d714[uVar16] = (int)piVar2;
                        }
                        else {
                          *piVar2 = *piVar3;
                          *piVar3 = *(int *)piRam2013d714[uVar16];
                          *(int **)piRam2013d714[uVar16] = piVar3;
                          piVar3 = piVar2;
                          uVar16 = uVar5;
                        }
                      }
                      uVar5 = uVar16;
                      piVar2 = piVar3;
                      piVar13 = (int *)*piVar3;
                    }
                  }
                }
              }
            }
          }
LAB_0c920efe:
          piVar13 = piRam2013d718;
          piVar8 = piRam2013d714;
          if (((int)piRam2013d718 - 1U & (uint)piRam2013d718) == 0) {
            piVar15 = (int *)((uint)piVar15 & (int)piRam2013d718 - 1U);
LAB_0c9210b8:
            piVar2 = (int *)((int)piVar15 << 2);
            goto LAB_0c920db0;
          }
          if (piVar15 < piRam2013d718) goto LAB_0c9210b8;
          iVar7 = (int)piVar15 - (int)piRam2013d718 * ((uint)piVar15 / (uint)piRam2013d718);
          piVar2 = (int *)(iVar7 * 4);
          puVar10 = (undefined4 *)piRam2013d714[iVar7];
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
          piVar15 = piVar17;
          *piVar17 = (int)piRam2013d71c;
          piRam2013d71c = piVar15;
          *(undefined4 *)((int)piVar8 + (int)piVar2) = 0x2013d71c;
          piVar15 = piRam2013d714;
          if (*piVar17 != 0) {
            piVar2 = *(int **)(*piVar17 + 4);
            if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
              piVar2 = (int *)((uint)piVar2 & (int)piVar13 - 1U);
            }
            else if (piVar13 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar13 * ((uint)piVar2 / (uint)piVar13));
            }
            piRam2013d714[(int)piVar2] = (int)piVar17;
            param_3 = piVar15;
          }
        }
        uRam2013d720 = uRam2013d720 + 1;
joined_r0x0c920dfa:
        if (puVar14 == unaff_r7 + 0x49) goto LAB_0c920ae6;
        puVar14 = puVar14 + 7;
        piVar15 = (int *)puVar14[-7];
        piVar13 = piRam2013d718;
      } while( true );
    }
  }
  unaff_r7[3] = unaff_r7 + 0x49;
LAB_0c920b68:
  piVar12 = (int *)unaff_r11[1];
  puVar14 = (undefined4 *)unaff_r7[3] + 7;
  piVar13 = *(int **)unaff_r7[3];
  do {
    piVar15 = piVar12;
    if (piVar12 != (int *)0x0) {
      uVar5 = (int)piVar12 - 1;
      param_3 = (int *)((uint)piVar12 & uVar5);
      if (param_3 == (int *)0x0) {
        piVar2 = (int *)((uint)piVar13 & uVar5);
      }
      else {
        piVar2 = piVar13;
        if (piVar12 <= piVar13) {
          piVar2 = (int *)((int)piVar13 - (int)piVar12 * ((uint)piVar13 / (uint)piVar12));
        }
      }
      piVar15 = (int *)((int)piVar2 << 2);
      piVar3 = *(int **)(*unaff_r11 + (int)piVar2 * 4);
      if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar13 == (int *)piVar3[1]) {
              param_3 = (int *)piVar3[2];
              if (piVar13 == param_3) goto joined_r0x0c920ca2;
            }
            else {
              param_3 = (int *)((uint)piVar3[1] & uVar5);
              if (piVar2 != param_3) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar3[1];
            if (piVar13 == param_3) {
              param_3 = (int *)piVar3[2];
              if (piVar13 == param_3) goto joined_r0x0c920ca2;
            }
            else {
              if (piVar12 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar12 * ((uint)param_3 / (uint)piVar12));
              }
              if (piVar2 != param_3) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
      }
    }
    piVar2 = (int *)FUN_0c689664(0x24);
    piVar3 = piVar2 + 2;
    if (piVar3 != (int *)0x0) {
      iVar7 = puVar14[-6];
      piVar2[2] = puVar14[-7];
      iVar6 = puVar14[-5];
      piVar2[3] = iVar7;
      piVar2[4] = iVar6;
      if ((int)((uint)*(byte *)(puVar14 + -4) << 0x1f) < 0) {
        param_3 = (int *)puVar14[-3];
        unaff_r7[3] = puVar14[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar2 + 5) = (char)((int)param_3 << 1);
          iVar7 = (int)piVar2 + 0x15;
        }
        else {
          uVar20 = (int *)0xffffffee < param_3;
          cVar21 = SCARRY4((int)param_3,0x11);
          *unaff_r7 = piVar3;
          if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
          unaff_r7[1] = param_3;
          unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar7 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar5 = unaff_r7[2];
          piVar3 = (int *)*unaff_r7;
          param_3 = (int *)unaff_r7[1];
          piVar3[4] = (int)param_3;
          piVar3[5] = iVar7;
          piVar3[3] = uVar5 | 1;
        }
        unaff_r7[2] = piVar3;
        func_0x0ca00680(iVar7,unaff_r7[3],(int)param_3 + 1);
        piVar3 = (int *)unaff_r7[2];
      }
      else {
        iVar7 = puVar14[-3];
        iVar6 = puVar14[-2];
        piVar2[5] = puVar14[-4];
        piVar2[6] = iVar7;
        piVar2[7] = iVar6;
      }
      param_3 = (int *)(uint)*(byte *)(puVar14 + -1);
      *(byte *)(piVar3 + 6) = *(byte *)(puVar14 + -1);
    }
    fVar24 = (float)unaff_r11[4];
    fVar23 = (float)(unaff_r11[3] + 1);
    fVar22 = (float)piVar12 * fVar24;
    piVar2[1] = (int)piVar13;
    *piVar2 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (piVar12 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c920f60;
      }
      iVar7 = *unaff_r11;
LAB_0c920c58:
      puVar10 = *(undefined4 **)(iVar7 + (int)piVar15);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c921080;
LAB_0c920c62:
      param_3 = (int *)*puVar10;
      *piVar2 = (int)param_3;
      *puVar10 = piVar2;
    }
    else {
      piVar15 = (int *)((int)piVar12 * 2);
      if (piVar12 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c920f60:
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (piVar17 < piVar15) {
        piVar17 = piVar15;
      }
      if (piVar17 == (int *)0x1) {
        piVar12 = (int *)unaff_r11[1];
        if ((int *)0x1 < piVar12) {
          piVar17 = (int *)0x2;
          goto LAB_0c921202;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r11;
        *unaff_r11 = (int)puVar10;
        if (iVar7 != 0) {
          piVar17 = (int *)0x2;
          goto LAB_0c920fae;
        }
        *puVar10 = 0;
        piVar17 = (int *)0x2;
        unaff_r11[1] = 2;
LAB_0c920fcc:
        iVar7 = 4;
        do {
          param_3 = (int *)*unaff_r11;
          *(undefined4 *)((int)param_3 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)piVar17 * 4 != iVar7);
        piVar15 = (int *)unaff_r11[2];
        if (piVar15 != (int *)0x0) {
          param_3 = (int *)((int)piVar17 + -1);
          piVar12 = (int *)piVar15[1];
          if (((uint)param_3 & (uint)piVar17) != 0) {
            if (piVar17 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar17 * ((uint)piVar12 / (uint)piVar17));
            }
            param_3 = (int *)0x2013d730;
            *(undefined4 *)(*unaff_r11 + (int)piVar12 * 4) = 0x2013d730;
            piVar3 = (int *)*piVar15;
joined_r0x0c92100a:
            if (piVar3 != (int *)0x0) {
              do {
                piVar8 = (int *)piVar3[1];
                if (piVar17 <= piVar8) {
                  param_3 = (int *)((uint)piVar8 / (uint)piVar17);
                  piVar8 = (int *)((int)piVar8 - (int)piVar17 * (int)param_3);
                }
                if (piVar8 != piVar12) {
                  param_3 = (int *)*unaff_r11;
                  if (param_3[(int)piVar8] != 0) goto code_r0x0c92101c;
                  param_3[(int)piVar8] = (int)piVar15;
                }
                piVar18 = (int *)*piVar3;
                piVar12 = piVar8;
                piVar15 = piVar3;
                piVar3 = piVar18;
                if (piVar18 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c921058;
          }
LAB_0c9213f4:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar12 & (uint)param_3) * 4) = 0x2013d730;
          uVar5 = (uint)piVar12 & (uint)param_3;
          piVar12 = (int *)*piVar15;
          while (piVar3 = piVar12, piVar3 != (int *)0x0) {
            uVar16 = piVar3[1] & (uint)param_3;
            if (uVar5 != uVar16) {
              if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar16 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar3;
                *piVar3 = **(int **)(*unaff_r11 + uVar16 * 4);
                **(undefined4 **)(*unaff_r11 + uVar16 * 4) = piVar3;
                uVar16 = uVar5;
                piVar3 = piVar15;
              }
            }
            uVar5 = uVar16;
            piVar15 = piVar3;
            piVar12 = (int *)*piVar3;
          }
        }
LAB_0c921058:
        piVar12 = (int *)unaff_r11[1];
      }
      else {
        piVar3 = (int *)((int)piVar17 + -1);
        if (((uint)piVar3 & (uint)piVar17) != 0) {
          piVar17 = (int *)FUN_0c14b6ec(piVar17);
        }
        piVar12 = (int *)unaff_r11[1];
        if (piVar12 < piVar17) {
          uVar20 = (int *)0x3fffffff < piVar17;
          cVar21 = SBORROW4((int)piVar17,0x40000000);
          if (!(bool)uVar20) {
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
            iVar7 = *unaff_r11;
            *unaff_r11 = (int)puVar10;
            if (iVar7 != 0) {
LAB_0c920fae:
              FUN_0c688864(iVar7,unaff_r11[1] << 2);
              puVar10 = (undefined4 *)*unaff_r11;
            }
            param_3 = (int *)0x0;
            unaff_r11[1] = (int)piVar17;
            *puVar10 = 0;
            if (piVar17 != (int *)0x1) goto LAB_0c920fcc;
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              param_3 = (int *)0x0;
              piVar12 = (int *)piVar15[1];
              goto LAB_0c9213f4;
            }
            goto LAB_0c921058;
          }
          goto LAB_0c9223ae;
        }
LAB_0c921202:
        piVar3 = piVar17;
        if (piVar3 < piVar12) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar15 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if ((piVar12 < (int *)0x3) || (((int)piVar12 - 1U & (uint)piVar12) != 0)) {
            piVar15 = (int *)FUN_0c14b6ec();
            if (piVar3 < piVar15) {
LAB_0c921330:
              piVar3 = piVar15;
              if (piVar12 <= piVar15) goto LAB_0c921058;
            }
            else {
LAB_0c92156e:
              if (piVar3 == (int *)0x0) {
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
                piVar12 = (int *)0x0;
                piVar15 = (int *)((int)piVar13 << 2);
                goto LAB_0c920c58;
              }
            }
LAB_0c921248:
            uVar20 = (int *)0x3fffffff < piVar3;
            cVar21 = SBORROW4((int)piVar3,0x40000000);
            if ((bool)uVar20) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar15) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
              piVar15 = (int *)(1 << ((uint)param_3 & 0xff));
              if (piVar3 < piVar15) goto LAB_0c921330;
              goto LAB_0c921248;
            }
            if (piVar15 <= piVar3) goto LAB_0c92156e;
            piVar3 = (int *)0x1;
          }
          unaff_r7[3] = piVar3;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar3 * 4);
          iVar7 = *unaff_r11;
          piVar15 = (int *)unaff_r7[3];
          *unaff_r11 = (int)puVar10;
          if (iVar7 == 0) {
            unaff_r11[1] = (int)piVar15;
          }
          else {
            iVar6 = unaff_r11[1];
            unaff_r7[3] = piVar15;
            FUN_0c688864(iVar7,iVar6 << 2);
            piVar15 = (int *)unaff_r7[3];
            puVar10 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)piVar15;
          }
          param_3 = (int *)0x0;
          *puVar10 = 0;
          if (piVar15 == (int *)0x1) {
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 != (int *)0x0) {
              piVar3 = (int *)piVar12[1];
              goto LAB_0c9221d6;
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)piVar3 * 4 - iVar7 != 0);
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 != (int *)0x0) {
              param_3 = (int *)((int)piVar15 + -1);
              piVar3 = (int *)piVar12[1];
              if (((uint)param_3 & (uint)piVar15) != 0) {
                if (piVar15 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piVar15 * ((uint)piVar3 / (uint)piVar15));
                }
                param_3 = (int *)*unaff_r11;
                param_3[(int)piVar3] = 0x2013d730;
                piVar17 = (int *)*piVar12;
joined_r0x0c9212cc:
                if (piVar17 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar17[1];
                    if (piVar15 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar15 * ((uint)param_3 / (uint)piVar15));
                    }
                    if (param_3 != piVar3) {
                      if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c9212e4;
                      *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar12;
                    }
                    piVar8 = (int *)*piVar17;
                    piVar12 = piVar17;
                    piVar17 = piVar8;
                    piVar3 = param_3;
                    if (piVar8 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c921058;
              }
LAB_0c9221d6:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar3 & (uint)param_3) * 4) = 0x2013d730;
              uVar5 = (uint)piVar3 & (uint)param_3;
              piVar15 = (int *)*piVar12;
              while (piVar3 = piVar15, piVar3 != (int *)0x0) {
                uVar16 = piVar3[1] & (uint)param_3;
                if (uVar16 != uVar5) {
                  if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar16 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar3;
                    *piVar3 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
                    **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar3;
                    piVar3 = piVar12;
                    uVar16 = uVar5;
                  }
                }
                uVar5 = uVar16;
                piVar12 = piVar3;
                piVar15 = (int *)*piVar3;
              }
            }
          }
          goto LAB_0c921058;
        }
      }
      iVar7 = *unaff_r11;
      if (((int)piVar12 - 1U & (uint)piVar12) == 0) {
        piVar13 = (int *)((uint)piVar13 & (int)piVar12 - 1U);
LAB_0c9210b0:
        piVar15 = (int *)((int)piVar13 << 2);
        goto LAB_0c920c58;
      }
      if (piVar13 < piVar12) goto LAB_0c9210b0;
      piVar15 = (int *)(((int)piVar13 - (int)piVar12 * ((uint)piVar13 / (uint)piVar12)) * 4);
      puVar10 = *(undefined4 **)(iVar7 + (int)piVar15);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c920c62;
LAB_0c921080:
      iVar6 = unaff_r11[2];
      unaff_r11[2] = (int)piVar2;
      *piVar2 = iVar6;
      *(undefined4 *)(iVar7 + (int)piVar15) = 0x2013d730;
      if (*piVar2 != 0) {
        piVar15 = *(int **)(*piVar2 + 4);
        if (((uint)piVar12 & (int)piVar12 - 1U) == 0) {
          piVar15 = (int *)((uint)piVar15 & (int)piVar12 - 1U);
        }
        else if (piVar12 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar12 * ((uint)piVar15 / (uint)piVar12));
        }
        param_3 = (int *)*unaff_r11;
        param_3[(int)piVar15] = (int)piVar2;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
joined_r0x0c920ca2:
    if (puVar14 == unaff_r7 + 0x96) goto LAB_0c920944;
    puVar14 = puVar14 + 7;
    piVar12 = (int *)unaff_r11[1];
    piVar13 = (int *)puVar14[-7];
  } while( true );
code_r0x0c9216a4:
  *piVar12 = *piVar17;
  *piVar17 = **(int **)(*unaff_r11 + (int)piVar8 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar8 * 4) = piVar17;
  piVar17 = (int *)*piVar12;
  goto joined_r0x0c921692;
code_r0x0c92101c:
  *piVar15 = *piVar3;
  *piVar3 = **(int **)(*unaff_r11 + (int)piVar8 * 4);
  param_3 = (int *)*unaff_r11;
  *(int **)param_3[(int)piVar8] = piVar3;
  piVar3 = (int *)*piVar15;
  goto joined_r0x0c92100a;
code_r0x0c9212e4:
  *piVar12 = *piVar17;
  *piVar17 = **(int **)(*unaff_r11 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (int)piVar17;
  piVar17 = (int *)*piVar12;
  goto joined_r0x0c9212cc;
code_r0x0c9217da:
  *piVar3 = *piVar9;
  *piVar9 = *(int *)piRam2013d714[(int)piVar15];
  *(int **)piRam2013d714[(int)piVar15] = piVar9;
  piVar18 = (int *)*piVar3;
  goto joined_r0x0c9217c4;
code_r0x0c9211a6:
  *piVar2 = *piVar3;
  *piVar3 = *(int *)piRam2013d714[(int)param_3];
  param_3 = (int *)piRam2013d714[(int)param_3];
  *param_3 = (int)piVar3;
  piVar3 = (int *)*piVar2;
  goto joined_r0x0c921184;
code_r0x0c920ec4:
  *piVar13 = *piVar3;
  *piVar3 = *(int *)piRam2013d714[(int)piVar9];
  param_3 = piRam2013d714;
  *(int **)piRam2013d714[(int)piVar9] = piVar3;
  piVar3 = (int *)*piVar13;
  goto joined_r0x0c920eb4;
LAB_0c920ada:
  param_3 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != param_3) goto LAB_0c920cca;
LAB_0c920ae6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar3 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar3 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar4 = uRam2013d710;
    piVar15 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar15;
    unaff_r7[0x4b] = uVar4;
LAB_0c920b10:
    piVar12 = (int *)0x2013d708;
    uVar4 = FUN_0c8cb898();
    FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar4);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    }
    uVar4 = uRam2013d710;
    piVar15 = piRam2013d70c;
    piVar3 = (int *)(uRam2013d708 & 0xff);
    param_3 = (int *)((int)piVar3 << 0x1f);
    if (-1 < (int)param_3) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar15;
      unaff_r7[0x4b] = uVar4;
      goto LAB_0c920b3e;
    }
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar7 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar20 = (int *)0xffffffee < piRam2013d70c;
      cVar21 = SCARRY4((int)piRam2013d70c,0x11);
      piVar13 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar13 = piRam2013d70c + 4;
      iVar7 = FUN_0c689664((uint)piVar13 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar13 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar15;
      unaff_r7[0x4b] = iVar7;
    }
    func_0x0ca00680(iVar7,uVar4,(int)piVar15 + 1);
LAB_0c920b3e:
    uVar4 = FUN_0c8cb898();
    FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar4);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
      return;
    }
    return;
  }
  FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
  FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
  piVar3 = (int *)(uRam2013d708 & 0xff);
  if (-1 < (int)piVar3 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
  uVar4 = uRam2013d710;
  piVar15 = piRam2013d70c;
  piVar12 = (int *)0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar7 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar7,uVar4,(int)piVar15 + 1);
    goto LAB_0c920b10;
  }
  uVar20 = (int *)0xffffffee < piRam2013d70c;
  cVar21 = SCARRY4((int)piRam2013d70c,0x11);
  piVar13 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar13 = piRam2013d70c + 4;
    iVar7 = FUN_0c689664((uint)piVar13 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar13 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar15;
    unaff_r7[0x4b] = iVar7;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar25 = heapcheck();
  iVar7 = iRam0000001f;
  piVar15 = piRam0000001b;
  piVar17 = piRam00000017;
  piVar2 = piRam00000013;
  if (cVar21 == '\0') {
LAB_0c922418:
    piVar15 = (int *)uVar25;
    piVar3 = (int *)((uint)piVar3 & (uint)((ulonglong)uVar25 >> 0x20));
    puVar14 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar15 + (int)piVar3 * 4) = piVar12;
  }
  else {
    bVar19 = false;
    if (cVar21 == '\0') {
LAB_0c9223f4:
      piVar2 = piVar13;
      if (!(bool)uVar20 || bVar19) {
        piVar3 = (int *)((int)piVar3 - (int)param_3 * ((uint)piVar3 / (uint)param_3));
      }
    }
    else {
      piStack_c = piVar13;
      piStack_10 = piVar12;
      unaff_r7 = &uStack_28;
      puVar14 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar2;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar7;
      if (iVar7 == 0) goto LAB_0c922422;
      piVar3 = (int *)piVar15[1];
      if (((uint)piVar17 & (int)piVar17 - 1U) != 0) {
        uVar20 = piVar3 <= piVar17;
        bVar19 = piVar17 == piVar3;
        param_3 = piVar17;
        piVar13 = piVar2;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar3 = (int *)((uint)piVar3 & (int)piVar17 - 1U);
    }
    piVar15 = (int *)0x13;
    piVar2[(int)piVar3] = (int)(unaff_r7 + 3);
    puVar14 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar25 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar3 = (int *)piRam0000001b[1];
      piVar12 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar3) {
        piVar3 = (int *)((int)piVar3 - (int)piRam00000017 * ((uint)piVar3 / (uint)piRam00000017));
      }
      goto LAB_0c92241a;
    }
  }
  piVar15 = (int *)puVar14[3];
LAB_0c922422:
  if (piVar15 != (int *)0x0) {
    bVar1 = *(byte *)(piVar15 + 5);
    piVar13 = (int *)*piVar15;
    while( true ) {
      piVar12 = piVar13;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
        FUN_0c688864(piVar15,0x24);
      }
      else {
        FUN_0c688864(piVar15,0x24);
      }
      if (piVar12 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar12 + 5);
      piVar13 = (int *)*piVar12;
      piVar15 = piVar12;
    }
  }
  iVar7 = puVar14[1];
  puVar14[1] = 0;
  if (iVar7 != 0) {
    FUN_0c688864(iVar7,puVar14[2] << 2);
  }
  return;
}


