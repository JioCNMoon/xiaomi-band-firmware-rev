// FUN_0c87efb0 @ 0xc87efb0  (thumb)

uint * FUN_0c87efb0(void)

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
  byte *pbVar15;
  int *piVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  uint uVar23;
  int *in_r3;
  int *piVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int *unaff_r4;
  uint *puVar28;
  uint uVar29;
  int *unaff_r5;
  uint unaff_r6;
  uint *puVar30;
  int unaff_r7;
  int *piVar31;
  int *unaff_r8;
  uint *puVar32;
  int *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  uint uVar33;
  int *piVar34;
  int *piVar35;
  int *piVar36;
  uint uVar37;
  char in_ZR;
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
  
code_r0x0c87efb0:
  if (in_ZR == '\0') goto LAB_0c87ef98;
LAB_0c87efb2:
  bVar1 = *(byte *)(unaff_r4 + 2);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if ((unaff_r4[3] == unaff_r6) &&
       (iVar6 = FUN_0c130b48(unaff_r4[4],*(undefined4 *)(unaff_r7 + 0x1c),unaff_r6), iVar6 == 0))
    goto LAB_0c87f05c;
  }
  else if (unaff_r6 == bVar1 >> 1) {
    if (unaff_r6 == 0) goto LAB_0c87f05c;
    pcVar13 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
    piVar24 = unaff_r4 + 2;
    while( true ) {
      piVar24 = (int *)((int)piVar24 + 1);
      pcVar13 = pcVar13 + 1;
      if (*(char *)piVar24 != *pcVar13) break;
      if ((char *)((int)(unaff_r4 + 2) + ((uint)(bVar1 >> 1) - (int)piVar24)) == (char *)0x0)
      goto LAB_0c87f05c;
    }
  }
  unaff_r4 = (int *)*unaff_r4;
  if (unaff_r4 != (int *)0x0) goto LAB_0c87ef8a;
LAB_0c87efdc:
  do {
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar24 = piVar7 + 2;
    if (piVar24 != (int *)0x0) {
      iVar6 = *(int *)(unaff_r7 + 0x2c);
      if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
        uVar23 = *(uint *)(iVar6 + 3);
        uVar10 = *(undefined4 *)(iVar6 + 7);
        if (uVar23 < 0xb) {
          *(char *)(piVar7 + 2) = (char)(uVar23 << 1);
          iVar6 = (int)piVar7 + 9;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
          if (0xffffffef < uVar23) goto LAB_0c885a04;
          uVar25 = uVar23 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x20) = uVar25;
          iVar6 = FUN_0c689664(uVar25);
          uVar25 = *(uint *)(unaff_r7 + 0x20);
          piVar7[4] = iVar6;
          piVar7[2] = uVar25 | 1;
          uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
          piVar7[3] = uVar23;
        }
        func_0x0c4c7d80(iVar6,uVar10,uVar23 + 1);
      }
      else {
        iVar12 = *(int *)(iVar6 + 3);
        iVar18 = *(int *)(iVar6 + 7);
        *piVar24 = *(int *)(iVar6 + -1);
        piVar7[3] = iVar12;
        piVar7[4] = iVar18;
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
        piVar21 = (int *)0x1;
        goto LAB_0c87f64a;
      }
      iVar6 = *unaff_r11;
      iVar12 = *(int *)(unaff_r7 + 0x24);
LAB_0c87f044:
      piVar24 = *(int **)(iVar6 + iVar12);
      if (piVar24 != (int *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
      *piVar7 = unaff_r11[2];
      iVar12 = *(int *)(unaff_r7 + 0x24);
      unaff_r11[2] = (int)piVar7;
      *(undefined4 *)(iVar6 + iVar12) = 0x2013d108;
      if (*piVar7 != 0) {
        piVar24 = *(int **)(*piVar7 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)unaff_r5 * ((uint)piVar24 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r11 + (int)piVar24 * 4) = piVar7;
      }
    }
    else {
      piVar21 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar21 = (int *)((int)piVar21 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar21 = (int *)((int)piVar21 + 1);
      }
LAB_0c87f64a:
      fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
      piVar24 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (piVar24 < piVar21) {
        piVar24 = piVar21;
      }
      if (piVar24 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r11[1];
        if ((int *)0x1 < unaff_r5) {
          piVar24 = (int *)0x2;
          goto LAB_0c88040e;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar6 != 0) {
          piVar24 = (int *)0x2;
          goto LAB_0c87f694;
        }
        piVar24 = (int *)0x2;
        *puVar8 = 0;
        unaff_r11[1] = 2;
LAB_0c87f6b0:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)piVar24 * 4 - iVar6 != 0);
        piVar21 = (int *)unaff_r11[2];
        if (piVar21 != (int *)0x0) {
          uVar23 = (int)piVar24 - 1;
          piVar16 = (int *)piVar21[1];
          if ((uVar23 & (uint)piVar24) != 0) {
            if (piVar24 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013d108;
            piVar31 = (int *)*piVar21;
joined_r0x0c87f6ee:
            if (piVar31 != (int *)0x0) {
              do {
                piVar35 = piVar31;
                piVar34 = (int *)piVar35[1];
                if (piVar24 <= piVar34) {
                  piVar34 = (int *)((int)piVar34 - (int)piVar24 * ((uint)piVar34 / (uint)piVar24));
                }
                if (piVar34 != piVar16) {
                  if (*(int *)(*unaff_r11 + (int)piVar34 * 4) != 0) goto code_r0x0c87f712;
                  *(int **)(*unaff_r11 + (int)piVar34 * 4) = piVar21;
                }
                piVar31 = (int *)*piVar35;
                piVar21 = piVar35;
                piVar16 = piVar34;
                if ((int *)*piVar35 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c87f74e;
          }
LAB_0c8812ae:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & uVar23) * 4) = 0x2013d108;
          uVar25 = (uint)piVar16 & uVar23;
          piVar24 = (int *)*piVar21;
          while (piVar16 = piVar24, piVar16 != (int *)0x0) {
            uVar26 = piVar16[1] & uVar23;
            if (uVar26 != uVar25) {
              if (*(int *)(*unaff_r11 + uVar26 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar26 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar16;
                *piVar16 = **(int **)(*unaff_r11 + uVar26 * 4);
                **(undefined4 **)(*unaff_r11 + uVar26 * 4) = piVar16;
                piVar16 = piVar21;
                uVar26 = uVar25;
              }
            }
            uVar25 = uVar26;
            piVar21 = piVar16;
            piVar24 = (int *)*piVar16;
          }
        }
LAB_0c87f74e:
        unaff_r5 = (int *)unaff_r11[1];
      }
      else {
        if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
          piVar24 = (int *)FUN_0c14b6ec(piVar24);
        }
        unaff_r5 = (int *)unaff_r11[1];
        if (unaff_r5 < piVar24) {
          if (piVar24 < (int *)0x40000000) {
            puVar8 = (undefined4 *)FUN_0c689664((int)piVar24 << 2);
            iVar6 = *unaff_r11;
            *unaff_r11 = (int)puVar8;
            if (iVar6 != 0) {
LAB_0c87f694:
              FUN_0c688864(iVar6,unaff_r11[1] << 2);
              puVar8 = (undefined4 *)*unaff_r11;
            }
            uVar23 = 0;
            unaff_r11[1] = (int)piVar24;
            *puVar8 = 0;
            if (piVar24 != (int *)0x1) goto LAB_0c87f6b0;
            piVar21 = (int *)unaff_r11[2];
            if (piVar21 != (int *)0x0) {
              piVar16 = (int *)piVar21[1];
              goto LAB_0c8812ae;
            }
            goto LAB_0c87f74e;
          }
          goto LAB_0c885a04;
        }
LAB_0c88040e:
        if (piVar24 < unaff_r5) {
          fVar39 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
          piVar21 = piVar24;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar16 = (int *)FUN_0c14b6ec();
            if (piVar24 < piVar16) {
LAB_0c88052e:
              piVar21 = piVar16;
              if (unaff_r5 <= piVar16) goto LAB_0c87f74e;
            }
            else {
LAB_0c881a12:
              if (piVar24 == (int *)0x0) {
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
            if ((int *)0x3fffffff < piVar21) goto LAB_0c885a04;
          }
          else {
            if ((int *)0x1 < piVar16) {
              piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
              if (piVar24 < piVar16) goto LAB_0c88052e;
              goto LAB_0c880458;
            }
            if (piVar16 <= piVar24) goto LAB_0c881a12;
            piVar21 = (int *)0x1;
          }
          puVar8 = (undefined4 *)FUN_0c689664((int)piVar21 * 4);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar8;
          if (iVar6 == 0) {
            unaff_r11[1] = (int)piVar21;
          }
          else {
            FUN_0c688864(iVar6,unaff_r11[1] << 2);
            puVar8 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)piVar21;
          }
          uVar23 = 0;
          *puVar8 = 0;
          if (piVar21 == (int *)0x1) {
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              piVar16 = (int *)piVar24[1];
LAB_0c88535a:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar16 & uVar23) * 4) = 0x2013d108;
              uVar25 = (uint)piVar16 & uVar23;
              piVar21 = (int *)*piVar24;
              while (piVar16 = piVar21, piVar16 != (int *)0x0) {
                uVar26 = piVar16[1] & uVar23;
                if (uVar26 != uVar25) {
                  if (*(int *)(*unaff_r11 + uVar26 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar26 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar16;
                    *piVar16 = **(undefined4 **)(*unaff_r11 + uVar26 * 4);
                    **(int **)(*unaff_r11 + uVar26 * 4) = (int)piVar16;
                    piVar16 = piVar24;
                    uVar26 = uVar25;
                  }
                }
                uVar25 = uVar26;
                piVar24 = piVar16;
                piVar21 = (int *)*piVar16;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)piVar21 * 4 != iVar6);
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              uVar23 = (int)piVar21 - 1;
              piVar16 = (int *)piVar24[1];
              if ((uVar23 & (uint)piVar21) == 0) goto LAB_0c88535a;
              if (piVar21 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013d108;
LAB_0c8804d4:
              piVar35 = piVar16;
              piVar31 = piVar24;
              piVar24 = (int *)*piVar31;
              if (piVar24 != (int *)0x0) {
                while( true ) {
                  piVar16 = (int *)piVar24[1];
                  if (piVar21 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21))
                    ;
                  }
                  if (piVar16 == piVar35) goto LAB_0c8804d4;
                  if (*(int *)(*unaff_r11 + (int)piVar16 * 4) == 0) break;
                  *piVar31 = *piVar24;
                  *piVar24 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)piVar16 * 4) = piVar24;
                  piVar24 = (int *)*piVar31;
                  if (piVar24 == (int *)0x0) goto LAB_0c87f74e;
                }
                *(int **)(*unaff_r11 + (int)piVar16 * 4) = piVar31;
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
      piVar24 = *(int **)(iVar6 + iVar12);
      if (piVar24 == (int *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
      *piVar7 = *piVar24;
      *piVar24 = (int)piVar7;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c87f05c:
    piVar24 = (int *)(*(int *)(unaff_r7 + 0x28) + 0x10);
    unaff_r5 = (int *)(unaff_r7 + 400);
    *(int **)(unaff_r7 + 0x28) = piVar24;
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
    if (piVar24 == unaff_r5) {
      if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x50) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x58),
                     *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x50) & 0xfffffffe);
        if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f) < 0) goto LAB_0c884b72;
LAB_0c87eb00:
        if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f))
        goto LAB_0c87eb0c;
LAB_0c884b8c:
        FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x38),
                     *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x30) & 0xfffffffe);
        if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f) < 0) goto LAB_0c884ba6;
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
        if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f) < 0) goto LAB_0c884b8c;
LAB_0c87eb0c:
        if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f))
        goto LAB_0c87eb18;
LAB_0c884ba6:
        FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x28),
                     *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x20) & 0xfffffffe);
        if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f) < 0) goto LAB_0c884bbe;
LAB_0c87eb22:
        bVar1 = **(byte **)(unaff_r7 + 0x14);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864((*(uint **)(unaff_r7 + 0x14))[2],**(uint **)(unaff_r7 + 0x14) & 0xfffffffe);
      }
      piVar21 = (int *)0x0;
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
      piVar24 = piRam2013d0f0;
      *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
      *(undefined1 *)(unaff_r7 + 0x1e7) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x1d5) = uVar10;
      *(undefined1 *)(unaff_r7 + 0x1da) = 0;
      *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
      if (piVar24 != (int *)0x0) goto LAB_0c87ebee;
      goto LAB_0c87f0a0;
    }
    pbVar19 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
      unaff_r6 = *(uint *)(pbVar19 + 3);
      pbVar19 = *(byte **)(pbVar19 + 7);
      uVar23 = unaff_r6;
      pbVar11 = pbVar19;
      if (3 < unaff_r6) goto LAB_0c87ef04;
LAB_0c87f08c:
      uVar25 = uVar23;
      unaff_r6 = uVar23;
      pbVar19 = pbVar11;
      if (uVar23 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
      if (uVar23 == 3) {
        uVar25 = uVar25 ^ (uint)pbVar11[2] << 0x10 ^ (uint)pbVar11[1] << 8;
        goto LAB_0c87ef42;
      }
      if (uVar23 == 1) goto LAB_0c87ef42;
    }
    else {
      unaff_r6 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
      uVar23 = unaff_r6;
      pbVar11 = pbVar19;
      if (unaff_r6 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
      pbVar11 = pbVar19 + (unaff_r6 - 4 & 0xfffffffc) + 4;
      pbVar15 = pbVar19;
      uVar25 = unaff_r6;
      do {
        pbVar17 = pbVar15 + 4;
        uVar25 = unaff_r10 * uVar25 ^
                 unaff_r10 *
                 (unaff_r10 * *(int *)pbVar15 ^ (uint)(unaff_r10 * *(int *)pbVar15) >> 0x18);
        pbVar15 = pbVar17;
      } while (pbVar17 != pbVar11);
      uVar23 = unaff_r6 & 3;
      if (uVar23 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
      uVar25 = uVar25 ^ (uint)pbVar11[1] << 8;
LAB_0c87ef42:
      uVar25 = unaff_r10 * (uVar25 ^ *pbVar11);
    }
    uVar23 = unaff_r10 * (uVar25 ^ uVar25 >> 0xd);
    unaff_r5 = (int *)unaff_r11[1];
    unaff_r9 = (int *)(uVar23 ^ uVar23 >> 0xf);
    if (unaff_r5 != (int *)0x0) {
      uVar23 = (int)unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x18) = uVar23;
      *(uint *)(unaff_r7 + 0x20) = (uint)unaff_r5 & uVar23;
      if (((uint)unaff_r5 & uVar23) == 0) {
        unaff_r8 = (int *)((uint)unaff_r9 & uVar23);
      }
      else {
        unaff_r8 = unaff_r9;
        if (unaff_r5 <= unaff_r9) {
          unaff_r8 = (int *)((int)unaff_r9 - (int)unaff_r5 * ((uint)unaff_r9 / (uint)unaff_r5));
        }
      }
      piVar24 = *(int **)(*unaff_r11 + (int)unaff_r8 * 4);
      *(int *)(unaff_r7 + 0x24) = (int)unaff_r8 << 2;
      if ((piVar24 == (int *)0x0) || (unaff_r4 = (int *)*piVar24, unaff_r4 == (int *)0x0))
      goto LAB_0c87efdc;
      *(byte **)(unaff_r7 + 0x1c) = pbVar19;
LAB_0c87ef8a:
      in_r3 = (int *)unaff_r4[1];
      if (unaff_r9 != in_r3) {
        if (*(int *)(unaff_r7 + 0x20) == 0) {
          while ((unaff_r8 == (int *)((uint)in_r3 & *(uint *)(unaff_r7 + 0x18)) &&
                 (unaff_r4 = (int *)*unaff_r4, unaff_r4 != (int *)0x0))) {
            in_r3 = (int *)unaff_r4[1];
            if (unaff_r9 == in_r3) goto LAB_0c87efb2;
          }
        }
        else {
LAB_0c87ef98:
          if (unaff_r5 <= in_r3) {
            in_r3 = (int *)((int)in_r3 - (int)unaff_r5 * ((uint)in_r3 / (uint)unaff_r5));
          }
          if ((unaff_r8 == in_r3) && (unaff_r4 = (int *)*unaff_r4, unaff_r4 != (int *)0x0)) {
            in_r3 = (int *)unaff_r4[1];
            in_ZR = unaff_r9 == in_r3;
            goto code_r0x0c87efb0;
          }
        }
        goto LAB_0c87efdc;
      }
      goto LAB_0c87efb2;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  } while( true );
code_r0x0c87f712:
  *piVar21 = *piVar35;
  *piVar35 = **(int **)(*unaff_r11 + (int)piVar34 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar34 * 4) = piVar35;
  piVar31 = (int *)*piVar21;
  goto joined_r0x0c87f6ee;
LAB_0c87ebee:
  do {
    piRam2013d0ec[(int)piVar21] = 0;
    piVar16 = piRam2013d0f4;
    piVar21 = (int *)((int)piVar21 + 1);
  } while (piVar24 != piVar21);
  piRam2013d0f4 = (int *)0x0;
  uRam2013d0f8 = 0;
  if (piVar16 != (int *)0x0) {
    iVar6 = unaff_r7 + 0x1a0;
LAB_0c87ec12:
    *(undefined1 *)(piVar16 + 2) = *(undefined1 *)(iVar6 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar6;
    FUN_0c15daf8(piVar16 + 3,iVar6 + -0xc);
    pbVar19 = (byte *)(piVar16 + 2);
    piVar21 = (int *)(uint)*pbVar19;
    piVar31 = (int *)*piVar16;
    piVar16[1] = (int)piVar21;
    piVar24 = piRam2013d0f0;
    if (piRam2013d0f0 != (int *)0x0) {
      uVar25 = (int)piRam2013d0f0 - 1;
      uVar23 = (uint)piRam2013d0f0 & uVar25;
      *(uint *)(unaff_r7 + 0x28) = uVar25;
      piVar35 = piRam2013d0ec;
      if (uVar23 == 0) {
        piVar34 = (int *)((uint)piVar21 & uVar25);
        piVar22 = (int *)piRam2013d0ec[(int)piVar34];
        if (piVar22 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
        piVar22 = (int *)*piVar22;
        if (piVar22 == (int *)0x0) goto LAB_0c8835b8;
        *(int **)(unaff_r7 + 0x24) = piVar16;
        if (uVar23 == 0) {
          *(int **)(unaff_r7 + 0x1c) = piVar35;
          *(int **)(unaff_r7 + 0x20) = piVar24;
          do {
            while (piVar21 != (int *)piVar22[1]) {
              if ((piVar34 != (int *)((uint)piVar22[1] & *(uint *)(unaff_r7 + 0x28))) ||
                 (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c883bd6;
            }
            if (*(byte *)(piVar22 + 2) == *pbVar19) goto LAB_0c87eca6;
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
LAB_0c883bd6:
          piVar35 = *(int **)(unaff_r7 + 0x1c);
          piVar24 = *(int **)(unaff_r7 + 0x20);
          piVar16 = *(int **)(unaff_r7 + 0x24);
        }
        else {
          *(uint *)(unaff_r7 + 0x20) = uVar25;
          do {
            piVar16 = (int *)piVar22[1];
            if (piVar21 == piVar16) {
              if (*pbVar19 == *(byte *)(piVar22 + 2)) goto LAB_0c87eca6;
            }
            else {
              if (piVar24 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24));
              }
              if (piVar34 != piVar16) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
          piVar16 = *(int **)(unaff_r7 + 0x24);
          uVar25 = *(uint *)(unaff_r7 + 0x20);
        }
        fVar39 = (float)(uRam2013d0f8 + 1);
        fVar40 = (float)piVar24 * fRam2013d0fc;
        if (fVar39 != fVar40 && fVar39 < fVar40 == (NAN(fVar39) || NAN(fVar40))) goto LAB_0c883154;
LAB_0c882b00:
        if (uVar23 == 0) goto LAB_0c8831f0;
        if (piVar24 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)piVar24 * ((uint)piVar21 / (uint)piVar24));
        }
        piVar35 = (int *)piVar35[(int)piVar21];
      }
      else {
        piVar34 = piVar21;
        if (piVar24 <= piVar21) {
          piVar34 = (int *)((int)piVar21 - (int)piVar24 * ((uint)piVar21 / (uint)piVar24));
        }
        piVar22 = (int *)piRam2013d0ec[(int)piVar34];
        if (piVar22 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
        fVar39 = (float)(uRam2013d0f8 + 1);
        if (-1 < (int)((uint)((float)piVar24 * fRam2013d0fc < fVar39) << 0x1f)) goto LAB_0c882b00;
LAB_0c883154:
        piVar21 = (int *)((int)piVar24 * 2);
        if (piVar24 < (int *)0x3) goto LAB_0c88331a;
        fVar39 = (float)FPRoundInt(fVar39 / fRam2013d0fc,0x20,1,0);
        piVar35 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
        if ((*(uint *)(unaff_r7 + 0x28) & (uint)piVar24) != 0) {
          piVar21 = (int *)((int)piVar21 + 1);
        }
        if (piVar21 < piVar35) {
          piVar21 = piVar35;
        }
        if (piVar21 != (int *)0x1) goto LAB_0c882a30;
        piVar21 = (int *)0x2;
LAB_0c88318c:
        fVar39 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
        piVar35 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (((int *)0x2 < piVar24) && (((int)piVar24 - 1U & (uint)piVar24) == 0)) {
          if ((int *)0x1 < piVar35) {
            piVar34 = (int *)(1 << (0x20U - LZCOUNT((int)piVar35 + -1) & 0xff));
            if (piVar21 < piVar34) goto LAB_0c883e40;
            goto LAB_0c883e46;
          }
          if (piVar35 <= piVar21) goto LAB_0c8831c2;
          piVar21 = (int *)0x1;
LAB_0c883e4e:
          *(int **)(unaff_r7 + 0x28) = piVar21;
          piVar34 = (int *)FUN_0c689664((int)piVar21 * 4);
          piVar35 = piRam2013d0f0;
          piVar24 = piRam2013d0ec;
          piVar22 = *(int **)(unaff_r7 + 0x28);
          bVar38 = piRam2013d0ec != (int *)0x0;
          piRam2013d0ec = piVar34;
          if (bVar38) {
            *(int **)(unaff_r7 + 0x28) = piVar22;
            FUN_0c688864(piVar24,(int)piVar35 << 2);
            piVar22 = *(int **)(unaff_r7 + 0x28);
          }
          piRam2013d0f0 = piVar22;
          *piRam2013d0ec = 0;
          if (piVar22 == (int *)0x1) {
            piVar35 = piRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              uVar23 = 0;
              piVar24 = (int *)piRam2013d0f4[1];
LAB_0c8855b4:
              piVar21 = piRam2013d0f4;
              piRam2013d0ec[(uint)piVar24 & uVar23] = 0x2013d0f4;
              uVar25 = (uint)piVar24 & uVar23;
              piVar24 = (int *)*piVar21;
              while (piVar34 = piVar24, piVar35 = piRam2013d0f0, piVar34 != (int *)0x0) {
                uVar26 = piVar34[1] & uVar23;
                if (uVar25 != uVar26) {
                  if (piRam2013d0ec[uVar26] == 0) {
                    piRam2013d0ec[uVar26] = (int)piVar21;
                  }
                  else {
                    *piVar21 = *piVar34;
                    *piVar34 = *(int *)piRam2013d0ec[uVar26];
                    *(int **)piRam2013d0ec[uVar26] = piVar34;
                    piVar34 = piVar21;
                    uVar26 = uVar25;
                  }
                }
                uVar25 = uVar26;
                piVar21 = piVar34;
                piVar24 = (int *)*piVar34;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)((int)piRam2013d0ec + iVar12) = 0;
              piVar34 = piRam2013d0f4;
              iVar12 = iVar12 + 4;
            } while ((int)piVar21 * 4 - iVar12 != 0);
            piVar35 = piRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              uVar23 = (int)piVar22 - 1;
              piVar24 = (int *)piRam2013d0f4[1];
              if ((uVar23 & (uint)piVar22) == 0) goto LAB_0c8855b4;
              if (piVar22 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
              }
              piRam2013d0ec[(int)piVar24] = 0x2013d0f4;
LAB_0c883eb2:
              piVar36 = piVar24;
              piVar21 = piVar34;
              piVar34 = (int *)*piVar21;
              piVar35 = piRam2013d0f0;
              if (piVar34 != (int *)0x0) {
                while( true ) {
                  piVar24 = (int *)piVar34[1];
                  if (piVar22 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22))
                    ;
                  }
                  if (piVar24 == piVar36) goto LAB_0c883eb2;
                  if (piRam2013d0ec[(int)piVar24] == 0) break;
                  *piVar21 = *piVar34;
                  *piVar34 = *(int *)piRam2013d0ec[(int)piVar24];
                  *(int **)piRam2013d0ec[(int)piVar24] = piVar34;
                  piVar34 = (int *)*piVar21;
                  piVar35 = piRam2013d0f0;
                  if (piVar34 == (int *)0x0) goto LAB_0c882af2;
                }
                piRam2013d0ec[(int)piVar24] = (int)piVar21;
                goto LAB_0c883eb2;
              }
            }
          }
          goto LAB_0c882af2;
        }
        piVar34 = (int *)FUN_0c14b6ec(piVar35);
        if (piVar21 < piVar34) {
LAB_0c883e40:
          piVar21 = piVar34;
          piVar35 = piRam2013d0f0;
          if (piVar24 <= piVar34) goto LAB_0c882af2;
LAB_0c883e46:
          if (piVar21 < (int *)0x40000000) goto LAB_0c883e4e;
          goto LAB_0c885a04;
        }
LAB_0c8831c2:
        piVar35 = piRam2013d0ec;
        if (piVar21 != (int *)0x0) goto LAB_0c883e46;
        if (piRam2013d0ec == (int *)0x0) {
          piVar35 = (int *)0x0;
          piRam2013d0ec = piVar21;
        }
        else {
          piRam2013d0ec = piVar21;
          FUN_0c688864(piVar35,(int)piRam2013d0f0 << 2);
          piVar35 = piRam2013d0ec;
        }
        piVar24 = (int *)0x0;
        uVar25 = 0xffffffff;
        piVar21 = (int *)piVar16[1];
        piRam2013d0f0 = (int *)0x0;
LAB_0c8831f0:
        piVar21 = (int *)((uint)piVar21 & uVar25);
        piVar35 = (int *)piVar35[(int)piVar21];
        uVar23 = 0;
      }
      if (piVar35 == (int *)0x0) {
        *piVar16 = (int)piRam2013d0f4;
        piRam2013d0f4 = piVar16;
        piRam2013d0ec[(int)piVar21] = 0x2013d0f4;
        if (*piVar16 != 0) {
          piVar21 = *(int **)(*piVar16 + 4);
          if (uVar23 == 0) {
            piVar21 = (int *)((uint)piVar21 & uVar25);
          }
          else if (piVar24 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)piVar24 * ((uint)piVar21 / (uint)piVar24));
          }
          piRam2013d0ec[(int)piVar21] = (int)piVar16;
        }
      }
      else {
        *piVar16 = *piVar35;
        *piVar35 = (int)piVar16;
      }
      uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
      if (piVar31 == (int *)0x0) goto LAB_0c87ecf4;
      iVar6 = iVar6 + 0x10;
      piVar16 = piVar31;
      if (iVar6 == unaff_r7 + 0x200) goto code_r0x0c87ecb8;
      goto LAB_0c87ec12;
    }
    fVar39 = (float)(uRam2013d0f8 + 1);
    if ((int)((uint)(fRam2013d0fc * 0.0 < fVar39) << 0x1f) < 0) {
      piVar21 = (int *)0x0;
LAB_0c88331a:
      piVar35 = (int *)((int)piVar21 + 1);
    }
    else {
      piVar35 = (int *)0x1;
    }
    fVar39 = (float)FPRoundInt(fVar39 / fRam2013d0fc,0x20,1,0);
    piVar21 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
    if (piVar21 < piVar35) {
      piVar21 = piVar35;
    }
    if (piVar21 == (int *)0x1) {
      if ((int *)0x1 < piVar24) {
        piVar21 = (int *)0x2;
        goto LAB_0c8832b6;
      }
      piVar24 = (int *)FUN_0c689664(8);
      if (piRam2013d0ec != (int *)0x0) {
        piVar21 = (int *)0x2;
        piVar35 = piRam2013d0ec;
        piRam2013d0ec = piVar24;
        goto LAB_0c882a5a;
      }
      piRam2013d0ec = piVar24;
      *piVar24 = 0;
      piVar21 = (int *)0x2;
      piRam2013d0f0 = (int *)0x2;
LAB_0c882a74:
      iVar12 = 4;
      do {
        *(undefined4 *)((int)piRam2013d0ec + iVar12) = 0;
        piVar24 = piRam2013d0f4;
        iVar12 = iVar12 + 4;
      } while (iVar12 != (int)piVar21 * 4);
      piVar35 = piRam2013d0f0;
      if (piRam2013d0f4 != (int *)0x0) {
        uVar23 = (int)piVar21 - 1;
        piVar35 = (int *)piRam2013d0f4[1];
        if ((uVar23 & (uint)piVar21) != 0) {
          if (piVar21 <= piVar35) {
            piVar35 = (int *)((int)piVar35 - (int)piVar21 * ((uint)piVar35 / (uint)piVar21));
          }
          piRam2013d0ec[(int)piVar35] = 0x2013d0f4;
LAB_0c882ab0:
          do {
            piVar22 = piVar35;
            piVar34 = piVar24;
            piVar24 = (int *)*piVar34;
            while( true ) {
              piVar35 = piRam2013d0f0;
              if (piVar24 == (int *)0x0) goto LAB_0c882af2;
              piVar35 = (int *)piVar24[1];
              if (piVar21 <= piVar35) {
                piVar35 = (int *)((int)piVar35 - (int)piVar21 * ((uint)piVar35 / (uint)piVar21));
              }
              if (piVar35 == piVar22) goto LAB_0c882ab0;
              if (piRam2013d0ec[(int)piVar35] == 0) break;
              *piVar34 = *piVar24;
              *piVar24 = *(int *)piRam2013d0ec[(int)piVar35];
              *(int **)piRam2013d0ec[(int)piVar35] = piVar24;
              piVar24 = (int *)*piVar34;
            }
            piRam2013d0ec[(int)piVar35] = (int)piVar34;
          } while( true );
        }
LAB_0c884418:
        piVar24 = piRam2013d0f4;
        piRam2013d0ec[(uint)piVar35 & uVar23] = 0x2013d0f4;
        uVar25 = (uint)piVar35 & uVar23;
        piVar21 = (int *)*piVar24;
        while (piVar34 = piVar21, piVar35 = piRam2013d0f0, piVar34 != (int *)0x0) {
          uVar26 = piVar34[1] & uVar23;
          if (uVar26 != uVar25) {
            if (piRam2013d0ec[uVar26] == 0) {
              piRam2013d0ec[uVar26] = (int)piVar24;
            }
            else {
              *piVar24 = *piVar34;
              *piVar34 = *(int *)piRam2013d0ec[uVar26];
              *(int **)piRam2013d0ec[uVar26] = piVar34;
              piVar34 = piVar24;
              uVar26 = uVar25;
            }
          }
          uVar25 = uVar26;
          piVar24 = piVar34;
          piVar21 = (int *)*piVar34;
        }
      }
    }
    else {
LAB_0c882a30:
      if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
        piVar21 = (int *)FUN_0c14b6ec(piVar21);
        piVar24 = piRam2013d0f0;
      }
      if (piVar24 < piVar21) {
        if (piVar21 < (int *)0x40000000) {
          piVar24 = (int *)FUN_0c689664((int)piVar21 << 2);
          bVar38 = piRam2013d0ec != (int *)0x0;
          piVar35 = piRam2013d0ec;
          piRam2013d0ec = piVar24;
          if (bVar38) {
LAB_0c882a5a:
            FUN_0c688864(piVar35,(int)piRam2013d0f0 << 2);
          }
          piRam2013d0f0 = piVar21;
          *piRam2013d0ec = 0;
          if (piVar21 != (int *)0x1) goto LAB_0c882a74;
          piVar35 = piRam2013d0f0;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar23 = 0;
            piVar35 = (int *)piRam2013d0f4[1];
            goto LAB_0c884418;
          }
          goto LAB_0c882af2;
        }
        goto LAB_0c885a04;
      }
LAB_0c8832b6:
      piVar35 = piVar24;
      if (piVar21 < piVar24) goto LAB_0c88318c;
    }
LAB_0c882af2:
    piVar24 = piVar35;
    uVar25 = (int)piVar24 - 1;
    piVar21 = (int *)piVar16[1];
    uVar23 = (uint)piVar24 & uVar25;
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
    piVar24 = (int *)(uint)*(byte *)(iVar6 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar6;
    if (unaff_r5 == (int *)0x0) {
      iVar12 = 0;
    }
    else {
      uVar23 = (int)unaff_r5 - 1;
      if (((uint)unaff_r5 & uVar23) == 0) {
        piVar21 = (int *)((uint)piVar24 & uVar23);
      }
      else {
        piVar21 = piVar24;
        if (unaff_r5 <= piVar24) {
          piVar21 = (int *)((int)piVar24 - (int)unaff_r5 * ((uint)piVar24 / (uint)unaff_r5));
        }
      }
      iVar12 = (int)piVar21 << 2;
      if (((undefined4 *)piRam2013d0ec[(int)piVar21] != (undefined4 *)0x0) &&
         (piVar16 = *(int **)piRam2013d0ec[(int)piVar21], piVar16 != (int *)0x0)) {
        if (((uint)unaff_r5 & uVar23) == 0) {
          do {
            if (piVar24 == (int *)piVar16[1]) {
              if ((int *)(uint)*(byte *)(piVar16 + 2) == piVar24) goto LAB_0c87f10a;
              piVar16 = (int *)*piVar16;
            }
            else {
              if (piVar21 != (int *)((uint)piVar16[1] & uVar23)) break;
              piVar16 = (int *)*piVar16;
            }
          } while (piVar16 != (int *)0x0);
        }
        else {
          do {
            piVar31 = (int *)piVar16[1];
            if (piVar24 == piVar31) {
              if ((int *)(uint)*(byte *)(piVar16 + 2) == piVar24) goto LAB_0c87f10a;
            }
            else {
              if (unaff_r5 <= piVar31) {
                piVar31 = (int *)((int)piVar31 - (int)unaff_r5 * ((uint)piVar31 / (uint)unaff_r5));
              }
              if (piVar21 != piVar31) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    piVar21 = (int *)FUN_0c689664(0x18);
    if (piVar21 + 2 != (int *)0x0) {
      *(undefined1 *)(piVar21 + 2) = *(undefined1 *)(iVar6 + -0x10);
      if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
        uVar23 = *(uint *)(iVar6 + -8);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar6 + -4);
        if (uVar23 < 0xb) {
          *(char *)(piVar21 + 3) = (char)(uVar23 << 1);
          iVar18 = (int)piVar21 + 0xd;
        }
        else {
          *(int **)(unaff_r7 + 0x18) = piVar21 + 2;
          if (0xffffffef < uVar23) goto LAB_0c885a04;
          uVar25 = uVar23 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar23;
          *(uint *)(unaff_r7 + 0x20) = uVar25;
          iVar18 = FUN_0c689664(uVar25);
          uVar25 = *(uint *)(unaff_r7 + 0x20);
          iVar20 = *(int *)(unaff_r7 + 0x18);
          uVar23 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar20 + 8) = uVar23;
          *(int *)(iVar20 + 0xc) = iVar18;
          *(uint *)(iVar20 + 4) = uVar25 | 1;
        }
        func_0x0c4c7d80(iVar18,*(undefined4 *)(unaff_r7 + 0x28),uVar23 + 1);
      }
      else {
        iVar20 = *(int *)(iVar6 + -4);
        iVar18 = *(int *)(iVar6 + -8);
        piVar21[3] = *(int *)(iVar6 + -0xc);
        piVar21[4] = iVar18;
        piVar21[5] = iVar20;
      }
    }
    fVar39 = fRam2013d0fc;
    fVar41 = (float)(uRam2013d0f8 + 1);
    fVar40 = (float)unaff_r5 * fRam2013d0fc;
    piVar21[1] = (int)piVar24;
    *piVar21 = 0;
    if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
      piVar16 = piRam2013d0ec;
      if (unaff_r5 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c87fa72;
      }
LAB_0c87f1de:
      piVar24 = *(int **)((int)piVar16 + iVar12);
      if (piVar24 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      piVar24 = piVar21;
      *piVar21 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar24;
      *(undefined4 *)((int)piVar16 + iVar12) = 0x2013d0f4;
      if (*piVar21 != 0) {
        piVar24 = *(int **)(*piVar21 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)unaff_r5 * ((uint)piVar24 / (uint)unaff_r5));
        }
        piRam2013d0ec[(int)piVar24] = (int)piVar21;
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
LAB_0c87fa72:
      fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
      piVar31 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (piVar31 < piVar16) {
        piVar31 = piVar16;
      }
      if (piVar31 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d0f0) {
          piVar31 = (int *)0x2;
          goto LAB_0c880c68;
        }
        piVar16 = (int *)FUN_0c689664(8);
        if (piRam2013d0ec != (int *)0x0) {
          piVar31 = (int *)0x2;
          piVar35 = piRam2013d0ec;
          piRam2013d0ec = piVar16;
          goto LAB_0c87faba;
        }
        piRam2013d0ec = piVar16;
        *piVar16 = 0;
        piVar31 = (int *)0x2;
        piRam2013d0f0 = (int *)0x2;
LAB_0c87fad4:
        iVar12 = 4;
        do {
          *(undefined4 *)((int)piRam2013d0ec + iVar12) = 0;
          piVar16 = piRam2013d0f4;
          iVar12 = iVar12 + 4;
        } while ((int)piVar31 * 4 != iVar12);
        if (piRam2013d0f4 != (int *)0x0) {
          uVar23 = (int)piVar31 - 1;
          piVar35 = (int *)piRam2013d0f4[1];
          if ((uVar23 & (uint)piVar31) == 0) goto LAB_0c88166e;
          if (piVar31 <= piVar35) {
            piVar35 = (int *)((int)piVar35 - (int)piVar31 * ((uint)piVar35 / (uint)piVar31));
          }
          piRam2013d0ec[(int)piVar35] = 0x2013d0f4;
LAB_0c87fb08:
          piVar22 = piVar35;
          piVar34 = piVar16;
          piVar16 = (int *)*piVar34;
          if (piVar16 != (int *)0x0) {
            while( true ) {
              piVar35 = (int *)piVar16[1];
              if (piVar31 <= piVar35) {
                piVar35 = (int *)((int)piVar35 - (int)piVar31 * ((uint)piVar35 / (uint)piVar31));
              }
              if (piVar35 == piVar22) goto LAB_0c87fb08;
              if (piRam2013d0ec[(int)piVar35] == 0) break;
              *piVar34 = *piVar16;
              *piVar16 = *(int *)piRam2013d0ec[(int)piVar35];
              *(int **)piRam2013d0ec[(int)piVar35] = piVar16;
              piVar16 = (int *)*piVar34;
              if (piVar16 == (int *)0x0) goto LAB_0c87fb4a;
            }
            piRam2013d0ec[(int)piVar35] = (int)piVar34;
            goto LAB_0c87fb08;
          }
        }
      }
      else {
        if (((int)piVar31 - 1U & (uint)piVar31) != 0) {
          piVar31 = (int *)FUN_0c14b6ec(piVar31);
        }
        if (piRam2013d0f0 < piVar31) {
          unaff_r5 = piRam2013d0f0;
          if ((int *)0x3fffffff < piVar31) goto LAB_0c885a04;
          piVar16 = (int *)FUN_0c689664((int)piVar31 << 2);
          bVar38 = piRam2013d0ec != (int *)0x0;
          piVar35 = piRam2013d0ec;
          piRam2013d0ec = piVar16;
          if (bVar38) {
LAB_0c87faba:
            FUN_0c688864(piVar35,(int)piRam2013d0f0 << 2);
          }
          piRam2013d0f0 = piVar31;
          *piRam2013d0ec = 0;
          if (piVar31 != (int *)0x1) goto LAB_0c87fad4;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar23 = 0;
            piVar35 = (int *)piRam2013d0f4[1];
LAB_0c88166e:
            piVar16 = piRam2013d0f4;
            piRam2013d0ec[(uint)piVar35 & uVar23] = 0x2013d0f4;
            uVar25 = (uint)piVar35 & uVar23;
            piVar31 = (int *)*piVar16;
            while (piVar35 = piVar31, piVar35 != (int *)0x0) {
              uVar26 = piVar35[1] & uVar23;
              if (uVar26 != uVar25) {
                if (piRam2013d0ec[uVar26] == 0) {
                  piRam2013d0ec[uVar26] = (int)piVar16;
                }
                else {
                  *piVar16 = *piVar35;
                  *piVar35 = *(int *)piRam2013d0ec[uVar26];
                  *(int **)piRam2013d0ec[uVar26] = piVar35;
                  piVar35 = piVar16;
                  uVar26 = uVar25;
                }
              }
              uVar25 = uVar26;
              piVar16 = piVar35;
              piVar31 = (int *)*piVar35;
            }
          }
        }
        else {
LAB_0c880c68:
          unaff_r5 = piRam2013d0f0;
          if (piVar31 < piRam2013d0f0) {
            fVar39 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
            piVar16 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
            if ((piRam2013d0f0 < (int *)0x3) ||
               (((int)piRam2013d0f0 - 1U & (uint)piRam2013d0f0) != 0)) {
              piVar16 = (int *)FUN_0c14b6ec();
              if (piVar31 < piVar16) {
LAB_0c880d7a:
                piVar31 = piVar16;
                if (unaff_r5 <= piVar16) goto LAB_0c87fb4a;
              }
              else {
LAB_0c881b30:
                piVar16 = piRam2013d0ec;
                if (piVar31 == (int *)0x0) {
                  if (piRam2013d0ec == (int *)0x0) {
                    piVar16 = (int *)0x0;
                    piRam2013d0ec = piVar31;
                  }
                  else {
                    piRam2013d0ec = piVar31;
                    FUN_0c688864(piVar16,(int)piRam2013d0f0 << 2);
                    piVar16 = piRam2013d0ec;
                  }
                  unaff_r5 = (int *)0x0;
                  iVar12 = (int)piVar24 << 2;
                  piRam2013d0f0 = (int *)0x0;
                  goto LAB_0c87f1de;
                }
              }
LAB_0c880cae:
              if ((int *)0x3fffffff < piVar31) goto LAB_0c885a04;
            }
            else {
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar31 < piVar16) goto LAB_0c880d7a;
                goto LAB_0c880cae;
              }
              if (piVar16 <= piVar31) goto LAB_0c881b30;
              piVar31 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x28) = piVar31;
            piVar34 = (int *)FUN_0c689664((int)piVar31 * 4);
            piVar35 = piRam2013d0f0;
            piVar16 = piRam2013d0ec;
            piVar22 = *(int **)(unaff_r7 + 0x28);
            bVar38 = piRam2013d0ec != (int *)0x0;
            piRam2013d0ec = piVar34;
            if (bVar38) {
              *(int **)(unaff_r7 + 0x28) = piVar22;
              FUN_0c688864(piVar16,(int)piVar35 << 2);
              piVar22 = *(int **)(unaff_r7 + 0x28);
            }
            uVar23 = 0;
            piRam2013d0f0 = piVar22;
            *piRam2013d0ec = 0;
            if (piVar22 == (int *)0x1) {
              if (piRam2013d0f4 != (int *)0x0) {
                piVar16 = (int *)piRam2013d0f4[1];
LAB_0c8850c8:
                piVar31 = piRam2013d0f4;
                piRam2013d0ec[(uint)piVar16 & uVar23] = 0x2013d0f4;
                uVar25 = (uint)piVar16 & uVar23;
                piVar16 = (int *)*piVar31;
                while (piVar35 = piVar16, piVar35 != (int *)0x0) {
                  uVar26 = piVar35[1] & uVar23;
                  if (uVar26 != uVar25) {
                    if (piRam2013d0ec[uVar26] == 0) {
                      piRam2013d0ec[uVar26] = (int)piVar31;
                    }
                    else {
                      *piVar31 = *piVar35;
                      *piVar35 = *(int *)piRam2013d0ec[uVar26];
                      *(int **)piRam2013d0ec[uVar26] = piVar35;
                      uVar26 = uVar25;
                      piVar35 = piVar31;
                    }
                  }
                  uVar25 = uVar26;
                  piVar31 = piVar35;
                  piVar16 = (int *)*piVar35;
                }
              }
            }
            else {
              iVar12 = 4;
              do {
                *(undefined4 *)((int)piRam2013d0ec + iVar12) = 0;
                piVar35 = piRam2013d0f4;
                iVar12 = iVar12 + 4;
              } while ((int)piVar31 * 4 - iVar12 != 0);
              if (piRam2013d0f4 != (int *)0x0) {
                uVar23 = (int)piVar22 - 1;
                piVar16 = (int *)piRam2013d0f4[1];
                if ((uVar23 & (uint)piVar22) == 0) goto LAB_0c8850c8;
                if (piVar22 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
                }
                piRam2013d0ec[(int)piVar16] = 0x2013d0f4;
LAB_0c880d20:
                piVar34 = piVar35;
                piVar31 = piVar16;
                piVar35 = (int *)*piVar34;
                if (piVar35 != (int *)0x0) {
                  while( true ) {
                    piVar16 = (int *)piVar35[1];
                    if (piVar22 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
                    }
                    if (piVar16 == piVar31) goto LAB_0c880d20;
                    if (piRam2013d0ec[(int)piVar16] == 0) break;
                    *piVar34 = *piVar35;
                    *piVar35 = *(int *)piRam2013d0ec[(int)piVar16];
                    *(int **)piRam2013d0ec[(int)piVar16] = piVar35;
                    piVar35 = (int *)*piVar34;
                    if (piVar35 == (int *)0x0) goto LAB_0c87fb4a;
                  }
                  piRam2013d0ec[(int)piVar16] = (int)piVar34;
                  goto LAB_0c880d20;
                }
              }
            }
          }
        }
      }
LAB_0c87fb4a:
      unaff_r5 = piRam2013d0f0;
      piVar16 = piRam2013d0ec;
      if (((int)piRam2013d0f0 - 1U & (uint)piRam2013d0f0) == 0) {
        piVar24 = (int *)((uint)piVar24 & (int)piRam2013d0f0 - 1U);
LAB_0c87fb9e:
        iVar12 = (int)piVar24 << 2;
        goto LAB_0c87f1de;
      }
      if (piVar24 < piRam2013d0f0) goto LAB_0c87fb9e;
      iVar18 = (int)piVar24 - (int)piRam2013d0f0 * ((uint)piVar24 / (uint)piRam2013d0f0);
      iVar12 = iVar18 * 4;
      piVar24 = (int *)piRam2013d0ec[iVar18];
      if (piVar24 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar21 = *piVar24;
      *piVar24 = (int)piVar21;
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
  goto joined_r0x0c87ed06;
LAB_0c885a04:
  uVar42 = heapcheck();
  puVar14 = (undefined1 *)((ulonglong)uVar42 >> 0x20);
  pbVar19 = (byte *)uVar42;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  piStack_24 = piVar7;
  piStack_20 = unaff_r5;
  piStack_1c = piVar24;
  puVar5 = (uint *)FUN_0c15d314(pbVar19,0x28,0);
  if (puVar5 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar19);
  }
  else {
    puVar30 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar19 << 0x1f) < 0) {
      pbVar11 = *(byte **)(pbVar19 + 8);
      puVar28 = *(uint **)(pbVar19 + 4);
      if (puVar5 <= *(uint **)(pbVar19 + 4)) {
        puVar28 = puVar5;
      }
      if ((uint *)0xffffffef < puVar28) goto LAB_0c885bd0;
    }
    else {
      puVar28 = (uint *)(uint)(*pbVar19 >> 1);
      if (puVar5 <= puVar28) {
        puVar28 = puVar5;
      }
      pbVar11 = pbVar19 + 1;
    }
    if (puVar28 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar28 << 1));
      pbVar15 = (byte *)((int)&uStack_34 + 1);
      if (puVar28 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar15 = (byte *)FUN_0c689664((uint)(puVar28 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar28 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar28;
      pbStack_2c = pbVar15;
LAB_0c885fc8:
      pbVar15 = (byte *)func_0x0c4c7d80(pbVar15,pbVar11,puVar28);
    }
    pbVar15[(int)puVar28] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar28 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar6 = FUN_0c15d314(pbVar19,0x29,puVar5);
    puVar32 = (uint *)((int)puVar5 + 1);
    if (iVar6 == -1) {
      bVar1 = *pbVar19;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar19 + 4);
        if (puVar5 < puVar32) goto LAB_0c885bd0;
        pbVar11 = *(byte **)(pbVar19 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar32) goto LAB_0c885bd0;
        pbVar11 = pbVar19 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar32);
    }
    else {
      bVar1 = *pbVar19;
      puVar9 = (uint *)((iVar6 - (int)puVar5) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar19 + 4);
        if (puVar5 < puVar32) goto LAB_0c885bd0;
        pbVar11 = *(byte **)(pbVar19 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar32) goto LAB_0c885bd0;
        pbVar11 = pbVar19 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar32);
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
      pbVar15 = (byte *)((int)&uStack_34 + 1);
      if (puVar5 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar15 = (byte *)FUN_0c689664((uint)(puVar5 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar5;
      pbStack_2c = pbVar15;
LAB_0c885f70:
      iVar6 = func_0x0c4c7d80(pbVar15,pbVar11 + (int)puVar32,puVar5);
      *(byte *)(iVar6 + (int)puVar5) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar30,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar23 = uStack_4c;
  uVar25 = uRam2013d1a4;
  pbVar11 = pbStack_44;
  puVar5 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar11 = (byte *)((int)&uStack_4c + 1);
    puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar30 = puVar5;
  puVar28 = puVar5;
  pbVar15 = pbVar11;
  if ((uint *)0x3 < puVar5) {
    do {
      pbVar17 = pbVar15 + 4;
      puVar28 = (uint *)((int)puVar28 * 0x5bd1e995 ^
                        (*(int *)pbVar15 * 0x5bd1e995 ^ (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar15 = pbVar17;
    } while (pbVar17 != pbVar11 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4);
    puVar30 = (uint *)((uint)puVar5 & 3);
    pbVar15 = pbVar11 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4;
  }
  if (puVar30 == (uint *)0x2) {
LAB_0c885d6a:
    puVar28 = (uint *)((uint)puVar28 ^ (uint)pbVar15[1] << 8);
  }
  else {
    if (puVar30 == (uint *)0x3) {
      puVar28 = (uint *)((uint)puVar28 ^ (uint)pbVar15[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar30 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar28 = (uint *)(((uint)*pbVar15 ^ (uint)puVar28) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar29 = ((uint)puVar28 ^ (uint)puVar28 >> 0xd) * 0x5bd1e995;
    uVar37 = uRam2013d1a4 - 1;
    uVar26 = uRam2013d1a4 & uVar37;
    uVar29 = uVar29 ^ uVar29 >> 0xf;
    if (uVar26 == 0) {
      uVar33 = uVar29 & uVar37;
    }
    else {
      uVar33 = uVar29;
      if (uRam2013d1a4 <= uVar29) {
        uVar33 = uVar29 - uRam2013d1a4 * (uVar29 / uRam2013d1a4);
      }
    }
    piVar24 = *(int **)(iRam2013d1a0 + uVar33 * 4);
    if (piVar24 != (int *)0x0) {
      for (piVar24 = (int *)*piVar24; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
        uVar27 = piVar24[1];
        if (uVar29 == uVar27) {
LAB_0c885c4a:
          bVar1 = *(byte *)(piVar24 + 2);
        }
        else {
          if (uVar26 != 0) {
            do {
              if (uVar25 <= uVar27) {
                uVar27 = uVar27 - uVar25 * (uVar27 / uVar25);
              }
              if ((uVar33 != uVar27) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
              goto LAB_0c885b82;
              uVar27 = piVar24[1];
            } while (uVar29 != uVar27);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar33 != (uVar27 & uVar37)) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
            goto LAB_0c885b82;
            uVar27 = piVar24[1];
          } while (uVar29 != uVar27);
          bVar1 = *(byte *)(piVar24 + 2);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if (((uint *)piVar24[3] != puVar5) ||
             (iVar6 = FUN_0c130b48(piVar24[4],pbVar11), iVar6 != 0)) goto LAB_0c885c6c;
LAB_0c885cb8:
          *puVar14 = (char)piVar24[5];
          if ((puVar5 != (uint *)0xc) ||
             (iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar23 = uStack_4c,
             iVar6 != 0)) {
            if ((uVar23 & 1) == 0) {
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
              puVar28 = puStack_54;
              puVar5 = puStack_58;
              uVar23 = uRam2013d104;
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
                uVar25 = (uint)bVar1;
                if (bVar38) {
                  pbVar19 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar25 = puStack_58[4];
                  pbVar19 = (byte *)puStack_58[5];
                }
                pbVar11 = pbVar19;
                uVar26 = uVar25;
                uVar29 = uVar25;
                if (3 < uVar25) {
                  do {
                    pbVar15 = pbVar11 + 4;
                    uVar29 = (*(int *)pbVar11 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar29 * 0x5bd1e995;
                    pbVar11 = pbVar15;
                  } while (pbVar15 != pbVar19 + (uVar25 - 4 & 0xfffffffc) + 4);
                  pbVar11 = pbVar19 + (uVar25 - 4 & 0xfffffffc) + 4;
                  uVar26 = uVar25 & 3;
                }
                if (uVar26 == 2) {
LAB_0c8860f2:
                  uVar29 = uVar29 ^ (uint)pbVar11[1] << 8;
LAB_0c885e6e:
                  uVar29 = (*pbVar11 ^ uVar29) * 0x5bd1e995;
                }
                else {
                  if (uVar26 == 3) {
                    uVar29 = uVar29 ^ (uint)pbVar11[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar26 == 1) goto LAB_0c885e6e;
                }
                if (uRam2013d104 == 0) {
LAB_0c885f1a:
                  puVar30 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar37 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
                uVar29 = uRam2013d104 - 1;
                uVar26 = uRam2013d104 & uVar29;
                uVar37 = uVar37 ^ uVar37 >> 0xf;
                if (uVar26 == 0) {
                  uVar33 = uVar37 & uVar29;
                }
                else {
                  uVar33 = uVar37;
                  if (uRam2013d104 <= uVar37) {
                    uVar33 = uVar37 - uRam2013d104 * (uVar37 / uRam2013d104);
                  }
                }
                piVar24 = *(int **)(iRam2013d100 + uVar33 * 4);
                if (piVar24 == (int *)0x0) goto LAB_0c885f1a;
                piVar24 = (int *)*piVar24;
                while( true ) {
                  if (piVar24 == (int *)0x0) goto LAB_0c885f1a;
                  uVar27 = piVar24[1];
                  if (uVar37 != uVar27) {
                    if (uVar26 == 0) {
                      do {
                        if ((uVar33 != (uVar27 & uVar29)) ||
                           (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c885f1a;
                        uVar27 = piVar24[1];
                      } while (uVar37 != uVar27);
                    }
                    else {
                      do {
                        if (uVar23 <= uVar27) {
                          uVar27 = uVar27 - uVar23 * (uVar27 / uVar23);
                        }
                        if ((uVar33 != uVar27) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)
                           ) goto LAB_0c885f1a;
                        uVar27 = piVar24[1];
                      } while (uVar37 != uVar27);
                    }
                  }
                  bVar1 = *(byte *)(piVar24 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar25 == bVar1 >> 1) {
                    if (uVar25 == 0) goto LAB_0c8860c0;
                    pbVar15 = pbVar19 + -1;
                    pbVar11 = (byte *)(piVar24 + 2);
                    while( true ) {
                      pbVar11 = pbVar11 + 1;
                      pbVar15 = pbVar15 + 1;
                      if (*pbVar11 != *pbVar15) break;
                      if ((byte *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar11)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar24 = (int *)*piVar24;
                }
                if ((piVar24[3] != uVar25) ||
                   (iVar6 = FUN_0c130b48(piVar24[4],pbVar19,uVar25), iVar6 != 0)) goto LAB_0c885f10;
LAB_0c8860c0:
                puVar14[0x1c] = (char)piVar24[5];
                bVar1 = (byte)*puVar5;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                pbVar19 = (byte *)puVar5[2];
              }
              else {
                pbVar19 = (byte *)((int)puVar5 + 1);
              }
              uVar10 = FUN_0c96fbec(pbVar19);
              *(undefined4 *)(puVar14 + 0x18) = uVar10;
            }
LAB_0c885ce2:
            puVar30 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar19 = (byte *)puStack_58[2];
            }
            else {
              pbVar19 = (byte *)((int)puStack_58 + 1);
            }
            uVar10 = FUN_0c96fbd4(pbVar19);
            *(undefined4 *)(puVar14 + 4) = uVar10;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar19 = (byte *)puStack_58[5];
            }
            else {
              pbVar19 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar10 = FUN_0c96fbd4(pbVar19);
            *(undefined4 *)(puVar14 + 8) = uVar10;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar19 = (byte *)puStack_58[8];
            }
            else {
              pbVar19 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar10 = FUN_0c96fbd4(pbVar19);
            *(undefined4 *)(puVar14 + 0xc) = uVar10;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar19 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar19 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar10 = FUN_0c96fbd4(pbVar19);
            *(undefined4 *)(puVar14 + 0x10) = uVar10;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar19 << 0x1f) < 0) {
            pbVar19 = *(byte **)(pbVar19 + 8);
          }
          else {
            pbVar19 = pbVar19 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar19);
          break;
        }
        if (puVar5 == (uint *)(uint)(bVar1 >> 1)) {
          if (puVar5 == (uint *)0x0) goto LAB_0c885cb8;
          pbVar17 = pbVar11 + -1;
          pbVar15 = (byte *)(piVar24 + 2);
          while( true ) {
            pbVar15 = pbVar15 + 1;
            pbVar17 = pbVar17 + 1;
            if (*pbVar15 != *pbVar17) break;
            if ((byte *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar15)) == (byte *)0x0)
            goto LAB_0c885cb8;
          }
        }
LAB_0c885c6c:
      }
    }
  }
LAB_0c885b82:
  puVar30 = (uint *)0x1;
LAB_0c885b84:
  puVar28 = puStack_54;
  puVar5 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar32 = puVar28;
    if (puVar5 != puVar28) {
      do {
        while (puVar28 = puVar28 + -3, -1 < (int)((uint)(byte)*puVar28 << 0x1f)) {
          puVar32 = puStack_58;
          if (puVar28 == puVar5) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar28[2],*puVar28 & 0xfffffffe);
        puVar32 = puStack_58;
      } while (puVar28 != puVar5);
    }
LAB_0c885b9c:
    puStack_54 = puVar5;
    FUN_0c688864(puVar32,iStack_50 - (int)puVar32);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar30;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar30;
code_r0x0c87ecb8:
  bVar1 = *(byte *)(piVar31 + 3);
  piVar24 = (int *)*piVar31;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar31[5],piVar31[3] & 0xfffffffe);
      FUN_0c688864(piVar31,0x18);
    }
    else {
      FUN_0c688864(piVar31,0x18);
    }
    if (piVar24 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar24 + 3);
    piVar31 = piVar24;
    piVar24 = (int *)*piVar24;
  }
LAB_0c87ecf4:
  if (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0) goto LAB_0c87f0a2;
  bVar1 = *(byte *)(unaff_r7 + 0x1e4);
joined_r0x0c87ed06:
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


