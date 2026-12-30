// FUN_0c87effc @ 0xc87effc  (thumb)

uint * FUN_0c87effc(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  int *piVar24;
  uint uVar25;
  int *unaff_r4;
  uint *puVar26;
  uint uVar27;
  int *unaff_r5;
  byte *pbVar28;
  int *unaff_r6;
  uint uVar29;
  uint *puVar30;
  int unaff_r7;
  uint *puVar31;
  int *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  byte *pbVar32;
  uint uVar33;
  int *piVar34;
  int *piVar35;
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
  
code_r0x0c87effc:
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_3;
  do {
    *(undefined1 *)(unaff_r6 + 3) = *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
    do {
      fVar39 = (float)unaff_r11[4];
      fVar41 = (float)(unaff_r11[3] + 1);
      fVar40 = (float)unaff_r5 * fVar39;
      unaff_r4[1] = (int)unaff_r9;
      *unaff_r4 = 0;
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
        if (unaff_r5 == (int *)0x0) {
          piVar22 = (int *)0x1;
          goto LAB_0c87f64a;
        }
        iVar5 = *unaff_r11;
        iVar21 = *(int *)(unaff_r7 + 0x24);
LAB_0c87f044:
        piVar22 = *(int **)(iVar5 + iVar21);
        if (piVar22 != (int *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
        *unaff_r4 = unaff_r11[2];
        iVar21 = *(int *)(unaff_r7 + 0x24);
        unaff_r11[2] = (int)unaff_r4;
        *(undefined4 *)(iVar5 + iVar21) = 0x2013d108;
        if (*unaff_r4 != 0) {
          piVar22 = *(int **)(*unaff_r4 + 4);
          if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
            piVar22 = (int *)((uint)piVar22 & (int)unaff_r5 - 1U);
          }
          else if (unaff_r5 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
          }
          *(int **)(*unaff_r11 + (int)piVar22 * 4) = unaff_r4;
        }
      }
      else {
        piVar22 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
        else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
LAB_0c87f64a:
        fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
        unaff_r6 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (unaff_r6 < piVar22) {
          unaff_r6 = piVar22;
        }
        if (unaff_r6 == (int *)0x1) {
          unaff_r5 = (int *)unaff_r11[1];
          if ((int *)0x1 < unaff_r5) {
            unaff_r6 = (int *)0x2;
            goto LAB_0c88040e;
          }
          puVar6 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar6;
          if (iVar5 != 0) {
            unaff_r6 = (int *)0x2;
            goto LAB_0c87f694;
          }
          unaff_r6 = (int *)0x2;
          *puVar6 = 0;
          unaff_r11[1] = 2;
LAB_0c87f6b0:
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)unaff_r6 * 4 - iVar5 != 0);
          piVar22 = (int *)unaff_r11[2];
          if (piVar22 != (int *)0x0) {
            uVar18 = (int)unaff_r6 - 1;
            piVar19 = (int *)piVar22[1];
            if ((uVar18 & (uint)unaff_r6) != 0) {
              if (unaff_r6 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)unaff_r6 * ((uint)piVar19 / (uint)unaff_r6));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar19 * 4) = 0x2013d108;
              piVar20 = (int *)*piVar22;
joined_r0x0c87f6ee:
              if (piVar20 != (int *)0x0) {
                do {
                  piVar35 = piVar20;
                  piVar34 = (int *)piVar35[1];
                  if (unaff_r6 <= piVar34) {
                    piVar34 = (int *)((int)piVar34 -
                                     (int)unaff_r6 * ((uint)piVar34 / (uint)unaff_r6));
                  }
                  if (piVar34 != piVar19) {
                    if (*(int *)(*unaff_r11 + (int)piVar34 * 4) != 0) goto code_r0x0c87f712;
                    *(int **)(*unaff_r11 + (int)piVar34 * 4) = piVar22;
                  }
                  piVar20 = (int *)*piVar35;
                  piVar22 = piVar35;
                  piVar19 = piVar34;
                  if ((int *)*piVar35 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c87f74e;
            }
LAB_0c8812ae:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar19 & uVar18) * 4) = 0x2013d108;
            uVar29 = (uint)piVar19 & uVar18;
            piVar19 = (int *)*piVar22;
            while (piVar20 = piVar19, piVar20 != (int *)0x0) {
              uVar23 = piVar20[1] & uVar18;
              if (uVar23 != uVar29) {
                if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar23 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar20;
                  *piVar20 = **(int **)(*unaff_r11 + uVar23 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar20;
                  piVar20 = piVar22;
                  uVar23 = uVar29;
                }
              }
              uVar29 = uVar23;
              piVar22 = piVar20;
              piVar19 = (int *)*piVar20;
            }
          }
LAB_0c87f74e:
          unaff_r5 = (int *)unaff_r11[1];
        }
        else {
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
            unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
          }
          unaff_r5 = (int *)unaff_r11[1];
          if (unaff_r5 < unaff_r6) {
            if (unaff_r6 < (int *)0x40000000) {
              puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
              iVar5 = *unaff_r11;
              *unaff_r11 = (int)puVar6;
              if (iVar5 != 0) {
LAB_0c87f694:
                FUN_0c688864(iVar5,unaff_r11[1] << 2);
                puVar6 = (undefined4 *)*unaff_r11;
              }
              uVar18 = 0;
              unaff_r11[1] = (int)unaff_r6;
              *puVar6 = 0;
              if (unaff_r6 != (int *)0x1) goto LAB_0c87f6b0;
              piVar22 = (int *)unaff_r11[2];
              if (piVar22 != (int *)0x0) {
                piVar19 = (int *)piVar22[1];
                goto LAB_0c8812ae;
              }
              goto LAB_0c87f74e;
            }
            goto LAB_0c885a04;
          }
LAB_0c88040e:
          if (unaff_r6 < unaff_r5) {
            fVar39 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar19 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
            piVar22 = unaff_r6;
            if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
              piVar19 = (int *)FUN_0c14b6ec();
              if (unaff_r6 < piVar19) {
LAB_0c88052e:
                piVar22 = piVar19;
                if (unaff_r5 <= piVar19) goto LAB_0c87f74e;
              }
              else {
LAB_0c881a12:
                if (unaff_r6 == (int *)0x0) {
                  iVar5 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar5 == 0) {
                    unaff_r11[1] = 0;
                    iVar5 = 0;
                  }
                  else {
                    FUN_0c688864(iVar5,unaff_r11[1] << 2);
                    iVar5 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  iVar21 = (int)unaff_r9 << 2;
                  unaff_r5 = (int *)0x0;
                  *(int *)(unaff_r7 + 0x24) = iVar21;
                  goto LAB_0c87f044;
                }
              }
LAB_0c880458:
              if ((int *)0x3fffffff < piVar22) goto LAB_0c885a04;
            }
            else {
              if ((int *)0x1 < piVar19) {
                piVar19 = (int *)(1 << (0x20U - LZCOUNT((int)piVar19 + -1) & 0xff));
                if (unaff_r6 < piVar19) goto LAB_0c88052e;
                goto LAB_0c880458;
              }
              if (piVar19 <= unaff_r6) goto LAB_0c881a12;
              piVar22 = (int *)0x1;
            }
            puVar6 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
            iVar5 = *unaff_r11;
            *unaff_r11 = (int)puVar6;
            if (iVar5 == 0) {
              unaff_r11[1] = (int)piVar22;
            }
            else {
              FUN_0c688864(iVar5,unaff_r11[1] << 2);
              puVar6 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)piVar22;
            }
            uVar18 = 0;
            *puVar6 = 0;
            if (piVar22 == (int *)0x1) {
              piVar19 = (int *)unaff_r11[2];
              if (piVar19 != (int *)0x0) {
                piVar20 = (int *)piVar19[1];
LAB_0c88535a:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar20 & uVar18) * 4) = 0x2013d108;
                uVar29 = (uint)piVar20 & uVar18;
                piVar22 = (int *)*piVar19;
                while (piVar20 = piVar22, piVar20 != (int *)0x0) {
                  uVar23 = piVar20[1] & uVar18;
                  if (uVar23 != uVar29) {
                    if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar23 * 4) = piVar19;
                    }
                    else {
                      *piVar19 = *piVar20;
                      *piVar20 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
                      **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar20;
                      piVar20 = piVar19;
                      uVar23 = uVar29;
                    }
                  }
                  uVar29 = uVar23;
                  piVar19 = piVar20;
                  piVar22 = (int *)*piVar20;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar22 * 4 != iVar5);
              piVar19 = (int *)unaff_r11[2];
              if (piVar19 != (int *)0x0) {
                uVar18 = (int)piVar22 - 1;
                piVar20 = (int *)piVar19[1];
                if ((uVar18 & (uint)piVar22) == 0) goto LAB_0c88535a;
                if (piVar22 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar20 * 4) = 0x2013d108;
LAB_0c8804d4:
                piVar34 = piVar20;
                piVar35 = piVar19;
                piVar19 = (int *)*piVar35;
                if (piVar19 != (int *)0x0) {
                  while( true ) {
                    piVar20 = (int *)piVar19[1];
                    if (piVar22 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
                    }
                    if (piVar20 == piVar34) goto LAB_0c8804d4;
                    if (*(int *)(*unaff_r11 + (int)piVar20 * 4) == 0) break;
                    *piVar35 = *piVar19;
                    *piVar19 = **(int **)(*unaff_r11 + (int)piVar20 * 4);
                    **(undefined4 **)(*unaff_r11 + (int)piVar20 * 4) = piVar19;
                    piVar19 = (int *)*piVar35;
                    if (piVar19 == (int *)0x0) goto LAB_0c87f74e;
                  }
                  *(int **)(*unaff_r11 + (int)piVar20 * 4) = piVar35;
                  goto LAB_0c8804d4;
                }
              }
            }
            goto LAB_0c87f74e;
          }
        }
        iVar5 = *unaff_r11;
        if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
          unaff_r9 = (int *)((uint)unaff_r9 & (int)unaff_r5 - 1U);
LAB_0c8800fa:
          iVar21 = (int)unaff_r9 << 2;
          *(int *)(unaff_r7 + 0x24) = iVar21;
          goto LAB_0c87f044;
        }
        if (unaff_r9 < unaff_r5) goto LAB_0c8800fa;
        iVar21 = ((int)unaff_r9 - (int)unaff_r5 * ((uint)unaff_r9 / (uint)unaff_r5)) * 4;
        *(int *)(unaff_r7 + 0x24) = iVar21;
        piVar22 = *(int **)(iVar5 + iVar21);
        if (piVar22 == (int *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
        *unaff_r4 = *piVar22;
        *piVar22 = (int)unaff_r4;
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
        uVar12 = uRam2cca677c;
        *(undefined4 *)(unaff_r7 + 0x199) = uRam2cca6780;
        *(undefined4 *)(unaff_r7 + 0x195) = uVar12;
        uVar12 = uRam2cca6788;
        *(undefined4 *)(unaff_r7 + 0x1a9) = uRam2cca678c;
        uVar2 = uRam2cca6790;
        *(undefined4 *)(unaff_r7 + 0x1a5) = uVar12;
        *(undefined2 *)(unaff_r7 + 0x1ad) = uVar2;
        uVar12 = uRam2cca6794;
        *(undefined4 *)(unaff_r7 + 0x1b9) = uRam2cca6798;
        uVar3 = uRam2cca679c;
        *(undefined4 *)(unaff_r7 + 0x1b4) = 0x12;
        *(undefined1 *)(unaff_r7 + 0x1bd) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x1b5) = uVar12;
        uVar4 = uRam2cca67a4;
        uVar12 = uRam2cca67a0;
        *(undefined1 *)(unaff_r7 + 0x1cd) = uRam2cca67a8;
        *(undefined4 *)(unaff_r7 + 0x1a0) = 1;
        *(undefined4 *)(unaff_r7 + 0x1c0) = 3;
        *(undefined4 *)(unaff_r7 + 0x1c4) = 0x12;
        *(undefined4 *)(unaff_r7 + 0x1c9) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x1c5) = uVar12;
        *(undefined1 *)(unaff_r7 + 0x19d) = 0;
        *(undefined2 *)(unaff_r7 + 0x1af) = 0x200;
        *(undefined1 *)(unaff_r7 + 0x1be) = 0;
        *(undefined1 *)(unaff_r7 + 0x1ce) = 0;
        *(undefined4 *)(unaff_r7 + 0x1d0) = 4;
        *(undefined4 *)(unaff_r7 + 0x1e0) = 5;
        uVar12 = uRam2cb40904;
        unaff_r4 = (int *)0x2013d0ec;
        *(undefined1 *)(unaff_r7 + 0x1d9) = uRam2cb40908;
        uVar2 = uRam2cb436e4;
        *(undefined4 *)(unaff_r7 + 0x1e4) = 6;
        *(undefined2 *)(unaff_r7 + 0x1e5) = uVar2;
        uVar3 = uRam2cb436e6;
        piVar22 = piRam2013d0f0;
        *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
        *(undefined1 *)(unaff_r7 + 0x1e7) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x1d5) = uVar12;
        *(undefined1 *)(unaff_r7 + 0x1da) = 0;
        *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
        if (piVar22 != (int *)0x0) goto LAB_0c87ebee;
        goto LAB_0c87f0a0;
      }
      pbVar15 = *(byte **)(unaff_r7 + 0x2c);
      if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
        uVar29 = *(uint *)(pbVar15 + 3);
        pbVar15 = *(byte **)(pbVar15 + 7);
        uVar18 = uVar29;
        pbVar9 = pbVar15;
        if (3 < uVar29) goto LAB_0c87ef04;
LAB_0c87f08c:
        uVar23 = uVar18;
        uVar29 = uVar18;
        pbVar15 = pbVar9;
        if (uVar18 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
        if (uVar18 == 3) {
          uVar23 = uVar23 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
          goto LAB_0c87ef42;
        }
        if (uVar18 == 1) goto LAB_0c87ef42;
      }
      else {
        uVar29 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
        uVar18 = uVar29;
        pbVar9 = pbVar15;
        if (uVar29 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
        pbVar9 = pbVar15 + (uVar29 - 4 & 0xfffffffc) + 4;
        pbVar32 = pbVar15;
        uVar23 = uVar29;
        do {
          pbVar14 = pbVar32 + 4;
          uVar23 = unaff_r10 * uVar23 ^
                   unaff_r10 *
                   (unaff_r10 * *(int *)pbVar32 ^ (uint)(unaff_r10 * *(int *)pbVar32) >> 0x18);
          pbVar32 = pbVar14;
        } while (pbVar14 != pbVar9);
        uVar18 = uVar29 & 3;
        if (uVar18 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
        uVar23 = uVar23 ^ (uint)pbVar9[1] << 8;
LAB_0c87ef42:
        uVar23 = unaff_r10 * (uVar23 ^ *pbVar9);
      }
      uVar18 = unaff_r10 * (uVar23 ^ uVar23 >> 0xd);
      unaff_r5 = (int *)unaff_r11[1];
      unaff_r9 = (int *)(uVar18 ^ uVar18 >> 0xf);
      if (unaff_r5 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
      }
      else {
        uVar18 = (int)unaff_r5 - 1;
        *(uint *)(unaff_r7 + 0x18) = uVar18;
        *(uint *)(unaff_r7 + 0x20) = (uint)unaff_r5 & uVar18;
        if (((uint)unaff_r5 & uVar18) == 0) {
          piVar22 = (int *)((uint)unaff_r9 & uVar18);
        }
        else {
          piVar22 = unaff_r9;
          if (unaff_r5 <= unaff_r9) {
            piVar22 = (int *)((int)unaff_r9 - (int)unaff_r5 * ((uint)unaff_r9 / (uint)unaff_r5));
          }
        }
        piVar19 = *(int **)(*unaff_r11 + (int)piVar22 * 4);
        *(int *)(unaff_r7 + 0x24) = (int)piVar22 << 2;
        if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar15;
          do {
            piVar20 = (int *)piVar19[1];
            if (unaff_r9 != piVar20) {
              if (*(int *)(unaff_r7 + 0x20) == 0) {
                do {
                  if ((piVar22 != (int *)((uint)piVar20 & *(uint *)(unaff_r7 + 0x18))) ||
                     (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c87efdc;
                  piVar20 = (int *)piVar19[1];
                } while (unaff_r9 != piVar20);
              }
              else {
                do {
                  if (unaff_r5 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 -
                                     (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
                  }
                  if ((piVar22 != piVar20) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                  goto LAB_0c87efdc;
                  piVar20 = (int *)piVar19[1];
                } while (unaff_r9 != piVar20);
              }
            }
            bVar1 = *(byte *)(piVar19 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar19[3] == uVar29) &&
                 (iVar5 = FUN_0c130b48(piVar19[4],*(undefined4 *)(unaff_r7 + 0x1c),uVar29),
                 iVar5 == 0)) goto LAB_0c87f05c;
            }
            else if (uVar29 == bVar1 >> 1) {
              if (uVar29 == 0) goto LAB_0c87f05c;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
              piVar20 = piVar19 + 2;
              while( true ) {
                piVar20 = (int *)((int)piVar20 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar20 != *pcVar11) break;
                if ((char *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)piVar20)) ==
                    (char *)0x0) goto LAB_0c87f05c;
              }
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c87efdc:
      unaff_r4 = (int *)FUN_0c689664(0x18);
      unaff_r6 = unaff_r4 + 2;
    } while (unaff_r6 == (int *)0x0);
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (-1 < (int)((uint)*(byte *)(iVar5 + -1) << 0x1f)) goto code_r0x0c87eff6;
    uVar18 = *(uint *)(iVar5 + 3);
    uVar12 = *(undefined4 *)(iVar5 + 7);
    if (10 < uVar18) {
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar12;
      if (uVar18 < 0xfffffff0) {
        uVar29 = uVar18 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x20) = uVar29;
        iVar5 = FUN_0c689664(uVar29);
        uVar29 = *(uint *)(unaff_r7 + 0x20);
        unaff_r4[4] = iVar5;
        unaff_r4[2] = uVar29 | 1;
        uVar12 = *(undefined4 *)(unaff_r7 + 0x1c);
        unaff_r4[3] = uVar18;
        goto LAB_0c881048;
      }
      goto LAB_0c885a04;
    }
    *(char *)(unaff_r4 + 2) = (char)(uVar18 << 1);
    iVar5 = (int)unaff_r4 + 9;
LAB_0c881048:
    func_0x0c4c7d80(iVar5,uVar12,uVar18 + 1);
  } while( true );
code_r0x0c87f712:
  *piVar22 = *piVar35;
  *piVar35 = **(int **)(*unaff_r11 + (int)piVar34 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar34 * 4) = piVar35;
  piVar20 = (int *)*piVar22;
  goto joined_r0x0c87f6ee;
code_r0x0c87eff6:
  param_1 = *(int *)(iVar5 + -1);
  param_2 = *(int *)(iVar5 + 3);
  param_3 = *(int *)(iVar5 + 7);
  goto code_r0x0c87effc;
LAB_0c87ebee:
  do {
    piRam2013d0ec[(int)piVar19] = 0;
    piVar20 = piRam2013d0f4;
    piVar19 = (int *)((int)piVar19 + 1);
  } while (piVar22 != piVar19);
  piRam2013d0f4 = (int *)0x0;
  uRam2013d0f8 = 0;
  if (piVar20 != (int *)0x0) {
    iVar5 = unaff_r7 + 0x1a0;
LAB_0c87ec12:
    *(undefined1 *)(piVar20 + 2) = *(undefined1 *)(iVar5 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar5;
    FUN_0c15daf8(piVar20 + 3,iVar5 + -0xc);
    pbVar15 = (byte *)(piVar20 + 2);
    piVar22 = (int *)(uint)*pbVar15;
    piVar19 = (int *)*piVar20;
    piVar20[1] = (int)piVar22;
    unaff_r6 = piRam2013d0f0;
    if (piRam2013d0f0 == (int *)0x0) {
      fVar40 = (float)(uRam2013d0f8 + 1);
      if ((int)((uint)(fRam2013d0fc * 0.0 < fVar40) << 0x1f) < 0) {
        piVar22 = (int *)0x0;
LAB_0c88331a:
        piVar35 = (int *)((int)piVar22 + 1);
      }
      else {
        piVar35 = (int *)0x1;
      }
      fVar39 = (float)FPRoundInt(fVar40 / fRam2013d0fc,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (piVar22 < piVar35) {
        piVar22 = piVar35;
      }
      if (piVar22 == (int *)0x1) {
        if (unaff_r6 < (int *)0x2) {
          piVar34 = (int *)FUN_0c689664(8);
          if (piRam2013d0ec != (int *)0x0) {
            piVar22 = (int *)0x2;
            piVar35 = piRam2013d0ec;
            piRam2013d0ec = piVar34;
LAB_0c882a5a:
            FUN_0c688864(piVar35,(int)piRam2013d0f0 << 2);
            goto LAB_0c882a64;
          }
          piRam2013d0ec = piVar34;
          *piVar34 = 0;
          piVar22 = (int *)0x2;
          piRam2013d0f0 = (int *)0x2;
LAB_0c882a74:
          iVar21 = 4;
          do {
            *(undefined4 *)((int)piRam2013d0ec + iVar21) = 0;
            piVar34 = piRam2013d0f4;
            iVar21 = iVar21 + 4;
          } while (iVar21 != (int)piVar22 * 4);
          piVar35 = piRam2013d0f0;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar18 = (int)piVar22 - 1;
            piVar35 = (int *)piRam2013d0f4[1];
            if ((uVar18 & (uint)piVar22) != 0) {
              if (piVar22 <= piVar35) {
                piVar35 = (int *)((int)piVar35 - (int)piVar22 * ((uint)piVar35 / (uint)piVar22));
              }
              piRam2013d0ec[(int)piVar35] = 0x2013d0f4;
LAB_0c882ab0:
              do {
                piVar24 = piVar35;
                piVar17 = piVar34;
                piVar34 = (int *)*piVar17;
                while( true ) {
                  piVar35 = piRam2013d0f0;
                  if (piVar34 == (int *)0x0) goto LAB_0c882af2;
                  piVar35 = (int *)piVar34[1];
                  if (piVar22 <= piVar35) {
                    piVar35 = (int *)((int)piVar35 - (int)piVar22 * ((uint)piVar35 / (uint)piVar22))
                    ;
                  }
                  if (piVar35 == piVar24) goto LAB_0c882ab0;
                  if (piRam2013d0ec[(int)piVar35] == 0) break;
                  *piVar17 = *piVar34;
                  *piVar34 = *(int *)piRam2013d0ec[(int)piVar35];
                  *(int **)piRam2013d0ec[(int)piVar35] = piVar34;
                  piVar34 = (int *)*piVar17;
                }
                piRam2013d0ec[(int)piVar35] = (int)piVar17;
              } while( true );
            }
LAB_0c884418:
            piVar22 = piRam2013d0f4;
            piRam2013d0ec[(uint)piVar35 & uVar18] = 0x2013d0f4;
            uVar29 = (uint)piVar35 & uVar18;
            piVar35 = (int *)*piVar22;
            while (piVar34 = piVar35, piVar35 = piRam2013d0f0, piVar34 != (int *)0x0) {
              uVar23 = piVar34[1] & uVar18;
              if (uVar23 != uVar29) {
                if (piRam2013d0ec[uVar23] == 0) {
                  piRam2013d0ec[uVar23] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar34;
                  *piVar34 = *(int *)piRam2013d0ec[uVar23];
                  *(int **)piRam2013d0ec[uVar23] = piVar34;
                  piVar34 = piVar22;
                  uVar23 = uVar29;
                }
              }
              uVar29 = uVar23;
              piVar22 = piVar34;
              piVar35 = (int *)*piVar34;
            }
          }
        }
        else {
          piVar22 = (int *)0x2;
LAB_0c8832b6:
          piVar35 = unaff_r6;
          if (piVar22 < unaff_r6) goto LAB_0c88318c;
        }
        goto LAB_0c882af2;
      }
LAB_0c882a30:
      if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
        piVar22 = (int *)FUN_0c14b6ec(piVar22);
        unaff_r6 = piRam2013d0f0;
      }
      if (piVar22 <= unaff_r6) goto LAB_0c8832b6;
      if ((int *)0x3fffffff < piVar22) goto LAB_0c885a04;
      piVar34 = (int *)FUN_0c689664((int)piVar22 << 2);
      bVar38 = piRam2013d0ec != (int *)0x0;
      piVar35 = piRam2013d0ec;
      piRam2013d0ec = piVar34;
      if (bVar38) goto LAB_0c882a5a;
LAB_0c882a64:
      piRam2013d0f0 = piVar22;
      *piRam2013d0ec = 0;
      if (piVar22 != (int *)0x1) goto LAB_0c882a74;
      piVar35 = piRam2013d0f0;
      if (piRam2013d0f4 != (int *)0x0) {
        uVar18 = 0;
        piVar35 = (int *)piRam2013d0f4[1];
        goto LAB_0c884418;
      }
LAB_0c882af2:
      unaff_r6 = piVar35;
      uVar29 = (int)unaff_r6 - 1;
      piVar22 = (int *)piVar20[1];
      uVar18 = (uint)unaff_r6 & uVar29;
      piVar35 = piRam2013d0ec;
      goto LAB_0c882b00;
    }
    uVar29 = (int)piRam2013d0f0 - 1;
    uVar18 = (uint)piRam2013d0f0 & uVar29;
    *(uint *)(unaff_r7 + 0x28) = uVar29;
    piVar35 = piRam2013d0ec;
    if (uVar18 == 0) {
      piVar34 = (int *)((uint)piVar22 & uVar29);
      piVar17 = (int *)piRam2013d0ec[(int)piVar34];
      if (piVar17 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
      fVar40 = (float)(uRam2013d0f8 + 1);
      if (-1 < (int)((uint)((float)unaff_r6 * fRam2013d0fc < fVar40) << 0x1f)) goto LAB_0c882b00;
LAB_0c883154:
      piVar22 = (int *)((int)unaff_r6 * 2);
      if (unaff_r6 < (int *)0x3) goto LAB_0c88331a;
      fVar39 = (float)FPRoundInt(fVar40 / fRam2013d0fc,0x20,1,0);
      piVar35 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
      if ((*(uint *)(unaff_r7 + 0x28) & (uint)unaff_r6) != 0) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
      if (piVar22 < piVar35) {
        piVar22 = piVar35;
      }
      if (piVar22 != (int *)0x1) goto LAB_0c882a30;
      piVar22 = (int *)0x2;
LAB_0c88318c:
      fVar39 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
      piVar35 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (((int *)0x2 < unaff_r6) && (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0)) {
        if ((int *)0x1 < piVar35) {
          piVar34 = (int *)(1 << (0x20U - LZCOUNT((int)piVar35 + -1) & 0xff));
          if (piVar22 < piVar34) goto LAB_0c883e40;
          goto LAB_0c883e46;
        }
        if (piVar35 <= piVar22) goto LAB_0c8831c2;
        piVar22 = (int *)0x1;
LAB_0c883e4e:
        *(int **)(unaff_r7 + 0x28) = piVar22;
        piVar17 = (int *)FUN_0c689664((int)piVar22 * 4);
        piVar34 = piRam2013d0f0;
        piVar35 = piRam2013d0ec;
        piVar24 = *(int **)(unaff_r7 + 0x28);
        bVar38 = piRam2013d0ec != (int *)0x0;
        piRam2013d0ec = piVar17;
        if (bVar38) {
          *(int **)(unaff_r7 + 0x28) = piVar24;
          FUN_0c688864(piVar35,(int)piVar34 << 2);
          piVar24 = *(int **)(unaff_r7 + 0x28);
        }
        piRam2013d0f0 = piVar24;
        *piRam2013d0ec = 0;
        if (piVar24 == (int *)0x1) {
          piVar35 = piRam2013d0f0;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar18 = 0;
            piVar22 = (int *)piRam2013d0f4[1];
LAB_0c8855b4:
            piVar34 = piRam2013d0f4;
            piRam2013d0ec[(uint)piVar22 & uVar18] = 0x2013d0f4;
            uVar29 = (uint)piVar22 & uVar18;
            piVar22 = (int *)*piVar34;
            while (piVar17 = piVar22, piVar35 = piRam2013d0f0, piVar17 != (int *)0x0) {
              uVar23 = piVar17[1] & uVar18;
              if (uVar29 != uVar23) {
                if (piRam2013d0ec[uVar23] == 0) {
                  piRam2013d0ec[uVar23] = (int)piVar34;
                }
                else {
                  *piVar34 = *piVar17;
                  *piVar17 = *(int *)piRam2013d0ec[uVar23];
                  *(int **)piRam2013d0ec[uVar23] = piVar17;
                  piVar17 = piVar34;
                  uVar23 = uVar29;
                }
              }
              uVar29 = uVar23;
              piVar34 = piVar17;
              piVar22 = (int *)*piVar17;
            }
          }
        }
        else {
          iVar21 = 4;
          do {
            *(undefined4 *)((int)piRam2013d0ec + iVar21) = 0;
            piVar34 = piRam2013d0f4;
            iVar21 = iVar21 + 4;
          } while ((int)piVar22 * 4 - iVar21 != 0);
          piVar35 = piRam2013d0f0;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar18 = (int)piVar24 - 1;
            piVar22 = (int *)piRam2013d0f4[1];
            if ((uVar18 & (uint)piVar24) == 0) goto LAB_0c8855b4;
            if (piVar24 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
            }
            piRam2013d0ec[(int)piVar22] = 0x2013d0f4;
LAB_0c883eb2:
            piVar36 = piVar22;
            piVar17 = piVar34;
            piVar34 = (int *)*piVar17;
            piVar35 = piRam2013d0f0;
            if (piVar34 != (int *)0x0) {
              while( true ) {
                piVar22 = (int *)piVar34[1];
                if (piVar24 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
                }
                if (piVar22 == piVar36) goto LAB_0c883eb2;
                if (piRam2013d0ec[(int)piVar22] == 0) break;
                *piVar17 = *piVar34;
                *piVar34 = *(int *)piRam2013d0ec[(int)piVar22];
                *(int **)piRam2013d0ec[(int)piVar22] = piVar34;
                piVar34 = (int *)*piVar17;
                piVar35 = piRam2013d0f0;
                if (piVar34 == (int *)0x0) goto LAB_0c882af2;
              }
              piRam2013d0ec[(int)piVar22] = (int)piVar17;
              goto LAB_0c883eb2;
            }
          }
        }
        goto LAB_0c882af2;
      }
      piVar34 = (int *)FUN_0c14b6ec(piVar35);
      if (piVar22 < piVar34) {
LAB_0c883e40:
        piVar22 = piVar34;
        piVar35 = piRam2013d0f0;
        if (unaff_r6 <= piVar34) goto LAB_0c882af2;
LAB_0c883e46:
        if (piVar22 < (int *)0x40000000) goto LAB_0c883e4e;
        goto LAB_0c885a04;
      }
LAB_0c8831c2:
      piVar35 = piRam2013d0ec;
      if (piVar22 != (int *)0x0) goto LAB_0c883e46;
      if (piRam2013d0ec == (int *)0x0) {
        piVar35 = (int *)0x0;
        piRam2013d0ec = piVar22;
      }
      else {
        piRam2013d0ec = piVar22;
        FUN_0c688864(piVar35,(int)piRam2013d0f0 << 2);
        piVar35 = piRam2013d0ec;
      }
      unaff_r6 = (int *)0x0;
      uVar29 = 0xffffffff;
      piVar22 = (int *)piVar20[1];
      piRam2013d0f0 = (int *)0x0;
LAB_0c8831f0:
      piVar22 = (int *)((uint)piVar22 & uVar29);
      piVar35 = (int *)piVar35[(int)piVar22];
      uVar18 = 0;
    }
    else {
      piVar34 = piVar22;
      if (unaff_r6 <= piVar22) {
        piVar34 = (int *)((int)piVar22 - (int)unaff_r6 * ((uint)piVar22 / (uint)unaff_r6));
      }
      piVar17 = (int *)piRam2013d0ec[(int)piVar34];
      if (piVar17 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
      piVar17 = (int *)*piVar17;
      if (piVar17 == (int *)0x0) goto LAB_0c8835b8;
      *(int **)(unaff_r7 + 0x24) = piVar20;
      if (uVar18 == 0) {
        *(int **)(unaff_r7 + 0x1c) = piVar35;
        *(int **)(unaff_r7 + 0x20) = unaff_r6;
        do {
          while (piVar22 != (int *)piVar17[1]) {
            if ((piVar34 != (int *)((uint)piVar17[1] & *(uint *)(unaff_r7 + 0x28))) ||
               (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c883bd6;
          }
          if (*(byte *)(piVar17 + 2) == *pbVar15) goto LAB_0c87eca6;
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
LAB_0c883bd6:
        piVar35 = *(int **)(unaff_r7 + 0x1c);
        unaff_r6 = *(int **)(unaff_r7 + 0x20);
        piVar20 = *(int **)(unaff_r7 + 0x24);
      }
      else {
        *(uint *)(unaff_r7 + 0x20) = uVar29;
        do {
          piVar20 = (int *)piVar17[1];
          if (piVar22 == piVar20) {
            if (*pbVar15 == *(byte *)(piVar17 + 2)) goto LAB_0c87eca6;
          }
          else {
            if (unaff_r6 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)unaff_r6 * ((uint)piVar20 / (uint)unaff_r6));
            }
            if (piVar34 != piVar20) break;
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
        piVar20 = *(int **)(unaff_r7 + 0x24);
        uVar29 = *(uint *)(unaff_r7 + 0x20);
      }
      fVar40 = (float)(uRam2013d0f8 + 1);
      fVar39 = (float)unaff_r6 * fRam2013d0fc;
      if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39))) goto LAB_0c883154;
LAB_0c882b00:
      if (uVar18 == 0) goto LAB_0c8831f0;
      if (unaff_r6 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)unaff_r6 * ((uint)piVar22 / (uint)unaff_r6));
      }
      piVar35 = (int *)piVar35[(int)piVar22];
    }
    if (piVar35 == (int *)0x0) {
      *piVar20 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar20;
      piRam2013d0ec[(int)piVar22] = 0x2013d0f4;
      if (*piVar20 != 0) {
        piVar22 = *(int **)(*piVar20 + 4);
        if (uVar18 == 0) {
          piVar22 = (int *)((uint)piVar22 & uVar29);
        }
        else if (unaff_r6 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)unaff_r6 * ((uint)piVar22 / (uint)unaff_r6));
        }
        piRam2013d0ec[(int)piVar22] = (int)piVar20;
      }
    }
    else {
      *piVar20 = *piVar35;
      *piVar35 = (int)piVar20;
    }
    uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
    if (piVar19 == (int *)0x0) goto LAB_0c87ecf4;
    iVar5 = iVar5 + 0x10;
    piVar20 = piVar19;
    if (iVar5 == unaff_r7 + 0x200) goto code_r0x0c87ecb8;
    goto LAB_0c87ec12;
  }
LAB_0c87f0a0:
  *(int **)(unaff_r7 + 0x2c) = unaff_r5;
LAB_0c87f0a2:
  *(int **)(unaff_r7 + 0x24) = unaff_r5;
  iVar5 = *(int *)(unaff_r7 + 0x2c) + 0x10;
LAB_0c87f0ae:
  do {
    unaff_r5 = piRam2013d0f0;
    unaff_r6 = (int *)(uint)*(byte *)(iVar5 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar5;
    if (unaff_r5 == (int *)0x0) {
      iVar21 = 0;
    }
    else {
      uVar18 = (int)unaff_r5 - 1;
      if (((uint)unaff_r5 & uVar18) == 0) {
        piVar22 = (int *)((uint)unaff_r6 & uVar18);
      }
      else {
        piVar22 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          piVar22 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      iVar21 = (int)piVar22 << 2;
      if (((undefined4 *)piRam2013d0ec[(int)piVar22] != (undefined4 *)0x0) &&
         (piVar19 = *(int **)piRam2013d0ec[(int)piVar22], piVar19 != (int *)0x0)) {
        if (((uint)unaff_r5 & uVar18) == 0) {
          do {
            if (unaff_r6 == (int *)piVar19[1]) {
              if ((int *)(uint)*(byte *)(piVar19 + 2) == unaff_r6) goto LAB_0c87f10a;
              piVar19 = (int *)*piVar19;
            }
            else {
              if (piVar22 != (int *)((uint)piVar19[1] & uVar18)) break;
              piVar19 = (int *)*piVar19;
            }
          } while (piVar19 != (int *)0x0);
        }
        else {
          do {
            piVar20 = (int *)piVar19[1];
            if (unaff_r6 == piVar20) {
              if ((int *)(uint)*(byte *)(piVar19 + 2) == unaff_r6) goto LAB_0c87f10a;
            }
            else {
              if (unaff_r5 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
              }
              if (piVar22 != piVar20) break;
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
      }
    }
    piVar22 = (int *)FUN_0c689664(0x18);
    if (piVar22 + 2 != (int *)0x0) {
      *(undefined1 *)(piVar22 + 2) = *(undefined1 *)(iVar5 + -0x10);
      if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
        uVar18 = *(uint *)(iVar5 + -8);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar5 + -4);
        if (uVar18 < 0xb) {
          *(char *)(piVar22 + 3) = (char)(uVar18 << 1);
          iVar10 = (int)piVar22 + 0xd;
        }
        else {
          *(int **)(unaff_r7 + 0x18) = piVar22 + 2;
          if (0xffffffef < uVar18) goto LAB_0c885a04;
          uVar29 = uVar18 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar18;
          *(uint *)(unaff_r7 + 0x20) = uVar29;
          iVar10 = FUN_0c689664(uVar29);
          uVar29 = *(uint *)(unaff_r7 + 0x20);
          iVar16 = *(int *)(unaff_r7 + 0x18);
          uVar18 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar16 + 8) = uVar18;
          *(int *)(iVar16 + 0xc) = iVar10;
          *(uint *)(iVar16 + 4) = uVar29 | 1;
        }
        func_0x0c4c7d80(iVar10,*(undefined4 *)(unaff_r7 + 0x28),uVar18 + 1);
      }
      else {
        iVar16 = *(int *)(iVar5 + -4);
        iVar10 = *(int *)(iVar5 + -8);
        piVar22[3] = *(int *)(iVar5 + -0xc);
        piVar22[4] = iVar10;
        piVar22[5] = iVar16;
      }
    }
    fVar39 = fRam2013d0fc;
    fVar41 = (float)(uRam2013d0f8 + 1);
    fVar40 = (float)unaff_r5 * fRam2013d0fc;
    piVar22[1] = (int)unaff_r6;
    *piVar22 = 0;
    if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
      piVar19 = piRam2013d0ec;
      if (unaff_r5 == (int *)0x0) {
        piVar19 = (int *)0x1;
        goto LAB_0c87fa72;
      }
LAB_0c87f1de:
      piVar20 = *(int **)((int)piVar19 + iVar21);
      if (piVar20 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      piVar20 = piVar22;
      *piVar22 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar20;
      *(undefined4 *)((int)piVar19 + iVar21) = 0x2013d0f4;
      if (*piVar22 != 0) {
        piVar19 = *(int **)(*piVar22 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar19 = (int *)((uint)piVar19 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
        }
        piRam2013d0ec[(int)piVar19] = (int)piVar22;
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
LAB_0c87fa72:
      fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (piVar20 < piVar19) {
        piVar20 = piVar19;
      }
      if (piVar20 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d0f0) {
          piVar20 = (int *)0x2;
          goto LAB_0c880c68;
        }
        piVar19 = (int *)FUN_0c689664(8);
        if (piRam2013d0ec != (int *)0x0) {
          piVar20 = (int *)0x2;
          piVar35 = piRam2013d0ec;
          piRam2013d0ec = piVar19;
          goto LAB_0c87faba;
        }
        piRam2013d0ec = piVar19;
        *piVar19 = 0;
        piVar20 = (int *)0x2;
        piRam2013d0f0 = (int *)0x2;
LAB_0c87fad4:
        iVar21 = 4;
        do {
          *(undefined4 *)((int)piRam2013d0ec + iVar21) = 0;
          piVar19 = piRam2013d0f4;
          iVar21 = iVar21 + 4;
        } while ((int)piVar20 * 4 != iVar21);
        if (piRam2013d0f4 != (int *)0x0) {
          uVar18 = (int)piVar20 - 1;
          piVar35 = (int *)piRam2013d0f4[1];
          if ((uVar18 & (uint)piVar20) == 0) goto LAB_0c88166e;
          if (piVar20 <= piVar35) {
            piVar35 = (int *)((int)piVar35 - (int)piVar20 * ((uint)piVar35 / (uint)piVar20));
          }
          piRam2013d0ec[(int)piVar35] = 0x2013d0f4;
LAB_0c87fb08:
          piVar17 = piVar35;
          piVar34 = piVar19;
          piVar19 = (int *)*piVar34;
          if (piVar19 != (int *)0x0) {
            while( true ) {
              piVar35 = (int *)piVar19[1];
              if (piVar20 <= piVar35) {
                piVar35 = (int *)((int)piVar35 - (int)piVar20 * ((uint)piVar35 / (uint)piVar20));
              }
              if (piVar35 == piVar17) goto LAB_0c87fb08;
              if (piRam2013d0ec[(int)piVar35] == 0) break;
              *piVar34 = *piVar19;
              *piVar19 = *(int *)piRam2013d0ec[(int)piVar35];
              *(int **)piRam2013d0ec[(int)piVar35] = piVar19;
              piVar19 = (int *)*piVar34;
              if (piVar19 == (int *)0x0) goto LAB_0c87fb4a;
            }
            piRam2013d0ec[(int)piVar35] = (int)piVar34;
            goto LAB_0c87fb08;
          }
        }
      }
      else {
        if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
          piVar20 = (int *)FUN_0c14b6ec(piVar20);
        }
        if (piRam2013d0f0 < piVar20) {
          unaff_r5 = piRam2013d0f0;
          if ((int *)0x3fffffff < piVar20) goto LAB_0c885a04;
          piVar19 = (int *)FUN_0c689664((int)piVar20 << 2);
          bVar38 = piRam2013d0ec != (int *)0x0;
          piVar35 = piRam2013d0ec;
          piRam2013d0ec = piVar19;
          if (bVar38) {
LAB_0c87faba:
            FUN_0c688864(piVar35,(int)piRam2013d0f0 << 2);
          }
          piRam2013d0f0 = piVar20;
          *piRam2013d0ec = 0;
          if (piVar20 != (int *)0x1) goto LAB_0c87fad4;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar18 = 0;
            piVar35 = (int *)piRam2013d0f4[1];
LAB_0c88166e:
            piVar19 = piRam2013d0f4;
            piRam2013d0ec[(uint)piVar35 & uVar18] = 0x2013d0f4;
            uVar29 = (uint)piVar35 & uVar18;
            piVar20 = (int *)*piVar19;
            while (piVar35 = piVar20, piVar35 != (int *)0x0) {
              uVar23 = piVar35[1] & uVar18;
              if (uVar23 != uVar29) {
                if (piRam2013d0ec[uVar23] == 0) {
                  piRam2013d0ec[uVar23] = (int)piVar19;
                }
                else {
                  *piVar19 = *piVar35;
                  *piVar35 = *(int *)piRam2013d0ec[uVar23];
                  *(int **)piRam2013d0ec[uVar23] = piVar35;
                  piVar35 = piVar19;
                  uVar23 = uVar29;
                }
              }
              uVar29 = uVar23;
              piVar19 = piVar35;
              piVar20 = (int *)*piVar35;
            }
          }
        }
        else {
LAB_0c880c68:
          unaff_r5 = piRam2013d0f0;
          if (piVar20 < piRam2013d0f0) {
            fVar39 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
            piVar19 = (int *)((uint)(0.0 < fVar39) * (int)fVar39);
            if ((piRam2013d0f0 < (int *)0x3) ||
               (((int)piRam2013d0f0 - 1U & (uint)piRam2013d0f0) != 0)) {
              piVar19 = (int *)FUN_0c14b6ec();
              if (piVar20 < piVar19) {
LAB_0c880d7a:
                piVar20 = piVar19;
                if (unaff_r5 <= piVar19) goto LAB_0c87fb4a;
              }
              else {
LAB_0c881b30:
                piVar19 = piRam2013d0ec;
                if (piVar20 == (int *)0x0) {
                  if (piRam2013d0ec == (int *)0x0) {
                    piVar19 = (int *)0x0;
                    piRam2013d0ec = piVar20;
                  }
                  else {
                    piRam2013d0ec = piVar20;
                    FUN_0c688864(piVar19,(int)piRam2013d0f0 << 2);
                    piVar19 = piRam2013d0ec;
                  }
                  unaff_r5 = (int *)0x0;
                  iVar21 = (int)unaff_r6 << 2;
                  piRam2013d0f0 = (int *)0x0;
                  goto LAB_0c87f1de;
                }
              }
LAB_0c880cae:
              if ((int *)0x3fffffff < piVar20) goto LAB_0c885a04;
            }
            else {
              if ((int *)0x1 < piVar19) {
                piVar19 = (int *)(1 << (0x20U - LZCOUNT((int)piVar19 + -1) & 0xff));
                if (piVar20 < piVar19) goto LAB_0c880d7a;
                goto LAB_0c880cae;
              }
              if (piVar19 <= piVar20) goto LAB_0c881b30;
              piVar20 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x28) = piVar20;
            piVar34 = (int *)FUN_0c689664((int)piVar20 * 4);
            piVar35 = piRam2013d0f0;
            piVar19 = piRam2013d0ec;
            piVar17 = *(int **)(unaff_r7 + 0x28);
            bVar38 = piRam2013d0ec != (int *)0x0;
            piRam2013d0ec = piVar34;
            if (bVar38) {
              *(int **)(unaff_r7 + 0x28) = piVar17;
              FUN_0c688864(piVar19,(int)piVar35 << 2);
              piVar17 = *(int **)(unaff_r7 + 0x28);
            }
            uVar18 = 0;
            piRam2013d0f0 = piVar17;
            *piRam2013d0ec = 0;
            if (piVar17 == (int *)0x1) {
              if (piRam2013d0f4 != (int *)0x0) {
                piVar19 = (int *)piRam2013d0f4[1];
LAB_0c8850c8:
                piVar20 = piRam2013d0f4;
                piRam2013d0ec[(uint)piVar19 & uVar18] = 0x2013d0f4;
                uVar29 = (uint)piVar19 & uVar18;
                piVar19 = (int *)*piVar20;
                while (piVar35 = piVar19, piVar35 != (int *)0x0) {
                  uVar23 = piVar35[1] & uVar18;
                  if (uVar23 != uVar29) {
                    if (piRam2013d0ec[uVar23] == 0) {
                      piRam2013d0ec[uVar23] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar35;
                      *piVar35 = *(int *)piRam2013d0ec[uVar23];
                      *(int **)piRam2013d0ec[uVar23] = piVar35;
                      uVar23 = uVar29;
                      piVar35 = piVar20;
                    }
                  }
                  uVar29 = uVar23;
                  piVar20 = piVar35;
                  piVar19 = (int *)*piVar35;
                }
              }
            }
            else {
              iVar21 = 4;
              do {
                *(undefined4 *)((int)piRam2013d0ec + iVar21) = 0;
                piVar35 = piRam2013d0f4;
                iVar21 = iVar21 + 4;
              } while ((int)piVar20 * 4 - iVar21 != 0);
              if (piRam2013d0f4 != (int *)0x0) {
                uVar18 = (int)piVar17 - 1;
                piVar19 = (int *)piRam2013d0f4[1];
                if ((uVar18 & (uint)piVar17) == 0) goto LAB_0c8850c8;
                if (piVar17 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar17 * ((uint)piVar19 / (uint)piVar17));
                }
                piRam2013d0ec[(int)piVar19] = 0x2013d0f4;
LAB_0c880d20:
                piVar34 = piVar35;
                piVar20 = piVar19;
                piVar35 = (int *)*piVar34;
                if (piVar35 != (int *)0x0) {
                  while( true ) {
                    piVar19 = (int *)piVar35[1];
                    if (piVar17 <= piVar19) {
                      piVar19 = (int *)((int)piVar19 -
                                       (int)piVar17 * ((uint)piVar19 / (uint)piVar17));
                    }
                    if (piVar19 == piVar20) goto LAB_0c880d20;
                    if (piRam2013d0ec[(int)piVar19] == 0) break;
                    *piVar34 = *piVar35;
                    *piVar35 = *(int *)piRam2013d0ec[(int)piVar19];
                    *(int **)piRam2013d0ec[(int)piVar19] = piVar35;
                    piVar35 = (int *)*piVar34;
                    if (piVar35 == (int *)0x0) goto LAB_0c87fb4a;
                  }
                  piRam2013d0ec[(int)piVar19] = (int)piVar34;
                  goto LAB_0c880d20;
                }
              }
            }
          }
        }
      }
LAB_0c87fb4a:
      unaff_r5 = piRam2013d0f0;
      piVar19 = piRam2013d0ec;
      if (((int)piRam2013d0f0 - 1U & (uint)piRam2013d0f0) == 0) {
        unaff_r6 = (int *)((uint)unaff_r6 & (int)piRam2013d0f0 - 1U);
LAB_0c87fb9e:
        iVar21 = (int)unaff_r6 << 2;
        goto LAB_0c87f1de;
      }
      if (unaff_r6 < piRam2013d0f0) goto LAB_0c87fb9e;
      iVar10 = (int)unaff_r6 - (int)piRam2013d0f0 * ((uint)unaff_r6 / (uint)piRam2013d0f0);
      iVar21 = iVar10 * 4;
      piVar20 = (int *)piRam2013d0ec[iVar10];
      if (piVar20 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar22 = *piVar20;
      *piVar20 = (int)piVar22;
    }
    uRam2013d0f8 = uRam2013d0f8 + 1;
    iVar5 = iVar5 + 0x10;
  } while (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0);
  goto LAB_0c87f118;
LAB_0c87f10a:
  iVar5 = iVar5 + 0x10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
  goto LAB_0c87f0ae;
LAB_0c87f118:
  unaff_r5 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(unaff_r5 + 0x15);
  goto joined_r0x0c87f120;
LAB_0c885a04:
  uVar42 = heapcheck();
  pbVar9 = (byte *)((ulonglong)uVar42 >> 0x20);
  pbVar15 = (byte *)uVar42;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  piStack_24 = unaff_r4;
  piStack_20 = unaff_r5;
  piStack_1c = unaff_r6;
  puVar7 = (uint *)FUN_0c15d314(pbVar15,0x28,0);
  if (puVar7 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar15);
  }
  else {
    puVar30 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar15 << 0x1f) < 0) {
      pbVar32 = *(byte **)(pbVar15 + 8);
      puVar26 = *(uint **)(pbVar15 + 4);
      if (puVar7 <= *(uint **)(pbVar15 + 4)) {
        puVar26 = puVar7;
      }
      if ((uint *)0xffffffef < puVar26) goto LAB_0c885bd0;
    }
    else {
      puVar26 = (uint *)(uint)(*pbVar15 >> 1);
      if (puVar7 <= puVar26) {
        puVar26 = puVar7;
      }
      pbVar32 = pbVar15 + 1;
    }
    if (puVar26 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar26 << 1));
      pbVar14 = (byte *)((int)&uStack_34 + 1);
      if (puVar26 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar14 = (byte *)FUN_0c689664((uint)(puVar26 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar26 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar26;
      pbStack_2c = pbVar14;
LAB_0c885fc8:
      pbVar14 = (byte *)func_0x0c4c7d80(pbVar14,pbVar32,puVar26);
    }
    pbVar14[(int)puVar26] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar26 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar5 = FUN_0c15d314(pbVar15,0x29,puVar7);
    puVar31 = (uint *)((int)puVar7 + 1);
    if (iVar5 == -1) {
      bVar1 = *pbVar15;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar7 = *(uint **)(pbVar15 + 4);
        if (puVar7 < puVar31) goto LAB_0c885bd0;
        pbVar32 = *(byte **)(pbVar15 + 8);
      }
      else {
        puVar7 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar31) goto LAB_0c885bd0;
        pbVar32 = pbVar15 + 1;
      }
      puVar7 = (uint *)((int)puVar7 - (int)puVar31);
    }
    else {
      bVar1 = *pbVar15;
      puVar8 = (uint *)((iVar5 - (int)puVar7) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar7 = *(uint **)(pbVar15 + 4);
        if (puVar7 < puVar31) goto LAB_0c885bd0;
        pbVar32 = *(byte **)(pbVar15 + 8);
      }
      else {
        puVar7 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar31) goto LAB_0c885bd0;
        pbVar32 = pbVar15 + 1;
      }
      puVar7 = (uint *)((int)puVar7 - (int)puVar31);
      if (puVar8 <= puVar7) {
        puVar7 = puVar8;
      }
    }
    if ((uint *)0xffffffef < puVar7) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar7 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar7 << 1));
      pbVar14 = (byte *)((int)&uStack_34 + 1);
      if (puVar7 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar14 = (byte *)FUN_0c689664((uint)(puVar7 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar7 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar7;
      pbStack_2c = pbVar14;
LAB_0c885f70:
      iVar5 = func_0x0c4c7d80(pbVar14,pbVar32 + (int)puVar31,puVar7);
      *(byte *)(iVar5 + (int)puVar7) = 0;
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
  uVar18 = uStack_4c;
  uVar29 = uRam2013d1a4;
  pbVar32 = pbStack_44;
  puVar7 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar32 = (byte *)((int)&uStack_4c + 1);
    puVar7 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar30 = puVar7;
  puVar26 = puVar7;
  pbVar14 = pbVar32;
  if ((uint *)0x3 < puVar7) {
    do {
      pbVar28 = pbVar14 + 4;
      puVar26 = (uint *)((int)puVar26 * 0x5bd1e995 ^
                        (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar14 = pbVar28;
    } while (pbVar28 != pbVar32 + ((uint)(puVar7 + -1) & 0xfffffffc) + 4);
    puVar30 = (uint *)((uint)puVar7 & 3);
    pbVar14 = pbVar32 + ((uint)(puVar7 + -1) & 0xfffffffc) + 4;
  }
  if (puVar30 == (uint *)0x2) {
LAB_0c885d6a:
    puVar26 = (uint *)((uint)puVar26 ^ (uint)pbVar14[1] << 8);
  }
  else {
    if (puVar30 == (uint *)0x3) {
      puVar26 = (uint *)((uint)puVar26 ^ (uint)pbVar14[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar30 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar26 = (uint *)(((uint)*pbVar14 ^ (uint)puVar26) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar27 = ((uint)puVar26 ^ (uint)puVar26 >> 0xd) * 0x5bd1e995;
    uVar37 = uRam2013d1a4 - 1;
    uVar23 = uRam2013d1a4 & uVar37;
    uVar27 = uVar27 ^ uVar27 >> 0xf;
    if (uVar23 == 0) {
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
        if (uVar27 != uVar25) {
          if (uVar23 != 0) {
            do {
              if (uVar29 <= uVar25) {
                uVar25 = uVar25 - uVar29 * (uVar25 / uVar29);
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
          uVar25 = (uint)*(byte *)(piVar22 + 2);
          pbVar14 = (byte *)(piVar22 + 2);
          if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
          if ((*(uint **)(pbVar14 + 4) != puVar7) ||
             (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar14 + 8),pbVar32), iVar5 != 0))
          goto LAB_0c885c6c;
LAB_0c885cb8:
          *pbVar9 = pbVar14[0xc];
          if ((puVar7 != (uint *)0xc) ||
             (iVar5 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar18 = uStack_4c,
             iVar5 != 0)) {
            if ((uVar18 & 1) == 0) {
              puVar7 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar7 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar7 == (uint *)0xa) {
                iVar5 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar5 == 0) {
                  pbVar9[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar7 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar7 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar7 == (uint *)0x8) &&
                 (iVar5 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar5 == 0)) {
                pbVar9[0x1c] = 5;
              }
            }
            else {
              puVar7 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar5 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar26 = puStack_54;
              puVar7 = puStack_58;
              uVar18 = uRam2013d104;
              if (iVar5 != 0) {
                puVar7 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar7 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                pbVar9[0x1c] = 0;
                bVar1 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar1 = (byte)puStack_58[3];
                bVar38 = (bVar1 & 1) == 0;
                if (bVar38) {
                  bVar1 = bVar1 >> 1;
                }
                uVar29 = (uint)bVar1;
                if (bVar38) {
                  pbVar15 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar29 = puStack_58[4];
                  pbVar15 = (byte *)puStack_58[5];
                }
                pbVar32 = pbVar15;
                uVar23 = uVar29;
                uVar27 = uVar29;
                if (3 < uVar29) {
                  do {
                    pbVar14 = pbVar32 + 4;
                    uVar27 = (*(int *)pbVar32 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar32 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar27 * 0x5bd1e995;
                    pbVar32 = pbVar14;
                  } while (pbVar14 != pbVar15 + (uVar29 - 4 & 0xfffffffc) + 4);
                  pbVar32 = pbVar15 + (uVar29 - 4 & 0xfffffffc) + 4;
                  uVar23 = uVar29 & 3;
                }
                if (uVar23 == 2) {
LAB_0c8860f2:
                  uVar27 = uVar27 ^ (uint)pbVar32[1] << 8;
LAB_0c885e6e:
                  uVar27 = (*pbVar32 ^ uVar27) * 0x5bd1e995;
                }
                else {
                  if (uVar23 == 3) {
                    uVar27 = uVar27 ^ (uint)pbVar32[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar23 == 1) goto LAB_0c885e6e;
                }
                if (uRam2013d104 == 0) {
LAB_0c885f1a:
                  puVar30 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar37 = (uVar27 ^ uVar27 >> 0xd) * 0x5bd1e995;
                uVar27 = uRam2013d104 - 1;
                uVar23 = uRam2013d104 & uVar27;
                uVar37 = uVar37 ^ uVar37 >> 0xf;
                if (uVar23 == 0) {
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
                    if (uVar23 == 0) {
                      do {
                        if ((uVar33 != (uVar25 & uVar27)) ||
                           (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c885f1a;
                        uVar25 = piVar22[1];
                      } while (uVar37 != uVar25);
                    }
                    else {
                      do {
                        if (uVar18 <= uVar25) {
                          uVar25 = uVar25 - uVar18 * (uVar25 / uVar18);
                        }
                        if ((uVar33 != uVar25) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)
                           ) goto LAB_0c885f1a;
                        uVar25 = piVar22[1];
                      } while (uVar37 != uVar25);
                    }
                  }
                  bVar1 = *(byte *)(piVar22 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar29 == bVar1 >> 1) {
                    if (uVar29 == 0) goto LAB_0c8860c0;
                    pbVar14 = pbVar15 + -1;
                    pbVar32 = (byte *)(piVar22 + 2);
                    while( true ) {
                      pbVar32 = pbVar32 + 1;
                      pbVar14 = pbVar14 + 1;
                      if (*pbVar32 != *pbVar14) break;
                      if ((byte *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar32)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar22 = (int *)*piVar22;
                }
                if ((piVar22[3] != uVar29) ||
                   (iVar5 = FUN_0c130b48(piVar22[4],pbVar15,uVar29), iVar5 != 0)) goto LAB_0c885f10;
LAB_0c8860c0:
                pbVar9[0x1c] = *(byte *)(piVar22 + 5);
                bVar1 = (byte)*puVar7;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                pbVar15 = (byte *)puVar7[2];
              }
              else {
                pbVar15 = (byte *)((int)puVar7 + 1);
              }
              uVar12 = FUN_0c96fbec(pbVar15);
              *(undefined4 *)(pbVar9 + 0x18) = uVar12;
            }
LAB_0c885ce2:
            puVar30 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar15 = (byte *)puStack_58[2];
            }
            else {
              pbVar15 = (byte *)((int)puStack_58 + 1);
            }
            uVar12 = FUN_0c96fbd4(pbVar15);
            *(undefined4 *)(pbVar9 + 4) = uVar12;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar15 = (byte *)puStack_58[5];
            }
            else {
              pbVar15 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar12 = FUN_0c96fbd4(pbVar15);
            *(undefined4 *)(pbVar9 + 8) = uVar12;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar15 = (byte *)puStack_58[8];
            }
            else {
              pbVar15 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar12 = FUN_0c96fbd4(pbVar15);
            *(undefined4 *)(pbVar9 + 0xc) = uVar12;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar15 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar15 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar12 = FUN_0c96fbd4(pbVar15);
            *(undefined4 *)(pbVar9 + 0x10) = uVar12;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar15 << 0x1f) < 0) {
            pbVar15 = *(byte **)(pbVar15 + 8);
          }
          else {
            pbVar15 = pbVar15 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar15);
          break;
        }
LAB_0c885c4a:
        uVar25 = (uint)*(byte *)(piVar22 + 2);
        pbVar14 = (byte *)(piVar22 + 2);
        if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
        if (puVar7 == (uint *)(uVar25 >> 1)) {
          if (puVar7 != (uint *)0x0) {
            pbVar13 = pbVar32 + -1;
            pbVar28 = pbVar14;
            while( true ) {
              pbVar28 = pbVar28 + 1;
              pbVar13 = pbVar13 + 1;
              if (*pbVar28 != *pbVar13) break;
              if (pbVar14 + ((uVar25 >> 1) - (int)pbVar28) == (byte *)0x0) goto LAB_0c885cb8;
            }
            goto LAB_0c885c6c;
          }
          goto LAB_0c885cb8;
        }
LAB_0c885c6c:
      }
    }
  }
LAB_0c885b82:
  puVar30 = (uint *)0x1;
LAB_0c885b84:
  puVar26 = puStack_54;
  puVar7 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar31 = puVar26;
    if (puVar7 != puVar26) {
      do {
        while (puVar26 = puVar26 + -3, -1 < (int)((uint)(byte)*puVar26 << 0x1f)) {
          puVar31 = puStack_58;
          if (puVar26 == puVar7) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar26[2],*puVar26 & 0xfffffffe);
        puVar31 = puStack_58;
      } while (puVar26 != puVar7);
    }
LAB_0c885b9c:
    puStack_54 = puVar7;
    FUN_0c688864(puVar31,iStack_50 - (int)puVar31);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar30;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar30;
code_r0x0c87ecb8:
  bVar1 = *(byte *)(piVar19 + 3);
  piVar22 = (int *)*piVar19;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar19[5],piVar19[3] & 0xfffffffe);
      FUN_0c688864(piVar19,0x18);
    }
    else {
      FUN_0c688864(piVar19,0x18);
    }
    if (piVar22 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar22 + 3);
    piVar19 = piVar22;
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
  puVar7 = (uint *)((uint)bVar1 << 0x1f);
  if ((int)puVar7 < 0) {
    puVar7 = (uint *)FUN_0c688864(unaff_r5[0xf],unaff_r5[0xd] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r5 + 9);
  }
  else {
    bVar1 = *(byte *)(unaff_r5 + 9);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar7 = (uint *)FUN_0c688864(unaff_r5[0xb],unaff_r5[9] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r5 + 5);
  }
  else {
    bVar1 = *(byte *)(unaff_r5 + 5);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar7 = (uint *)FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r5 + 1);
  }
  else {
    bVar1 = *(byte *)(unaff_r5 + 1);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar7 = (uint *)FUN_0c688864(unaff_r5[3],unaff_r5[1] & 0xfffffffe);
    return puVar7;
  }
  return puVar7;
}


