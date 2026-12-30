// FUN_0c8e4130 @ 0xc8e4130  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e4130(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  byte *pbVar13;
  int *piVar14;
  uint *puVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  byte *unaff_r4;
  byte *pbVar21;
  undefined1 *unaff_r7;
  uint uVar22;
  int *unaff_r8;
  byte *pbVar23;
  int unaff_r10;
  int *unaff_r11;
  byte *pbVar24;
  char cVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  byte *pbVar30;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e4130:
  iVar17 = (int)unaff_r4 << 2;
  pbVar21 = (byte *)0x0;
  *(int *)(unaff_r7 + 0x1c) = iVar17;
LAB_0c8e2c9a:
  do {
    piVar14 = *(int **)(param_1 + iVar17);
joined_r0x0c8e2c9e:
    if (piVar14 == (int *)0x0) {
      *unaff_r8 = unaff_r11[2];
      iVar17 = *(int *)(unaff_r7 + 0x1c);
      unaff_r11[2] = (int)unaff_r8;
      *(undefined4 *)(param_1 + iVar17) = 0x2013d444;
      if (*unaff_r8 != 0) {
        pbVar11 = *(byte **)(*unaff_r8 + 4);
        if (((uint)pbVar21 & (uint)(pbVar21 + -1)) == 0) {
          pbVar11 = (byte *)((uint)pbVar11 & (uint)(pbVar21 + -1));
        }
        else if (pbVar21 <= pbVar11) {
          pbVar11 = pbVar11 + -((int)pbVar21 * ((uint)pbVar11 / (uint)pbVar21));
        }
        *(int **)(*unaff_r11 + (int)pbVar11 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar14;
      *piVar14 = (int)unaff_r8;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
    iVar17 = *(int *)(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
    *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar17 + 0x14);
    if ((undefined1 *)(iVar17 + 0x14) == unaff_r7 + 0xc4) {
      if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x9c] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x88] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
      }
      pbVar11 = (byte *)0x0;
      unaff_r7[0x54] = 2;
      uVar2 = uRam2cb9ec50;
      uVar9 = uRam2cb9ec4c;
      *(undefined4 *)(unaff_r7 + 0x44) = 10;
      unaff_r7[0x49] = uVar2;
      pbVar21 = pbRam2013d42c;
      unaff_r7[0x4a] = 0;
      *(undefined4 *)(unaff_r7 + 0x45) = uVar9;
      *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
      if (pbVar21 != (byte *)0x0) goto LAB_0c8e2628;
      goto LAB_0c8e2d00;
    }
    pbVar11 = *(byte **)(unaff_r7 + 0x24);
    if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
      uVar22 = *(uint *)(pbVar11 + 3);
      pbVar11 = *(byte **)(pbVar11 + 7);
      uVar19 = uVar22;
      if (3 < uVar22) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar21 = pbVar11;
      uVar20 = uVar19;
      uVar22 = uVar19;
      if (uVar19 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
      if (uVar19 == 3) {
        uVar20 = uVar20 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
        goto LAB_0c8e2b8e;
      }
      if (uVar19 == 1) goto LAB_0c8e2b8e;
    }
    else {
      uVar22 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar19 = uVar22;
      if (uVar22 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
      pbVar21 = pbVar11 + (uVar22 - 4 & 0xfffffffc) + 4;
      pbVar24 = pbVar11;
      uVar20 = uVar22;
      do {
        pbVar13 = pbVar24 + 4;
        uVar20 = unaff_r10 * uVar20 ^
                 unaff_r10 *
                 (unaff_r10 * *(int *)pbVar24 ^ (uint)(unaff_r10 * *(int *)pbVar24) >> 0x18);
        pbVar24 = pbVar13;
      } while (pbVar13 != pbVar21);
      uVar19 = uVar22 & 3;
      if (uVar19 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar20 = uVar20 ^ (uint)pbVar21[1] << 8;
LAB_0c8e2b8e:
      uVar20 = unaff_r10 * (*pbVar21 ^ uVar20);
    }
    uVar19 = unaff_r10 * (uVar20 ^ uVar20 >> 0xd);
    pbVar21 = (byte *)unaff_r11[1];
    unaff_r4 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    if (pbVar21 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      pbVar24 = pbVar21 + -1;
      *(uint *)(unaff_r7 + 0x18) = (uint)pbVar21 & (uint)pbVar24;
      if (((uint)pbVar21 & (uint)pbVar24) == 0) {
        pbVar13 = (byte *)((uint)unaff_r4 & (uint)pbVar24);
      }
      else {
        pbVar13 = unaff_r4;
        if (pbVar21 <= unaff_r4) {
          pbVar13 = unaff_r4 + -((int)pbVar21 * ((uint)unaff_r4 / (uint)pbVar21));
        }
      }
      piVar14 = *(int **)(*unaff_r11 + (int)pbVar13 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar13 << 2;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x10) = pbVar24;
        *(byte **)(unaff_r7 + 0x14) = pbVar11;
        do {
          pbVar11 = (byte *)piVar14[1];
          if (unaff_r4 != pbVar11) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar13 != (byte *)((uint)pbVar11 & *(uint *)(unaff_r7 + 0x10))) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e2c28;
                pbVar11 = (byte *)piVar14[1];
              } while (unaff_r4 != pbVar11);
            }
            else {
              do {
                if (pbVar21 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar21 * ((uint)pbVar11 / (uint)pbVar21));
                }
                if ((pbVar13 != pbVar11) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c8e2c28;
                pbVar11 = (byte *)piVar14[1];
              } while (unaff_r4 != pbVar11);
            }
          }
          bVar1 = *(byte *)(piVar14 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar14[3] == uVar22) &&
               (iVar17 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x14),uVar22),
               iVar17 == 0)) goto LAB_0c8e2cb6;
          }
          else if (uVar22 == bVar1 >> 1) {
            if (uVar22 == 0) goto LAB_0c8e2cb6;
            pcVar8 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
            piVar4 = piVar14 + 2;
            while( true ) {
              piVar4 = (int *)((int)piVar4 + 1);
              pcVar8 = pcVar8 + 1;
              if (*(char *)piVar4 != *pcVar8) break;
              if ((char *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)piVar4)) == (char *)0x0)
              goto LAB_0c8e2cb6;
            }
          }
          piVar14 = (int *)*piVar14;
          if (piVar14 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2c28:
    unaff_r8 = (int *)FUN_0c689664(0x1c);
    pbVar11 = (byte *)(unaff_r8 + 2);
    if (pbVar11 != (byte *)0x0) {
      pbVar24 = *(byte **)(unaff_r7 + 0x24);
      pbVar13 = (byte *)((uint)pbVar24[-1] << 0x1f);
      if (-1 < (int)pbVar13) {
        iVar17 = *(int *)(pbVar24 + 3);
        iVar10 = *(int *)(pbVar24 + 7);
        *(undefined4 *)pbVar11 = *(undefined4 *)(pbVar24 + -1);
        unaff_r8[3] = iVar17;
        unaff_r8[4] = iVar10;
LAB_0c8e2c4c:
        iVar17 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        unaff_r8[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        unaff_r8[6] = iVar17;
        goto LAB_0c8e2c5a;
      }
      uVar19 = *(uint *)(pbVar24 + 3);
      uVar9 = *(undefined4 *)(pbVar24 + 7);
      if (uVar19 < 0xb) {
        *(char *)(unaff_r8 + 2) = (char)(uVar19 << 1);
        iVar17 = (int)unaff_r8 + 9;
LAB_0c8e3ce4:
        func_0x0ca00680(iVar17,uVar9,uVar19 + 1);
        goto LAB_0c8e2c4c;
      }
      cVar25 = (int)(uVar19 + 0x11) < 0;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar9;
      if (uVar19 < 0xfffffff0) {
        uVar22 = uVar19 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x18) = uVar22;
        iVar17 = FUN_0c689664(uVar22);
        uVar22 = *(uint *)(unaff_r7 + 0x18);
        unaff_r8[4] = iVar17;
        unaff_r8[2] = uVar22 | 1;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x14);
        unaff_r8[3] = uVar19;
        goto LAB_0c8e3ce4;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2c5a:
    fVar27 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    fVar28 = (float)pbVar21 * fVar27;
    pbVar24 = (byte *)0x0;
    unaff_r8[1] = (int)unaff_r4;
    *unaff_r8 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (pbVar21 != (byte *)0x0) {
        param_1 = *unaff_r11;
        iVar17 = *(int *)(unaff_r7 + 0x1c);
        goto LAB_0c8e2c9a;
      }
      pbVar13 = (byte *)0x1;
    }
    else {
      pbVar13 = (byte *)((int)pbVar21 * 2);
      if (pbVar21 < (byte *)0x3) {
        pbVar13 = pbVar13 + 1;
      }
      else if (((uint)(pbVar21 + -1) & (uint)pbVar21) != 0) {
        pbVar13 = pbVar13 + 1;
      }
    }
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    pbVar11 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (pbVar11 < pbVar13) {
      pbVar11 = pbVar13;
    }
    if (pbVar11 == (byte *)0x1) {
      pbVar21 = (byte *)unaff_r11[1];
      if ((byte *)0x1 < pbVar21) {
        pbVar11 = (byte *)0x2;
        pbVar13 = (byte *)0x1;
        goto LAB_0c8e35ec;
      }
      puVar3 = (undefined4 *)FUN_0c689664(8);
      iVar17 = *unaff_r11;
      *unaff_r11 = (int)puVar3;
      if (iVar17 != 0) {
        pbVar11 = (byte *)0x2;
LAB_0c8e3198:
        FUN_0c688864(iVar17,unaff_r11[1] << 2);
        puVar3 = (undefined4 *)*unaff_r11;
        goto LAB_0c8e31a6;
      }
      pbVar11 = (byte *)0x2;
      *puVar3 = 0;
      unaff_r11[1] = 2;
LAB_0c8e31b4:
      iVar17 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar17) = 0;
        iVar17 = iVar17 + 4;
      } while ((int)pbVar11 * 4 - iVar17 != 0);
      piVar14 = (int *)unaff_r11[2];
      if (piVar14 != (int *)0x0) {
        pbVar21 = pbVar11 + -1;
        pbVar24 = (byte *)piVar14[1];
        if (((uint)pbVar21 & (uint)pbVar11) == 0) {
LAB_0c8e3dd4:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar24 & (uint)pbVar21) * 4) = 0x2013d444;
          uVar19 = (uint)pbVar24 & (uint)pbVar21;
          piVar4 = (int *)*piVar14;
          while (piVar6 = piVar4, piVar6 != (int *)0x0) {
            uVar22 = piVar6[1] & (uint)pbVar21;
            if (uVar22 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar22 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar6;
                *piVar6 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar6;
                piVar6 = piVar14;
                uVar22 = uVar19;
              }
            }
            uVar19 = uVar22;
            piVar14 = piVar6;
            piVar4 = (int *)*piVar6;
          }
        }
        else {
          if (pbVar11 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)pbVar11 * ((uint)pbVar24 / (uint)pbVar11));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar24 * 4) = 0x2013d444;
          for (piVar4 = (int *)*piVar14; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            while( true ) {
              pbVar21 = (byte *)piVar4[1];
              if (pbVar11 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)pbVar11 * ((uint)pbVar21 / (uint)pbVar11));
              }
              if (pbVar21 == pbVar24) goto LAB_0c8e3238;
              if (*(int *)(*unaff_r11 + (int)pbVar21 * 4) == 0) break;
              *piVar14 = *piVar4;
              *piVar4 = **(int **)(*unaff_r11 + (int)pbVar21 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar21 * 4) = piVar4;
              piVar4 = (int *)*piVar14;
              if (piVar4 == (int *)0x0) goto LAB_0c8e3240;
            }
            *(int **)(*unaff_r11 + (int)pbVar21 * 4) = piVar14;
LAB_0c8e3238:
            piVar14 = piVar4;
            pbVar24 = pbVar21;
          }
        }
      }
      goto LAB_0c8e3240;
    }
    pbVar13 = pbVar11 + -1;
    if (((uint)pbVar13 & (uint)pbVar11) != 0) {
      pbVar11 = (byte *)FUN_0c14b6ec(pbVar11);
    }
    pbVar21 = (byte *)unaff_r11[1];
    if (pbVar21 < pbVar11) {
      cVar25 = (int)(pbVar11 + -0x40000000) < 0;
      if (pbVar11 < (byte *)0x40000000) {
        puVar3 = (undefined4 *)FUN_0c689664((int)pbVar11 << 2);
        iVar17 = *unaff_r11;
        *unaff_r11 = (int)puVar3;
        if (iVar17 != 0) goto LAB_0c8e3198;
LAB_0c8e31a6:
        pbVar21 = (byte *)0x0;
        unaff_r11[1] = (int)pbVar11;
        *puVar3 = 0;
        if (pbVar11 != (byte *)0x1) goto LAB_0c8e31b4;
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 != (int *)0x0) {
          pbVar24 = (byte *)piVar14[1];
          goto LAB_0c8e3dd4;
        }
        goto LAB_0c8e3240;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e35ec:
    if (pbVar11 < pbVar21) {
      fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      pbVar30 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      pbVar23 = pbVar11;
      if ((pbVar21 < (byte *)0x3) || (pbVar13 = pbVar21 + -1, ((uint)pbVar13 & (uint)pbVar21) != 0))
      {
        pbVar30 = (byte *)FUN_0c14b6ec();
        if (pbVar11 < pbVar30) {
LAB_0c8e370a:
          pbVar23 = pbVar30;
          if (pbVar21 <= pbVar30) goto LAB_0c8e3240;
        }
        else {
LAB_0c8e410a:
          if (pbVar11 == (byte *)0x0) {
            iVar17 = *unaff_r11;
            *unaff_r11 = 0;
            if (iVar17 == 0) {
              unaff_r11[1] = 0;
              param_1 = 0;
            }
            else {
              FUN_0c688864(iVar17,unaff_r11[1] << 2);
              param_1 = *unaff_r11;
              unaff_r11[1] = 0;
            }
            goto code_r0x0c8e4130;
          }
        }
LAB_0c8e3636:
        cVar25 = (int)(pbVar23 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
      }
      else {
        if ((byte *)0x1 < pbVar30) {
          pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar30 + -1));
          pbVar30 = (byte *)(1 << ((uint)pbVar13 & 0xff));
          if (pbVar11 < pbVar30) goto LAB_0c8e370a;
          goto LAB_0c8e3636;
        }
        if (pbVar30 <= pbVar11) goto LAB_0c8e410a;
        pbVar23 = (byte *)0x1;
      }
      puVar3 = (undefined4 *)FUN_0c689664((int)pbVar23 * 4);
      iVar17 = *unaff_r11;
      *unaff_r11 = (int)puVar3;
      if (iVar17 == 0) {
        unaff_r11[1] = (int)pbVar23;
      }
      else {
        FUN_0c688864(iVar17,unaff_r11[1] << 2);
        puVar3 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)pbVar23;
      }
      pbVar21 = (byte *)0x0;
      *puVar3 = 0;
      if (pbVar23 == (byte *)0x1) {
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 != (int *)0x0) {
          pbVar11 = (byte *)piVar14[1];
LAB_0c8e54f2:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar11 & (uint)pbVar21) * 4) = 0x2013d444;
          uVar19 = (uint)pbVar11 & (uint)pbVar21;
          piVar4 = (int *)*piVar14;
          while (piVar6 = piVar4, piVar6 != (int *)0x0) {
            uVar22 = piVar6[1] & (uint)pbVar21;
            if (uVar22 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar22 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar6;
                *piVar6 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar6;
                piVar6 = piVar14;
                uVar22 = uVar19;
              }
            }
            uVar19 = uVar22;
            piVar14 = piVar6;
            piVar4 = (int *)*piVar6;
          }
        }
      }
      else {
        iVar17 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar17) = 0;
          iVar17 = iVar17 + 4;
        } while ((int)pbVar23 * 4 != iVar17);
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 != (int *)0x0) {
          pbVar21 = pbVar23 + -1;
          pbVar11 = (byte *)piVar14[1];
          if (((uint)pbVar21 & (uint)pbVar23) == 0) goto LAB_0c8e54f2;
          if (pbVar23 <= pbVar11) {
            pbVar11 = pbVar11 + -((int)pbVar23 * ((uint)pbVar11 / (uint)pbVar23));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar11 * 4) = 0x2013d444;
LAB_0c8e36b2:
          pbVar21 = pbVar11;
          piVar4 = piVar14;
          piVar14 = (int *)*piVar4;
          if (piVar14 != (int *)0x0) {
            while( true ) {
              pbVar11 = (byte *)piVar14[1];
              if (pbVar23 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar23 * ((uint)pbVar11 / (uint)pbVar23));
              }
              if (pbVar11 == pbVar21) goto LAB_0c8e36b2;
              if (*(int *)(*unaff_r11 + (int)pbVar11 * 4) == 0) break;
              *piVar4 = *piVar14;
              *piVar14 = **(int **)(*unaff_r11 + (int)pbVar11 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar11 * 4) = piVar14;
              piVar14 = (int *)*piVar4;
              if (piVar14 == (int *)0x0) goto LAB_0c8e3240;
            }
            *(int **)(*unaff_r11 + (int)pbVar11 * 4) = piVar4;
            goto LAB_0c8e36b2;
          }
        }
      }
LAB_0c8e3240:
      pbVar21 = (byte *)unaff_r11[1];
    }
    param_1 = *unaff_r11;
    if (((uint)(pbVar21 + -1) & (uint)pbVar21) != 0) {
      if (unaff_r4 < pbVar21) goto LAB_0c8e3596;
      iVar17 = ((int)unaff_r4 - (int)pbVar21 * ((uint)unaff_r4 / (uint)pbVar21)) * 4;
      *(int *)(unaff_r7 + 0x1c) = iVar17;
      piVar14 = *(int **)(param_1 + iVar17);
      goto joined_r0x0c8e2c9e;
    }
    unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar21 + -1));
LAB_0c8e3596:
    iVar17 = (int)unaff_r4 << 2;
    *(int *)(unaff_r7 + 0x1c) = iVar17;
  } while( true );
code_r0x0c8e30b0:
  *(undefined4 *)pbVar24 = *(undefined4 *)pbVar13;
  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + (int)pbVar30 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar30 * 4) = pbVar13;
  pbVar13 = *(byte **)pbVar24;
  goto joined_r0x0c8e309a;
LAB_0c8e2628:
  do {
    pbVar24 = pbRam2013d428 + (int)pbVar11 * 4;
    pbVar24[0] = 0;
    pbVar23 = pbRam2013d430;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    pbVar11 = pbVar11 + 1;
  } while (pbVar21 != pbVar11);
  pbRam2013d430 = (byte *)0x0;
  uRam2013d434 = 0;
  if (pbVar23 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar21 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar23 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar24 = unaff_r7 + 0x45;
      pbVar11 = pbVar23;
      pbVar13 = pbVar24;
      if ((byte *)0x3 < pbVar23) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar30 = pbVar23;
      pbVar11 = pbVar23;
      pbVar13 = pbVar24;
      if (pbVar23 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar23 == (byte *)0x3) {
        pbVar30 = (byte *)((uint)pbVar30 ^ (uint)pbVar24[2] << 0x10 ^ (uint)pbVar24[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar23 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar23 = *(byte **)(unaff_r7 + 0x48);
      pbVar24 = *(byte **)(unaff_r7 + 0x4c);
      pbVar11 = pbVar23;
      pbVar13 = pbVar24;
      if (pbVar23 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar24 = pbVar13 + ((uint)(pbVar11 + -4) & 0xfffffffc) + 4;
      pbVar23 = pbVar13;
      pbVar30 = pbVar11;
      do {
        pbVar18 = pbVar23 + 4;
        pbVar30 = (byte *)((int)pbVar30 * 0x5bd1e995 ^
                          (*(int *)pbVar23 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar23 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar23 = pbVar18;
      } while (pbVar18 != pbVar24);
      pbVar23 = (byte *)((uint)pbVar11 & 3);
      if (pbVar23 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar30 = (byte *)((uint)pbVar30 ^ (uint)pbVar24[1] << 8);
LAB_0c8e2d5e:
      pbVar30 = (byte *)(((uint)*pbVar24 ^ (uint)pbVar30) * 0x5bd1e995);
    }
    uVar19 = ((uint)pbVar30 ^ (uint)pbVar30 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar23 = pbRam2013d42c + -1;
      uVar19 = (uint)pbRam2013d42c & (uint)pbVar23;
      *(uint *)(unaff_r7 + 0x20) = uVar19;
      if (uVar19 == 0) {
        pbVar30 = (byte *)((uint)unaff_r4 & (uint)pbVar23);
      }
      else {
        pbVar30 = unaff_r4;
        if (pbVar21 <= unaff_r4) {
          pbVar30 = unaff_r4 + -((int)pbVar21 * ((uint)unaff_r4 / (uint)pbVar21));
        }
      }
      pbVar24 = (byte *)((int)pbVar30 << 2);
      piVar14 = *(int **)(pbRam2013d428 + (int)pbVar30 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar24;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar13;
        do {
          pbVar13 = (byte *)piVar14[1];
          if (unaff_r4 == pbVar13) {
LAB_0c8e2dd2:
            bVar1 = *(byte *)(piVar14 + 2);
          }
          else {
            pbVar24 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar24 != (byte *)0x0) {
              do {
                if (pbVar21 <= pbVar13) {
                  pbVar24 = (byte *)((uint)pbVar13 / (uint)pbVar21);
                  pbVar13 = pbVar13 + -((int)pbVar21 * (int)pbVar24);
                }
                if ((pbVar30 != pbVar13) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar13 = (byte *)piVar14[1];
              } while (unaff_r4 != pbVar13);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar30 != (byte *)((uint)pbVar23 & (uint)pbVar13)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar13 = (byte *)piVar14[1];
            } while (unaff_r4 != pbVar13);
            bVar1 = *(byte *)(piVar14 + 2);
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if (((byte *)piVar14[3] == pbVar11) &&
               (pbVar24 = pbVar11,
               iVar17 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x1c)), iVar17 == 0))
            goto LAB_0c8e2e7e;
          }
          else if (pbVar11 == (byte *)(uint)(bVar1 >> 1)) {
            if (pbVar11 == (byte *)0x0) goto LAB_0c8e2e7e;
            pbVar18 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
            pbVar13 = (byte *)(piVar14 + 2);
            while( true ) {
              pbVar13 = pbVar13 + 1;
              pbVar18 = pbVar18 + 1;
              pbVar24 = (byte *)(uint)*pbVar18;
              if ((byte *)(uint)*pbVar13 != pbVar24) break;
              pbVar24 = (byte *)((int)(piVar14 + 2) + -(int)pbVar13);
              if (pbVar24 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
            }
          }
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar11 = (byte *)FUN_0c689664(0x1c);
    if (pbVar11 + 8 != (byte *)0x0) {
      pbVar13 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar24 = (byte *)((int)pbVar13 << 0x1f);
      if ((int)pbVar24 < 0) {
        uVar19 = *(uint *)(unaff_r7 + 0x48);
        uVar9 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar19 < 0xb) {
          pbVar11[8] = (byte)(uVar19 << 1);
          pbVar24 = pbVar11 + 9;
        }
        else {
          cVar25 = (int)(uVar19 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar9;
          if (0xffffffef < uVar19) goto LAB_0c8e57c2;
          uVar22 = uVar19 + 0x10 & 0xfffffff0;
          pbVar24 = (byte *)FUN_0c689664(uVar22);
          *(byte **)(pbVar11 + 0x10) = pbVar24;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar11 + 8) = uVar22 | 1;
          *(uint *)(pbVar11 + 0xc) = uVar19;
        }
        func_0x0ca00680(pbVar24,uVar9,uVar19 + 1);
      }
      else {
        uVar9 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar11 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar11 + 0xc) = uVar9;
        *(undefined4 *)(pbVar11 + 0x10) = uVar12;
      }
      uVar9 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar11 + 0x18) = uVar9;
    }
    fVar27 = fRam2013d438;
    fVar29 = (float)(uRam2013d434 + 1);
    fVar28 = (float)pbVar21 * fRam2013d438;
    pbVar24 = (byte *)0x0;
    *(byte **)(pbVar11 + 4) = unaff_r4;
    pbVar11[0] = 0;
    pbVar11[1] = 0;
    pbVar11[2] = 0;
    pbVar11[3] = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (pbVar21 == (byte *)0x0) {
        pbVar13 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar17 = *(int *)(unaff_r7 + 0x24);
      pbVar13 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar3 = *(undefined4 **)(pbVar13 + iVar17);
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar11 = pbRam2013d430;
      pbVar24 = *(byte **)(unaff_r7 + 0x24);
      pbVar13 = pbVar13 + (int)pbVar24;
      pbRam2013d430 = pbVar11;
      pbVar13[0] = 0x30;
      pbVar23 = pbRam2013d428;
      pbVar13[1] = 0xd4;
      pbVar13[2] = 0x13;
      pbVar13[3] = 0x20;
      if (*(int *)pbVar11 != 0) {
        pbVar24 = *(byte **)(*(int *)pbVar11 + 4);
        if (((uint)pbVar21 & (uint)(pbVar21 + -1)) == 0) {
          pbVar24 = (byte *)((uint)pbVar24 & (uint)(pbVar21 + -1));
        }
        else if (pbVar21 <= pbVar24) {
          pbVar24 = pbVar24 + -((int)pbVar21 * ((uint)pbVar24 / (uint)pbVar21));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar11;
        pbVar24 = pbVar23;
      }
    }
    else {
      pbVar13 = (byte *)((int)pbVar21 * 2);
      if (pbVar21 < (byte *)0x3) {
        pbVar13 = pbVar13 + 1;
      }
      else if (((uint)(pbVar21 + -1) & (uint)pbVar21) != 0) {
        pbVar13 = pbVar13 + 1;
      }
LAB_0c8e2ff4:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (pbVar23 < pbVar13) {
        pbVar23 = pbVar13;
      }
      if (pbVar23 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar23 = (byte *)0x2;
          pbVar13 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar21 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar23 = (byte *)0x2;
          pbVar24 = pbRam2013d428;
          pbRam2013d428 = pbVar21;
LAB_0c8e303e:
          FUN_0c688864(pbVar24,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar21;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        pbVar23 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar17 = 4;
        do {
          pbVar21 = pbRam2013d428 + iVar17;
          pbVar21[0] = 0;
          pbVar24 = pbRam2013d430;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          iVar17 = iVar17 + 4;
        } while ((int)pbVar23 * 4 != iVar17);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar13 = pbVar23 + -1;
          pbVar21 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar13 & (uint)pbVar23) != 0) {
            if (pbVar23 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)pbVar23 * ((uint)pbVar21 / (uint)pbVar23));
            }
            pbVar13 = pbRam2013d428 + (int)pbVar21 * 4;
            pbVar13[0] = 0x30;
            pbVar13[1] = 0xd4;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            pbVar13 = *(byte **)pbVar24;
joined_r0x0c8e309a:
            if (pbVar13 != (byte *)0x0) {
              do {
                pbVar30 = *(byte **)(pbVar13 + 4);
                if (pbVar23 <= pbVar30) {
                  pbVar30 = pbVar30 + -((int)pbVar23 * ((uint)pbVar30 / (uint)pbVar23));
                }
                if (pbVar30 != pbVar21) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar30 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar30 * 4) = pbVar24;
                }
                pbVar18 = *(byte **)pbVar13;
                pbVar21 = pbVar30;
                pbVar24 = pbVar13;
                pbVar13 = pbVar18;
                if (pbVar18 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar23 = pbRam2013d430;
          pbVar24 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar13) * 4;
          pbVar24[0] = 0x30;
          pbVar24[1] = 0xd4;
          pbVar24[2] = 0x13;
          pbVar24[3] = 0x20;
          uVar19 = (uint)pbVar21 & (uint)pbVar13;
          pbVar21 = *(byte **)pbVar23;
          while (pbVar24 = pbVar21, pbVar24 != (byte *)0x0) {
            while (uVar22 = (uint)pbVar13 & *(uint *)(pbVar24 + 4), uVar22 != uVar19) {
              if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar23;
                break;
              }
              *(undefined4 *)pbVar23 = *(undefined4 *)pbVar24;
              *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar24;
              pbVar24 = *(byte **)pbVar23;
              if (pbVar24 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar19 = uVar22;
            pbVar23 = pbVar24;
            pbVar21 = *(byte **)pbVar24;
          }
        }
      }
      else {
        pbVar13 = pbVar23 + -1;
        if (((uint)pbVar13 & (uint)pbVar23) != 0) {
          pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
        }
        if (pbRam2013d42c < pbVar23) {
          cVar25 = (int)(pbVar23 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
          pbVar21 = (byte *)FUN_0c689664((int)pbVar23 << 2);
          bVar26 = pbRam2013d428 != (byte *)0x0;
          pbVar24 = pbRam2013d428;
          pbRam2013d428 = pbVar21;
          if (bVar26) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar21 = pbRam2013d428;
          pbRam2013d42c = pbVar23;
          pbVar21[0] = 0;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          if (pbVar23 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar13 = (byte *)0x0;
            pbVar21 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar21 = pbRam2013d42c;
          if (pbVar23 < pbRam2013d42c) {
            fVar27 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar30 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar13 = pbRam2013d42c + -1, ((uint)pbVar13 & (uint)pbRam2013d42c) != 0)) {
              pbVar30 = (byte *)FUN_0c14b6ec();
              if (pbVar23 < pbVar30) {
LAB_0c8e3842:
                pbVar23 = pbVar30;
                if (pbVar21 <= pbVar30) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar21 = pbRam2013d428;
                if (pbVar23 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar13 = (byte *)0x0;
                    pbRam2013d428 = pbVar23;
                  }
                  else {
                    pbRam2013d428 = pbVar23;
                    FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
                    pbVar13 = pbRam2013d428;
                  }
                  iVar17 = (int)unaff_r4 << 2;
                  pbVar21 = (byte *)0x0;
                  pbRam2013d42c = pbVar23;
                  *(int *)(unaff_r7 + 0x24) = iVar17;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar25 = (int)(pbVar23 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar30) {
                pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar30 + -1));
                pbVar30 = (byte *)(1 << ((uint)pbVar13 & 0xff));
                if (pbVar23 < pbVar30) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar30 <= pbVar23) goto LAB_0c8e413a;
              pbVar23 = (byte *)0x1;
            }
            pbVar24 = (byte *)FUN_0c689664((int)pbVar23 * 4);
            pbVar21 = pbRam2013d428;
            bVar26 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar24;
            if (bVar26) {
              FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
            }
            pbVar21 = pbRam2013d428;
            pbRam2013d42c = pbVar23;
            pbVar21[0] = 0;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            if (pbVar23 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar24 = (byte *)0x0;
                pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar23 = pbRam2013d430;
                pbVar13 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar24) * 4;
                pbVar13[0] = 0x30;
                pbVar13[1] = 0xd4;
                pbVar13[2] = 0x13;
                pbVar13[3] = 0x20;
                uVar19 = (uint)pbVar21 & (uint)pbVar24;
                pbVar21 = *(byte **)pbVar23;
                while (pbVar13 = pbVar21, pbVar13 != (byte *)0x0) {
                  uVar22 = (uint)pbVar24 & *(uint *)(pbVar13 + 4);
                  if (uVar22 != uVar19) {
                    if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar23;
                    }
                    else {
                      *(undefined4 *)pbVar23 = *(undefined4 *)pbVar13;
                      *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar13;
                      uVar22 = uVar19;
                      pbVar13 = pbVar23;
                    }
                  }
                  uVar19 = uVar22;
                  pbVar23 = pbVar13;
                  pbVar21 = *(byte **)pbVar13;
                }
              }
            }
            else {
              iVar17 = 4;
              do {
                pbVar21 = pbRam2013d428 + iVar17;
                pbVar21[0] = 0;
                pbVar13 = pbRam2013d430;
                pbVar21[1] = 0;
                pbVar21[2] = 0;
                pbVar21[3] = 0;
                iVar17 = iVar17 + 4;
              } while ((int)pbVar23 * 4 != iVar17);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar24 = pbVar23 + -1;
                pbVar21 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar24 & (uint)pbVar23) == 0) goto LAB_0c8e5482;
                if (pbVar23 <= pbVar21) {
                  pbVar21 = pbVar21 + -((int)pbVar23 * ((uint)pbVar21 / (uint)pbVar23));
                }
                pbVar24 = pbRam2013d428 + (int)pbVar21 * 4;
                pbVar24[0] = 0x30;
                pbVar24[1] = 0xd4;
                pbVar24[2] = 0x13;
                pbVar24[3] = 0x20;
                pbVar24 = *(byte **)pbVar13;
                while (pbVar30 = pbVar24, pbVar30 != (byte *)0x0) {
                  pbVar18 = *(byte **)(pbVar30 + 4);
                  if (pbVar23 <= pbVar18) {
                    pbVar18 = pbVar18 + -((int)pbVar23 * ((uint)pbVar18 / (uint)pbVar23));
                  }
                  if (pbVar18 != pbVar21) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar18 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar13;
                    }
                    else {
                      *(undefined4 *)pbVar13 = *(undefined4 *)pbVar30;
                      *(undefined4 *)pbVar30 = **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar30;
                      pbVar18 = pbVar21;
                      pbVar30 = pbVar13;
                    }
                  }
                  pbVar21 = pbVar18;
                  pbVar13 = pbVar30;
                  pbVar24 = *(byte **)pbVar30;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar21 = pbRam2013d42c;
      pbVar13 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar17 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar17;
        goto LAB_0c8e2e6a;
      }
      if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar17 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar17;
      puVar3 = *(undefined4 **)(pbVar13 + iVar17);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar24 = (byte *)*puVar3;
      *(byte **)pbVar11 = pbVar24;
      *puVar3 = pbVar11;
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    pbVar21 = pbVar23 + 8;
    FUN_0c15daf8(pbVar21,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar23[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar23[8] << 0x1f) < 0) {
      pbVar30 = *(byte **)(pbVar23 + 0xc);
      pbVar13 = *(byte **)(pbVar23 + 0x10);
    }
    else {
      pbVar30 = (byte *)(uint)(pbVar23[8] >> 1);
      pbVar13 = pbVar23 + 9;
    }
    piVar14 = *(int **)pbVar23;
    pbVar24 = pbVar13;
    pbVar11 = pbVar30;
    if ((byte *)0x3 < pbVar30) {
      pbVar11 = pbVar13;
      pbVar18 = pbVar30;
      do {
        pbVar24 = pbVar11 + 4;
        pbVar18 = (byte *)((int)pbVar18 * 0x5bd1e995 ^
                          (*(int *)pbVar11 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar11 = pbVar24;
      } while (pbVar24 != pbVar13 + ((uint)(pbVar30 + -4) & 0xfffffffc) + 4);
      pbVar11 = (byte *)((uint)pbVar30 & 3);
      pbVar13 = pbVar13 + ((uint)(pbVar30 + -4) & 0xfffffffc) + 4;
      pbVar30 = pbVar18;
    }
    if (pbVar11 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar30 = (byte *)((uint)pbVar30 ^ (uint)pbVar13[1] << 8);
LAB_0c8e26ba:
      pbVar24 = (byte *)0x5bd1e995;
      pbVar30 = (byte *)(((uint)*pbVar13 ^ (uint)pbVar30) * 0x5bd1e995);
    }
    else {
      if (pbVar11 == (byte *)0x3) {
        pbVar30 = (byte *)((uint)pbVar30 ^ (uint)pbVar13[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar11 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar19 = ((uint)pbVar30 ^ (uint)pbVar30 >> 0xd) * 0x5bd1e995;
    pbVar13 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    *(byte **)(pbVar23 + 4) = pbVar13;
    pbVar30 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar27 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar27) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar21 = unaff_r4 + 1;
      }
      else {
        pbVar21 = (byte *)0x1;
      }
      fVar27 = (float)FPRoundInt(fVar27 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r4 < pbVar21) {
        unaff_r4 = pbVar21;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar30) {
          unaff_r4 = (byte *)0x2;
          pbVar13 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar21 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar11 = pbRam2013d428;
          pbRam2013d428 = pbVar21;
LAB_0c8e27fa:
          FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar21;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar17 = 4;
        do {
          pbVar21 = pbRam2013d428 + iVar17;
          pbVar21[0] = 0;
          pbVar24 = pbRam2013d430;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          iVar17 = iVar17 + 4;
        } while ((int)unaff_r4 * 4 - iVar17 != 0);
        pbVar30 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar11 = unaff_r4 + -1;
          pbVar21 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar11 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
          if (unaff_r4 <= pbVar21) {
            pbVar21 = pbVar21 + -((int)unaff_r4 * ((uint)pbVar21 / (uint)unaff_r4));
          }
          pbVar11 = pbRam2013d428 + (int)pbVar21 * 4;
          pbVar11[0] = 0x30;
          pbVar11[1] = 0xd4;
          pbVar11[2] = 0x13;
          pbVar11[3] = 0x20;
          pbVar11 = *(byte **)pbVar24;
          while (pbVar13 = pbVar11, pbVar30 = pbRam2013d42c, pbVar13 != (byte *)0x0) {
            pbVar30 = *(byte **)(pbVar13 + 4);
            if (unaff_r4 <= pbVar30) {
              pbVar30 = pbVar30 + -((int)unaff_r4 * ((uint)pbVar30 / (uint)unaff_r4));
            }
            if (pbVar30 == pbVar21) {
LAB_0c8e2882:
              pbVar11 = *(byte **)pbVar13;
              pbVar24 = pbVar13;
              pbVar21 = pbVar30;
            }
            else {
              if (*(int *)(pbRam2013d428 + (int)pbVar30 * 4) == 0) {
                *(byte **)(pbRam2013d428 + (int)pbVar30 * 4) = pbVar24;
                goto LAB_0c8e2882;
              }
              *(undefined4 *)pbVar24 = *(undefined4 *)pbVar13;
              *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + (int)pbVar30 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar30 * 4) = pbVar13;
              pbVar11 = *(byte **)pbVar24;
            }
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar13 = unaff_r4 + -1;
        if (((uint)pbVar13 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar30 = pbRam2013d42c;
        }
        if (pbVar30 < unaff_r4) {
          cVar25 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar21 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar26 = pbRam2013d428 != (byte *)0x0;
          pbVar11 = pbRam2013d428;
          pbRam2013d428 = pbVar21;
          if (bVar26) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar11 = (byte *)0x0;
          pbVar21 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar21[0] = 0;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar30 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
            pbVar13 = pbRam2013d430;
            pbVar24 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar11) * 4;
            pbVar24[0] = 0x30;
            pbVar24[1] = 0xd4;
            pbVar24[2] = 0x13;
            pbVar24[3] = 0x20;
            uVar19 = (uint)pbVar21 & (uint)pbVar11;
            pbVar21 = *(byte **)pbVar13;
            while (pbVar24 = pbVar21, pbVar30 = pbRam2013d42c, pbVar24 != (byte *)0x0) {
              uVar22 = *(uint *)(pbVar24 + 4) & (uint)pbVar11;
              if (uVar22 != uVar19) {
                if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar13;
                }
                else {
                  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar24;
                  *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar24;
                  pbVar24 = pbVar13;
                  uVar22 = uVar19;
                }
              }
              uVar19 = uVar22;
              pbVar13 = pbVar24;
              pbVar21 = *(byte **)pbVar24;
            }
          }
        }
        else {
LAB_0c8e3b74:
          if (unaff_r4 < pbVar30) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar24 = pbRam2013d42c + -1;
    uVar19 = (uint)pbRam2013d42c & (uint)pbVar24;
    *(byte **)(unaff_r7 + 0x24) = pbVar24;
    pbVar18 = pbRam2013d428;
    if (uVar19 == 0) {
      pbVar7 = (byte *)((uint)pbVar24 & (uint)pbVar13);
    }
    else {
      pbVar7 = pbVar13;
      if (pbVar30 <= pbVar13) {
        pbVar7 = pbVar13 + -((int)pbVar30 * ((uint)pbVar13 / (uint)pbVar30));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4) != (undefined4 *)0x0) &&
       (pbVar11 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4), pbVar11 != (byte *)0x0
       )) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar23;
      *(int **)(unaff_r7 + 0x20) = piVar14;
      *(byte **)(unaff_r7 + 0x18) = pbVar24;
      *(byte **)(unaff_r7 + 0x14) = pbVar18;
      do {
        pbVar24 = *(byte **)(pbVar11 + 4);
        if (pbVar13 != pbVar24) {
          if (uVar19 == 0) {
            do {
              if ((pbVar7 != (byte *)((uint)pbVar24 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar11 = *(byte **)pbVar11, pbVar11 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar24 = *(byte **)(pbVar11 + 4);
            } while (pbVar13 != pbVar24);
          }
          else {
            do {
              if (pbVar30 <= pbVar24) {
                pbVar24 = pbVar24 + -((int)pbVar30 * ((uint)pbVar24 / (uint)pbVar30));
              }
              if ((pbVar7 != pbVar24) || (pbVar11 = *(byte **)pbVar11, pbVar11 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar24 = *(byte **)(pbVar11 + 4);
            } while (pbVar13 != pbVar24);
          }
        }
        bVar1 = pbVar11[8];
        if ((bVar1 & 1) == 0) {
          pbVar24 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar21 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar24 != (byte *)(uint)(*pbVar21 >> 1)) goto LAB_0c8e276a;
          pbVar18 = pbVar23 + 9;
LAB_0c8e356a:
          if (pbVar24 != (byte *)0x0) {
            pbVar18 = pbVar18 + -1;
            pbVar16 = pbVar11 + 8;
            while( true ) {
              pbVar16 = pbVar16 + 1;
              pbVar18 = pbVar18 + 1;
              if (*pbVar16 != *pbVar18) break;
              if (pbVar11 + (int)(pbVar24 + (8 - (int)pbVar16)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          piVar14 = *(int **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar24 = *(byte **)(pbVar11 + 0xc);
        if ((int)((uint)*pbVar21 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar24 == *(byte **)(pbVar23 + 0xc)) {
            pbVar18 = *(byte **)(pbVar23 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar9 = *(undefined4 *)(pbVar11 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar24 == (byte *)(uint)(*pbVar21 >> 1)) {
          uVar9 = *(undefined4 *)(pbVar11 + 0x10);
          pbVar18 = pbVar23 + 9;
LAB_0c8e2760:
          iVar17 = FUN_0c130b48(uVar9,pbVar18);
          if (iVar17 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar11 = *(byte **)pbVar11;
      } while (pbVar11 != (byte *)0x0);
LAB_0c8e2770:
      pbVar24 = *(byte **)(unaff_r7 + 0x18);
      pbVar23 = *(byte **)(unaff_r7 + 0x1c);
      piVar14 = *(int **)(unaff_r7 + 0x20);
      pbVar18 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar27 = (float)(uRam2013d434 + 1);
    fVar28 = (float)pbVar30 * fRam2013d438;
    if (fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28))) {
LAB_0c8e289a:
      if (uVar19 == 0) goto LAB_0c8e3bd2;
      if (pbVar30 <= pbVar13) {
        pbVar13 = pbVar13 + -((int)pbVar30 * ((uint)pbVar13 / (uint)pbVar30));
      }
      puVar3 = *(undefined4 **)(pbVar18 + (int)pbVar13 * 4);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar24 = (byte *)*puVar3;
      *(byte **)pbVar23 = pbVar24;
      *puVar3 = pbVar23;
    }
    else {
      unaff_r4 = (byte *)((int)pbVar30 * 2);
      if (pbVar30 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar27 = (float)FPRoundInt(fVar27 / fRam2013d438,0x20,1,0);
      pbVar13 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar30) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar13) {
        unaff_r4 = pbVar13;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar27 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar21 = (byte *)((uint)(0.0 < fVar27) * (int)fVar27);
      pbVar11 = unaff_r4;
      if (((byte *)0x2 < pbVar30) && (pbVar13 = pbVar30 + -1, ((uint)pbVar13 & (uint)pbVar30) == 0))
      {
        if ((byte *)0x1 < pbVar21) {
          pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
          pbVar18 = (byte *)(1 << ((uint)pbVar13 & 0xff));
          if (unaff_r4 < pbVar18) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar21 <= unaff_r4) goto LAB_0c8e3baa;
        pbVar11 = (byte *)0x1;
LAB_0c8e4450:
        pbVar24 = (byte *)FUN_0c689664((int)pbVar11 * 4);
        pbVar21 = pbRam2013d428;
        bVar26 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar24;
        if (bVar26) {
          FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
        }
        pbVar24 = (byte *)0x0;
        pbVar21 = pbRam2013d428;
        pbRam2013d42c = pbVar11;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        if (pbVar11 == (byte *)0x1) {
          pbVar30 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar13 = pbRam2013d430;
            pbVar11 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar24) * 4;
            pbVar11[0] = 0x30;
            pbVar11[1] = 0xd4;
            pbVar11[2] = 0x13;
            pbVar11[3] = 0x20;
            uVar19 = (uint)pbVar21 & (uint)pbVar24;
            pbVar21 = *(byte **)pbVar13;
            while (pbVar11 = pbVar21, pbVar30 = pbRam2013d42c, pbVar11 != (byte *)0x0) {
              uVar22 = *(uint *)(pbVar11 + 4) & (uint)pbVar24;
              if (uVar22 != uVar19) {
                if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar13;
                }
                else {
                  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar11;
                  *(undefined4 *)pbVar11 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar11;
                  pbVar11 = pbVar13;
                  uVar22 = uVar19;
                }
              }
              uVar19 = uVar22;
              pbVar13 = pbVar11;
              pbVar21 = *(byte **)pbVar11;
            }
          }
        }
        else {
          iVar17 = 4;
          do {
            pbVar21 = pbRam2013d428 + iVar17;
            pbVar21[0] = 0;
            pbVar13 = pbRam2013d430;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            iVar17 = iVar17 + 4;
          } while ((int)pbVar11 * 4 - iVar17 != 0);
          pbVar30 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar24 = pbVar11 + -1;
            pbVar21 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar24 & (uint)pbVar11) == 0) goto LAB_0c8e564e;
            if (pbVar11 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)pbVar11 * ((uint)pbVar21 / (uint)pbVar11));
            }
            pbVar24 = pbRam2013d428 + (int)pbVar21 * 4;
            pbVar24[0] = 0x30;
            pbVar24[1] = 0xd4;
            pbVar24[2] = 0x13;
            pbVar24[3] = 0x20;
            pbVar24 = *(byte **)pbVar13;
            while (pbVar18 = pbVar24, pbVar30 = pbRam2013d42c, pbVar18 != (byte *)0x0) {
              pbVar30 = *(byte **)(pbVar18 + 4);
              if (pbVar11 <= pbVar30) {
                pbVar30 = pbVar30 + -((int)pbVar11 * ((uint)pbVar30 / (uint)pbVar11));
              }
              if (pbVar30 != pbVar21) {
                if (*(int *)(pbRam2013d428 + (int)pbVar30 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar30 * 4) = pbVar13;
                }
                else {
                  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar18;
                  *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + (int)pbVar30 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar30 * 4) = pbVar18;
                  pbVar18 = pbVar13;
                  pbVar30 = pbVar21;
                }
              }
              pbVar21 = pbVar30;
              pbVar13 = pbVar18;
              pbVar24 = *(byte **)pbVar18;
            }
          }
        }
LAB_0c8e288c:
        pbVar24 = pbVar30 + -1;
        pbVar13 = *(byte **)(pbVar23 + 4);
        uVar19 = (uint)pbVar30 & (uint)pbVar24;
        pbVar18 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar18 = (byte *)FUN_0c14b6ec(pbVar21);
      pbVar21 = pbVar13;
      if (unaff_r4 < pbVar18) {
LAB_0c8e4442:
        bVar26 = pbVar30 <= pbVar18;
        pbVar11 = pbVar18;
        pbVar30 = pbRam2013d42c;
        if (bVar26) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar25 = (int)(pbVar11 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar11) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar30 = pbRam2013d428;
      pbVar13 = pbVar21;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar18 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar30,(int)pbRam2013d42c << 2);
        pbVar18 = pbRam2013d428;
      }
      pbVar30 = (byte *)0x0;
      pbVar24 = (byte *)0xffffffff;
      pbVar13 = *(byte **)(pbVar23 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar24);
      puVar3 = *(undefined4 **)(pbVar18 + (int)pbVar13 * 4);
      uVar19 = 0;
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar23 = pbRam2013d430;
      pbVar21 = pbRam2013d428 + (int)pbVar13 * 4;
      pbRam2013d430 = pbVar23;
      pbVar21[0] = 0x30;
      pbVar11 = pbRam2013d428;
      pbVar21[1] = 0xd4;
      pbVar21[2] = 0x13;
      pbVar21[3] = 0x20;
      if (*(int *)pbVar23 != 0) {
        pbVar21 = *(byte **)(*(int *)pbVar23 + 4);
        if (uVar19 == 0) {
          pbVar21 = (byte *)((uint)pbVar21 & (uint)pbVar24);
        }
        else if (pbVar30 <= pbVar21) {
          pbVar21 = pbVar21 + -((int)pbVar30 * ((uint)pbVar21 / (uint)pbVar30));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar23;
        pbVar24 = pbVar11;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (piVar14 != (int *)0x0) {
      pbVar24 = (byte *)(uint)*(byte *)(piVar14 + 2);
      piVar4 = (int *)*piVar14;
      if ((int)pbVar24 << 0x1f < 0) goto LAB_0c8e28fc;
      do {
        FUN_0c688864(piVar14,0x1c);
        piVar14 = piVar4;
        while( true ) {
          if (piVar14 == (int *)0x0) goto LAB_0c8e2e7e;
          pbVar24 = (byte *)(uint)*(byte *)(piVar14 + 2);
          piVar4 = (int *)*piVar14;
          if (-1 < (int)pbVar24 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(piVar14[4],piVar14[2] & 0xfffffffe);
          FUN_0c688864(piVar14,0x1c);
          piVar14 = piVar4;
        }
      } while( true );
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar21 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar13 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar13 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar25 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar11 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar11 = pbRam2013d420 + 0x10;
      puVar5 = (undefined1 *)FUN_0c689664((uint)pbVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar11 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar19,pbVar21 + 1);
  }
  else {
    puVar15 = *(uint **)(unaff_r7 + 0xc);
    *puVar15 = uRam2013d41c;
    puVar15[1] = (uint)pbVar21;
    puVar15[2] = uVar19;
  }
  pbVar24 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar21 = pbRam2013d420;
  pbVar13 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar13 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar25 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar11 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar11 = pbRam2013d420 + 0x10;
      puVar5 = (undefined1 *)FUN_0c689664((uint)pbVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar11 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar19,pbVar21 + 1);
  }
  else {
    puVar15 = *(uint **)(unaff_r7 + 0xc);
    *puVar15 = uRam2013d41c;
    puVar15[1] = (uint)pbVar21;
    puVar15[2] = uVar19;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar9);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar21 = pbRam2013d420;
  pbVar13 = (byte *)(uRam2013d41c & 0xff);
  pbVar24 = (byte *)((int)pbVar13 << 0x1f);
  if ((int)pbVar24 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar25 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar11 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar10 = iRam0000001f;
        pbVar21 = pbRam0000001b;
        uVar19 = uRam00000017;
        iVar17 = iRam00000013;
        if (cVar25 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar11;
        pbStack_10 = unaff_r4;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar17;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar10;
        if (iVar10 != 0) {
          uVar22 = *(uint *)(pbVar21 + 4);
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar22 = uVar22 & uVar19 - 1;
          }
          else if (uVar19 <= uVar22) {
            uVar22 = uVar22 - uVar19 * (uVar22 / uVar19);
          }
          *(byte ***)(iVar17 + uVar22 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar19 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar19 = uVar19 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar19) {
              uVar19 = uVar19 - uRam00000017 * (uVar19 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar19 * 4) = 0x1b;
          }
        }
        if (pbVar21 != (byte *)0x0) {
          pbVar13 = pbVar21 + 8;
          pbVar11 = *(byte **)pbVar21;
          unaff_r7 = auStack_28;
          puVar5 = auStack_28;
          if ((int)((uint)pbVar21[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar21,0x24), pbVar11 != (byte *)0x0) {
            while( true ) {
              pbVar13 = pbVar11 + 8;
              pbVar24 = (byte *)(uint)pbVar11[0x14];
              unaff_r4 = pbVar11;
              pbVar11 = *(byte **)pbVar11;
LAB_0c8e5854:
              pbVar21 = unaff_r4;
              puVar5 = unaff_r7;
              if (-1 < (int)pbVar24 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar5;
              FUN_0c688864(*(undefined4 *)(pbVar13 + 0x14),*(uint *)(pbVar13 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar21,0x24);
              if (pbVar11 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar17 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar17 != 0) {
          FUN_0c688864(iVar17,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar11 = pbRam2013d420 + 0x10;
      puVar5 = (undefined1 *)FUN_0c689664((uint)pbVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar11 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar19,pbVar21 + 1);
  }
  else {
    puVar15 = *(uint **)(unaff_r7 + 0xc);
    *puVar15 = uRam2013d41c;
    puVar15[1] = (uint)pbVar21;
    puVar15[2] = uVar19;
  }
  uVar9 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar9);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


