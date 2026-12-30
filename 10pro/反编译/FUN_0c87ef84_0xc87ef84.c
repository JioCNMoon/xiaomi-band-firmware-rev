// FUN_0c87ef84 @ 0xc87ef84  (thumb)

uint * FUN_0c87ef84(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int iVar12;
  char *pcVar13;
  undefined1 *puVar14;
  int *piVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int *unaff_r4;
  uint *puVar26;
  uint uVar27;
  int *unaff_r5;
  byte *pbVar28;
  uint unaff_r6;
  uint *puVar29;
  int unaff_r7;
  int *piVar30;
  int *unaff_r8;
  uint *puVar31;
  int *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  byte *pbVar32;
  uint uVar33;
  int *piVar34;
  int *piVar35;
  byte *in_lr;
  int *piVar36;
  uint uVar37;
  bool bVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  byte *pbStack_44;
  uint uStack_40;
  uint *puStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  do {
    if (unaff_r4 != (int *)0x0) {
      *(byte **)(unaff_r7 + 0x1c) = in_lr;
      do {
        piVar22 = (int *)unaff_r4[1];
        if (unaff_r9 != piVar22) {
          if (*(int *)(unaff_r7 + 0x20) == 0) {
            do {
              if ((unaff_r8 != (int *)((uint)piVar22 & *(uint *)(unaff_r7 + 0x18))) ||
                 (unaff_r4 = (int *)*unaff_r4, unaff_r4 == (int *)0x0)) goto LAB_0c87efdc;
              piVar22 = (int *)unaff_r4[1];
            } while (unaff_r9 != piVar22);
          }
          else {
            do {
              if (unaff_r5 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
              }
              if ((unaff_r8 != piVar22) || (unaff_r4 = (int *)*unaff_r4, unaff_r4 == (int *)0x0))
              goto LAB_0c87efdc;
              piVar22 = (int *)unaff_r4[1];
            } while (unaff_r9 != piVar22);
          }
        }
        bVar1 = *(byte *)(unaff_r4 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((unaff_r4[3] == unaff_r6) &&
             (iVar6 = FUN_0c130b48(unaff_r4[4],*(undefined4 *)(unaff_r7 + 0x1c),unaff_r6),
             iVar6 == 0)) goto LAB_0c87f05c;
        }
        else if (unaff_r6 == bVar1 >> 1) {
          if (unaff_r6 == 0) goto LAB_0c87f05c;
          pcVar13 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
          piVar22 = unaff_r4 + 2;
          while( true ) {
            piVar22 = (int *)((int)piVar22 + 1);
            pcVar13 = pcVar13 + 1;
            if (*(char *)piVar22 != *pcVar13) break;
            if ((char *)((int)(unaff_r4 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) == (char *)0x0)
            goto LAB_0c87f05c;
          }
        }
        unaff_r4 = (int *)*unaff_r4;
      } while (unaff_r4 != (int *)0x0);
    }
LAB_0c87efdc:
    do {
      piVar7 = (int *)FUN_0c689664(0x18);
      piVar22 = piVar7 + 2;
      if (piVar22 != (int *)0x0) {
        iVar6 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
          uVar21 = *(uint *)(iVar6 + 3);
          uVar10 = *(undefined4 *)(iVar6 + 7);
          if (uVar21 < 0xb) {
            *(char *)(piVar7 + 2) = (char)(uVar21 << 1);
            iVar6 = (int)piVar7 + 9;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
            if (0xffffffef < uVar21) goto LAB_0c885a04;
            uVar23 = uVar21 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x20) = uVar23;
            iVar6 = FUN_0c689664(uVar23);
            uVar23 = *(uint *)(unaff_r7 + 0x20);
            piVar7[4] = iVar6;
            piVar7[2] = uVar23 | 1;
            uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
            piVar7[3] = uVar21;
          }
          func_0x0c4c7d80(iVar6,uVar10,uVar21 + 1);
        }
        else {
          iVar12 = *(int *)(iVar6 + 3);
          iVar17 = *(int *)(iVar6 + 7);
          *piVar22 = *(int *)(iVar6 + -1);
          piVar7[3] = iVar12;
          piVar7[4] = iVar17;
        }
        *(undefined1 *)(piVar7 + 5) = *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
      }
      fVar39 = (float)unaff_r11[4];
      fVar41 = (float)(unaff_r11[3] + 1);
      fVar40 = (float)unaff_r5 * fVar39;
      piVar7[1] = (int)unaff_r9;
      *piVar7 = 0;
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
        if (unaff_r5 == (int *)0x0) {
          piVar19 = (int *)0x1;
          goto LAB_0c87f64a;
        }
        iVar6 = *unaff_r11;
        iVar12 = *(int *)(unaff_r7 + 0x24);
LAB_0c87f044:
        piVar22 = *(int **)(iVar6 + iVar12);
        if (piVar22 != (int *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
        *piVar7 = unaff_r11[2];
        iVar12 = *(int *)(unaff_r7 + 0x24);
        unaff_r11[2] = (int)piVar7;
        *(undefined4 *)(iVar6 + iVar12) = 0x2013d108;
        if (*piVar7 != 0) {
          piVar22 = *(int **)(*piVar7 + 4);
          if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
            piVar22 = (int *)((uint)piVar22 & (int)unaff_r5 - 1U);
          }
          else if (unaff_r5 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
          }
          *(int **)(*unaff_r11 + (int)piVar22 * 4) = piVar7;
        }
      }
      else {
        piVar19 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar19 = (int *)((int)piVar19 + 1);
        }
        else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
          piVar19 = (int *)((int)piVar19 + 1);
        }
LAB_0c87f64a:
        fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (piVar22 < piVar19) {
          piVar22 = piVar19;
        }
        if (piVar22 == (int *)0x1) {
          unaff_r5 = (int *)unaff_r11[1];
          if ((int *)0x1 < unaff_r5) {
            piVar22 = (int *)0x2;
            goto LAB_0c88040e;
          }
          puVar8 = (undefined4 *)FUN_0c689664(8);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar8;
          if (iVar6 != 0) {
            piVar22 = (int *)0x2;
            goto LAB_0c87f694;
          }
          piVar22 = (int *)0x2;
          *puVar8 = 0;
          unaff_r11[1] = 2;
LAB_0c87f6b0:
          iVar6 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)piVar22 * 4 - iVar6 != 0);
          piVar19 = (int *)unaff_r11[2];
          if (piVar19 != (int *)0x0) {
            uVar21 = (int)piVar22 - 1;
            piVar15 = (int *)piVar19[1];
            if ((uVar21 & (uint)piVar22) != 0) {
              if (piVar22 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar22 * ((uint)piVar15 / (uint)piVar22));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar15 * 4) = 0x2013d108;
              piVar30 = (int *)*piVar19;
joined_r0x0c87f6ee:
              if (piVar30 != (int *)0x0) {
                do {
                  piVar35 = piVar30;
                  piVar34 = (int *)piVar35[1];
                  if (piVar22 <= piVar34) {
                    piVar34 = (int *)((int)piVar34 - (int)piVar22 * ((uint)piVar34 / (uint)piVar22))
                    ;
                  }
                  if (piVar34 != piVar15) {
                    if (*(int *)(*unaff_r11 + (int)piVar34 * 4) != 0) goto code_r0x0c87f712;
                    *(int **)(*unaff_r11 + (int)piVar34 * 4) = piVar19;
                  }
                  piVar30 = (int *)*piVar35;
                  piVar19 = piVar35;
                  piVar15 = piVar34;
                  if ((int *)*piVar35 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c87f74e;
            }
LAB_0c8812ae:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar15 & uVar21) * 4) = 0x2013d108;
            uVar23 = (uint)piVar15 & uVar21;
            piVar22 = (int *)*piVar19;
            while (piVar15 = piVar22, piVar15 != (int *)0x0) {
              uVar24 = piVar15[1] & uVar21;
              if (uVar24 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar24 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar15;
                  *piVar15 = **(int **)(*unaff_r11 + uVar24 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar24 * 4) = piVar15;
                  piVar15 = piVar19;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              piVar19 = piVar15;
              piVar22 = (int *)*piVar15;
            }
          }
LAB_0c87f74e:
          unaff_r5 = (int *)unaff_r11[1];
        }
        else {
          if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
            piVar22 = (int *)FUN_0c14b6ec(piVar22);
          }
          unaff_r5 = (int *)unaff_r11[1];
          if (unaff_r5 < piVar22) {
            if (piVar22 < (int *)0x40000000) {
              puVar8 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
              iVar6 = *unaff_r11;
              *unaff_r11 = (int)puVar8;
              if (iVar6 != 0) {
LAB_0c87f694:
                FUN_0c688864(iVar6,unaff_r11[1] << 2);
                puVar8 = (undefined4 *)*unaff_r11;
              }
              uVar21 = 0;
              unaff_r11[1] = (int)piVar22;
              *puVar8 = 0;
              if (piVar22 != (int *)0x1) goto LAB_0c87f6b0;
              piVar19 = (int *)unaff_r11[2];
              if (piVar19 != (int *)0x0) {
                piVar15 = (int *)piVar19[1];
                goto LAB_0c8812ae;
              }
              goto LAB_0c87f74e;
            }
            goto LAB_0c885a04;
          }
LAB_0c88040e:
          if (piVar22 < unaff_r5) {
            fVar39 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar15 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
            piVar19 = piVar22;
            if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
              piVar15 = (int *)FUN_0c14b6ec();
              if (piVar22 < piVar15) {
LAB_0c88052e:
                piVar19 = piVar15;
                if (unaff_r5 <= piVar15) goto LAB_0c87f74e;
              }
              else {
LAB_0c881a12:
                if (piVar22 == (int *)0x0) {
                  iVar6 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar6 == 0) {
                    unaff_r11[1] = 0;
                    iVar6 = 0;
                  }
                  else {
                    FUN_0c688864(iVar6,unaff_r11[1] << 2);
                    iVar6 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  iVar12 = (int)unaff_r9 << 2;
                  unaff_r5 = (int *)0x0;
                  *(int *)(unaff_r7 + 0x24) = iVar12;
                  goto LAB_0c87f044;
                }
              }
LAB_0c880458:
              if ((int *)0x3fffffff < piVar19) goto LAB_0c885a04;
            }
            else {
              if ((int *)0x1 < piVar15) {
                piVar15 = (int *)(1 << (0x20U - LZCOUNT((int)piVar15 + -1) & 0xff));
                if (piVar22 < piVar15) goto LAB_0c88052e;
                goto LAB_0c880458;
              }
              if (piVar15 <= piVar22) goto LAB_0c881a12;
              piVar19 = (int *)0x1;
            }
            puVar8 = (undefined4 *)FUN_0c689664((int)piVar19 * 4);
            iVar6 = *unaff_r11;
            *unaff_r11 = (int)puVar8;
            if (iVar6 == 0) {
              unaff_r11[1] = (int)piVar19;
            }
            else {
              FUN_0c688864(iVar6,unaff_r11[1] << 2);
              puVar8 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)piVar19;
            }
            uVar21 = 0;
            *puVar8 = 0;
            if (piVar19 == (int *)0x1) {
              piVar22 = (int *)unaff_r11[2];
              if (piVar22 != (int *)0x0) {
                piVar15 = (int *)piVar22[1];
LAB_0c88535a:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar15 & uVar21) * 4) = 0x2013d108;
                uVar23 = (uint)piVar15 & uVar21;
                piVar19 = (int *)*piVar22;
                while (piVar15 = piVar19, piVar15 != (int *)0x0) {
                  uVar24 = piVar15[1] & uVar21;
                  if (uVar24 != uVar23) {
                    if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar24 * 4) = piVar22;
                    }
                    else {
                      *piVar22 = *piVar15;
                      *piVar15 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
                      **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar15;
                      piVar15 = piVar22;
                      uVar24 = uVar23;
                    }
                  }
                  uVar23 = uVar24;
                  piVar22 = piVar15;
                  piVar19 = (int *)*piVar15;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar6) = 0;
                iVar6 = iVar6 + 4;
              } while ((int)piVar19 * 4 != iVar6);
              piVar22 = (int *)unaff_r11[2];
              if (piVar22 != (int *)0x0) {
                uVar21 = (int)piVar19 - 1;
                piVar15 = (int *)piVar22[1];
                if ((uVar21 & (uint)piVar19) == 0) goto LAB_0c88535a;
                if (piVar19 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar19 * ((uint)piVar15 / (uint)piVar19));
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar15 * 4) = 0x2013d108;
LAB_0c8804d4:
                piVar35 = piVar15;
                piVar30 = piVar22;
                piVar22 = (int *)*piVar30;
                if (piVar22 != (int *)0x0) {
                  while( true ) {
                    piVar15 = (int *)piVar22[1];
                    if (piVar19 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)piVar19 * ((uint)piVar15 / (uint)piVar19));
                    }
                    if (piVar15 == piVar35) goto LAB_0c8804d4;
                    if (*(int *)(*unaff_r11 + (int)piVar15 * 4) == 0) break;
                    *piVar30 = *piVar22;
                    *piVar22 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
                    **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar22;
                    piVar22 = (int *)*piVar30;
                    if (piVar22 == (int *)0x0) goto LAB_0c87f74e;
                  }
                  *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar30;
                  goto LAB_0c8804d4;
                }
              }
            }
            goto LAB_0c87f74e;
          }
        }
        iVar6 = *unaff_r11;
        if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
          unaff_r9 = (int *)((uint)unaff_r9 & (int)unaff_r5 - 1U);
LAB_0c8800fa:
          iVar12 = (int)unaff_r9 << 2;
          *(int *)(unaff_r7 + 0x24) = iVar12;
          goto LAB_0c87f044;
        }
        if (unaff_r9 < unaff_r5) goto LAB_0c8800fa;
        iVar12 = ((int)unaff_r9 - (int)unaff_r5 * ((uint)unaff_r9 / (uint)unaff_r5)) * 4;
        *(int *)(unaff_r7 + 0x24) = iVar12;
        piVar22 = *(int **)(iVar6 + iVar12);
        if (piVar22 == (int *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
        *piVar7 = *piVar22;
        *piVar22 = (int)piVar7;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c87f05c:
      piVar22 = (int *)(*(int *)(unaff_r7 + 0x28) + 0x10);
      unaff_r5 = (int *)(unaff_r7 + 400);
      *(int **)(unaff_r7 + 0x28) = piVar22;
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
      if (piVar22 == unaff_r5) {
        if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x50) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x58),
                       *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x50) & 0xfffffffe);
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f) < 0)
          goto LAB_0c884b72;
LAB_0c87eb00:
          if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f))
          goto LAB_0c87eb0c;
LAB_0c884b8c:
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x38),
                       *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x30) & 0xfffffffe);
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f) < 0)
          goto LAB_0c884ba6;
LAB_0c87eb18:
          if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f))
          goto LAB_0c87eb22;
LAB_0c884bbe:
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x18),
                       *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) & 0xfffffffe);
          bVar1 = **(byte **)(unaff_r7 + 0x14);
        }
        else {
          if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f))
          goto LAB_0c87eb00;
LAB_0c884b72:
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x48),
                       *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x40) & 0xfffffffe);
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f) < 0)
          goto LAB_0c884b8c;
LAB_0c87eb0c:
          if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f))
          goto LAB_0c87eb18;
LAB_0c884ba6:
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x28),
                       *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x20) & 0xfffffffe);
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f) < 0)
          goto LAB_0c884bbe;
LAB_0c87eb22:
          bVar1 = **(byte **)(unaff_r7 + 0x14);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864((*(uint **)(unaff_r7 + 0x14))[2],**(uint **)(unaff_r7 + 0x14) & 0xfffffffe);
        }
        piVar19 = (int *)0x0;
        *unaff_r5 = 0;
        *(undefined4 *)(unaff_r7 + 0x194) = 0x10;
        *(undefined4 *)(unaff_r7 + 0x1a4) = 0x14;
        uVar10 = uRam2cca677c;
        *(undefined4 *)(unaff_r7 + 0x199) = uRam2cca6780;
        *(undefined4 *)(unaff_r7 + 0x195) = uVar10;
        uVar10 = uRam2cca6788;
        *(undefined4 *)(unaff_r7 + 0x1a9) = uRam2cca678c;
        uVar2 = uRam2cca6790;
        *(undefined4 *)(unaff_r7 + 0x1a5) = uVar10;
        *(undefined2 *)(unaff_r7 + 0x1ad) = uVar2;
        uVar10 = uRam2cca6794;
        *(undefined4 *)(unaff_r7 + 0x1b9) = uRam2cca6798;
        uVar3 = uRam2cca679c;
        *(undefined4 *)(unaff_r7 + 0x1b4) = 0x12;
        *(undefined1 *)(unaff_r7 + 0x1bd) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x1b5) = uVar10;
        uVar4 = uRam2cca67a4;
        uVar10 = uRam2cca67a0;
        *(undefined1 *)(unaff_r7 + 0x1cd) = uRam2cca67a8;
        *(undefined4 *)(unaff_r7 + 0x1a0) = 1;
        *(undefined4 *)(unaff_r7 + 0x1c0) = 3;
        *(undefined4 *)(unaff_r7 + 0x1c4) = 0x12;
        *(undefined4 *)(unaff_r7 + 0x1c9) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x1c5) = uVar10;
        *(undefined1 *)(unaff_r7 + 0x19d) = 0;
        *(undefined2 *)(unaff_r7 + 0x1af) = 0x200;
        *(undefined1 *)(unaff_r7 + 0x1be) = 0;
        *(undefined1 *)(unaff_r7 + 0x1ce) = 0;
        *(undefined4 *)(unaff_r7 + 0x1d0) = 4;
        *(undefined4 *)(unaff_r7 + 0x1e0) = 5;
        uVar10 = uRam2cb40904;
        piVar7 = (int *)0x2013d0ec;
        *(undefined1 *)(unaff_r7 + 0x1d9) = uRam2cb40908;
        uVar2 = uRam2cb436e4;
        *(undefined4 *)(unaff_r7 + 0x1e4) = 6;
        *(undefined2 *)(unaff_r7 + 0x1e5) = uVar2;
        uVar3 = uRam2cb436e6;
        piVar22 = piRam2013d0f0;
        *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
        *(undefined1 *)(unaff_r7 + 0x1e7) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x1d5) = uVar10;
        *(undefined1 *)(unaff_r7 + 0x1da) = 0;
        *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
        if (piVar22 != (int *)0x0) goto LAB_0c87ebee;
        goto LAB_0c87f0a0;
      }
      in_lr = *(byte **)(unaff_r7 + 0x2c);
      if ((int)((uint)in_lr[-1] << 0x1f) < 0) {
        unaff_r6 = *(uint *)(in_lr + 3);
        in_lr = *(byte **)(in_lr + 7);
        uVar21 = unaff_r6;
        pbVar11 = in_lr;
        if (3 < unaff_r6) goto LAB_0c87ef04;
LAB_0c87f08c:
        uVar23 = uVar21;
        unaff_r6 = uVar21;
        in_lr = pbVar11;
        if (uVar21 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
        if (uVar21 == 3) {
          uVar23 = uVar23 ^ (uint)pbVar11[2] << 0x10 ^ (uint)pbVar11[1] << 8;
          goto LAB_0c87ef42;
        }
        if (uVar21 == 1) goto LAB_0c87ef42;
      }
      else {
        unaff_r6 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
        uVar21 = unaff_r6;
        pbVar11 = in_lr;
        if (unaff_r6 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
        pbVar11 = in_lr + (unaff_r6 - 4 & 0xfffffffc) + 4;
        pbVar32 = in_lr;
        uVar23 = unaff_r6;
        do {
          pbVar16 = pbVar32 + 4;
          uVar23 = unaff_r10 * uVar23 ^
                   unaff_r10 *
                   (unaff_r10 * *(int *)pbVar32 ^ (uint)(unaff_r10 * *(int *)pbVar32) >> 0x18);
          pbVar32 = pbVar16;
        } while (pbVar16 != pbVar11);
        uVar21 = unaff_r6 & 3;
        if (uVar21 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
        uVar23 = uVar23 ^ (uint)pbVar11[1] << 8;
LAB_0c87ef42:
        uVar23 = unaff_r10 * (uVar23 ^ *pbVar11);
      }
      uVar21 = unaff_r10 * (uVar23 ^ uVar23 >> 0xd);
      unaff_r5 = (int *)unaff_r11[1];
      unaff_r9 = (int *)(uVar21 ^ uVar21 >> 0xf);
      if (unaff_r5 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        goto LAB_0c87efdc;
      }
      uVar21 = (int)unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x18) = uVar21;
      *(uint *)(unaff_r7 + 0x20) = (uint)unaff_r5 & uVar21;
      if (((uint)unaff_r5 & uVar21) == 0) {
        unaff_r8 = (int *)((uint)unaff_r9 & uVar21);
      }
      else {
        unaff_r8 = unaff_r9;
        if (unaff_r5 <= unaff_r9) {
          unaff_r8 = (int *)((int)unaff_r9 - (int)unaff_r5 * ((uint)unaff_r9 / (uint)unaff_r5));
        }
      }
      piVar22 = *(int **)(*unaff_r11 + (int)unaff_r8 * 4);
      *(int *)(unaff_r7 + 0x24) = (int)unaff_r8 << 2;
    } while (piVar22 == (int *)0x0);
    unaff_r4 = (int *)*piVar22;
  } while( true );
code_r0x0c87f712:
  *piVar19 = *piVar35;
  *piVar35 = **(int **)(*unaff_r11 + (int)piVar34 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar34 * 4) = piVar35;
  piVar30 = (int *)*piVar19;
  goto joined_r0x0c87f6ee;
LAB_0c87ebee:
  do {
    piRam2013d0ec[(int)piVar19] = 0;
    piVar15 = piRam2013d0f4;
    piVar19 = (int *)((int)piVar19 + 1);
  } while (piVar22 != piVar19);
  piRam2013d0f4 = (int *)0x0;
  uRam2013d0f8 = 0;
  if (piVar15 != (int *)0x0) {
    iVar6 = unaff_r7 + 0x1a0;
LAB_0c87ec12:
    *(undefined1 *)(piVar15 + 2) = *(undefined1 *)(iVar6 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar6;
    FUN_0c15daf8(piVar15 + 3,iVar6 + -0xc);
    pbVar11 = (byte *)(piVar15 + 2);
    piVar19 = (int *)(uint)*pbVar11;
    piVar30 = (int *)*piVar15;
    piVar15[1] = (int)piVar19;
    piVar22 = piRam2013d0f0;
    if (piRam2013d0f0 != (int *)0x0) {
      uVar23 = (int)piRam2013d0f0 - 1;
      uVar21 = (uint)piRam2013d0f0 & uVar23;
      *(uint *)(unaff_r7 + 0x28) = uVar23;
      piVar35 = piRam2013d0ec;
      if (uVar21 == 0) {
        piVar34 = (int *)((uint)piVar19 & uVar23);
        piVar20 = (int *)piRam2013d0ec[(int)piVar34];
        if (piVar20 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
        piVar20 = (int *)*piVar20;
        if (piVar20 == (int *)0x0) goto LAB_0c8835b8;
        *(int **)(unaff_r7 + 0x24) = piVar15;
        if (uVar21 == 0) {
          *(int **)(unaff_r7 + 0x1c) = piVar35;
          *(int **)(unaff_r7 + 0x20) = piVar22;
          do {
            while (piVar19 != (int *)piVar20[1]) {
              if ((piVar34 != (int *)((uint)piVar20[1] & *(uint *)(unaff_r7 + 0x28))) ||
                 (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c883bd6;
            }
            if (*(byte *)(piVar20 + 2) == *pbVar11) goto LAB_0c87eca6;
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
LAB_0c883bd6:
          piVar35 = *(int **)(unaff_r7 + 0x1c);
          piVar22 = *(int **)(unaff_r7 + 0x20);
          piVar15 = *(int **)(unaff_r7 + 0x24);
        }
        else {
          *(uint *)(unaff_r7 + 0x20) = uVar23;
          do {
            piVar15 = (int *)piVar20[1];
            if (piVar19 == piVar15) {
              if (*pbVar11 == *(byte *)(piVar20 + 2)) goto LAB_0c87eca6;
            }
            else {
              if (piVar22 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar22 * ((uint)piVar15 / (uint)piVar22));
              }
              if (piVar34 != piVar15) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
          piVar15 = *(int **)(unaff_r7 + 0x24);
          uVar23 = *(uint *)(unaff_r7 + 0x20);
        }
        fVar39 = (float)(uRam2013d0f8 + 1);
        fVar40 = (float)piVar22 * fRam2013d0fc;
        if (fVar39 != fVar40 && fVar39 < fVar40 == (NAN(fVar39) || NAN(fVar40))) goto LAB_0c883154;
LAB_0c882b00:
        if (uVar21 == 0) goto LAB_0c8831f0;
        if (piVar22 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
        }
        piVar35 = (int *)piVar35[(int)piVar19];
      }
      else {
        piVar34 = piVar19;
        if (piVar22 <= piVar19) {
          piVar34 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
        }
        piVar20 = (int *)piRam2013d0ec[(int)piVar34];
        if (piVar20 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
        fVar39 = (float)(uRam2013d0f8 + 1);
        if (-1 < (int)((uint)((float)piVar22 * fRam2013d0fc < fVar39) << 0x1f)) goto LAB_0c882b00;
LAB_0c883154:
        piVar19 = (int *)((int)piVar22 * 2);
        if (piVar22 < (int *)0x3) goto LAB_0c88331a;
        fVar39 = (float)FPRoundInt(fVar39 / fRam2013d0fc,0x20,1,0);
        piVar35 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
        if ((*(uint *)(unaff_r7 + 0x28) & (uint)piVar22) != 0) {
          piVar19 = (int *)((int)piVar19 + 1);
        }
        if (piVar19 < piVar35) {
          piVar19 = piVar35;
        }
        if (piVar19 != (int *)0x1) goto LAB_0c882a30;
        piVar19 = (int *)0x2;
LAB_0c88318c:
        fVar39 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
        piVar35 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (((int *)0x2 < piVar22) && (((int)piVar22 - 1U & (uint)piVar22) == 0)) {
          if ((int *)0x1 < piVar35) {
            piVar34 = (int *)(1 << (0x20U - LZCOUNT((int)piVar35 + -1) & 0xff));
            if (piVar19 < piVar34) goto LAB_0c883e40;
            goto LAB_0c883e46;
          }
          if (piVar35 <= piVar19) goto LAB_0c8831c2;
          piVar19 = (int *)0x1;
LAB_0c883e4e:
          *(int **)(unaff_r7 + 0x28) = piVar19;
          piVar34 = (int *)FUN_0c689664((int)piVar19 * 4);
          piVar35 = piRam2013d0f0;
          piVar22 = piRam2013d0ec;
          piVar20 = *(int **)(unaff_r7 + 0x28);
          bVar38 = piRam2013d0ec != (int *)0x0;
          piRam2013d0ec = piVar34;
          if (bVar38) {
            *(int **)(unaff_r7 + 0x28) = piVar20;
            FUN_0c688864(piVar22,(int)piVar35 << 2);
            piVar20 = *(int **)(unaff_r7 + 0x28);
          }
          piRam2013d0f0 = piVar20;
          *piRam2013d0ec = 0;
          if (piVar20 == (int *)0x1) {
            piVar35 = piRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              uVar21 = 0;
              piVar22 = (int *)piRam2013d0f4[1];
LAB_0c8855b4:
              piVar19 = piRam2013d0f4;
              piRam2013d0ec[(uint)piVar22 & uVar21] = 0x2013d0f4;
              uVar23 = (uint)piVar22 & uVar21;
              piVar22 = (int *)*piVar19;
              while (piVar34 = piVar22, piVar35 = piRam2013d0f0, piVar34 != (int *)0x0) {
                uVar24 = piVar34[1] & uVar21;
                if (uVar23 != uVar24) {
                  if (piRam2013d0ec[uVar24] == 0) {
                    piRam2013d0ec[uVar24] = (int)piVar19;
                  }
                  else {
                    *piVar19 = *piVar34;
                    *piVar34 = *(int *)piRam2013d0ec[uVar24];
                    *(int **)piRam2013d0ec[uVar24] = piVar34;
                    piVar34 = piVar19;
                    uVar24 = uVar23;
                  }
                }
                uVar23 = uVar24;
                piVar19 = piVar34;
                piVar22 = (int *)*piVar34;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)((int)piRam2013d0ec + iVar12) = 0;
              piVar34 = piRam2013d0f4;
              iVar12 = iVar12 + 4;
            } while ((int)piVar19 * 4 - iVar12 != 0);
            piVar35 = piRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              uVar21 = (int)piVar20 - 1;
              piVar22 = (int *)piRam2013d0f4[1];
              if ((uVar21 & (uint)piVar20) == 0) goto LAB_0c8855b4;
              if (piVar20 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
              }
              piRam2013d0ec[(int)piVar22] = 0x2013d0f4;
LAB_0c883eb2:
              piVar36 = piVar22;
              piVar19 = piVar34;
              piVar34 = (int *)*piVar19;
              piVar35 = piRam2013d0f0;
              if (piVar34 != (int *)0x0) {
                while( true ) {
                  piVar22 = (int *)piVar34[1];
                  if (piVar20 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20))
                    ;
                  }
                  if (piVar22 == piVar36) goto LAB_0c883eb2;
                  if (piRam2013d0ec[(int)piVar22] == 0) break;
                  *piVar19 = *piVar34;
                  *piVar34 = *(int *)piRam2013d0ec[(int)piVar22];
                  *(int **)piRam2013d0ec[(int)piVar22] = piVar34;
                  piVar34 = (int *)*piVar19;
                  piVar35 = piRam2013d0f0;
                  if (piVar34 == (int *)0x0) goto LAB_0c882af2;
                }
                piRam2013d0ec[(int)piVar22] = (int)piVar19;
                goto LAB_0c883eb2;
              }
            }
          }
          goto LAB_0c882af2;
        }
        piVar34 = (int *)FUN_0c14b6ec(piVar35);
        if (piVar19 < piVar34) {
LAB_0c883e40:
          piVar19 = piVar34;
          piVar35 = piRam2013d0f0;
          if (piVar22 <= piVar34) goto LAB_0c882af2;
LAB_0c883e46:
          if (piVar19 < (int *)0x40000000) goto LAB_0c883e4e;
          goto LAB_0c885a04;
        }
LAB_0c8831c2:
        piVar35 = piRam2013d0ec;
        if (piVar19 != (int *)0x0) goto LAB_0c883e46;
        if (piRam2013d0ec == (int *)0x0) {
          piVar35 = (int *)0x0;
          piRam2013d0ec = piVar19;
        }
        else {
          piRam2013d0ec = piVar19;
          FUN_0c688864(piVar35,(int)piRam2013d0f0 << 2);
          piVar35 = piRam2013d0ec;
        }
        piVar22 = (int *)0x0;
        uVar23 = 0xffffffff;
        piVar19 = (int *)piVar15[1];
        piRam2013d0f0 = (int *)0x0;
LAB_0c8831f0:
        piVar19 = (int *)((uint)piVar19 & uVar23);
        piVar35 = (int *)piVar35[(int)piVar19];
        uVar21 = 0;
      }
      if (piVar35 == (int *)0x0) {
        *piVar15 = (int)piRam2013d0f4;
        piRam2013d0f4 = piVar15;
        piRam2013d0ec[(int)piVar19] = 0x2013d0f4;
        if (*piVar15 != 0) {
          piVar19 = *(int **)(*piVar15 + 4);
          if (uVar21 == 0) {
            piVar19 = (int *)((uint)piVar19 & uVar23);
          }
          else if (piVar22 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
          }
          piRam2013d0ec[(int)piVar19] = (int)piVar15;
        }
      }
      else {
        *piVar15 = *piVar35;
        *piVar35 = (int)piVar15;
      }
      uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
      if (piVar30 == (int *)0x0) goto LAB_0c87ecf4;
      iVar6 = iVar6 + 0x10;
      piVar15 = piVar30;
      if (iVar6 == unaff_r7 + 0x200) goto code_r0x0c87ecb8;
      goto LAB_0c87ec12;
    }
    fVar39 = (float)(uRam2013d0f8 + 1);
    if ((int)((uint)(fRam2013d0fc * 0.0 < fVar39) << 0x1f) < 0) {
      piVar19 = (int *)0x0;
LAB_0c88331a:
      piVar35 = (int *)((int)piVar19 + 1);
    }
    else {
      piVar35 = (int *)0x1;
    }
    fVar39 = (float)FPRoundInt(fVar39 / fRam2013d0fc,0x20,1,0);
    piVar19 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
    if (piVar19 < piVar35) {
      piVar19 = piVar35;
    }
    if (piVar19 == (int *)0x1) {
      if ((int *)0x1 < piVar22) {
        piVar19 = (int *)0x2;
        goto LAB_0c8832b6;
      }
      piVar22 = (int *)FUN_0c689664(8);
      if (piRam2013d0ec != (int *)0x0) {
        piVar19 = (int *)0x2;
        piVar35 = piRam2013d0ec;
        piRam2013d0ec = piVar22;
        goto LAB_0c882a5a;
      }
      piRam2013d0ec = piVar22;
      *piVar22 = 0;
      piVar19 = (int *)0x2;
      piRam2013d0f0 = (int *)0x2;
LAB_0c882a74:
      iVar12 = 4;
      do {
        *(undefined4 *)((int)piRam2013d0ec + iVar12) = 0;
        piVar22 = piRam2013d0f4;
        iVar12 = iVar12 + 4;
      } while (iVar12 != (int)piVar19 * 4);
      piVar35 = piRam2013d0f0;
      if (piRam2013d0f4 != (int *)0x0) {
        uVar21 = (int)piVar19 - 1;
        piVar35 = (int *)piRam2013d0f4[1];
        if ((uVar21 & (uint)piVar19) == 0) goto LAB_0c884418;
        if (piVar19 <= piVar35) {
          piVar35 = (int *)((int)piVar35 - (int)piVar19 * ((uint)piVar35 / (uint)piVar19));
        }
        piRam2013d0ec[(int)piVar35] = 0x2013d0f4;
LAB_0c882ab0:
        piVar20 = piVar35;
        piVar34 = piVar22;
        piVar22 = (int *)*piVar34;
        piVar35 = piRam2013d0f0;
        if (piVar22 != (int *)0x0) {
          while( true ) {
            piVar35 = (int *)piVar22[1];
            if (piVar19 <= piVar35) {
              piVar35 = (int *)((int)piVar35 - (int)piVar19 * ((uint)piVar35 / (uint)piVar19));
            }
            if (piVar35 == piVar20) goto LAB_0c882ab0;
            if (piRam2013d0ec[(int)piVar35] == 0) break;
            *piVar34 = *piVar22;
            *piVar22 = *(int *)piRam2013d0ec[(int)piVar35];
            *(int **)piRam2013d0ec[(int)piVar35] = piVar22;
            piVar22 = (int *)*piVar34;
            piVar35 = piRam2013d0f0;
            if (piVar22 == (int *)0x0) goto LAB_0c882af2;
          }
          piRam2013d0ec[(int)piVar35] = (int)piVar34;
          goto LAB_0c882ab0;
        }
      }
    }
    else {
LAB_0c882a30:
      if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
        piVar19 = (int *)FUN_0c14b6ec(piVar19);
        piVar22 = piRam2013d0f0;
      }
      if (piVar22 < piVar19) {
        if (piVar19 < (int *)0x40000000) {
          piVar22 = (int *)FUN_0c689664((int)piVar19 << 2);
          bVar38 = piRam2013d0ec != (int *)0x0;
          piVar35 = piRam2013d0ec;
          piRam2013d0ec = piVar22;
          if (bVar38) {
LAB_0c882a5a:
            FUN_0c688864(piVar35,(int)piRam2013d0f0 << 2);
          }
          piRam2013d0f0 = piVar19;
          *piRam2013d0ec = 0;
          if (piVar19 != (int *)0x1) goto LAB_0c882a74;
          piVar35 = piRam2013d0f0;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar21 = 0;
            piVar35 = (int *)piRam2013d0f4[1];
LAB_0c884418:
            piVar22 = piRam2013d0f4;
            piRam2013d0ec[(uint)piVar35 & uVar21] = 0x2013d0f4;
            uVar23 = (uint)piVar35 & uVar21;
            piVar19 = (int *)*piVar22;
            while (piVar34 = piVar19, piVar35 = piRam2013d0f0, piVar34 != (int *)0x0) {
              uVar24 = piVar34[1] & uVar21;
              if (uVar24 != uVar23) {
                if (piRam2013d0ec[uVar24] == 0) {
                  piRam2013d0ec[uVar24] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar34;
                  *piVar34 = *(int *)piRam2013d0ec[uVar24];
                  *(int **)piRam2013d0ec[uVar24] = piVar34;
                  piVar34 = piVar22;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              piVar22 = piVar34;
              piVar19 = (int *)*piVar34;
            }
          }
          goto LAB_0c882af2;
        }
        goto LAB_0c885a04;
      }
LAB_0c8832b6:
      piVar35 = piVar22;
      if (piVar19 < piVar22) goto LAB_0c88318c;
    }
LAB_0c882af2:
    piVar22 = piVar35;
    uVar23 = (int)piVar22 - 1;
    piVar19 = (int *)piVar15[1];
    uVar21 = (uint)piVar22 & uVar23;
    piVar35 = piRam2013d0ec;
    goto LAB_0c882b00;
  }
LAB_0c87f0a0:
  *(int **)(unaff_r7 + 0x2c) = unaff_r5;
LAB_0c87f0a2:
  *(int **)(unaff_r7 + 0x24) = unaff_r5;
  iVar6 = *(int *)(unaff_r7 + 0x2c) + 0x10;
LAB_0c87f0ae:
  do {
    unaff_r5 = piRam2013d0f0;
    piVar22 = (int *)(uint)*(byte *)(iVar6 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar6;
    if (unaff_r5 == (int *)0x0) {
      iVar12 = 0;
    }
    else {
      uVar21 = (int)unaff_r5 - 1;
      if (((uint)unaff_r5 & uVar21) == 0) {
        piVar19 = (int *)((uint)piVar22 & uVar21);
      }
      else {
        piVar19 = piVar22;
        if (unaff_r5 <= piVar22) {
          piVar19 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
        }
      }
      iVar12 = (int)piVar19 << 2;
      if (((undefined4 *)piRam2013d0ec[(int)piVar19] != (undefined4 *)0x0) &&
         (piVar15 = *(int **)piRam2013d0ec[(int)piVar19], piVar15 != (int *)0x0)) {
        if (((uint)unaff_r5 & uVar21) == 0) {
          do {
            if (piVar22 == (int *)piVar15[1]) {
              if ((int *)(uint)*(byte *)(piVar15 + 2) == piVar22) goto LAB_0c87f10a;
              piVar15 = (int *)*piVar15;
            }
            else {
              if (piVar19 != (int *)((uint)piVar15[1] & uVar21)) break;
              piVar15 = (int *)*piVar15;
            }
          } while (piVar15 != (int *)0x0);
        }
        else {
          do {
            piVar30 = (int *)piVar15[1];
            if (piVar22 == piVar30) {
              if ((int *)(uint)*(byte *)(piVar15 + 2) == piVar22) goto LAB_0c87f10a;
            }
            else {
              if (unaff_r5 <= piVar30) {
                piVar30 = (int *)((int)piVar30 - (int)unaff_r5 * ((uint)piVar30 / (uint)unaff_r5));
              }
              if (piVar19 != piVar30) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
      }
    }
    piVar19 = (int *)FUN_0c689664(0x18);
    if (piVar19 + 2 != (int *)0x0) {
      *(undefined1 *)(piVar19 + 2) = *(undefined1 *)(iVar6 + -0x10);
      if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
        uVar21 = *(uint *)(iVar6 + -8);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar6 + -4);
        if (uVar21 < 0xb) {
          *(char *)(piVar19 + 3) = (char)(uVar21 << 1);
          iVar17 = (int)piVar19 + 0xd;
        }
        else {
          *(int **)(unaff_r7 + 0x18) = piVar19 + 2;
          if (0xffffffef < uVar21) goto LAB_0c885a04;
          uVar23 = uVar21 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar21;
          *(uint *)(unaff_r7 + 0x20) = uVar23;
          iVar17 = FUN_0c689664(uVar23);
          uVar23 = *(uint *)(unaff_r7 + 0x20);
          iVar18 = *(int *)(unaff_r7 + 0x18);
          uVar21 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar18 + 8) = uVar21;
          *(int *)(iVar18 + 0xc) = iVar17;
          *(uint *)(iVar18 + 4) = uVar23 | 1;
        }
        func_0x0c4c7d80(iVar17,*(undefined4 *)(unaff_r7 + 0x28),uVar21 + 1);
      }
      else {
        iVar18 = *(int *)(iVar6 + -4);
        iVar17 = *(int *)(iVar6 + -8);
        piVar19[3] = *(int *)(iVar6 + -0xc);
        piVar19[4] = iVar17;
        piVar19[5] = iVar18;
      }
    }
    fVar39 = fRam2013d0fc;
    fVar41 = (float)(uRam2013d0f8 + 1);
    fVar40 = (float)unaff_r5 * fRam2013d0fc;
    piVar19[1] = (int)piVar22;
    *piVar19 = 0;
    if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
      piVar15 = piRam2013d0ec;
      if (unaff_r5 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c87fa72;
      }
LAB_0c87f1de:
      piVar22 = *(int **)((int)piVar15 + iVar12);
      if (piVar22 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      piVar22 = piVar19;
      *piVar19 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar22;
      *(undefined4 *)((int)piVar15 + iVar12) = 0x2013d0f4;
      if (*piVar19 != 0) {
        piVar22 = *(int **)(*piVar19 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar22 = (int *)((uint)piVar22 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
        }
        piRam2013d0ec[(int)piVar22] = (int)piVar19;
      }
    }
    else {
      piVar15 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c87fa72:
      fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
      piVar30 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (piVar30 < piVar15) {
        piVar30 = piVar15;
      }
      if (piVar30 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d0f0) {
          piVar30 = (int *)0x2;
          goto LAB_0c880c68;
        }
        piVar15 = (int *)FUN_0c689664(8);
        if (piRam2013d0ec != (int *)0x0) {
          piVar30 = (int *)0x2;
          piVar35 = piRam2013d0ec;
          piRam2013d0ec = piVar15;
          goto LAB_0c87faba;
        }
        piRam2013d0ec = piVar15;
        *piVar15 = 0;
        piVar30 = (int *)0x2;
        piRam2013d0f0 = (int *)0x2;
LAB_0c87fad4:
        iVar12 = 4;
        do {
          *(undefined4 *)((int)piRam2013d0ec + iVar12) = 0;
          piVar15 = piRam2013d0f4;
          iVar12 = iVar12 + 4;
        } while ((int)piVar30 * 4 != iVar12);
        if (piRam2013d0f4 != (int *)0x0) {
          uVar21 = (int)piVar30 - 1;
          piVar35 = (int *)piRam2013d0f4[1];
          if ((uVar21 & (uint)piVar30) == 0) goto LAB_0c88166e;
          if (piVar30 <= piVar35) {
            piVar35 = (int *)((int)piVar35 - (int)piVar30 * ((uint)piVar35 / (uint)piVar30));
          }
          piRam2013d0ec[(int)piVar35] = 0x2013d0f4;
LAB_0c87fb08:
          piVar20 = piVar35;
          piVar34 = piVar15;
          piVar15 = (int *)*piVar34;
          if (piVar15 != (int *)0x0) {
            while( true ) {
              piVar35 = (int *)piVar15[1];
              if (piVar30 <= piVar35) {
                piVar35 = (int *)((int)piVar35 - (int)piVar30 * ((uint)piVar35 / (uint)piVar30));
              }
              if (piVar35 == piVar20) goto LAB_0c87fb08;
              if (piRam2013d0ec[(int)piVar35] == 0) break;
              *piVar34 = *piVar15;
              *piVar15 = *(int *)piRam2013d0ec[(int)piVar35];
              *(int **)piRam2013d0ec[(int)piVar35] = piVar15;
              piVar15 = (int *)*piVar34;
              if (piVar15 == (int *)0x0) goto LAB_0c87fb4a;
            }
            piRam2013d0ec[(int)piVar35] = (int)piVar34;
            goto LAB_0c87fb08;
          }
        }
      }
      else {
        if (((int)piVar30 - 1U & (uint)piVar30) != 0) {
          piVar30 = (int *)FUN_0c14b6ec(piVar30);
        }
        if (piRam2013d0f0 < piVar30) {
          unaff_r5 = piRam2013d0f0;
          if ((int *)0x3fffffff < piVar30) goto LAB_0c885a04;
          piVar15 = (int *)FUN_0c689664((int)piVar30 << 2);
          bVar38 = piRam2013d0ec != (int *)0x0;
          piVar35 = piRam2013d0ec;
          piRam2013d0ec = piVar15;
          if (bVar38) {
LAB_0c87faba:
            FUN_0c688864(piVar35,(int)piRam2013d0f0 << 2);
          }
          piRam2013d0f0 = piVar30;
          *piRam2013d0ec = 0;
          if (piVar30 != (int *)0x1) goto LAB_0c87fad4;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar21 = 0;
            piVar35 = (int *)piRam2013d0f4[1];
LAB_0c88166e:
            piVar15 = piRam2013d0f4;
            piRam2013d0ec[(uint)piVar35 & uVar21] = 0x2013d0f4;
            uVar23 = (uint)piVar35 & uVar21;
            piVar30 = (int *)*piVar15;
            while (piVar35 = piVar30, piVar35 != (int *)0x0) {
              uVar24 = piVar35[1] & uVar21;
              if (uVar24 != uVar23) {
                if (piRam2013d0ec[uVar24] == 0) {
                  piRam2013d0ec[uVar24] = (int)piVar15;
                }
                else {
                  *piVar15 = *piVar35;
                  *piVar35 = *(int *)piRam2013d0ec[uVar24];
                  *(int **)piRam2013d0ec[uVar24] = piVar35;
                  piVar35 = piVar15;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              piVar15 = piVar35;
              piVar30 = (int *)*piVar35;
            }
          }
        }
        else {
LAB_0c880c68:
          unaff_r5 = piRam2013d0f0;
          if (piVar30 < piRam2013d0f0) {
            fVar39 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
            piVar15 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
            if ((piRam2013d0f0 < (int *)0x3) ||
               (((int)piRam2013d0f0 - 1U & (uint)piRam2013d0f0) != 0)) {
              piVar15 = (int *)FUN_0c14b6ec();
              if (piVar30 < piVar15) {
LAB_0c880d7a:
                piVar30 = piVar15;
                if (unaff_r5 <= piVar15) goto LAB_0c87fb4a;
              }
              else {
LAB_0c881b30:
                piVar15 = piRam2013d0ec;
                if (piVar30 == (int *)0x0) {
                  if (piRam2013d0ec == (int *)0x0) {
                    piVar15 = (int *)0x0;
                    piRam2013d0ec = piVar30;
                  }
                  else {
                    piRam2013d0ec = piVar30;
                    FUN_0c688864(piVar15,(int)piRam2013d0f0 << 2);
                    piVar15 = piRam2013d0ec;
                  }
                  unaff_r5 = (int *)0x0;
                  iVar12 = (int)piVar22 << 2;
                  piRam2013d0f0 = (int *)0x0;
                  goto LAB_0c87f1de;
                }
              }
LAB_0c880cae:
              if ((int *)0x3fffffff < piVar30) goto LAB_0c885a04;
            }
            else {
              if ((int *)0x1 < piVar15) {
                piVar15 = (int *)(1 << (0x20U - LZCOUNT((int)piVar15 + -1) & 0xff));
                if (piVar30 < piVar15) goto LAB_0c880d7a;
                goto LAB_0c880cae;
              }
              if (piVar15 <= piVar30) goto LAB_0c881b30;
              piVar30 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x28) = piVar30;
            piVar34 = (int *)FUN_0c689664((int)piVar30 * 4);
            piVar35 = piRam2013d0f0;
            piVar15 = piRam2013d0ec;
            piVar20 = *(int **)(unaff_r7 + 0x28);
            bVar38 = piRam2013d0ec != (int *)0x0;
            piRam2013d0ec = piVar34;
            if (bVar38) {
              *(int **)(unaff_r7 + 0x28) = piVar20;
              FUN_0c688864(piVar15,(int)piVar35 << 2);
              piVar20 = *(int **)(unaff_r7 + 0x28);
            }
            uVar21 = 0;
            piRam2013d0f0 = piVar20;
            *piRam2013d0ec = 0;
            if (piVar20 == (int *)0x1) {
              if (piRam2013d0f4 != (int *)0x0) {
                piVar15 = (int *)piRam2013d0f4[1];
LAB_0c8850c8:
                piVar30 = piRam2013d0f4;
                piRam2013d0ec[(uint)piVar15 & uVar21] = 0x2013d0f4;
                uVar23 = (uint)piVar15 & uVar21;
                piVar15 = (int *)*piVar30;
                while (piVar35 = piVar15, piVar35 != (int *)0x0) {
                  uVar24 = piVar35[1] & uVar21;
                  if (uVar24 != uVar23) {
                    if (piRam2013d0ec[uVar24] == 0) {
                      piRam2013d0ec[uVar24] = (int)piVar30;
                    }
                    else {
                      *piVar30 = *piVar35;
                      *piVar35 = *(int *)piRam2013d0ec[uVar24];
                      *(int **)piRam2013d0ec[uVar24] = piVar35;
                      uVar24 = uVar23;
                      piVar35 = piVar30;
                    }
                  }
                  uVar23 = uVar24;
                  piVar30 = piVar35;
                  piVar15 = (int *)*piVar35;
                }
              }
            }
            else {
              iVar12 = 4;
              do {
                *(undefined4 *)((int)piRam2013d0ec + iVar12) = 0;
                piVar35 = piRam2013d0f4;
                iVar12 = iVar12 + 4;
              } while ((int)piVar30 * 4 - iVar12 != 0);
              if (piRam2013d0f4 != (int *)0x0) {
                uVar21 = (int)piVar20 - 1;
                piVar15 = (int *)piRam2013d0f4[1];
                if ((uVar21 & (uint)piVar20) == 0) goto LAB_0c8850c8;
                if (piVar20 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar20 * ((uint)piVar15 / (uint)piVar20));
                }
                piRam2013d0ec[(int)piVar15] = 0x2013d0f4;
LAB_0c880d20:
                piVar34 = piVar35;
                piVar30 = piVar15;
                piVar35 = (int *)*piVar34;
                if (piVar35 != (int *)0x0) {
                  while( true ) {
                    piVar15 = (int *)piVar35[1];
                    if (piVar20 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)piVar20 * ((uint)piVar15 / (uint)piVar20));
                    }
                    if (piVar15 == piVar30) goto LAB_0c880d20;
                    if (piRam2013d0ec[(int)piVar15] == 0) break;
                    *piVar34 = *piVar35;
                    *piVar35 = *(int *)piRam2013d0ec[(int)piVar15];
                    *(int **)piRam2013d0ec[(int)piVar15] = piVar35;
                    piVar35 = (int *)*piVar34;
                    if (piVar35 == (int *)0x0) goto LAB_0c87fb4a;
                  }
                  piRam2013d0ec[(int)piVar15] = (int)piVar34;
                  goto LAB_0c880d20;
                }
              }
            }
          }
        }
      }
LAB_0c87fb4a:
      unaff_r5 = piRam2013d0f0;
      piVar15 = piRam2013d0ec;
      if (((int)piRam2013d0f0 - 1U & (uint)piRam2013d0f0) == 0) {
        piVar22 = (int *)((uint)piVar22 & (int)piRam2013d0f0 - 1U);
LAB_0c87fb9e:
        iVar12 = (int)piVar22 << 2;
        goto LAB_0c87f1de;
      }
      if (piVar22 < piRam2013d0f0) goto LAB_0c87fb9e;
      iVar17 = (int)piVar22 - (int)piRam2013d0f0 * ((uint)piVar22 / (uint)piRam2013d0f0);
      iVar12 = iVar17 * 4;
      piVar22 = (int *)piRam2013d0ec[iVar17];
      if (piVar22 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar19 = *piVar22;
      *piVar22 = (int)piVar19;
    }
    uRam2013d0f8 = uRam2013d0f8 + 1;
    iVar6 = iVar6 + 0x10;
  } while (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0);
  goto LAB_0c87f118;
LAB_0c87f10a:
  iVar6 = iVar6 + 0x10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
  goto LAB_0c87f0ae;
LAB_0c87f118:
  unaff_r5 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(unaff_r5 + 0x15);
  goto joined_r0x0c87f120;
LAB_0c885a04:
  uVar42 = heapcheck();
  puVar14 = (undefined1 *)((ulonglong)uVar42 >> 0x20);
  pbVar11 = (byte *)uVar42;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  piStack_24 = piVar7;
  piStack_20 = unaff_r5;
  piStack_1c = piVar22;
  puVar5 = (uint *)FUN_0c15d314(pbVar11,0x28,0);
  if (puVar5 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar11);
  }
  else {
    puVar29 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar11 << 0x1f) < 0) {
      pbVar32 = *(byte **)(pbVar11 + 8);
      puVar26 = *(uint **)(pbVar11 + 4);
      if (puVar5 <= *(uint **)(pbVar11 + 4)) {
        puVar26 = puVar5;
      }
      if ((uint *)0xffffffef < puVar26) goto LAB_0c885bd0;
    }
    else {
      puVar26 = (uint *)(uint)(*pbVar11 >> 1);
      if (puVar5 <= puVar26) {
        puVar26 = puVar5;
      }
      pbVar32 = pbVar11 + 1;
    }
    if (puVar26 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar26 << 1));
      pbVar16 = (byte *)((int)&uStack_34 + 1);
      if (puVar26 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar16 = (byte *)FUN_0c689664((uint)(puVar26 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar26 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar26;
      pbStack_2c = pbVar16;
LAB_0c885fc8:
      pbVar16 = (byte *)func_0x0c4c7d80(pbVar16,pbVar32,puVar26);
    }
    pbVar16[(int)puVar26] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar26 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar6 = FUN_0c15d314(pbVar11,0x29,puVar5);
    puVar31 = (uint *)((int)puVar5 + 1);
    if (iVar6 == -1) {
      bVar1 = *pbVar11;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar11 + 4);
        if (puVar5 < puVar31) goto LAB_0c885bd0;
        pbVar32 = *(byte **)(pbVar11 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar31) goto LAB_0c885bd0;
        pbVar32 = pbVar11 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar31);
    }
    else {
      bVar1 = *pbVar11;
      puVar9 = (uint *)((iVar6 - (int)puVar5) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar11 + 4);
        if (puVar5 < puVar31) goto LAB_0c885bd0;
        pbVar32 = *(byte **)(pbVar11 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar31) goto LAB_0c885bd0;
        pbVar32 = pbVar11 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar31);
      if (puVar9 <= puVar5) {
        puVar5 = puVar9;
      }
    }
    if ((uint *)0xffffffef < puVar5) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar5 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar5 << 1));
      pbVar16 = (byte *)((int)&uStack_34 + 1);
      if (puVar5 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar16 = (byte *)FUN_0c689664((uint)(puVar5 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar5;
      pbStack_2c = pbVar16;
LAB_0c885f70:
      iVar6 = func_0x0c4c7d80(pbVar16,pbVar32 + (int)puVar31,puVar5);
      *(byte *)(iVar6 + (int)puVar5) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar29,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar21 = uStack_4c;
  uVar23 = uRam2013d1a4;
  pbVar32 = pbStack_44;
  puVar5 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar32 = (byte *)((int)&uStack_4c + 1);
    puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar29 = puVar5;
  puVar26 = puVar5;
  pbVar16 = pbVar32;
  if ((uint *)0x3 < puVar5) {
    do {
      pbVar28 = pbVar16 + 4;
      puVar26 = (uint *)((int)puVar26 * 0x5bd1e995 ^
                        (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar16 = pbVar28;
    } while (pbVar28 != pbVar32 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4);
    puVar29 = (uint *)((uint)puVar5 & 3);
    pbVar16 = pbVar32 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4;
  }
  if (puVar29 == (uint *)0x2) {
LAB_0c885d6a:
    puVar26 = (uint *)((uint)puVar26 ^ (uint)pbVar16[1] << 8);
  }
  else {
    if (puVar29 == (uint *)0x3) {
      puVar26 = (uint *)((uint)puVar26 ^ (uint)pbVar16[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar29 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar26 = (uint *)(((uint)*pbVar16 ^ (uint)puVar26) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar27 = ((uint)puVar26 ^ (uint)puVar26 >> 0xd) * 0x5bd1e995;
    uVar37 = uRam2013d1a4 - 1;
    uVar24 = uRam2013d1a4 & uVar37;
    uVar27 = uVar27 ^ uVar27 >> 0xf;
    if (uVar24 == 0) {
      uVar33 = uVar27 & uVar37;
    }
    else {
      uVar33 = uVar27;
      if (uRam2013d1a4 <= uVar27) {
        uVar33 = uVar27 - uRam2013d1a4 * (uVar27 / uRam2013d1a4);
      }
    }
    piVar22 = *(int **)(iRam2013d1a0 + uVar33 * 4);
    if (piVar22 != (int *)0x0) {
      for (piVar22 = (int *)*piVar22; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
        uVar25 = piVar22[1];
        if (uVar27 == uVar25) {
LAB_0c885c4a:
          bVar1 = *(byte *)(piVar22 + 2);
        }
        else {
          if (uVar24 != 0) {
            do {
              if (uVar23 <= uVar25) {
                uVar25 = uVar25 - uVar23 * (uVar25 / uVar23);
              }
              if ((uVar33 != uVar25) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
              goto LAB_0c885b82;
              uVar25 = piVar22[1];
            } while (uVar27 != uVar25);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar33 != (uVar25 & uVar37)) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
            goto LAB_0c885b82;
            uVar25 = piVar22[1];
          } while (uVar27 != uVar25);
          bVar1 = *(byte *)(piVar22 + 2);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if (((uint *)piVar22[3] != puVar5) ||
             (iVar6 = FUN_0c130b48(piVar22[4],pbVar32), iVar6 != 0)) goto LAB_0c885c6c;
LAB_0c885cb8:
          *puVar14 = (char)piVar22[5];
          if ((puVar5 != (uint *)0xc) ||
             (iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar21 = uStack_4c,
             iVar6 != 0)) {
            if ((uVar21 & 1) == 0) {
              puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar5 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar5 == (uint *)0xa) {
                iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar6 == 0) {
                  puVar14[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar5 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar5 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar5 == (uint *)0x8) &&
                 (iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar6 == 0)) {
                puVar14[0x1c] = 5;
              }
            }
            else {
              puVar5 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar26 = puStack_54;
              puVar5 = puStack_58;
              uVar21 = uRam2013d104;
              if (iVar6 != 0) {
                puVar5 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                puVar14[0x1c] = 0;
                bVar1 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar1 = (byte)puStack_58[3];
                bVar38 = (bVar1 & 1) == 0;
                if (bVar38) {
                  bVar1 = bVar1 >> 1;
                }
                uVar23 = (uint)bVar1;
                if (bVar38) {
                  pbVar11 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar23 = puStack_58[4];
                  pbVar11 = (byte *)puStack_58[5];
                }
                pbVar32 = pbVar11;
                uVar24 = uVar23;
                uVar27 = uVar23;
                if (3 < uVar23) {
                  do {
                    pbVar16 = pbVar32 + 4;
                    uVar27 = (*(int *)pbVar32 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar32 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar27 * 0x5bd1e995;
                    pbVar32 = pbVar16;
                  } while (pbVar16 != pbVar11 + (uVar23 - 4 & 0xfffffffc) + 4);
                  pbVar32 = pbVar11 + (uVar23 - 4 & 0xfffffffc) + 4;
                  uVar24 = uVar23 & 3;
                }
                if (uVar24 == 2) {
LAB_0c8860f2:
                  uVar27 = uVar27 ^ (uint)pbVar32[1] << 8;
LAB_0c885e6e:
                  uVar27 = (*pbVar32 ^ uVar27) * 0x5bd1e995;
                }
                else {
                  if (uVar24 == 3) {
                    uVar27 = uVar27 ^ (uint)pbVar32[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar24 == 1) goto LAB_0c885e6e;
                }
                if (uRam2013d104 == 0) {
LAB_0c885f1a:
                  puVar29 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar37 = (uVar27 ^ uVar27 >> 0xd) * 0x5bd1e995;
                uVar27 = uRam2013d104 - 1;
                uVar24 = uRam2013d104 & uVar27;
                uVar37 = uVar37 ^ uVar37 >> 0xf;
                if (uVar24 == 0) {
                  uVar33 = uVar37 & uVar27;
                }
                else {
                  uVar33 = uVar37;
                  if (uRam2013d104 <= uVar37) {
                    uVar33 = uVar37 - uRam2013d104 * (uVar37 / uRam2013d104);
                  }
                }
                piVar22 = *(int **)(iRam2013d100 + uVar33 * 4);
                if (piVar22 == (int *)0x0) goto LAB_0c885f1a;
                piVar22 = (int *)*piVar22;
                while( true ) {
                  if (piVar22 == (int *)0x0) goto LAB_0c885f1a;
                  uVar25 = piVar22[1];
                  if (uVar37 != uVar25) {
                    if (uVar24 == 0) {
                      do {
                        if ((uVar33 != (uVar25 & uVar27)) ||
                           (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c885f1a;
                        uVar25 = piVar22[1];
                      } while (uVar37 != uVar25);
                    }
                    else {
                      do {
                        if (uVar21 <= uVar25) {
                          uVar25 = uVar25 - uVar21 * (uVar25 / uVar21);
                        }
                        if ((uVar33 != uVar25) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)
                           ) goto LAB_0c885f1a;
                        uVar25 = piVar22[1];
                      } while (uVar37 != uVar25);
                    }
                  }
                  bVar1 = *(byte *)(piVar22 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar23 == bVar1 >> 1) {
                    if (uVar23 == 0) goto LAB_0c8860c0;
                    pbVar16 = pbVar11 + -1;
                    pbVar32 = (byte *)(piVar22 + 2);
                    while( true ) {
                      pbVar32 = pbVar32 + 1;
                      pbVar16 = pbVar16 + 1;
                      if (*pbVar32 != *pbVar16) break;
                      if ((byte *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar32)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar22 = (int *)*piVar22;
                }
                if ((piVar22[3] != uVar23) ||
                   (iVar6 = FUN_0c130b48(piVar22[4],pbVar11,uVar23), iVar6 != 0)) goto LAB_0c885f10;
LAB_0c8860c0:
                puVar14[0x1c] = (char)piVar22[5];
                bVar1 = (byte)*puVar5;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                pbVar11 = (byte *)puVar5[2];
              }
              else {
                pbVar11 = (byte *)((int)puVar5 + 1);
              }
              uVar10 = FUN_0c96fbec(pbVar11);
              *(undefined4 *)(puVar14 + 0x18) = uVar10;
            }
            goto LAB_0c885ce2;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar11 = (byte *)puStack_58[2];
            }
            else {
              pbVar11 = (byte *)((int)puStack_58 + 1);
            }
            uVar10 = FUN_0c96fbd4(pbVar11);
            *(undefined4 *)(puVar14 + 4) = uVar10;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar11 = (byte *)puStack_58[5];
            }
            else {
              pbVar11 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar10 = FUN_0c96fbd4(pbVar11);
            *(undefined4 *)(puVar14 + 8) = uVar10;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar11 = (byte *)puStack_58[8];
            }
            else {
              pbVar11 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar10 = FUN_0c96fbd4(pbVar11);
            *(undefined4 *)(puVar14 + 0xc) = uVar10;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar11 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar11 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar10 = FUN_0c96fbd4(pbVar11);
            *(undefined4 *)(puVar14 + 0x10) = uVar10;
LAB_0c885ce2:
            puVar29 = (uint *)0x0;
            goto LAB_0c885b84;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar11 << 0x1f) < 0) {
            pbVar11 = *(byte **)(pbVar11 + 8);
          }
          else {
            pbVar11 = pbVar11 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar11);
          break;
        }
        if (puVar5 == (uint *)(uint)(bVar1 >> 1)) {
          if (puVar5 == (uint *)0x0) goto LAB_0c885cb8;
          pbVar28 = pbVar32 + -1;
          pbVar16 = (byte *)(piVar22 + 2);
          while( true ) {
            pbVar16 = pbVar16 + 1;
            pbVar28 = pbVar28 + 1;
            if (*pbVar16 != *pbVar28) break;
            if ((byte *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar16)) == (byte *)0x0)
            goto LAB_0c885cb8;
          }
        }
LAB_0c885c6c:
      }
    }
  }
LAB_0c885b82:
  puVar29 = (uint *)0x1;
LAB_0c885b84:
  puVar26 = puStack_54;
  puVar5 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar31 = puVar26;
    if (puVar5 != puVar26) {
      do {
        while (puVar26 = puVar26 + -3, -1 < (int)((uint)(byte)*puVar26 << 0x1f)) {
          puVar31 = puStack_58;
          if (puVar26 == puVar5) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar26[2],*puVar26 & 0xfffffffe);
        puVar31 = puStack_58;
      } while (puVar26 != puVar5);
    }
LAB_0c885b9c:
    puStack_54 = puVar5;
    FUN_0c688864(puVar31,iStack_50 - (int)puVar31);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar29;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar29;
code_r0x0c87ecb8:
  bVar1 = *(byte *)(piVar30 + 3);
  piVar22 = (int *)*piVar30;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar30[5],piVar30[3] & 0xfffffffe);
      FUN_0c688864(piVar30,0x18);
    }
    else {
      FUN_0c688864(piVar30,0x18);
    }
    if (piVar22 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar22 + 3);
    piVar30 = piVar22;
    piVar22 = (int *)*piVar22;
  }
LAB_0c87ecf4:
  if (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0) goto LAB_0c87f0a2;
  bVar1 = *(byte *)(unaff_r7 + 0x1e4);
joined_r0x0c87f120:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r5[0x17],unaff_r5[0x15] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r5 + 0x11);
  }
  else {
    bVar1 = *(byte *)(unaff_r5 + 0x11);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r5[0x13],unaff_r5[0x11] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r5 + 0xd);
  }
  else {
    bVar1 = *(byte *)(unaff_r5 + 0xd);
  }
  puVar5 = (uint *)((uint)bVar1 << 0x1f);
  if ((int)puVar5 < 0) {
    puVar5 = (uint *)FUN_0c688864(unaff_r5[0xf],unaff_r5[0xd] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r5 + 9);
  }
  else {
    bVar1 = *(byte *)(unaff_r5 + 9);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar5 = (uint *)FUN_0c688864(unaff_r5[0xb],unaff_r5[9] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r5 + 5);
  }
  else {
    bVar1 = *(byte *)(unaff_r5 + 5);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar5 = (uint *)FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r5 + 1);
  }
  else {
    bVar1 = *(byte *)(unaff_r5 + 1);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar5 = (uint *)FUN_0c688864(unaff_r5[3],unaff_r5[1] & 0xfffffffe);
    return puVar5;
  }
  return puVar5;
}


