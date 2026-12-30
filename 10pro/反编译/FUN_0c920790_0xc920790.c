// FUN_0c920790 @ 0xc920790  (thumb)

void FUN_0c920790(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined1 unaff_r4;
  int *piVar13;
  int *piVar14;
  undefined4 *unaff_r7;
  undefined4 *puVar15;
  int *piVar16;
  int *unaff_r11;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  bool bVar20;
  undefined1 uVar21;
  char cVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  *(undefined1 *)(unaff_r7 + 0x72) = unaff_r4;
  unaff_r7[0x90] = param_3;
  piVar6 = (int *)&UNK_0c9de5c1;
  unaff_r7[0x76] = param_4;
  unaff_r7[0x91] = &UNK_0c9de5c1;
  unaff_r7[0x92] = param_4;
  *(undefined1 *)(unaff_r7 + 0x79) = unaff_r4;
  unaff_r7[0x7d] = param_4;
  *(undefined1 *)(unaff_r7 + 0x80) = unaff_r4;
  unaff_r7[0x84] = param_4;
  unaff_r7[0x8b] = param_4;
  *(undefined1 *)(unaff_r7 + 0x8e) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x95) = unaff_r4;
  iVar8 = param_4;
  if (param_2 != 0) {
    do {
      piVar6 = (int *)*unaff_r11;
      piVar6[iVar8] = param_4;
      iVar8 = iVar8 + 1;
    } while (param_2 != iVar8);
    piVar16 = (int *)unaff_r11[2];
    unaff_r11[2] = param_4;
    unaff_r11[3] = param_4;
    if (piVar16 != (int *)0x0) {
      puVar15 = unaff_r7 + 0x50;
      do {
        piVar3 = piVar16 + 2;
        piVar16[2] = puVar15[-7];
        piVar16[3] = puVar15[-6];
        piVar16[4] = puVar15[-5];
        unaff_r7[3] = puVar15;
        FUN_0c15daf8(piVar16 + 5,puVar15 + -4);
        piVar2 = (int *)*piVar3;
        *(undefined1 *)(piVar16 + 8) = *(undefined1 *)(puVar15 + -1);
        piVar14 = (int *)*piVar16;
        piVar16[1] = (int)piVar2;
        piVar13 = (int *)unaff_r11[1];
        if (piVar13 == (int *)0x0) {
          fVar25 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
          piVar2 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (piVar2 < (int *)0x2) {
            puVar11 = (undefined4 *)FUN_0c689664(8);
            iVar8 = *unaff_r11;
            *unaff_r11 = (int)puVar11;
            if (iVar8 != 0) {
              piVar2 = (int *)0x2;
              goto LAB_0c921638;
            }
            piVar2 = (int *)0x2;
            *puVar11 = 0;
            unaff_r11[1] = 2;
LAB_0c921654:
            iVar8 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)piVar2 * 4 - iVar8 != 0);
            piVar6 = (int *)unaff_r11[2];
            if (piVar6 != (int *)0x0) {
              uVar5 = (int)piVar2 - 1;
              piVar13 = (int *)piVar6[1];
              if ((uVar5 & (uint)piVar2) != 0) {
                if (piVar2 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar2 * ((uint)piVar13 / (uint)piVar2));
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013d730;
                piVar3 = (int *)*piVar6;
joined_r0x0c921692:
                if (piVar3 != (int *)0x0) {
                  do {
                    piVar18 = (int *)piVar3[1];
                    if (piVar2 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 - (int)piVar2 * ((uint)piVar18 / (uint)piVar2))
                      ;
                    }
                    if (piVar18 != piVar13) {
                      if (*(int *)(*unaff_r11 + (int)piVar18 * 4) != 0) goto code_r0x0c9216a4;
                      *(int **)(*unaff_r11 + (int)piVar18 * 4) = piVar6;
                    }
                    piVar9 = (int *)*piVar3;
                    piVar13 = piVar18;
                    piVar6 = piVar3;
                    piVar3 = piVar9;
                    if (piVar9 == (int *)0x0) break;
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
            uVar21 = (int *)0x3fffffff < piVar2;
            cVar22 = SBORROW4((int)piVar2,0x40000000);
            if ((bool)uVar21) goto LAB_0c9223ae;
            puVar11 = (undefined4 *)FUN_0c689664((int)piVar2 << 2);
            iVar8 = *unaff_r11;
            *unaff_r11 = (int)puVar11;
            if (iVar8 != 0) {
LAB_0c921638:
              FUN_0c688864(iVar8,unaff_r11[1] << 2);
              puVar11 = (undefined4 *)*unaff_r11;
            }
            unaff_r11[1] = (int)piVar2;
            *puVar11 = 0;
            if (piVar2 != (int *)0x1) goto LAB_0c921654;
            piVar6 = (int *)unaff_r11[2];
            if (piVar6 == (int *)0x0) goto LAB_0c9216e0;
            uVar5 = 0;
            piVar13 = (int *)piVar6[1];
LAB_0c921e2a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar13 & uVar5) * 4) = 0x2013d730;
            uVar17 = (uint)piVar13 & uVar5;
            piVar13 = (int *)*piVar6;
            while (piVar2 = piVar13, piVar2 != (int *)0x0) {
              uVar12 = piVar2[1] & uVar5;
              if (uVar12 != uVar17) {
                if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar12 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar2;
                  *piVar2 = **(undefined4 **)(*unaff_r11 + uVar12 * 4);
                  **(int **)(*unaff_r11 + uVar12 * 4) = (int)piVar2;
                  uVar12 = uVar17;
                  piVar2 = piVar6;
                }
              }
              uVar17 = uVar12;
              piVar6 = piVar2;
              piVar13 = (int *)*piVar2;
            }
          }
LAB_0c9216e0:
          piVar13 = (int *)unaff_r11[1];
LAB_0c9216e4:
          uVar17 = (int)piVar13 - 1;
          piVar2 = (int *)piVar16[1];
          piVar6 = (int *)*unaff_r11;
          uVar5 = uVar17 & (uint)piVar13;
LAB_0c9216f4:
          if (uVar5 == 0) goto LAB_0c921a4c;
          if (piVar13 <= piVar2) {
            piVar2 = (int *)((int)piVar2 - (int)piVar13 * ((uint)piVar2 / (uint)piVar13));
          }
          puVar11 = (undefined4 *)piVar6[(int)piVar2];
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c921a5c;
LAB_0c921710:
          piVar6 = (int *)*puVar11;
          *piVar16 = (int)piVar6;
          *puVar11 = piVar16;
        }
        else {
          uVar17 = (int)piVar13 - 1;
          uVar5 = (uint)piVar13 & uVar17;
          if (uVar5 != 0) {
            piVar18 = piVar2;
            if (piVar13 <= piVar2) {
              piVar18 = (int *)((int)piVar2 - (int)piVar13 * ((uint)piVar2 / (uint)piVar13));
            }
            piVar6 = (int *)*unaff_r11;
            piVar9 = (int *)piVar6[(int)piVar18];
            if (piVar9 == (int *)0x0) goto LAB_0c921ad8;
LAB_0c92084a:
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c921ad8;
            if (uVar5 == 0) {
              do {
                while (piVar2 != (int *)piVar9[1]) {
                  piVar6 = (int *)(uVar17 & (uint)piVar9[1]);
                  if ((piVar18 != piVar6) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                  goto LAB_0c92197c;
                }
                piVar6 = (int *)*piVar3;
                if ((int *)piVar9[2] == piVar6) goto LAB_0c9208ea;
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
            else {
              unaff_r7[2] = uVar5;
              do {
                piVar6 = (int *)piVar9[1];
                if (piVar2 == piVar6) {
                  piVar6 = (int *)piVar9[2];
                  if ((int *)*piVar3 == piVar6) goto LAB_0c9208ea;
                }
                else {
                  if (piVar13 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
                  }
                  if (piVar18 != piVar6) break;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
              uVar5 = unaff_r7[2];
            }
LAB_0c92197c:
            fVar25 = (float)unaff_r11[4];
            fVar24 = (float)(unaff_r11[3] + 1);
            fVar23 = (float)piVar13 * fVar25;
            if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23)))
            goto LAB_0c9219a6;
            piVar6 = (int *)*unaff_r11;
            uVar5 = (uint)piVar13 & uVar17;
            goto LAB_0c9216f4;
          }
          piVar6 = (int *)*unaff_r11;
          piVar18 = (int *)((uint)piVar2 & uVar17);
          piVar9 = (int *)piVar6[(int)piVar18];
          if (piVar9 != (int *)0x0) goto LAB_0c92084a;
LAB_0c921ad8:
          fVar25 = (float)unaff_r11[4];
          fVar24 = (float)(unaff_r11[3] + 1);
          fVar23 = (float)piVar13 * fVar25;
          if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23)))
          goto LAB_0c9216f4;
LAB_0c9219a6:
          piVar18 = (int *)((int)piVar13 * 2);
          if (piVar13 < (int *)0x3) {
            fVar25 = (float)FPRoundInt(fVar24 / fVar25,0x20,1,0);
            piVar3 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
            piVar2 = (int *)((int)piVar18 + 1);
            if ((int *)((int)piVar18 + 1) < piVar3) {
              piVar2 = piVar3;
            }
            piVar3 = (int *)((int)piVar2 + -1);
            if (((uint)piVar3 & (uint)piVar2) == 0) goto LAB_0c92161e;
LAB_0c921b7e:
            piVar2 = (int *)FUN_0c14b6ec(piVar2);
            piVar13 = (int *)unaff_r11[1];
LAB_0c9219da:
            if (piVar13 < piVar2) goto LAB_0c92161e;
            if (piVar2 < piVar13) goto LAB_0c9219e4;
            goto LAB_0c9216e4;
          }
          fVar25 = (float)FPRoundInt(fVar24 / fVar25,0x20,1,0);
          piVar3 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (uVar5 != 0) {
            piVar18 = (int *)((int)piVar18 + 1);
          }
          piVar2 = piVar18;
          if (piVar18 < piVar3) {
            piVar2 = piVar3;
          }
          if (piVar2 != (int *)0x1) {
            piVar3 = (int *)((int)piVar2 + -1);
            if (((uint)piVar3 & (uint)piVar2) != 0) goto LAB_0c921b7e;
            goto LAB_0c9219da;
          }
          piVar2 = (int *)0x2;
LAB_0c9219e4:
          fVar25 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (((int *)0x2 < piVar13) &&
             (piVar3 = (int *)((int)piVar13 + -1), ((uint)piVar3 & (uint)piVar13) == 0)) {
            if ((int *)0x1 < piVar18) {
              piVar3 = (int *)(0x20 - LZCOUNT((int)piVar18 + -1));
              piVar18 = (int *)(1 << ((uint)piVar3 & 0xff));
              if (piVar2 < piVar18) goto FUN_0c921ce8;
              goto LAB_0c921cee;
            }
            if (piVar18 <= piVar2) goto LAB_0c921a1a;
            piVar2 = (int *)0x1;
LAB_0c921cf6:
            puVar11 = (undefined4 *)FUN_0c689664((int)piVar2 * 4);
            iVar8 = *unaff_r11;
            *unaff_r11 = (int)puVar11;
            if (iVar8 == 0) {
              unaff_r11[1] = (int)piVar2;
            }
            else {
              FUN_0c688864(iVar8,unaff_r11[1] << 2);
              puVar11 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)piVar2;
            }
            uVar5 = 0;
            *puVar11 = 0;
            if (piVar2 == (int *)0x1) {
              piVar6 = (int *)unaff_r11[2];
              if (piVar6 != (int *)0x0) {
                piVar13 = (int *)piVar6[1];
LAB_0c92232e:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar13 & uVar5) * 4) = 0x2013d730;
                uVar17 = (uint)piVar13 & uVar5;
                piVar13 = (int *)*piVar6;
                while (piVar2 = piVar13, piVar2 != (int *)0x0) {
                  uVar12 = piVar2[1] & uVar5;
                  if (uVar12 != uVar17) {
                    if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar12 * 4) = piVar6;
                    }
                    else {
                      *piVar6 = *piVar2;
                      *piVar2 = **(undefined4 **)(*unaff_r11 + uVar12 * 4);
                      **(int **)(*unaff_r11 + uVar12 * 4) = (int)piVar2;
                      uVar12 = uVar17;
                      piVar2 = piVar6;
                    }
                  }
                  uVar17 = uVar12;
                  piVar6 = piVar2;
                  piVar13 = (int *)*piVar2;
                }
              }
            }
            else {
              iVar8 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar8) = 0;
                iVar8 = iVar8 + 4;
              } while ((int)piVar2 * 4 != iVar8);
              piVar6 = (int *)unaff_r11[2];
              if (piVar6 != (int *)0x0) {
                uVar5 = (int)piVar2 - 1;
                piVar13 = (int *)piVar6[1];
                if ((uVar5 & (uint)piVar2) == 0) goto LAB_0c92232e;
                if (piVar2 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar2 * ((uint)piVar13 / (uint)piVar2));
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013d730;
LAB_0c921d64:
                piVar18 = piVar6;
                piVar3 = piVar13;
                piVar6 = (int *)*piVar18;
                if (piVar6 != (int *)0x0) {
                  while( true ) {
                    piVar13 = (int *)piVar6[1];
                    if (piVar2 <= piVar13) {
                      piVar13 = (int *)((int)piVar13 - (int)piVar2 * ((uint)piVar13 / (uint)piVar2))
                      ;
                    }
                    if (piVar13 == piVar3) goto LAB_0c921d64;
                    if (*(int *)(*unaff_r11 + (int)piVar13 * 4) == 0) break;
                    *piVar18 = *piVar6;
                    *piVar6 = **(int **)(*unaff_r11 + (int)piVar13 * 4);
                    **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = piVar6;
                    piVar6 = (int *)*piVar18;
                    if (piVar6 == (int *)0x0) goto LAB_0c9216e0;
                  }
                  *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar18;
                  goto LAB_0c921d64;
                }
              }
            }
            goto LAB_0c9216e0;
          }
          piVar18 = (int *)FUN_0c14b6ec();
          if (piVar2 < piVar18) {
FUN_0c921ce8:
            piVar2 = piVar18;
            if (piVar18 < piVar13) goto LAB_0c921cee;
            goto LAB_0c9216e0;
          }
LAB_0c921a1a:
          if (piVar2 != (int *)0x0) {
LAB_0c921cee:
            uVar21 = (int *)0x3fffffff < piVar2;
            cVar22 = SBORROW4((int)piVar2,0x40000000);
            if (!(bool)uVar21) goto LAB_0c921cf6;
            goto LAB_0c9223ae;
          }
          iVar8 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar8 == 0) {
            unaff_r11[1] = 0;
            piVar6 = (int *)0x0;
          }
          else {
            FUN_0c688864(iVar8,unaff_r11[1] << 2);
            piVar6 = (int *)*unaff_r11;
            unaff_r11[1] = 0;
          }
          piVar13 = (int *)0x0;
          uVar17 = 0xffffffff;
          piVar2 = (int *)piVar16[1];
LAB_0c921a4c:
          piVar2 = (int *)((uint)piVar2 & uVar17);
          puVar11 = (undefined4 *)piVar6[(int)piVar2];
          uVar5 = 0;
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c921710;
LAB_0c921a5c:
          piVar6 = (int *)0x2013d730;
          *piVar16 = unaff_r11[2];
          unaff_r11[2] = (int)piVar16;
          *(undefined4 *)(*unaff_r11 + (int)piVar2 * 4) = 0x2013d730;
          if (*piVar16 != 0) {
            piVar2 = *(int **)(*piVar16 + 4);
            if (uVar5 == 0) {
              piVar2 = (int *)((uint)piVar2 & uVar17);
            }
            else if (piVar13 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar13 * ((uint)piVar2 / (uint)piVar13));
            }
            piVar6 = (int *)*unaff_r11;
            piVar6[(int)piVar2] = (int)piVar16;
          }
        }
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c9208ea:
        if (piVar14 == (int *)0x0) goto LAB_0c920938;
        puVar15 = puVar15 + 7;
        piVar16 = piVar14;
      } while (puVar15 != unaff_r7 + 0x9d);
      bVar1 = *(byte *)(piVar14 + 5);
      piVar6 = (int *)*piVar14;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
          FUN_0c688864(piVar14,0x24);
        }
        else {
          FUN_0c688864(piVar14,0x24);
        }
        if (piVar6 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar6 + 5);
        piVar14 = piVar6;
        piVar6 = (int *)*piVar6;
      }
LAB_0c920938:
      piVar6 = unaff_r7 + 0x96;
      if ((int *)unaff_r7[3] != piVar6) goto LAB_0c920b68;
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
      piVar14 = (int *)0x0;
      unaff_r7[0x42] = 0x112;
      piVar13 = (int *)0x2013d714;
      unaff_r7[0x43] = &UNK_0c9de689;
      unaff_r7[0x44] = &UNK_0c9ddf21;
      unaff_r7[0x45] = 0;
      *(undefined1 *)(unaff_r7 + 0x41) = 2;
      *(undefined1 *)(unaff_r7 + 0x48) = 2;
      piVar16 = piRam2013d718;
      piVar6 = (int *)&UNK_0c9de325;
      unaff_r7[0x3b] = 0xe7;
      unaff_r7[0x3c] = &UNK_0c9de86d;
      unaff_r7[0x3e] = 0;
      unaff_r7[0x3d] = &UNK_0c9de325;
      if (piVar16 != (int *)0x0) {
        do {
          piVar6 = piRam2013d714;
          piRam2013d714[(int)piVar14] = 0;
          piVar2 = piRam2013d71c;
          piVar14 = (int *)((int)piVar14 + 1);
        } while (piVar16 != piVar14);
        piRam2013d71c = (int *)0x0;
        uRam2013d720 = 0;
        if (piVar2 != (int *)0x0) {
          puVar15 = unaff_r7 + 0x42;
          do {
            piVar18 = piVar2 + 2;
            piVar2[2] = puVar15[-7];
            piVar2[3] = puVar15[-6];
            piVar2[4] = puVar15[-5];
            unaff_r7[3] = puVar15;
            FUN_0c15daf8(piVar2 + 5,puVar15 + -4);
            piVar3 = (int *)*piVar18;
            *(undefined1 *)(piVar2 + 8) = *(undefined1 *)(puVar15 + -1);
            piVar14 = (int *)*piVar2;
            piVar2[1] = (int)piVar3;
            piVar16 = piRam2013d718;
            if (piRam2013d718 == (int *)0x0) {
              fVar25 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
              piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
              if (piVar18 < (int *)0x2) {
                piVar6 = (int *)FUN_0c689664(8);
                if (piRam2013d714 != (int *)0x0) {
                  piVar18 = (int *)0x2;
                  piVar16 = piRam2013d714;
                  piRam2013d714 = piVar6;
                  goto LAB_0c921772;
                }
                piVar18 = (int *)0x2;
                piRam2013d714 = piVar6;
                *piVar6 = 0;
                piRam2013d718 = (int *)0x2;
LAB_0c921788:
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d714 + iVar8) = 0;
                  piVar6 = piRam2013d71c;
                  iVar8 = iVar8 + 4;
                } while (iVar8 != (int)piVar18 * 4);
                piVar16 = piRam2013d718;
                if (piRam2013d71c != (int *)0x0) {
                  uVar5 = (int)piVar18 - 1;
                  piVar3 = (int *)piRam2013d71c[1];
                  if ((uVar5 & (uint)piVar18) != 0) {
                    if (piVar18 <= piVar3) {
                      piVar3 = (int *)((int)piVar3 - (int)piVar18 * ((uint)piVar3 / (uint)piVar18));
                    }
                    piRam2013d714[(int)piVar3] = 0x2013d71c;
                    piVar9 = (int *)*piVar6;
joined_r0x0c9217c4:
                    piVar16 = piRam2013d718;
                    if (piVar9 != (int *)0x0) {
                      do {
                        piVar19 = piVar9;
                        piVar16 = (int *)piVar19[1];
                        if (piVar18 <= piVar16) {
                          piVar16 = (int *)((int)piVar16 -
                                           (int)piVar18 * ((uint)piVar16 / (uint)piVar18));
                        }
                        if (piVar16 != piVar3) {
                          if (piRam2013d714[(int)piVar16] != 0) goto code_r0x0c9217da;
                          piRam2013d714[(int)piVar16] = (int)piVar6;
                        }
                        piVar9 = (int *)*piVar19;
                        piVar3 = piVar16;
                        piVar6 = piVar19;
                        piVar16 = piRam2013d718;
                        if ((int *)*piVar19 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c921818;
                  }
                  goto LAB_0c921dbc;
                }
              }
              else {
                if (piVar18 == (int *)0x0) {
                  piVar18 = (int *)0x1;
                }
                piVar3 = (int *)((int)piVar18 + -1);
                if (((uint)piVar3 & (uint)piVar18) != 0) goto LAB_0c921bae;
LAB_0c92175c:
                uVar21 = (int *)0x3fffffff < piVar18;
                cVar22 = SBORROW4((int)piVar18,0x40000000);
                if ((bool)uVar21) goto LAB_0c9223ae;
                piVar6 = (int *)FUN_0c689664((int)piVar18 << 2);
                bVar20 = piRam2013d714 != (int *)0x0;
                piVar16 = piRam2013d714;
                piRam2013d714 = piVar6;
                if (bVar20) {
LAB_0c921772:
                  FUN_0c688864(piVar16,(int)piRam2013d718 << 2);
                }
                piRam2013d718 = piVar18;
                *piRam2013d714 = 0;
                if (piVar18 != (int *)0x1) goto LAB_0c921788;
                piVar16 = piRam2013d718;
                if (piRam2013d71c == (int *)0x0) goto LAB_0c921818;
                uVar5 = 0;
                piVar3 = (int *)piRam2013d71c[1];
LAB_0c921dbc:
                piVar6 = piRam2013d71c;
                piRam2013d714[(uint)piVar3 & uVar5] = 0x2013d71c;
                uVar17 = (uint)piVar3 & uVar5;
                piVar16 = (int *)*piVar6;
                while (piVar3 = piVar16, piVar16 = piRam2013d718, piVar3 != (int *)0x0) {
                  uVar12 = piVar3[1] & uVar5;
                  if (uVar12 != uVar17) {
                    if (piRam2013d714[uVar12] == 0) {
                      piRam2013d714[uVar12] = (int)piVar6;
                    }
                    else {
                      *piVar6 = *piVar3;
                      *piVar3 = *(int *)piRam2013d714[uVar12];
                      *(int **)piRam2013d714[uVar12] = piVar3;
                      piVar3 = piVar6;
                      uVar12 = uVar17;
                    }
                  }
                  uVar17 = uVar12;
                  piVar6 = piVar3;
                  piVar16 = (int *)*piVar3;
                }
              }
LAB_0c921818:
              piVar9 = (int *)((int)piVar16 + -1);
              piVar3 = (int *)piVar2[1];
              uVar5 = (uint)piVar9 & (uint)piVar16;
LAB_0c921828:
              piVar6 = piRam2013d714;
              if (uVar5 == 0) goto LAB_0c921930;
              if (piVar16 <= piVar3) {
                piVar3 = (int *)((int)piVar3 - (int)piVar16 * ((uint)piVar3 / (uint)piVar16));
              }
              puVar11 = (undefined4 *)piRam2013d714[(int)piVar3];
              if (puVar11 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
              piVar6 = (int *)*puVar11;
              *piVar2 = (int)piVar6;
              *puVar11 = piVar2;
            }
            else {
              piVar9 = (int *)((int)piRam2013d718 + -1);
              uVar5 = (uint)piRam2013d718 & (uint)piVar9;
              if (uVar5 != 0) {
                piVar19 = piVar3;
                if (piRam2013d718 <= piVar3) {
                  piVar19 = (int *)((int)piVar3 -
                                   (int)piRam2013d718 * ((uint)piVar3 / (uint)piRam2013d718));
                }
                piVar10 = (int *)piRam2013d714[(int)piVar19];
                if (piVar10 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) goto LAB_0c921b20;
                if (uVar5 == 0) {
                  do {
                    while (piVar3 != (int *)piVar10[1]) {
                      piVar6 = (int *)((uint)piVar9 & (uint)piVar10[1]);
                      if ((piVar19 != piVar6) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                      goto LAB_0c92185e;
                    }
                    piVar6 = (int *)*piVar18;
                    if ((int *)piVar10[2] == piVar6) goto LAB_0c920ab0;
                    piVar10 = (int *)*piVar10;
                  } while (piVar10 != (int *)0x0);
                }
                else {
                  unaff_r7[2] = uVar5;
                  do {
                    piVar6 = (int *)piVar10[1];
                    if (piVar3 == piVar6) {
                      piVar6 = (int *)piVar10[2];
                      if ((int *)*piVar18 == piVar6) goto LAB_0c920ab0;
                    }
                    else {
                      if (piVar16 <= piVar6) {
                        piVar6 = (int *)((int)piVar6 - (int)piVar16 * ((uint)piVar6 / (uint)piVar16)
                                        );
                      }
                      if (piVar19 != piVar6) break;
                    }
                    piVar10 = (int *)*piVar10;
                  } while (piVar10 != (int *)0x0);
                  uVar5 = unaff_r7[2];
                }
LAB_0c92185e:
                fVar23 = (float)(uRam2013d720 + 1);
                fVar25 = (float)piVar16 * fRam2013d724;
                if (fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25)))
                goto LAB_0c921886;
                uVar5 = (uint)piVar16 & (uint)piVar9;
                goto LAB_0c921828;
              }
              piVar19 = (int *)((uint)piVar3 & (uint)piVar9);
              piVar10 = (int *)piRam2013d714[(int)piVar19];
              if (piVar10 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
              fVar23 = (float)(uRam2013d720 + 1);
              piVar6 = piVar9;
              if (-1 < (int)((uint)((float)piRam2013d718 * fRam2013d724 < fVar23) << 0x1f))
              goto LAB_0c921828;
LAB_0c921886:
              piVar9 = (int *)((int)piVar16 * 2);
              if (piVar16 < (int *)0x3) {
                fVar25 = (float)FPRoundInt(fVar23 / fRam2013d724,0x20,1,0);
                piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
                if (piVar18 < (int *)((int)piVar9 + 1)) {
                  piVar18 = (int *)((int)piVar9 + 1);
                }
                piVar3 = (int *)((int)piVar18 + -1);
                if (((uint)piVar3 & (uint)piVar18) == 0) goto LAB_0c92175c;
LAB_0c921bae:
                piVar18 = (int *)FUN_0c14b6ec(piVar18);
                piVar16 = piRam2013d718;
LAB_0c9218bc:
                if (piVar16 < piVar18) goto LAB_0c92175c;
                if (piVar18 < piVar16) goto LAB_0c9218c4;
                goto LAB_0c921818;
              }
              fVar25 = (float)FPRoundInt(fVar23 / fRam2013d724,0x20,1,0);
              piVar3 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
              if (uVar5 != 0) {
                piVar9 = (int *)((int)piVar9 + 1);
              }
              piVar18 = piVar9;
              if (piVar9 < piVar3) {
                piVar18 = piVar3;
              }
              if (piVar18 != (int *)0x1) {
                piVar3 = (int *)((int)piVar18 + -1);
                if (((uint)piVar3 & (uint)piVar18) != 0) goto LAB_0c921bae;
                goto LAB_0c9218bc;
              }
              piVar18 = (int *)0x2;
LAB_0c9218c4:
              fVar25 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
              if (((int *)0x2 < piVar16) &&
                 (piVar3 = (int *)((int)piVar16 + -1), ((uint)piVar3 & (uint)piVar16) == 0)) {
                if ((int *)0x1 < piVar9) {
                  piVar3 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                  piVar9 = (int *)(1 << ((uint)piVar3 & 0xff));
                  if (piVar18 < piVar9) goto LAB_0c921c1c;
                  goto LAB_0c921c22;
                }
                if (piVar9 <= piVar18) goto LAB_0c921900;
                piVar18 = (int *)0x1;
LAB_0c921c2a:
                piVar16 = (int *)FUN_0c689664((int)piVar18 * 4);
                piVar6 = piRam2013d714;
                bVar20 = piRam2013d714 != (int *)0x0;
                piRam2013d714 = piVar16;
                if (bVar20) {
                  FUN_0c688864(piVar6,(int)piRam2013d718 << 2);
                }
                uVar5 = 0;
                piRam2013d718 = piVar18;
                *piRam2013d714 = 0;
                if (piVar18 == (int *)0x1) {
                  piVar16 = piRam2013d718;
                  if (piRam2013d71c != (int *)0x0) {
                    piVar6 = (int *)piRam2013d71c[1];
LAB_0c9222c2:
                    piVar3 = piRam2013d71c;
                    piRam2013d714[(uint)piVar6 & uVar5] = 0x2013d71c;
                    uVar17 = (uint)piVar6 & uVar5;
                    piVar6 = (int *)*piVar3;
                    while (piVar18 = piVar6, piVar16 = piRam2013d718, piVar18 != (int *)0x0) {
                      uVar12 = piVar18[1] & uVar5;
                      if (uVar12 != uVar17) {
                        if (piRam2013d714[uVar12] == 0) {
                          piRam2013d714[uVar12] = (int)piVar3;
                        }
                        else {
                          *piVar3 = *piVar18;
                          *piVar18 = *(int *)piRam2013d714[uVar12];
                          *(int **)piRam2013d714[uVar12] = piVar18;
                          piVar18 = piVar3;
                          uVar12 = uVar17;
                        }
                      }
                      uVar17 = uVar12;
                      piVar3 = piVar18;
                      piVar6 = (int *)*piVar18;
                    }
                  }
                }
                else {
                  iVar8 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d714 + iVar8) = 0;
                    piVar3 = piRam2013d71c;
                    iVar8 = iVar8 + 4;
                  } while ((int)piVar18 * 4 != iVar8);
                  piVar16 = piRam2013d718;
                  if (piRam2013d71c != (int *)0x0) {
                    uVar5 = (int)piVar18 - 1;
                    piVar6 = (int *)piRam2013d71c[1];
                    if ((uVar5 & (uint)piVar18) == 0) goto LAB_0c9222c2;
                    if (piVar18 <= piVar6) {
                      piVar6 = (int *)((int)piVar6 - (int)piVar18 * ((uint)piVar6 / (uint)piVar18));
                    }
                    piRam2013d714[(int)piVar6] = 0x2013d71c;
                    piVar9 = (int *)*piVar3;
                    piVar16 = piRam2013d718;
                    while (piVar19 = piVar9, piRam2013d718 = piVar16, piVar19 != (int *)0x0) {
                      piVar16 = (int *)piVar19[1];
                      if (piVar18 <= piVar16) {
                        piVar16 = (int *)((int)piVar16 -
                                         (int)piVar18 * ((uint)piVar16 / (uint)piVar18));
                      }
                      if (piVar16 != piVar6) {
                        if (piRam2013d714[(int)piVar16] == 0) {
                          piRam2013d714[(int)piVar16] = (int)piVar3;
                        }
                        else {
                          *piVar3 = *piVar19;
                          *piVar19 = *(int *)piRam2013d714[(int)piVar16];
                          *(int **)piRam2013d714[(int)piVar16] = piVar19;
                          piVar16 = piVar6;
                          piVar19 = piVar3;
                        }
                      }
                      piVar6 = piVar16;
                      piVar16 = piRam2013d718;
                      piVar3 = piVar19;
                      piVar9 = (int *)*piVar19;
                    }
                  }
                }
                goto LAB_0c921818;
              }
              piVar9 = (int *)FUN_0c14b6ec();
              if (piVar18 < piVar9) {
LAB_0c921c1c:
                bVar20 = piVar16 <= piVar9;
                piVar16 = piRam2013d718;
                piVar18 = piVar9;
                if (bVar20) goto LAB_0c921818;
LAB_0c921c22:
                uVar21 = (int *)0x3fffffff < piVar18;
                cVar22 = SBORROW4((int)piVar18,0x40000000);
                if (!(bool)uVar21) goto LAB_0c921c2a;
                goto LAB_0c9223ae;
              }
LAB_0c921900:
              piVar16 = piRam2013d714;
              if (piVar18 != (int *)0x0) goto LAB_0c921c22;
              if (piRam2013d714 == (int *)0x0) {
                piVar6 = (int *)0x0;
                piRam2013d714 = piVar18;
              }
              else {
                piRam2013d714 = piVar18;
                FUN_0c688864(piVar16,(int)piRam2013d718 << 2);
                piVar6 = piRam2013d714;
              }
              piVar16 = (int *)0x0;
              piVar9 = (int *)0xffffffff;
              piVar3 = (int *)piVar2[1];
              piRam2013d718 = piVar18;
LAB_0c921930:
              piVar3 = (int *)((uint)piVar3 & (uint)piVar9);
              puVar11 = (undefined4 *)piVar6[(int)piVar3];
              uVar5 = 0;
              if (puVar11 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
              *piVar2 = (int)piRam2013d71c;
              piRam2013d71c = piVar2;
              piRam2013d714[(int)piVar3] = 0x2013d71c;
              piVar3 = piRam2013d714;
              piVar6 = piVar9;
              if (*piVar2 != 0) {
                piVar6 = *(int **)(*piVar2 + 4);
                if (uVar5 == 0) {
                  piVar6 = (int *)((uint)piVar6 & (uint)piVar9);
                }
                else if (piVar16 <= piVar6) {
                  piVar6 = (int *)((int)piVar6 - (int)piVar16 * ((uint)piVar6 / (uint)piVar16));
                }
                piRam2013d714[(int)piVar6] = (int)piVar2;
                piVar6 = piVar3;
              }
            }
            uRam2013d720 = uRam2013d720 + 1;
LAB_0c920ab0:
            if (piVar14 == (int *)0x0) goto LAB_0c920ada;
            puVar15 = puVar15 + 7;
            piVar2 = piVar14;
          } while (unaff_r7 + 0x50 != puVar15);
          do {
            while (piVar6 = (int *)*piVar14, -1 < (int)((uint)*(byte *)(piVar14 + 5) << 0x1f)) {
              FUN_0c688864(piVar14,0x24);
              piVar14 = piVar6;
              if (piVar6 == (int *)0x0) goto LAB_0c920ada;
            }
            FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
            FUN_0c688864(piVar14,0x24);
            piVar14 = piVar6;
          } while (piVar6 != (int *)0x0);
          piVar6 = unaff_r7 + 0x49;
          if ((int *)unaff_r7[3] != piVar6) goto LAB_0c920cca;
          goto LAB_0c920ae6;
        }
      }
      unaff_r7[3] = unaff_r7 + 0x3b;
LAB_0c920cca:
      puVar15 = (undefined4 *)unaff_r7[3] + 7;
      piVar16 = *(int **)unaff_r7[3];
      piVar14 = piRam2013d718;
      do {
        piVar2 = piVar14;
        piRam2013d718 = piVar14;
        if (piVar14 != (int *)0x0) {
          uVar5 = (int)piVar14 - 1;
          piVar6 = (int *)((uint)piVar14 & uVar5);
          if (piVar6 == (int *)0x0) {
            piVar3 = (int *)((uint)piVar16 & uVar5);
          }
          else {
            piVar3 = piVar16;
            if (piVar14 <= piVar16) {
              piVar3 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
            }
          }
          piVar2 = (int *)((int)piVar3 << 2);
          if (((int *)piRam2013d714[(int)piVar3] != (int *)0x0) &&
             (piVar18 = *(int **)piRam2013d714[(int)piVar3], piVar18 != (int *)0x0)) {
            if (piVar6 == (int *)0x0) {
              do {
                if (piVar16 == (int *)piVar18[1]) {
                  piVar6 = (int *)piVar18[2];
                  if (piVar16 == piVar6) goto joined_r0x0c920dfa;
                }
                else {
                  piVar6 = (int *)((uint)piVar18[1] & uVar5);
                  if (piVar3 != piVar6) break;
                }
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
            }
            else {
              do {
                piVar6 = (int *)piVar18[1];
                if (piVar16 == piVar6) {
                  piVar6 = (int *)piVar18[2];
                  if (piVar16 == piVar6) goto joined_r0x0c920dfa;
                }
                else {
                  if (piVar14 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar14 * ((uint)piVar6 / (uint)piVar14));
                  }
                  if (piVar3 != piVar6) break;
                }
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
            }
          }
        }
        piVar18 = (int *)FUN_0c689664(0x24);
        piVar3 = piVar18 + 2;
        if (piVar3 != (int *)0x0) {
          piVar18[2] = puVar15[-7];
          piVar18[4] = puVar15[-5];
          piVar18[3] = puVar15[-6];
          if ((int)((uint)*(byte *)(puVar15 + -4) << 0x1f) < 0) {
            piVar6 = (int *)puVar15[-3];
            unaff_r7[3] = puVar15[-2];
            if (piVar6 < (int *)0xb) {
              *(char *)(piVar18 + 5) = (char)((int)piVar6 << 1);
              iVar8 = (int)piVar18 + 0x15;
            }
            else {
              uVar21 = (int *)0xffffffee < piVar6;
              cVar22 = SCARRY4((int)piVar6,0x11);
              *unaff_r7 = piVar3;
              if ((int *)0xffffffef < piVar6) goto LAB_0c9223ae;
              unaff_r7[1] = piVar6;
              unaff_r7[2] = (uint)(piVar6 + 4) & 0xfffffff0;
              iVar8 = FUN_0c689664((uint)(piVar6 + 4) & 0xfffffff0);
              uVar5 = unaff_r7[2];
              piVar3 = (int *)*unaff_r7;
              piVar6 = (int *)unaff_r7[1];
              piVar3[4] = (int)piVar6;
              piVar3[5] = iVar8;
              piVar3[3] = uVar5 | 1;
            }
            unaff_r7[2] = piVar3;
            func_0x0ca00680(iVar8,unaff_r7[3],(int)piVar6 + 1);
            piVar3 = (int *)unaff_r7[2];
          }
          else {
            iVar8 = puVar15[-3];
            iVar7 = puVar15[-2];
            piVar18[5] = puVar15[-4];
            piVar18[6] = iVar8;
            piVar18[7] = iVar7;
          }
          piVar6 = (int *)(uint)*(byte *)(puVar15 + -1);
          *(byte *)(piVar3 + 6) = *(byte *)(puVar15 + -1);
        }
        fVar25 = fRam2013d724;
        fVar24 = (float)(uRam2013d720 + 1);
        fVar23 = (float)piVar14 * fRam2013d724;
        piVar18[1] = (int)piVar16;
        *piVar18 = 0;
        if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
          piVar9 = piRam2013d714;
          if (piVar14 == (int *)0x0) {
            piVar2 = (int *)0x1;
            goto LAB_0c920e1a;
          }
LAB_0c920db0:
          puVar11 = *(undefined4 **)((int)piVar9 + (int)piVar2);
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
          piVar6 = (int *)*puVar11;
          *piVar18 = (int)piVar6;
          *puVar11 = piVar18;
        }
        else {
          piVar2 = (int *)((int)piVar14 * 2);
          if (piVar14 < (int *)0x3) {
            piVar2 = (int *)((int)piVar2 + 1);
          }
          else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
            piVar2 = (int *)((int)piVar2 + 1);
          }
LAB_0c920e1a:
          fVar25 = (float)FPRoundInt(fVar24 / fVar25,0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (piVar9 < piVar2) {
            piVar9 = piVar2;
          }
          if (piVar9 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d718) {
              piVar9 = (int *)0x2;
              goto LAB_0c9210ca;
            }
            piVar6 = (int *)FUN_0c689664(8);
            if (piRam2013d714 != (int *)0x0) {
              piVar9 = (int *)0x2;
              piVar14 = piRam2013d714;
              piRam2013d714 = piVar6;
              goto LAB_0c920e62;
            }
            piRam2013d714 = piVar6;
            *piVar6 = 0;
            piVar9 = (int *)0x2;
            piRam2013d718 = (int *)0x2;
LAB_0c920e7c:
            iVar8 = 4;
            do {
              piVar6 = piRam2013d714;
              *(undefined4 *)((int)piRam2013d714 + iVar8) = 0;
              piVar14 = piRam2013d71c;
              iVar8 = iVar8 + 4;
            } while ((int)piVar9 * 4 != iVar8);
            if (piRam2013d71c != (int *)0x0) {
              piVar6 = (int *)((int)piVar9 + -1);
              piVar2 = (int *)piRam2013d71c[1];
              if (((uint)piVar6 & (uint)piVar9) != 0) {
                if (piVar9 <= piVar2) {
                  piVar2 = (int *)((int)piVar2 - (int)piVar9 * ((uint)piVar2 / (uint)piVar9));
                }
                piVar6 = (int *)0x2013d71c;
                piRam2013d714[(int)piVar2] = 0x2013d71c;
                piVar3 = (int *)*piVar14;
joined_r0x0c920eb4:
                if (piVar3 != (int *)0x0) {
                  do {
                    piVar19 = piRam2013d714;
                    piVar10 = (int *)piVar3[1];
                    if (piVar9 <= piVar10) {
                      piVar6 = (int *)((uint)piVar10 / (uint)piVar9);
                      piVar10 = (int *)((int)piVar10 - (int)piVar9 * (int)piVar6);
                    }
                    if (piVar10 != piVar2) {
                      if (piRam2013d714[(int)piVar10] != 0) goto code_r0x0c920ec4;
                      piRam2013d714[(int)piVar10] = (int)piVar14;
                      piVar6 = piVar19;
                    }
                    piVar19 = (int *)*piVar3;
                    piVar2 = piVar10;
                    piVar14 = piVar3;
                    piVar3 = piVar19;
                    if (piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c920efe;
              }
LAB_0c921464:
              piVar14 = piRam2013d71c;
              piRam2013d714[(uint)piVar2 & (uint)piVar6] = 0x2013d71c;
              uVar5 = (uint)piVar2 & (uint)piVar6;
              piVar2 = (int *)*piVar14;
              while (piVar3 = piVar2, piVar3 != (int *)0x0) {
                uVar17 = piVar3[1] & (uint)piVar6;
                if (uVar17 != uVar5) {
                  if (piRam2013d714[uVar17] == 0) {
                    piRam2013d714[uVar17] = (int)piVar14;
                  }
                  else {
                    *piVar14 = *piVar3;
                    *piVar3 = *(int *)piRam2013d714[uVar17];
                    *(int **)piRam2013d714[uVar17] = piVar3;
                    uVar17 = uVar5;
                    piVar3 = piVar14;
                  }
                }
                uVar5 = uVar17;
                piVar14 = piVar3;
                piVar2 = (int *)*piVar3;
              }
            }
          }
          else {
            piVar3 = (int *)((int)piVar9 + -1);
            if (((uint)piVar3 & (uint)piVar9) != 0) {
              piVar9 = (int *)FUN_0c14b6ec(piVar9);
            }
            if (piRam2013d718 < piVar9) {
              uVar21 = (int *)0x3fffffff < piVar9;
              cVar22 = SBORROW4((int)piVar9,0x40000000);
              piVar14 = piRam2013d718;
              if ((bool)uVar21) goto LAB_0c9223ae;
              piVar6 = (int *)FUN_0c689664((int)piVar9 << 2);
              bVar20 = piRam2013d714 != (int *)0x0;
              piVar14 = piRam2013d714;
              piRam2013d714 = piVar6;
              if (bVar20) {
LAB_0c920e62:
                FUN_0c688864(piVar14,(int)piRam2013d718 << 2);
              }
              piVar6 = (int *)0x0;
              piRam2013d718 = piVar9;
              *piRam2013d714 = 0;
              if (piVar9 != (int *)0x1) goto LAB_0c920e7c;
              if (piRam2013d71c != (int *)0x0) {
                piVar6 = (int *)0x0;
                piVar2 = (int *)piRam2013d71c[1];
                goto LAB_0c921464;
              }
            }
            else {
LAB_0c9210ca:
              piVar3 = piVar9;
              piVar14 = piRam2013d718;
              if (piVar3 < piRam2013d718) {
                fVar25 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
                piVar2 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
                if ((piRam2013d718 < (int *)0x3) ||
                   (((int)piRam2013d718 - 1U & (uint)piRam2013d718) != 0)) {
                  piVar2 = (int *)FUN_0c14b6ec();
                  if (piVar3 < piVar2) {
LAB_0c9211ee:
                    piVar3 = piVar2;
                    if (piVar14 <= piVar2) goto LAB_0c920efe;
                  }
                  else {
LAB_0c9215a8:
                    piVar2 = piRam2013d714;
                    if (piVar3 == (int *)0x0) {
                      if (piRam2013d714 == (int *)0x0) {
                        piVar9 = (int *)0x0;
                        piRam2013d714 = piVar3;
                      }
                      else {
                        piRam2013d714 = piVar3;
                        FUN_0c688864(piVar2,(int)piRam2013d718 << 2);
                        piVar9 = piRam2013d714;
                      }
                      piVar14 = (int *)0x0;
                      piVar2 = (int *)((int)piVar16 << 2);
                      piRam2013d718 = (int *)0x0;
                      goto LAB_0c920db0;
                    }
                  }
LAB_0c921110:
                  uVar21 = (int *)0x3fffffff < piVar3;
                  cVar22 = SBORROW4((int)piVar3,0x40000000);
                  if ((bool)uVar21) goto LAB_0c9223ae;
                }
                else {
                  if ((int *)0x1 < piVar2) {
                    piVar6 = (int *)(0x20 - LZCOUNT((int)piVar2 + -1));
                    piVar2 = (int *)(1 << ((uint)piVar6 & 0xff));
                    if (piVar3 < piVar2) goto LAB_0c9211ee;
                    goto LAB_0c921110;
                  }
                  if (piVar2 <= piVar3) goto LAB_0c9215a8;
                  piVar3 = (int *)0x1;
                }
                unaff_r7[3] = piVar3;
                piVar2 = (int *)FUN_0c689664((int)piVar3 * 4);
                piVar14 = piRam2013d718;
                piVar6 = piRam2013d714;
                piVar9 = (int *)unaff_r7[3];
                bVar20 = piRam2013d714 != (int *)0x0;
                piRam2013d714 = piVar2;
                if (bVar20) {
                  unaff_r7[3] = piVar9;
                  FUN_0c688864(piVar6,(int)piVar14 << 2);
                  piVar9 = (int *)unaff_r7[3];
                }
                piVar6 = (int *)0x0;
                piRam2013d718 = piVar9;
                *piRam2013d714 = 0;
                if (piVar9 == (int *)0x1) {
                  if (piRam2013d71c != (int *)0x0) {
                    piVar14 = (int *)piRam2013d71c[1];
                    goto LAB_0c922244;
                  }
                }
                else {
                  iVar8 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d714 + iVar8) = 0;
                    piVar2 = piRam2013d71c;
                    piVar19 = piRam2013d714;
                    iVar8 = iVar8 + 4;
                  } while ((int)piVar3 * 4 - iVar8 != 0);
                  if (piRam2013d71c != (int *)0x0) {
                    piVar6 = (int *)((int)piVar9 + -1);
                    piVar14 = (int *)piRam2013d71c[1];
                    if (((uint)piVar6 & (uint)piVar9) != 0) {
                      if (piVar9 <= piVar14) {
                        piVar14 = (int *)((int)piVar14 -
                                         (int)piVar9 * ((uint)piVar14 / (uint)piVar9));
                      }
                      piRam2013d714[(int)piVar14] = 0x2013d71c;
                      piVar3 = (int *)*piVar2;
                      piVar6 = piVar19;
joined_r0x0c921184:
                      if (piVar3 != (int *)0x0) {
                        do {
                          piVar6 = (int *)piVar3[1];
                          if (piVar9 <= piVar6) {
                            piVar6 = (int *)((int)piVar6 -
                                            (int)piVar9 * ((uint)piVar6 / (uint)piVar9));
                          }
                          if (piVar6 != piVar14) {
                            if (piRam2013d714[(int)piVar6] != 0) goto code_r0x0c9211a6;
                            piRam2013d714[(int)piVar6] = (int)piVar2;
                          }
                          piVar19 = (int *)*piVar3;
                          piVar2 = piVar3;
                          piVar3 = piVar19;
                          piVar14 = piVar6;
                          if (piVar19 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c920efe;
                    }
LAB_0c922244:
                    piVar2 = piRam2013d71c;
                    piRam2013d714[(uint)piVar14 & (uint)piVar6] = 0x2013d71c;
                    uVar5 = (uint)piVar14 & (uint)piVar6;
                    piVar14 = (int *)*piVar2;
                    while (piVar3 = piVar14, piVar3 != (int *)0x0) {
                      uVar17 = piVar3[1] & (uint)piVar6;
                      if (uVar17 != uVar5) {
                        if (piRam2013d714[uVar17] == 0) {
                          piRam2013d714[uVar17] = (int)piVar2;
                        }
                        else {
                          *piVar2 = *piVar3;
                          *piVar3 = *(int *)piRam2013d714[uVar17];
                          *(int **)piRam2013d714[uVar17] = piVar3;
                          piVar3 = piVar2;
                          uVar17 = uVar5;
                        }
                      }
                      uVar5 = uVar17;
                      piVar2 = piVar3;
                      piVar14 = (int *)*piVar3;
                    }
                  }
                }
              }
            }
          }
LAB_0c920efe:
          piVar14 = piRam2013d718;
          piVar9 = piRam2013d714;
          if (((int)piRam2013d718 - 1U & (uint)piRam2013d718) == 0) {
            piVar16 = (int *)((uint)piVar16 & (int)piRam2013d718 - 1U);
LAB_0c9210b8:
            piVar2 = (int *)((int)piVar16 << 2);
            goto LAB_0c920db0;
          }
          if (piVar16 < piRam2013d718) goto LAB_0c9210b8;
          iVar8 = (int)piVar16 - (int)piRam2013d718 * ((uint)piVar16 / (uint)piRam2013d718);
          piVar2 = (int *)(iVar8 * 4);
          puVar11 = (undefined4 *)piRam2013d714[iVar8];
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
          piVar16 = piVar18;
          *piVar18 = (int)piRam2013d71c;
          piRam2013d71c = piVar16;
          *(undefined4 *)((int)piVar9 + (int)piVar2) = 0x2013d71c;
          piVar16 = piRam2013d714;
          if (*piVar18 != 0) {
            piVar6 = *(int **)(*piVar18 + 4);
            if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
              piVar6 = (int *)((uint)piVar6 & (int)piVar14 - 1U);
            }
            else if (piVar14 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar14 * ((uint)piVar6 / (uint)piVar14));
            }
            piRam2013d714[(int)piVar6] = (int)piVar18;
            piVar6 = piVar16;
          }
        }
        uRam2013d720 = uRam2013d720 + 1;
joined_r0x0c920dfa:
        if (puVar15 == unaff_r7 + 0x49) goto LAB_0c920ae6;
        puVar15 = puVar15 + 7;
        piVar16 = (int *)puVar15[-7];
        piVar14 = piRam2013d718;
      } while( true );
    }
  }
  unaff_r7[3] = unaff_r7 + 0x49;
LAB_0c920b68:
  piVar13 = (int *)unaff_r11[1];
  puVar15 = (undefined4 *)unaff_r7[3] + 7;
  piVar14 = *(int **)unaff_r7[3];
  do {
    piVar16 = piVar13;
    if (piVar13 != (int *)0x0) {
      uVar5 = (int)piVar13 - 1;
      piVar6 = (int *)((uint)piVar13 & uVar5);
      if (piVar6 == (int *)0x0) {
        piVar2 = (int *)((uint)piVar14 & uVar5);
      }
      else {
        piVar2 = piVar14;
        if (piVar13 <= piVar14) {
          piVar2 = (int *)((int)piVar14 - (int)piVar13 * ((uint)piVar14 / (uint)piVar13));
        }
      }
      piVar16 = (int *)((int)piVar2 << 2);
      piVar3 = *(int **)(*unaff_r11 + (int)piVar2 * 4);
      if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
        if (piVar6 == (int *)0x0) {
          do {
            if (piVar14 == (int *)piVar3[1]) {
              piVar6 = (int *)piVar3[2];
              if (piVar14 == piVar6) goto joined_r0x0c920ca2;
            }
            else {
              piVar6 = (int *)((uint)piVar3[1] & uVar5);
              if (piVar2 != piVar6) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
        else {
          do {
            piVar6 = (int *)piVar3[1];
            if (piVar14 == piVar6) {
              piVar6 = (int *)piVar3[2];
              if (piVar14 == piVar6) goto joined_r0x0c920ca2;
            }
            else {
              if (piVar13 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
              }
              if (piVar2 != piVar6) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
      }
    }
    piVar2 = (int *)FUN_0c689664(0x24);
    piVar3 = piVar2 + 2;
    if (piVar3 != (int *)0x0) {
      iVar8 = puVar15[-6];
      piVar2[2] = puVar15[-7];
      iVar7 = puVar15[-5];
      piVar2[3] = iVar8;
      piVar2[4] = iVar7;
      if ((int)((uint)*(byte *)(puVar15 + -4) << 0x1f) < 0) {
        piVar6 = (int *)puVar15[-3];
        unaff_r7[3] = puVar15[-2];
        if (piVar6 < (int *)0xb) {
          *(char *)(piVar2 + 5) = (char)((int)piVar6 << 1);
          iVar8 = (int)piVar2 + 0x15;
        }
        else {
          uVar21 = (int *)0xffffffee < piVar6;
          cVar22 = SCARRY4((int)piVar6,0x11);
          *unaff_r7 = piVar3;
          if ((int *)0xffffffef < piVar6) goto LAB_0c9223ae;
          unaff_r7[1] = piVar6;
          unaff_r7[2] = (uint)(piVar6 + 4) & 0xfffffff0;
          iVar8 = FUN_0c689664((uint)(piVar6 + 4) & 0xfffffff0);
          uVar5 = unaff_r7[2];
          piVar3 = (int *)*unaff_r7;
          piVar6 = (int *)unaff_r7[1];
          piVar3[4] = (int)piVar6;
          piVar3[5] = iVar8;
          piVar3[3] = uVar5 | 1;
        }
        unaff_r7[2] = piVar3;
        func_0x0ca00680(iVar8,unaff_r7[3],(int)piVar6 + 1);
        piVar3 = (int *)unaff_r7[2];
      }
      else {
        iVar8 = puVar15[-3];
        iVar7 = puVar15[-2];
        piVar2[5] = puVar15[-4];
        piVar2[6] = iVar8;
        piVar2[7] = iVar7;
      }
      piVar6 = (int *)(uint)*(byte *)(puVar15 + -1);
      *(byte *)(piVar3 + 6) = *(byte *)(puVar15 + -1);
    }
    fVar25 = (float)unaff_r11[4];
    fVar24 = (float)(unaff_r11[3] + 1);
    fVar23 = (float)piVar13 * fVar25;
    piVar2[1] = (int)piVar14;
    *piVar2 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (piVar13 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c920f60;
      }
      iVar8 = *unaff_r11;
LAB_0c920c58:
      puVar11 = *(undefined4 **)(iVar8 + (int)piVar16);
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c921080;
LAB_0c920c62:
      piVar6 = (int *)*puVar11;
      *piVar2 = (int)piVar6;
      *puVar11 = piVar2;
    }
    else {
      piVar16 = (int *)((int)piVar13 * 2);
      if (piVar13 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c920f60:
      fVar25 = (float)FPRoundInt(fVar24 / fVar25,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (piVar18 < piVar16) {
        piVar18 = piVar16;
      }
      if (piVar18 == (int *)0x1) {
        piVar13 = (int *)unaff_r11[1];
        if ((int *)0x1 < piVar13) {
          piVar18 = (int *)0x2;
          goto LAB_0c921202;
        }
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar8 = *unaff_r11;
        *unaff_r11 = (int)puVar11;
        if (iVar8 != 0) {
          piVar18 = (int *)0x2;
          goto LAB_0c920fae;
        }
        *puVar11 = 0;
        piVar18 = (int *)0x2;
        unaff_r11[1] = 2;
LAB_0c920fcc:
        iVar8 = 4;
        do {
          piVar6 = (int *)*unaff_r11;
          *(undefined4 *)((int)piVar6 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while ((int)piVar18 * 4 != iVar8);
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          piVar6 = (int *)((int)piVar18 + -1);
          piVar13 = (int *)piVar16[1];
          if (((uint)piVar6 & (uint)piVar18) != 0) {
            if (piVar18 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)piVar18 * ((uint)piVar13 / (uint)piVar18));
            }
            piVar6 = (int *)0x2013d730;
            *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013d730;
            piVar3 = (int *)*piVar16;
joined_r0x0c92100a:
            if (piVar3 != (int *)0x0) {
              do {
                piVar9 = (int *)piVar3[1];
                if (piVar18 <= piVar9) {
                  piVar6 = (int *)((uint)piVar9 / (uint)piVar18);
                  piVar9 = (int *)((int)piVar9 - (int)piVar18 * (int)piVar6);
                }
                if (piVar9 != piVar13) {
                  piVar6 = (int *)*unaff_r11;
                  if (piVar6[(int)piVar9] != 0) goto code_r0x0c92101c;
                  piVar6[(int)piVar9] = (int)piVar16;
                }
                piVar19 = (int *)*piVar3;
                piVar13 = piVar9;
                piVar16 = piVar3;
                piVar3 = piVar19;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c921058;
          }
LAB_0c9213f4:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar13 & (uint)piVar6) * 4) = 0x2013d730;
          uVar5 = (uint)piVar13 & (uint)piVar6;
          piVar13 = (int *)*piVar16;
          while (piVar3 = piVar13, piVar3 != (int *)0x0) {
            uVar17 = piVar3[1] & (uint)piVar6;
            if (uVar5 != uVar17) {
              if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar17 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar3;
                *piVar3 = **(int **)(*unaff_r11 + uVar17 * 4);
                **(undefined4 **)(*unaff_r11 + uVar17 * 4) = piVar3;
                uVar17 = uVar5;
                piVar3 = piVar16;
              }
            }
            uVar5 = uVar17;
            piVar16 = piVar3;
            piVar13 = (int *)*piVar3;
          }
        }
LAB_0c921058:
        piVar13 = (int *)unaff_r11[1];
      }
      else {
        piVar3 = (int *)((int)piVar18 + -1);
        if (((uint)piVar3 & (uint)piVar18) != 0) {
          piVar18 = (int *)FUN_0c14b6ec(piVar18);
        }
        piVar13 = (int *)unaff_r11[1];
        if (piVar13 < piVar18) {
          uVar21 = (int *)0x3fffffff < piVar18;
          cVar22 = SBORROW4((int)piVar18,0x40000000);
          if (!(bool)uVar21) {
            puVar11 = (undefined4 *)FUN_0c689664((int)piVar18 << 2);
            iVar8 = *unaff_r11;
            *unaff_r11 = (int)puVar11;
            if (iVar8 != 0) {
LAB_0c920fae:
              FUN_0c688864(iVar8,unaff_r11[1] << 2);
              puVar11 = (undefined4 *)*unaff_r11;
            }
            piVar6 = (int *)0x0;
            unaff_r11[1] = (int)piVar18;
            *puVar11 = 0;
            if (piVar18 != (int *)0x1) goto LAB_0c920fcc;
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              piVar6 = (int *)0x0;
              piVar13 = (int *)piVar16[1];
              goto LAB_0c9213f4;
            }
            goto LAB_0c921058;
          }
          goto LAB_0c9223ae;
        }
LAB_0c921202:
        piVar3 = piVar18;
        if (piVar3 < piVar13) {
          fVar25 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if ((piVar13 < (int *)0x3) || (((int)piVar13 - 1U & (uint)piVar13) != 0)) {
            piVar16 = (int *)FUN_0c14b6ec();
            if (piVar3 < piVar16) {
LAB_0c921330:
              piVar3 = piVar16;
              if (piVar13 <= piVar16) goto LAB_0c921058;
            }
            else {
LAB_0c92156e:
              if (piVar3 == (int *)0x0) {
                iVar8 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar8 == 0) {
                  unaff_r11[1] = 0;
                  iVar8 = 0;
                }
                else {
                  FUN_0c688864(iVar8,unaff_r11[1] << 2);
                  iVar8 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                piVar13 = (int *)0x0;
                piVar16 = (int *)((int)piVar14 << 2);
                goto LAB_0c920c58;
              }
            }
LAB_0c921248:
            uVar21 = (int *)0x3fffffff < piVar3;
            cVar22 = SBORROW4((int)piVar3,0x40000000);
            if ((bool)uVar21) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar16) {
              piVar6 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
              piVar16 = (int *)(1 << ((uint)piVar6 & 0xff));
              if (piVar3 < piVar16) goto LAB_0c921330;
              goto LAB_0c921248;
            }
            if (piVar16 <= piVar3) goto LAB_0c92156e;
            piVar3 = (int *)0x1;
          }
          unaff_r7[3] = piVar3;
          puVar11 = (undefined4 *)FUN_0c689664((int)piVar3 * 4);
          iVar8 = *unaff_r11;
          piVar16 = (int *)unaff_r7[3];
          *unaff_r11 = (int)puVar11;
          if (iVar8 == 0) {
            unaff_r11[1] = (int)piVar16;
          }
          else {
            iVar7 = unaff_r11[1];
            unaff_r7[3] = piVar16;
            FUN_0c688864(iVar8,iVar7 << 2);
            piVar16 = (int *)unaff_r7[3];
            puVar11 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)piVar16;
          }
          piVar6 = (int *)0x0;
          *puVar11 = 0;
          if (piVar16 == (int *)0x1) {
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              piVar3 = (int *)piVar13[1];
              goto LAB_0c9221d6;
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)piVar3 * 4 - iVar8 != 0);
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              piVar6 = (int *)((int)piVar16 + -1);
              piVar3 = (int *)piVar13[1];
              if (((uint)piVar6 & (uint)piVar16) != 0) {
                if (piVar16 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piVar16 * ((uint)piVar3 / (uint)piVar16));
                }
                piVar6 = (int *)*unaff_r11;
                piVar6[(int)piVar3] = 0x2013d730;
                piVar18 = (int *)*piVar13;
joined_r0x0c9212cc:
                if (piVar18 != (int *)0x0) {
                  do {
                    piVar6 = (int *)piVar18[1];
                    if (piVar16 <= piVar6) {
                      piVar6 = (int *)((int)piVar6 - (int)piVar16 * ((uint)piVar6 / (uint)piVar16));
                    }
                    if (piVar6 != piVar3) {
                      if (*(int *)(*unaff_r11 + (int)piVar6 * 4) != 0) goto code_r0x0c9212e4;
                      *(int **)(*unaff_r11 + (int)piVar6 * 4) = piVar13;
                    }
                    piVar9 = (int *)*piVar18;
                    piVar13 = piVar18;
                    piVar18 = piVar9;
                    piVar3 = piVar6;
                    if (piVar9 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c921058;
              }
LAB_0c9221d6:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar3 & (uint)piVar6) * 4) = 0x2013d730;
              uVar5 = (uint)piVar3 & (uint)piVar6;
              piVar16 = (int *)*piVar13;
              while (piVar3 = piVar16, piVar3 != (int *)0x0) {
                uVar17 = piVar3[1] & (uint)piVar6;
                if (uVar17 != uVar5) {
                  if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar17 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar3;
                    *piVar3 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
                    **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar3;
                    piVar3 = piVar13;
                    uVar17 = uVar5;
                  }
                }
                uVar5 = uVar17;
                piVar13 = piVar3;
                piVar16 = (int *)*piVar3;
              }
            }
          }
          goto LAB_0c921058;
        }
      }
      iVar8 = *unaff_r11;
      if (((int)piVar13 - 1U & (uint)piVar13) == 0) {
        piVar14 = (int *)((uint)piVar14 & (int)piVar13 - 1U);
LAB_0c9210b0:
        piVar16 = (int *)((int)piVar14 << 2);
        goto LAB_0c920c58;
      }
      if (piVar14 < piVar13) goto LAB_0c9210b0;
      piVar16 = (int *)(((int)piVar14 - (int)piVar13 * ((uint)piVar14 / (uint)piVar13)) * 4);
      puVar11 = *(undefined4 **)(iVar8 + (int)piVar16);
      if (puVar11 != (undefined4 *)0x0) goto LAB_0c920c62;
LAB_0c921080:
      iVar7 = unaff_r11[2];
      unaff_r11[2] = (int)piVar2;
      *piVar2 = iVar7;
      *(undefined4 *)(iVar8 + (int)piVar16) = 0x2013d730;
      if (*piVar2 != 0) {
        piVar16 = *(int **)(*piVar2 + 4);
        if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
          piVar16 = (int *)((uint)piVar16 & (int)piVar13 - 1U);
        }
        else if (piVar13 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar13 * ((uint)piVar16 / (uint)piVar13));
        }
        piVar6 = (int *)*unaff_r11;
        piVar6[(int)piVar16] = (int)piVar2;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
joined_r0x0c920ca2:
    if (puVar15 == unaff_r7 + 0x96) goto LAB_0c920944;
    puVar15 = puVar15 + 7;
    piVar13 = (int *)unaff_r11[1];
    piVar14 = (int *)puVar15[-7];
  } while( true );
code_r0x0c9216a4:
  *piVar6 = *piVar3;
  *piVar3 = **(int **)(*unaff_r11 + (int)piVar18 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar18 * 4) = piVar3;
  piVar3 = (int *)*piVar6;
  goto joined_r0x0c921692;
code_r0x0c92101c:
  *piVar16 = *piVar3;
  *piVar3 = **(int **)(*unaff_r11 + (int)piVar9 * 4);
  piVar6 = (int *)*unaff_r11;
  *(int **)piVar6[(int)piVar9] = piVar3;
  piVar3 = (int *)*piVar16;
  goto joined_r0x0c92100a;
code_r0x0c9212e4:
  *piVar13 = *piVar18;
  *piVar18 = **(int **)(*unaff_r11 + (int)piVar6 * 4);
  piVar6 = *(int **)(*unaff_r11 + (int)piVar6 * 4);
  *piVar6 = (int)piVar18;
  piVar18 = (int *)*piVar13;
  goto joined_r0x0c9212cc;
code_r0x0c9217da:
  *piVar6 = *piVar19;
  *piVar19 = *(int *)piRam2013d714[(int)piVar16];
  *(int **)piRam2013d714[(int)piVar16] = piVar19;
  piVar9 = (int *)*piVar6;
  goto joined_r0x0c9217c4;
code_r0x0c9211a6:
  *piVar2 = *piVar3;
  *piVar3 = *(int *)piRam2013d714[(int)piVar6];
  piVar6 = (int *)piRam2013d714[(int)piVar6];
  *piVar6 = (int)piVar3;
  piVar3 = (int *)*piVar2;
  goto joined_r0x0c921184;
code_r0x0c920ec4:
  *piVar14 = *piVar3;
  *piVar3 = *(int *)piRam2013d714[(int)piVar10];
  piVar6 = piRam2013d714;
  *(int **)piRam2013d714[(int)piVar10] = piVar3;
  piVar3 = (int *)*piVar14;
  goto joined_r0x0c920eb4;
LAB_0c920ada:
  piVar6 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != piVar6) goto LAB_0c920cca;
LAB_0c920ae6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar3 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar3 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar4 = uRam2013d710;
    piVar6 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar6;
    unaff_r7[0x4b] = uVar4;
LAB_0c920b10:
    piVar13 = (int *)0x2013d708;
    uVar4 = FUN_0c8cb898();
    FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar4);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    }
    uVar4 = uRam2013d710;
    piVar16 = piRam2013d70c;
    piVar3 = (int *)(uRam2013d708 & 0xff);
    piVar6 = (int *)((int)piVar3 << 0x1f);
    if (-1 < (int)piVar6) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar16;
      unaff_r7[0x4b] = uVar4;
      goto LAB_0c920b3e;
    }
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar8 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar21 = (int *)0xffffffee < piRam2013d70c;
      cVar22 = SCARRY4((int)piRam2013d70c,0x11);
      piVar14 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar6 = piRam2013d70c + 4;
      iVar8 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar6 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar16;
      unaff_r7[0x4b] = iVar8;
    }
    func_0x0ca00680(iVar8,uVar4,(int)piVar16 + 1);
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
  piVar16 = piRam2013d70c;
  piVar13 = (int *)0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar8 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar8,uVar4,(int)piVar16 + 1);
    goto LAB_0c920b10;
  }
  uVar21 = (int *)0xffffffee < piRam2013d70c;
  cVar22 = SCARRY4((int)piRam2013d70c,0x11);
  piVar14 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar6 = piRam2013d70c + 4;
    iVar8 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar6 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar16;
    unaff_r7[0x4b] = iVar8;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar26 = heapcheck();
  iVar8 = iRam0000001f;
  piVar16 = piRam0000001b;
  piVar18 = piRam00000017;
  piVar2 = piRam00000013;
  if (cVar22 == '\0') {
LAB_0c922418:
    piVar6 = (int *)uVar26;
    piVar3 = (int *)((uint)piVar3 & (uint)((ulonglong)uVar26 >> 0x20));
    puVar15 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar6 + (int)piVar3 * 4) = piVar13;
  }
  else {
    bVar20 = false;
    if (cVar22 == '\0') {
LAB_0c9223f4:
      piVar2 = piVar14;
      if (!(bool)uVar21 || bVar20) {
        piVar3 = (int *)((int)piVar3 - (int)piVar6 * ((uint)piVar3 / (uint)piVar6));
      }
    }
    else {
      piStack_c = piVar14;
      piStack_10 = piVar13;
      unaff_r7 = &uStack_28;
      puVar15 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar2;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar8;
      if (iVar8 == 0) goto LAB_0c922422;
      piVar3 = (int *)piVar16[1];
      if (((uint)piVar18 & (int)piVar18 - 1U) != 0) {
        uVar21 = piVar3 <= piVar18;
        bVar20 = piVar18 == piVar3;
        piVar6 = piVar18;
        piVar14 = piVar2;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar3 = (int *)((uint)piVar3 & (int)piVar18 - 1U);
    }
    piVar6 = (int *)0x13;
    piVar2[(int)piVar3] = (int)(unaff_r7 + 3);
    puVar15 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar26 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar3 = (int *)piRam0000001b[1];
      piVar13 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar3) {
        piVar3 = (int *)((int)piVar3 - (int)piRam00000017 * ((uint)piVar3 / (uint)piRam00000017));
      }
      goto LAB_0c92241a;
    }
  }
  piVar16 = (int *)puVar15[3];
LAB_0c922422:
  if (piVar16 != (int *)0x0) {
    bVar1 = *(byte *)(piVar16 + 5);
    piVar6 = (int *)*piVar16;
    while( true ) {
      piVar14 = piVar6;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
        FUN_0c688864(piVar16,0x24);
      }
      else {
        FUN_0c688864(piVar16,0x24);
      }
      if (piVar14 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar14 + 5);
      piVar6 = (int *)*piVar14;
      piVar16 = piVar14;
    }
  }
  iVar8 = puVar15[1];
  puVar15[1] = 0;
  if (iVar8 != 0) {
    FUN_0c688864(iVar8,puVar15[2] << 2);
  }
  return;
}


