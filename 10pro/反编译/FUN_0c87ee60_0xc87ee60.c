// FUN_0c87ee60 @ 0xc87ee60  (thumb)

uint * FUN_0c87ee60(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  int *piVar21;
  int in_r3;
  int *piVar22;
  uint uVar23;
  undefined4 *puVar24;
  uint uVar25;
  uint uVar26;
  byte *unaff_r4;
  uint *puVar27;
  int iVar28;
  uint uVar29;
  byte *unaff_r5;
  byte *unaff_r6;
  uint *puVar30;
  int unaff_r7;
  int *piVar31;
  int *unaff_r8;
  uint *puVar32;
  int unaff_r9;
  byte *pbVar33;
  int *unaff_r10;
  int unaff_r11;
  uint uVar34;
  byte *pbVar35;
  uint uVar36;
  bool bVar37;
  float fVar38;
  byte *in_s14;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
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
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  
code_r0x0c87ee60:
  fVar38 = *(float *)(unaff_r4 + 0x10);
  fVar40 = (float)(in_r3 + 1);
  fVar39 = (float)in_s14 * fVar38;
  unaff_r8[1] = (int)unaff_r6;
  if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
    if (unaff_r5 == (byte *)0x0) {
      pbVar33 = (byte *)0x1;
      goto LAB_0c87ff8a;
    }
    iVar6 = *(int *)unaff_r4;
LAB_0c87ee8e:
    piVar22 = *(int **)(iVar6 + unaff_r9);
    if (piVar22 != (int *)0x0) goto LAB_0c87ee98;
LAB_0c880084:
    iVar28 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r8;
    *unaff_r8 = iVar28;
    *(undefined4 *)(iVar6 + unaff_r9) = 0x2013d11c;
    if (*unaff_r8 != 0) {
      pbVar33 = *(byte **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
        pbVar33 = (byte *)((uint)pbVar33 & (uint)(unaff_r5 + -1));
      }
      else if (unaff_r5 <= pbVar33) {
        pbVar33 = pbVar33 + -((int)unaff_r5 * ((uint)pbVar33 / (uint)unaff_r5));
      }
      *(int **)(*(int *)unaff_r4 + (int)pbVar33 * 4) = unaff_r8;
    }
  }
  else {
    pbVar33 = (byte *)((int)unaff_r5 * 2);
    if (unaff_r5 < (byte *)0x3) {
      pbVar33 = pbVar33 + 1;
    }
    else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
      pbVar33 = pbVar33 + 1;
    }
LAB_0c87ff8a:
    fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
    pbVar17 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
    if (pbVar17 < pbVar33) {
      pbVar17 = pbVar33;
    }
    if (pbVar17 == (byte *)0x1) {
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if ((byte *)0x1 < unaff_r5) {
        pbVar17 = (byte *)0x2;
        goto LAB_0c8807b8;
      }
      puVar24 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar24;
      if (iVar6 != 0) {
        pbVar17 = (byte *)0x2;
        goto LAB_0c87ffd2;
      }
      *puVar24 = 0;
      pbVar17 = (byte *)0x2;
      unaff_r4[4] = 2;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
LAB_0c87ffec:
      iVar6 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r4 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while (iVar6 != (int)pbVar17 * 4);
      piVar22 = *(int **)(unaff_r4 + 8);
      if (piVar22 != (int *)0x0) {
        pbVar35 = pbVar17 + -1;
        pbVar33 = (byte *)piVar22[1];
        if (((uint)pbVar35 & (uint)pbVar17) == 0) goto LAB_0c88150c;
        if (pbVar17 <= pbVar33) {
          pbVar33 = pbVar33 + -((int)pbVar17 * ((uint)pbVar33 / (uint)pbVar17));
        }
        *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar33 * 4) = 0x2013d11c;
LAB_0c880020:
        pbVar35 = pbVar33;
        piVar31 = piVar22;
        piVar22 = (int *)*piVar31;
        if (piVar22 != (int *)0x0) {
          while( true ) {
            pbVar33 = (byte *)piVar22[1];
            if (pbVar17 <= pbVar33) {
              pbVar33 = pbVar33 + -((int)pbVar17 * ((uint)pbVar33 / (uint)pbVar17));
            }
            if (pbVar33 == pbVar35) goto LAB_0c880020;
            if (*(int *)(*(int *)unaff_r4 + (int)pbVar33 * 4) == 0) break;
            *piVar31 = *piVar22;
            *piVar22 = **(int **)(*(int *)unaff_r4 + (int)pbVar33 * 4);
            **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar33 * 4) = piVar22;
            piVar22 = (int *)*piVar31;
            if (piVar22 == (int *)0x0) goto LAB_0c880060;
          }
          *(int **)(*(int *)unaff_r4 + (int)pbVar33 * 4) = piVar31;
          goto LAB_0c880020;
        }
      }
LAB_0c880060:
      unaff_r5 = *(byte **)(unaff_r4 + 4);
    }
    else {
      if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
        pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
      }
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if (unaff_r5 < pbVar17) {
        if (pbVar17 < (byte *)0x40000000) {
          puVar24 = (undefined4 *)FUN_0c689664((int)pbVar17 << 2);
          iVar6 = *(int *)unaff_r4;
          *(undefined4 **)unaff_r4 = puVar24;
          if (iVar6 != 0) {
LAB_0c87ffd2:
            FUN_0c688864(iVar6,*(int *)(unaff_r4 + 4) << 2);
            puVar24 = *(undefined4 **)unaff_r4;
          }
          *(byte **)(unaff_r4 + 4) = pbVar17;
          *puVar24 = 0;
          if (pbVar17 != (byte *)0x1) goto LAB_0c87ffec;
          piVar22 = *(int **)(unaff_r4 + 8);
          if (piVar22 != (int *)0x0) {
            pbVar35 = (byte *)0x0;
            pbVar33 = (byte *)piVar22[1];
LAB_0c88150c:
            *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar33 & (uint)pbVar35) * 4) = 0x2013d11c;
            uVar25 = (uint)pbVar33 & (uint)pbVar35;
            piVar31 = (int *)*piVar22;
            while (piVar21 = piVar31, piVar21 != (int *)0x0) {
              uVar26 = piVar21[1] & (uint)pbVar35;
              if (uVar26 != uVar25) {
                if (*(int *)(*(int *)unaff_r4 + uVar26 * 4) == 0) {
                  *(int **)(*(int *)unaff_r4 + uVar26 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar21;
                  *piVar21 = **(undefined4 **)(*(int *)unaff_r4 + uVar26 * 4);
                  **(int **)(*(int *)unaff_r4 + uVar26 * 4) = (int)piVar21;
                  piVar21 = piVar22;
                  uVar26 = uVar25;
                }
              }
              uVar25 = uVar26;
              piVar22 = piVar21;
              piVar31 = (int *)*piVar21;
            }
          }
          goto LAB_0c880060;
        }
        goto LAB_0c885a04;
      }
LAB_0c8807b8:
      if (pbVar17 < unaff_r5) {
        fVar38 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                   0x20,1,0);
        pbVar33 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
        if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
          pbVar33 = (byte *)FUN_0c14b6ec();
          if (pbVar17 < pbVar33) {
LAB_0c8808ce:
            pbVar17 = pbVar33;
            if (unaff_r5 <= pbVar33) goto LAB_0c880060;
          }
          else {
LAB_0c881b04:
            if (pbVar17 == (byte *)0x0) {
              unaff_r4[0] = 0;
              unaff_r4[1] = 0;
              unaff_r4[2] = 0;
              unaff_r4[3] = 0;
              if (*(int *)unaff_r4 == 0) {
                unaff_r4[4] = 0;
                unaff_r4[5] = 0;
                unaff_r4[6] = 0;
                unaff_r4[7] = 0;
                iVar6 = 0;
              }
              else {
                FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                iVar6 = *(int *)unaff_r4;
                unaff_r4[4] = 0;
                unaff_r4[5] = 0;
                unaff_r4[6] = 0;
                unaff_r4[7] = 0;
              }
              unaff_r5 = (byte *)0x0;
              unaff_r9 = (int)unaff_r6 << 2;
              goto LAB_0c87ee8e;
            }
          }
LAB_0c8807fe:
          if ((byte *)0x3fffffff < pbVar17) goto LAB_0c885a04;
        }
        else {
          if ((byte *)0x1 < pbVar33) {
            pbVar33 = (byte *)(1 << (0x20U - LZCOUNT(pbVar33 + -1) & 0xff));
            if (pbVar17 < pbVar33) goto LAB_0c8808ce;
            goto LAB_0c8807fe;
          }
          if (pbVar33 <= pbVar17) goto LAB_0c881b04;
          pbVar17 = (byte *)0x1;
        }
        *(byte **)(unaff_r7 + 0x28) = pbVar17;
        puVar24 = (undefined4 *)FUN_0c689664((int)pbVar17 * 4);
        iVar6 = *(int *)unaff_r4;
        uVar25 = *(uint *)(unaff_r7 + 0x28);
        *(undefined4 **)unaff_r4 = puVar24;
        if (iVar6 == 0) {
          *(uint *)(unaff_r4 + 4) = uVar25;
        }
        else {
          iVar28 = *(int *)(unaff_r4 + 4);
          *(uint *)(unaff_r7 + 0x28) = uVar25;
          FUN_0c688864(iVar6,iVar28 << 2);
          uVar25 = *(uint *)(unaff_r7 + 0x28);
          puVar24 = *(undefined4 **)unaff_r4;
          *(uint *)(unaff_r4 + 4) = uVar25;
        }
        *puVar24 = 0;
        if (uVar25 == 1) {
          piVar22 = *(int **)(unaff_r4 + 8);
          if (piVar22 != (int *)0x0) {
            uVar18 = 0;
            uVar26 = piVar22[1];
LAB_0c885132:
            *(undefined4 *)(*(int *)unaff_r4 + (uVar26 & uVar18) * 4) = 0x2013d11c;
            uVar25 = uVar26 & uVar18;
            piVar31 = (int *)*piVar22;
            while (piVar21 = piVar31, piVar21 != (int *)0x0) {
              uVar26 = uVar18 & piVar21[1];
              if (uVar26 != uVar25) {
                if (*(int *)(*(int *)unaff_r4 + uVar26 * 4) == 0) {
                  *(int **)(*(int *)unaff_r4 + uVar26 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar21;
                  *piVar21 = **(undefined4 **)(*(int *)unaff_r4 + uVar26 * 4);
                  **(int **)(*(int *)unaff_r4 + uVar26 * 4) = (int)piVar21;
                  uVar26 = uVar25;
                  piVar21 = piVar22;
                }
              }
              uVar25 = uVar26;
              piVar22 = piVar21;
              piVar31 = (int *)*piVar21;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*(int *)unaff_r4 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)pbVar17 * 4 - iVar6 != 0);
          piVar22 = *(int **)(unaff_r4 + 8);
          if (piVar22 != (int *)0x0) {
            uVar18 = uVar25 - 1;
            uVar26 = piVar22[1];
            if ((uVar18 & uVar25) == 0) goto LAB_0c885132;
            if (uVar25 <= uVar26) {
              uVar26 = uVar26 - uVar25 * (uVar26 / uVar25);
            }
            *(undefined4 *)(*(int *)unaff_r4 + uVar26 * 4) = 0x2013d11c;
LAB_0c880874:
            uVar18 = uVar26;
            piVar31 = piVar22;
            piVar22 = (int *)*piVar31;
            if (piVar22 != (int *)0x0) {
              while( true ) {
                uVar26 = piVar22[1];
                if (uVar25 <= uVar26) {
                  uVar26 = uVar26 - uVar25 * (uVar26 / uVar25);
                }
                if (uVar26 == uVar18) goto LAB_0c880874;
                if (*(int *)(*(int *)unaff_r4 + uVar26 * 4) == 0) break;
                *piVar31 = *piVar22;
                *piVar22 = **(int **)(*(int *)unaff_r4 + uVar26 * 4);
                **(undefined4 **)(*(int *)unaff_r4 + uVar26 * 4) = piVar22;
                piVar22 = (int *)*piVar31;
                if (piVar22 == (int *)0x0) goto LAB_0c880060;
              }
              *(int **)(*(int *)unaff_r4 + uVar26 * 4) = piVar31;
              goto LAB_0c880874;
            }
          }
        }
        goto LAB_0c880060;
      }
    }
    iVar6 = *(int *)unaff_r4;
    if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
      unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(unaff_r5 + -1));
LAB_0c8800b6:
      unaff_r9 = (int)unaff_r6 << 2;
      goto LAB_0c87ee8e;
    }
    if (unaff_r6 < unaff_r5) goto LAB_0c8800b6;
    unaff_r9 = ((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4;
    piVar22 = *(int **)(iVar6 + unaff_r9);
    if (piVar22 == (int *)0x0) goto LAB_0c880084;
LAB_0c87ee98:
    *unaff_r8 = *piVar22;
    *piVar22 = (int)unaff_r8;
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  piVar22 = unaff_r10;
  if (*(int *)(unaff_r7 + 0x2c) != unaff_r11) goto LAB_0c87ee1a;
LAB_0c87e682:
  bVar1 = *(byte *)(unaff_r7 + 0x434);
  iVar28 = *(int *)(unaff_r7 + 0x24);
  iVar6 = unaff_r7 + 0x430;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar6 + 0xc),*(uint *)(iVar6 + 4) & 0xfffffffe);
    }
    if (iVar6 == iVar28) break;
    bVar1 = *(byte *)(iVar6 + -0xc);
    iVar6 = iVar6 + -0x10;
  }
  pbVar17 = (byte *)0x0;
  puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
  puVar24[4] = 0x14;
  *puVar24 = 0x10;
  uVar4 = uRam2cca677c;
  *(undefined4 *)(unaff_r7 + 0x135) = uRam2cca6780;
  *(undefined1 *)((int)puVar24 + 9) = 0;
  *(undefined1 *)(puVar24 + 3) = 0;
  *(undefined4 *)(unaff_r7 + 0x131) = uVar4;
  uVar3 = uRam2cca6790;
  uVar4 = uRam2cca6788;
  *(undefined4 *)(unaff_r7 + 0x145) = uRam2cca678c;
  *(undefined2 *)(unaff_r7 + 0x149) = uVar3;
  iVar6 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x141) = uVar4;
  *(undefined2 *)(iVar6 + 0x1b) = 0x100;
  *(undefined4 *)(iVar6 + 0x20) = 0x12;
  uVar4 = uRam2cca6794;
  *(undefined4 *)(unaff_r7 + 0x155) = uRam2cca6798;
  iVar6 = *(int *)(unaff_r7 + 0x14);
  *(undefined1 *)(unaff_r7 + 0x159) = uRam2cca679c;
  *(undefined4 *)(unaff_r7 + 0x151) = uVar4;
  *(undefined4 *)(iVar6 + 0x30) = 0x12;
  uVar13 = uRam2cca67a4;
  uVar4 = uRam2cca67a0;
  *(undefined1 *)(iVar6 + 0x2c) = 2;
  *(undefined4 *)(unaff_r7 + 0x161) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x165) = uVar13;
  *(undefined1 *)(iVar6 + 0x2a) = 0;
  *(undefined1 *)(unaff_r7 + 0x169) = uRam2cca67a8;
  *(undefined4 *)(iVar6 + 0x40) = 10;
  uVar2 = uRam2cb40908;
  *(undefined4 *)(unaff_r7 + 0x171) = uRam2cb40904;
  *(undefined1 *)(unaff_r7 + 0x175) = uVar2;
  uVar3 = uRam2cb436e4;
  *(undefined4 *)(iVar6 + 0x50) = 6;
  pbVar33 = pbRam2013d104;
  *(undefined2 *)(unaff_r7 + 0x181) = uVar3;
  uVar2 = uRam2cb436e6;
  *(undefined1 *)(iVar6 + 0x3a) = 0;
  *(undefined1 *)(unaff_r7 + 0x183) = uVar2;
  *(undefined1 *)(iVar6 + 0x3c) = 3;
  *(undefined1 *)(iVar6 + 0x4c) = 4;
  *(undefined1 *)(iVar6 + 0x5c) = 5;
  *(undefined1 *)(iVar6 + 0x46) = 0;
  *(undefined1 *)(iVar6 + 0x54) = 0;
  if (pbVar33 == (byte *)0x0) {
LAB_0c87eedc:
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87eee0:
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + 1;
    pbVar33 = *(byte **)(unaff_r7 + 0x2c);
    if (-1 < (int)((uint)pbVar33[-1] << 0x1f)) goto LAB_0c87f07e;
LAB_0c87eef6:
    uVar26 = *(uint *)(pbVar33 + 3);
    pbVar33 = *(byte **)(pbVar33 + 7);
    uVar25 = uVar26;
    pbVar17 = pbVar33;
    if (uVar26 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
    pbVar17 = pbVar33 + (uVar26 - 4 & 0xfffffffc) + 4;
    pbVar35 = pbVar33;
    uVar18 = uVar26;
    do {
      pbVar12 = pbVar35 + 4;
      uVar18 = uVar18 * 0x5bd1e995 ^
               (*(int *)pbVar35 * 0x5bd1e995 ^ (uint)(*(int *)pbVar35 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar35 = pbVar12;
    } while (pbVar12 != pbVar17);
    uVar25 = uVar26 & 3;
    if (uVar25 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
    if (uVar25 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8;
    }
    else if (uVar25 != 1) goto LAB_0c87ef4a;
    do {
      uVar18 = (uVar18 ^ *pbVar17) * 0x5bd1e995;
LAB_0c87ef4a:
      unaff_r5 = pbRam2013d104;
      uVar25 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
      pbVar17 = (byte *)(uVar25 ^ uVar25 >> 0xf);
      if (pbRam2013d104 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
      }
      else {
        pbVar35 = pbRam2013d104 + -1;
        uVar25 = (uint)pbRam2013d104 & (uint)pbVar35;
        *(byte **)(unaff_r7 + 0x18) = pbVar35;
        *(uint *)(unaff_r7 + 0x20) = uVar25;
        if (uVar25 == 0) {
          pbVar35 = (byte *)((uint)pbVar17 & (uint)pbVar35);
        }
        else {
          pbVar35 = pbVar17;
          if (unaff_r5 <= pbVar17) {
            pbVar35 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
          }
        }
        piVar22 = *(int **)(pbRam2013d100 + (int)pbVar35 * 4);
        *(int *)(unaff_r7 + 0x24) = (int)pbVar35 << 2;
        if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar33;
          do {
            pbVar33 = (byte *)piVar22[1];
            if (pbVar17 != pbVar33) {
              if (*(int *)(unaff_r7 + 0x20) == 0) {
                do {
                  if ((pbVar35 != (byte *)((uint)pbVar33 & *(uint *)(unaff_r7 + 0x18))) ||
                     (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c87efdc;
                  pbVar33 = (byte *)piVar22[1];
                } while (pbVar17 != pbVar33);
              }
              else {
                do {
                  if (unaff_r5 <= pbVar33) {
                    pbVar33 = pbVar33 + -((int)unaff_r5 * ((uint)pbVar33 / (uint)unaff_r5));
                  }
                  if ((pbVar35 != pbVar33) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                  goto LAB_0c87efdc;
                  pbVar33 = (byte *)piVar22[1];
                } while (pbVar17 != pbVar33);
              }
            }
            bVar1 = *(byte *)(piVar22 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar22[3] == uVar26) &&
                 (iVar6 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0x1c),uVar26),
                 iVar6 == 0)) goto LAB_0c87f05c;
            }
            else if (uVar26 == bVar1 >> 1) {
              if (uVar26 == 0) goto LAB_0c87f05c;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
              piVar31 = piVar22 + 2;
              while( true ) {
                piVar31 = (int *)((int)piVar31 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar31 != *pcVar11) break;
                if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar31)) ==
                    (char *)0x0) goto LAB_0c87f05c;
              }
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
      }
LAB_0c87efdc:
      unaff_r4 = (byte *)FUN_0c689664(0x18);
      unaff_r6 = unaff_r4 + 8;
      if (unaff_r6 != (byte *)0x0) {
        iVar6 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
          uVar25 = *(uint *)(iVar6 + 3);
          uVar4 = *(undefined4 *)(iVar6 + 7);
          if (uVar25 < 0xb) {
            unaff_r4[8] = (byte)(uVar25 << 1);
            pbVar33 = unaff_r4 + 9;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
            if (0xffffffef < uVar25) goto LAB_0c885a04;
            uVar26 = uVar25 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x20) = uVar26;
            pbVar33 = (byte *)FUN_0c689664(uVar26);
            uVar26 = *(uint *)(unaff_r7 + 0x20);
            *(byte **)(unaff_r4 + 0x10) = pbVar33;
            *(uint *)(unaff_r4 + 8) = uVar26 | 1;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
            *(uint *)(unaff_r4 + 0xc) = uVar25;
          }
          func_0x0c4c7d80(pbVar33,uVar4,uVar25 + 1);
        }
        else {
          uVar4 = *(undefined4 *)(iVar6 + 3);
          uVar13 = *(undefined4 *)(iVar6 + 7);
          *(undefined4 *)unaff_r6 = *(undefined4 *)(iVar6 + -1);
          *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
          *(undefined4 *)(unaff_r4 + 0x10) = uVar13;
        }
        unaff_r4[0x14] = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
      }
      fVar38 = fRam2013d110;
      fVar40 = (float)(uRam2013d10c + 1);
      fVar39 = (float)unaff_r5 * fRam2013d110;
      *(byte **)(unaff_r4 + 4) = pbVar17;
      unaff_r4[0] = 0;
      unaff_r4[1] = 0;
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
      if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
        if (unaff_r5 == (byte *)0x0) {
          pbVar33 = (byte *)0x1;
          goto LAB_0c87f64a;
        }
        iVar6 = *(int *)(unaff_r7 + 0x24);
        pbVar33 = pbRam2013d100;
LAB_0c87f044:
        puVar24 = *(undefined4 **)(pbVar33 + iVar6);
        if (puVar24 != (undefined4 *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
        *(byte **)unaff_r4 = pbRam2013d108;
        pbVar33 = pbVar33 + *(int *)(unaff_r7 + 0x24);
        pbRam2013d108 = unaff_r4;
        pbVar33[0] = 8;
        pbVar33[1] = 0xd1;
        pbVar33[2] = 0x13;
        pbVar33[3] = 0x20;
        if (*(int *)unaff_r4 != 0) {
          pbVar33 = *(byte **)(*(int *)unaff_r4 + 4);
          if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
            pbVar33 = (byte *)((uint)pbVar33 & (uint)(unaff_r5 + -1));
          }
          else if (unaff_r5 <= pbVar33) {
            pbVar33 = pbVar33 + -((int)unaff_r5 * ((uint)pbVar33 / (uint)unaff_r5));
          }
          *(byte **)(pbRam2013d100 + (int)pbVar33 * 4) = unaff_r4;
        }
      }
      else {
        pbVar33 = (byte *)((int)unaff_r5 * 2);
        if (unaff_r5 < (byte *)0x3) {
          pbVar33 = pbVar33 + 1;
        }
        else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          pbVar33 = pbVar33 + 1;
        }
LAB_0c87f64a:
        fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
        unaff_r6 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
        if (unaff_r6 < pbVar33) {
          unaff_r6 = pbVar33;
        }
        if (unaff_r6 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d104) {
            unaff_r6 = (byte *)0x2;
            goto LAB_0c88040e;
          }
          pbVar33 = (byte *)FUN_0c689664(8);
          if (pbRam2013d100 != (byte *)0x0) {
            unaff_r6 = (byte *)0x2;
            pbVar35 = pbRam2013d100;
            pbRam2013d100 = pbVar33;
            goto LAB_0c87f694;
          }
          unaff_r6 = (byte *)0x2;
          pbRam2013d100 = pbVar33;
          pbVar33[0] = 0;
          pbVar33[1] = 0;
          pbVar33[2] = 0;
          pbVar33[3] = 0;
          pbRam2013d104 = (byte *)0x2;
LAB_0c87f6b0:
          iVar6 = 4;
          do {
            pbVar33 = pbRam2013d100 + iVar6;
            pbVar33[0] = 0;
            pbVar12 = pbRam2013d108;
            pbVar33[1] = 0;
            pbVar33[2] = 0;
            pbVar33[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r6 * 4 - iVar6 != 0);
          if (pbRam2013d108 != (byte *)0x0) {
            pbVar35 = unaff_r6 + -1;
            pbVar33 = *(byte **)(pbRam2013d108 + 4);
            if (((uint)pbVar35 & (uint)unaff_r6) != 0) {
              if (unaff_r6 <= pbVar33) {
                pbVar33 = pbVar33 + -((int)unaff_r6 * ((uint)pbVar33 / (uint)unaff_r6));
              }
              pbVar35 = pbRam2013d100 + (int)pbVar33 * 4;
              pbVar35[0] = 8;
              pbVar35[1] = 0xd1;
              pbVar35[2] = 0x13;
              pbVar35[3] = 0x20;
              pbVar35 = *(byte **)pbVar12;
joined_r0x0c87f6ee:
              if (pbVar35 != (byte *)0x0) {
                do {
                  pbVar8 = pbVar35;
                  pbVar9 = *(byte **)(pbVar8 + 4);
                  if (unaff_r6 <= pbVar9) {
                    pbVar9 = pbVar9 + -((int)unaff_r6 * ((uint)pbVar9 / (uint)unaff_r6));
                  }
                  if (pbVar9 != pbVar33) {
                    if (*(int *)(pbRam2013d100 + (int)pbVar9 * 4) != 0) goto code_r0x0c87f712;
                    *(byte **)(pbRam2013d100 + (int)pbVar9 * 4) = pbVar12;
                  }
                  pbVar35 = *(byte **)pbVar8;
                  pbVar12 = pbVar8;
                  pbVar33 = pbVar9;
                  if (*(byte **)pbVar8 == (byte *)0x0) break;
                } while( true );
              }
              goto LAB_0c87f752;
            }
LAB_0c8812ae:
            pbVar8 = pbRam2013d108;
            pbVar12 = pbRam2013d100 + ((uint)pbVar33 & (uint)pbVar35) * 4;
            pbVar12[0] = 8;
            pbVar12[1] = 0xd1;
            pbVar12[2] = 0x13;
            pbVar12[3] = 0x20;
            uVar25 = (uint)pbVar33 & (uint)pbVar35;
            pbVar33 = *(byte **)pbVar8;
            while (pbVar12 = pbVar33, pbVar12 != (byte *)0x0) {
              uVar26 = *(uint *)(pbVar12 + 4) & (uint)pbVar35;
              if (uVar26 != uVar25) {
                if (*(int *)(pbRam2013d100 + uVar26 * 4) == 0) {
                  *(byte **)(pbRam2013d100 + uVar26 * 4) = pbVar8;
                }
                else {
                  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar12;
                  *(undefined4 *)pbVar12 = **(undefined4 **)(pbRam2013d100 + uVar26 * 4);
                  **(undefined4 **)(pbRam2013d100 + uVar26 * 4) = pbVar12;
                  pbVar12 = pbVar8;
                  uVar26 = uVar25;
                }
              }
              uVar25 = uVar26;
              pbVar8 = pbVar12;
              pbVar33 = *(byte **)pbVar12;
            }
          }
        }
        else {
          if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) {
            unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
          }
          if (pbRam2013d104 < unaff_r6) {
            unaff_r5 = pbRam2013d104;
            if ((byte *)0x3fffffff < unaff_r6) goto LAB_0c885a04;
            pbVar33 = (byte *)FUN_0c689664((int)unaff_r6 << 2);
            bVar37 = pbRam2013d100 != (byte *)0x0;
            pbVar35 = pbRam2013d100;
            pbRam2013d100 = pbVar33;
            if (bVar37) {
LAB_0c87f694:
              FUN_0c688864(pbVar35,(int)pbRam2013d104 << 2);
            }
            pbVar35 = (byte *)0x0;
            pbVar33 = pbRam2013d100;
            pbRam2013d104 = unaff_r6;
            pbVar33[0] = 0;
            pbVar33[1] = 0;
            pbVar33[2] = 0;
            pbVar33[3] = 0;
            if (unaff_r6 != (byte *)0x1) goto LAB_0c87f6b0;
            if (pbRam2013d108 != (byte *)0x0) {
              pbVar33 = *(byte **)(pbRam2013d108 + 4);
              goto LAB_0c8812ae;
            }
          }
          else {
LAB_0c88040e:
            unaff_r5 = pbRam2013d104;
            if (unaff_r6 < pbRam2013d104) {
              fVar38 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
              pbVar35 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
              pbVar33 = unaff_r6;
              if ((pbRam2013d104 < (byte *)0x3) ||
                 (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) != 0)) {
                pbVar35 = (byte *)FUN_0c14b6ec();
                if (unaff_r6 < pbVar35) {
LAB_0c88052e:
                  pbVar33 = pbVar35;
                  if (unaff_r5 <= pbVar35) goto LAB_0c87f752;
                }
                else {
LAB_0c881a12:
                  pbVar35 = pbRam2013d100;
                  if (unaff_r6 == (byte *)0x0) {
                    if (pbRam2013d100 == (byte *)0x0) {
                      pbVar33 = (byte *)0x0;
                      pbRam2013d100 = unaff_r6;
                    }
                    else {
                      pbRam2013d100 = unaff_r6;
                      FUN_0c688864(pbVar35,(int)pbRam2013d104 << 2);
                      pbVar33 = pbRam2013d100;
                    }
                    iVar6 = (int)pbVar17 << 2;
                    unaff_r5 = (byte *)0x0;
                    pbRam2013d104 = unaff_r6;
                    *(int *)(unaff_r7 + 0x24) = iVar6;
                    goto LAB_0c87f044;
                  }
                }
LAB_0c880458:
                if ((byte *)0x3fffffff < pbVar33) goto LAB_0c885a04;
              }
              else {
                if ((byte *)0x1 < pbVar35) {
                  pbVar35 = (byte *)(1 << (0x20U - LZCOUNT(pbVar35 + -1) & 0xff));
                  if (unaff_r6 < pbVar35) goto LAB_0c88052e;
                  goto LAB_0c880458;
                }
                if (pbVar35 <= unaff_r6) goto LAB_0c881a12;
                pbVar33 = (byte *)0x1;
              }
              pbVar12 = (byte *)FUN_0c689664((int)pbVar33 * 4);
              pbVar35 = pbRam2013d100;
              bVar37 = pbRam2013d100 != (byte *)0x0;
              pbRam2013d100 = pbVar12;
              if (bVar37) {
                FUN_0c688864(pbVar35,(int)pbRam2013d104 << 2);
              }
              pbVar12 = (byte *)0x0;
              pbVar35 = pbRam2013d100;
              pbRam2013d104 = pbVar33;
              pbVar35[0] = 0;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              if (pbVar33 == (byte *)0x1) {
                if (pbRam2013d108 != (byte *)0x0) {
                  pbVar35 = *(byte **)(pbRam2013d108 + 4);
LAB_0c88535a:
                  pbVar8 = pbRam2013d108;
                  pbVar33 = pbRam2013d100 + ((uint)pbVar35 & (uint)pbVar12) * 4;
                  pbVar33[0] = 8;
                  pbVar33[1] = 0xd1;
                  pbVar33[2] = 0x13;
                  pbVar33[3] = 0x20;
                  uVar25 = (uint)pbVar35 & (uint)pbVar12;
                  pbVar33 = *(byte **)pbVar8;
                  while (pbVar35 = pbVar33, pbVar35 != (byte *)0x0) {
                    uVar26 = *(uint *)(pbVar35 + 4) & (uint)pbVar12;
                    if (uVar26 != uVar25) {
                      if (*(int *)(pbRam2013d100 + uVar26 * 4) == 0) {
                        *(byte **)(pbRam2013d100 + uVar26 * 4) = pbVar8;
                      }
                      else {
                        *(undefined4 *)pbVar8 = *(undefined4 *)pbVar35;
                        *(undefined4 *)pbVar35 = **(undefined4 **)(pbRam2013d100 + uVar26 * 4);
                        **(undefined4 **)(pbRam2013d100 + uVar26 * 4) = pbVar35;
                        pbVar35 = pbVar8;
                        uVar26 = uVar25;
                      }
                    }
                    uVar25 = uVar26;
                    pbVar8 = pbVar35;
                    pbVar33 = *(byte **)pbVar35;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar35 = pbRam2013d100 + iVar6;
                  pbVar35[0] = 0;
                  pbVar8 = pbRam2013d108;
                  pbVar35[1] = 0;
                  pbVar35[2] = 0;
                  pbVar35[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)pbVar33 * 4 != iVar6);
                if (pbRam2013d108 != (byte *)0x0) {
                  pbVar12 = pbVar33 + -1;
                  pbVar35 = *(byte **)(pbRam2013d108 + 4);
                  if (((uint)pbVar12 & (uint)pbVar33) == 0) goto LAB_0c88535a;
                  if (pbVar33 <= pbVar35) {
                    pbVar35 = pbVar35 + -((int)pbVar33 * ((uint)pbVar35 / (uint)pbVar33));
                  }
                  pbVar12 = pbRam2013d100 + (int)pbVar35 * 4;
                  pbVar12[0] = 8;
                  pbVar12[1] = 0xd1;
                  pbVar12[2] = 0x13;
                  pbVar12[3] = 0x20;
LAB_0c8804d4:
                  pbVar9 = pbVar35;
                  pbVar12 = pbVar8;
                  pbVar8 = *(byte **)pbVar12;
                  if (pbVar8 != (byte *)0x0) {
                    while( true ) {
                      pbVar35 = *(byte **)(pbVar8 + 4);
                      if (pbVar33 <= pbVar35) {
                        pbVar35 = pbVar35 + -((int)pbVar33 * ((uint)pbVar35 / (uint)pbVar33));
                      }
                      if (pbVar35 == pbVar9) goto LAB_0c8804d4;
                      if (*(int *)(pbRam2013d100 + (int)pbVar35 * 4) == 0) break;
                      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar8;
                      *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d100 + (int)pbVar35 * 4);
                      **(undefined4 **)(pbRam2013d100 + (int)pbVar35 * 4) = pbVar8;
                      pbVar8 = *(byte **)pbVar12;
                      if (pbVar8 == (byte *)0x0) goto LAB_0c87f752;
                    }
                    *(byte **)(pbRam2013d100 + (int)pbVar35 * 4) = pbVar12;
                    goto LAB_0c8804d4;
                  }
                }
              }
            }
          }
        }
LAB_0c87f752:
        unaff_r5 = pbRam2013d104;
        pbVar33 = pbRam2013d100;
        if (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) == 0) {
          pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbRam2013d104 + -1));
LAB_0c8800fa:
          iVar6 = (int)pbVar17 << 2;
          *(int *)(unaff_r7 + 0x24) = iVar6;
          goto LAB_0c87f044;
        }
        if (pbVar17 < pbRam2013d104) goto LAB_0c8800fa;
        iVar6 = ((int)pbVar17 - (int)pbRam2013d104 * ((uint)pbVar17 / (uint)pbRam2013d104)) * 4;
        *(int *)(unaff_r7 + 0x24) = iVar6;
        puVar24 = *(undefined4 **)(pbVar33 + iVar6);
        if (puVar24 == (undefined4 *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
        *(undefined4 *)unaff_r4 = *puVar24;
        *puVar24 = unaff_r4;
      }
      uRam2013d10c = uRam2013d10c + 1;
LAB_0c87f05c:
      iVar6 = *(int *)(unaff_r7 + 0x28) + 0x10;
      *(int *)(unaff_r7 + 0x28) = iVar6;
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
      if (iVar6 == unaff_r7 + 400) goto LAB_0c87eae8;
      pbVar33 = *(byte **)(unaff_r7 + 0x2c);
      if ((int)((uint)pbVar33[-1] << 0x1f) < 0) goto LAB_0c87eef6;
LAB_0c87f07e:
      uVar26 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
      uVar25 = uVar26;
      pbVar17 = pbVar33;
      if (3 < uVar26) goto LAB_0c87ef04;
LAB_0c87f08c:
      uVar18 = uVar25;
      uVar26 = uVar25;
      pbVar33 = pbVar17;
      if (uVar25 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
      uVar18 = uVar18 ^ (uint)pbVar17[1] << 8;
    } while( true );
  }
  do {
    pbVar35 = pbRam2013d100 + (int)pbVar17 * 4;
    pbVar35[0] = 0;
    pbVar12 = pbRam2013d108;
    pbVar35[1] = 0;
    pbVar35[2] = 0;
    pbVar35[3] = 0;
    pbVar17 = pbVar17 + 1;
  } while (pbVar33 != pbVar17);
  uRam2013d10c = 0;
  pbRam2013d108 = (byte *)0x0;
  if (pbVar12 == (byte *)0x0) goto LAB_0c87eedc;
  unaff_r6 = (byte *)0x5bd1e995;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87e7ae:
  iVar6 = *(int *)(unaff_r7 + 0x28);
  pbVar33 = pbVar12 + 8;
  FUN_0c15daf8(pbVar33,iVar6);
  pbVar12[0x14] = *(byte *)(iVar6 + 0xc);
  if ((int)((uint)*pbVar33 << 0x1f) < 0) {
    uVar25 = *(uint *)(pbVar12 + 0xc);
    unaff_r5 = *(byte **)(pbVar12 + 0x10);
  }
  else {
    uVar25 = (uint)(*pbVar33 >> 1);
    unaff_r5 = pbVar12 + 9;
  }
  pbVar17 = *(byte **)pbVar12;
  uVar26 = uVar25;
  if (3 < uVar25) {
    uVar29 = uVar25 - 4;
    pbVar35 = unaff_r5;
    uVar18 = uVar25;
    do {
      pbVar8 = pbVar35 + 4;
      uVar18 = uVar18 * 0x5bd1e995 ^
               (*(int *)pbVar35 * 0x5bd1e995 ^ (uint)(*(int *)pbVar35 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar35 = pbVar8;
    } while (pbVar8 != unaff_r5 + (uVar29 & 0xfffffffc) + 4);
    uVar26 = uVar25 & 3;
    uVar25 = uVar18;
    unaff_r5 = unaff_r5 + (uVar29 & 0xfffffffc) + 4;
  }
  if (uVar26 == 2) {
LAB_0c8829d4:
    uVar25 = uVar25 ^ (uint)unaff_r5[1] << 8;
LAB_0c87e81c:
    uVar25 = (uVar25 ^ *unaff_r5) * 0x5bd1e995;
  }
  else {
    if (uVar26 == 3) {
      uVar25 = uVar25 ^ (uint)unaff_r5[2] << 0x10;
      goto LAB_0c8829d4;
    }
    if (uVar26 == 1) goto LAB_0c87e81c;
  }
  uVar25 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
  pbVar8 = (byte *)(uVar25 ^ uVar25 >> 0xf);
  *(byte **)(pbVar12 + 4) = pbVar8;
  pbVar35 = pbRam2013d104;
  if (pbRam2013d104 != (byte *)0x0) {
    pbVar19 = pbRam2013d104 + -1;
    uVar25 = (uint)pbRam2013d104 & (uint)pbVar19;
    *(byte **)(unaff_r7 + 0x2c) = pbVar19;
    pbVar9 = pbRam2013d100;
    if (uVar25 == 0) {
      pbVar20 = (byte *)((uint)pbVar19 & (uint)pbVar8);
      puVar24 = *(undefined4 **)(pbRam2013d100 + (int)pbVar20 * 4);
      if (puVar24 == (undefined4 *)0x0) goto LAB_0c8832e2;
LAB_0c87e860:
      unaff_r5 = (byte *)*puVar24;
      if (unaff_r5 == (byte *)0x0) goto LAB_0c8832e2;
      *(byte **)(unaff_r7 + 0x20) = pbVar17;
      *(byte **)(unaff_r7 + 0x18) = pbVar19;
      *(byte **)(unaff_r7 + 0x1c) = pbVar12;
      *(uint *)(unaff_r7 + 0x24) = uVar25;
      *(byte **)(unaff_r7 + 0x10) = pbVar9;
      do {
        pbVar17 = *(byte **)(unaff_r5 + 4);
        if (pbVar8 == pbVar17) {
LAB_0c87e8a0:
          uVar25 = (uint)unaff_r5[8];
          pbVar17 = unaff_r5 + 8;
          uVar26 = uVar25 & 1;
          if ((unaff_r5[8] & 1) != 0) goto LAB_0c87e8ae;
LAB_0c881c16:
          uVar25 = uVar25 >> 1;
          if ((int)((uint)*pbVar33 << 0x1f) < 0) goto LAB_0c881ff2;
          if (uVar25 != *pbVar33 >> 1) goto LAB_0c87e8d0;
          pbVar17 = unaff_r5 + 9;
          pbVar9 = pbVar12 + 9;
LAB_0c881c32:
          if (uVar25 != 0) {
            pbVar9 = pbVar9 + -1;
            pbVar19 = pbVar17 + -1;
            while( true ) {
              pbVar19 = pbVar19 + 1;
              pbVar9 = pbVar9 + 1;
              if (*pbVar19 != *pbVar9) break;
              if (pbVar17 + (uVar25 - (int)pbVar19) + -1 == (byte *)0x0) goto LAB_0c881c54;
            }
            goto LAB_0c87e8d0;
          }
LAB_0c881c54:
          pbVar17 = *(byte **)(unaff_r7 + 0x20);
          goto LAB_0c87ea8e;
        }
        if (*(int *)(unaff_r7 + 0x24) != 0) {
          do {
            if (pbVar35 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar35 * ((uint)pbVar17 / (uint)pbVar35));
            }
            if ((pbVar20 != pbVar17) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
            goto LAB_0c87e8d6;
            pbVar17 = *(byte **)(unaff_r5 + 4);
          } while (pbVar8 != pbVar17);
          goto LAB_0c87e8a0;
        }
        do {
          if ((pbVar20 != (byte *)((uint)pbVar17 & *(uint *)(unaff_r7 + 0x2c))) ||
             (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c87e8d6;
          pbVar17 = *(byte **)(unaff_r5 + 4);
        } while (pbVar8 != pbVar17);
        uVar25 = (uint)unaff_r5[8];
        pbVar17 = unaff_r5 + 8;
        uVar26 = uVar25 & 1;
        if ((unaff_r5[8] & 1) == 0) goto LAB_0c881c16;
LAB_0c87e8ae:
        uVar25 = *(uint *)(pbVar17 + 4);
        if ((int)((uint)*pbVar33 << 0x1f) < 0) {
LAB_0c881ff2:
          if (*(uint *)(pbVar12 + 0xc) == uVar25) {
            pbVar9 = *(byte **)(pbVar12 + 0x10);
            if (uVar26 == 0) {
              pbVar17 = pbVar17 + 1;
              goto LAB_0c881c32;
            }
            uVar4 = *(undefined4 *)(pbVar17 + 8);
            goto LAB_0c87e8c6;
          }
        }
        else if (uVar25 == *pbVar33 >> 1) {
          uVar4 = *(undefined4 *)(pbVar17 + 8);
          pbVar9 = pbVar12 + 9;
LAB_0c87e8c6:
          iVar6 = FUN_0c130b48(uVar4,pbVar9);
          if (iVar6 == 0) goto LAB_0c881c54;
        }
LAB_0c87e8d0:
        unaff_r5 = *(byte **)unaff_r5;
      } while (unaff_r5 != (byte *)0x0);
LAB_0c87e8d6:
      pbVar12 = *(byte **)(unaff_r7 + 0x1c);
      pbVar17 = *(byte **)(unaff_r7 + 0x20);
      fVar38 = (float)(uRam2013d10c + 1);
      fVar39 = (float)pbVar35 * fRam2013d110;
      pbVar19 = *(byte **)(unaff_r7 + 0x18);
      uVar25 = *(uint *)(unaff_r7 + 0x24);
      pbVar33 = *(byte **)(unaff_r7 + 0x10);
      if (fVar38 != fVar39 && fVar38 < fVar39 == (NAN(fVar38) || NAN(fVar39))) goto LAB_0c87e90c;
LAB_0c87ea60:
      if (uVar25 == 0) goto LAB_0c882cfe;
      if (pbVar35 <= pbVar8) {
        pbVar8 = pbVar8 + -((int)pbVar35 * ((uint)pbVar8 / (uint)pbVar35));
      }
      puVar24 = *(undefined4 **)(pbVar33 + (int)pbVar8 * 4);
      if (puVar24 == (undefined4 *)0x0) goto LAB_0c882d0e;
LAB_0c87ea7e:
      *(undefined4 *)pbVar12 = *puVar24;
      *puVar24 = pbVar12;
    }
    else {
      pbVar20 = pbVar8;
      if (pbVar35 <= pbVar8) {
        pbVar20 = pbVar8 + -((int)pbVar35 * ((uint)pbVar8 / (uint)pbVar35));
      }
      puVar24 = *(undefined4 **)(pbRam2013d100 + (int)pbVar20 * 4);
      if (puVar24 != (undefined4 *)0x0) goto LAB_0c87e860;
LAB_0c8832e2:
      fVar38 = (float)(uRam2013d10c + 1);
      pbVar33 = pbRam2013d100;
      if (-1 < (int)((uint)((float)pbVar35 * fRam2013d110 < fVar38) << 0x1f)) goto LAB_0c87ea60;
LAB_0c87e90c:
      unaff_r4 = (byte *)((int)pbVar35 * 2);
      if (pbVar35 < (byte *)0x3) goto LAB_0c883312;
      fVar38 = (float)FPRoundInt(fVar38 / fRam2013d110,0x20,1,0);
      pbVar33 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
      if ((*(uint *)(unaff_r7 + 0x2c) & (uint)pbVar35) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar33) {
        unaff_r4 = pbVar33;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c87e940;
      unaff_r4 = (byte *)0x2;
LAB_0c882c8c:
      fVar38 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
      pbVar33 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar35) && (((uint)(pbVar35 + -1) & (uint)pbVar35) == 0)) {
        if ((byte *)0x1 < pbVar33) {
          pbVar33 = (byte *)(1 << (0x20U - LZCOUNT(pbVar33 + -1) & 0xff));
          if (unaff_r4 < pbVar33) goto LAB_0c883c24;
          goto LAB_0c883c2a;
        }
        if (pbVar33 <= unaff_r4) goto LAB_0c882cc8;
        unaff_r5 = (byte *)0x1;
LAB_0c883c32:
        *(byte **)(unaff_r7 + 0x2c) = pbVar12;
        pbVar8 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar35 = pbRam2013d104;
        pbVar33 = pbRam2013d100;
        pbVar12 = *(byte **)(unaff_r7 + 0x2c);
        bVar37 = pbRam2013d100 != (byte *)0x0;
        pbRam2013d100 = pbVar8;
        if (bVar37) {
          *(byte **)(unaff_r7 + 0x2c) = pbVar12;
          FUN_0c688864(pbVar33,(int)pbVar35 << 2);
          pbVar12 = *(byte **)(unaff_r7 + 0x2c);
        }
        pbVar33 = pbRam2013d100;
        pbRam2013d104 = unaff_r5;
        pbVar33[0] = 0;
        pbVar33[1] = 0;
        pbVar33[2] = 0;
        pbVar33[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar35 = pbRam2013d104;
          if (pbRam2013d108 != (byte *)0x0) {
            pbVar8 = (byte *)0x0;
            pbVar33 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8858c8:
            pbVar9 = pbRam2013d108;
            pbVar35 = pbRam2013d100 + ((uint)pbVar33 & (uint)pbVar8) * 4;
            pbVar35[0] = 8;
            pbVar35[1] = 0xd1;
            pbVar35[2] = 0x13;
            pbVar35[3] = 0x20;
            uVar25 = (uint)pbVar33 & (uint)pbVar8;
            pbVar33 = *(byte **)pbVar9;
            while (pbVar19 = pbVar33, pbVar35 = pbRam2013d104, pbVar19 != (byte *)0x0) {
              uVar26 = *(uint *)(pbVar19 + 4) & (uint)pbVar8;
              if (uVar26 != uVar25) {
                if (*(int *)(pbRam2013d100 + uVar26 * 4) == 0) {
                  *(byte **)(pbRam2013d100 + uVar26 * 4) = pbVar9;
                }
                else {
                  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar19;
                  *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d100 + uVar26 * 4);
                  **(undefined4 **)(pbRam2013d100 + uVar26 * 4) = pbVar19;
                  pbVar19 = pbVar9;
                  uVar26 = uVar25;
                }
              }
              uVar25 = uVar26;
              pbVar9 = pbVar19;
              pbVar33 = *(byte **)pbVar19;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar33 = pbRam2013d100 + iVar6;
            pbVar33[0] = 0;
            pbVar9 = pbRam2013d108;
            pbVar33[1] = 0;
            pbVar33[2] = 0;
            pbVar33[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 != iVar6);
          pbVar35 = pbRam2013d104;
          if (pbRam2013d108 != (byte *)0x0) {
            pbVar8 = unaff_r5 + -1;
            pbVar33 = *(byte **)(pbRam2013d108 + 4);
            if (((uint)pbVar8 & (uint)unaff_r5) == 0) goto LAB_0c8858c8;
            if (unaff_r5 <= pbVar33) {
              pbVar33 = pbVar33 + -((int)unaff_r5 * ((uint)pbVar33 / (uint)unaff_r5));
            }
            pbVar35 = pbRam2013d100 + (int)pbVar33 * 4;
            pbVar35[0] = 8;
            pbVar35[1] = 0xd1;
            pbVar35[2] = 0x13;
            pbVar35[3] = 0x20;
LAB_0c883ca8:
            pbVar19 = pbVar33;
            pbVar8 = pbVar9;
            pbVar9 = *(byte **)pbVar8;
            pbVar35 = pbRam2013d104;
            if (pbVar9 != (byte *)0x0) {
              while( true ) {
                pbVar33 = *(byte **)(pbVar9 + 4);
                if (unaff_r5 <= pbVar33) {
                  pbVar33 = pbVar33 + -((int)unaff_r5 * ((uint)pbVar33 / (uint)unaff_r5));
                }
                if (pbVar33 == pbVar19) goto LAB_0c883ca8;
                if (*(int *)(pbRam2013d100 + (int)pbVar33 * 4) == 0) break;
                *(undefined4 *)pbVar8 = *(undefined4 *)pbVar9;
                *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d100 + (int)pbVar33 * 4);
                **(undefined4 **)(pbRam2013d100 + (int)pbVar33 * 4) = pbVar9;
                pbVar9 = *(byte **)pbVar8;
                pbVar35 = pbRam2013d104;
                if (pbVar9 == (byte *)0x0) goto LAB_0c87ea52;
              }
              *(byte **)(pbRam2013d100 + (int)pbVar33 * 4) = pbVar8;
              goto LAB_0c883ca8;
            }
          }
        }
        goto LAB_0c87ea52;
      }
      *(byte **)(unaff_r7 + 0x2c) = pbVar12;
      pbVar33 = (byte *)FUN_0c14b6ec(pbVar33);
      pbVar12 = *(byte **)(unaff_r7 + 0x2c);
      if (unaff_r4 < pbVar33) {
LAB_0c883c24:
        bVar37 = pbVar35 <= pbVar33;
        unaff_r5 = pbVar33;
        pbVar35 = pbRam2013d104;
        if (bVar37) goto LAB_0c87ea52;
LAB_0c883c2a:
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c885a04;
        goto LAB_0c883c32;
      }
LAB_0c882cc8:
      pbVar35 = pbRam2013d104;
      pbVar33 = pbRam2013d100;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c883c2a;
      if (pbRam2013d100 == (byte *)0x0) {
        pbVar33 = (byte *)0x0;
        pbRam2013d100 = unaff_r4;
      }
      else {
        pbRam2013d100 = unaff_r4;
        *(byte **)(unaff_r7 + 0x2c) = pbVar12;
        FUN_0c688864(pbVar33,(int)pbVar35 << 2);
        pbVar12 = *(byte **)(unaff_r7 + 0x2c);
        pbVar33 = pbRam2013d100;
      }
      pbVar35 = (byte *)0x0;
      pbVar19 = (byte *)0xffffffff;
      pbVar8 = *(byte **)(pbVar12 + 4);
      pbRam2013d104 = unaff_r4;
LAB_0c882cfe:
      pbVar8 = (byte *)((uint)pbVar8 & (uint)pbVar19);
      puVar24 = *(undefined4 **)(pbVar33 + (int)pbVar8 * 4);
      uVar25 = 0;
      if (puVar24 != (undefined4 *)0x0) goto LAB_0c87ea7e;
LAB_0c882d0e:
      *(byte **)pbVar12 = pbRam2013d108;
      pbVar33 = pbRam2013d100 + (int)pbVar8 * 4;
      pbRam2013d108 = pbVar12;
      pbVar33[0] = 8;
      pbVar33[1] = 0xd1;
      pbVar33[2] = 0x13;
      pbVar33[3] = 0x20;
      if (*(int *)pbVar12 != 0) {
        pbVar33 = *(byte **)(*(int *)pbVar12 + 4);
        if (uVar25 == 0) {
          pbVar33 = (byte *)((uint)pbVar33 & (uint)pbVar19);
        }
        else if (pbVar35 <= pbVar33) {
          pbVar33 = pbVar33 + -((int)pbVar35 * ((uint)pbVar33 / (uint)pbVar35));
        }
        *(byte **)(pbRam2013d100 + (int)pbVar33 * 4) = pbVar12;
      }
    }
    uRam2013d10c = uRam2013d10c + 1;
LAB_0c87ea8e:
    iVar6 = *(int *)(unaff_r7 + 0x28) + 0x10;
    *(int *)(unaff_r7 + 0x28) = iVar6;
    if (pbVar17 == (byte *)0x0) {
      if (iVar6 != unaff_r7 + 400) goto LAB_0c87eee0;
      goto LAB_0c87eae8;
    }
    pbVar12 = pbVar17;
    if (iVar6 == unaff_r7 + 400) goto code_r0x0c87eaa6;
    goto LAB_0c87e7ae;
  }
  fVar39 = fRam2013d110 * 0.0;
  fVar38 = (float)(uRam2013d10c + 1);
  if (fVar38 == fVar39 || fVar38 < fVar39 != (NAN(fVar38) || NAN(fVar39))) {
    pbVar33 = (byte *)0x1;
  }
  else {
    unaff_r4 = (byte *)0x0;
LAB_0c883312:
    pbVar33 = unaff_r4 + 1;
  }
  fVar38 = (float)FPRoundInt(fVar38 / fRam2013d110,0x20,1,0);
  unaff_r4 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
  if (unaff_r4 < pbVar33) {
    unaff_r4 = pbVar33;
  }
  if (unaff_r4 == (byte *)0x1) {
    if ((byte *)0x1 < pbVar35) {
      unaff_r4 = (byte *)0x2;
      goto LAB_0c882c86;
    }
    *(byte **)(unaff_r7 + 0x2c) = pbVar12;
    pbVar33 = (byte *)FUN_0c689664(8);
    pbVar12 = *(byte **)(unaff_r7 + 0x2c);
    if (pbRam2013d100 != (byte *)0x0) {
      unaff_r4 = (byte *)0x2;
      pbVar35 = pbRam2013d100;
      pbRam2013d100 = pbVar33;
LAB_0c87e96c:
      pbVar33 = pbRam2013d104;
      *(byte **)(unaff_r7 + 0x2c) = pbVar12;
      FUN_0c688864(pbVar35,(int)pbVar33 << 2);
      pbVar12 = *(byte **)(unaff_r7 + 0x2c);
      goto LAB_0c87e97e;
    }
    unaff_r4 = (byte *)0x2;
    pbRam2013d100 = pbVar33;
    pbVar33[0] = 0;
    pbVar33[1] = 0;
    pbVar33[2] = 0;
    pbVar33[3] = 0;
    pbRam2013d104 = (byte *)0x2;
LAB_0c87e98c:
    iVar6 = 4;
    do {
      pbVar33 = pbRam2013d100 + iVar6;
      pbVar33[0] = 0;
      pbVar8 = pbRam2013d108;
      pbVar33[1] = 0;
      pbVar33[2] = 0;
      pbVar33[3] = 0;
      iVar6 = iVar6 + 4;
    } while (iVar6 != (int)unaff_r4 * 4);
    pbVar35 = pbRam2013d104;
    if (pbRam2013d108 != (byte *)0x0) {
      pbVar9 = unaff_r4 + -1;
      pbVar33 = *(byte **)(pbRam2013d108 + 4);
      if (((uint)pbVar9 & (uint)unaff_r4) == 0) {
LAB_0c8842ac:
        pbVar8 = pbRam2013d108;
        pbVar35 = pbRam2013d100 + ((uint)pbVar33 & (uint)pbVar9) * 4;
        pbVar35[0] = 8;
        pbVar35[1] = 0xd1;
        pbVar35[2] = 0x13;
        pbVar35[3] = 0x20;
        uVar25 = (uint)pbVar33 & (uint)pbVar9;
        pbVar33 = *(byte **)pbVar8;
        while (pbVar19 = pbVar33, pbVar35 = pbRam2013d104, pbVar19 != (byte *)0x0) {
          uVar26 = *(uint *)(pbVar19 + 4) & (uint)pbVar9;
          if (uVar26 != uVar25) {
            if (*(int *)(pbRam2013d100 + uVar26 * 4) == 0) {
              *(byte **)(pbRam2013d100 + uVar26 * 4) = pbVar8;
            }
            else {
              *(undefined4 *)pbVar8 = *(undefined4 *)pbVar19;
              *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d100 + uVar26 * 4);
              **(undefined4 **)(pbRam2013d100 + uVar26 * 4) = pbVar19;
              pbVar19 = pbVar8;
              uVar26 = uVar25;
            }
          }
          uVar25 = uVar26;
          pbVar8 = pbVar19;
          pbVar33 = *(byte **)pbVar19;
        }
      }
      else {
        if (unaff_r4 <= pbVar33) {
          pbVar33 = pbVar33 + -((int)unaff_r4 * ((uint)pbVar33 / (uint)unaff_r4));
        }
        pbVar35 = pbRam2013d100 + (int)pbVar33 * 4;
        pbVar35[0] = 8;
        pbVar35[1] = 0xd1;
        pbVar35[2] = 0x13;
        pbVar35[3] = 0x20;
LAB_0c87e9cc:
        pbVar19 = pbVar33;
        pbVar9 = pbVar8;
        pbVar8 = *(byte **)pbVar9;
        pbVar35 = pbRam2013d104;
        if (pbVar8 != (byte *)0x0) {
          while( true ) {
            pbVar33 = *(byte **)(pbVar8 + 4);
            if (unaff_r4 <= pbVar33) {
              pbVar33 = pbVar33 + -((int)unaff_r4 * ((uint)pbVar33 / (uint)unaff_r4));
            }
            if (pbVar33 == pbVar19) goto LAB_0c87e9cc;
            if (*(int *)(pbRam2013d100 + (int)pbVar33 * 4) == 0) break;
            *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
            *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d100 + (int)pbVar33 * 4);
            **(undefined4 **)(pbRam2013d100 + (int)pbVar33 * 4) = pbVar8;
            pbVar8 = *(byte **)pbVar9;
            pbVar35 = pbRam2013d104;
            if (pbVar8 == (byte *)0x0) goto LAB_0c87ea52;
          }
          *(byte **)(pbRam2013d100 + (int)pbVar33 * 4) = pbVar9;
          goto LAB_0c87e9cc;
        }
      }
    }
LAB_0c87ea52:
    pbVar19 = pbVar35 + -1;
    pbVar8 = *(byte **)(pbVar12 + 4);
    uVar25 = (uint)pbVar35 & (uint)pbVar19;
    pbVar33 = pbRam2013d100;
    goto LAB_0c87ea60;
  }
LAB_0c87e940:
  if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
    *(byte **)(unaff_r7 + 0x2c) = pbVar12;
    unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
    pbVar12 = *(byte **)(unaff_r7 + 0x2c);
    pbVar35 = pbRam2013d104;
  }
  if (unaff_r4 <= pbVar35) {
LAB_0c882c86:
    if (unaff_r4 < pbVar35) goto LAB_0c882c8c;
    goto LAB_0c87ea52;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar12;
  if (unaff_r4 < (byte *)0x40000000) {
    pbVar33 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
    pbVar12 = *(byte **)(unaff_r7 + 0x2c);
    bVar37 = pbRam2013d100 != (byte *)0x0;
    pbVar35 = pbRam2013d100;
    pbRam2013d100 = pbVar33;
    if (bVar37) goto LAB_0c87e96c;
LAB_0c87e97e:
    pbVar33 = pbRam2013d100;
    pbRam2013d104 = unaff_r4;
    pbVar33[0] = 0;
    pbVar33[1] = 0;
    pbVar33[2] = 0;
    pbVar33[3] = 0;
    if (unaff_r4 != (byte *)0x1) goto LAB_0c87e98c;
    pbVar35 = pbRam2013d104;
    if (pbRam2013d108 != (byte *)0x0) {
      pbVar9 = (byte *)0x0;
      pbVar33 = *(byte **)(pbRam2013d108 + 4);
      goto LAB_0c8842ac;
    }
    goto LAB_0c87ea52;
  }
LAB_0c885a04:
  uVar41 = heapcheck();
  pbVar17 = (byte *)((ulonglong)uVar41 >> 0x20);
  pbVar33 = (byte *)uVar41;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  pbStack_24 = unaff_r4;
  pbStack_20 = unaff_r5;
  pbStack_1c = unaff_r6;
  puVar5 = (uint *)FUN_0c15d314(pbVar33,0x28,0);
  if (puVar5 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar33);
  }
  else {
    puVar30 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar33 << 0x1f) < 0) {
      pbVar35 = *(byte **)(pbVar33 + 8);
      puVar27 = *(uint **)(pbVar33 + 4);
      if (puVar5 <= *(uint **)(pbVar33 + 4)) {
        puVar27 = puVar5;
      }
      if ((uint *)0xffffffef < puVar27) goto LAB_0c885bd0;
    }
    else {
      puVar27 = (uint *)(uint)(*pbVar33 >> 1);
      if (puVar5 <= puVar27) {
        puVar27 = puVar5;
      }
      pbVar35 = pbVar33 + 1;
    }
    if (puVar27 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar27 << 1));
      pbVar12 = (byte *)((int)&uStack_34 + 1);
      if (puVar27 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar12 = (byte *)FUN_0c689664((uint)(puVar27 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar27 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar27;
      pbStack_2c = pbVar12;
LAB_0c885fc8:
      pbVar12 = (byte *)func_0x0c4c7d80(pbVar12,pbVar35,puVar27);
    }
    pbVar12[(int)puVar27] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar27 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar6 = FUN_0c15d314(pbVar33,0x29,puVar5);
    puVar32 = (uint *)((int)puVar5 + 1);
    if (iVar6 == -1) {
      bVar1 = *pbVar33;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar33 + 4);
        if (puVar5 < puVar32) goto LAB_0c885bd0;
        pbVar35 = *(byte **)(pbVar33 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar32) goto LAB_0c885bd0;
        pbVar35 = pbVar33 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar32);
    }
    else {
      bVar1 = *pbVar33;
      puVar7 = (uint *)((iVar6 - (int)puVar5) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar33 + 4);
        if (puVar5 < puVar32) goto LAB_0c885bd0;
        pbVar35 = *(byte **)(pbVar33 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar32) goto LAB_0c885bd0;
        pbVar35 = pbVar33 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar32);
      if (puVar7 <= puVar5) {
        puVar5 = puVar7;
      }
    }
    if ((uint *)0xffffffef < puVar5) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar5 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar5 << 1));
      pbVar12 = (byte *)((int)&uStack_34 + 1);
      if (puVar5 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar12 = (byte *)FUN_0c689664((uint)(puVar5 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar5;
      pbStack_2c = pbVar12;
LAB_0c885f70:
      iVar6 = func_0x0c4c7d80(pbVar12,pbVar35 + (int)puVar32,puVar5);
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
  uVar25 = uStack_4c;
  uVar26 = uRam2013d1a4;
  pbVar35 = pbStack_44;
  puVar5 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar35 = (byte *)((int)&uStack_4c + 1);
    puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar30 = puVar5;
  puVar27 = puVar5;
  pbVar12 = pbVar35;
  if ((uint *)0x3 < puVar5) {
    do {
      pbVar8 = pbVar12 + 4;
      puVar27 = (uint *)((int)puVar27 * 0x5bd1e995 ^
                        (*(int *)pbVar12 * 0x5bd1e995 ^ (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar12 = pbVar8;
    } while (pbVar8 != pbVar35 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4);
    puVar30 = (uint *)((uint)puVar5 & 3);
    pbVar12 = pbVar35 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4;
  }
  if (puVar30 == (uint *)0x2) {
LAB_0c885d6a:
    puVar27 = (uint *)((uint)puVar27 ^ (uint)pbVar12[1] << 8);
LAB_0c885b70:
    puVar27 = (uint *)(((uint)*pbVar12 ^ (uint)puVar27) * 0x5bd1e995);
  }
  else {
    if (puVar30 == (uint *)0x3) {
      puVar27 = (uint *)((uint)puVar27 ^ (uint)pbVar12[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar30 == (uint *)0x1) goto LAB_0c885b70;
  }
  if (uRam2013d1a4 == 0) {
LAB_0c885b82:
    puVar30 = (uint *)0x1;
LAB_0c885b84:
    puVar27 = puStack_54;
    puVar5 = puStack_58;
    if (puStack_58 == (uint *)0x0) goto LAB_0c885ba8;
  }
  else {
    uVar29 = ((uint)puVar27 ^ (uint)puVar27 >> 0xd) * 0x5bd1e995;
    uVar36 = uRam2013d1a4 - 1;
    uVar18 = uRam2013d1a4 & uVar36;
    uVar29 = uVar29 ^ uVar29 >> 0xf;
    if (uVar18 == 0) {
      uVar34 = uVar29 & uVar36;
    }
    else {
      uVar34 = uVar29;
      if (uRam2013d1a4 <= uVar29) {
        uVar34 = uVar29 - uRam2013d1a4 * (uVar29 / uRam2013d1a4);
      }
    }
    piVar22 = *(int **)(iRam2013d1a0 + uVar34 * 4);
    if (piVar22 == (int *)0x0) goto LAB_0c885b82;
    piVar22 = (int *)*piVar22;
    while( true ) {
      if (piVar22 == (int *)0x0) goto LAB_0c885b82;
      uVar23 = piVar22[1];
      if (uVar29 != uVar23) break;
LAB_0c885c4a:
      uVar23 = (uint)*(byte *)(piVar22 + 2);
      pbVar12 = (byte *)(piVar22 + 2);
      if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
      if (puVar5 == (uint *)(uVar23 >> 1)) {
        if (puVar5 != (uint *)0x0) {
          pbVar9 = pbVar35 + -1;
          pbVar8 = pbVar12;
          while( true ) {
            pbVar8 = pbVar8 + 1;
            pbVar9 = pbVar9 + 1;
            if (*pbVar8 != *pbVar9) break;
            if (pbVar12 + ((uVar23 >> 1) - (int)pbVar8) == (byte *)0x0) goto LAB_0c885cb8;
          }
          goto LAB_0c885c6c;
        }
        goto LAB_0c885cb8;
      }
LAB_0c885c6c:
      piVar22 = (int *)*piVar22;
    }
    if (uVar18 != 0) {
      do {
        if (uVar26 <= uVar23) {
          uVar23 = uVar23 - uVar26 * (uVar23 / uVar26);
        }
        if ((uVar34 != uVar23) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
        goto LAB_0c885b82;
        uVar23 = piVar22[1];
      } while (uVar29 != uVar23);
      goto LAB_0c885c4a;
    }
    do {
      if ((uVar34 != (uVar23 & uVar36)) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
      goto LAB_0c885b82;
      uVar23 = piVar22[1];
    } while (uVar29 != uVar23);
    uVar23 = (uint)*(byte *)(piVar22 + 2);
    pbVar12 = (byte *)(piVar22 + 2);
    if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
    if ((*(uint **)(pbVar12 + 4) != puVar5) ||
       (iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),pbVar35), iVar6 != 0)) goto LAB_0c885c6c;
LAB_0c885cb8:
    *pbVar17 = pbVar12[0xc];
    if ((puVar5 == (uint *)0xc) &&
       (iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar25 = uStack_4c, iVar6 == 0
       )) {
      if ((int)puStack_54 - (int)puStack_58 != 0x30) {
LAB_0c88600e:
        if ((int)((uint)*pbVar33 << 0x1f) < 0) {
          pbVar33 = *(byte **)(pbVar33 + 8);
        }
        else {
          pbVar33 = pbVar33 + 1;
        }
        FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar33);
        goto LAB_0c885b82;
      }
      if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
        pbVar33 = (byte *)puStack_58[2];
      }
      else {
        pbVar33 = (byte *)((int)puStack_58 + 1);
      }
      uVar4 = FUN_0c96fbd4(pbVar33);
      *(undefined4 *)(pbVar17 + 4) = uVar4;
      if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
        pbVar33 = (byte *)puStack_58[5];
      }
      else {
        pbVar33 = (byte *)((int)puStack_58 + 0xd);
      }
      uVar4 = FUN_0c96fbd4(pbVar33);
      *(undefined4 *)(pbVar17 + 8) = uVar4;
      if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
        pbVar33 = (byte *)puStack_58[8];
      }
      else {
        pbVar33 = (byte *)((int)puStack_58 + 0x19);
      }
      uVar4 = FUN_0c96fbd4(pbVar33);
      *(undefined4 *)(pbVar17 + 0xc) = uVar4;
      if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
        pbVar33 = (byte *)puStack_58[0xb];
      }
      else {
        pbVar33 = (byte *)((int)puStack_58 + 0x25);
      }
      uVar4 = FUN_0c96fbd4(pbVar33);
      *(undefined4 *)(pbVar17 + 0x10) = uVar4;
LAB_0c885ce2:
      puVar30 = (uint *)0x0;
      goto LAB_0c885b84;
    }
    if ((uVar25 & 1) == 0) {
      puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
      if (puVar5 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
      if (puVar5 == (uint *)0xa) {
        iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
        if (iVar6 == 0) {
          pbVar17[0x1c] = 4;
          goto LAB_0c885ce2;
        }
        puVar5 = puStack_48;
        if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
          puVar5 = (uint *)((uStack_4c & 0xff) >> 1);
        }
      }
      if ((puVar5 == (uint *)0x8) &&
         (iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar6 == 0)) {
        pbVar17[0x1c] = 5;
      }
      goto LAB_0c885ce2;
    }
    puVar5 = puStack_48;
    if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
    iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
    puVar27 = puStack_54;
    puVar5 = puStack_58;
    pbVar35 = pbRam2013d104;
    if (iVar6 != 0) {
      puVar5 = puStack_48;
      if (-1 < (int)(uStack_4c << 0x1f)) {
        puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
      }
      goto joined_r0x0c885d82;
    }
    if ((int)puStack_54 - (int)puStack_58 == 0xc) {
      pbVar17[0x1c] = 0;
      if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
LAB_0c886086:
        pbVar33 = (byte *)puVar5[2];
      }
      else {
LAB_0c8860d0:
        pbVar33 = (byte *)((int)puVar5 + 1);
      }
      uVar4 = FUN_0c96fbec(pbVar33);
      *(undefined4 *)(pbVar17 + 0x18) = uVar4;
      goto LAB_0c885ce2;
    }
    if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
    bVar1 = (byte)puStack_58[3];
    bVar37 = (bVar1 & 1) == 0;
    if (bVar37) {
      bVar1 = bVar1 >> 1;
    }
    uVar25 = (uint)bVar1;
    if (bVar37) {
      pbVar33 = (byte *)((int)puStack_58 + 0xd);
    }
    else {
      uVar25 = puStack_58[4];
      pbVar33 = (byte *)puStack_58[5];
    }
    pbVar12 = pbVar33;
    uVar26 = uVar25;
    uVar18 = uVar25;
    if (3 < uVar25) {
      do {
        pbVar8 = pbVar12 + 4;
        uVar18 = (*(int *)pbVar12 * 0x5bd1e995 ^ (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995 ^ uVar18 * 0x5bd1e995;
        pbVar12 = pbVar8;
      } while (pbVar8 != pbVar33 + (uVar25 - 4 & 0xfffffffc) + 4);
      pbVar12 = pbVar33 + (uVar25 - 4 & 0xfffffffc) + 4;
      uVar26 = uVar25 & 3;
    }
    if (uVar26 == 2) {
LAB_0c8860f2:
      uVar18 = uVar18 ^ (uint)pbVar12[1] << 8;
LAB_0c885e6e:
      uVar18 = (*pbVar12 ^ uVar18) * 0x5bd1e995;
    }
    else {
      if (uVar26 == 3) {
        uVar18 = uVar18 ^ (uint)pbVar12[2] << 0x10;
        goto LAB_0c8860f2;
      }
      if (uVar26 == 1) goto LAB_0c885e6e;
    }
    if (pbRam2013d104 != (byte *)0x0) {
      uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
      pbVar12 = pbRam2013d104 + -1;
      uVar26 = (uint)pbRam2013d104 & (uint)pbVar12;
      pbVar8 = (byte *)(uVar18 ^ uVar18 >> 0xf);
      if (uVar26 == 0) {
        pbVar9 = (byte *)((uint)pbVar8 & (uint)pbVar12);
      }
      else {
        pbVar9 = pbVar8;
        if (pbRam2013d104 <= pbVar8) {
          pbVar9 = pbVar8 + -((int)pbRam2013d104 * ((uint)pbVar8 / (uint)pbRam2013d104));
        }
      }
      if (*(int **)(pbRam2013d100 + (int)pbVar9 * 4) != (int *)0x0) {
        for (piVar22 = (int *)**(int **)(pbRam2013d100 + (int)pbVar9 * 4); piVar22 != (int *)0x0;
            piVar22 = (int *)*piVar22) {
          pbVar19 = (byte *)piVar22[1];
          if (pbVar8 != pbVar19) {
            if (uVar26 == 0) {
              do {
                if ((pbVar9 != (byte *)((uint)pbVar19 & (uint)pbVar12)) ||
                   (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c885f1a;
                pbVar19 = (byte *)piVar22[1];
              } while (pbVar8 != pbVar19);
            }
            else {
              do {
                if (pbVar35 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbVar35 * ((uint)pbVar19 / (uint)pbVar35));
                }
                if ((pbVar9 != pbVar19) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c885f1a;
                pbVar19 = (byte *)piVar22[1];
              } while (pbVar8 != pbVar19);
            }
          }
          bVar1 = *(byte *)(piVar22 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar22[3] == uVar25) &&
               (iVar6 = FUN_0c130b48(piVar22[4],pbVar33,uVar25), iVar6 == 0)) {
LAB_0c8860c0:
              pbVar17[0x1c] = *(byte *)(piVar22 + 5);
              if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) goto LAB_0c886086;
              goto LAB_0c8860d0;
            }
          }
          else if (uVar25 == bVar1 >> 1) {
            if (uVar25 == 0) goto LAB_0c8860c0;
            pbVar20 = pbVar33 + -1;
            pbVar19 = (byte *)(piVar22 + 2);
            while( true ) {
              pbVar19 = pbVar19 + 1;
              pbVar20 = pbVar20 + 1;
              if (*pbVar19 != *pbVar20) break;
              if ((byte *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar19)) == (byte *)0x0)
              goto LAB_0c8860c0;
            }
          }
        }
      }
    }
LAB_0c885f1a:
    puVar30 = (uint *)0x1;
  }
  puVar32 = puVar27;
  if (puVar5 != puVar27) {
    do {
      while (puVar27 = puVar27 + -3, -1 < (int)((uint)(byte)*puVar27 << 0x1f)) {
        puVar32 = puStack_58;
        if (puVar27 == puVar5) goto LAB_0c885b9c;
      }
LAB_0c885bd4:
      FUN_0c688864(puVar27[2],*puVar27 & 0xfffffffe);
      puVar32 = puStack_58;
    } while (puVar27 != puVar5);
  }
LAB_0c885b9c:
  puStack_54 = puVar5;
  FUN_0c688864(puVar32,iStack_50 - (int)puVar32);
LAB_0c885ba8:
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar30;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar30;
LAB_0c87ee1a:
  unaff_r10 = piVar22 + 4;
  unaff_r5 = *(byte **)(unaff_r4 + 4);
  unaff_r6 = (byte *)*piVar22;
  *(int **)(unaff_r7 + 0x2c) = unaff_r10;
  if (unaff_r5 == (byte *)0x0) {
    unaff_r9 = 0;
  }
  else {
    pbVar33 = unaff_r5 + -1;
    if (((uint)unaff_r5 & (uint)pbVar33) == 0) {
      pbVar17 = (byte *)((uint)unaff_r6 & (uint)pbVar33);
    }
    else {
      pbVar17 = unaff_r6;
      if (unaff_r5 <= unaff_r6) {
        pbVar17 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
      }
    }
    unaff_r9 = (int)pbVar17 << 2;
    piVar31 = *(int **)(*(int *)unaff_r4 + (int)pbVar17 * 4);
    if ((piVar31 != (int *)0x0) && (piVar31 = (int *)*piVar31, piVar31 != (int *)0x0)) {
      if (((uint)unaff_r5 & (uint)pbVar33) == 0) {
        do {
          if (unaff_r6 == (byte *)piVar31[1]) {
            if (unaff_r6 == (byte *)piVar31[2]) goto code_r0x0c87eece;
          }
          else if ((byte *)((uint)piVar31[1] & (uint)pbVar33) != pbVar17) goto LAB_0c87ee2a;
          piVar31 = (int *)*piVar31;
          if (piVar31 == (int *)0x0) goto LAB_0c87ee2a;
        } while( true );
      }
      do {
        pbVar33 = (byte *)piVar31[1];
        if (unaff_r6 == pbVar33) {
          if (unaff_r6 == (byte *)piVar31[2]) goto code_r0x0c87ee0e;
        }
        else {
          if (unaff_r5 <= pbVar33) {
            pbVar33 = pbVar33 + -((int)unaff_r5 * ((uint)pbVar33 / (uint)unaff_r5));
          }
          if (pbVar17 != pbVar33) break;
        }
        piVar31 = (int *)*piVar31;
        if (piVar31 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c87ee2a:
  unaff_r8 = (int *)FUN_0c689664(0x18);
  if (unaff_r8 + 2 != (int *)0x0) {
    unaff_r8[2] = *piVar22;
    if (-1 < (int)((uint)*(byte *)(piVar22 + 1) << 0x1f)) {
      iVar28 = piVar22[3];
      iVar6 = piVar22[2];
      unaff_r8[3] = piVar22[1];
      unaff_r8[4] = iVar6;
      unaff_r8[5] = iVar28;
      goto LAB_0c87ee54;
    }
    uVar25 = piVar22[2];
    *(int *)(unaff_r7 + 0x28) = piVar22[3];
    if (uVar25 < 0xb) {
      *(char *)(unaff_r8 + 3) = (char)(uVar25 << 1);
      iVar6 = (int)unaff_r8 + 0xd;
LAB_0c881112:
      func_0x0c4c7d80(iVar6,*(undefined4 *)(unaff_r7 + 0x28),uVar25 + 1);
      goto LAB_0c87ee54;
    }
    *(int **)(unaff_r7 + 0x18) = unaff_r8 + 2;
    if (uVar25 < 0xfffffff0) {
      uVar26 = uVar25 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x1c) = uVar25;
      *(uint *)(unaff_r7 + 0x20) = uVar26;
      iVar6 = FUN_0c689664(uVar26);
      uVar26 = *(uint *)(unaff_r7 + 0x20);
      iVar28 = *(int *)(unaff_r7 + 0x18);
      uVar25 = *(uint *)(unaff_r7 + 0x1c);
      *(uint *)(iVar28 + 8) = uVar25;
      *(int *)(iVar28 + 0xc) = iVar6;
      *(uint *)(iVar28 + 4) = uVar26 | 1;
      goto LAB_0c881112;
    }
    goto LAB_0c885a04;
  }
LAB_0c87ee54:
  *unaff_r8 = 0;
  in_r3 = *(int *)(unaff_r4 + 0xc);
  in_s14 = unaff_r5;
  goto code_r0x0c87ee60;
code_r0x0c87eece:
  iVar6 = *(int *)(unaff_r7 + 0x2c);
  goto joined_r0x0c87eed6;
code_r0x0c87ee0e:
  iVar6 = *(int *)(unaff_r7 + 0x2c);
joined_r0x0c87eed6:
  piVar22 = unaff_r10;
  if (iVar6 == unaff_r11) goto LAB_0c87e682;
  goto LAB_0c87ee1a;
code_r0x0c87f712:
  *(undefined4 *)pbVar12 = *(undefined4 *)pbVar8;
  *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d100 + (int)pbVar9 * 4);
  **(undefined4 **)(pbRam2013d100 + (int)pbVar9 * 4) = pbVar8;
  pbVar35 = *(byte **)pbVar12;
  goto joined_r0x0c87f6ee;
code_r0x0c87eaa6:
  bVar1 = pbVar17[8];
  pbVar33 = *(byte **)pbVar17;
  while( true ) {
    pbVar35 = pbVar33;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(pbVar17 + 0x10),*(uint *)(pbVar17 + 8) & 0xfffffffe);
      FUN_0c688864(pbVar17,0x18);
    }
    else {
      FUN_0c688864(pbVar17,0x18);
    }
    if (pbVar35 == (byte *)0x0) break;
    bVar1 = pbVar35[8];
    pbVar33 = *(byte **)pbVar35;
    pbVar17 = pbVar35;
  }
LAB_0c87eae8:
  unaff_r5 = (byte *)(unaff_r7 + 400);
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x58),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x50) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f) < 0) goto LAB_0c884b72;
LAB_0c87eb00:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f)) goto LAB_0c87eb0c;
LAB_0c884b8c:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x38),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x30) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f) < 0) goto LAB_0c884ba6;
LAB_0c87eb18:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f)) goto LAB_0c87eb22;
LAB_0c884bbe:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x18),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) & 0xfffffffe);
    bVar1 = **(byte **)(unaff_r7 + 0x14);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f)) goto LAB_0c87eb00;
LAB_0c884b72:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x48),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x40) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f) < 0) goto LAB_0c884b8c;
LAB_0c87eb0c:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f)) goto LAB_0c87eb18;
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
  pbVar17 = (byte *)0x0;
  unaff_r5[0] = 0;
  unaff_r5[1] = 0;
  unaff_r5[2] = 0;
  unaff_r5[3] = 0;
  *(undefined4 *)(unaff_r7 + 0x194) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x14;
  uVar4 = uRam2cca677c;
  *(undefined4 *)(unaff_r7 + 0x199) = uRam2cca6780;
  *(undefined4 *)(unaff_r7 + 0x195) = uVar4;
  uVar4 = uRam2cca6788;
  *(undefined4 *)(unaff_r7 + 0x1a9) = uRam2cca678c;
  uVar3 = uRam2cca6790;
  *(undefined4 *)(unaff_r7 + 0x1a5) = uVar4;
  *(undefined2 *)(unaff_r7 + 0x1ad) = uVar3;
  uVar4 = uRam2cca6794;
  *(undefined4 *)(unaff_r7 + 0x1b9) = uRam2cca6798;
  uVar2 = uRam2cca679c;
  *(undefined4 *)(unaff_r7 + 0x1b4) = 0x12;
  *(undefined1 *)(unaff_r7 + 0x1bd) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x1b5) = uVar4;
  uVar13 = uRam2cca67a4;
  uVar4 = uRam2cca67a0;
  *(undefined1 *)(unaff_r7 + 0x1cd) = uRam2cca67a8;
  *(undefined4 *)(unaff_r7 + 0x1a0) = 1;
  *(undefined4 *)(unaff_r7 + 0x1c0) = 3;
  *(undefined4 *)(unaff_r7 + 0x1c4) = 0x12;
  *(undefined4 *)(unaff_r7 + 0x1c9) = uVar13;
  *(undefined4 *)(unaff_r7 + 0x1c5) = uVar4;
  *(undefined1 *)(unaff_r7 + 0x19d) = 0;
  *(undefined2 *)(unaff_r7 + 0x1af) = 0x200;
  *(undefined1 *)(unaff_r7 + 0x1be) = 0;
  *(undefined1 *)(unaff_r7 + 0x1ce) = 0;
  *(undefined4 *)(unaff_r7 + 0x1d0) = 4;
  *(undefined4 *)(unaff_r7 + 0x1e0) = 5;
  uVar4 = uRam2cb40904;
  unaff_r4 = (byte *)0x2013d0ec;
  *(undefined1 *)(unaff_r7 + 0x1d9) = uRam2cb40908;
  uVar3 = uRam2cb436e4;
  *(undefined4 *)(unaff_r7 + 0x1e4) = 6;
  *(undefined2 *)(unaff_r7 + 0x1e5) = uVar3;
  uVar2 = uRam2cb436e6;
  pbVar33 = pbRam2013d0f0;
  *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
  *(undefined1 *)(unaff_r7 + 0x1e7) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x1d5) = uVar4;
  *(undefined1 *)(unaff_r7 + 0x1da) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
  if (pbVar33 == (byte *)0x0) {
LAB_0c87f0a0:
    *(byte **)(unaff_r7 + 0x2c) = unaff_r5;
  }
  else {
    do {
      pbVar35 = pbRam2013d0ec + (int)pbVar17 * 4;
      pbVar35[0] = 0;
      piVar22 = piRam2013d0f4;
      pbVar35[1] = 0;
      pbVar35[2] = 0;
      pbVar35[3] = 0;
      pbVar17 = pbVar17 + 1;
    } while (pbVar33 != pbVar17);
    piRam2013d0f4 = (int *)0x0;
    uRam2013d0f8 = 0;
    if (piVar22 == (int *)0x0) goto LAB_0c87f0a0;
    iVar6 = unaff_r7 + 0x1a0;
    do {
      *(undefined1 *)(piVar22 + 2) = *(undefined1 *)(iVar6 + -0x10);
      *(int *)(unaff_r7 + 0x2c) = iVar6;
      FUN_0c15daf8(piVar22 + 3,iVar6 + -0xc);
      pbVar33 = (byte *)(piVar22 + 2);
      pbVar17 = (byte *)(uint)*pbVar33;
      piVar31 = (int *)*piVar22;
      piVar22[1] = (int)pbVar17;
      unaff_r6 = pbRam2013d0f0;
      if (pbRam2013d0f0 == (byte *)0x0) {
        fVar38 = (float)(uRam2013d0f8 + 1);
        if ((int)((uint)(fRam2013d0fc * 0.0 < fVar38) << 0x1f) < 0) {
          pbVar33 = (byte *)0x0;
LAB_0c88331a:
          pbVar17 = pbVar33 + 1;
        }
        else {
          pbVar17 = (byte *)0x1;
        }
        fVar38 = (float)FPRoundInt(fVar38 / fRam2013d0fc,0x20,1,0);
        pbVar33 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
        if (pbVar33 < pbVar17) {
          pbVar33 = pbVar17;
        }
        if (pbVar33 == (byte *)0x1) {
          if ((byte *)0x1 < unaff_r6) {
            pbVar33 = (byte *)0x2;
            goto LAB_0c8832b6;
          }
          pbVar17 = (byte *)FUN_0c689664(8);
          if (pbRam2013d0ec != (byte *)0x0) {
            pbVar33 = (byte *)0x2;
            pbVar35 = pbRam2013d0ec;
            pbRam2013d0ec = pbVar17;
LAB_0c882a5a:
            FUN_0c688864(pbVar35,(int)pbRam2013d0f0 << 2);
            goto LAB_0c882a64;
          }
          pbRam2013d0ec = pbVar17;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          pbVar33 = (byte *)0x2;
          pbRam2013d0f0 = (byte *)0x2;
LAB_0c882a74:
          iVar28 = 4;
          do {
            pbVar17 = pbRam2013d0ec + iVar28;
            pbVar17[0] = 0;
            piVar21 = piRam2013d0f4;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            iVar28 = iVar28 + 4;
          } while (iVar28 != (int)pbVar33 * 4);
          pbVar17 = pbRam2013d0f0;
          if (piRam2013d0f4 != (int *)0x0) {
            pbVar35 = pbVar33 + -1;
            pbVar17 = (byte *)piRam2013d0f4[1];
            if (((uint)pbVar35 & (uint)pbVar33) == 0) goto LAB_0c884418;
            if (pbVar33 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar33 * ((uint)pbVar17 / (uint)pbVar33));
            }
            pbVar35 = pbRam2013d0ec + (int)pbVar17 * 4;
            pbVar35[0] = 0xf4;
            pbVar35[1] = 0xd0;
            pbVar35[2] = 0x13;
            pbVar35[3] = 0x20;
LAB_0c882ab0:
            pbVar35 = pbVar17;
            piVar15 = piVar21;
            piVar21 = (int *)*piVar15;
            pbVar17 = pbRam2013d0f0;
            if (piVar21 != (int *)0x0) {
              while( true ) {
                pbVar17 = (byte *)piVar21[1];
                if (pbVar33 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar33 * ((uint)pbVar17 / (uint)pbVar33));
                }
                if (pbVar17 == pbVar35) goto LAB_0c882ab0;
                if (*(int *)(pbRam2013d0ec + (int)pbVar17 * 4) == 0) break;
                *piVar15 = *piVar21;
                *piVar21 = **(int **)(pbRam2013d0ec + (int)pbVar17 * 4);
                **(undefined4 **)(pbRam2013d0ec + (int)pbVar17 * 4) = piVar21;
                piVar21 = (int *)*piVar15;
                pbVar17 = pbRam2013d0f0;
                if (piVar21 == (int *)0x0) goto LAB_0c882af2;
              }
              *(int **)(pbRam2013d0ec + (int)pbVar17 * 4) = piVar15;
              goto LAB_0c882ab0;
            }
          }
        }
        else {
LAB_0c882a30:
          if (((uint)(pbVar33 + -1) & (uint)pbVar33) != 0) {
            pbVar33 = (byte *)FUN_0c14b6ec(pbVar33);
            unaff_r6 = pbRam2013d0f0;
          }
          if (unaff_r6 < pbVar33) {
            if ((byte *)0x3fffffff < pbVar33) goto LAB_0c885a04;
            pbVar17 = (byte *)FUN_0c689664((int)pbVar33 << 2);
            bVar37 = pbRam2013d0ec != (byte *)0x0;
            pbVar35 = pbRam2013d0ec;
            pbRam2013d0ec = pbVar17;
            if (bVar37) goto LAB_0c882a5a;
LAB_0c882a64:
            pbVar17 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar33;
            pbVar17[0] = 0;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            if (pbVar33 != (byte *)0x1) goto LAB_0c882a74;
            pbVar17 = pbRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              pbVar35 = (byte *)0x0;
              pbVar17 = (byte *)piRam2013d0f4[1];
LAB_0c884418:
              piVar21 = piRam2013d0f4;
              pbVar33 = pbRam2013d0ec + ((uint)pbVar17 & (uint)pbVar35) * 4;
              pbVar33[0] = 0xf4;
              pbVar33[1] = 0xd0;
              pbVar33[2] = 0x13;
              pbVar33[3] = 0x20;
              uVar25 = (uint)pbVar17 & (uint)pbVar35;
              piVar15 = (int *)*piVar21;
              while (piVar16 = piVar15, pbVar17 = pbRam2013d0f0, piVar16 != (int *)0x0) {
                uVar26 = piVar16[1] & (uint)pbVar35;
                if (uVar26 != uVar25) {
                  if (*(int *)(pbRam2013d0ec + uVar26 * 4) == 0) {
                    *(int **)(pbRam2013d0ec + uVar26 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar16;
                    *piVar16 = **(int **)(pbRam2013d0ec + uVar26 * 4);
                    **(undefined4 **)(pbRam2013d0ec + uVar26 * 4) = piVar16;
                    piVar16 = piVar21;
                    uVar26 = uVar25;
                  }
                }
                uVar25 = uVar26;
                piVar21 = piVar16;
                piVar15 = (int *)*piVar16;
              }
            }
          }
          else {
LAB_0c8832b6:
            pbVar17 = unaff_r6;
            if (pbVar33 < unaff_r6) goto LAB_0c88318c;
          }
        }
        goto LAB_0c882af2;
      }
      pbVar12 = pbRam2013d0f0 + -1;
      uVar25 = (uint)pbRam2013d0f0 & (uint)pbVar12;
      *(byte **)(unaff_r7 + 0x28) = pbVar12;
      pbVar35 = pbRam2013d0ec;
      if (uVar25 == 0) {
        pbVar8 = (byte *)((uint)pbVar17 & (uint)pbVar12);
        piVar21 = *(int **)(pbRam2013d0ec + (int)pbVar8 * 4);
        if (piVar21 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
        piVar21 = (int *)*piVar21;
        if (piVar21 == (int *)0x0) goto LAB_0c8835b8;
        *(int **)(unaff_r7 + 0x24) = piVar22;
        if (uVar25 == 0) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar35;
          *(byte **)(unaff_r7 + 0x20) = unaff_r6;
          do {
            while (pbVar17 != (byte *)piVar21[1]) {
              if ((pbVar8 != (byte *)((uint)piVar21[1] & *(uint *)(unaff_r7 + 0x28))) ||
                 (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c883bd6;
            }
            if (*(byte *)(piVar21 + 2) == *pbVar33) goto LAB_0c87eca6;
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
LAB_0c883bd6:
          pbVar35 = *(byte **)(unaff_r7 + 0x1c);
          unaff_r6 = *(byte **)(unaff_r7 + 0x20);
          piVar22 = *(int **)(unaff_r7 + 0x24);
        }
        else {
          *(byte **)(unaff_r7 + 0x20) = pbVar12;
          do {
            pbVar12 = (byte *)piVar21[1];
            if (pbVar17 == pbVar12) {
              if (*pbVar33 == *(byte *)(piVar21 + 2)) goto LAB_0c87eca6;
            }
            else {
              if (unaff_r6 <= pbVar12) {
                pbVar12 = pbVar12 + -((int)unaff_r6 * ((uint)pbVar12 / (uint)unaff_r6));
              }
              if (pbVar8 != pbVar12) break;
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
          piVar22 = *(int **)(unaff_r7 + 0x24);
          pbVar12 = *(byte **)(unaff_r7 + 0x20);
        }
        fVar38 = (float)(uRam2013d0f8 + 1);
        fVar39 = (float)unaff_r6 * fRam2013d0fc;
        if (fVar38 != fVar39 && fVar38 < fVar39 == (NAN(fVar38) || NAN(fVar39))) goto LAB_0c883154;
LAB_0c882b00:
        if (uVar25 == 0) goto LAB_0c8831f0;
        if (unaff_r6 <= pbVar17) {
          pbVar17 = pbVar17 + -((int)unaff_r6 * ((uint)pbVar17 / (uint)unaff_r6));
        }
        piVar21 = *(int **)(pbVar35 + (int)pbVar17 * 4);
        if (piVar21 != (int *)0x0) goto LAB_0c882b1c;
LAB_0c883200:
        *piVar22 = (int)piRam2013d0f4;
        pbVar33 = pbRam2013d0ec + (int)pbVar17 * 4;
        piRam2013d0f4 = piVar22;
        pbVar33[0] = 0xf4;
        pbVar33[1] = 0xd0;
        pbVar33[2] = 0x13;
        pbVar33[3] = 0x20;
        if (*piVar22 != 0) {
          pbVar33 = *(byte **)(*piVar22 + 4);
          if (uVar25 == 0) {
            pbVar33 = (byte *)((uint)pbVar33 & (uint)pbVar12);
          }
          else if (unaff_r6 <= pbVar33) {
            pbVar33 = pbVar33 + -((int)unaff_r6 * ((uint)pbVar33 / (uint)unaff_r6));
          }
          *(int **)(pbRam2013d0ec + (int)pbVar33 * 4) = piVar22;
        }
      }
      else {
        pbVar8 = pbVar17;
        if (unaff_r6 <= pbVar17) {
          pbVar8 = pbVar17 + -((int)unaff_r6 * ((uint)pbVar17 / (uint)unaff_r6));
        }
        piVar21 = *(int **)(pbRam2013d0ec + (int)pbVar8 * 4);
        if (piVar21 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
        fVar38 = (float)(uRam2013d0f8 + 1);
        if (-1 < (int)((uint)((float)unaff_r6 * fRam2013d0fc < fVar38) << 0x1f)) goto LAB_0c882b00;
LAB_0c883154:
        pbVar33 = (byte *)((int)unaff_r6 * 2);
        if (unaff_r6 < (byte *)0x3) goto LAB_0c88331a;
        fVar38 = (float)FPRoundInt(fVar38 / fRam2013d0fc,0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
        if ((*(uint *)(unaff_r7 + 0x28) & (uint)unaff_r6) != 0) {
          pbVar33 = pbVar33 + 1;
        }
        if (pbVar33 < pbVar17) {
          pbVar33 = pbVar17;
        }
        if (pbVar33 != (byte *)0x1) goto LAB_0c882a30;
        pbVar33 = (byte *)0x2;
LAB_0c88318c:
        fVar38 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
        if (((byte *)0x2 < unaff_r6) && (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0)) {
          if ((byte *)0x1 < pbVar17) {
            pbVar35 = (byte *)(1 << (0x20U - LZCOUNT(pbVar17 + -1) & 0xff));
            if (pbVar33 < pbVar35) goto LAB_0c883e40;
            goto LAB_0c883e46;
          }
          if (pbVar17 <= pbVar33) goto LAB_0c8831c2;
          pbVar33 = (byte *)0x1;
LAB_0c883e4e:
          *(byte **)(unaff_r7 + 0x28) = pbVar33;
          pbVar12 = (byte *)FUN_0c689664((int)pbVar33 * 4);
          pbVar35 = pbRam2013d0f0;
          pbVar17 = pbRam2013d0ec;
          pbVar8 = *(byte **)(unaff_r7 + 0x28);
          bVar37 = pbRam2013d0ec != (byte *)0x0;
          pbRam2013d0ec = pbVar12;
          if (bVar37) {
            *(byte **)(unaff_r7 + 0x28) = pbVar8;
            FUN_0c688864(pbVar17,(int)pbVar35 << 2);
            pbVar8 = *(byte **)(unaff_r7 + 0x28);
          }
          pbVar17 = pbRam2013d0ec;
          pbRam2013d0f0 = pbVar8;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (pbVar8 == (byte *)0x1) {
            pbVar17 = pbRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              pbVar35 = (byte *)0x0;
              pbVar33 = (byte *)piRam2013d0f4[1];
LAB_0c8855b4:
              piVar21 = piRam2013d0f4;
              pbVar17 = pbRam2013d0ec + ((uint)pbVar33 & (uint)pbVar35) * 4;
              pbVar17[0] = 0xf4;
              pbVar17[1] = 0xd0;
              pbVar17[2] = 0x13;
              pbVar17[3] = 0x20;
              uVar25 = (uint)pbVar33 & (uint)pbVar35;
              piVar15 = (int *)*piVar21;
              while (piVar16 = piVar15, pbVar17 = pbRam2013d0f0, piVar16 != (int *)0x0) {
                uVar26 = piVar16[1] & (uint)pbVar35;
                if (uVar25 != uVar26) {
                  if (*(int *)(pbRam2013d0ec + uVar26 * 4) == 0) {
                    *(int **)(pbRam2013d0ec + uVar26 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar16;
                    *piVar16 = **(int **)(pbRam2013d0ec + uVar26 * 4);
                    **(undefined4 **)(pbRam2013d0ec + uVar26 * 4) = piVar16;
                    piVar16 = piVar21;
                    uVar26 = uVar25;
                  }
                }
                uVar25 = uVar26;
                piVar21 = piVar16;
                piVar15 = (int *)*piVar16;
              }
            }
          }
          else {
            iVar28 = 4;
            do {
              pbVar17 = pbRam2013d0ec + iVar28;
              pbVar17[0] = 0;
              piVar21 = piRam2013d0f4;
              pbVar17[1] = 0;
              pbVar17[2] = 0;
              pbVar17[3] = 0;
              iVar28 = iVar28 + 4;
            } while ((int)pbVar33 * 4 - iVar28 != 0);
            pbVar17 = pbRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              pbVar35 = pbVar8 + -1;
              pbVar33 = (byte *)piRam2013d0f4[1];
              if (((uint)pbVar35 & (uint)pbVar8) == 0) goto LAB_0c8855b4;
              if (pbVar8 <= pbVar33) {
                pbVar33 = pbVar33 + -((int)pbVar8 * ((uint)pbVar33 / (uint)pbVar8));
              }
              pbVar17 = pbRam2013d0ec + (int)pbVar33 * 4;
              pbVar17[0] = 0xf4;
              pbVar17[1] = 0xd0;
              pbVar17[2] = 0x13;
              pbVar17[3] = 0x20;
LAB_0c883eb2:
              pbVar35 = pbVar33;
              piVar15 = piVar21;
              piVar21 = (int *)*piVar15;
              pbVar17 = pbRam2013d0f0;
              if (piVar21 != (int *)0x0) {
                while( true ) {
                  pbVar33 = (byte *)piVar21[1];
                  if (pbVar8 <= pbVar33) {
                    pbVar33 = pbVar33 + -((int)pbVar8 * ((uint)pbVar33 / (uint)pbVar8));
                  }
                  if (pbVar33 == pbVar35) goto LAB_0c883eb2;
                  if (*(int *)(pbRam2013d0ec + (int)pbVar33 * 4) == 0) break;
                  *piVar15 = *piVar21;
                  *piVar21 = **(int **)(pbRam2013d0ec + (int)pbVar33 * 4);
                  **(undefined4 **)(pbRam2013d0ec + (int)pbVar33 * 4) = piVar21;
                  piVar21 = (int *)*piVar15;
                  pbVar17 = pbRam2013d0f0;
                  if (piVar21 == (int *)0x0) goto LAB_0c882af2;
                }
                *(int **)(pbRam2013d0ec + (int)pbVar33 * 4) = piVar15;
                goto LAB_0c883eb2;
              }
            }
          }
LAB_0c882af2:
          unaff_r6 = pbVar17;
          pbVar12 = unaff_r6 + -1;
          pbVar17 = (byte *)piVar22[1];
          uVar25 = (uint)unaff_r6 & (uint)pbVar12;
          pbVar35 = pbRam2013d0ec;
          goto LAB_0c882b00;
        }
        pbVar35 = (byte *)FUN_0c14b6ec(pbVar17);
        if (pbVar33 < pbVar35) {
LAB_0c883e40:
          pbVar33 = pbVar35;
          pbVar17 = pbRam2013d0f0;
          if (unaff_r6 <= pbVar35) goto LAB_0c882af2;
LAB_0c883e46:
          if ((byte *)0x3fffffff < pbVar33) goto LAB_0c885a04;
          goto LAB_0c883e4e;
        }
LAB_0c8831c2:
        pbVar17 = pbRam2013d0ec;
        if (pbVar33 != (byte *)0x0) goto LAB_0c883e46;
        if (pbRam2013d0ec == (byte *)0x0) {
          pbVar35 = (byte *)0x0;
          pbRam2013d0ec = pbVar33;
        }
        else {
          pbRam2013d0ec = pbVar33;
          FUN_0c688864(pbVar17,(int)pbRam2013d0f0 << 2);
          pbVar35 = pbRam2013d0ec;
        }
        unaff_r6 = (byte *)0x0;
        pbVar12 = (byte *)0xffffffff;
        pbVar17 = (byte *)piVar22[1];
        pbRam2013d0f0 = (byte *)0x0;
LAB_0c8831f0:
        pbVar17 = (byte *)((uint)pbVar17 & (uint)pbVar12);
        piVar21 = *(int **)(pbVar35 + (int)pbVar17 * 4);
        uVar25 = 0;
        if (piVar21 == (int *)0x0) goto LAB_0c883200;
LAB_0c882b1c:
        *piVar22 = *piVar21;
        *piVar21 = (int)piVar22;
      }
      uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
      if (piVar31 == (int *)0x0) goto LAB_0c87ecf4;
      iVar6 = iVar6 + 0x10;
      piVar22 = piVar31;
    } while (iVar6 != unaff_r7 + 0x200);
    bVar1 = *(byte *)(piVar31 + 3);
    piVar22 = (int *)*piVar31;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar31[5],piVar31[3] & 0xfffffffe);
        FUN_0c688864(piVar31,0x18);
      }
      else {
        FUN_0c688864(piVar31,0x18);
      }
      if (piVar22 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar22 + 3);
      piVar31 = piVar22;
      piVar22 = (int *)*piVar22;
    }
LAB_0c87ecf4:
    if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
      bVar1 = *(byte *)(unaff_r7 + 0x1e4);
      goto joined_r0x0c87ed06;
    }
  }
  *(byte **)(unaff_r7 + 0x24) = unaff_r5;
  iVar6 = *(int *)(unaff_r7 + 0x2c) + 0x10;
LAB_0c87f0ae:
  do {
    unaff_r5 = pbRam2013d0f0;
    unaff_r6 = (byte *)(uint)*(byte *)(iVar6 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar6;
    if (unaff_r5 == (byte *)0x0) {
      iVar28 = 0;
    }
    else {
      pbVar33 = unaff_r5 + -1;
      if (((uint)unaff_r5 & (uint)pbVar33) == 0) {
        pbVar17 = (byte *)((uint)unaff_r6 & (uint)pbVar33);
      }
      else {
        pbVar17 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          pbVar17 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      iVar28 = (int)pbVar17 << 2;
      if ((*(int **)(pbRam2013d0ec + (int)pbVar17 * 4) != (int *)0x0) &&
         (piVar22 = (int *)**(int **)(pbRam2013d0ec + (int)pbVar17 * 4), piVar22 != (int *)0x0)) {
        if (((uint)unaff_r5 & (uint)pbVar33) == 0) {
          do {
            while (unaff_r6 != (byte *)piVar22[1]) {
              if ((pbVar17 != (byte *)((uint)piVar22[1] & (uint)pbVar33)) ||
                 (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c87f17c;
            }
            if ((byte *)(uint)*(byte *)(piVar22 + 2) == unaff_r6) goto LAB_0c87f10a;
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
        else {
          do {
            pbVar33 = (byte *)piVar22[1];
            if (unaff_r6 == pbVar33) {
              if ((byte *)(uint)*(byte *)(piVar22 + 2) == unaff_r6) goto LAB_0c87f10a;
            }
            else {
              if (unaff_r5 <= pbVar33) {
                pbVar33 = pbVar33 + -((int)unaff_r5 * ((uint)pbVar33 / (uint)unaff_r5));
              }
              if (pbVar17 != pbVar33) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
      }
    }
LAB_0c87f17c:
    piVar22 = (int *)FUN_0c689664(0x18);
    if (piVar22 + 2 != (int *)0x0) {
      *(undefined1 *)(piVar22 + 2) = *(undefined1 *)(iVar6 + -0x10);
      if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
        uVar25 = *(uint *)(iVar6 + -8);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar6 + -4);
        if (uVar25 < 0xb) {
          *(char *)(piVar22 + 3) = (char)(uVar25 << 1);
          iVar10 = (int)piVar22 + 0xd;
        }
        else {
          *(int **)(unaff_r7 + 0x18) = piVar22 + 2;
          if (0xffffffef < uVar25) goto LAB_0c885a04;
          uVar26 = uVar25 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar25;
          *(uint *)(unaff_r7 + 0x20) = uVar26;
          iVar10 = FUN_0c689664(uVar26);
          uVar26 = *(uint *)(unaff_r7 + 0x20);
          iVar14 = *(int *)(unaff_r7 + 0x18);
          uVar25 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar14 + 8) = uVar25;
          *(int *)(iVar14 + 0xc) = iVar10;
          *(uint *)(iVar14 + 4) = uVar26 | 1;
        }
        func_0x0c4c7d80(iVar10,*(undefined4 *)(unaff_r7 + 0x28),uVar25 + 1);
      }
      else {
        iVar14 = *(int *)(iVar6 + -4);
        iVar10 = *(int *)(iVar6 + -8);
        piVar22[3] = *(int *)(iVar6 + -0xc);
        piVar22[4] = iVar10;
        piVar22[5] = iVar14;
      }
    }
    fVar38 = fRam2013d0fc;
    fVar40 = (float)(uRam2013d0f8 + 1);
    fVar39 = (float)unaff_r5 * fRam2013d0fc;
    piVar22[1] = (int)unaff_r6;
    *piVar22 = 0;
    if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
      pbVar33 = pbRam2013d0ec;
      if (unaff_r5 == (byte *)0x0) {
        pbVar33 = (byte *)0x1;
        goto LAB_0c87fa72;
      }
LAB_0c87f1de:
      piVar31 = *(int **)(pbVar33 + iVar28);
      if (piVar31 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      piVar31 = piVar22;
      *piVar22 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar31;
      pbVar33 = pbVar33 + iVar28;
      pbVar33[0] = 0xf4;
      pbVar33[1] = 0xd0;
      pbVar33[2] = 0x13;
      pbVar33[3] = 0x20;
      if (*piVar22 != 0) {
        pbVar33 = *(byte **)(*piVar22 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar33 = (byte *)((uint)pbVar33 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar33) {
          pbVar33 = pbVar33 + -((int)unaff_r5 * ((uint)pbVar33 / (uint)unaff_r5));
        }
        *(int **)(pbRam2013d0ec + (int)pbVar33 * 4) = piVar22;
      }
    }
    else {
      pbVar33 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar33 = pbVar33 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar33 = pbVar33 + 1;
      }
LAB_0c87fa72:
      fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
      if (pbVar17 < pbVar33) {
        pbVar17 = pbVar33;
      }
      if (pbVar17 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d0f0) {
          pbVar17 = (byte *)0x2;
          goto LAB_0c880c68;
        }
        pbVar33 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar17 = (byte *)0x2;
          pbVar35 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar33;
LAB_0c87faba:
          FUN_0c688864(pbVar35,(int)pbRam2013d0f0 << 2);
          goto LAB_0c87fac4;
        }
        pbRam2013d0ec = pbVar33;
        pbVar33[0] = 0;
        pbVar33[1] = 0;
        pbVar33[2] = 0;
        pbVar33[3] = 0;
        pbVar17 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c87fad4:
        iVar28 = 4;
        do {
          pbVar33 = pbRam2013d0ec + iVar28;
          pbVar33[0] = 0;
          piVar31 = piRam2013d0f4;
          pbVar33[1] = 0;
          pbVar33[2] = 0;
          pbVar33[3] = 0;
          iVar28 = iVar28 + 4;
        } while ((int)pbVar17 * 4 != iVar28);
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar35 = pbVar17 + -1;
          pbVar33 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar35 & (uint)pbVar17) == 0) {
LAB_0c88166e:
            piVar31 = piRam2013d0f4;
            pbVar17 = pbRam2013d0ec + ((uint)pbVar33 & (uint)pbVar35) * 4;
            pbVar17[0] = 0xf4;
            pbVar17[1] = 0xd0;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
            uVar25 = (uint)pbVar33 & (uint)pbVar35;
            piVar21 = (int *)*piVar31;
            while (piVar15 = piVar21, piVar15 != (int *)0x0) {
              uVar26 = piVar15[1] & (uint)pbVar35;
              if (uVar26 != uVar25) {
                if (*(int *)(pbRam2013d0ec + uVar26 * 4) == 0) {
                  *(int **)(pbRam2013d0ec + uVar26 * 4) = piVar31;
                }
                else {
                  *piVar31 = *piVar15;
                  *piVar15 = **(int **)(pbRam2013d0ec + uVar26 * 4);
                  **(undefined4 **)(pbRam2013d0ec + uVar26 * 4) = piVar15;
                  piVar15 = piVar31;
                  uVar26 = uVar25;
                }
              }
              uVar25 = uVar26;
              piVar31 = piVar15;
              piVar21 = (int *)*piVar15;
            }
          }
          else {
            if (pbVar17 <= pbVar33) {
              pbVar33 = pbVar33 + -((int)pbVar17 * ((uint)pbVar33 / (uint)pbVar17));
            }
            pbVar35 = pbRam2013d0ec + (int)pbVar33 * 4;
            pbVar35[0] = 0xf4;
            pbVar35[1] = 0xd0;
            pbVar35[2] = 0x13;
            pbVar35[3] = 0x20;
LAB_0c87fb08:
            pbVar35 = pbVar33;
            piVar21 = piVar31;
            piVar31 = (int *)*piVar21;
            if (piVar31 != (int *)0x0) {
              while( true ) {
                pbVar33 = (byte *)piVar31[1];
                if (pbVar17 <= pbVar33) {
                  pbVar33 = pbVar33 + -((int)pbVar17 * ((uint)pbVar33 / (uint)pbVar17));
                }
                if (pbVar33 == pbVar35) goto LAB_0c87fb08;
                if (*(int *)(pbRam2013d0ec + (int)pbVar33 * 4) == 0) break;
                *piVar21 = *piVar31;
                *piVar31 = **(int **)(pbRam2013d0ec + (int)pbVar33 * 4);
                **(undefined4 **)(pbRam2013d0ec + (int)pbVar33 * 4) = piVar31;
                piVar31 = (int *)*piVar21;
                if (piVar31 == (int *)0x0) goto LAB_0c87fb4a;
              }
              *(int **)(pbRam2013d0ec + (int)pbVar33 * 4) = piVar21;
              goto LAB_0c87fb08;
            }
          }
        }
      }
      else {
        if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
          pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
        }
        if (pbRam2013d0f0 < pbVar17) {
          unaff_r5 = pbRam2013d0f0;
          if ((byte *)0x3fffffff < pbVar17) goto LAB_0c885a04;
          pbVar33 = (byte *)FUN_0c689664((int)pbVar17 << 2);
          bVar37 = pbRam2013d0ec != (byte *)0x0;
          pbVar35 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar33;
          if (bVar37) goto LAB_0c87faba;
LAB_0c87fac4:
          pbVar33 = pbRam2013d0ec;
          pbRam2013d0f0 = pbVar17;
          pbVar33[0] = 0;
          pbVar33[1] = 0;
          pbVar33[2] = 0;
          pbVar33[3] = 0;
          if (pbVar17 != (byte *)0x1) goto LAB_0c87fad4;
          if (piRam2013d0f4 != (int *)0x0) {
            pbVar35 = (byte *)0x0;
            pbVar33 = (byte *)piRam2013d0f4[1];
            goto LAB_0c88166e;
          }
        }
        else {
LAB_0c880c68:
          unaff_r5 = pbRam2013d0f0;
          if (pbVar17 < pbRam2013d0f0) {
            fVar38 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
            pbVar33 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
            if ((pbRam2013d0f0 < (byte *)0x3) ||
               (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) != 0)) {
              pbVar33 = (byte *)FUN_0c14b6ec();
              if (pbVar17 < pbVar33) {
LAB_0c880d7a:
                pbVar17 = pbVar33;
                if (unaff_r5 <= pbVar33) goto LAB_0c87fb4a;
              }
              else {
LAB_0c881b30:
                pbVar33 = pbRam2013d0ec;
                if (pbVar17 == (byte *)0x0) {
                  if (pbRam2013d0ec == (byte *)0x0) {
                    pbVar33 = (byte *)0x0;
                    pbRam2013d0ec = pbVar17;
                  }
                  else {
                    pbRam2013d0ec = pbVar17;
                    FUN_0c688864(pbVar33,(int)pbRam2013d0f0 << 2);
                    pbVar33 = pbRam2013d0ec;
                  }
                  unaff_r5 = (byte *)0x0;
                  iVar28 = (int)unaff_r6 << 2;
                  pbRam2013d0f0 = (byte *)0x0;
                  goto LAB_0c87f1de;
                }
              }
LAB_0c880cae:
              if ((byte *)0x3fffffff < pbVar17) goto LAB_0c885a04;
            }
            else {
              if ((byte *)0x1 < pbVar33) {
                pbVar33 = (byte *)(1 << (0x20U - LZCOUNT(pbVar33 + -1) & 0xff));
                if (pbVar17 < pbVar33) goto LAB_0c880d7a;
                goto LAB_0c880cae;
              }
              if (pbVar33 <= pbVar17) goto LAB_0c881b30;
              pbVar17 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x28) = pbVar17;
            pbVar12 = (byte *)FUN_0c689664((int)pbVar17 * 4);
            pbVar35 = pbRam2013d0f0;
            pbVar33 = pbRam2013d0ec;
            pbVar8 = *(byte **)(unaff_r7 + 0x28);
            bVar37 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar12;
            if (bVar37) {
              *(byte **)(unaff_r7 + 0x28) = pbVar8;
              FUN_0c688864(pbVar33,(int)pbVar35 << 2);
              pbVar8 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar35 = (byte *)0x0;
            pbVar33 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar8;
            pbVar33[0] = 0;
            pbVar33[1] = 0;
            pbVar33[2] = 0;
            pbVar33[3] = 0;
            if (pbVar8 == (byte *)0x1) {
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar33 = (byte *)piRam2013d0f4[1];
LAB_0c8850c8:
                piVar31 = piRam2013d0f4;
                pbVar17 = pbRam2013d0ec + ((uint)pbVar33 & (uint)pbVar35) * 4;
                pbVar17[0] = 0xf4;
                pbVar17[1] = 0xd0;
                pbVar17[2] = 0x13;
                pbVar17[3] = 0x20;
                uVar25 = (uint)pbVar33 & (uint)pbVar35;
                piVar21 = (int *)*piVar31;
                while (piVar15 = piVar21, piVar15 != (int *)0x0) {
                  uVar26 = piVar15[1] & (uint)pbVar35;
                  if (uVar26 != uVar25) {
                    if (*(int *)(pbRam2013d0ec + uVar26 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar26 * 4) = piVar31;
                    }
                    else {
                      *piVar31 = *piVar15;
                      *piVar15 = **(int **)(pbRam2013d0ec + uVar26 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar26 * 4) = piVar15;
                      uVar26 = uVar25;
                      piVar15 = piVar31;
                    }
                  }
                  uVar25 = uVar26;
                  piVar31 = piVar15;
                  piVar21 = (int *)*piVar15;
                }
              }
            }
            else {
              iVar28 = 4;
              do {
                pbVar33 = pbRam2013d0ec + iVar28;
                pbVar33[0] = 0;
                piVar31 = piRam2013d0f4;
                pbVar33[1] = 0;
                pbVar33[2] = 0;
                pbVar33[3] = 0;
                iVar28 = iVar28 + 4;
              } while ((int)pbVar17 * 4 - iVar28 != 0);
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar35 = pbVar8 + -1;
                pbVar33 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar35 & (uint)pbVar8) == 0) goto LAB_0c8850c8;
                if (pbVar8 <= pbVar33) {
                  pbVar33 = pbVar33 + -((int)pbVar8 * ((uint)pbVar33 / (uint)pbVar8));
                }
                pbVar17 = pbRam2013d0ec + (int)pbVar33 * 4;
                pbVar17[0] = 0xf4;
                pbVar17[1] = 0xd0;
                pbVar17[2] = 0x13;
                pbVar17[3] = 0x20;
LAB_0c880d20:
                piVar21 = piVar31;
                pbVar17 = pbVar33;
                piVar31 = (int *)*piVar21;
                if (piVar31 != (int *)0x0) {
                  while( true ) {
                    pbVar33 = (byte *)piVar31[1];
                    if (pbVar8 <= pbVar33) {
                      pbVar33 = pbVar33 + -((int)pbVar8 * ((uint)pbVar33 / (uint)pbVar8));
                    }
                    if (pbVar33 == pbVar17) goto LAB_0c880d20;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar33 * 4) == 0) break;
                    *piVar21 = *piVar31;
                    *piVar31 = **(int **)(pbRam2013d0ec + (int)pbVar33 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar33 * 4) = piVar31;
                    piVar31 = (int *)*piVar21;
                    if (piVar31 == (int *)0x0) goto LAB_0c87fb4a;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar33 * 4) = piVar21;
                  goto LAB_0c880d20;
                }
              }
            }
          }
        }
      }
LAB_0c87fb4a:
      unaff_r5 = pbRam2013d0f0;
      pbVar33 = pbRam2013d0ec;
      if (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) == 0) {
        unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbRam2013d0f0 + -1));
LAB_0c87fb9e:
        iVar28 = (int)unaff_r6 << 2;
        goto LAB_0c87f1de;
      }
      if (unaff_r6 < pbRam2013d0f0) goto LAB_0c87fb9e;
      iVar28 = ((int)unaff_r6 - (int)pbRam2013d0f0 * ((uint)unaff_r6 / (uint)pbRam2013d0f0)) * 4;
      piVar31 = *(int **)(pbRam2013d0ec + iVar28);
      if (piVar31 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar22 = *piVar31;
      *piVar31 = (int)piVar22;
    }
    uRam2013d0f8 = uRam2013d0f8 + 1;
    iVar6 = iVar6 + 0x10;
  } while (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0);
  goto LAB_0c87f118;
LAB_0c87f10a:
  iVar6 = iVar6 + 0x10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
LAB_0c87f118:
    unaff_r5 = *(byte **)(unaff_r7 + 0x24);
    bVar1 = unaff_r5[0x54];
joined_r0x0c87ed06:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x5c),*(uint *)(unaff_r5 + 0x54) & 0xfffffffe);
      bVar1 = unaff_r5[0x44];
    }
    else {
      bVar1 = unaff_r5[0x44];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x4c),*(uint *)(unaff_r5 + 0x44) & 0xfffffffe);
      bVar1 = unaff_r5[0x34];
    }
    else {
      bVar1 = unaff_r5[0x34];
    }
    puVar5 = (uint *)((uint)bVar1 << 0x1f);
    if ((int)puVar5 < 0) {
      puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x3c),
                                    *(uint *)(unaff_r5 + 0x34) & 0xfffffffe);
      bVar1 = unaff_r5[0x24];
    }
    else {
      bVar1 = unaff_r5[0x24];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x2c),
                                    *(uint *)(unaff_r5 + 0x24) & 0xfffffffe);
      bVar1 = unaff_r5[0x14];
    }
    else {
      bVar1 = unaff_r5[0x14];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x1c),
                                    *(uint *)(unaff_r5 + 0x14) & 0xfffffffe);
      bVar1 = unaff_r5[4];
    }
    else {
      bVar1 = unaff_r5[4];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar5 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0xc),
                                    *(uint *)(unaff_r5 + 4) & 0xfffffffe);
      return puVar5;
    }
    return puVar5;
  }
  goto LAB_0c87f0ae;
}


