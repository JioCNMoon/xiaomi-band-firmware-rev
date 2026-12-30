// FUN_0c8e4078 @ 0xc8e4078  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e4078(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  uint *puVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  int *piVar20;
  uint uVar21;
  byte *unaff_r4;
  byte *pbVar22;
  byte *unaff_r5;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar23;
  int *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  byte *pbVar24;
  char cVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e4078:
  uVar18 = unaff_r9 + 0x10 & 0xfffffff0;
  *(uint *)(unaff_r7 + 0x18) = uVar18;
  iVar3 = FUN_0c689664(uVar18);
  uVar18 = *(uint *)(unaff_r7 + 0x18);
  *(int *)(unaff_r5 + 8) = iVar3;
  unaff_r8[2] = uVar18 | 1;
  uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
  *(uint *)(unaff_r5 + 4) = unaff_r9;
LAB_0c8e3ce4:
  func_0x0ca00680(iVar3,uVar8,unaff_r9 + 1);
LAB_0c8e2c4c:
  uVar8 = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0xf);
  *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0xb);
  *(undefined4 *)(unaff_r5 + 0x10) = uVar8;
LAB_0c8e2c5a:
  fVar27 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)unaff_r6 * fVar27;
  pbVar11 = (byte *)0x0;
  unaff_r8[1] = (int)unaff_r4;
  *unaff_r8 = 0;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
    if (unaff_r6 == (byte *)0x0) {
      pbVar24 = (byte *)0x1;
      goto LAB_0c8e314e;
    }
    iVar3 = *unaff_r11;
    iVar14 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
    piVar15 = *(int **)(iVar3 + iVar14);
    if (piVar15 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
    *unaff_r8 = *piVar15;
    *piVar15 = (int)unaff_r8;
  }
  else {
    pbVar24 = (byte *)((int)unaff_r6 * 2);
    if (unaff_r6 < (byte *)0x3) {
      pbVar24 = pbVar24 + 1;
    }
    else if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) {
      pbVar24 = pbVar24 + 1;
    }
LAB_0c8e314e:
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    unaff_r5 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (unaff_r5 < pbVar24) {
      unaff_r5 = pbVar24;
    }
    if (unaff_r5 == (byte *)0x1) {
      unaff_r6 = (byte *)unaff_r11[1];
      if ((byte *)0x1 < unaff_r6) {
        unaff_r5 = (byte *)0x2;
        pbVar24 = (byte *)0x1;
        goto LAB_0c8e35ec;
      }
      puVar13 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r11;
      *unaff_r11 = (int)puVar13;
      if (iVar3 != 0) {
        unaff_r5 = (byte *)0x2;
        goto LAB_0c8e3198;
      }
      unaff_r5 = (byte *)0x2;
      *puVar13 = 0;
      unaff_r11[1] = 2;
LAB_0c8e31b4:
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while ((int)unaff_r5 * 4 - iVar3 != 0);
      piVar15 = (int *)unaff_r11[2];
      if (piVar15 != (int *)0x0) {
        pbVar11 = unaff_r5 + -1;
        pbVar24 = (byte *)piVar15[1];
        if (((uint)pbVar11 & (uint)unaff_r5) != 0) {
          if (unaff_r5 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)unaff_r5 * ((uint)pbVar24 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar24 * 4) = 0x2013d444;
          piVar20 = (int *)*piVar15;
joined_r0x0c8e31f2:
          if (piVar20 != (int *)0x0) {
            do {
              piVar5 = piVar20;
              pbVar11 = (byte *)piVar5[1];
              if (unaff_r5 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)unaff_r5 * ((uint)pbVar11 / (uint)unaff_r5));
              }
              if (pbVar11 != pbVar24) {
                if (*(int *)(*unaff_r11 + (int)pbVar11 * 4) != 0) goto code_r0x0c8e3204;
                *(int **)(*unaff_r11 + (int)pbVar11 * 4) = piVar15;
              }
              piVar20 = (int *)*piVar5;
              piVar15 = piVar5;
              pbVar24 = pbVar11;
              if ((int *)*piVar5 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8e3240;
        }
LAB_0c8e3dd4:
        *(undefined4 *)(*unaff_r11 + ((uint)pbVar24 & (uint)pbVar11) * 4) = 0x2013d444;
        uVar18 = (uint)pbVar24 & (uint)pbVar11;
        piVar20 = (int *)*piVar15;
        while (piVar5 = piVar20, piVar5 != (int *)0x0) {
          uVar23 = piVar5[1] & (uint)pbVar11;
          if (uVar23 != uVar18) {
            if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar23 * 4) = piVar15;
            }
            else {
              *piVar15 = *piVar5;
              *piVar5 = **(int **)(*unaff_r11 + uVar23 * 4);
              **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar5;
              piVar5 = piVar15;
              uVar23 = uVar18;
            }
          }
          uVar18 = uVar23;
          piVar15 = piVar5;
          piVar20 = (int *)*piVar5;
        }
      }
LAB_0c8e3240:
      unaff_r6 = (byte *)unaff_r11[1];
    }
    else {
      pbVar24 = unaff_r5 + -1;
      if (((uint)pbVar24 & (uint)unaff_r5) != 0) {
        unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
      }
      unaff_r6 = (byte *)unaff_r11[1];
      if (unaff_r6 < unaff_r5) {
        cVar25 = (int)(unaff_r5 + -0x40000000) < 0;
        if (unaff_r5 < (byte *)0x40000000) {
          puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar3 = *unaff_r11;
          *unaff_r11 = (int)puVar13;
          if (iVar3 != 0) {
LAB_0c8e3198:
            FUN_0c688864(iVar3,unaff_r11[1] << 2);
            puVar13 = (undefined4 *)*unaff_r11;
          }
          pbVar11 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar13 = 0;
          if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
          piVar15 = (int *)unaff_r11[2];
          if (piVar15 != (int *)0x0) {
            pbVar24 = (byte *)piVar15[1];
            goto LAB_0c8e3dd4;
          }
          goto LAB_0c8e3240;
        }
        goto LAB_0c8e57c2;
      }
LAB_0c8e35ec:
      if (unaff_r5 < unaff_r6) {
        fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        pbVar10 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
        pbVar9 = unaff_r5;
        if ((unaff_r6 < (byte *)0x3) ||
           (pbVar24 = unaff_r6 + -1, ((uint)pbVar24 & (uint)unaff_r6) != 0)) {
          pbVar10 = (byte *)FUN_0c14b6ec();
          if (unaff_r5 < pbVar10) {
LAB_0c8e370a:
            pbVar9 = pbVar10;
            if (unaff_r6 <= pbVar10) goto LAB_0c8e3240;
          }
          else {
LAB_0c8e410a:
            if (unaff_r5 == (byte *)0x0) {
              iVar3 = *unaff_r11;
              *unaff_r11 = 0;
              if (iVar3 == 0) {
                unaff_r11[1] = 0;
                iVar3 = 0;
              }
              else {
                FUN_0c688864(iVar3,unaff_r11[1] << 2);
                iVar3 = *unaff_r11;
                unaff_r11[1] = 0;
              }
              iVar14 = (int)unaff_r4 << 2;
              unaff_r6 = (byte *)0x0;
              *(int *)(unaff_r7 + 0x1c) = iVar14;
              goto LAB_0c8e2c9a;
            }
          }
LAB_0c8e3636:
          cVar25 = (int)(pbVar9 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar9) goto LAB_0c8e57c2;
        }
        else {
          if ((byte *)0x1 < pbVar10) {
            pbVar24 = (byte *)(0x20 - LZCOUNT(pbVar10 + -1));
            pbVar10 = (byte *)(1 << ((uint)pbVar24 & 0xff));
            if (unaff_r5 < pbVar10) goto LAB_0c8e370a;
            goto LAB_0c8e3636;
          }
          if (pbVar10 <= unaff_r5) goto LAB_0c8e410a;
          pbVar9 = (byte *)0x1;
        }
        puVar13 = (undefined4 *)FUN_0c689664((int)pbVar9 * 4);
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar13;
        if (iVar3 == 0) {
          unaff_r11[1] = (int)pbVar9;
        }
        else {
          FUN_0c688864(iVar3,unaff_r11[1] << 2);
          puVar13 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)pbVar9;
        }
        pbVar11 = (byte *)0x0;
        *puVar13 = 0;
        if (pbVar9 == (byte *)0x1) {
          piVar15 = (int *)unaff_r11[2];
          if (piVar15 != (int *)0x0) {
            pbVar24 = (byte *)piVar15[1];
LAB_0c8e54f2:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar24 & (uint)pbVar11) * 4) = 0x2013d444;
            uVar18 = (uint)pbVar24 & (uint)pbVar11;
            piVar20 = (int *)*piVar15;
            while (piVar5 = piVar20, piVar5 != (int *)0x0) {
              uVar23 = piVar5[1] & (uint)pbVar11;
              if (uVar23 != uVar18) {
                if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar23 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar5;
                  *piVar5 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
                  **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar5;
                  piVar5 = piVar15;
                  uVar23 = uVar18;
                }
              }
              uVar18 = uVar23;
              piVar15 = piVar5;
              piVar20 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)pbVar9 * 4 != iVar3);
          piVar15 = (int *)unaff_r11[2];
          if (piVar15 != (int *)0x0) {
            pbVar11 = pbVar9 + -1;
            pbVar24 = (byte *)piVar15[1];
            if (((uint)pbVar11 & (uint)pbVar9) == 0) goto LAB_0c8e54f2;
            if (pbVar9 <= pbVar24) {
              pbVar24 = pbVar24 + -((int)pbVar9 * ((uint)pbVar24 / (uint)pbVar9));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar24 * 4) = 0x2013d444;
LAB_0c8e36b2:
            pbVar11 = pbVar24;
            piVar20 = piVar15;
            piVar15 = (int *)*piVar20;
            if (piVar15 != (int *)0x0) {
              while( true ) {
                pbVar24 = (byte *)piVar15[1];
                if (pbVar9 <= pbVar24) {
                  pbVar24 = pbVar24 + -((int)pbVar9 * ((uint)pbVar24 / (uint)pbVar9));
                }
                if (pbVar24 == pbVar11) goto LAB_0c8e36b2;
                if (*(int *)(*unaff_r11 + (int)pbVar24 * 4) == 0) break;
                *piVar20 = *piVar15;
                *piVar15 = **(int **)(*unaff_r11 + (int)pbVar24 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar24 * 4) = piVar15;
                piVar15 = (int *)*piVar20;
                if (piVar15 == (int *)0x0) goto LAB_0c8e3240;
              }
              *(int **)(*unaff_r11 + (int)pbVar24 * 4) = piVar20;
              goto LAB_0c8e36b2;
            }
          }
        }
        goto LAB_0c8e3240;
      }
    }
    iVar3 = *unaff_r11;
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
    piVar15 = *(int **)(iVar3 + iVar14);
    if (piVar15 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
    *unaff_r8 = unaff_r11[2];
    iVar14 = *(int *)(unaff_r7 + 0x1c);
    unaff_r11[2] = (int)unaff_r8;
    *(undefined4 *)(iVar3 + iVar14) = 0x2013d444;
    if (*unaff_r8 != 0) {
      pbVar11 = *(byte **)(*unaff_r8 + 4);
      if (((uint)unaff_r6 & (uint)(unaff_r6 + -1)) == 0) {
        pbVar11 = (byte *)((uint)pbVar11 & (uint)(unaff_r6 + -1));
      }
      else if (unaff_r6 <= pbVar11) {
        pbVar11 = pbVar11 + -((int)unaff_r6 * ((uint)pbVar11 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)pbVar11 * 4) = unaff_r8;
    }
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
  iVar3 = *(int *)(unaff_r7 + 0x20);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
  *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar3 + 0x14);
  if ((undefined1 *)(iVar3 + 0x14) != unaff_r7 + 0xc4) goto code_r0x0c8e2ccc;
  if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x9c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x88] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
  }
  pbVar24 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar8 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar11 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar8;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar11 == (byte *)0x0) goto LAB_0c8e2d00;
  do {
    pbVar9 = pbRam2013d428 + (int)pbVar24 * 4;
    pbVar9[0] = 0;
    pbVar10 = pbRam2013d430;
    pbVar9[1] = 0;
    pbVar9[2] = 0;
    pbVar9[3] = 0;
    pbVar24 = pbVar24 + 1;
  } while (pbVar11 != pbVar24);
  pbRam2013d430 = (byte *)0x0;
  uRam2013d434 = 0;
  if (pbVar10 == (byte *)0x0) goto LAB_0c8e2d00;
  pbVar24 = pbVar10 + 8;
  FUN_0c15daf8(pbVar24,unaff_r7 + 0x44);
  *(undefined4 *)(pbVar10 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
  pbVar10[0x18] = unaff_r7[0x54];
  if ((int)((uint)pbVar10[8] << 0x1f) < 0) {
    pbVar22 = *(byte **)(pbVar10 + 0xc);
    pbVar9 = *(byte **)(pbVar10 + 0x10);
  }
  else {
    pbVar22 = (byte *)(uint)(pbVar10[8] >> 1);
    pbVar9 = pbVar10 + 9;
  }
  piVar15 = *(int **)pbVar10;
  pbVar11 = pbVar9;
  unaff_r5 = pbVar22;
  if ((byte *)0x3 < pbVar22) {
    pbVar6 = pbVar9;
    pbVar19 = pbVar22;
    do {
      pbVar11 = pbVar6 + 4;
      pbVar19 = (byte *)((int)pbVar19 * 0x5bd1e995 ^
                        (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995);
      pbVar6 = pbVar11;
    } while (pbVar11 != pbVar9 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4);
    unaff_r5 = (byte *)((uint)pbVar22 & 3);
    pbVar9 = pbVar9 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4;
    pbVar22 = pbVar19;
  }
  if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
    pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar9[1] << 8);
LAB_0c8e26ba:
    pbVar11 = (byte *)0x5bd1e995;
    pbVar22 = (byte *)(((uint)*pbVar9 ^ (uint)pbVar22) * 0x5bd1e995);
  }
  else {
    if (unaff_r5 == (byte *)0x3) {
      pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar9[2] << 0x10);
      goto LAB_0c8e3b68;
    }
    if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
  }
  uVar18 = ((uint)pbVar22 ^ (uint)pbVar22 >> 0xd) * 0x5bd1e995;
  pbVar22 = (byte *)(uVar18 ^ uVar18 >> 0xf);
  *(byte **)(pbVar10 + 4) = pbVar22;
  pbVar9 = pbRam2013d42c;
  if (pbRam2013d42c != (byte *)0x0) {
    pbVar11 = pbRam2013d42c + -1;
    uVar18 = (uint)pbRam2013d42c & (uint)pbVar11;
    *(byte **)(unaff_r7 + 0x24) = pbVar11;
    pbVar6 = pbRam2013d428;
    if (uVar18 == 0) {
      pbVar19 = (byte *)((uint)pbVar11 & (uint)pbVar22);
    }
    else {
      pbVar19 = pbVar22;
      if (pbVar9 <= pbVar22) {
        pbVar19 = pbVar22 + -((int)pbVar9 * ((uint)pbVar22 / (uint)pbVar9));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4) == (undefined4 *)0x0) ||
       (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4),
       unaff_r5 == (byte *)0x0)) {
LAB_0c8e277c:
      fVar27 = (float)(uRam2013d434 + 1);
      fVar28 = (float)pbVar9 * fRam2013d438;
      if (fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28))) goto LAB_0c8e289a;
      unaff_r4 = (byte *)((int)pbVar9 * 2);
      if (pbVar9 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar27 = (float)FPRoundInt(fVar27 / fRam2013d438,0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar9) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar24) {
        unaff_r4 = pbVar24;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar27 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar9) && (pbVar24 = pbVar9 + -1, ((uint)pbVar24 & (uint)pbVar9) == 0)) {
        if ((byte *)0x1 < pbVar22) {
          pbVar24 = (byte *)(0x20 - LZCOUNT(pbVar22 + -1));
          pbVar6 = (byte *)(1 << ((uint)pbVar24 & 0xff));
          if (unaff_r4 < pbVar6) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar22 <= unaff_r4) goto LAB_0c8e3baa;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
        pbVar24 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar11 = pbRam2013d428;
        bVar26 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar24;
        if (bVar26) {
          FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
        }
        pbVar24 = (byte *)0x0;
        pbVar11 = pbRam2013d428;
        pbRam2013d42c = unaff_r5;
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar11 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar22 = pbRam2013d430;
            pbVar9 = pbRam2013d428 + ((uint)pbVar11 & (uint)pbVar24) * 4;
            pbVar9[0] = 0x30;
            pbVar9[1] = 0xd4;
            pbVar9[2] = 0x13;
            pbVar9[3] = 0x20;
            uVar18 = (uint)pbVar11 & (uint)pbVar24;
            pbVar11 = *(byte **)pbVar22;
            while (pbVar6 = pbVar11, pbVar9 = pbRam2013d42c, pbVar6 != (byte *)0x0) {
              uVar23 = *(uint *)(pbVar6 + 4) & (uint)pbVar24;
              if (uVar23 != uVar18) {
                if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar22;
                }
                else {
                  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar6;
                  *(undefined4 *)pbVar6 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar6;
                  pbVar6 = pbVar22;
                  uVar23 = uVar18;
                }
              }
              uVar18 = uVar23;
              pbVar22 = pbVar6;
              pbVar11 = *(byte **)pbVar6;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            pbVar11 = pbRam2013d428 + iVar3;
            pbVar11[0] = 0;
            pbVar22 = pbRam2013d430;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar3 = iVar3 + 4;
          } while ((int)unaff_r5 * 4 - iVar3 != 0);
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar24 = unaff_r5 + -1;
            pbVar11 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar24 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
            if (unaff_r5 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)unaff_r5 * ((uint)pbVar11 / (uint)unaff_r5));
            }
            pbVar24 = pbRam2013d428 + (int)pbVar11 * 4;
            pbVar24[0] = 0x30;
            pbVar24[1] = 0xd4;
            pbVar24[2] = 0x13;
            pbVar24[3] = 0x20;
            pbVar24 = *(byte **)pbVar22;
            while (pbVar6 = pbVar24, pbVar9 = pbRam2013d42c, pbVar6 != (byte *)0x0) {
              pbVar9 = *(byte **)(pbVar6 + 4);
              if (unaff_r5 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)unaff_r5 * ((uint)pbVar9 / (uint)unaff_r5));
              }
              if (pbVar9 != pbVar11) {
                if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar22;
                }
                else {
                  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar6;
                  *(undefined4 *)pbVar6 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar6;
                  pbVar6 = pbVar22;
                  pbVar9 = pbVar11;
                }
              }
              pbVar11 = pbVar9;
              pbVar22 = pbVar6;
              pbVar24 = *(byte **)pbVar6;
            }
          }
        }
        goto LAB_0c8e288c;
      }
      pbVar6 = (byte *)FUN_0c14b6ec(pbVar22);
      pbVar22 = pbVar24;
      if (unaff_r4 < pbVar6) {
LAB_0c8e4442:
        bVar26 = pbVar9 <= pbVar6;
        unaff_r5 = pbVar6;
        pbVar9 = pbRam2013d42c;
        if (bVar26) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar25 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar9 = pbRam2013d428;
      pbVar24 = pbVar22;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar6 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar9,(int)pbRam2013d42c << 2);
        pbVar6 = pbRam2013d428;
      }
      pbVar9 = (byte *)0x0;
      pbVar11 = (byte *)0xffffffff;
      pbVar22 = *(byte **)(pbVar10 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar22 = (byte *)((uint)pbVar22 & (uint)pbVar11);
      puVar13 = *(undefined4 **)(pbVar6 + (int)pbVar22 * 4);
      uVar18 = 0;
      if (puVar13 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar10 = pbRam2013d430;
      pbVar24 = pbRam2013d428 + (int)pbVar22 * 4;
      pbRam2013d430 = pbVar10;
      pbVar24[0] = 0x30;
      pbVar22 = pbRam2013d428;
      pbVar24[1] = 0xd4;
      pbVar24[2] = 0x13;
      pbVar24[3] = 0x20;
      if (*(int *)pbVar10 != 0) {
        pbVar24 = *(byte **)(*(int *)pbVar10 + 4);
        if (uVar18 == 0) {
          pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar11);
        }
        else if (pbVar9 <= pbVar24) {
          pbVar24 = pbVar24 + -((int)pbVar9 * ((uint)pbVar24 / (uint)pbVar9));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar10;
        pbVar11 = pbVar22;
      }
      goto LAB_0c8e28c2;
    }
    *(byte **)(unaff_r7 + 0x1c) = pbVar10;
    *(int **)(unaff_r7 + 0x20) = piVar15;
    *(byte **)(unaff_r7 + 0x18) = pbVar11;
    *(byte **)(unaff_r7 + 0x14) = pbVar6;
    do {
      pbVar11 = *(byte **)(unaff_r5 + 4);
      if (pbVar22 != pbVar11) {
        if (uVar18 == 0) {
          while ((pbVar19 == (byte *)((uint)pbVar11 & *(uint *)(unaff_r7 + 0x24)) &&
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
            pbVar11 = *(byte **)(unaff_r5 + 4);
            if (pbVar22 == pbVar11) goto LAB_0c8e273a;
          }
        }
        else {
          while( true ) {
            if (pbVar9 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar9 * ((uint)pbVar11 / (uint)pbVar9));
            }
            if ((pbVar19 != pbVar11) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
            break;
            pbVar11 = *(byte **)(unaff_r5 + 4);
            if (pbVar22 == pbVar11) goto LAB_0c8e273a;
          }
        }
LAB_0c8e2770:
        pbVar11 = *(byte **)(unaff_r7 + 0x18);
        pbVar10 = *(byte **)(unaff_r7 + 0x1c);
        piVar15 = *(int **)(unaff_r7 + 0x20);
        pbVar6 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e277c;
      }
LAB_0c8e273a:
      bVar1 = unaff_r5[8];
      if ((bVar1 & 1) == 0) {
        pbVar11 = (byte *)(uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar24 << 0x1f) < 0) goto LAB_0c8e3534;
        if (pbVar11 != (byte *)(uint)(*pbVar24 >> 1)) goto LAB_0c8e276a;
        pbVar6 = pbVar10 + 9;
LAB_0c8e356a:
        if (pbVar11 != (byte *)0x0) {
          pbVar6 = pbVar6 + -1;
          pbVar17 = unaff_r5 + 8;
          do {
            pbVar17 = pbVar17 + 1;
            pbVar6 = pbVar6 + 1;
            if (*pbVar17 != *pbVar6) goto LAB_0c8e276a;
          } while (unaff_r5 + (int)(pbVar11 + (8 - (int)pbVar17)) != (byte *)0x0);
        }
LAB_0c8e358c:
        piVar15 = *(int **)(unaff_r7 + 0x20);
LAB_0c8e28c8:
        if (piVar15 == (int *)0x0) goto LAB_0c8e2e7e;
        pbVar11 = (byte *)(uint)*(byte *)(piVar15 + 2);
        piVar20 = (int *)*piVar15;
        if ((int)pbVar11 << 0x1f < 0) goto LAB_0c8e28fc;
        do {
          FUN_0c688864(piVar15,0x1c);
          piVar15 = piVar20;
          while( true ) {
            if (piVar15 == (int *)0x0) goto LAB_0c8e2e7e;
            pbVar11 = (byte *)(uint)*(byte *)(piVar15 + 2);
            piVar20 = (int *)*piVar15;
            if (-1 < (int)pbVar11 << 0x1f) break;
LAB_0c8e28fc:
            FUN_0c688864(piVar15[4],piVar15[2] & 0xfffffffe);
            FUN_0c688864(piVar15,0x1c);
            piVar15 = piVar20;
          }
        } while( true );
      }
      pbVar11 = *(byte **)(unaff_r5 + 0xc);
      if ((int)((uint)*pbVar24 << 0x1f) < 0) {
LAB_0c8e3534:
        if (pbVar11 == *(byte **)(pbVar10 + 0xc)) {
          pbVar6 = *(byte **)(pbVar10 + 0x10);
          if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
          uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
          goto LAB_0c8e2760;
        }
      }
      else if (pbVar11 == (byte *)(uint)(*pbVar24 >> 1)) {
        uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
        pbVar6 = pbVar10 + 9;
LAB_0c8e2760:
        iVar3 = FUN_0c130b48(uVar8,pbVar6);
        if (iVar3 == 0) goto LAB_0c8e358c;
      }
LAB_0c8e276a:
      unaff_r5 = *(byte **)unaff_r5;
      if (unaff_r5 == (byte *)0x0) goto LAB_0c8e2770;
    } while( true );
  }
  fVar27 = (float)(uRam2013d434 + 1);
  if ((int)((uint)(fRam2013d438 * 0.0 < fVar27) << 0x1f) < 0) {
    unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
    pbVar24 = unaff_r4 + 1;
  }
  else {
    pbVar24 = (byte *)0x1;
  }
  fVar27 = (float)FPRoundInt(fVar27 / fRam2013d438,0x20,1,0);
  unaff_r4 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (unaff_r4 < pbVar24) {
    unaff_r4 = pbVar24;
  }
  if (unaff_r4 != (byte *)0x1) {
LAB_0c8e27d6:
    pbVar24 = unaff_r4 + -1;
    if (((uint)pbVar24 & (uint)unaff_r4) != 0) {
      unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
      pbVar9 = pbRam2013d42c;
    }
    if (unaff_r4 <= pbVar9) {
LAB_0c8e3b74:
      if (unaff_r4 < pbVar9) goto LAB_0c8e3b7a;
      goto LAB_0c8e288c;
    }
    cVar25 = (int)(unaff_r4 + -0x40000000) < 0;
    if (unaff_r4 < (byte *)0x40000000) {
      pbVar11 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
      bVar26 = pbRam2013d428 != (byte *)0x0;
      pbVar24 = pbRam2013d428;
      pbRam2013d428 = pbVar11;
      if (bVar26) goto LAB_0c8e27fa;
LAB_0c8e2804:
      pbVar24 = (byte *)0x0;
      pbVar11 = pbRam2013d428;
      pbRam2013d42c = unaff_r4;
      pbVar11[0] = 0;
      pbVar11[1] = 0;
      pbVar11[2] = 0;
      pbVar11[3] = 0;
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
      pbVar9 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar11 = *(byte **)(pbRam2013d430 + 4);
        goto LAB_0c8e4172;
      }
      goto LAB_0c8e288c;
    }
    goto LAB_0c8e57c2;
  }
  if ((byte *)0x1 < pbVar9) {
    unaff_r4 = (byte *)0x2;
    pbVar24 = (byte *)0x1;
    goto LAB_0c8e3b74;
  }
  pbVar11 = (byte *)FUN_0c689664(8);
  if (pbRam2013d428 != (byte *)0x0) {
    unaff_r4 = (byte *)0x2;
    pbVar24 = pbRam2013d428;
    pbRam2013d428 = pbVar11;
LAB_0c8e27fa:
    FUN_0c688864(pbVar24,(int)pbRam2013d42c << 2);
    goto LAB_0c8e2804;
  }
  unaff_r4 = (byte *)0x2;
  pbRam2013d428 = pbVar11;
  pbVar11[0] = 0;
  pbVar11[1] = 0;
  pbVar11[2] = 0;
  pbVar11[3] = 0;
  pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
  iVar3 = 4;
  do {
    pbVar11 = pbRam2013d428 + iVar3;
    pbVar11[0] = 0;
    pbVar22 = pbRam2013d430;
    pbVar11[1] = 0;
    pbVar11[2] = 0;
    pbVar11[3] = 0;
    iVar3 = iVar3 + 4;
  } while ((int)unaff_r4 * 4 - iVar3 != 0);
  pbVar9 = pbRam2013d42c;
  if (pbRam2013d430 != (byte *)0x0) {
    pbVar24 = unaff_r4 + -1;
    pbVar11 = *(byte **)(pbRam2013d430 + 4);
    if (((uint)pbVar24 & (uint)unaff_r4) == 0) {
LAB_0c8e4172:
      pbVar22 = pbRam2013d430;
      pbVar9 = pbRam2013d428 + ((uint)pbVar11 & (uint)pbVar24) * 4;
      pbVar9[0] = 0x30;
      pbVar9[1] = 0xd4;
      pbVar9[2] = 0x13;
      pbVar9[3] = 0x20;
      uVar18 = (uint)pbVar11 & (uint)pbVar24;
      pbVar11 = *(byte **)pbVar22;
      while (pbVar6 = pbVar11, pbVar9 = pbRam2013d42c, pbVar6 != (byte *)0x0) {
        uVar23 = *(uint *)(pbVar6 + 4) & (uint)pbVar24;
        if (uVar23 != uVar18) {
          if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
            *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar22;
          }
          else {
            *(undefined4 *)pbVar22 = *(undefined4 *)pbVar6;
            *(undefined4 *)pbVar6 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
            **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar6;
            pbVar6 = pbVar22;
            uVar23 = uVar18;
          }
        }
        uVar18 = uVar23;
        pbVar22 = pbVar6;
        pbVar11 = *(byte **)pbVar6;
      }
    }
    else {
      if (unaff_r4 <= pbVar11) {
        pbVar11 = pbVar11 + -((int)unaff_r4 * ((uint)pbVar11 / (uint)unaff_r4));
      }
      pbVar24 = pbRam2013d428 + (int)pbVar11 * 4;
      pbVar24[0] = 0x30;
      pbVar24[1] = 0xd4;
      pbVar24[2] = 0x13;
      pbVar24[3] = 0x20;
      pbVar24 = *(byte **)pbVar22;
      while (pbVar6 = pbVar24, pbVar9 = pbRam2013d42c, pbVar6 != (byte *)0x0) {
        pbVar9 = *(byte **)(pbVar6 + 4);
        if (unaff_r4 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)unaff_r4 * ((uint)pbVar9 / (uint)unaff_r4));
        }
        if (pbVar9 == pbVar11) {
LAB_0c8e2882:
          pbVar24 = *(byte **)pbVar6;
          pbVar11 = pbVar9;
          pbVar22 = pbVar6;
        }
        else {
          if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) == 0) {
            *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar22;
            goto LAB_0c8e2882;
          }
          *(undefined4 *)pbVar22 = *(undefined4 *)pbVar6;
          *(undefined4 *)pbVar6 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
          **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar6;
          pbVar24 = *(byte **)pbVar22;
        }
      }
    }
  }
LAB_0c8e288c:
  pbVar11 = pbVar9 + -1;
  pbVar22 = *(byte **)(pbVar10 + 4);
  uVar18 = (uint)pbVar9 & (uint)pbVar11;
  pbVar6 = pbRam2013d428;
LAB_0c8e289a:
  if (uVar18 == 0) goto LAB_0c8e3bd2;
  if (pbVar9 <= pbVar22) {
    pbVar22 = pbVar22 + -((int)pbVar9 * ((uint)pbVar22 / (uint)pbVar9));
  }
  puVar13 = *(undefined4 **)(pbVar6 + (int)pbVar22 * 4);
  if (puVar13 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
  pbVar11 = (byte *)*puVar13;
  *(byte **)pbVar10 = pbVar11;
  *puVar13 = pbVar10;
LAB_0c8e28c2:
  uRam2013d434 = uRam2013d434 + 1;
  goto LAB_0c8e28c8;
code_r0x0c8e3204:
  *piVar15 = *piVar5;
  *piVar5 = **(int **)(*unaff_r11 + (int)pbVar11 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar11 * 4) = piVar5;
  piVar20 = (int *)*piVar15;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar24 = *(undefined4 *)pbVar9;
  *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar9;
  pbVar9 = *(byte **)pbVar24;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar24 = *(undefined4 *)pbVar11;
  *(undefined4 *)pbVar11 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar11;
  pbVar11 = *(byte **)pbVar24;
  goto joined_r0x0c8e3e4e;
code_r0x0c8e2ccc:
  pbVar11 = *(byte **)(unaff_r7 + 0x24);
  if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
    uVar23 = *(uint *)(pbVar11 + 3);
    pbVar11 = *(byte **)(pbVar11 + 7);
    uVar18 = uVar23;
    if (uVar23 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar24 = pbVar11 + (uVar23 - 4 & 0xfffffffc) + 4;
    pbVar9 = pbVar11;
    uVar21 = uVar23;
    do {
      pbVar10 = pbVar9 + 4;
      uVar21 = unaff_r10 * uVar21 ^
               unaff_r10 * (unaff_r10 * *(int *)pbVar9 ^ (uint)(unaff_r10 * *(int *)pbVar9) >> 0x18)
      ;
      pbVar9 = pbVar10;
    } while (pbVar10 != pbVar24);
    uVar18 = uVar23 & 3;
    if (uVar18 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar18 == 3) {
      uVar21 = uVar21 ^ (uint)pbVar24[2] << 0x10 ^ (uint)pbVar24[1] << 8;
      goto LAB_0c8e2b8e;
    }
    if (uVar18 == 1) goto LAB_0c8e2b8e;
  }
  else {
    uVar23 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
    uVar18 = uVar23;
    if (3 < uVar23) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
    pbVar24 = pbVar11;
    uVar21 = uVar18;
    uVar23 = uVar18;
    if (uVar18 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
    uVar21 = uVar21 ^ (uint)pbVar24[1] << 8;
LAB_0c8e2b8e:
    uVar21 = unaff_r10 * (*pbVar24 ^ uVar21);
  }
  uVar18 = unaff_r10 * (uVar21 ^ uVar21 >> 0xd);
  unaff_r6 = (byte *)unaff_r11[1];
  unaff_r4 = (byte *)(uVar18 ^ uVar18 >> 0xf);
  if (unaff_r6 == (byte *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  else {
    pbVar24 = unaff_r6 + -1;
    *(uint *)(unaff_r7 + 0x18) = (uint)unaff_r6 & (uint)pbVar24;
    if (((uint)unaff_r6 & (uint)pbVar24) == 0) {
      pbVar9 = (byte *)((uint)unaff_r4 & (uint)pbVar24);
    }
    else {
      pbVar9 = unaff_r4;
      if (unaff_r6 <= unaff_r4) {
        pbVar9 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
    }
    piVar15 = *(int **)(*unaff_r11 + (int)pbVar9 * 4);
    *(int *)(unaff_r7 + 0x1c) = (int)pbVar9 << 2;
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      *(byte **)(unaff_r7 + 0x10) = pbVar24;
      *(byte **)(unaff_r7 + 0x14) = pbVar11;
      do {
        pbVar11 = (byte *)piVar15[1];
        if (unaff_r4 != pbVar11) {
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            do {
              if ((pbVar9 != (byte *)((uint)pbVar11 & *(uint *)(unaff_r7 + 0x10))) ||
                 (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8e2c28;
              pbVar11 = (byte *)piVar15[1];
            } while (unaff_r4 != pbVar11);
          }
          else {
            do {
              if (unaff_r6 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)unaff_r6 * ((uint)pbVar11 / (uint)unaff_r6));
              }
              if ((pbVar9 != pbVar11) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c8e2c28;
              pbVar11 = (byte *)piVar15[1];
            } while (unaff_r4 != pbVar11);
          }
        }
        bVar1 = *(byte *)(piVar15 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar15[3] == uVar23) &&
             (iVar3 = FUN_0c130b48(piVar15[4],*(undefined4 *)(unaff_r7 + 0x14),uVar23), iVar3 == 0))
          goto LAB_0c8e2cb6;
        }
        else if (uVar23 == bVar1 >> 1) {
          if (uVar23 == 0) goto LAB_0c8e2cb6;
          pcVar7 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
          piVar20 = piVar15 + 2;
          while( true ) {
            piVar20 = (int *)((int)piVar20 + 1);
            pcVar7 = pcVar7 + 1;
            if (*(char *)piVar20 != *pcVar7) break;
            if ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar20)) == (char *)0x0)
            goto LAB_0c8e2cb6;
          }
        }
        piVar15 = (int *)*piVar15;
        if (piVar15 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c8e2c28:
  unaff_r8 = (int *)FUN_0c689664(0x1c);
  unaff_r5 = (byte *)(unaff_r8 + 2);
  if (unaff_r5 != (byte *)0x0) goto code_r0x0c8e2c36;
  goto LAB_0c8e2c5a;
code_r0x0c8e2c36:
  pbVar11 = *(byte **)(unaff_r7 + 0x24);
  pbVar24 = (byte *)((uint)pbVar11[-1] << 0x1f);
  if ((int)pbVar24 < 0) goto LAB_0c8e3ccc;
  iVar3 = *(int *)(pbVar11 + 3);
  iVar14 = *(int *)(pbVar11 + 7);
  *(undefined4 *)unaff_r5 = *(undefined4 *)(pbVar11 + -1);
  unaff_r8[3] = iVar3;
  unaff_r8[4] = iVar14;
  goto LAB_0c8e2c4c;
LAB_0c8e3ccc:
  unaff_r9 = *(uint *)(pbVar11 + 3);
  uVar8 = *(undefined4 *)(pbVar11 + 7);
  if (10 < unaff_r9) goto LAB_0c8e406e;
  *(char *)(unaff_r8 + 2) = (char)(unaff_r9 << 1);
  iVar3 = (int)unaff_r8 + 9;
  goto LAB_0c8e3ce4;
LAB_0c8e406e:
  cVar25 = (int)(unaff_r9 + 0x11) < 0;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar8;
  if (0xffffffef < unaff_r9) goto LAB_0c8e57c2;
  goto code_r0x0c8e4078;
LAB_0c8e2d00:
  pbVar9 = pbRam2013d42c;
  if ((unaff_r7[0x44] & 1) == 0) {
    pbVar22 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
    pbVar11 = unaff_r7 + 0x45;
    pbVar24 = pbVar22;
    pbVar10 = pbVar11;
    if (pbVar22 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
    pbVar11 = pbVar10 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4;
    pbVar22 = pbVar10;
    pbVar6 = pbVar24;
    do {
      pbVar19 = pbVar22 + 4;
      pbVar6 = (byte *)((int)pbVar6 * 0x5bd1e995 ^
                       (*(int *)pbVar22 * 0x5bd1e995 ^ (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar22 = pbVar19;
    } while (pbVar19 != pbVar11);
    pbVar22 = (byte *)((uint)pbVar24 & 3);
    if (pbVar22 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
    if (pbVar22 == (byte *)0x3) {
      pbVar6 = (byte *)((uint)pbVar6 ^ (uint)pbVar11[2] << 0x10 ^ (uint)pbVar11[1] << 8);
      goto LAB_0c8e2d5e;
    }
    if (pbVar22 == (byte *)0x1) goto LAB_0c8e2d5e;
  }
  else {
    pbVar22 = *(byte **)(unaff_r7 + 0x48);
    pbVar11 = *(byte **)(unaff_r7 + 0x4c);
    pbVar24 = pbVar22;
    pbVar10 = pbVar11;
    if ((byte *)0x3 < pbVar22) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
    pbVar6 = pbVar22;
    pbVar24 = pbVar22;
    pbVar10 = pbVar11;
    if (pbVar22 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
    pbVar6 = (byte *)((uint)pbVar6 ^ (uint)pbVar11[1] << 8);
LAB_0c8e2d5e:
    pbVar6 = (byte *)(((uint)*pbVar11 ^ (uint)pbVar6) * 0x5bd1e995);
  }
  uVar18 = ((uint)pbVar6 ^ (uint)pbVar6 >> 0xd) * 0x5bd1e995;
  unaff_r4 = (byte *)(uVar18 ^ uVar18 >> 0xf);
  if (pbRam2013d42c == (byte *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  }
  else {
    pbVar22 = pbRam2013d42c + -1;
    uVar18 = (uint)pbRam2013d42c & (uint)pbVar22;
    *(uint *)(unaff_r7 + 0x20) = uVar18;
    if (uVar18 == 0) {
      pbVar6 = (byte *)((uint)unaff_r4 & (uint)pbVar22);
    }
    else {
      pbVar6 = unaff_r4;
      if (pbVar9 <= unaff_r4) {
        pbVar6 = unaff_r4 + -((int)pbVar9 * ((uint)unaff_r4 / (uint)pbVar9));
      }
    }
    pbVar11 = (byte *)((int)pbVar6 << 2);
    piVar15 = *(int **)(pbRam2013d428 + (int)pbVar6 * 4);
    *(byte **)(unaff_r7 + 0x24) = pbVar11;
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar10;
      do {
        pbVar10 = (byte *)piVar15[1];
        if (unaff_r4 == pbVar10) {
LAB_0c8e2dd2:
          bVar1 = *(byte *)(piVar15 + 2);
        }
        else {
          pbVar11 = *(byte **)(unaff_r7 + 0x20);
          if (pbVar11 != (byte *)0x0) {
            do {
              if (pbVar9 <= pbVar10) {
                pbVar11 = (byte *)((uint)pbVar10 / (uint)pbVar9);
                pbVar10 = pbVar10 + -((int)pbVar9 * (int)pbVar11);
              }
              if ((pbVar6 != pbVar10) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c8e2dfc;
              pbVar10 = (byte *)piVar15[1];
            } while (unaff_r4 != pbVar10);
            goto LAB_0c8e2dd2;
          }
          do {
            if ((pbVar6 != (byte *)((uint)pbVar22 & (uint)pbVar10)) ||
               (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8e2dfc;
            pbVar10 = (byte *)piVar15[1];
          } while (unaff_r4 != pbVar10);
          bVar1 = *(byte *)(piVar15 + 2);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if (((byte *)piVar15[3] == pbVar24) &&
             (pbVar11 = pbVar24, iVar3 = FUN_0c130b48(piVar15[4],*(undefined4 *)(unaff_r7 + 0x1c)),
             iVar3 == 0)) goto LAB_0c8e2e7e;
        }
        else if (pbVar24 == (byte *)(uint)(bVar1 >> 1)) {
          if (pbVar24 == (byte *)0x0) goto LAB_0c8e2e7e;
          pbVar19 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
          pbVar10 = (byte *)(piVar15 + 2);
          while( true ) {
            pbVar10 = pbVar10 + 1;
            pbVar19 = pbVar19 + 1;
            pbVar11 = (byte *)(uint)*pbVar19;
            if ((byte *)(uint)*pbVar10 != pbVar11) break;
            pbVar11 = (byte *)((int)(piVar15 + 2) + -(int)pbVar10);
            if (pbVar11 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
          }
        }
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
    }
  }
LAB_0c8e2dfc:
  unaff_r5 = (byte *)FUN_0c689664(0x1c);
  if (unaff_r5 + 8 != (byte *)0x0) {
    pbVar24 = (byte *)(uint)(byte)unaff_r7[0x44];
    pbVar11 = (byte *)((int)pbVar24 << 0x1f);
    if ((int)pbVar11 < 0) {
      uVar18 = *(uint *)(unaff_r7 + 0x48);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x4c);
      if (uVar18 < 0xb) {
        unaff_r5[8] = (byte)(uVar18 << 1);
        pbVar11 = unaff_r5 + 9;
      }
      else {
        cVar25 = (int)(uVar18 + 0x11) < 0;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
        if (0xffffffef < uVar18) goto LAB_0c8e57c2;
        uVar23 = uVar18 + 0x10 & 0xfffffff0;
        pbVar11 = (byte *)FUN_0c689664(uVar23);
        *(byte **)(unaff_r5 + 0x10) = pbVar11;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x20);
        *(uint *)(unaff_r5 + 8) = uVar23 | 1;
        *(uint *)(unaff_r5 + 0xc) = uVar18;
      }
      func_0x0ca00680(pbVar11,uVar8,uVar18 + 1);
    }
    else {
      uVar8 = *(undefined4 *)(unaff_r7 + 0x48);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(unaff_r5 + 0xc) = uVar8;
      *(undefined4 *)(unaff_r5 + 0x10) = uVar12;
    }
    uVar8 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r5 + 0x18) = uVar8;
  }
  fVar27 = fRam2013d438;
  fVar29 = (float)(uRam2013d434 + 1);
  fVar28 = (float)pbVar9 * fRam2013d438;
  pbVar11 = (byte *)0x0;
  *(byte **)(unaff_r5 + 4) = unaff_r4;
  unaff_r5[0] = 0;
  unaff_r5[1] = 0;
  unaff_r5[2] = 0;
  unaff_r5[3] = 0;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
    if (pbVar9 == (byte *)0x0) {
      pbVar24 = (byte *)0x1;
      goto LAB_0c8e2ff4;
    }
    iVar3 = *(int *)(unaff_r7 + 0x24);
    pbVar24 = pbRam2013d428;
LAB_0c8e2e6a:
    puVar13 = *(undefined4 **)(pbVar24 + iVar3);
    if (puVar13 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    pbVar11 = (byte *)*puVar13;
    *(byte **)unaff_r5 = pbVar11;
    *puVar13 = unaff_r5;
  }
  else {
    pbVar24 = (byte *)((int)pbVar9 * 2);
    if (pbVar9 < (byte *)0x3) {
      pbVar24 = pbVar24 + 1;
    }
    else if (((uint)(pbVar9 + -1) & (uint)pbVar9) != 0) {
      pbVar24 = pbVar24 + 1;
    }
LAB_0c8e2ff4:
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    pbVar10 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (pbVar10 < pbVar24) {
      pbVar10 = pbVar24;
    }
    if (pbVar10 == (byte *)0x1) {
      if ((byte *)0x1 < pbRam2013d42c) {
        pbVar10 = (byte *)0x2;
        pbVar24 = (byte *)0x1;
        goto LAB_0c8e3720;
      }
      pbVar11 = (byte *)FUN_0c689664(8);
      if (pbRam2013d428 != (byte *)0x0) {
        pbVar10 = (byte *)0x2;
        pbVar24 = pbRam2013d428;
        pbRam2013d428 = pbVar11;
LAB_0c8e303e:
        FUN_0c688864(pbVar24,(int)pbRam2013d42c << 2);
        goto LAB_0c8e3048;
      }
      pbRam2013d428 = pbVar11;
      pbVar11[0] = 0;
      pbVar11[1] = 0;
      pbVar11[2] = 0;
      pbVar11[3] = 0;
      pbVar10 = (byte *)0x2;
      pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
      iVar3 = 4;
      do {
        pbVar11 = pbRam2013d428 + iVar3;
        pbVar11[0] = 0;
        pbVar24 = pbRam2013d430;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        iVar3 = iVar3 + 4;
      } while ((int)pbVar10 * 4 != iVar3);
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar9 = pbVar10 + -1;
        pbVar11 = *(byte **)(pbRam2013d430 + 4);
        if (((uint)pbVar9 & (uint)pbVar10) != 0) {
          if (pbVar10 <= pbVar11) {
            pbVar11 = pbVar11 + -((int)pbVar10 * ((uint)pbVar11 / (uint)pbVar10));
          }
          pbVar9 = pbRam2013d428 + (int)pbVar11 * 4;
          pbVar9[0] = 0x30;
          pbVar9[1] = 0xd4;
          pbVar9[2] = 0x13;
          pbVar9[3] = 0x20;
          pbVar9 = *(byte **)pbVar24;
joined_r0x0c8e309a:
          if (pbVar9 != (byte *)0x0) {
            do {
              pbVar22 = *(byte **)(pbVar9 + 4);
              if (pbVar10 <= pbVar22) {
                pbVar22 = pbVar22 + -((int)pbVar10 * ((uint)pbVar22 / (uint)pbVar10));
              }
              if (pbVar22 != pbVar11) {
                if (*(int *)(pbRam2013d428 + (int)pbVar22 * 4) != 0) goto code_r0x0c8e30b0;
                *(byte **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar24;
              }
              pbVar6 = *(byte **)pbVar9;
              pbVar11 = pbVar22;
              pbVar24 = pbVar9;
              pbVar9 = pbVar6;
              if (pbVar6 == (byte *)0x0) break;
            } while( true );
          }
          goto LAB_0c8e30ee;
        }
LAB_0c8e3e3a:
        pbVar24 = pbRam2013d430;
        uVar18 = (uint)pbVar11 & (uint)pbVar9;
        pbVar11 = pbRam2013d428 + uVar18 * 4;
        pbVar11[0] = 0x30;
        pbVar11[1] = 0xd4;
        pbVar11[2] = 0x13;
        pbVar11[3] = 0x20;
        pbVar11 = *(byte **)pbVar24;
joined_r0x0c8e3e4e:
        if (pbVar11 != (byte *)0x0) {
          do {
            uVar23 = (uint)pbVar9 & *(uint *)(pbVar11 + 4);
            if (uVar23 != uVar18) {
              if (*(int *)(pbRam2013d428 + uVar23 * 4) != 0) goto code_r0x0c8e3e64;
              *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar24;
            }
            pbVar10 = *(byte **)pbVar11;
            uVar18 = uVar23;
            pbVar24 = pbVar11;
            pbVar11 = pbVar10;
            if (pbVar10 == (byte *)0x0) break;
          } while( true );
        }
      }
    }
    else {
      pbVar24 = pbVar10 + -1;
      if (((uint)pbVar24 & (uint)pbVar10) != 0) {
        pbVar10 = (byte *)FUN_0c14b6ec(pbVar10);
      }
      if (pbRam2013d42c < pbVar10) {
        cVar25 = (int)(pbVar10 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
        pbVar11 = (byte *)FUN_0c689664((int)pbVar10 << 2);
        bVar26 = pbRam2013d428 != (byte *)0x0;
        pbVar24 = pbRam2013d428;
        pbRam2013d428 = pbVar11;
        if (bVar26) goto LAB_0c8e303e;
LAB_0c8e3048:
        pbVar11 = pbRam2013d428;
        pbRam2013d42c = pbVar10;
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        if (pbVar10 != (byte *)0x1) goto LAB_0c8e3058;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar9 = (byte *)0x0;
          pbVar11 = *(byte **)(pbRam2013d430 + 4);
          goto LAB_0c8e3e3a;
        }
      }
      else {
LAB_0c8e3720:
        pbVar9 = pbRam2013d42c;
        if (pbVar10 < pbRam2013d42c) {
          fVar27 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar22 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((pbRam2013d42c < (byte *)0x3) ||
             (pbVar24 = pbRam2013d42c + -1, ((uint)pbVar24 & (uint)pbRam2013d42c) != 0)) {
            pbVar22 = (byte *)FUN_0c14b6ec();
            if (pbVar10 < pbVar22) {
LAB_0c8e3842:
              pbVar10 = pbVar22;
              if (pbVar9 <= pbVar22) goto LAB_0c8e30ee;
            }
            else {
LAB_0c8e413a:
              pbVar9 = pbRam2013d428;
              if (pbVar10 == (byte *)0x0) {
                if (pbRam2013d428 == (byte *)0x0) {
                  pbVar24 = (byte *)0x0;
                  pbRam2013d428 = pbVar10;
                }
                else {
                  pbRam2013d428 = pbVar10;
                  FUN_0c688864(pbVar9,(int)pbRam2013d42c << 2);
                  pbVar24 = pbRam2013d428;
                }
                iVar3 = (int)unaff_r4 << 2;
                pbVar9 = (byte *)0x0;
                pbRam2013d42c = pbVar10;
                *(int *)(unaff_r7 + 0x24) = iVar3;
                goto LAB_0c8e2e6a;
              }
            }
LAB_0c8e3770:
            cVar25 = (int)(pbVar10 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar22) {
              pbVar24 = (byte *)(0x20 - LZCOUNT(pbVar22 + -1));
              pbVar22 = (byte *)(1 << ((uint)pbVar24 & 0xff));
              if (pbVar10 < pbVar22) goto LAB_0c8e3842;
              goto LAB_0c8e3770;
            }
            if (pbVar22 <= pbVar10) goto LAB_0c8e413a;
            pbVar10 = (byte *)0x1;
          }
          pbVar24 = (byte *)FUN_0c689664((int)pbVar10 * 4);
          pbVar11 = pbRam2013d428;
          bVar26 = pbRam2013d428 != (byte *)0x0;
          pbRam2013d428 = pbVar24;
          if (bVar26) {
            FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
          }
          pbVar11 = pbRam2013d428;
          pbRam2013d42c = pbVar10;
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          if (pbVar10 == (byte *)0x1) {
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar24 = (byte *)0x0;
              pbVar11 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
              pbVar10 = pbRam2013d430;
              pbVar9 = pbRam2013d428 + ((uint)pbVar11 & (uint)pbVar24) * 4;
              pbVar9[0] = 0x30;
              pbVar9[1] = 0xd4;
              pbVar9[2] = 0x13;
              pbVar9[3] = 0x20;
              uVar18 = (uint)pbVar11 & (uint)pbVar24;
              pbVar11 = *(byte **)pbVar10;
              while (pbVar9 = pbVar11, pbVar9 != (byte *)0x0) {
                uVar23 = (uint)pbVar24 & *(uint *)(pbVar9 + 4);
                if (uVar23 != uVar18) {
                  if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar10;
                  }
                  else {
                    *(undefined4 *)pbVar10 = *(undefined4 *)pbVar9;
                    *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar9;
                    uVar23 = uVar18;
                    pbVar9 = pbVar10;
                  }
                }
                uVar18 = uVar23;
                pbVar10 = pbVar9;
                pbVar11 = *(byte **)pbVar9;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              pbVar11 = pbRam2013d428 + iVar3;
              pbVar11[0] = 0;
              pbVar9 = pbRam2013d430;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              iVar3 = iVar3 + 4;
            } while ((int)pbVar10 * 4 != iVar3);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar24 = pbVar10 + -1;
              pbVar11 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar24 & (uint)pbVar10) == 0) goto LAB_0c8e5482;
              if (pbVar10 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar10 * ((uint)pbVar11 / (uint)pbVar10));
              }
              pbVar24 = pbRam2013d428 + (int)pbVar11 * 4;
              pbVar24[0] = 0x30;
              pbVar24[1] = 0xd4;
              pbVar24[2] = 0x13;
              pbVar24[3] = 0x20;
              pbVar24 = *(byte **)pbVar9;
              while (pbVar22 = pbVar24, pbVar22 != (byte *)0x0) {
                pbVar6 = *(byte **)(pbVar22 + 4);
                if (pbVar10 <= pbVar6) {
                  pbVar6 = pbVar6 + -((int)pbVar10 * ((uint)pbVar6 / (uint)pbVar10));
                }
                if (pbVar6 != pbVar11) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar6 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + (int)pbVar6 * 4) = pbVar9;
                  }
                  else {
                    *(undefined4 *)pbVar9 = *(undefined4 *)pbVar22;
                    *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + (int)pbVar6 * 4);
                    **(undefined4 **)(pbRam2013d428 + (int)pbVar6 * 4) = pbVar22;
                    pbVar6 = pbVar11;
                    pbVar22 = pbVar9;
                  }
                }
                pbVar11 = pbVar6;
                pbVar9 = pbVar22;
                pbVar24 = *(byte **)pbVar22;
              }
            }
          }
        }
      }
    }
LAB_0c8e30ee:
    pbVar9 = pbRam2013d42c;
    pbVar24 = pbRam2013d428;
    if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
      unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
      iVar3 = (int)unaff_r4 << 2;
      *(int *)(unaff_r7 + 0x24) = iVar3;
      goto LAB_0c8e2e6a;
    }
    if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
    iVar3 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar3;
    puVar13 = *(undefined4 **)(pbVar24 + iVar3);
    if (puVar13 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *(byte **)unaff_r5 = pbRam2013d430;
    pbVar11 = *(byte **)(unaff_r7 + 0x24);
    pbVar24 = pbVar24 + (int)pbVar11;
    pbRam2013d430 = unaff_r5;
    pbVar24[0] = 0x30;
    pbVar10 = pbRam2013d428;
    pbVar24[1] = 0xd4;
    pbVar24[2] = 0x13;
    pbVar24[3] = 0x20;
    if (*(int *)unaff_r5 != 0) {
      pbVar11 = *(byte **)(*(int *)unaff_r5 + 4);
      if (((uint)pbVar9 & (uint)(pbVar9 + -1)) == 0) {
        pbVar11 = (byte *)((uint)pbVar11 & (uint)(pbVar9 + -1));
      }
      else if (pbVar9 <= pbVar11) {
        pbVar11 = pbVar11 + -((int)pbVar9 * ((uint)pbVar11 / (uint)pbVar9));
      }
      *(byte **)(pbRam2013d428 + (int)pbVar11 * 4) = unaff_r5;
      pbVar11 = pbVar10;
    }
  }
  uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar18 = uRam2013d424;
  pbVar9 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar24 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar24 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar25 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar11 = pbRam2013d420 + 0x10;
      puVar4 = (undefined1 *)FUN_0c689664((uint)pbVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar11 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar9;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar18,pbVar9 + 1);
  }
  else {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar9;
    puVar16[2] = uVar18;
  }
  pbVar11 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar18 = uRam2013d424;
  pbVar9 = pbRam2013d420;
  pbVar24 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar24 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar25 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar11 = pbRam2013d420 + 0x10;
      puVar4 = (undefined1 *)FUN_0c689664((uint)pbVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar11 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar9;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar18,pbVar9 + 1);
  }
  else {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar9;
    puVar16[2] = uVar18;
  }
  uVar8 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar8);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar18 = uRam2013d424;
  pbVar9 = pbRam2013d420;
  pbVar24 = (byte *)(uRam2013d41c & 0xff);
  pbVar11 = (byte *)((int)pbVar24 << 0x1f);
  if ((int)pbVar11 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar25 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar14 = iRam0000001f;
        pbVar9 = pbRam0000001b;
        uVar18 = uRam00000017;
        iVar3 = iRam00000013;
        if (cVar25 != '\0') goto LAB_0c8e5854;
        pbStack_c = unaff_r5;
        pbStack_10 = unaff_r4;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar3;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar14;
        if (iVar14 != 0) {
          uVar23 = *(uint *)(pbVar9 + 4);
          if ((uVar18 & uVar18 - 1) == 0) {
            uVar23 = uVar23 & uVar18 - 1;
          }
          else if (uVar18 <= uVar23) {
            uVar23 = uVar23 - uVar18 * (uVar23 / uVar18);
          }
          *(byte ***)(iVar3 + uVar23 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar18 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar18 = uVar18 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar18) {
              uVar18 = uVar18 - uRam00000017 * (uVar18 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar18 * 4) = 0x1b;
          }
        }
        if (pbVar9 != (byte *)0x0) {
          pbVar24 = pbVar9 + 8;
          unaff_r5 = *(byte **)pbVar9;
          unaff_r7 = auStack_28;
          puVar4 = auStack_28;
          if ((int)((uint)pbVar9[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar9,0x24), unaff_r5 != (byte *)0x0) {
            while( true ) {
              pbVar24 = unaff_r5 + 8;
              pbVar11 = (byte *)(uint)unaff_r5[0x14];
              unaff_r4 = unaff_r5;
              unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
              pbVar9 = unaff_r4;
              puVar4 = unaff_r7;
              if (-1 < (int)pbVar11 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar4;
              FUN_0c688864(*(undefined4 *)(pbVar24 + 0x14),*(uint *)(pbVar24 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar9,0x24);
              if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar3 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar3 != 0) {
          FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar11 = pbRam2013d420 + 0x10;
      puVar4 = (undefined1 *)FUN_0c689664((uint)pbVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar11 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar9;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar18,pbVar9 + 1);
  }
  else {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar9;
    puVar16[2] = uVar18;
  }
  uVar8 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar8);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


