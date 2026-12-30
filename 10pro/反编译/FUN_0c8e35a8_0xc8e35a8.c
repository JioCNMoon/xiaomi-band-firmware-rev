// FUN_0c8e35a8 @ 0xc8e35a8  (thumb)

void FUN_0c8e35a8(undefined4 param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  int *piVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  int *piVar19;
  uint *puVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  byte *unaff_r4;
  byte *pbVar25;
  int *unaff_r5;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  undefined4 *puVar26;
  int *unaff_r11;
  char cVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e35a8:
  do {
    if (unaff_r9 != (byte *)((uint)param_4 & param_3)) goto LAB_0c8e2c28;
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) goto LAB_0c8e2c28;
    param_4 = (byte *)unaff_r5[1];
  } while (unaff_r4 != param_4);
LAB_0c8e2bfe:
  bVar1 = *(byte *)(unaff_r5 + 2);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if ((unaff_r5[3] == unaff_r8) &&
       (iVar4 = FUN_0c130b48(unaff_r5[4],*(undefined4 *)(unaff_r7 + 0x14),unaff_r8), iVar4 == 0))
    goto LAB_0c8e2cb6;
  }
  else if (unaff_r8 == bVar1 >> 1) {
    if (unaff_r8 == 0) goto LAB_0c8e2cb6;
    pcVar10 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
    piVar5 = unaff_r5 + 2;
    while( true ) {
      piVar5 = (int *)((int)piVar5 + 1);
      pcVar10 = pcVar10 + 1;
      if (*(char *)piVar5 != *pcVar10) break;
      if ((char *)((int)(unaff_r5 + 2) + ((uint)(bVar1 >> 1) - (int)piVar5)) == (char *)0x0)
      goto LAB_0c8e2cb6;
    }
  }
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 != (int *)0x0) goto LAB_0c8e2bd6;
LAB_0c8e2c28:
  do {
    piVar5 = (int *)FUN_0c689664(0x1c);
    pbVar15 = (byte *)(piVar5 + 2);
    if (pbVar15 != (byte *)0x0) {
      pbVar13 = *(byte **)(unaff_r7 + 0x24);
      pbVar18 = (byte *)((uint)pbVar13[-1] << 0x1f);
      if ((int)pbVar18 < 0) {
        uVar23 = *(uint *)(pbVar13 + 3);
        uVar3 = *(undefined4 *)(pbVar13 + 7);
        if (uVar23 < 0xb) {
          *(char *)(piVar5 + 2) = (char)(uVar23 << 1);
          iVar4 = (int)piVar5 + 9;
        }
        else {
          cVar27 = (int)(uVar23 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
          if (0xffffffef < uVar23) goto LAB_0c8e57c2;
          uVar24 = uVar23 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x18) = uVar24;
          iVar4 = FUN_0c689664(uVar24);
          uVar24 = *(uint *)(unaff_r7 + 0x18);
          piVar5[4] = iVar4;
          piVar5[2] = uVar24 | 1;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
          piVar5[3] = uVar23;
        }
        func_0x0ca00680(iVar4,uVar3,uVar23 + 1);
      }
      else {
        iVar4 = *(int *)(pbVar13 + 3);
        iVar14 = *(int *)(pbVar13 + 7);
        *(undefined4 *)pbVar15 = *(undefined4 *)(pbVar13 + -1);
        piVar5[3] = iVar4;
        piVar5[4] = iVar14;
      }
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
      piVar5[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
      piVar5[6] = iVar4;
    }
    fVar29 = (float)unaff_r11[4];
    fVar31 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)unaff_r6 * fVar29;
    pbVar13 = (byte *)0x0;
    piVar5[1] = (int)unaff_r4;
    *piVar5 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (unaff_r6 == (byte *)0x0) {
        pbVar18 = (byte *)0x1;
        goto LAB_0c8e314e;
      }
      iVar4 = *unaff_r11;
      iVar14 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
      piVar19 = *(int **)(iVar4 + iVar14);
      if (piVar19 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
      *piVar5 = unaff_r11[2];
      iVar14 = *(int *)(unaff_r7 + 0x1c);
      unaff_r11[2] = (int)piVar5;
      *(undefined4 *)(iVar4 + iVar14) = 0x2013d444;
      if (*piVar5 != 0) {
        pbVar15 = *(byte **)(*piVar5 + 4);
        if (((uint)unaff_r6 & (uint)(unaff_r6 + -1)) == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)(unaff_r6 + -1));
        }
        else if (unaff_r6 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)unaff_r6 * ((uint)pbVar15 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)pbVar15 * 4) = piVar5;
      }
    }
    else {
      pbVar18 = (byte *)((int)unaff_r6 * 2);
      if (unaff_r6 < (byte *)0x3) {
        pbVar18 = pbVar18 + 1;
      }
      else if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        pbVar18 = pbVar18 + 1;
      }
LAB_0c8e314e:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (pbVar15 < pbVar18) {
        pbVar15 = pbVar18;
      }
      if (pbVar15 == (byte *)0x1) {
        unaff_r6 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < unaff_r6) {
          pbVar15 = (byte *)0x2;
          pbVar18 = (byte *)0x1;
          goto LAB_0c8e35ec;
        }
        puVar26 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar26;
        if (iVar4 != 0) {
          pbVar15 = (byte *)0x2;
          goto LAB_0c8e3198;
        }
        pbVar15 = (byte *)0x2;
        *puVar26 = 0;
        unaff_r11[1] = 2;
LAB_0c8e31b4:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar15 * 4 - iVar4 != 0);
        piVar19 = (int *)unaff_r11[2];
        if (piVar19 != (int *)0x0) {
          pbVar13 = pbVar15 + -1;
          pbVar18 = (byte *)piVar19[1];
          if (((uint)pbVar13 & (uint)pbVar15) != 0) {
            if (pbVar15 <= pbVar18) {
              pbVar18 = pbVar18 + -((int)pbVar15 * ((uint)pbVar18 / (uint)pbVar15));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar18 * 4) = 0x2013d444;
            piVar6 = (int *)*piVar19;
joined_r0x0c8e31f2:
            if (piVar6 != (int *)0x0) {
              do {
                piVar8 = piVar6;
                pbVar13 = (byte *)piVar8[1];
                if (pbVar15 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar15 * ((uint)pbVar13 / (uint)pbVar15));
                }
                if (pbVar13 != pbVar18) {
                  if (*(int *)(*unaff_r11 + (int)pbVar13 * 4) != 0) goto code_r0x0c8e3204;
                  *(int **)(*unaff_r11 + (int)pbVar13 * 4) = piVar19;
                }
                piVar6 = (int *)*piVar8;
                piVar19 = piVar8;
                pbVar18 = pbVar13;
                if ((int *)*piVar8 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3240;
          }
LAB_0c8e3dd4:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar18 & (uint)pbVar13) * 4) = 0x2013d444;
          uVar23 = (uint)pbVar18 & (uint)pbVar13;
          piVar6 = (int *)*piVar19;
          while (piVar8 = piVar6, piVar8 != (int *)0x0) {
            uVar24 = piVar8[1] & (uint)pbVar13;
            if (uVar24 != uVar23) {
              if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar24 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar8;
                *piVar8 = **(int **)(*unaff_r11 + uVar24 * 4);
                **(undefined4 **)(*unaff_r11 + uVar24 * 4) = piVar8;
                piVar8 = piVar19;
                uVar24 = uVar23;
              }
            }
            uVar23 = uVar24;
            piVar19 = piVar8;
            piVar6 = (int *)*piVar8;
          }
        }
LAB_0c8e3240:
        unaff_r6 = (byte *)unaff_r11[1];
      }
      else {
        pbVar18 = pbVar15 + -1;
        if (((uint)pbVar18 & (uint)pbVar15) != 0) {
          pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
        }
        unaff_r6 = (byte *)unaff_r11[1];
        if (unaff_r6 < pbVar15) {
          cVar27 = (int)(pbVar15 + -0x40000000) < 0;
          if (pbVar15 < (byte *)0x40000000) {
            puVar26 = (undefined4 *)FUN_0c689664((int)pbVar15 << 2);
            iVar4 = *unaff_r11;
            *unaff_r11 = (int)puVar26;
            if (iVar4 != 0) {
LAB_0c8e3198:
              FUN_0c688864(iVar4,unaff_r11[1] << 2);
              puVar26 = (undefined4 *)*unaff_r11;
            }
            pbVar13 = (byte *)0x0;
            unaff_r11[1] = (int)pbVar15;
            *puVar26 = 0;
            if (pbVar15 != (byte *)0x1) goto LAB_0c8e31b4;
            piVar19 = (int *)unaff_r11[2];
            if (piVar19 != (int *)0x0) {
              pbVar18 = (byte *)piVar19[1];
              goto LAB_0c8e3dd4;
            }
            goto LAB_0c8e3240;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e35ec:
        if (pbVar15 < unaff_r6) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar11 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
          pbVar12 = pbVar15;
          if ((unaff_r6 < (byte *)0x3) ||
             (pbVar18 = unaff_r6 + -1, ((uint)pbVar18 & (uint)unaff_r6) != 0)) {
            pbVar11 = (byte *)FUN_0c14b6ec();
            if (pbVar15 < pbVar11) {
LAB_0c8e370a:
              pbVar12 = pbVar11;
              if (unaff_r6 <= pbVar11) goto LAB_0c8e3240;
            }
            else {
LAB_0c8e410a:
              if (pbVar15 == (byte *)0x0) {
                iVar4 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar4 == 0) {
                  unaff_r11[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r11[1] << 2);
                  iVar4 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar14 = (int)unaff_r4 << 2;
                unaff_r6 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x1c) = iVar14;
                goto LAB_0c8e2c9a;
              }
            }
LAB_0c8e3636:
            cVar27 = (int)(pbVar12 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar12) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar11) {
              pbVar18 = (byte *)(0x20 - LZCOUNT(pbVar11 + -1));
              pbVar11 = (byte *)(1 << ((uint)pbVar18 & 0xff));
              if (pbVar15 < pbVar11) goto LAB_0c8e370a;
              goto LAB_0c8e3636;
            }
            if (pbVar11 <= pbVar15) goto LAB_0c8e410a;
            pbVar12 = (byte *)0x1;
          }
          puVar26 = (undefined4 *)FUN_0c689664((int)pbVar12 * 4);
          iVar4 = *unaff_r11;
          *unaff_r11 = (int)puVar26;
          if (iVar4 == 0) {
            unaff_r11[1] = (int)pbVar12;
          }
          else {
            FUN_0c688864(iVar4,unaff_r11[1] << 2);
            puVar26 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar12;
          }
          pbVar15 = (byte *)0x0;
          *puVar26 = 0;
          if (pbVar12 == (byte *)0x1) {
            piVar19 = (int *)unaff_r11[2];
            if (piVar19 != (int *)0x0) {
              pbVar13 = (byte *)piVar19[1];
LAB_0c8e54f2:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar13 & (uint)pbVar15) * 4) = 0x2013d444;
              uVar23 = (uint)pbVar13 & (uint)pbVar15;
              piVar6 = (int *)*piVar19;
              while (piVar8 = piVar6, piVar8 != (int *)0x0) {
                uVar24 = piVar8[1] & (uint)pbVar15;
                if (uVar24 != uVar23) {
                  if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar24 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar8;
                    *piVar8 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
                    **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar8;
                    piVar8 = piVar19;
                    uVar24 = uVar23;
                  }
                }
                uVar23 = uVar24;
                piVar19 = piVar8;
                piVar6 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pbVar12 * 4 != iVar4);
            piVar19 = (int *)unaff_r11[2];
            if (piVar19 != (int *)0x0) {
              pbVar15 = pbVar12 + -1;
              pbVar13 = (byte *)piVar19[1];
              if (((uint)pbVar15 & (uint)pbVar12) == 0) goto LAB_0c8e54f2;
              if (pbVar12 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar12 * ((uint)pbVar13 / (uint)pbVar12));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar13 * 4) = 0x2013d444;
LAB_0c8e36b2:
              pbVar15 = pbVar13;
              piVar6 = piVar19;
              piVar19 = (int *)*piVar6;
              if (piVar19 != (int *)0x0) {
                while( true ) {
                  pbVar13 = (byte *)piVar19[1];
                  if (pbVar12 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar12 * ((uint)pbVar13 / (uint)pbVar12));
                  }
                  if (pbVar13 == pbVar15) goto LAB_0c8e36b2;
                  if (*(int *)(*unaff_r11 + (int)pbVar13 * 4) == 0) break;
                  *piVar6 = *piVar19;
                  *piVar19 = **(int **)(*unaff_r11 + (int)pbVar13 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar13 * 4) = piVar19;
                  piVar19 = (int *)*piVar6;
                  if (piVar19 == (int *)0x0) goto LAB_0c8e3240;
                }
                *(int **)(*unaff_r11 + (int)pbVar13 * 4) = piVar6;
                goto LAB_0c8e36b2;
              }
            }
          }
          goto LAB_0c8e3240;
        }
      }
      iVar4 = *unaff_r11;
      if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(unaff_r6 + -1));
LAB_0c8e3596:
        iVar14 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x1c) = iVar14;
        goto LAB_0c8e2c9a;
      }
      if (unaff_r4 < unaff_r6) goto LAB_0c8e3596;
      iVar14 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
      *(int *)(unaff_r7 + 0x1c) = iVar14;
      piVar19 = *(int **)(iVar4 + iVar14);
      if (piVar19 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
      *piVar5 = *piVar19;
      *piVar19 = (int)piVar5;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
    iVar4 = *(int *)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
    *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar4 + 0x14);
    if ((undefined1 *)(iVar4 + 0x14) == unaff_r7 + 0xc4) {
      if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x9c] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x88] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
      }
      pbVar13 = (byte *)0x0;
      unaff_r7[0x54] = 2;
      uVar2 = uRam2cb9ec50;
      uVar3 = uRam2cb9ec4c;
      *(undefined4 *)(unaff_r7 + 0x44) = 10;
      unaff_r7[0x49] = uVar2;
      pbVar15 = pbRam2013d42c;
      unaff_r7[0x4a] = 0;
      *(undefined4 *)(unaff_r7 + 0x45) = uVar3;
      *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
      if (pbVar15 != (byte *)0x0) goto LAB_0c8e2628;
      goto LAB_0c8e2d00;
    }
    pbVar15 = *(byte **)(unaff_r7 + 0x24);
    if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
      unaff_r8 = *(uint *)(pbVar15 + 3);
      pbVar15 = *(byte **)(pbVar15 + 7);
      uVar23 = unaff_r8;
      if (3 < unaff_r8) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar13 = pbVar15;
      uVar24 = uVar23;
      unaff_r8 = uVar23;
      if (uVar23 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
      if (uVar23 == 3) {
        uVar24 = uVar24 ^ (uint)pbVar13[2] << 0x10 ^ (uint)pbVar13[1] << 8;
        goto LAB_0c8e2b8e;
      }
      if (uVar23 == 1) goto LAB_0c8e2b8e;
    }
    else {
      unaff_r8 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar23 = unaff_r8;
      if (unaff_r8 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
      pbVar13 = pbVar15 + (unaff_r8 - 4 & 0xfffffffc) + 4;
      pbVar18 = pbVar15;
      uVar24 = unaff_r8;
      do {
        pbVar12 = pbVar18 + 4;
        uVar24 = unaff_r10 * uVar24 ^
                 unaff_r10 *
                 (unaff_r10 * *(int *)pbVar18 ^ (uint)(unaff_r10 * *(int *)pbVar18) >> 0x18);
        pbVar18 = pbVar12;
      } while (pbVar12 != pbVar13);
      uVar23 = unaff_r8 & 3;
      if (uVar23 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar24 = uVar24 ^ (uint)pbVar13[1] << 8;
LAB_0c8e2b8e:
      uVar24 = unaff_r10 * (*pbVar13 ^ uVar24);
    }
    uVar23 = unaff_r10 * (uVar24 ^ uVar24 >> 0xd);
    unaff_r6 = (byte *)unaff_r11[1];
    unaff_r4 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    if (unaff_r6 != (byte *)0x0) {
      pbVar13 = unaff_r6 + -1;
      *(uint *)(unaff_r7 + 0x18) = (uint)unaff_r6 & (uint)pbVar13;
      if (((uint)unaff_r6 & (uint)pbVar13) == 0) {
        unaff_r9 = (byte *)((uint)unaff_r4 & (uint)pbVar13);
      }
      else {
        unaff_r9 = unaff_r4;
        if (unaff_r6 <= unaff_r4) {
          unaff_r9 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
      }
      piVar5 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)unaff_r9 << 2;
      if ((piVar5 == (int *)0x0) || (unaff_r5 = (int *)*piVar5, unaff_r5 == (int *)0x0))
      goto LAB_0c8e2c28;
      *(byte **)(unaff_r7 + 0x10) = pbVar13;
      *(byte **)(unaff_r7 + 0x14) = pbVar15;
LAB_0c8e2bd6:
      param_4 = (byte *)unaff_r5[1];
      if (unaff_r4 != param_4) {
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          param_3 = *(uint *)(unaff_r7 + 0x10);
          goto code_r0x0c8e35a8;
        }
        while( true ) {
          if (unaff_r6 <= param_4) {
            param_4 = param_4 + -((int)unaff_r6 * ((uint)param_4 / (uint)unaff_r6));
          }
          if ((unaff_r9 != param_4) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) break;
          param_4 = (byte *)unaff_r5[1];
          if (unaff_r4 == param_4) goto LAB_0c8e2bfe;
        }
        goto LAB_0c8e2c28;
      }
      goto LAB_0c8e2bfe;
    }
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  } while( true );
code_r0x0c8e3204:
  *piVar19 = *piVar8;
  *piVar8 = **(int **)(*unaff_r11 + (int)pbVar13 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar13 * 4) = piVar8;
  piVar6 = (int *)*piVar19;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar12;
  *(undefined4 *)pbVar12 = **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar12;
  pbVar12 = *(byte **)pbVar18;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar13;
  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar13;
  pbVar13 = *(byte **)pbVar18;
  goto joined_r0x0c8e3e4e;
LAB_0c8e2628:
  do {
    pbVar18 = pbRam2013d428 + (int)pbVar13 * 4;
    pbVar18[0] = 0;
    pbVar12 = pbRam2013d430;
    pbVar18[1] = 0;
    pbVar18[2] = 0;
    pbVar18[3] = 0;
    pbVar13 = pbVar13 + 1;
  } while (pbVar15 != pbVar13);
  pbRam2013d430 = (byte *)0x0;
  uRam2013d434 = 0;
  if (pbVar12 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar12 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar11 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar13 = unaff_r7 + 0x45;
      pbVar15 = pbVar11;
      pbVar18 = pbVar13;
      if ((byte *)0x3 < pbVar11) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar25 = pbVar11;
      pbVar15 = pbVar11;
      pbVar18 = pbVar13;
      if (pbVar11 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar11 == (byte *)0x3) {
        pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar13[2] << 0x10 ^ (uint)pbVar13[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar11 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar11 = *(byte **)(unaff_r7 + 0x48);
      pbVar13 = *(byte **)(unaff_r7 + 0x4c);
      pbVar15 = pbVar11;
      pbVar18 = pbVar13;
      if (pbVar11 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar13 = pbVar18 + ((uint)(pbVar15 + -4) & 0xfffffffc) + 4;
      pbVar11 = pbVar18;
      pbVar25 = pbVar15;
      do {
        pbVar22 = pbVar11 + 4;
        pbVar25 = (byte *)((int)pbVar25 * 0x5bd1e995 ^
                          (*(int *)pbVar11 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar11 = pbVar22;
      } while (pbVar22 != pbVar13);
      pbVar11 = (byte *)((uint)pbVar15 & 3);
      if (pbVar11 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar13[1] << 8);
LAB_0c8e2d5e:
      pbVar25 = (byte *)(((uint)*pbVar13 ^ (uint)pbVar25) * 0x5bd1e995);
    }
    uVar23 = ((uint)pbVar25 ^ (uint)pbVar25 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar11 = pbRam2013d42c + -1;
      uVar23 = (uint)pbRam2013d42c & (uint)pbVar11;
      *(uint *)(unaff_r7 + 0x20) = uVar23;
      if (uVar23 == 0) {
        pbVar25 = (byte *)((uint)unaff_r4 & (uint)pbVar11);
      }
      else {
        pbVar25 = unaff_r4;
        if (pbVar12 <= unaff_r4) {
          pbVar25 = unaff_r4 + -((int)pbVar12 * ((uint)unaff_r4 / (uint)pbVar12));
        }
      }
      pbVar13 = (byte *)((int)pbVar25 << 2);
      piVar5 = *(int **)(pbRam2013d428 + (int)pbVar25 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar13;
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar18;
        do {
          pbVar18 = (byte *)piVar5[1];
          if (unaff_r4 == pbVar18) {
LAB_0c8e2dd2:
            bVar1 = *(byte *)(piVar5 + 2);
          }
          else {
            pbVar13 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar13 != (byte *)0x0) {
              do {
                if (pbVar12 <= pbVar18) {
                  pbVar13 = (byte *)((uint)pbVar18 / (uint)pbVar12);
                  pbVar18 = pbVar18 + -((int)pbVar12 * (int)pbVar13);
                }
                if ((pbVar25 != pbVar18) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar18 = (byte *)piVar5[1];
              } while (unaff_r4 != pbVar18);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar25 != (byte *)((uint)pbVar11 & (uint)pbVar18)) ||
                 (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar18 = (byte *)piVar5[1];
            } while (unaff_r4 != pbVar18);
            bVar1 = *(byte *)(piVar5 + 2);
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if (((byte *)piVar5[3] == pbVar15) &&
               (pbVar13 = pbVar15, iVar4 = FUN_0c130b48(piVar5[4],*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar4 == 0)) goto LAB_0c8e2e7e;
          }
          else if (pbVar15 == (byte *)(uint)(bVar1 >> 1)) {
            if (pbVar15 == (byte *)0x0) goto LAB_0c8e2e7e;
            pbVar22 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
            pbVar18 = (byte *)(piVar5 + 2);
            while( true ) {
              pbVar18 = pbVar18 + 1;
              pbVar22 = pbVar22 + 1;
              pbVar13 = (byte *)(uint)*pbVar22;
              if ((byte *)(uint)*pbVar18 != pbVar13) break;
              pbVar13 = (byte *)((int)(piVar5 + 2) + -(int)pbVar18);
              if (pbVar13 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
            }
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar15 = (byte *)FUN_0c689664(0x1c);
    if (pbVar15 + 8 != (byte *)0x0) {
      pbVar18 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar13 = (byte *)((int)pbVar18 << 0x1f);
      if ((int)pbVar13 < 0) {
        uVar23 = *(uint *)(unaff_r7 + 0x48);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar23 < 0xb) {
          pbVar15[8] = (byte)(uVar23 << 1);
          pbVar13 = pbVar15 + 9;
        }
        else {
          cVar27 = (int)(uVar23 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
          if (0xffffffef < uVar23) goto LAB_0c8e57c2;
          uVar24 = uVar23 + 0x10 & 0xfffffff0;
          pbVar13 = (byte *)FUN_0c689664(uVar24);
          *(byte **)(pbVar15 + 0x10) = pbVar13;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar15 + 8) = uVar24 | 1;
          *(uint *)(pbVar15 + 0xc) = uVar23;
        }
        func_0x0ca00680(pbVar13,uVar3,uVar23 + 1);
      }
      else {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar15 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar15 + 0xc) = uVar3;
        *(undefined4 *)(pbVar15 + 0x10) = uVar16;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar15 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar15 + 0x18) = uVar3;
    }
    fVar29 = fRam2013d438;
    fVar31 = (float)(uRam2013d434 + 1);
    fVar30 = (float)pbVar12 * fRam2013d438;
    pbVar13 = (byte *)0x0;
    *(byte **)(pbVar15 + 4) = unaff_r4;
    pbVar15[0] = 0;
    pbVar15[1] = 0;
    pbVar15[2] = 0;
    pbVar15[3] = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (pbVar12 == (byte *)0x0) {
        pbVar18 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar4 = *(int *)(unaff_r7 + 0x24);
      pbVar18 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar26 = *(undefined4 **)(pbVar18 + iVar4);
      if (puVar26 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar15 = pbRam2013d430;
      pbVar13 = *(byte **)(unaff_r7 + 0x24);
      pbVar18 = pbVar18 + (int)pbVar13;
      pbRam2013d430 = pbVar15;
      pbVar18[0] = 0x30;
      pbVar11 = pbRam2013d428;
      pbVar18[1] = 0xd4;
      pbVar18[2] = 0x13;
      pbVar18[3] = 0x20;
      if (*(int *)pbVar15 != 0) {
        pbVar13 = *(byte **)(*(int *)pbVar15 + 4);
        if (((uint)pbVar12 & (uint)(pbVar12 + -1)) == 0) {
          pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar12 + -1));
        }
        else if (pbVar12 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)pbVar12 * ((uint)pbVar13 / (uint)pbVar12));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar13 * 4) = pbVar15;
        pbVar13 = pbVar11;
      }
    }
    else {
      pbVar18 = (byte *)((int)pbVar12 * 2);
      if (pbVar12 < (byte *)0x3) {
        pbVar18 = pbVar18 + 1;
      }
      else if (((uint)(pbVar12 + -1) & (uint)pbVar12) != 0) {
        pbVar18 = pbVar18 + 1;
      }
LAB_0c8e2ff4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      pbVar11 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (pbVar11 < pbVar18) {
        pbVar11 = pbVar18;
      }
      if (pbVar11 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar11 = (byte *)0x2;
          pbVar18 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar13 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar11 = (byte *)0x2;
          pbVar18 = pbRam2013d428;
          pbRam2013d428 = pbVar13;
LAB_0c8e303e:
          FUN_0c688864(pbVar18,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar13;
        pbVar13[0] = 0;
        pbVar13[1] = 0;
        pbVar13[2] = 0;
        pbVar13[3] = 0;
        pbVar11 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar4 = 4;
        do {
          pbVar13 = pbRam2013d428 + iVar4;
          pbVar13[0] = 0;
          pbVar18 = pbRam2013d430;
          pbVar13[1] = 0;
          pbVar13[2] = 0;
          pbVar13[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar11 * 4 != iVar4);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar12 = pbVar11 + -1;
          pbVar13 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar12 & (uint)pbVar11) != 0) {
            if (pbVar11 <= pbVar13) {
              pbVar13 = pbVar13 + -((int)pbVar11 * ((uint)pbVar13 / (uint)pbVar11));
            }
            pbVar12 = pbRam2013d428 + (int)pbVar13 * 4;
            pbVar12[0] = 0x30;
            pbVar12[1] = 0xd4;
            pbVar12[2] = 0x13;
            pbVar12[3] = 0x20;
            pbVar12 = *(byte **)pbVar18;
joined_r0x0c8e309a:
            if (pbVar12 != (byte *)0x0) {
              do {
                pbVar25 = *(byte **)(pbVar12 + 4);
                if (pbVar11 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar11 * ((uint)pbVar25 / (uint)pbVar11));
                }
                if (pbVar25 != pbVar13) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar25 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar18;
                }
                pbVar22 = *(byte **)pbVar12;
                pbVar13 = pbVar25;
                pbVar18 = pbVar12;
                pbVar12 = pbVar22;
                if (pbVar22 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar18 = pbRam2013d430;
          uVar23 = (uint)pbVar13 & (uint)pbVar12;
          pbVar13 = pbRam2013d428 + uVar23 * 4;
          pbVar13[0] = 0x30;
          pbVar13[1] = 0xd4;
          pbVar13[2] = 0x13;
          pbVar13[3] = 0x20;
          pbVar13 = *(byte **)pbVar18;
joined_r0x0c8e3e4e:
          if (pbVar13 != (byte *)0x0) {
            do {
              uVar24 = (uint)pbVar12 & *(uint *)(pbVar13 + 4);
              if (uVar24 != uVar23) {
                if (*(int *)(pbRam2013d428 + uVar24 * 4) != 0) goto code_r0x0c8e3e64;
                *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar18;
              }
              pbVar11 = *(byte **)pbVar13;
              uVar23 = uVar24;
              pbVar18 = pbVar13;
              pbVar13 = pbVar11;
              if (pbVar11 == (byte *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        pbVar18 = pbVar11 + -1;
        if (((uint)pbVar18 & (uint)pbVar11) != 0) {
          pbVar11 = (byte *)FUN_0c14b6ec(pbVar11);
        }
        if (pbRam2013d42c < pbVar11) {
          cVar27 = (int)(pbVar11 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar11) goto LAB_0c8e57c2;
          pbVar13 = (byte *)FUN_0c689664((int)pbVar11 << 2);
          bVar28 = pbRam2013d428 != (byte *)0x0;
          pbVar18 = pbRam2013d428;
          pbRam2013d428 = pbVar13;
          if (bVar28) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar13 = pbRam2013d428;
          pbRam2013d42c = pbVar11;
          pbVar13[0] = 0;
          pbVar13[1] = 0;
          pbVar13[2] = 0;
          pbVar13[3] = 0;
          if (pbVar11 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar12 = (byte *)0x0;
            pbVar13 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar12 = pbRam2013d42c;
          if (pbVar11 < pbRam2013d42c) {
            fVar29 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar25 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar18 = pbRam2013d42c + -1, ((uint)pbVar18 & (uint)pbRam2013d42c) != 0)) {
              pbVar25 = (byte *)FUN_0c14b6ec();
              if (pbVar11 < pbVar25) {
LAB_0c8e3842:
                pbVar11 = pbVar25;
                if (pbVar12 <= pbVar25) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar12 = pbRam2013d428;
                if (pbVar11 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar18 = (byte *)0x0;
                    pbRam2013d428 = pbVar11;
                  }
                  else {
                    pbRam2013d428 = pbVar11;
                    FUN_0c688864(pbVar12,(int)pbRam2013d42c << 2);
                    pbVar18 = pbRam2013d428;
                  }
                  iVar4 = (int)unaff_r4 << 2;
                  pbVar12 = (byte *)0x0;
                  pbRam2013d42c = pbVar11;
                  *(int *)(unaff_r7 + 0x24) = iVar4;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar27 = (int)(pbVar11 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar11) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar25) {
                pbVar18 = (byte *)(0x20 - LZCOUNT(pbVar25 + -1));
                pbVar25 = (byte *)(1 << ((uint)pbVar18 & 0xff));
                if (pbVar11 < pbVar25) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar25 <= pbVar11) goto LAB_0c8e413a;
              pbVar11 = (byte *)0x1;
            }
            pbVar18 = (byte *)FUN_0c689664((int)pbVar11 * 4);
            pbVar13 = pbRam2013d428;
            bVar28 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar18;
            if (bVar28) {
              FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
            }
            pbVar13 = pbRam2013d428;
            pbRam2013d42c = pbVar11;
            pbVar13[0] = 0;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            if (pbVar11 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar18 = (byte *)0x0;
                pbVar13 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar11 = pbRam2013d430;
                pbVar12 = pbRam2013d428 + ((uint)pbVar13 & (uint)pbVar18) * 4;
                pbVar12[0] = 0x30;
                pbVar12[1] = 0xd4;
                pbVar12[2] = 0x13;
                pbVar12[3] = 0x20;
                uVar23 = (uint)pbVar13 & (uint)pbVar18;
                pbVar13 = *(byte **)pbVar11;
                while (pbVar12 = pbVar13, pbVar12 != (byte *)0x0) {
                  uVar24 = (uint)pbVar18 & *(uint *)(pbVar12 + 4);
                  if (uVar24 != uVar23) {
                    if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar11;
                    }
                    else {
                      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar12;
                      *(undefined4 *)pbVar12 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar12;
                      uVar24 = uVar23;
                      pbVar12 = pbVar11;
                    }
                  }
                  uVar23 = uVar24;
                  pbVar11 = pbVar12;
                  pbVar13 = *(byte **)pbVar12;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar13 = pbRam2013d428 + iVar4;
                pbVar13[0] = 0;
                pbVar12 = pbRam2013d430;
                pbVar13[1] = 0;
                pbVar13[2] = 0;
                pbVar13[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)pbVar11 * 4 != iVar4);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar18 = pbVar11 + -1;
                pbVar13 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar18 & (uint)pbVar11) == 0) goto LAB_0c8e5482;
                if (pbVar11 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar11 * ((uint)pbVar13 / (uint)pbVar11));
                }
                pbVar18 = pbRam2013d428 + (int)pbVar13 * 4;
                pbVar18[0] = 0x30;
                pbVar18[1] = 0xd4;
                pbVar18[2] = 0x13;
                pbVar18[3] = 0x20;
                pbVar18 = *(byte **)pbVar12;
                while (pbVar25 = pbVar18, pbVar25 != (byte *)0x0) {
                  pbVar22 = *(byte **)(pbVar25 + 4);
                  if (pbVar11 <= pbVar22) {
                    pbVar22 = pbVar22 + -((int)pbVar11 * ((uint)pbVar22 / (uint)pbVar11));
                  }
                  if (pbVar22 != pbVar13) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar22 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar12;
                    }
                    else {
                      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar25;
                      *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar25;
                      pbVar22 = pbVar13;
                      pbVar25 = pbVar12;
                    }
                  }
                  pbVar13 = pbVar22;
                  pbVar12 = pbVar25;
                  pbVar18 = *(byte **)pbVar25;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar12 = pbRam2013d42c;
      pbVar18 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar4 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar4;
        goto LAB_0c8e2e6a;
      }
      if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar4 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar4;
      puVar26 = *(undefined4 **)(pbVar18 + iVar4);
      if (puVar26 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar13 = (byte *)*puVar26;
      *(byte **)pbVar15 = pbVar13;
      *puVar26 = pbVar15;
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    pbVar18 = pbVar12 + 8;
    FUN_0c15daf8(pbVar18,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar12 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar12[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar12[8] << 0x1f) < 0) {
      pbVar25 = *(byte **)(pbVar12 + 0xc);
      pbVar11 = *(byte **)(pbVar12 + 0x10);
    }
    else {
      pbVar25 = (byte *)(uint)(pbVar12[8] >> 1);
      pbVar11 = pbVar12 + 9;
    }
    puVar26 = *(undefined4 **)pbVar12;
    pbVar13 = pbVar11;
    pbVar15 = pbVar25;
    if ((byte *)0x3 < pbVar25) {
      pbVar15 = pbVar11;
      pbVar22 = pbVar25;
      do {
        pbVar13 = pbVar15 + 4;
        pbVar22 = (byte *)((int)pbVar22 * 0x5bd1e995 ^
                          (*(int *)pbVar15 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar15 = pbVar13;
      } while (pbVar13 != pbVar11 + ((uint)(pbVar25 + -4) & 0xfffffffc) + 4);
      pbVar15 = (byte *)((uint)pbVar25 & 3);
      pbVar11 = pbVar11 + ((uint)(pbVar25 + -4) & 0xfffffffc) + 4;
      pbVar25 = pbVar22;
    }
    if (pbVar15 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar11[1] << 8);
LAB_0c8e26ba:
      pbVar13 = (byte *)0x5bd1e995;
      pbVar25 = (byte *)(((uint)*pbVar11 ^ (uint)pbVar25) * 0x5bd1e995);
    }
    else {
      if (pbVar15 == (byte *)0x3) {
        pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar11[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar15 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar23 = ((uint)pbVar25 ^ (uint)pbVar25 >> 0xd) * 0x5bd1e995;
    pbVar25 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    *(byte **)(pbVar12 + 4) = pbVar25;
    pbVar11 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar29 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar29) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar18 = unaff_r4 + 1;
      }
      else {
        pbVar18 = (byte *)0x1;
      }
      fVar29 = (float)FPRoundInt(fVar29 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r4 < pbVar18) {
        unaff_r4 = pbVar18;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar11) {
          unaff_r4 = (byte *)0x2;
          pbVar18 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar15 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar15;
LAB_0c8e27fa:
          FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar15;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar4 = 4;
        do {
          pbVar15 = pbRam2013d428 + iVar4;
          pbVar15[0] = 0;
          pbVar18 = pbRam2013d430;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r4 * 4 - iVar4 != 0);
        pbVar11 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar13 = unaff_r4 + -1;
          pbVar15 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar13 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
          if (unaff_r4 <= pbVar15) {
            pbVar15 = pbVar15 + -((int)unaff_r4 * ((uint)pbVar15 / (uint)unaff_r4));
          }
          pbVar13 = pbRam2013d428 + (int)pbVar15 * 4;
          pbVar13[0] = 0x30;
          pbVar13[1] = 0xd4;
          pbVar13[2] = 0x13;
          pbVar13[3] = 0x20;
          pbVar13 = *(byte **)pbVar18;
          while (pbVar25 = pbVar13, pbVar11 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
            pbVar11 = *(byte **)(pbVar25 + 4);
            if (unaff_r4 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)unaff_r4 * ((uint)pbVar11 / (uint)unaff_r4));
            }
            if (pbVar11 == pbVar15) {
LAB_0c8e2882:
              pbVar13 = *(byte **)pbVar25;
              pbVar15 = pbVar11;
              pbVar18 = pbVar25;
            }
            else {
              if (*(int *)(pbRam2013d428 + (int)pbVar11 * 4) == 0) {
                *(byte **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar18;
                goto LAB_0c8e2882;
              }
              *(undefined4 *)pbVar18 = *(undefined4 *)pbVar25;
              *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar25;
              pbVar13 = *(byte **)pbVar18;
            }
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar18 = unaff_r4 + -1;
        if (((uint)pbVar18 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar11 = pbRam2013d42c;
        }
        if (pbVar11 < unaff_r4) {
          cVar27 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar15 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar28 = pbRam2013d428 != (byte *)0x0;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar15;
          if (bVar28) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar13 = (byte *)0x0;
          pbVar15 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar15[0] = 0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar11 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar15 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
            pbVar25 = pbRam2013d430;
            pbVar18 = pbRam2013d428 + ((uint)pbVar15 & (uint)pbVar13) * 4;
            pbVar18[0] = 0x30;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            uVar23 = (uint)pbVar15 & (uint)pbVar13;
            pbVar15 = *(byte **)pbVar25;
            while (pbVar18 = pbVar15, pbVar11 = pbRam2013d42c, pbVar18 != (byte *)0x0) {
              uVar24 = *(uint *)(pbVar18 + 4) & (uint)pbVar13;
              if (uVar24 != uVar23) {
                if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar25;
                }
                else {
                  *(undefined4 *)pbVar25 = *(undefined4 *)pbVar18;
                  *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar18;
                  pbVar18 = pbVar25;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              pbVar25 = pbVar18;
              pbVar15 = *(byte **)pbVar18;
            }
          }
        }
        else {
LAB_0c8e3b74:
          if (unaff_r4 < pbVar11) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar13 = pbRam2013d42c + -1;
    uVar23 = (uint)pbRam2013d42c & (uint)pbVar13;
    *(byte **)(unaff_r7 + 0x24) = pbVar13;
    pbVar22 = pbRam2013d428;
    if (uVar23 == 0) {
      pbVar9 = (byte *)((uint)pbVar13 & (uint)pbVar25);
    }
    else {
      pbVar9 = pbVar25;
      if (pbVar11 <= pbVar25) {
        pbVar9 = pbVar25 + -((int)pbVar11 * ((uint)pbVar25 / (uint)pbVar11));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) != (undefined4 *)0x0) &&
       (pbVar15 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4), pbVar15 != (byte *)0x0
       )) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar12;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar26;
      *(byte **)(unaff_r7 + 0x18) = pbVar13;
      *(byte **)(unaff_r7 + 0x14) = pbVar22;
      do {
        pbVar13 = *(byte **)(pbVar15 + 4);
        if (pbVar25 != pbVar13) {
          if (uVar23 == 0) {
            do {
              if ((pbVar9 != (byte *)((uint)pbVar13 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar15 = *(byte **)pbVar15, pbVar15 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar13 = *(byte **)(pbVar15 + 4);
            } while (pbVar25 != pbVar13);
          }
          else {
            do {
              if (pbVar11 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar11 * ((uint)pbVar13 / (uint)pbVar11));
              }
              if ((pbVar9 != pbVar13) || (pbVar15 = *(byte **)pbVar15, pbVar15 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar13 = *(byte **)(pbVar15 + 4);
            } while (pbVar25 != pbVar13);
          }
        }
        bVar1 = pbVar15[8];
        if ((bVar1 & 1) == 0) {
          pbVar13 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar18 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar13 != (byte *)(uint)(*pbVar18 >> 1)) goto LAB_0c8e276a;
          pbVar22 = pbVar12 + 9;
LAB_0c8e356a:
          if (pbVar13 != (byte *)0x0) {
            pbVar22 = pbVar22 + -1;
            pbVar21 = pbVar15 + 8;
            while( true ) {
              pbVar21 = pbVar21 + 1;
              pbVar22 = pbVar22 + 1;
              if (*pbVar21 != *pbVar22) break;
              if (pbVar15 + (int)(pbVar13 + (8 - (int)pbVar21)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar26 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar13 = *(byte **)(pbVar15 + 0xc);
        if ((int)((uint)*pbVar18 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar13 == *(byte **)(pbVar12 + 0xc)) {
            pbVar22 = *(byte **)(pbVar12 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar3 = *(undefined4 *)(pbVar15 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar13 == (byte *)(uint)(*pbVar18 >> 1)) {
          uVar3 = *(undefined4 *)(pbVar15 + 0x10);
          pbVar22 = pbVar12 + 9;
LAB_0c8e2760:
          iVar4 = FUN_0c130b48(uVar3,pbVar22);
          if (iVar4 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar15 = *(byte **)pbVar15;
      } while (pbVar15 != (byte *)0x0);
LAB_0c8e2770:
      pbVar13 = *(byte **)(unaff_r7 + 0x18);
      pbVar12 = *(byte **)(unaff_r7 + 0x1c);
      puVar26 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar22 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar29 = (float)(uRam2013d434 + 1);
    fVar30 = (float)pbVar11 * fRam2013d438;
    if (fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) {
LAB_0c8e289a:
      if (uVar23 == 0) goto LAB_0c8e3bd2;
      if (pbVar11 <= pbVar25) {
        pbVar25 = pbVar25 + -((int)pbVar11 * ((uint)pbVar25 / (uint)pbVar11));
      }
      puVar17 = *(undefined4 **)(pbVar22 + (int)pbVar25 * 4);
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar13 = (byte *)*puVar17;
      *(byte **)pbVar12 = pbVar13;
      *puVar17 = pbVar12;
    }
    else {
      unaff_r4 = (byte *)((int)pbVar11 * 2);
      if (pbVar11 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar29 = (float)FPRoundInt(fVar29 / fRam2013d438,0x20,1,0);
      pbVar18 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar11) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar18) {
        unaff_r4 = pbVar18;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar29 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      pbVar15 = unaff_r4;
      if (((byte *)0x2 < pbVar11) && (pbVar18 = pbVar11 + -1, ((uint)pbVar18 & (uint)pbVar11) == 0))
      {
        if ((byte *)0x1 < pbVar25) {
          pbVar18 = (byte *)(0x20 - LZCOUNT(pbVar25 + -1));
          pbVar22 = (byte *)(1 << ((uint)pbVar18 & 0xff));
          if (unaff_r4 < pbVar22) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar25 <= unaff_r4) goto LAB_0c8e3baa;
        pbVar15 = (byte *)0x1;
LAB_0c8e4450:
        pbVar18 = (byte *)FUN_0c689664((int)pbVar15 * 4);
        pbVar13 = pbRam2013d428;
        bVar28 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar18;
        if (bVar28) {
          FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
        }
        pbVar18 = (byte *)0x0;
        pbVar13 = pbRam2013d428;
        pbRam2013d42c = pbVar15;
        pbVar13[0] = 0;
        pbVar13[1] = 0;
        pbVar13[2] = 0;
        pbVar13[3] = 0;
        if (pbVar15 == (byte *)0x1) {
          pbVar11 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar13 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar25 = pbRam2013d430;
            pbVar15 = pbRam2013d428 + ((uint)pbVar13 & (uint)pbVar18) * 4;
            pbVar15[0] = 0x30;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            uVar23 = (uint)pbVar13 & (uint)pbVar18;
            pbVar15 = *(byte **)pbVar25;
            while (pbVar13 = pbVar15, pbVar11 = pbRam2013d42c, pbVar13 != (byte *)0x0) {
              uVar24 = *(uint *)(pbVar13 + 4) & (uint)pbVar18;
              if (uVar24 != uVar23) {
                if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar25;
                }
                else {
                  *(undefined4 *)pbVar25 = *(undefined4 *)pbVar13;
                  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar13;
                  pbVar13 = pbVar25;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              pbVar25 = pbVar13;
              pbVar15 = *(byte **)pbVar13;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            pbVar13 = pbRam2013d428 + iVar4;
            pbVar13[0] = 0;
            pbVar25 = pbRam2013d430;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pbVar15 * 4 - iVar4 != 0);
          pbVar11 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar18 = pbVar15 + -1;
            pbVar13 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar18 & (uint)pbVar15) == 0) goto LAB_0c8e564e;
            if (pbVar15 <= pbVar13) {
              pbVar13 = pbVar13 + -((int)pbVar15 * ((uint)pbVar13 / (uint)pbVar15));
            }
            pbVar18 = pbRam2013d428 + (int)pbVar13 * 4;
            pbVar18[0] = 0x30;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            pbVar18 = *(byte **)pbVar25;
            while (pbVar22 = pbVar18, pbVar11 = pbRam2013d42c, pbVar22 != (byte *)0x0) {
              pbVar11 = *(byte **)(pbVar22 + 4);
              if (pbVar15 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar15 * ((uint)pbVar11 / (uint)pbVar15));
              }
              if (pbVar11 != pbVar13) {
                if (*(int *)(pbRam2013d428 + (int)pbVar11 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar25;
                }
                else {
                  *(undefined4 *)pbVar25 = *(undefined4 *)pbVar22;
                  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar22;
                  pbVar22 = pbVar25;
                  pbVar11 = pbVar13;
                }
              }
              pbVar13 = pbVar11;
              pbVar25 = pbVar22;
              pbVar18 = *(byte **)pbVar22;
            }
          }
        }
LAB_0c8e288c:
        pbVar13 = pbVar11 + -1;
        pbVar25 = *(byte **)(pbVar12 + 4);
        uVar23 = (uint)pbVar11 & (uint)pbVar13;
        pbVar22 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar22 = (byte *)FUN_0c14b6ec(pbVar25);
      pbVar25 = pbVar18;
      if (unaff_r4 < pbVar22) {
LAB_0c8e4442:
        bVar28 = pbVar11 <= pbVar22;
        pbVar15 = pbVar22;
        pbVar11 = pbRam2013d42c;
        if (bVar28) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar27 = (int)(pbVar15 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar15) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar11 = pbRam2013d428;
      pbVar18 = pbVar25;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar22 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
        pbVar22 = pbRam2013d428;
      }
      pbVar11 = (byte *)0x0;
      pbVar13 = (byte *)0xffffffff;
      pbVar25 = *(byte **)(pbVar12 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar25 = (byte *)((uint)pbVar25 & (uint)pbVar13);
      puVar17 = *(undefined4 **)(pbVar22 + (int)pbVar25 * 4);
      uVar23 = 0;
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar12 = pbRam2013d430;
      pbVar15 = pbRam2013d428 + (int)pbVar25 * 4;
      pbRam2013d430 = pbVar12;
      pbVar15[0] = 0x30;
      pbVar18 = pbRam2013d428;
      pbVar15[1] = 0xd4;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      if (*(int *)pbVar12 != 0) {
        pbVar15 = *(byte **)(*(int *)pbVar12 + 4);
        if (uVar23 == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar13);
        }
        else if (pbVar11 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar11 * ((uint)pbVar15 / (uint)pbVar11));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar15 * 4) = pbVar12;
        pbVar13 = pbVar18;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar26 != (undefined4 *)0x0) {
      pbVar13 = (byte *)(uint)*(byte *)(puVar26 + 2);
      puVar17 = (undefined4 *)*puVar26;
      if ((int)pbVar13 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar26,0x1c), puVar26 = puVar17, puVar17 != (undefined4 *)0x0) {
        while( true ) {
          pbVar13 = (byte *)(uint)*(byte *)(puVar26 + 2);
          puVar17 = (undefined4 *)*puVar26;
          if (-1 < (int)pbVar13 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar26[4],puVar26[2] & 0xfffffffe);
          FUN_0c688864(puVar26,0x1c);
          puVar26 = puVar17;
          if (puVar17 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar23 = uRam2013d424;
  pbVar15 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar18 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar18 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar7 = unaff_r7 + 0x1a5;
    }
    else {
      cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar13 = pbRam2013d420 + 0x10;
      puVar7 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar15;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar23,pbVar15 + 1);
  }
  else {
    puVar20 = *(uint **)(unaff_r7 + 0xc);
    *puVar20 = uRam2013d41c;
    puVar20[1] = (uint)pbVar15;
    puVar20[2] = uVar23;
  }
  pbVar13 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar23 = uRam2013d424;
  pbVar15 = pbRam2013d420;
  pbVar18 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar18 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar7 = unaff_r7 + 0x1a5;
    }
    else {
      cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar13 = pbRam2013d420 + 0x10;
      puVar7 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar15;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar23,pbVar15 + 1);
  }
  else {
    puVar20 = *(uint **)(unaff_r7 + 0xc);
    *puVar20 = uRam2013d41c;
    puVar20[1] = (uint)pbVar15;
    puVar20[2] = uVar23;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar23 = uRam2013d424;
  pbVar15 = pbRam2013d420;
  pbVar18 = (byte *)(uRam2013d41c & 0xff);
  pbVar13 = (byte *)((int)pbVar18 << 0x1f);
  if ((int)pbVar13 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar7 = unaff_r7 + 0x1a5;
    }
    else {
      cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar14 = iRam0000001f;
        pbVar12 = pbRam0000001b;
        uVar23 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar27 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar15;
        pbStack_10 = unaff_r4;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar4;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar14;
        if (iVar14 != 0) {
          uVar24 = *(uint *)(pbVar12 + 4);
          if ((uVar23 & uVar23 - 1) == 0) {
            uVar24 = uVar24 & uVar23 - 1;
          }
          else if (uVar23 <= uVar24) {
            uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
          }
          *(byte ***)(iVar4 + uVar24 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar23 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar23 = uVar23 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar23) {
              uVar23 = uVar23 - uRam00000017 * (uVar23 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar23 * 4) = 0x1b;
          }
        }
        if (pbVar12 != (byte *)0x0) {
          pbVar18 = pbVar12 + 8;
          pbVar15 = *(byte **)pbVar12;
          unaff_r7 = auStack_28;
          puVar7 = auStack_28;
          if ((int)((uint)pbVar12[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar12,0x24), pbVar15 != (byte *)0x0) {
            while( true ) {
              pbVar18 = pbVar15 + 8;
              pbVar13 = (byte *)(uint)pbVar15[0x14];
              unaff_r4 = pbVar15;
              pbVar15 = *(byte **)pbVar15;
LAB_0c8e5854:
              pbVar12 = unaff_r4;
              puVar7 = unaff_r7;
              if (-1 < (int)pbVar13 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar7;
              FUN_0c688864(*(undefined4 *)(pbVar18 + 0x14),*(uint *)(pbVar18 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar12,0x24);
              if (pbVar15 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar4 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar4 != 0) {
          FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar13 = pbRam2013d420 + 0x10;
      puVar7 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar15;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar23,pbVar15 + 1);
  }
  else {
    puVar20 = *(uint **)(unaff_r7 + 0xc);
    *puVar20 = uRam2013d41c;
    puVar20[1] = (uint)pbVar15;
    puVar20[2] = uVar23;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


