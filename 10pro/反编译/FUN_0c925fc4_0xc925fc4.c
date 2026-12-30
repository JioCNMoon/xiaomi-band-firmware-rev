// FUN_0c925fc4 @ 0xc925fc4  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c925fc4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  int unaff_r4;
  uint uVar19;
  byte *pbVar20;
  byte *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *unaff_r8;
  byte *pbVar21;
  int iVar22;
  undefined1 *unaff_r10;
  int *unaff_r11;
  int *piVar23;
  bool bVar24;
  char cVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_28 [4];
  int iStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c925fc4:
  iVar7 = 4;
  do {
    *(uint *)(*unaff_r11 + iVar7) = param_3;
    iVar7 = iVar7 + 4;
  } while (unaff_r4 != iVar7);
  piVar4 = (int *)unaff_r11[2];
  if (piVar4 != (int *)0x0) {
    param_3 = param_4 - 1;
    uVar19 = piVar4[1];
    if ((param_3 & param_4) == 0) goto LAB_0c926cee;
    if (param_4 <= uVar19) {
      uVar19 = uVar19 - param_4 * (uVar19 / param_4);
    }
    *(undefined4 *)(*unaff_r11 + uVar19 * 4) = 0x2013d764;
    piVar23 = (int *)*piVar4;
joined_r0x0c926004:
    if (piVar23 != (int *)0x0) {
      do {
        uVar11 = piVar23[1];
        if (param_4 <= uVar11) {
          uVar11 = uVar11 - param_4 * (uVar11 / param_4);
        }
        if (uVar11 != uVar19) {
          if (*(int *)(*unaff_r11 + uVar11 * 4) != 0) goto code_r0x0c92601c;
          *(int **)(*unaff_r11 + uVar11 * 4) = piVar4;
        }
        piVar8 = (int *)*piVar23;
        piVar4 = piVar23;
        piVar23 = piVar8;
        uVar19 = uVar11;
        if (piVar8 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c925d36:
  pbVar18 = (byte *)unaff_r11[1];
LAB_0c925d3a:
  iVar7 = *unaff_r11;
  if (((uint)(pbVar18 + -1) & (uint)pbVar18) == 0) {
    unaff_r5 = (byte *)((uint)unaff_r5 & (uint)(pbVar18 + -1));
  }
  else if (pbVar18 <= unaff_r5) {
    iVar22 = ((int)unaff_r5 - (int)pbVar18 * ((uint)unaff_r5 / (uint)pbVar18)) * 4;
    piVar4 = *(int **)(iVar7 + iVar22);
    if (piVar4 != (int *)0x0) goto LAB_0c92582a;
LAB_0c925d5e:
    iVar14 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r6;
    *unaff_r6 = iVar14;
    *(undefined4 *)(iVar7 + iVar22) = 0x2013d764;
    if (*unaff_r6 != 0) {
      pbVar15 = *(byte **)(*unaff_r6 + 4);
      if (((uint)pbVar18 & (uint)(pbVar18 + -1)) == 0) {
        pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar18 + -1));
      }
      else if (pbVar18 <= pbVar15) {
        pbVar15 = pbVar15 + -((int)pbVar18 * ((uint)pbVar15 / (uint)pbVar18));
      }
      *(int **)(*unaff_r11 + (int)pbVar15 * 4) = unaff_r6;
    }
LAB_0c925830:
    unaff_r11[3] = unaff_r11[3] + 1;
    if (unaff_r10 != unaff_r7 + 0xd8) goto LAB_0c925798;
LAB_0c9253b2:
    if ((int)((uint)(byte)unaff_r7[200] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd0),*(uint *)(unaff_r7 + 200) & 0xfffffffe);
      if (-1 < (int)((uint)(byte)unaff_r7[0xac] << 0x1f)) goto LAB_0c9253c6;
LAB_0c926afe:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
      bVar1 = unaff_r7[0x90];
    }
    else {
      if ((int)((uint)(byte)unaff_r7[0xac] << 0x1f) < 0) goto LAB_0c926afe;
LAB_0c9253c6:
      bVar1 = unaff_r7[0x90];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x98),*(uint *)(unaff_r7 + 0x90) & 0xfffffffe);
    }
    if ((int)((uint)(byte)unaff_r7[0x74] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
    }
    if ((int)((uint)(byte)unaff_r7[0x58] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x60),*(uint *)(unaff_r7 + 0x58) & 0xfffffffe);
    }
    if ((int)((uint)(byte)unaff_r7[0x3c] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
    }
    uVar2 = uRam2cb40908;
    uVar3 = uRam2cb40904;
    pbVar15 = (byte *)0x0;
    unaff_r7[0x2c] = 2;
    unaff_r7[0x21] = uVar2;
    pbVar18 = pbRam2013d74c;
    *(undefined4 *)(unaff_r7 + 0x1c) = 10;
    unaff_r7[0x22] = 0;
    *(undefined4 *)(unaff_r7 + 0x1d) = uVar3;
    *(undefined **)(unaff_r7 + 0x28) = &UNK_0c9e3171;
    if (pbVar18 == (byte *)0x0) goto LAB_0c92586e;
    do {
      pbVar20 = pbRam2013d748 + (int)pbVar15 * 4;
      pbVar20[0] = 0;
      pbVar21 = pbRam2013d750;
      pbVar20[1] = 0;
      pbVar20[2] = 0;
      pbVar20[3] = 0;
      pbVar15 = pbVar15 + 1;
    } while (pbVar18 != pbVar15);
    pbRam2013d750 = (byte *)0x0;
    uRam2013d754 = 0;
    if (pbVar21 == (byte *)0x0) goto LAB_0c92586e;
    pbVar18 = pbVar21 + 8;
    FUN_0c15daf8(pbVar18,unaff_r7 + 0x1c);
    *(undefined4 *)(pbVar21 + 0x14) = *(undefined4 *)(unaff_r7 + 0x28);
    pbVar21[0x18] = unaff_r7[0x2c];
    if ((int)((uint)pbVar21[8] << 0x1f) < 0) {
      pbVar20 = *(byte **)(pbVar21 + 0xc);
      pbVar15 = *(byte **)(pbVar21 + 0x10);
    }
    else {
      pbVar20 = (byte *)(uint)(pbVar21[8] >> 1);
      pbVar15 = pbVar21 + 9;
    }
    piVar4 = *(int **)pbVar21;
    unaff_r5 = pbVar20;
    if ((byte *)0x3 < pbVar20) {
      pbVar12 = pbVar15;
      pbVar16 = pbVar20;
      do {
        pbVar9 = pbVar12 + 4;
        pbVar16 = (byte *)((int)pbVar16 * 0x5bd1e995 ^
                          (*(int *)pbVar12 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar12 = pbVar9;
      } while (pbVar9 != pbVar15 + ((uint)(pbVar20 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar20 & 3);
      pbVar15 = pbVar15 + ((uint)(pbVar20 + -4) & 0xfffffffc) + 4;
      pbVar20 = pbVar16;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c92609c:
      pbVar20 = (byte *)((uint)pbVar20 ^ (uint)pbVar15[1] << 8);
LAB_0c9254ae:
      pbVar20 = (byte *)(((uint)*pbVar15 ^ (uint)pbVar20) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar20 = (byte *)((uint)pbVar20 ^ (uint)pbVar15[2] << 0x10);
        goto LAB_0c92609c;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c9254ae;
    }
    uVar19 = ((uint)pbVar20 ^ (uint)pbVar20 >> 0xd) * 0x5bd1e995;
    pbVar15 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    *(byte **)(pbVar21 + 4) = pbVar15;
    pbVar20 = pbRam2013d74c;
    if (pbRam2013d74c != (byte *)0x0) {
      pbVar12 = pbRam2013d74c + -1;
      uVar19 = (uint)pbRam2013d74c & (uint)pbVar12;
      *(byte **)(unaff_r7 + 0x14) = pbVar12;
      pbVar16 = pbRam2013d748;
      if (uVar19 == 0) {
        pbVar9 = (byte *)((uint)pbVar12 & (uint)pbVar15);
      }
      else {
        pbVar9 = pbVar15;
        if (pbVar20 <= pbVar15) {
          pbVar9 = pbVar15 + -((int)pbVar20 * ((uint)pbVar15 / (uint)pbVar20));
        }
      }
      if ((*(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4) == (undefined4 *)0x0) ||
         (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4),
         unaff_r5 == (byte *)0x0)) {
LAB_0c925572:
        fVar27 = (float)(uRam2013d754 + 1);
        fVar26 = (float)pbVar20 * fRam2013d758;
        if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) goto LAB_0c9256a8;
        pbVar18 = (byte *)((int)pbVar20 * 2);
        if (pbVar20 < (byte *)0x3) goto LAB_0c92629c;
        fVar26 = (float)FPRoundInt(fVar27 / fRam2013d758,0x20,1,0);
        pbVar15 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)pbVar20) != 0) {
          pbVar18 = pbVar18 + 1;
        }
        if (pbVar18 < pbVar15) {
          pbVar18 = pbVar15;
        }
        if (pbVar18 != (byte *)0x1) goto LAB_0c9255ce;
        pbVar18 = (byte *)0x2;
LAB_0c926110:
        fVar26 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
        pbVar12 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
        unaff_r5 = pbVar18;
        if (((byte *)0x2 < pbVar20) &&
           (pbVar15 = pbVar20 + -1, ((uint)pbVar15 & (uint)pbVar20) == 0)) {
          if ((byte *)0x1 < pbVar12) {
            pbVar15 = (byte *)(0x20 - LZCOUNT(pbVar12 + -1));
            pbVar16 = (byte *)(1 << ((uint)pbVar15 & 0xff));
            if (pbVar18 < pbVar16) goto LAB_0c926542;
            goto LAB_0c926548;
          }
          if (pbVar12 <= pbVar18) goto LAB_0c926140;
          unaff_r5 = (byte *)0x1;
LAB_0c926550:
          pbVar15 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
          pbVar18 = pbRam2013d748;
          bVar24 = pbRam2013d748 != (byte *)0x0;
          pbRam2013d748 = pbVar15;
          if (bVar24) {
            FUN_0c688864(pbVar18,(int)pbRam2013d74c << 2);
          }
          pbVar15 = (byte *)0x0;
          pbVar18 = pbRam2013d748;
          pbRam2013d74c = unaff_r5;
          pbVar18[0] = 0;
          pbVar18[1] = 0;
          pbVar18[2] = 0;
          pbVar18[3] = 0;
          if (unaff_r5 == (byte *)0x1) {
            pbVar20 = pbRam2013d74c;
            if (pbRam2013d750 != (byte *)0x0) {
              pbVar18 = *(byte **)(pbRam2013d750 + 4);
LAB_0c926dd0:
              pbVar12 = pbRam2013d750;
              pbVar20 = pbRam2013d748 + ((uint)pbVar18 & (uint)pbVar15) * 4;
              pbVar20[0] = 0x50;
              pbVar20[1] = 0xd7;
              pbVar20[2] = 0x13;
              pbVar20[3] = 0x20;
              uVar19 = (uint)pbVar18 & (uint)pbVar15;
              pbVar18 = *(byte **)pbVar12;
              while (pbVar16 = pbVar18, pbVar20 = pbRam2013d74c, pbVar16 != (byte *)0x0) {
                uVar11 = *(uint *)(pbVar16 + 4) & (uint)pbVar15;
                if (uVar11 != uVar19) {
                  if (*(int *)(pbRam2013d748 + uVar11 * 4) == 0) {
                    *(byte **)(pbRam2013d748 + uVar11 * 4) = pbVar12;
                  }
                  else {
                    *(undefined4 *)pbVar12 = *(undefined4 *)pbVar16;
                    *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d748 + uVar11 * 4);
                    **(undefined4 **)(pbRam2013d748 + uVar11 * 4) = pbVar16;
                    uVar11 = uVar19;
                    pbVar16 = pbVar12;
                  }
                }
                uVar19 = uVar11;
                pbVar12 = pbVar16;
                pbVar18 = *(byte **)pbVar16;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              pbVar18 = pbRam2013d748 + iVar7;
              pbVar18[0] = 0;
              pbVar12 = pbRam2013d750;
              pbVar18[1] = 0;
              pbVar18[2] = 0;
              pbVar18[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r5 * 4 - iVar7 != 0);
            pbVar20 = pbRam2013d74c;
            if (pbRam2013d750 != (byte *)0x0) {
              pbVar15 = unaff_r5 + -1;
              pbVar18 = *(byte **)(pbRam2013d750 + 4);
              if (((uint)pbVar15 & (uint)unaff_r5) == 0) goto LAB_0c926dd0;
              if (unaff_r5 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)unaff_r5 * ((uint)pbVar18 / (uint)unaff_r5));
              }
              pbVar15 = pbRam2013d748 + (int)pbVar18 * 4;
              pbVar15[0] = 0x50;
              pbVar15[1] = 0xd7;
              pbVar15[2] = 0x13;
              pbVar15[3] = 0x20;
              pbVar15 = *(byte **)pbVar12;
              while (pbVar16 = pbVar15, pbVar20 = pbRam2013d74c, pbVar16 != (byte *)0x0) {
                pbVar20 = *(byte **)(pbVar16 + 4);
                if (unaff_r5 <= pbVar20) {
                  pbVar20 = pbVar20 + -((int)unaff_r5 * ((uint)pbVar20 / (uint)unaff_r5));
                }
                if (pbVar20 != pbVar18) {
                  if (*(int *)(pbRam2013d748 + (int)pbVar20 * 4) == 0) {
                    *(byte **)(pbRam2013d748 + (int)pbVar20 * 4) = pbVar12;
                  }
                  else {
                    *(undefined4 *)pbVar12 = *(undefined4 *)pbVar16;
                    *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d748 + (int)pbVar20 * 4);
                    **(undefined4 **)(pbRam2013d748 + (int)pbVar20 * 4) = pbVar16;
                    pbVar16 = pbVar12;
                    pbVar20 = pbVar18;
                  }
                }
                pbVar18 = pbVar20;
                pbVar12 = pbVar16;
                pbVar15 = *(byte **)pbVar16;
              }
            }
          }
          goto LAB_0c92569a;
        }
        pbVar16 = (byte *)FUN_0c14b6ec(pbVar12);
        pbVar12 = pbVar15;
        if (pbVar18 < pbVar16) {
LAB_0c926542:
          bVar24 = pbVar20 <= pbVar16;
          unaff_r5 = pbVar16;
          pbVar20 = pbRam2013d74c;
          if (bVar24) goto LAB_0c92569a;
LAB_0c926548:
          cVar25 = SBORROW4((int)unaff_r5,0x40000000);
          if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c926e46;
          goto LAB_0c926550;
        }
LAB_0c926140:
        pbVar20 = pbRam2013d748;
        pbVar15 = pbVar12;
        if (pbVar18 != (byte *)0x0) goto LAB_0c926548;
        bVar24 = pbRam2013d748 != (byte *)0x0;
        pbVar16 = pbRam2013d748;
        pbRam2013d748 = pbVar18;
        if (bVar24) {
          FUN_0c688864(pbVar20,(int)pbRam2013d74c << 2);
          pbVar16 = pbRam2013d748;
        }
        pbVar20 = (byte *)0x0;
        pbVar12 = (byte *)0xffffffff;
        pbVar15 = *(byte **)(pbVar21 + 4);
        pbRam2013d74c = pbVar18;
LAB_0c926164:
        pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar12);
        puVar13 = *(undefined4 **)(pbVar16 + (int)pbVar15 * 4);
        uVar19 = 0;
        goto joined_r0x0c9256c2;
      }
      *(byte **)(unaff_r7 + 8) = pbVar21;
      *(byte **)(unaff_r7 + 0xc) = pbVar12;
      *(int **)(unaff_r7 + 0x10) = piVar4;
      *(byte **)(unaff_r7 + 4) = pbVar16;
      do {
        pbVar12 = *(byte **)(unaff_r5 + 4);
        if (pbVar15 != pbVar12) {
          if (uVar19 == 0) {
            while ((pbVar9 == (byte *)((uint)pbVar12 & *(uint *)(unaff_r7 + 0x14)) &&
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
              pbVar12 = *(byte **)(unaff_r5 + 4);
              if (pbVar15 == pbVar12) goto LAB_0c925530;
            }
          }
          else {
            while( true ) {
              if (pbVar20 <= pbVar12) {
                pbVar12 = pbVar12 + -((int)pbVar20 * ((uint)pbVar12 / (uint)pbVar20));
              }
              if ((pbVar9 != pbVar12) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              break;
              pbVar12 = *(byte **)(unaff_r5 + 4);
              if (pbVar15 == pbVar12) goto LAB_0c925530;
            }
          }
LAB_0c925566:
          pbVar21 = *(byte **)(unaff_r7 + 8);
          pbVar12 = *(byte **)(unaff_r7 + 0xc);
          piVar4 = *(int **)(unaff_r7 + 0x10);
          pbVar16 = *(byte **)(unaff_r7 + 4);
          goto LAB_0c925572;
        }
LAB_0c925530:
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          uVar11 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar18 << 0x1f) < 0) goto LAB_0c925dce;
          if (uVar11 != *pbVar18 >> 1) goto LAB_0c925560;
          pbVar12 = pbVar21 + 9;
LAB_0c925da6:
          if (uVar11 != 0) {
            pbVar12 = pbVar12 + -1;
            pbVar16 = unaff_r5 + 8;
            do {
              pbVar16 = pbVar16 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar16 != *pbVar12) goto LAB_0c925560;
            } while (unaff_r5 + (uVar11 - (int)pbVar16) + 8 != (byte *)0x0);
          }
LAB_0c925dc8:
          piVar4 = *(int **)(unaff_r7 + 0x10);
LAB_0c9256d6:
          if (piVar4 != (int *)0x0) {
            bVar1 = *(byte *)(piVar4 + 2);
            piVar23 = (int *)*piVar4;
            while( true ) {
              piVar8 = piVar23;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar4[4],piVar4[2] & 0xfffffffe);
                FUN_0c688864(piVar4,0x1c);
              }
              else {
                FUN_0c688864(piVar4,0x1c);
              }
              if (piVar8 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar8 + 2);
              piVar23 = (int *)*piVar8;
              piVar4 = piVar8;
            }
          }
          goto LAB_0c9259ec;
        }
        uVar11 = *(uint *)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar18 << 0x1f) < 0) {
LAB_0c925dce:
          if (*(uint *)(pbVar21 + 0xc) == uVar11) {
            pbVar12 = *(byte **)(pbVar21 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c925da6;
            uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c925556;
          }
        }
        else if (uVar11 == *pbVar18 >> 1) {
          uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar12 = pbVar21 + 9;
LAB_0c925556:
          iVar7 = FUN_0c130b48(uVar3,pbVar12);
          if (iVar7 == 0) goto LAB_0c925dc8;
        }
LAB_0c925560:
        unaff_r5 = *(byte **)unaff_r5;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c925566;
      } while( true );
    }
    fVar26 = fRam2013d758 * 0.0;
    fVar27 = (float)(uRam2013d754 + 1);
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      pbVar15 = (byte *)0x1;
    }
    else {
      pbVar18 = (byte *)0x0;
LAB_0c92629c:
      pbVar15 = pbVar18 + 1;
    }
    fVar26 = (float)FPRoundInt(fVar27 / fRam2013d758,0x20,1,0);
    pbVar18 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
    if (pbVar18 < pbVar15) {
      pbVar18 = pbVar15;
    }
    if (pbVar18 != (byte *)0x1) {
LAB_0c9255ce:
      pbVar15 = pbVar18 + -1;
      if (((uint)pbVar15 & (uint)pbVar18) != 0) {
        pbVar18 = (byte *)FUN_0c14b6ec(pbVar18);
        pbVar20 = pbRam2013d74c;
      }
      if (pbVar18 <= pbVar20) {
LAB_0c92610a:
        if (pbVar18 < pbVar20) goto LAB_0c926110;
        goto LAB_0c92569a;
      }
      cVar25 = SBORROW4((int)pbVar18,0x40000000);
      if (pbVar18 < (byte *)0x40000000) {
        pbVar15 = (byte *)FUN_0c689664((int)pbVar18 << 2);
        bVar24 = pbRam2013d748 != (byte *)0x0;
        pbVar20 = pbRam2013d748;
        pbRam2013d748 = pbVar15;
        if (bVar24) goto LAB_0c9255f2;
LAB_0c9255fc:
        pbVar12 = (byte *)0x0;
        pbVar15 = pbRam2013d748;
        pbRam2013d74c = pbVar18;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        if (pbVar18 != (byte *)0x1) goto LAB_0c925608;
        pbVar20 = pbRam2013d74c;
        if (pbRam2013d750 != (byte *)0x0) {
          pbVar15 = *(byte **)(pbRam2013d750 + 4);
          goto LAB_0c92647e;
        }
        goto LAB_0c92569a;
      }
      goto LAB_0c926e46;
    }
    if ((byte *)0x1 < pbVar20) {
      pbVar18 = (byte *)0x2;
      pbVar15 = (byte *)0x1;
      goto LAB_0c92610a;
    }
    pbVar15 = (byte *)FUN_0c689664(8);
    if (pbRam2013d748 != (byte *)0x0) {
      pbVar18 = (byte *)0x2;
      pbVar20 = pbRam2013d748;
      pbRam2013d748 = pbVar15;
LAB_0c9255f2:
      FUN_0c688864(pbVar20,(int)pbRam2013d74c << 2);
      goto LAB_0c9255fc;
    }
    pbVar18 = (byte *)0x2;
    pbRam2013d748 = pbVar15;
    pbVar15[0] = 0;
    pbVar15[1] = 0;
    pbVar15[2] = 0;
    pbVar15[3] = 0;
    pbRam2013d74c = (byte *)0x2;
LAB_0c925608:
    iVar7 = 4;
    do {
      pbVar15 = pbRam2013d748 + iVar7;
      pbVar15[0] = 0;
      pbVar16 = pbRam2013d750;
      pbVar15[1] = 0;
      pbVar15[2] = 0;
      pbVar15[3] = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)pbVar18 * 4);
    pbVar20 = pbRam2013d74c;
    if (pbRam2013d750 != (byte *)0x0) {
      pbVar12 = pbVar18 + -1;
      pbVar15 = *(byte **)(pbRam2013d750 + 4);
      if (((uint)pbVar12 & (uint)pbVar18) == 0) {
LAB_0c92647e:
        pbVar16 = pbRam2013d750;
        pbVar18 = pbRam2013d748 + ((uint)pbVar15 & (uint)pbVar12) * 4;
        pbVar18[0] = 0x50;
        pbVar18[1] = 0xd7;
        pbVar18[2] = 0x13;
        pbVar18[3] = 0x20;
        uVar19 = (uint)pbVar15 & (uint)pbVar12;
        pbVar18 = *(byte **)pbVar16;
        while (pbVar15 = pbVar18, pbVar20 = pbRam2013d74c, pbVar15 != (byte *)0x0) {
          uVar11 = *(uint *)(pbVar15 + 4) & (uint)pbVar12;
          if (uVar11 != uVar19) {
            if (*(int *)(pbRam2013d748 + uVar11 * 4) == 0) {
              *(byte **)(pbRam2013d748 + uVar11 * 4) = pbVar16;
            }
            else {
              *(undefined4 *)pbVar16 = *(undefined4 *)pbVar15;
              *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d748 + uVar11 * 4);
              **(undefined4 **)(pbRam2013d748 + uVar11 * 4) = pbVar15;
              pbVar15 = pbVar16;
              uVar11 = uVar19;
            }
          }
          uVar19 = uVar11;
          pbVar16 = pbVar15;
          pbVar18 = *(byte **)pbVar15;
        }
      }
      else {
        if (pbVar18 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar18 * ((uint)pbVar15 / (uint)pbVar18));
        }
        pbVar20 = pbRam2013d748 + (int)pbVar15 * 4;
        pbVar20[0] = 0x50;
        pbVar20[1] = 0xd7;
        pbVar20[2] = 0x13;
        pbVar20[3] = 0x20;
        pbVar20 = *(byte **)pbVar16;
        while (pbVar12 = pbVar20, pbVar20 = pbRam2013d74c, pbVar12 != (byte *)0x0) {
          while( true ) {
            pbVar9 = *(byte **)(pbVar12 + 4);
            if (pbVar18 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar18 * ((uint)pbVar9 / (uint)pbVar18));
            }
            if (pbVar9 == pbVar15) goto LAB_0c925690;
            if (*(int *)(pbRam2013d748 + (int)pbVar9 * 4) == 0) break;
            *(undefined4 *)pbVar16 = *(undefined4 *)pbVar12;
            *(undefined4 *)pbVar12 = **(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4);
            **(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4) = pbVar12;
            pbVar12 = *(byte **)pbVar16;
            pbVar20 = pbRam2013d74c;
            if (pbVar12 == (byte *)0x0) goto LAB_0c92569a;
          }
          *(byte **)(pbRam2013d748 + (int)pbVar9 * 4) = pbVar16;
LAB_0c925690:
          pbVar15 = pbVar9;
          pbVar16 = pbVar12;
          pbVar20 = *(byte **)pbVar12;
        }
      }
    }
LAB_0c92569a:
    pbVar12 = pbVar20 + -1;
    pbVar15 = *(byte **)(pbVar21 + 4);
    uVar19 = (uint)pbVar20 & (uint)pbVar12;
    pbVar16 = pbRam2013d748;
LAB_0c9256a8:
    if (uVar19 == 0) goto LAB_0c926164;
    if (pbVar20 <= pbVar15) {
      pbVar15 = pbVar15 + -((int)pbVar20 * ((uint)pbVar15 / (uint)pbVar20));
    }
    puVar13 = *(undefined4 **)(pbVar16 + (int)pbVar15 * 4);
joined_r0x0c9256c2:
    if (puVar13 == (undefined4 *)0x0) {
      *(byte **)pbVar21 = pbRam2013d750;
      pbVar18 = pbRam2013d748 + (int)pbVar15 * 4;
      pbRam2013d750 = pbVar21;
      pbVar18[0] = 0x50;
      pbVar18[1] = 0xd7;
      pbVar18[2] = 0x13;
      pbVar18[3] = 0x20;
      if (*(int *)pbVar21 != 0) {
        pbVar18 = *(byte **)(*(int *)pbVar21 + 4);
        if (uVar19 == 0) {
          pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar12);
        }
        else if (pbVar20 <= pbVar18) {
          pbVar18 = pbVar18 + -((int)pbVar20 * ((uint)pbVar18 / (uint)pbVar20));
        }
        *(byte **)(pbRam2013d748 + (int)pbVar18 * 4) = pbVar21;
      }
    }
    else {
      *(undefined4 *)pbVar21 = *puVar13;
      *puVar13 = pbVar21;
    }
    uRam2013d754 = uRam2013d754 + 1;
    goto LAB_0c9256d6;
  }
  iVar22 = (int)unaff_r5 << 2;
  goto LAB_0c925820;
code_r0x0c92601c:
  *piVar4 = *piVar23;
  *piVar23 = **(int **)(*unaff_r11 + uVar11 * 4);
  **(undefined4 **)(*unaff_r11 + uVar11 * 4) = piVar23;
  piVar23 = (int *)*piVar4;
  goto joined_r0x0c926004;
LAB_0c925798:
  unaff_r8 = unaff_r8 + 0x1c;
  pbVar18 = (byte *)unaff_r11[1];
  unaff_r5 = *(byte **)(unaff_r8 + -0x1c);
  if (pbVar18 == (byte *)0x0) {
    iVar22 = 0;
  }
  else {
    pbVar15 = pbVar18 + -1;
    if (((uint)pbVar18 & (uint)pbVar15) == 0) {
      pbVar20 = (byte *)((uint)unaff_r5 & (uint)pbVar15);
    }
    else {
      pbVar20 = unaff_r5;
      if (pbVar18 <= unaff_r5) {
        pbVar20 = unaff_r5 + -((int)pbVar18 * ((uint)unaff_r5 / (uint)pbVar18));
      }
    }
    iVar22 = (int)pbVar20 << 2;
    piVar4 = *(int **)(*unaff_r11 + (int)pbVar20 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if (((uint)pbVar18 & (uint)pbVar15) == 0) {
        do {
          if (unaff_r5 == (byte *)piVar4[1]) {
            if (unaff_r5 == (byte *)piVar4[2]) goto joined_r0x0c92586a;
          }
          else if (pbVar20 != (byte *)((uint)piVar4[1] & (uint)pbVar15)) goto LAB_0c9257a8;
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) goto LAB_0c9257a8;
        } while( true );
      }
      do {
        pbVar15 = (byte *)piVar4[1];
        if (unaff_r5 == pbVar15) {
          if (unaff_r5 == (byte *)piVar4[2]) goto joined_r0x0c92586a;
        }
        else {
          if (pbVar18 <= pbVar15) {
            pbVar15 = pbVar15 + -((int)pbVar18 * ((uint)pbVar15 / (uint)pbVar18));
          }
          if (pbVar20 != pbVar15) break;
        }
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c9257a8:
  unaff_r6 = (int *)FUN_0c689664(0x24);
  pbVar15 = (byte *)(unaff_r6 + 2);
  if (pbVar15 != (byte *)0x0) {
    iVar7 = *(int *)(unaff_r8 + -0x14);
    unaff_r6[2] = *(int *)(unaff_r8 + -0x1c);
    unaff_r6[4] = iVar7;
    bVar1 = unaff_r8[-0x10];
    unaff_r6[3] = *(int *)(unaff_r8 + -0x18);
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      iVar7 = *(int *)(unaff_r8 + -0xc);
      iVar14 = *(int *)(unaff_r8 + -8);
      unaff_r6[5] = *(int *)(unaff_r8 + -0x10);
      unaff_r6[6] = iVar7;
      unaff_r6[7] = iVar14;
LAB_0c9257e0:
      pbVar15[0x18] = unaff_r8[-4];
      goto LAB_0c9257e6;
    }
    uVar19 = *(uint *)(unaff_r8 + -0xc);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r8 + -8);
    if (uVar19 < 0xb) {
      *(char *)(unaff_r6 + 5) = (char)(uVar19 << 1);
      iVar7 = (int)unaff_r6 + 0x15;
LAB_0c926262:
      *(byte **)(unaff_r7 + 0x10) = pbVar15;
      func_0x0ca00680(iVar7,*(undefined4 *)(unaff_r7 + 0x14),uVar19 + 1);
      pbVar15 = *(byte **)(unaff_r7 + 0x10);
      goto LAB_0c9257e0;
    }
    cVar25 = SCARRY4(uVar19,0x11);
    *(byte **)(unaff_r7 + 8) = pbVar15;
    if (uVar19 < 0xfffffff0) {
      uVar11 = uVar19 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 0xc) = uVar19;
      *(uint *)(unaff_r7 + 0x10) = uVar11;
      iVar7 = FUN_0c689664(uVar11);
      uVar11 = *(uint *)(unaff_r7 + 0x10);
      pbVar15 = *(byte **)(unaff_r7 + 8);
      uVar19 = *(uint *)(unaff_r7 + 0xc);
      *(uint *)(pbVar15 + 0x10) = uVar19;
      *(int *)(pbVar15 + 0x14) = iVar7;
      *(uint *)(pbVar15 + 0xc) = uVar11 | 1;
      goto LAB_0c926262;
    }
    goto LAB_0c926e46;
  }
LAB_0c9257e6:
  fVar26 = (float)unaff_r11[4];
  fVar28 = (float)(unaff_r11[3] + 1);
  fVar27 = (float)pbVar18 * fVar26;
  unaff_r6[1] = (int)unaff_r5;
  *unaff_r6 = 0;
  unaff_r10 = unaff_r8;
  if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
    if (pbVar18 == (byte *)0x0) {
      pbVar15 = (byte *)0x1;
      goto LAB_0c925c3e;
    }
    iVar7 = *unaff_r11;
LAB_0c925820:
    piVar4 = *(int **)(iVar7 + iVar22);
    if (piVar4 == (int *)0x0) goto LAB_0c925d5e;
LAB_0c92582a:
    *unaff_r6 = *piVar4;
    *piVar4 = (int)unaff_r6;
    goto LAB_0c925830;
  }
  pbVar15 = (byte *)((int)pbVar18 * 2);
  if (pbVar18 < (byte *)0x3) {
    pbVar15 = pbVar15 + 1;
  }
  else if (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0) {
    pbVar15 = pbVar15 + 1;
  }
LAB_0c925c3e:
  fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
  pbVar20 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
  if (pbVar20 < pbVar15) {
    pbVar20 = pbVar15;
  }
  if (pbVar20 != (byte *)0x1) {
    pbVar15 = pbVar20 + -1;
    if (((uint)pbVar15 & (uint)pbVar20) != 0) {
      pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
    }
    pbVar18 = (byte *)unaff_r11[1];
    if (pbVar20 <= pbVar18) goto LAB_0c925f3a;
    cVar25 = SBORROW4((int)pbVar20,0x40000000);
    if ((byte *)0x3fffffff < pbVar20) goto LAB_0c926e46;
    puVar13 = (undefined4 *)FUN_0c689664((int)pbVar20 << 2);
    iVar7 = *unaff_r11;
    *unaff_r11 = (int)puVar13;
    if (iVar7 != 0) goto LAB_0c925c8c;
LAB_0c925c9a:
    unaff_r11[1] = (int)pbVar20;
    *puVar13 = 0;
    if (pbVar20 != (byte *)0x1) goto LAB_0c925caa;
    piVar4 = (int *)unaff_r11[2];
    if (piVar4 == (int *)0x0) goto LAB_0c925d36;
    pbVar15 = (byte *)0x0;
    pbVar18 = (byte *)piVar4[1];
    goto LAB_0c926336;
  }
  pbVar18 = (byte *)unaff_r11[1];
  if ((byte *)0x1 < pbVar18) {
    pbVar20 = (byte *)0x2;
LAB_0c925f3a:
    pbVar15 = pbVar20;
    if (pbVar18 <= pbVar15) goto LAB_0c925d3a;
    fVar26 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    pbVar20 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
    if ((pbVar18 < (byte *)0x3) || (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0)) {
      pbVar20 = (byte *)FUN_0c14b6ec();
      if (pbVar15 < pbVar20) {
LAB_0c926068:
        pbVar15 = pbVar20;
        if (pbVar18 <= pbVar20) goto LAB_0c925d36;
      }
      else {
LAB_0c9264d2:
        if (pbVar15 == (byte *)0x0) {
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
          pbVar18 = (byte *)0x0;
          iVar22 = (int)unaff_r5 << 2;
          goto LAB_0c925820;
        }
      }
LAB_0c925f80:
      cVar25 = SBORROW4((int)pbVar15,0x40000000);
      if ((byte *)0x3fffffff < pbVar15) goto LAB_0c926e46;
    }
    else {
      if ((byte *)0x1 < pbVar20) {
        pbVar20 = (byte *)(1 << (0x20U - LZCOUNT(pbVar20 + -1) & 0xff));
        if (pbVar15 < pbVar20) goto LAB_0c926068;
        goto LAB_0c925f80;
      }
      if (pbVar20 <= pbVar15) goto LAB_0c9264d2;
      pbVar15 = (byte *)0x1;
    }
    unaff_r4 = (int)pbVar15 << 2;
    *(byte **)(unaff_r7 + 0x14) = pbVar15;
    puVar13 = (undefined4 *)FUN_0c689664(unaff_r4);
    iVar7 = *unaff_r11;
    param_4 = *(uint *)(unaff_r7 + 0x14);
    *unaff_r11 = (int)puVar13;
    if (iVar7 == 0) {
      unaff_r11[1] = param_4;
    }
    else {
      iVar22 = unaff_r11[1];
      *(uint *)(unaff_r7 + 0x14) = param_4;
      FUN_0c688864(iVar7,iVar22 << 2);
      param_4 = *(uint *)(unaff_r7 + 0x14);
      puVar13 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = param_4;
    }
    param_3 = 0;
    *puVar13 = 0;
    if (param_4 != 1) goto code_r0x0c925fc4;
    piVar4 = (int *)unaff_r11[2];
    if (piVar4 != (int *)0x0) {
      uVar19 = piVar4[1];
LAB_0c926cee:
      *(undefined4 *)(*unaff_r11 + (uVar19 & param_3) * 4) = 0x2013d764;
      uVar19 = uVar19 & param_3;
      piVar23 = (int *)*piVar4;
      while (piVar8 = piVar23, piVar8 != (int *)0x0) {
        uVar11 = piVar8[1] & param_3;
        if (uVar11 != uVar19) {
          if (*(int *)(*unaff_r11 + uVar11 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar11 * 4) = piVar4;
          }
          else {
            *piVar4 = *piVar8;
            *piVar8 = **(int **)(*unaff_r11 + uVar11 * 4);
            **(undefined4 **)(*unaff_r11 + uVar11 * 4) = piVar8;
            piVar8 = piVar4;
            uVar11 = uVar19;
          }
        }
        uVar19 = uVar11;
        piVar4 = piVar8;
        piVar23 = (int *)*piVar8;
      }
    }
    goto LAB_0c925d36;
  }
  puVar13 = (undefined4 *)FUN_0c689664(8);
  iVar7 = *unaff_r11;
  *unaff_r11 = (int)puVar13;
  if (iVar7 != 0) {
    pbVar20 = (byte *)0x2;
LAB_0c925c8c:
    FUN_0c688864(iVar7,unaff_r11[1] << 2);
    puVar13 = (undefined4 *)*unaff_r11;
    goto LAB_0c925c9a;
  }
  *puVar13 = 0;
  pbVar20 = (byte *)0x2;
  unaff_r11[1] = 2;
LAB_0c925caa:
  iVar7 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar7) = 0;
    iVar7 = iVar7 + 4;
  } while ((int)pbVar20 * 4 != iVar7);
  piVar4 = (int *)unaff_r11[2];
  if (piVar4 == (int *)0x0) goto LAB_0c925d36;
  pbVar15 = pbVar20 + -1;
  pbVar18 = (byte *)piVar4[1];
  if (((uint)pbVar15 & (uint)pbVar20) != 0) {
    if (pbVar20 <= pbVar18) {
      pbVar18 = pbVar18 + -((int)pbVar20 * ((uint)pbVar18 / (uint)pbVar20));
    }
    *(undefined4 *)(*unaff_r11 + (int)pbVar18 * 4) = 0x2013d764;
    piVar23 = (int *)*piVar4;
joined_r0x0c925ce8:
    if (piVar23 != (int *)0x0) {
      do {
        pbVar15 = (byte *)piVar23[1];
        if (pbVar20 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar20 * ((uint)pbVar15 / (uint)pbVar20));
        }
        if (pbVar15 != pbVar18) {
          if (*(int *)(*unaff_r11 + (int)pbVar15 * 4) != 0) goto code_r0x0c925cfa;
          *(int **)(*unaff_r11 + (int)pbVar15 * 4) = piVar4;
        }
        piVar8 = (int *)*piVar23;
        pbVar18 = pbVar15;
        piVar4 = piVar23;
        piVar23 = piVar8;
        if (piVar8 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c925d36;
  }
LAB_0c926336:
  *(undefined4 *)(*unaff_r11 + ((uint)pbVar18 & (uint)pbVar15) * 4) = 0x2013d764;
  uVar19 = (uint)pbVar18 & (uint)pbVar15;
  piVar23 = (int *)*piVar4;
  while (piVar8 = piVar23, piVar8 != (int *)0x0) {
    uVar11 = piVar8[1] & (uint)pbVar15;
    if (uVar19 != uVar11) {
      if (*(int *)(*unaff_r11 + uVar11 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar11 * 4) = piVar4;
      }
      else {
        *piVar4 = *piVar8;
        *piVar8 = **(int **)(*unaff_r11 + uVar11 * 4);
        **(undefined4 **)(*unaff_r11 + uVar11 * 4) = piVar8;
        uVar11 = uVar19;
        piVar8 = piVar4;
      }
    }
    uVar19 = uVar11;
    piVar4 = piVar8;
    piVar23 = (int *)*piVar8;
  }
  goto LAB_0c925d36;
joined_r0x0c92586a:
  if (unaff_r8 == unaff_r7 + 0xd8) goto LAB_0c9253b2;
  goto LAB_0c925798;
code_r0x0c925ba0:
  *(undefined4 *)pbVar12 = *(undefined4 *)pbVar16;
  *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4);
  **(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4) = pbVar16;
  pbVar20 = *(byte **)pbVar12;
  goto joined_r0x0c925b90;
code_r0x0c9262d4:
  *(undefined4 *)pbVar21 = *(undefined4 *)pbVar12;
  *(undefined4 *)pbVar12 = **(undefined4 **)(pbRam2013d748 + uVar11 * 4);
  **(undefined4 **)(pbRam2013d748 + uVar11 * 4) = pbVar12;
  pbVar15 = *(byte **)pbVar21;
  goto joined_r0x0c9262c0;
code_r0x0c925cfa:
  *piVar4 = *piVar23;
  *piVar23 = **(int **)(*unaff_r11 + (int)pbVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar15 * 4) = piVar23;
  piVar23 = (int *)*piVar4;
  goto joined_r0x0c925ce8;
LAB_0c92586e:
  pbVar20 = pbRam2013d74c;
  if ((unaff_r7[0x1c] & 1) == 0) {
    uVar11 = (uint)((byte)unaff_r7[0x1c] >> 1);
    pbVar18 = unaff_r7 + 0x1d;
    uVar19 = uVar11;
    pbVar15 = pbVar18;
    if (uVar11 < 4) goto LAB_0c925ab0;
LAB_0c92588c:
    pbVar18 = pbVar15 + (uVar19 - 4 & 0xfffffffc) + 4;
    pbVar21 = pbVar15;
    uVar17 = uVar19;
    do {
      pbVar12 = pbVar21 + 4;
      uVar17 = uVar17 * 0x5bd1e995 ^
               (*(int *)pbVar21 * 0x5bd1e995 ^ (uint)(*(int *)pbVar21 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar21 = pbVar12;
    } while (pbVar12 != pbVar18);
    uVar11 = uVar19 & 3;
    if (uVar11 == 2) goto LAB_0c925abc;
LAB_0c9258c4:
    if (uVar11 == 3) {
      uVar17 = uVar17 ^ (uint)pbVar18[2] << 0x10 ^ (uint)pbVar18[1] << 8;
      goto LAB_0c9258ce;
    }
    if (uVar11 == 1) goto LAB_0c9258ce;
  }
  else {
    uVar11 = *(uint *)(unaff_r7 + 0x20);
    pbVar18 = *(byte **)(unaff_r7 + 0x24);
    uVar19 = uVar11;
    pbVar15 = pbVar18;
    if (3 < uVar11) goto LAB_0c92588c;
LAB_0c925ab0:
    uVar17 = uVar11;
    uVar19 = uVar11;
    pbVar15 = pbVar18;
    if (uVar11 != 2) goto LAB_0c9258c4;
LAB_0c925abc:
    uVar17 = uVar17 ^ (uint)pbVar18[1] << 8;
LAB_0c9258ce:
    uVar17 = (*pbVar18 ^ uVar17) * 0x5bd1e995;
  }
  uVar11 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
  pbVar18 = (byte *)(uVar11 ^ uVar11 >> 0xf);
  if (pbRam2013d74c == (byte *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
  }
  else {
    pbVar21 = pbRam2013d74c + -1;
    uVar11 = (uint)pbRam2013d74c & (uint)pbVar21;
    *(uint *)(unaff_r7 + 0x10) = uVar11;
    if (uVar11 == 0) {
      pbVar12 = (byte *)((uint)pbVar18 & (uint)pbVar21);
    }
    else {
      pbVar12 = pbVar18;
      if (pbVar20 <= pbVar18) {
        pbVar12 = pbVar18 + -((int)pbVar20 * ((uint)pbVar18 / (uint)pbVar20));
      }
    }
    piVar4 = *(int **)(pbRam2013d748 + (int)pbVar12 * 4);
    *(int *)(unaff_r7 + 0x14) = (int)pbVar12 << 2;
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      *(byte **)(unaff_r7 + 0xc) = pbVar15;
      do {
        pbVar15 = (byte *)piVar4[1];
        if (pbVar18 == pbVar15) {
LAB_0c925942:
          bVar1 = *(byte *)(piVar4 + 2);
        }
        else {
          if (*(int *)(unaff_r7 + 0x10) != 0) {
            do {
              if (pbVar20 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)pbVar20 * ((uint)pbVar15 / (uint)pbVar20));
              }
              if ((pbVar12 != pbVar15) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
              goto LAB_0c92596c;
              pbVar15 = (byte *)piVar4[1];
            } while (pbVar18 != pbVar15);
            goto LAB_0c925942;
          }
          do {
            if ((pbVar12 != (byte *)((uint)pbVar21 & (uint)pbVar15)) ||
               (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) goto LAB_0c92596c;
            pbVar15 = (byte *)piVar4[1];
          } while (pbVar18 != pbVar15);
          bVar1 = *(byte *)(piVar4 + 2);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar4[3] == uVar19) &&
             (iVar7 = FUN_0c130b48(piVar4[4],*(undefined4 *)(unaff_r7 + 0xc),uVar19), iVar7 == 0))
          goto LAB_0c9259ec;
        }
        else if (uVar19 == bVar1 >> 1) {
          if (uVar19 == 0) goto LAB_0c9259ec;
          pcVar6 = (char *)(*(int *)(unaff_r7 + 0xc) + -1);
          piVar23 = piVar4 + 2;
          while( true ) {
            piVar23 = (int *)((int)piVar23 + 1);
            pcVar6 = pcVar6 + 1;
            if (*(char *)piVar23 != *pcVar6) break;
            if ((char *)((int)(piVar4 + 2) + ((uint)(bVar1 >> 1) - (int)piVar23)) == (char *)0x0)
            goto LAB_0c9259ec;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
LAB_0c92596c:
  unaff_r5 = (byte *)FUN_0c689664(0x1c);
  if (unaff_r5 + 8 == (byte *)0x0) {
LAB_0c92599e:
    fVar26 = fRam2013d758;
    fVar28 = (float)(uRam2013d754 + 1);
    fVar27 = (float)pbVar20 * fRam2013d758;
    *(byte **)(unaff_r5 + 4) = pbVar18;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
      if (pbVar20 == (byte *)0x0) {
        pbVar15 = (byte *)0x1;
        goto LAB_0c925aec;
      }
      iVar7 = *(int *)(unaff_r7 + 0x14);
      pbVar15 = pbRam2013d748;
LAB_0c9259d8:
      puVar13 = *(undefined4 **)(pbVar15 + iVar7);
      if (puVar13 == (undefined4 *)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
      *(undefined4 *)unaff_r5 = *puVar13;
      *puVar13 = unaff_r5;
    }
    else {
      pbVar15 = (byte *)((int)pbVar20 * 2);
      if (pbVar20 < (byte *)0x3) {
        pbVar15 = pbVar15 + 1;
      }
      else if (((uint)(pbVar20 + -1) & (uint)pbVar20) != 0) {
        pbVar15 = pbVar15 + 1;
      }
LAB_0c925aec:
      fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
      pbVar21 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
      if (pbVar21 < pbVar15) {
        pbVar21 = pbVar15;
      }
      if (pbVar21 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d74c) {
          pbVar21 = (byte *)0x2;
          pbVar15 = (byte *)0x1;
          goto LAB_0c925e14;
        }
        pbVar15 = (byte *)FUN_0c689664(8);
        if (pbRam2013d748 != (byte *)0x0) {
          pbVar21 = (byte *)0x2;
          pbVar20 = pbRam2013d748;
          pbRam2013d748 = pbVar15;
LAB_0c925b36:
          FUN_0c688864(pbVar20,(int)pbRam2013d74c << 2);
          goto LAB_0c925b40;
        }
        pbVar21 = (byte *)0x2;
        pbRam2013d748 = pbVar15;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        pbRam2013d74c = (byte *)0x2;
LAB_0c925b50:
        iVar7 = 4;
        do {
          pbVar15 = pbRam2013d748 + iVar7;
          pbVar15[0] = 0;
          pbVar12 = pbRam2013d750;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)pbVar21 * 4 != iVar7);
        if (pbRam2013d750 != (byte *)0x0) {
          pbVar20 = pbVar21 + -1;
          pbVar15 = *(byte **)(pbRam2013d750 + 4);
          if (((uint)pbVar20 & (uint)pbVar21) != 0) {
            if (pbVar21 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar21 * ((uint)pbVar15 / (uint)pbVar21));
            }
            pbVar20 = pbRam2013d748 + (int)pbVar15 * 4;
            pbVar20[0] = 0x50;
            pbVar20[1] = 0xd7;
            pbVar20[2] = 0x13;
            pbVar20[3] = 0x20;
            pbVar20 = *(byte **)pbVar12;
joined_r0x0c925b90:
            if (pbVar20 != (byte *)0x0) {
              do {
                pbVar16 = pbVar20;
                pbVar9 = *(byte **)(pbVar16 + 4);
                if (pbVar21 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar21 * ((uint)pbVar9 / (uint)pbVar21));
                }
                if (pbVar9 != pbVar15) {
                  if (*(int *)(pbRam2013d748 + (int)pbVar9 * 4) != 0) goto code_r0x0c925ba0;
                  *(byte **)(pbRam2013d748 + (int)pbVar9 * 4) = pbVar12;
                }
                pbVar20 = *(byte **)pbVar16;
                pbVar12 = pbVar16;
                pbVar15 = pbVar9;
                if (*(byte **)pbVar16 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c925bdc;
          }
LAB_0c9262ac:
          pbVar21 = pbRam2013d750;
          uVar19 = (uint)pbVar15 & (uint)pbVar20;
          pbVar15 = pbRam2013d748 + uVar19 * 4;
          pbVar15[0] = 0x50;
          pbVar15[1] = 0xd7;
          pbVar15[2] = 0x13;
          pbVar15[3] = 0x20;
          pbVar15 = *(byte **)pbVar21;
joined_r0x0c9262c0:
          if (pbVar15 != (byte *)0x0) {
            do {
              pbVar12 = pbVar15;
              uVar11 = *(uint *)(pbVar12 + 4) & (uint)pbVar20;
              if (uVar11 != uVar19) {
                if (*(int *)(pbRam2013d748 + uVar11 * 4) != 0) goto code_r0x0c9262d4;
                *(byte **)(pbRam2013d748 + uVar11 * 4) = pbVar21;
              }
              pbVar15 = *(byte **)pbVar12;
              pbVar21 = pbVar12;
              uVar19 = uVar11;
              if (*(byte **)pbVar12 == (byte *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        pbVar15 = pbVar21 + -1;
        if (((uint)pbVar15 & (uint)pbVar21) != 0) {
          pbVar21 = (byte *)FUN_0c14b6ec(pbVar21);
        }
        if (pbRam2013d74c < pbVar21) {
          cVar25 = SBORROW4((int)pbVar21,0x40000000);
          if ((byte *)0x3fffffff < pbVar21) goto LAB_0c926e46;
          pbVar15 = (byte *)FUN_0c689664((int)pbVar21 << 2);
          bVar24 = pbRam2013d748 != (byte *)0x0;
          pbVar20 = pbRam2013d748;
          pbRam2013d748 = pbVar15;
          if (bVar24) goto LAB_0c925b36;
LAB_0c925b40:
          pbVar20 = (byte *)0x0;
          pbVar15 = pbRam2013d748;
          pbRam2013d74c = pbVar21;
          pbVar15[0] = 0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          if (pbVar21 != (byte *)0x1) goto LAB_0c925b50;
          if (pbRam2013d750 != (byte *)0x0) {
            pbVar15 = *(byte **)(pbRam2013d750 + 4);
            goto LAB_0c9262ac;
          }
        }
        else {
LAB_0c925e14:
          pbVar20 = pbRam2013d74c;
          if (pbVar21 < pbRam2013d74c) {
            fVar26 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
            pbVar12 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
            if ((pbRam2013d74c < (byte *)0x3) ||
               (pbVar15 = pbRam2013d74c + -1, ((uint)pbVar15 & (uint)pbRam2013d74c) != 0)) {
              pbVar12 = (byte *)FUN_0c14b6ec();
              if (pbVar21 < pbVar12) {
LAB_0c925f26:
                pbVar21 = pbVar12;
                if (pbVar20 <= pbVar12) goto LAB_0c925bdc;
              }
              else {
LAB_0c92644a:
                pbVar20 = pbRam2013d748;
                if (pbVar21 == (byte *)0x0) {
                  bVar24 = pbRam2013d748 != (byte *)0x0;
                  pbVar15 = pbRam2013d748;
                  pbRam2013d748 = pbVar21;
                  if (bVar24) {
                    FUN_0c688864(pbVar20,(int)pbRam2013d74c << 2);
                    pbVar15 = pbRam2013d748;
                  }
                  iVar7 = (int)pbVar18 << 2;
                  pbVar20 = (byte *)0x0;
                  pbRam2013d74c = pbVar21;
                  *(int *)(unaff_r7 + 0x14) = iVar7;
                  goto LAB_0c9259d8;
                }
              }
LAB_0c925e64:
              cVar25 = SBORROW4((int)pbVar21,0x40000000);
              if ((byte *)0x3fffffff < pbVar21) goto LAB_0c926e46;
            }
            else {
              if ((byte *)0x1 < pbVar12) {
                pbVar15 = (byte *)(0x20 - LZCOUNT(pbVar12 + -1));
                pbVar12 = (byte *)(1 << ((uint)pbVar15 & 0xff));
                if (pbVar21 < pbVar12) goto LAB_0c925f26;
                goto LAB_0c925e64;
              }
              if (pbVar12 <= pbVar21) goto LAB_0c92644a;
              pbVar21 = (byte *)0x1;
            }
            pbVar20 = (byte *)FUN_0c689664((int)pbVar21 * 4);
            pbVar15 = pbRam2013d748;
            bVar24 = pbRam2013d748 != (byte *)0x0;
            pbRam2013d748 = pbVar20;
            if (bVar24) {
              FUN_0c688864(pbVar15,(int)pbRam2013d74c << 2);
            }
            pbVar20 = (byte *)0x0;
            pbVar15 = pbRam2013d748;
            pbRam2013d74c = pbVar21;
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            if (pbVar21 == (byte *)0x1) {
              if (pbRam2013d750 != (byte *)0x0) {
                pbVar15 = *(byte **)(pbRam2013d750 + 4);
LAB_0c926c44:
                pbVar12 = pbRam2013d750;
                pbVar21 = pbRam2013d748 + ((uint)pbVar15 & (uint)pbVar20) * 4;
                pbVar21[0] = 0x50;
                pbVar21[1] = 0xd7;
                pbVar21[2] = 0x13;
                pbVar21[3] = 0x20;
                uVar19 = (uint)pbVar15 & (uint)pbVar20;
                pbVar15 = *(byte **)pbVar12;
                while (pbVar21 = pbVar15, pbVar21 != (byte *)0x0) {
                  uVar11 = *(uint *)(pbVar21 + 4) & (uint)pbVar20;
                  if (uVar11 != uVar19) {
                    if (*(int *)(pbRam2013d748 + uVar11 * 4) == 0) {
                      *(byte **)(pbRam2013d748 + uVar11 * 4) = pbVar12;
                    }
                    else {
                      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar21;
                      *(undefined4 *)pbVar21 = **(undefined4 **)(pbRam2013d748 + uVar11 * 4);
                      **(undefined4 **)(pbRam2013d748 + uVar11 * 4) = pbVar21;
                      pbVar21 = pbVar12;
                      uVar11 = uVar19;
                    }
                  }
                  uVar19 = uVar11;
                  pbVar12 = pbVar21;
                  pbVar15 = *(byte **)pbVar21;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar15 = pbRam2013d748 + iVar7;
                pbVar15[0] = 0;
                pbVar12 = pbRam2013d750;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar21 * 4 != iVar7);
              if (pbRam2013d750 != (byte *)0x0) {
                pbVar20 = pbVar21 + -1;
                pbVar15 = *(byte **)(pbRam2013d750 + 4);
                if (((uint)pbVar20 & (uint)pbVar21) == 0) goto LAB_0c926c44;
                if (pbVar21 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)pbVar21 * ((uint)pbVar15 / (uint)pbVar21));
                }
                pbVar20 = pbRam2013d748 + (int)pbVar15 * 4;
                pbVar20[0] = 0x50;
                pbVar20[1] = 0xd7;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
                pbVar20 = *(byte **)pbVar12;
                while (pbVar16 = pbVar20, pbVar16 != (byte *)0x0) {
                  pbVar9 = *(byte **)(pbVar16 + 4);
                  if (pbVar21 <= pbVar9) {
                    pbVar9 = pbVar9 + -((int)pbVar21 * ((uint)pbVar9 / (uint)pbVar21));
                  }
                  if (pbVar9 != pbVar15) {
                    if (*(int *)(pbRam2013d748 + (int)pbVar9 * 4) == 0) {
                      *(byte **)(pbRam2013d748 + (int)pbVar9 * 4) = pbVar12;
                    }
                    else {
                      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar16;
                      *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4);
                      **(undefined4 **)(pbRam2013d748 + (int)pbVar9 * 4) = pbVar16;
                      pbVar16 = pbVar12;
                      pbVar9 = pbVar15;
                    }
                  }
                  pbVar15 = pbVar9;
                  pbVar12 = pbVar16;
                  pbVar20 = *(byte **)pbVar16;
                }
              }
            }
          }
        }
      }
LAB_0c925bdc:
      pbVar20 = pbRam2013d74c;
      pbVar15 = pbRam2013d748;
      if (((uint)(pbRam2013d74c + -1) & (uint)pbRam2013d74c) == 0) {
        pbVar18 = (byte *)((uint)pbVar18 & (uint)(pbRam2013d74c + -1));
LAB_0c925dec:
        iVar7 = (int)pbVar18 << 2;
        *(int *)(unaff_r7 + 0x14) = iVar7;
        goto LAB_0c9259d8;
      }
      if (pbVar18 < pbRam2013d74c) goto LAB_0c925dec;
      iVar7 = ((int)pbVar18 - (int)pbRam2013d74c * ((uint)pbVar18 / (uint)pbRam2013d74c)) * 4;
      *(int *)(unaff_r7 + 0x14) = iVar7;
      puVar13 = *(undefined4 **)(pbVar15 + iVar7);
      if (puVar13 != (undefined4 *)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
      *(byte **)unaff_r5 = pbRam2013d750;
      pbVar15 = pbVar15 + *(int *)(unaff_r7 + 0x14);
      pbRam2013d750 = unaff_r5;
      pbVar15[0] = 0x50;
      pbVar15[1] = 0xd7;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar18 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar20 & (uint)(pbVar20 + -1)) == 0) {
          pbVar18 = (byte *)((uint)pbVar18 & (uint)(pbVar20 + -1));
        }
        else if (pbVar20 <= pbVar18) {
          pbVar18 = pbVar18 + -((int)pbVar20 * ((uint)pbVar18 / (uint)pbVar20));
        }
        *(byte **)(pbRam2013d748 + (int)pbVar18 * 4) = unaff_r5;
      }
    }
    uRam2013d754 = uRam2013d754 + 1;
LAB_0c9259ec:
    if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    pbVar18 = _FUN_0c925ad0;
    pbVar15 = (byte *)(uint)*_FUN_0c925ad0;
    if ((int)pbVar15 << 0x1f < 0) {
      unaff_r5 = *(byte **)(_FUN_0c925ad0 + 4);
      uVar3 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      if (unaff_r5 < (byte *)0xb) {
        unaff_r7[0x30] = (char)((int)unaff_r5 << 1);
        puVar5 = unaff_r7 + 0x31;
      }
      else {
        cVar25 = SCARRY4((int)unaff_r5,0x11);
        if ((byte *)0xffffffef < unaff_r5) goto LAB_0c926e46;
        puVar5 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x30) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
        *(byte **)(unaff_r7 + 0x34) = unaff_r5;
        *(undefined1 **)(unaff_r7 + 0x38) = puVar5;
      }
      func_0x0ca00680(puVar5,uVar3,unaff_r5 + 1);
    }
    else {
      uVar3 = *(undefined4 *)(_FUN_0c925ad0 + 4);
      uVar10 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
    }
    unaff_r5 = unaff_r7 + 0x30;
    uVar3 = FUN_0c8cb898();
    FUN_0c923910(unaff_r5,uRam0c925ad4,uVar3);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    pbVar15 = (byte *)(uint)*pbVar18;
    if (-1 < (int)pbVar15 << 0x1f) {
      uVar3 = *(undefined4 *)(pbVar18 + 4);
      uVar10 = *(undefined4 *)(pbVar18 + 8);
      *(undefined4 *)unaff_r5 = *(undefined4 *)pbVar18;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
      goto LAB_0c925a32;
    }
    uVar19 = *(uint *)(pbVar18 + 4);
    uVar3 = *(undefined4 *)(pbVar18 + 8);
    if (uVar19 < 0xb) {
      unaff_r7[0x30] = (char)(uVar19 << 1);
      puVar5 = unaff_r7 + 0x31;
    }
    else {
      cVar25 = SCARRY4(uVar19,0x11);
      if (0xffffffef < uVar19) goto LAB_0c926e46;
      uVar11 = uVar19 + 0x10 & 0xfffffff0;
      puVar5 = (undefined1 *)FUN_0c689664(uVar11);
      *(uint *)(unaff_r7 + 0x30) = uVar11 | 1;
      *(uint *)(unaff_r7 + 0x34) = uVar19;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar3,uVar19 + 1);
LAB_0c925a32:
    uVar3 = FUN_0c8cb8ac();
    FUN_0c9244d4(unaff_r5,0x2013d748,uVar3);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
      return;
    }
    return;
  }
  pbVar15 = (byte *)((uint)(byte)unaff_r7[0x1c] << 0x1f);
  if (-1 < (int)pbVar15) {
    uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r5 + 0xc) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x10) = uVar10;
LAB_0c92598e:
    uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r5 + 0x18) = uVar3;
    goto LAB_0c92599e;
  }
  uVar19 = *(uint *)(unaff_r7 + 0x20);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  if (uVar19 < 0xb) {
    unaff_r5[8] = (byte)(uVar19 << 1);
    pbVar15 = unaff_r5 + 9;
LAB_0c926224:
    func_0x0ca00680(pbVar15,uVar3,uVar19 + 1);
    goto LAB_0c92598e;
  }
  cVar25 = SCARRY4(uVar19,0x11);
  if (uVar19 < 0xfffffff0) {
    uVar11 = uVar19 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0x10) = uVar11;
    pbVar15 = (byte *)FUN_0c689664(uVar11);
    uVar11 = *(uint *)(unaff_r7 + 0x10);
    *(byte **)(unaff_r5 + 0x10) = pbVar15;
    *(uint *)(unaff_r5 + 8) = uVar11 | 1;
    *(uint *)(unaff_r5 + 0xc) = uVar19;
    goto LAB_0c926224;
  }
LAB_0c926e46:
  heapcheck();
  iVar22 = iRam0000001f;
  pbVar20 = pbRam0000001b;
  pbVar21 = pbRam00000017;
  iVar7 = iRam00000013;
  if (cVar25 == '\0') {
    piVar4 = (int *)func_0x0cb19520();
    pbVar15 = pbVar15 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar4 + (int)pbVar15 * 4) = pbVar18;
  }
  else {
    if (cVar25 == '\0') goto joined_r0x0c926ef6;
    piVar4 = (int *)0x13;
    pbStack_c = unaff_r5;
    pbStack_10 = pbVar18;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar7;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    pbStack_1c = pbRam0000001b;
    pbRam0000001b = (byte *)0x0;
    iStack_18 = iVar22;
    if (iVar22 == 0) goto LAB_0c926eba;
    pbVar18 = *(byte **)(pbVar20 + 4);
    if (((uint)pbVar21 & (uint)(pbVar21 + -1)) == 0) {
      pbVar18 = (byte *)((uint)pbVar18 & (uint)(pbVar21 + -1));
    }
    else if (pbVar21 <= pbVar18) {
      pbVar18 = pbVar18 + -((int)pbVar21 * ((uint)pbVar18 / (uint)pbVar21));
    }
    *(byte ***)(iVar7 + (int)pbVar18 * 4) = &pbStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      pbVar15 = *(byte **)(pbRam0000001b + 4);
      pbVar18 = (byte *)0x1b;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbRam00000017 + -1));
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (pbRam00000017 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbRam00000017 * ((uint)pbVar15 / (uint)pbRam00000017));
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  pbVar20 = *(byte **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (pbVar20 != (byte *)0x0) {
    unaff_r5 = *(byte **)pbVar20;
    bVar1 = pbVar20[0x14];
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(pbVar20 + 0x1c),*(uint *)(pbVar20 + 0x14) & 0xfffffffe);
        FUN_0c688864(pbVar20,0x24);
      }
      else {
        FUN_0c688864(pbVar20,0x24);
      }
joined_r0x0c926ef6:
      pbVar20 = unaff_r5;
      if (pbVar20 == (byte *)0x0) break;
      unaff_r5 = *(byte **)pbVar20;
      bVar1 = pbVar20[0x14];
    }
  }
  iVar7 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar7 != 0) {
    FUN_0c688864(iVar7,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


