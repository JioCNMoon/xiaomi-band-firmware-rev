// FUN_0c86e110 @ 0xc86e110  (thumb)

byte * FUN_0c86e110(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  byte *pbVar21;
  byte *pbVar22;
  int *piVar23;
  int *piVar24;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar25;
  int *unaff_r9;
  int *in_lr;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  
  while (puVar5 = unaff_r5, uVar7 = param_4, unaff_r5 = (undefined4 *)*puVar5,
        unaff_r5 != (undefined4 *)0x0) {
    param_4 = unaff_r5[1] & param_3;
    if (param_4 != uVar7) {
      if (*(int *)(*unaff_r9 + param_4 * 4) == 0) {
        *(undefined4 **)(*unaff_r9 + param_4 * 4) = puVar5;
      }
      else {
        *puVar5 = *unaff_r5;
        *unaff_r5 = **(undefined4 **)(*unaff_r9 + param_4 * 4);
        **(undefined4 **)(*unaff_r9 + param_4 * 4) = unaff_r5;
        param_4 = uVar7;
        unaff_r5 = puVar5;
      }
    }
  }
  uVar25 = unaff_r9[1];
  uVar10 = uVar25 - 1;
  uVar16 = in_lr[1];
  uVar7 = uVar25 & uVar10;
  if (uVar7 == 0) {
    uVar16 = uVar16 & uVar10;
    piVar18 = *(int **)(*unaff_r9 + uVar16 * 4);
    uVar7 = 0;
    if (piVar18 != (int *)0x0) goto LAB_0c86dae2;
LAB_0c86dbe6:
    *in_lr = unaff_r9[2];
    unaff_r9[2] = (int)in_lr;
    *(undefined4 *)(*unaff_r9 + uVar16 * 4) = 0x2013d084;
    if (*in_lr != 0) {
      uVar16 = *(uint *)(*in_lr + 4);
      if (uVar7 == 0) {
        uVar16 = uVar16 & uVar10;
      }
      else if (uVar25 <= uVar16) {
        uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
      }
      *(int **)(*unaff_r9 + uVar16 * 4) = in_lr;
    }
  }
  else {
    if (uVar25 <= uVar16) {
      uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
    }
    piVar18 = *(int **)(*unaff_r9 + uVar16 * 4);
    if (piVar18 == (int *)0x0) goto LAB_0c86dbe6;
LAB_0c86dae2:
    *in_lr = *piVar18;
    *piVar18 = (int)in_lr;
  }
  unaff_r9[3] = unaff_r9[3] + 1;
  if (unaff_r6 != (int *)0x0) {
    piVar18 = unaff_r6 + 2;
    piVar19 = (int *)*unaff_r6;
    if ((int)((uint)*(byte *)(unaff_r6 + 5) << 0x1f) < 0) goto LAB_0c86c8e0;
    do {
      FUN_0c688864(unaff_r6,0x24);
      unaff_r6 = piVar19;
      while( true ) {
        if (unaff_r6 == (int *)0x0) goto LAB_0c86c8f8;
        piVar18 = unaff_r6 + 2;
        piVar19 = (int *)*unaff_r6;
        if (-1 < (int)((uint)*(byte *)(unaff_r6 + 5) << 0x1f)) break;
LAB_0c86c8e0:
        FUN_0c688864(piVar18[5],piVar18[3] & 0xfffffffe);
        FUN_0c688864(unaff_r6,0x24);
        unaff_r6 = piVar19;
      }
    } while( true );
  }
LAB_0c86c8f8:
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0xd0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 200),*(uint *)(unaff_r7 + 0xc0) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0xd0) = 8;
  *(undefined4 *)(unaff_r7 + 0xd1) = uRam2cc2a1d8;
  uVar3 = uRam2cca6508;
  uVar2 = uRam2cca6504;
  uVar11 = uRam2cca6500;
  *(undefined4 *)(unaff_r7 + 0xe0) = 0x12;
  *(undefined4 *)(unaff_r7 + 0xe1) = uVar11;
  *(undefined1 *)(unaff_r7 + 0xec) = 1;
  *(undefined4 *)(unaff_r7 + 0xe5) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xe9) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xd5) = 0;
  *(undefined1 *)(unaff_r7 + 0xdc) = 0;
  *(undefined1 *)(unaff_r7 + 0xea) = 0;
  puVar5 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(unaff_r7 + 0xfc) = 2;
  *(undefined4 *)(unaff_r7 + 0xf0) = 0x11;
  *(undefined4 *)(unaff_r7 + 0xf4) = 0xc;
  uVar4 = uRam2cca6514;
  uVar2 = uRam2cca6510;
  uVar11 = uRam2cca650c;
  pbVar22 = pbRam2013d06c;
  *(undefined4 **)(unaff_r7 + 0xf8) = puVar5;
  *puVar5 = uVar11;
  puVar5[1] = uVar2;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 3) = 0;
  if (pbVar22 != (byte *)0x0) {
    pbVar17 = (byte *)0x0;
    do {
      pbVar21 = pbRam2013d068 + (int)pbVar17 * 4;
      pbVar21[0] = 0;
      piVar18 = piRam2013d070;
      pbVar21[1] = 0;
      pbVar21[2] = 0;
      pbVar21[3] = 0;
      pbVar17 = pbVar17 + 1;
    } while (pbVar22 != pbVar17);
    piRam2013d070 = (int *)0x0;
    uRam2013d074 = 0;
    if (piVar18 != (int *)0x0) {
LAB_0c86c9a0:
      iVar20 = *(int *)(unaff_r7 + 0x1c);
      pbVar22 = (byte *)(piVar18 + 2);
      FUN_0c15daf8(pbVar22,iVar20);
      uVar7 = (uint)*pbVar22;
      bVar26 = -1 < (int)(uVar7 << 0x1f);
      if (bVar26) {
        uVar7 = (uint)(*pbVar22 >> 1);
      }
      *(undefined1 *)(piVar18 + 5) = *(undefined1 *)(iVar20 + 0xc);
      if (bVar26) {
        pbVar17 = (byte *)((int)piVar18 + 9);
      }
      else {
        uVar7 = piVar18[3];
        pbVar17 = (byte *)piVar18[4];
      }
      piVar19 = (int *)*piVar18;
      uVar10 = uVar7;
      if (3 < uVar7) {
        pbVar21 = pbVar17;
        uVar16 = uVar7;
        do {
          pbVar8 = pbVar21 + 4;
          uVar16 = uVar16 * 0x5bd1e995 ^
                   (*(int *)pbVar21 * 0x5bd1e995 ^ (uint)(*(int *)pbVar21 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar21 = pbVar8;
        } while (pbVar8 != pbVar17 + (uVar7 - 4 & 0xfffffffc) + 4);
        uVar10 = uVar7 & 3;
        pbVar17 = pbVar17 + (uVar7 - 4 & 0xfffffffc) + 4;
        uVar7 = uVar16;
      }
      if (uVar10 == 2) {
LAB_0c86e588:
        uVar7 = uVar7 ^ (uint)pbVar17[1] << 8;
LAB_0c86ca10:
        uVar7 = (*pbVar17 ^ uVar7) * 0x5bd1e995;
      }
      else {
        if (uVar10 == 3) {
          uVar7 = uVar7 ^ (uint)pbVar17[2] << 0x10;
          goto LAB_0c86e588;
        }
        if (uVar10 == 1) goto LAB_0c86ca10;
      }
      uVar7 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
      pbVar21 = (byte *)(uVar7 ^ uVar7 >> 0xf);
      piVar18[1] = (int)pbVar21;
      pbVar17 = pbRam2013d06c;
      if (pbRam2013d06c == (byte *)0x0) {
        fVar28 = (float)(uRam2013d074 + 1);
        if ((int)((uint)(fRam2013d078 * 0.0 < fVar28) << 0x1f) < 0) {
          pbVar22 = (byte *)0x0;
LAB_0c86e790:
          pbVar21 = pbVar22 + 1;
        }
        else {
          pbVar21 = (byte *)0x1;
        }
        fVar28 = (float)FPRoundInt(fVar28 / fRam2013d078,0x20,1,0);
        pbVar22 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (pbVar22 < pbVar21) {
          pbVar22 = pbVar21;
        }
        if (pbVar22 == (byte *)0x1) {
          if ((byte *)0x1 < pbVar17) {
            pbVar22 = (byte *)0x2;
            goto LAB_0c86e5fa;
          }
          *(int **)(unaff_r7 + 0x18) = piVar18;
          pbVar17 = (byte *)FUN_0c689664(8);
          piVar18 = *(int **)(unaff_r7 + 0x18);
          if (pbRam2013d068 != (byte *)0x0) {
            pbVar22 = (byte *)0x2;
            pbVar21 = pbRam2013d068;
            pbRam2013d068 = pbVar17;
            goto LAB_0c86cb58;
          }
          pbVar22 = (byte *)0x2;
          pbRam2013d068 = pbVar17;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          pbRam2013d06c = (byte *)0x2;
LAB_0c86cb78:
          iVar20 = 4;
          do {
            pbVar17 = pbRam2013d068 + iVar20;
            pbVar17[0] = 0;
            piVar14 = piRam2013d070;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            iVar20 = iVar20 + 4;
          } while ((int)pbVar22 * 4 - iVar20 != 0);
          pbVar17 = pbRam2013d06c;
          if (piRam2013d070 != (int *)0x0) {
            pbVar21 = pbVar22 + -1;
            pbVar8 = (byte *)piRam2013d070[1];
            if (((uint)pbVar21 & (uint)pbVar22) != 0) {
              if (pbVar22 <= pbVar8) {
                pbVar8 = pbVar8 + -((int)pbVar22 * ((uint)pbVar8 / (uint)pbVar22));
              }
              pbVar17 = pbRam2013d068 + (int)pbVar8 * 4;
              pbVar17[0] = 0x70;
              pbVar17[1] = 0xd0;
              pbVar17[2] = 0x13;
              pbVar17[3] = 0x20;
              piVar23 = (int *)*piVar14;
joined_r0x0c86cbb6:
              pbVar17 = pbRam2013d06c;
              if (piVar23 != (int *)0x0) {
                do {
                  pbVar17 = (byte *)piVar23[1];
                  if (pbVar22 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)pbVar22 * ((uint)pbVar17 / (uint)pbVar22));
                  }
                  if (pbVar17 != pbVar8) {
                    if (*(int *)(pbRam2013d068 + (int)pbVar17 * 4) != 0) goto code_r0x0c86cbe6;
                    *(int **)(pbRam2013d068 + (int)pbVar17 * 4) = piVar14;
                  }
                  piVar24 = (int *)*piVar23;
                  piVar14 = piVar23;
                  piVar23 = piVar24;
                  pbVar8 = pbVar17;
                  pbVar17 = pbRam2013d06c;
                  if (piVar24 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c86cc26;
            }
LAB_0c86e946:
            piVar14 = piRam2013d070;
            pbVar22 = pbRam2013d068 + ((uint)pbVar8 & (uint)pbVar21) * 4;
            pbVar22[0] = 0x70;
            pbVar22[1] = 0xd0;
            pbVar22[2] = 0x13;
            pbVar22[3] = 0x20;
            uVar7 = (uint)pbVar8 & (uint)pbVar21;
            piVar23 = (int *)*piVar14;
            while (piVar24 = piVar23, pbVar17 = pbRam2013d06c, piVar24 != (int *)0x0) {
              uVar10 = piVar24[1] & (uint)pbVar21;
              if (uVar10 != uVar7) {
                if (*(int *)(pbRam2013d068 + uVar10 * 4) == 0) {
                  *(int **)(pbRam2013d068 + uVar10 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar24;
                  *piVar24 = **(int **)(pbRam2013d068 + uVar10 * 4);
                  **(undefined4 **)(pbRam2013d068 + uVar10 * 4) = piVar24;
                  piVar24 = piVar14;
                  uVar10 = uVar7;
                }
              }
              uVar7 = uVar10;
              piVar14 = piVar24;
              piVar23 = (int *)*piVar24;
            }
          }
        }
        else {
LAB_0c86cb2c:
          if (((uint)(pbVar22 + -1) & (uint)pbVar22) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar18;
            pbVar22 = (byte *)FUN_0c14b6ec(pbVar22);
            piVar18 = *(int **)(unaff_r7 + 0x18);
            pbVar17 = pbRam2013d06c;
          }
          if (pbVar22 <= pbVar17) {
LAB_0c86e5fa:
            if (pbVar22 < pbVar17) goto LAB_0c86e600;
            goto LAB_0c86cc26;
          }
          *(int **)(unaff_r7 + 0x18) = piVar18;
          if ((byte *)0x3fffffff < pbVar22) goto LAB_0c86ef4e;
          pbVar17 = (byte *)FUN_0c689664((int)pbVar22 << 2);
          piVar18 = *(int **)(unaff_r7 + 0x18);
          bVar26 = pbRam2013d068 != (byte *)0x0;
          pbVar21 = pbRam2013d068;
          pbRam2013d068 = pbVar17;
          if (bVar26) {
LAB_0c86cb58:
            pbVar17 = pbRam2013d06c;
            *(int **)(unaff_r7 + 0x18) = piVar18;
            FUN_0c688864(pbVar21,(int)pbVar17 << 2);
            piVar18 = *(int **)(unaff_r7 + 0x18);
          }
          pbVar21 = (byte *)0x0;
          pbVar17 = pbRam2013d068;
          pbRam2013d06c = pbVar22;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (pbVar22 != (byte *)0x1) goto LAB_0c86cb78;
          pbVar17 = pbRam2013d06c;
          if (piRam2013d070 != (int *)0x0) {
            pbVar8 = (byte *)piRam2013d070[1];
            goto LAB_0c86e946;
          }
        }
LAB_0c86cc26:
        pbVar8 = pbVar17 + -1;
        pbVar21 = (byte *)piVar18[1];
        uVar7 = (uint)pbVar17 & (uint)pbVar8;
        pbVar9 = pbRam2013d068;
        goto LAB_0c86cc32;
      }
      pbVar8 = pbRam2013d06c + -1;
      uVar7 = (uint)pbRam2013d06c & (uint)pbVar8;
      *(byte **)(unaff_r7 + 0x14) = pbVar8;
      pbVar9 = pbRam2013d068;
      if (uVar7 == 0) {
        pbVar13 = (byte *)((uint)pbVar8 & (uint)pbVar21);
        piVar14 = *(int **)(pbRam2013d068 + (int)pbVar13 * 4);
        if (piVar14 == (int *)0x0) goto LAB_0c86e760;
LAB_0c86ca50:
        piVar14 = (int *)*piVar14;
        if (piVar14 == (int *)0x0) goto LAB_0c86e760;
        *(int **)(unaff_r7 + 0x10) = piVar19;
        *(byte **)(unaff_r7 + 8) = pbVar8;
        *(int **)(unaff_r7 + 0xc) = piVar18;
        *(uint *)(unaff_r7 + 0x18) = uVar7;
        *(byte **)(unaff_r7 + 4) = pbVar9;
        do {
          pbVar8 = (byte *)piVar14[1];
          if (pbVar21 != pbVar8) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar13 != (byte *)((uint)pbVar8 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c86cac6;
                pbVar8 = (byte *)piVar14[1];
              } while (pbVar21 != pbVar8);
            }
            else {
              do {
                if (pbVar17 <= pbVar8) {
                  pbVar8 = pbVar8 + -((int)pbVar17 * ((uint)pbVar8 / (uint)pbVar17));
                }
                if ((pbVar13 != pbVar8) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c86cac6;
                pbVar8 = (byte *)piVar14[1];
              } while (pbVar21 != pbVar8);
            }
          }
          bVar1 = *(byte *)(piVar14 + 2);
          if ((bVar1 & 1) == 0) {
            uVar7 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar22 << 0x1f) < 0) goto LAB_0c86e438;
            if (uVar7 != *pbVar22 >> 1) goto LAB_0c86cac0;
            iVar20 = (int)piVar18 + 9;
LAB_0c86e46e:
            pbVar8 = (byte *)((int)piVar14 + 9);
            if (uVar7 != 0) {
              pcVar12 = (char *)(iVar20 + -1);
              piVar19 = piVar14 + 2;
              while( true ) {
                piVar19 = (int *)((int)piVar19 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar19 != *pcVar12) break;
                if (pbVar8 + (uVar7 - (int)piVar19) + -1 == (byte *)0x0) goto LAB_0c86e490;
              }
              goto LAB_0c86cac0;
            }
LAB_0c86e490:
            piVar19 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c86cc60;
          }
          uVar7 = piVar14[3];
          if ((int)((uint)*pbVar22 << 0x1f) < 0) {
LAB_0c86e438:
            if (piVar18[3] == uVar7) {
              iVar20 = piVar18[4];
              if ((bVar1 & 1) == 0) goto LAB_0c86e46e;
              iVar6 = piVar14[4];
              goto LAB_0c86cab6;
            }
          }
          else if (uVar7 == *pbVar22 >> 1) {
            iVar6 = piVar14[4];
            iVar20 = (int)piVar18 + 9;
LAB_0c86cab6:
            pbVar8 = (byte *)FUN_0c130b48(iVar6,iVar20);
            if (pbVar8 == (byte *)0x0) goto LAB_0c86e490;
          }
LAB_0c86cac0:
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
LAB_0c86cac6:
        piVar18 = *(int **)(unaff_r7 + 0xc);
        piVar19 = *(int **)(unaff_r7 + 0x10);
        fVar28 = (float)(uRam2013d074 + 1);
        fVar27 = (float)pbVar17 * fRam2013d078;
        pbVar8 = *(byte **)(unaff_r7 + 8);
        uVar7 = *(uint *)(unaff_r7 + 0x18);
        pbVar9 = *(byte **)(unaff_r7 + 4);
        if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27))) goto LAB_0c86cafc;
LAB_0c86cc32:
        if (uVar7 == 0) goto LAB_0c86e66a;
        if (pbVar17 <= pbVar21) {
          pbVar21 = pbVar21 + -((int)pbVar17 * ((uint)pbVar21 / (uint)pbVar17));
        }
        piVar14 = *(int **)(pbVar9 + (int)pbVar21 * 4);
        if (piVar14 == (int *)0x0) goto LAB_0c86e67a;
LAB_0c86cc50:
        *piVar18 = *piVar14;
        *piVar14 = (int)piVar18;
      }
      else {
        pbVar13 = pbVar21;
        if (pbVar17 <= pbVar21) {
          pbVar13 = pbVar21 + -((int)pbVar17 * ((uint)pbVar21 / (uint)pbVar17));
        }
        piVar14 = *(int **)(pbRam2013d068 + (int)pbVar13 * 4);
        if (piVar14 != (int *)0x0) goto LAB_0c86ca50;
LAB_0c86e760:
        fVar28 = (float)(uRam2013d074 + 1);
        if (-1 < (int)((uint)((float)pbVar17 * fRam2013d078 < fVar28) << 0x1f)) goto LAB_0c86cc32;
LAB_0c86cafc:
        pbVar22 = (byte *)((int)pbVar17 * 2);
        if (pbVar17 < (byte *)0x3) goto LAB_0c86e790;
        fVar28 = (float)FPRoundInt(fVar28 / fRam2013d078,0x20,1,0);
        pbVar21 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)pbVar17) != 0) {
          pbVar22 = pbVar22 + 1;
        }
        if (pbVar22 < pbVar21) {
          pbVar22 = pbVar21;
        }
        if (pbVar22 != (byte *)0x1) goto LAB_0c86cb2c;
        pbVar22 = (byte *)0x2;
LAB_0c86e600:
        fVar28 = (float)FPRoundInt((float)uRam2013d074 / fRam2013d078,0x20,1,0);
        pbVar21 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (((byte *)0x2 < pbVar17) && (((uint)(pbVar17 + -1) & (uint)pbVar17) == 0)) {
          if ((byte *)0x1 < pbVar21) {
            pbVar21 = (byte *)(1 << (0x20U - LZCOUNT(pbVar21 + -1) & 0xff));
            if (pbVar22 < pbVar21) goto LAB_0c86e854;
            goto LAB_0c86e85a;
          }
          if (pbVar21 <= pbVar22) goto LAB_0c86e636;
          pbVar22 = (byte *)0x1;
LAB_0c86e862:
          *(int **)(unaff_r7 + 0x18) = piVar18;
          pbVar8 = (byte *)FUN_0c689664((int)pbVar22 * 4);
          pbVar21 = pbRam2013d06c;
          pbVar17 = pbRam2013d068;
          piVar18 = *(int **)(unaff_r7 + 0x18);
          bVar26 = pbRam2013d068 != (byte *)0x0;
          pbRam2013d068 = pbVar8;
          if (bVar26) {
            *(int **)(unaff_r7 + 0x18) = piVar18;
            FUN_0c688864(pbVar17,(int)pbVar21 << 2);
            piVar18 = *(int **)(unaff_r7 + 0x18);
          }
          pbVar21 = (byte *)0x0;
          pbVar17 = pbRam2013d068;
          pbRam2013d06c = pbVar22;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (pbVar22 == (byte *)0x1) {
            pbVar17 = pbRam2013d06c;
            if (piRam2013d070 != (int *)0x0) {
              pbVar8 = (byte *)piRam2013d070[1];
LAB_0c86ee8a:
              piVar14 = piRam2013d070;
              pbVar22 = pbRam2013d068 + ((uint)pbVar8 & (uint)pbVar21) * 4;
              pbVar22[0] = 0x70;
              pbVar22[1] = 0xd0;
              pbVar22[2] = 0x13;
              pbVar22[3] = 0x20;
              uVar7 = (uint)pbVar8 & (uint)pbVar21;
              piVar23 = (int *)*piVar14;
              while (piVar24 = piVar23, pbVar17 = pbRam2013d06c, piVar24 != (int *)0x0) {
                uVar10 = piVar24[1] & (uint)pbVar21;
                if (uVar10 != uVar7) {
                  if (*(int *)(pbRam2013d068 + uVar10 * 4) == 0) {
                    *(int **)(pbRam2013d068 + uVar10 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar24;
                    *piVar24 = **(int **)(pbRam2013d068 + uVar10 * 4);
                    **(undefined4 **)(pbRam2013d068 + uVar10 * 4) = piVar24;
                    piVar24 = piVar14;
                    uVar10 = uVar7;
                  }
                }
                uVar7 = uVar10;
                piVar14 = piVar24;
                piVar23 = (int *)*piVar24;
              }
            }
          }
          else {
            iVar20 = 4;
            do {
              pbVar17 = pbRam2013d068 + iVar20;
              pbVar17[0] = 0;
              piVar14 = piRam2013d070;
              pbVar17[1] = 0;
              pbVar17[2] = 0;
              pbVar17[3] = 0;
              iVar20 = iVar20 + 4;
            } while ((int)pbVar22 * 4 - iVar20 != 0);
            pbVar17 = pbRam2013d06c;
            if (piRam2013d070 != (int *)0x0) {
              pbVar21 = pbVar22 + -1;
              pbVar8 = (byte *)piRam2013d070[1];
              if (((uint)pbVar21 & (uint)pbVar22) == 0) goto LAB_0c86ee8a;
              if (pbVar22 <= pbVar8) {
                pbVar8 = pbVar8 + -((int)pbVar22 * ((uint)pbVar8 / (uint)pbVar22));
              }
              pbVar17 = pbRam2013d068 + (int)pbVar8 * 4;
              pbVar17[0] = 0x70;
              pbVar17[1] = 0xd0;
              pbVar17[2] = 0x13;
              pbVar17[3] = 0x20;
              piVar23 = (int *)*piVar14;
              pbVar17 = pbRam2013d06c;
              while (piVar24 = piVar23, pbRam2013d06c = pbVar17, piVar24 != (int *)0x0) {
                pbVar17 = (byte *)piVar24[1];
                if (pbVar22 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar22 * ((uint)pbVar17 / (uint)pbVar22));
                }
                if (pbVar17 != pbVar8) {
                  if (*(int *)(pbRam2013d068 + (int)pbVar17 * 4) == 0) {
                    *(int **)(pbRam2013d068 + (int)pbVar17 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar24;
                    *piVar24 = **(int **)(pbRam2013d068 + (int)pbVar17 * 4);
                    **(undefined4 **)(pbRam2013d068 + (int)pbVar17 * 4) = piVar24;
                    piVar24 = piVar14;
                    pbVar17 = pbVar8;
                  }
                }
                pbVar8 = pbVar17;
                pbVar17 = pbRam2013d06c;
                piVar14 = piVar24;
                piVar23 = (int *)*piVar24;
              }
            }
          }
          goto LAB_0c86cc26;
        }
        *(int **)(unaff_r7 + 0x18) = piVar18;
        pbVar21 = (byte *)FUN_0c14b6ec(pbVar21);
        piVar18 = *(int **)(unaff_r7 + 0x18);
        if (pbVar22 < pbVar21) {
LAB_0c86e854:
          bVar26 = pbVar17 <= pbVar21;
          pbVar22 = pbVar21;
          pbVar17 = pbRam2013d06c;
          if (bVar26) goto LAB_0c86cc26;
LAB_0c86e85a:
          if (pbVar22 < (byte *)0x40000000) goto LAB_0c86e862;
LAB_0c86ef4e:
          uVar30 = heapcheck();
          pbVar22 = (byte *)uVar30;
          pbVar22[0] = 0xfc;
          pbVar22[1] = 0x18;
          pbVar22[2] = 0xdb;
          pbVar22[3] = 0x2c;
          FUN_0c8614bc(pbVar22 + 4);
          pbVar22[0x30] = 0;
          pbVar22[0x31] = 0;
          pbVar22[0x32] = 0;
          pbVar22[0x33] = 0;
          pbVar22[0x34] = 0;
          pbVar22[0x35] = 0;
          pbVar22[0x36] = 0;
          pbVar22[0x37] = 0;
          pbVar22[0x20] = 0;
          pbVar22[0x38] = 0;
          pbVar22[0x39] = 0;
          pbVar22[0x3a] = 0;
          pbVar22[0x3b] = 0;
          *(int *)(pbVar22 + 0x1c) = (int)((ulonglong)uVar30 >> 0x20);
          func_0x0c4c9398(pbVar22 + 0x24);
          puVar5 = (undefined4 *)FUN_0c8611b0(pbVar22 + 4);
          func_0x0c4c7b38(pbVar22 + 0x24,*puVar5);
          return pbVar22;
        }
LAB_0c86e636:
        pbVar21 = pbRam2013d06c;
        pbVar17 = pbRam2013d068;
        if (pbVar22 != (byte *)0x0) goto LAB_0c86e85a;
        if (pbRam2013d068 == (byte *)0x0) {
          pbVar9 = (byte *)0x0;
          pbRam2013d068 = pbVar22;
        }
        else {
          pbRam2013d068 = pbVar22;
          *(int **)(unaff_r7 + 0x18) = piVar18;
          FUN_0c688864(pbVar17,(int)pbVar21 << 2);
          piVar18 = *(int **)(unaff_r7 + 0x18);
          pbVar9 = pbRam2013d068;
        }
        pbVar17 = (byte *)0x0;
        pbVar8 = (byte *)0xffffffff;
        pbVar21 = (byte *)piVar18[1];
        pbRam2013d06c = pbVar22;
LAB_0c86e66a:
        pbVar21 = (byte *)((uint)pbVar21 & (uint)pbVar8);
        piVar14 = *(int **)(pbVar9 + (int)pbVar21 * 4);
        uVar7 = 0;
        if (piVar14 != (int *)0x0) goto LAB_0c86cc50;
LAB_0c86e67a:
        *piVar18 = (int)piRam2013d070;
        pbVar22 = pbRam2013d068 + (int)pbVar21 * 4;
        piRam2013d070 = piVar18;
        pbVar22[0] = 0x70;
        pbVar22[1] = 0xd0;
        pbVar22[2] = 0x13;
        pbVar22[3] = 0x20;
        if (*piVar18 != 0) {
          pbVar22 = *(byte **)(*piVar18 + 4);
          if (uVar7 == 0) {
            pbVar22 = (byte *)((uint)pbVar22 & (uint)pbVar8);
          }
          else if (pbVar17 <= pbVar22) {
            pbVar22 = pbVar22 + -((int)pbVar17 * ((uint)pbVar22 / (uint)pbVar17));
          }
          *(int **)(pbRam2013d068 + (int)pbVar22 * 4) = piVar18;
        }
      }
      uRam2013d074 = uRam2013d074 + 1;
LAB_0c86cc60:
      iVar20 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar20;
      if (piVar19 == (int *)0x0) {
        if (iVar20 == unaff_r7 + 0x100) goto LAB_0c86ccba;
        goto LAB_0c86ce36;
      }
      piVar18 = piVar19;
      if (iVar20 == unaff_r7 + 0x100) {
        bVar1 = *(byte *)(piVar19 + 2);
        piVar18 = (int *)*piVar19;
        while( true ) {
          piVar14 = piVar18;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar19[4],piVar19[2] & 0xfffffffe);
            pbVar8 = (byte *)FUN_0c688864(piVar19,0x18);
          }
          else {
            pbVar8 = (byte *)FUN_0c688864(piVar19,0x18);
          }
          if (piVar14 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar14 + 2);
          piVar18 = (int *)*piVar14;
          piVar19 = piVar14;
        }
LAB_0c86ccba:
        if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) {
          pbVar8 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),
                                        *(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0) {
          pbVar8 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xe8),
                                        *(uint *)(unaff_r7 + 0xe0) & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0xd0) << 0x1f) < 0) {
          pbVar22 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),
                                         *(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
          return pbVar22;
        }
        return pbVar8;
      }
      goto LAB_0c86c9a0;
    }
  }
LAB_0c86ce36:
  pbVar22 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar8 = pbVar22;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c86cfd8;
LAB_0c86ce46:
  uVar10 = *(uint *)(pbVar22 + 3);
  pbVar8 = *(byte **)(pbVar22 + 7);
  uVar7 = uVar10;
  if (uVar10 < 4) goto LAB_0c86cfec;
LAB_0c86ce56:
  pbVar21 = pbVar8 + (uVar10 - 4 & 0xfffffffc) + 4;
  pbVar17 = pbVar8;
  uVar16 = uVar10;
  do {
    pbVar9 = pbVar17 + 4;
    uVar16 = uVar16 * 0x5bd1e995 ^
             (*(int *)pbVar17 * 0x5bd1e995 ^ (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar17 = pbVar9;
  } while (pbVar9 != pbVar21);
  uVar7 = uVar10 & 3;
  if (uVar7 == 2) goto LAB_0c86cff8;
LAB_0c86ce8c:
  if (uVar7 == 3) {
    uVar16 = uVar16 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
  }
  else if (uVar7 != 1) goto LAB_0c86ce9e;
  do {
    uVar16 = (*pbVar21 ^ uVar16) * 0x5bd1e995;
LAB_0c86ce9e:
    pbVar17 = pbRam2013d06c;
    uVar7 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
    pbVar21 = (byte *)(uVar7 ^ uVar7 >> 0xf);
    if (pbRam2013d06c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      pbVar9 = pbRam2013d06c + -1;
      uVar7 = (uint)pbRam2013d06c & (uint)pbVar9;
      *(uint *)(unaff_r7 + 0x14) = uVar7;
      if (uVar7 == 0) {
        pbVar13 = (byte *)((uint)pbVar21 & (uint)pbVar9);
      }
      else {
        pbVar13 = pbVar21;
        if (pbVar17 <= pbVar21) {
          pbVar13 = pbVar21 + -((int)pbVar17 * ((uint)pbVar21 / (uint)pbVar17));
        }
      }
      piVar18 = *(int **)(pbRam2013d068 + (int)pbVar13 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)pbVar13 << 2;
      if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 8) = pbVar9;
        *(byte **)(unaff_r7 + 0xc) = pbVar22;
        *(byte **)(unaff_r7 + 0x10) = pbVar8;
        do {
          pbVar22 = (byte *)piVar18[1];
          if (pbVar21 != pbVar22) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((pbVar13 != (byte *)((uint)pbVar22 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c86cf34;
                pbVar22 = (byte *)piVar18[1];
              } while (pbVar21 != pbVar22);
            }
            else {
              do {
                if (pbVar17 <= pbVar22) {
                  pbVar22 = pbVar22 + -((int)pbVar17 * ((uint)pbVar22 / (uint)pbVar17));
                }
                if ((pbVar13 != pbVar22) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                goto LAB_0c86cf34;
                pbVar22 = (byte *)piVar18[1];
              } while (pbVar21 != pbVar22);
            }
          }
          bVar1 = *(byte *)(piVar18 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar18[3] == uVar10) &&
               (pbVar8 = (byte *)FUN_0c130b48(piVar18[4],*(undefined4 *)(unaff_r7 + 0x10),uVar10),
               pbVar8 == (byte *)0x0)) {
LAB_0c86d16e:
              iVar20 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c86cfba;
            }
          }
          else if (uVar10 == bVar1 >> 1) {
            if (uVar10 == 0) goto LAB_0c86d16e;
            pbVar9 = (byte *)(*(int *)(unaff_r7 + 0x10) + -1);
            pbVar22 = (byte *)(piVar18 + 2);
            while( true ) {
              pbVar22 = pbVar22 + 1;
              pbVar8 = (byte *)(uint)*pbVar22;
              pbVar9 = pbVar9 + 1;
              if (pbVar8 != (byte *)(uint)*pbVar9) break;
              if ((byte *)((int)(piVar18 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar22)) == (byte *)0x0)
              goto LAB_0c86d16e;
            }
          }
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
LAB_0c86cf34:
        pbVar22 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar22;
    piVar18 = (int *)FUN_0c689664(0x18);
    iVar20 = *(int *)(unaff_r7 + 0x14);
    if (piVar18 + 2 != (int *)0x0) {
      if ((int)((uint)*(byte *)(iVar20 + -1) << 0x1f) < 0) {
        uVar7 = *(uint *)(iVar20 + 3);
        uVar11 = *(undefined4 *)(iVar20 + 7);
        if (uVar7 < 0xb) {
          *(char *)(piVar18 + 2) = (char)(uVar7 << 1);
          iVar6 = (int)piVar18 + 9;
        }
        else {
          *(int *)(unaff_r7 + 0xc) = iVar20;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar11;
          if (0xffffffef < uVar7) goto LAB_0c86ef4e;
          uVar10 = uVar7 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x14) = uVar10;
          iVar6 = FUN_0c689664(uVar10);
          iVar20 = *(int *)(unaff_r7 + 0xc);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar10 = *(uint *)(unaff_r7 + 0x14);
          piVar18[4] = iVar6;
          piVar18[2] = uVar10 | 1;
          piVar18[3] = uVar7;
        }
        *(int *)(unaff_r7 + 0x14) = iVar20;
        func_0x0c4c7d80(iVar6,uVar11,uVar7 + 1);
        iVar20 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar6 = *(int *)(iVar20 + 3);
        iVar15 = *(int *)(iVar20 + 7);
        piVar18[2] = *(int *)(iVar20 + -1);
        piVar18[3] = iVar6;
        piVar18[4] = iVar15;
      }
      *(undefined1 *)(piVar18 + 5) = *(undefined1 *)(iVar20 + 0xb);
    }
    fVar28 = fRam2013d078;
    fVar29 = (float)(uRam2013d074 + 1);
    fVar27 = (float)pbVar17 * fRam2013d078;
    piVar18[1] = (int)pbVar21;
    *piVar18 = 0;
    if (fVar29 == fVar27 || fVar29 < fVar27 != (NAN(fVar29) || NAN(fVar27))) {
      if (pbVar17 == (byte *)0x0) {
        pbVar22 = (byte *)0x1;
        goto LAB_0c86d18e;
      }
      iVar6 = *(int *)(unaff_r7 + 0x18);
      pbVar8 = pbRam2013d068;
LAB_0c86cf9e:
      piVar19 = *(int **)(pbVar8 + iVar6);
      if (piVar19 == (int *)0x0) goto LAB_0c86d2b4;
LAB_0c86cfa6:
      *piVar18 = *piVar19;
      *piVar19 = (int)piVar18;
    }
    else {
      pbVar22 = (byte *)((int)pbVar17 * 2);
      if (pbVar17 < (byte *)0x3) {
        pbVar22 = pbVar22 + 1;
      }
      else if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
        pbVar22 = pbVar22 + 1;
      }
LAB_0c86d18e:
      fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
      pbVar9 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (pbVar9 < pbVar22) {
        pbVar9 = pbVar22;
      }
      if (pbVar9 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d06c) {
          pbVar9 = (byte *)0x2;
          goto LAB_0c86d5d6;
        }
        *(int *)(unaff_r7 + 0x18) = iVar20;
        pbVar22 = (byte *)FUN_0c689664(8);
        iVar20 = *(int *)(unaff_r7 + 0x18);
        if (pbRam2013d068 != (byte *)0x0) {
          pbVar9 = (byte *)0x2;
          pbVar17 = pbRam2013d068;
          pbRam2013d068 = pbVar22;
          goto LAB_0c86d1dc;
        }
        pbVar9 = (byte *)0x2;
        pbRam2013d068 = pbVar22;
        pbVar22[0] = 0;
        pbVar22[1] = 0;
        pbVar22[2] = 0;
        pbVar22[3] = 0;
        pbRam2013d06c = (byte *)0x2;
LAB_0c86d1fc:
        iVar6 = 4;
        do {
          pbVar22 = pbRam2013d068 + iVar6;
          pbVar22[0] = 0;
          piVar19 = piRam2013d070;
          pbVar22[1] = 0;
          pbVar22[2] = 0;
          pbVar22[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)pbVar9 * 4 - iVar6 != 0);
        if (piRam2013d070 != (int *)0x0) {
          pbVar17 = pbVar9 + -1;
          pbVar22 = (byte *)piRam2013d070[1];
          if (((uint)pbVar17 & (uint)pbVar9) != 0) {
            if (pbVar9 <= pbVar22) {
              pbVar22 = pbVar22 + -((int)pbVar9 * ((uint)pbVar22 / (uint)pbVar9));
            }
            pbVar17 = pbRam2013d068 + (int)pbVar22 * 4;
            pbVar17[0] = 0x70;
            pbVar17[1] = 0xd0;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
            piVar14 = (int *)*piVar19;
joined_r0x0c86d23c:
            if (piVar14 != (int *)0x0) {
              do {
                pbVar17 = (byte *)piVar14[1];
                if (pbVar9 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar9 * ((uint)pbVar17 / (uint)pbVar9));
                }
                if (pbVar17 != pbVar22) {
                  if (*(int *)(pbRam2013d068 + (int)pbVar17 * 4) != 0) goto code_r0x0c86d24e;
                  *(int **)(pbRam2013d068 + (int)pbVar17 * 4) = piVar19;
                }
                piVar23 = (int *)*piVar14;
                piVar19 = piVar14;
                piVar14 = piVar23;
                pbVar22 = pbVar17;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c86d28e;
          }
LAB_0c86dd86:
          piVar19 = piRam2013d070;
          pbVar8 = pbRam2013d068 + ((uint)pbVar17 & (uint)pbVar22) * 4;
          pbVar8[0] = 0x70;
          pbVar8[1] = 0xd0;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
          uVar7 = (uint)pbVar17 & (uint)pbVar22;
          piVar14 = (int *)*piVar19;
          while (piVar23 = piVar14, piVar23 != (int *)0x0) {
            uVar10 = piVar23[1] & (uint)pbVar17;
            if (uVar10 != uVar7) {
              if (*(int *)(pbRam2013d068 + uVar10 * 4) == 0) {
                *(int **)(pbRam2013d068 + uVar10 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar23;
                *piVar23 = **(int **)(pbRam2013d068 + uVar10 * 4);
                **(undefined4 **)(pbRam2013d068 + uVar10 * 4) = piVar23;
                piVar23 = piVar19;
                uVar10 = uVar7;
              }
            }
            uVar7 = uVar10;
            piVar19 = piVar23;
            piVar14 = (int *)*piVar23;
          }
        }
      }
      else {
        if (((uint)(pbVar9 + -1) & (uint)pbVar9) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar20;
          pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
          iVar20 = *(int *)(unaff_r7 + 0x18);
        }
        if (pbRam2013d06c < pbVar9) {
          *(int *)(unaff_r7 + 0x18) = iVar20;
          if ((byte *)0x3fffffff < pbVar9) goto LAB_0c86ef4e;
          pbVar22 = (byte *)FUN_0c689664((int)pbVar9 << 2);
          iVar20 = *(int *)(unaff_r7 + 0x18);
          bVar26 = pbRam2013d068 != (byte *)0x0;
          pbVar17 = pbRam2013d068;
          pbRam2013d068 = pbVar22;
          if (bVar26) {
LAB_0c86d1dc:
            pbVar22 = pbRam2013d06c;
            *(int *)(unaff_r7 + 0x18) = iVar20;
            FUN_0c688864(pbVar17,(int)pbVar22 << 2);
            iVar20 = *(int *)(unaff_r7 + 0x18);
          }
          pbVar17 = (byte *)0x0;
          pbVar22 = pbRam2013d068;
          pbRam2013d06c = pbVar9;
          pbVar22[0] = 0;
          pbVar22[1] = 0;
          pbVar22[2] = 0;
          pbVar22[3] = 0;
          if (pbVar9 != (byte *)0x1) goto LAB_0c86d1fc;
          if (piRam2013d070 != (int *)0x0) {
            pbVar22 = (byte *)piRam2013d070[1];
            goto LAB_0c86dd86;
          }
        }
        else {
LAB_0c86d5d6:
          pbVar22 = pbRam2013d06c;
          if (pbVar9 < pbRam2013d06c) {
            fVar28 = (float)FPRoundInt((float)uRam2013d074 / fRam2013d078,0x20,1,0);
            pbVar17 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
            if ((pbRam2013d06c < (byte *)0x3) ||
               (((uint)(pbRam2013d06c + -1) & (uint)pbRam2013d06c) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar20;
              pbVar17 = (byte *)FUN_0c14b6ec();
              iVar20 = *(int *)(unaff_r7 + 0x18);
              if (pbVar9 < pbVar17) {
LAB_0c86d708:
                pbVar9 = pbVar17;
                if (pbVar22 <= pbVar17) goto LAB_0c86d28e;
              }
              else {
LAB_0c86e008:
                pbVar17 = pbRam2013d06c;
                pbVar22 = pbRam2013d068;
                if (pbVar9 == (byte *)0x0) {
                  if (pbRam2013d068 == (byte *)0x0) {
                    pbVar8 = (byte *)0x0;
                    pbRam2013d068 = pbVar9;
                  }
                  else {
                    pbRam2013d068 = pbVar9;
                    *(int *)(unaff_r7 + 0x18) = iVar20;
                    FUN_0c688864(pbVar22,(int)pbVar17 << 2);
                    iVar20 = *(int *)(unaff_r7 + 0x18);
                    pbVar8 = pbRam2013d068;
                  }
                  iVar6 = (int)pbVar21 << 2;
                  pbVar17 = (byte *)0x0;
                  pbRam2013d06c = pbVar9;
                  *(int *)(unaff_r7 + 0x18) = iVar6;
                  goto LAB_0c86cf9e;
                }
              }
LAB_0c86d620:
              if ((byte *)0x3fffffff < pbVar9) goto LAB_0c86ef4e;
            }
            else {
              if ((byte *)0x1 < pbVar17) {
                pbVar17 = (byte *)(1 << (0x20U - LZCOUNT(pbVar17 + -1) & 0xff));
                if (pbVar9 < pbVar17) goto LAB_0c86d708;
                goto LAB_0c86d620;
              }
              if (pbVar17 <= pbVar9) goto LAB_0c86e008;
              pbVar9 = (byte *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar20;
            pbVar8 = (byte *)FUN_0c689664((int)pbVar9 * 4);
            pbVar17 = pbRam2013d06c;
            pbVar22 = pbRam2013d068;
            iVar20 = *(int *)(unaff_r7 + 0x18);
            bVar26 = pbRam2013d068 != (byte *)0x0;
            pbRam2013d068 = pbVar8;
            if (bVar26) {
              *(int *)(unaff_r7 + 0x18) = iVar20;
              FUN_0c688864(pbVar22,(int)pbVar17 << 2);
              iVar20 = *(int *)(unaff_r7 + 0x18);
            }
            pbVar17 = (byte *)0x0;
            pbVar22 = pbRam2013d068;
            pbRam2013d06c = pbVar9;
            pbVar22[0] = 0;
            pbVar22[1] = 0;
            pbVar22[2] = 0;
            pbVar22[3] = 0;
            if (pbVar9 == (byte *)0x1) {
              if (piRam2013d070 != (int *)0x0) {
                pbVar22 = (byte *)piRam2013d070[1];
                goto LAB_0c86ed22;
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar22 = pbRam2013d068 + iVar6;
                pbVar22[0] = 0;
                piVar19 = piRam2013d070;
                pbVar22[1] = 0;
                pbVar22[2] = 0;
                pbVar22[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)pbVar9 * 4 != iVar6);
              if (piRam2013d070 != (int *)0x0) {
                pbVar17 = pbVar9 + -1;
                pbVar22 = (byte *)piRam2013d070[1];
                if (((uint)pbVar17 & (uint)pbVar9) != 0) {
                  if (pbVar9 <= pbVar22) {
                    pbVar22 = pbVar22 + -((int)pbVar9 * ((uint)pbVar22 / (uint)pbVar9));
                  }
                  pbVar17 = pbRam2013d068 + (int)pbVar22 * 4;
                  pbVar17[0] = 0x70;
                  pbVar17[1] = 0xd0;
                  pbVar17[2] = 0x13;
                  pbVar17[3] = 0x20;
                  piVar14 = (int *)*piVar19;
joined_r0x0c86d6a8:
                  if (piVar14 != (int *)0x0) {
                    do {
                      pbVar17 = (byte *)piVar14[1];
                      if (pbVar9 <= pbVar17) {
                        pbVar17 = pbVar17 + -((int)pbVar9 * ((uint)pbVar17 / (uint)pbVar9));
                      }
                      if (pbVar17 != pbVar22) {
                        if (*(int *)(pbRam2013d068 + (int)pbVar17 * 4) != 0) goto code_r0x0c86d6ba;
                        *(int **)(pbRam2013d068 + (int)pbVar17 * 4) = piVar19;
                      }
                      piVar23 = (int *)*piVar14;
                      piVar19 = piVar14;
                      piVar14 = piVar23;
                      pbVar22 = pbVar17;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c86d28e;
                }
LAB_0c86ed22:
                piVar19 = piRam2013d070;
                pbVar8 = pbRam2013d068 + ((uint)pbVar22 & (uint)pbVar17) * 4;
                pbVar8[0] = 0x70;
                pbVar8[1] = 0xd0;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                uVar7 = (uint)pbVar22 & (uint)pbVar17;
                piVar14 = (int *)*piVar19;
                while (piVar23 = piVar14, piVar23 != (int *)0x0) {
                  uVar10 = piVar23[1] & (uint)pbVar17;
                  if (uVar10 != uVar7) {
                    if (*(int *)(pbRam2013d068 + uVar10 * 4) == 0) {
                      *(int **)(pbRam2013d068 + uVar10 * 4) = piVar19;
                    }
                    else {
                      *piVar19 = *piVar23;
                      *piVar23 = **(int **)(pbRam2013d068 + uVar10 * 4);
                      **(undefined4 **)(pbRam2013d068 + uVar10 * 4) = piVar23;
                      piVar23 = piVar19;
                      uVar10 = uVar7;
                    }
                  }
                  uVar7 = uVar10;
                  piVar19 = piVar23;
                  piVar14 = (int *)*piVar23;
                }
              }
            }
          }
        }
      }
LAB_0c86d28e:
      pbVar17 = pbRam2013d06c;
      pbVar8 = pbRam2013d068;
      if (((uint)(pbRam2013d06c + -1) & (uint)pbRam2013d06c) == 0) {
        pbVar21 = (byte *)((uint)pbVar21 & (uint)(pbRam2013d06c + -1));
LAB_0c86d59a:
        iVar6 = (int)pbVar21 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar6;
        goto LAB_0c86cf9e;
      }
      if (pbVar21 < pbRam2013d06c) goto LAB_0c86d59a;
      iVar6 = ((int)pbVar21 - (int)pbRam2013d06c * ((uint)pbVar21 / (uint)pbRam2013d06c)) * 4;
      *(int *)(unaff_r7 + 0x18) = iVar6;
      piVar19 = *(int **)(pbVar8 + iVar6);
      if (piVar19 != (int *)0x0) goto LAB_0c86cfa6;
LAB_0c86d2b4:
      *piVar18 = (int)piRam2013d070;
      pbVar22 = pbVar8 + *(int *)(unaff_r7 + 0x18);
      piRam2013d070 = piVar18;
      pbVar22[0] = 0x70;
      pbVar22[1] = 0xd0;
      pbVar22[2] = 0x13;
      pbVar22[3] = 0x20;
      if (*piVar18 != 0) {
        pbVar22 = *(byte **)(*piVar18 + 4);
        if (((uint)pbVar17 & (uint)(pbVar17 + -1)) == 0) {
          pbVar22 = (byte *)((uint)pbVar22 & (uint)(pbVar17 + -1));
        }
        else if (pbVar17 <= pbVar22) {
          pbVar22 = pbVar22 + -((int)pbVar17 * ((uint)pbVar22 / (uint)pbVar17));
        }
        *(int **)(pbRam2013d068 + (int)pbVar22 * 4) = piVar18;
      }
    }
    uRam2013d074 = uRam2013d074 + 1;
LAB_0c86cfba:
    pbVar22 = (byte *)(iVar20 + 0x10);
    iVar6 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar6;
    if (iVar6 == unaff_r7 + 0x100) goto LAB_0c86ccba;
    pbVar8 = pbVar22;
    if ((int)((uint)*(byte *)(iVar20 + 0xf) << 0x1f) < 0) goto LAB_0c86ce46;
LAB_0c86cfd8:
    uVar10 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar22 = pbVar8;
    uVar7 = uVar10;
    if (3 < uVar10) goto LAB_0c86ce56;
LAB_0c86cfec:
    uVar16 = uVar7;
    pbVar21 = pbVar8;
    uVar10 = uVar7;
    if (uVar7 != 2) goto LAB_0c86ce8c;
LAB_0c86cff8:
    uVar16 = uVar16 ^ (uint)pbVar21[1] << 8;
  } while( true );
code_r0x0c86cbe6:
  *piVar14 = *piVar23;
  *piVar23 = **(int **)(pbRam2013d068 + (int)pbVar17 * 4);
  **(undefined4 **)(pbRam2013d068 + (int)pbVar17 * 4) = piVar23;
  piVar23 = (int *)*piVar14;
  goto joined_r0x0c86cbb6;
code_r0x0c86d6ba:
  *piVar19 = *piVar14;
  *piVar14 = **(int **)(pbRam2013d068 + (int)pbVar17 * 4);
  **(undefined4 **)(pbRam2013d068 + (int)pbVar17 * 4) = piVar14;
  piVar14 = (int *)*piVar19;
  goto joined_r0x0c86d6a8;
code_r0x0c86d24e:
  *piVar19 = *piVar14;
  *piVar14 = **(int **)(pbRam2013d068 + (int)pbVar17 * 4);
  **(undefined4 **)(pbRam2013d068 + (int)pbVar17 * 4) = piVar14;
  piVar14 = (int *)*piVar19;
  goto joined_r0x0c86d23c;
}


