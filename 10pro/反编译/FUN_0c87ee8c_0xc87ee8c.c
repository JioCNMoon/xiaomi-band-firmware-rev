// FUN_0c87ee8c @ 0xc87ee8c  (thumb)

uint * FUN_0c87ee8c(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  undefined1 *puVar11;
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
  int *piVar22;
  byte *pbVar23;
  uint uVar24;
  undefined4 *puVar25;
  uint uVar26;
  uint uVar27;
  byte *pbVar28;
  byte *unaff_r4;
  uint *puVar29;
  int iVar30;
  uint uVar31;
  byte *unaff_r5;
  byte *pbVar32;
  uint *puVar33;
  int unaff_r7;
  int *piVar34;
  int *unaff_r8;
  uint *puVar35;
  byte *pbVar36;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  uint uVar37;
  uint uVar38;
  bool bVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined8 uVar43;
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
  
code_r0x0c87ee8c:
  iVar6 = *(int *)unaff_r4;
LAB_0c87ee8e:
  piVar22 = *(int **)(iVar6 + unaff_r9);
joined_r0x0c87ee94:
  if (piVar22 == (int *)0x0) {
    iVar30 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r8;
    *unaff_r8 = iVar30;
    *(undefined4 *)(iVar6 + unaff_r9) = 0x2013d11c;
    if (*unaff_r8 != 0) {
      pbVar32 = *(byte **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
        pbVar32 = (byte *)((uint)pbVar32 & (uint)(unaff_r5 + -1));
      }
      else if (unaff_r5 <= pbVar32) {
        pbVar32 = pbVar32 + -((int)unaff_r5 * ((uint)pbVar32 / (uint)unaff_r5));
      }
      *(int **)(*(int *)unaff_r4 + (int)pbVar32 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar22;
    *piVar22 = (int)unaff_r8;
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  piVar22 = unaff_r10;
  if (*(int *)(unaff_r7 + 0x2c) != unaff_r11) {
LAB_0c87ee1a:
    unaff_r10 = piVar22 + 4;
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    pbVar32 = (byte *)*piVar22;
    *(int **)(unaff_r7 + 0x2c) = unaff_r10;
    if (unaff_r5 == (byte *)0x0) {
      unaff_r9 = 0;
    }
    else {
      pbVar17 = unaff_r5 + -1;
      if (((uint)unaff_r5 & (uint)pbVar17) == 0) {
        pbVar36 = (byte *)((uint)pbVar32 & (uint)pbVar17);
      }
      else {
        pbVar36 = pbVar32;
        if (unaff_r5 <= pbVar32) {
          pbVar36 = pbVar32 + -((int)unaff_r5 * ((uint)pbVar32 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int)pbVar36 << 2;
      piVar34 = *(int **)(*(int *)unaff_r4 + (int)pbVar36 * 4);
      if ((piVar34 != (int *)0x0) && (piVar34 = (int *)*piVar34, piVar34 != (int *)0x0)) {
        if (((uint)unaff_r5 & (uint)pbVar17) == 0) {
          do {
            if (pbVar32 == (byte *)piVar34[1]) {
              if (pbVar32 == (byte *)piVar34[2]) goto code_r0x0c87eece;
            }
            else if ((byte *)((uint)piVar34[1] & (uint)pbVar17) != pbVar36) goto LAB_0c87ee2a;
            piVar34 = (int *)*piVar34;
            if (piVar34 == (int *)0x0) goto LAB_0c87ee2a;
          } while( true );
        }
        do {
          pbVar17 = (byte *)piVar34[1];
          if (pbVar32 == pbVar17) {
            if (pbVar32 == (byte *)piVar34[2]) goto code_r0x0c87ee0e;
          }
          else {
            if (unaff_r5 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
            }
            if (pbVar36 != pbVar17) break;
          }
          piVar34 = (int *)*piVar34;
          if (piVar34 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c87ee2a:
    unaff_r8 = (int *)FUN_0c689664(0x18);
    if (unaff_r8 + 2 != (int *)0x0) {
      unaff_r8[2] = *piVar22;
      if (-1 < (int)((uint)*(byte *)(piVar22 + 1) << 0x1f)) {
        iVar30 = piVar22[3];
        iVar6 = piVar22[2];
        unaff_r8[3] = piVar22[1];
        unaff_r8[4] = iVar6;
        unaff_r8[5] = iVar30;
        goto LAB_0c87ee54;
      }
      uVar26 = piVar22[2];
      *(int *)(unaff_r7 + 0x28) = piVar22[3];
      if (uVar26 < 0xb) {
        *(char *)(unaff_r8 + 3) = (char)(uVar26 << 1);
        iVar6 = (int)unaff_r8 + 0xd;
LAB_0c881112:
        func_0x0c4c7d80(iVar6,*(undefined4 *)(unaff_r7 + 0x28),uVar26 + 1);
        goto LAB_0c87ee54;
      }
      *(int **)(unaff_r7 + 0x18) = unaff_r8 + 2;
      if (uVar26 < 0xfffffff0) {
        uVar27 = uVar26 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x1c) = uVar26;
        *(uint *)(unaff_r7 + 0x20) = uVar27;
        iVar6 = FUN_0c689664(uVar27);
        uVar27 = *(uint *)(unaff_r7 + 0x20);
        iVar30 = *(int *)(unaff_r7 + 0x18);
        uVar26 = *(uint *)(unaff_r7 + 0x1c);
        *(uint *)(iVar30 + 8) = uVar26;
        *(int *)(iVar30 + 0xc) = iVar6;
        *(uint *)(iVar30 + 4) = uVar27 | 1;
        goto LAB_0c881112;
      }
      goto LAB_0c885a04;
    }
LAB_0c87ee54:
    *unaff_r8 = 0;
    fVar41 = *(float *)(unaff_r4 + 0x10);
    fVar42 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar40 = (float)unaff_r5 * fVar41;
    unaff_r8[1] = (int)pbVar32;
    if (fVar42 == fVar40 || fVar42 < fVar40 != (NAN(fVar42) || NAN(fVar40))) {
      if (unaff_r5 != (byte *)0x0) goto code_r0x0c87ee8c;
      pbVar17 = (byte *)0x1;
    }
    else {
      pbVar17 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar17 = pbVar17 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar17 = pbVar17 + 1;
      }
    }
    fVar41 = (float)FPRoundInt(fVar42 / fVar41,0x20,1,0);
    pbVar36 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
    if (pbVar36 < pbVar17) {
      pbVar36 = pbVar17;
    }
    if (pbVar36 == (byte *)0x1) {
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if ((byte *)0x1 < unaff_r5) {
        pbVar36 = (byte *)0x2;
        goto LAB_0c8807b8;
      }
      puVar25 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar25;
      if (iVar6 != 0) {
        pbVar36 = (byte *)0x2;
LAB_0c87ffd2:
        FUN_0c688864(iVar6,*(int *)(unaff_r4 + 4) << 2);
        puVar25 = *(undefined4 **)unaff_r4;
        goto LAB_0c87ffdc;
      }
      *puVar25 = 0;
      pbVar36 = (byte *)0x2;
      unaff_r4[4] = 2;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
LAB_0c87ffec:
      iVar6 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r4 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while (iVar6 != (int)pbVar36 * 4);
      piVar22 = *(int **)(unaff_r4 + 8);
      if (piVar22 != (int *)0x0) {
        pbVar12 = pbVar36 + -1;
        pbVar17 = (byte *)piVar22[1];
        if (((uint)pbVar12 & (uint)pbVar36) != 0) {
          if (pbVar36 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)pbVar36 * ((uint)pbVar17 / (uint)pbVar36));
          }
          *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar17 * 4) = 0x2013d11c;
LAB_0c880020:
          do {
            pbVar12 = pbVar17;
            piVar34 = piVar22;
            piVar22 = (int *)*piVar34;
            while( true ) {
              if (piVar22 == (int *)0x0) goto LAB_0c880060;
              pbVar17 = (byte *)piVar22[1];
              if (pbVar36 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar36 * ((uint)pbVar17 / (uint)pbVar36));
              }
              if (pbVar17 == pbVar12) goto LAB_0c880020;
              if (*(int *)(*(int *)unaff_r4 + (int)pbVar17 * 4) == 0) break;
              *piVar34 = *piVar22;
              *piVar22 = **(int **)(*(int *)unaff_r4 + (int)pbVar17 * 4);
              **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar17 * 4) = piVar22;
              piVar22 = (int *)*piVar34;
            }
            *(int **)(*(int *)unaff_r4 + (int)pbVar17 * 4) = piVar34;
          } while( true );
        }
LAB_0c88150c:
        *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar17 & (uint)pbVar12) * 4) = 0x2013d11c;
        uVar26 = (uint)pbVar17 & (uint)pbVar12;
        piVar34 = (int *)*piVar22;
        while (piVar21 = piVar34, piVar21 != (int *)0x0) {
          uVar27 = piVar21[1] & (uint)pbVar12;
          if (uVar27 != uVar26) {
            if (*(int *)(*(int *)unaff_r4 + uVar27 * 4) == 0) {
              *(int **)(*(int *)unaff_r4 + uVar27 * 4) = piVar22;
            }
            else {
              *piVar22 = *piVar21;
              *piVar21 = **(undefined4 **)(*(int *)unaff_r4 + uVar27 * 4);
              **(int **)(*(int *)unaff_r4 + uVar27 * 4) = (int)piVar21;
              piVar21 = piVar22;
              uVar27 = uVar26;
            }
          }
          uVar26 = uVar27;
          piVar22 = piVar21;
          piVar34 = (int *)*piVar21;
        }
      }
      goto LAB_0c880060;
    }
    if (((uint)(pbVar36 + -1) & (uint)pbVar36) != 0) {
      pbVar36 = (byte *)FUN_0c14b6ec(pbVar36);
    }
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    if (unaff_r5 < pbVar36) {
      if (pbVar36 < (byte *)0x40000000) {
        puVar25 = (undefined4 *)FUN_0c689664((int)pbVar36 << 2);
        iVar6 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar25;
        if (iVar6 != 0) goto LAB_0c87ffd2;
LAB_0c87ffdc:
        *(byte **)(unaff_r4 + 4) = pbVar36;
        *puVar25 = 0;
        if (pbVar36 != (byte *)0x1) goto LAB_0c87ffec;
        piVar22 = *(int **)(unaff_r4 + 8);
        if (piVar22 != (int *)0x0) {
          pbVar12 = (byte *)0x0;
          pbVar17 = (byte *)piVar22[1];
          goto LAB_0c88150c;
        }
        goto LAB_0c880060;
      }
      goto LAB_0c885a04;
    }
LAB_0c8807b8:
    if (pbVar36 < unaff_r5) {
      fVar41 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20
                                 ,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
      if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
        pbVar17 = (byte *)FUN_0c14b6ec();
        if (pbVar36 < pbVar17) {
LAB_0c8808ce:
          pbVar36 = pbVar17;
          if (unaff_r5 <= pbVar17) goto LAB_0c880060;
        }
        else {
LAB_0c881b04:
          if (pbVar36 == (byte *)0x0) {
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
            unaff_r9 = (int)pbVar32 << 2;
            goto LAB_0c87ee8e;
          }
        }
LAB_0c8807fe:
        if ((byte *)0x3fffffff < pbVar36) goto LAB_0c885a04;
      }
      else {
        if ((byte *)0x1 < pbVar17) {
          pbVar17 = (byte *)(1 << (0x20U - LZCOUNT(pbVar17 + -1) & 0xff));
          if (pbVar36 < pbVar17) goto LAB_0c8808ce;
          goto LAB_0c8807fe;
        }
        if (pbVar17 <= pbVar36) goto LAB_0c881b04;
        pbVar36 = (byte *)0x1;
      }
      *(byte **)(unaff_r7 + 0x28) = pbVar36;
      puVar25 = (undefined4 *)FUN_0c689664((int)pbVar36 * 4);
      iVar6 = *(int *)unaff_r4;
      uVar26 = *(uint *)(unaff_r7 + 0x28);
      *(undefined4 **)unaff_r4 = puVar25;
      if (iVar6 == 0) {
        *(uint *)(unaff_r4 + 4) = uVar26;
      }
      else {
        iVar30 = *(int *)(unaff_r4 + 4);
        *(uint *)(unaff_r7 + 0x28) = uVar26;
        FUN_0c688864(iVar6,iVar30 << 2);
        uVar26 = *(uint *)(unaff_r7 + 0x28);
        puVar25 = *(undefined4 **)unaff_r4;
        *(uint *)(unaff_r4 + 4) = uVar26;
      }
      *puVar25 = 0;
      if (uVar26 == 1) {
        piVar22 = *(int **)(unaff_r4 + 8);
        if (piVar22 != (int *)0x0) {
          uVar18 = 0;
          uVar27 = piVar22[1];
LAB_0c885132:
          *(undefined4 *)(*(int *)unaff_r4 + (uVar27 & uVar18) * 4) = 0x2013d11c;
          uVar26 = uVar27 & uVar18;
          piVar34 = (int *)*piVar22;
          while (piVar21 = piVar34, piVar21 != (int *)0x0) {
            uVar27 = uVar18 & piVar21[1];
            if (uVar27 != uVar26) {
              if (*(int *)(*(int *)unaff_r4 + uVar27 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar27 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar21;
                *piVar21 = **(undefined4 **)(*(int *)unaff_r4 + uVar27 * 4);
                **(int **)(*(int *)unaff_r4 + uVar27 * 4) = (int)piVar21;
                uVar27 = uVar26;
                piVar21 = piVar22;
              }
            }
            uVar26 = uVar27;
            piVar22 = piVar21;
            piVar34 = (int *)*piVar21;
          }
        }
      }
      else {
        iVar6 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)pbVar36 * 4 - iVar6 != 0);
        piVar22 = *(int **)(unaff_r4 + 8);
        if (piVar22 != (int *)0x0) {
          uVar18 = uVar26 - 1;
          uVar27 = piVar22[1];
          if ((uVar18 & uVar26) == 0) goto LAB_0c885132;
          if (uVar26 <= uVar27) {
            uVar27 = uVar27 - uVar26 * (uVar27 / uVar26);
          }
          *(undefined4 *)(*(int *)unaff_r4 + uVar27 * 4) = 0x2013d11c;
LAB_0c880874:
          uVar18 = uVar27;
          piVar34 = piVar22;
          piVar22 = (int *)*piVar34;
          if (piVar22 != (int *)0x0) {
            while( true ) {
              uVar27 = piVar22[1];
              if (uVar26 <= uVar27) {
                uVar27 = uVar27 - uVar26 * (uVar27 / uVar26);
              }
              if (uVar27 == uVar18) goto LAB_0c880874;
              if (*(int *)(*(int *)unaff_r4 + uVar27 * 4) == 0) break;
              *piVar34 = *piVar22;
              *piVar22 = **(int **)(*(int *)unaff_r4 + uVar27 * 4);
              **(undefined4 **)(*(int *)unaff_r4 + uVar27 * 4) = piVar22;
              piVar22 = (int *)*piVar34;
              if (piVar22 == (int *)0x0) goto LAB_0c880060;
            }
            *(int **)(*(int *)unaff_r4 + uVar27 * 4) = piVar34;
            goto LAB_0c880874;
          }
        }
      }
LAB_0c880060:
      unaff_r5 = *(byte **)(unaff_r4 + 4);
    }
    iVar6 = *(int *)unaff_r4;
    if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
      if (pbVar32 < unaff_r5) goto LAB_0c8800b6;
      unaff_r9 = ((int)pbVar32 - (int)unaff_r5 * ((uint)pbVar32 / (uint)unaff_r5)) * 4;
      piVar22 = *(int **)(iVar6 + unaff_r9);
      goto joined_r0x0c87ee94;
    }
    pbVar32 = (byte *)((uint)pbVar32 & (uint)(unaff_r5 + -1));
LAB_0c8800b6:
    unaff_r9 = (int)pbVar32 << 2;
    goto LAB_0c87ee8e;
  }
LAB_0c87e682:
  bVar1 = *(byte *)(unaff_r7 + 0x434);
  iVar30 = *(int *)(unaff_r7 + 0x24);
  iVar6 = unaff_r7 + 0x430;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar6 + 0xc),*(uint *)(iVar6 + 4) & 0xfffffffe);
    }
    if (iVar6 == iVar30) break;
    bVar1 = *(byte *)(iVar6 + -0xc);
    iVar6 = iVar6 + -0x10;
  }
  pbVar17 = (byte *)0x0;
  puVar25 = *(undefined4 **)(unaff_r7 + 0x14);
  puVar25[4] = 0x14;
  *puVar25 = 0x10;
  uVar4 = uRam2cca677c;
  *(undefined4 *)(unaff_r7 + 0x135) = uRam2cca6780;
  *(undefined1 *)((int)puVar25 + 9) = 0;
  *(undefined1 *)(puVar25 + 3) = 0;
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
  pbVar32 = pbRam2013d104;
  *(undefined2 *)(unaff_r7 + 0x181) = uVar3;
  uVar2 = uRam2cb436e6;
  *(undefined1 *)(iVar6 + 0x3a) = 0;
  *(undefined1 *)(unaff_r7 + 0x183) = uVar2;
  *(undefined1 *)(iVar6 + 0x3c) = 3;
  *(undefined1 *)(iVar6 + 0x4c) = 4;
  *(undefined1 *)(iVar6 + 0x5c) = 5;
  *(undefined1 *)(iVar6 + 0x46) = 0;
  *(undefined1 *)(iVar6 + 0x54) = 0;
  if (pbVar32 != (byte *)0x0) {
    do {
      pbVar36 = pbRam2013d100 + (int)pbVar17 * 4;
      pbVar36[0] = 0;
      pbVar12 = pbRam2013d108;
      pbVar36[1] = 0;
      pbVar36[2] = 0;
      pbVar36[3] = 0;
      pbVar17 = pbVar17 + 1;
    } while (pbVar32 != pbVar17);
    uRam2013d10c = 0;
    pbRam2013d108 = (byte *)0x0;
    if (pbVar12 != (byte *)0x0) {
      pbVar32 = (byte *)0x5bd1e995;
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87e7ae:
      iVar6 = *(int *)(unaff_r7 + 0x28);
      pbVar17 = pbVar12 + 8;
      FUN_0c15daf8(pbVar17,iVar6);
      pbVar12[0x14] = *(byte *)(iVar6 + 0xc);
      if ((int)((uint)*pbVar17 << 0x1f) < 0) {
        uVar26 = *(uint *)(pbVar12 + 0xc);
        unaff_r5 = *(byte **)(pbVar12 + 0x10);
      }
      else {
        uVar26 = (uint)(*pbVar17 >> 1);
        unaff_r5 = pbVar12 + 9;
      }
      pbVar36 = *(byte **)pbVar12;
      uVar27 = uVar26;
      if (3 < uVar26) {
        uVar31 = uVar26 - 4;
        pbVar28 = unaff_r5;
        uVar18 = uVar26;
        do {
          pbVar8 = pbVar28 + 4;
          uVar18 = uVar18 * 0x5bd1e995 ^
                   (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar28 = pbVar8;
        } while (pbVar8 != unaff_r5 + (uVar31 & 0xfffffffc) + 4);
        uVar27 = uVar26 & 3;
        uVar26 = uVar18;
        unaff_r5 = unaff_r5 + (uVar31 & 0xfffffffc) + 4;
      }
      if (uVar27 == 2) {
LAB_0c8829d4:
        uVar26 = uVar26 ^ (uint)unaff_r5[1] << 8;
LAB_0c87e81c:
        uVar26 = (uVar26 ^ *unaff_r5) * 0x5bd1e995;
      }
      else {
        if (uVar27 == 3) {
          uVar26 = uVar26 ^ (uint)unaff_r5[2] << 0x10;
          goto LAB_0c8829d4;
        }
        if (uVar27 == 1) goto LAB_0c87e81c;
      }
      uVar26 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
      pbVar28 = (byte *)(uVar26 ^ uVar26 >> 0xf);
      *(byte **)(pbVar12 + 4) = pbVar28;
      pbVar8 = pbRam2013d104;
      if (pbRam2013d104 != (byte *)0x0) {
        pbVar19 = pbRam2013d104 + -1;
        uVar26 = (uint)pbRam2013d104 & (uint)pbVar19;
        *(byte **)(unaff_r7 + 0x2c) = pbVar19;
        pbVar23 = pbRam2013d100;
        if (uVar26 != 0) {
          pbVar20 = pbVar28;
          if (pbVar8 <= pbVar28) {
            pbVar20 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
          }
          puVar25 = *(undefined4 **)(pbRam2013d100 + (int)pbVar20 * 4);
          if (puVar25 != (undefined4 *)0x0) goto LAB_0c87e860;
LAB_0c8832e2:
          fVar41 = (float)(uRam2013d10c + 1);
          pbVar17 = pbRam2013d100;
          if (-1 < (int)((uint)((float)pbVar8 * fRam2013d110 < fVar41) << 0x1f)) goto LAB_0c87ea60;
LAB_0c87e90c:
          unaff_r4 = (byte *)((int)pbVar8 * 2);
          if (pbVar8 < (byte *)0x3) goto LAB_0c883312;
          fVar41 = (float)FPRoundInt(fVar41 / fRam2013d110,0x20,1,0);
          pbVar17 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          if ((*(uint *)(unaff_r7 + 0x2c) & (uint)pbVar8) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < pbVar17) {
            unaff_r4 = pbVar17;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c87e940;
          unaff_r4 = (byte *)0x2;
LAB_0c882c8c:
          fVar41 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
          pbVar17 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          unaff_r5 = unaff_r4;
          if ((pbVar8 < (byte *)0x3) || (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0)) {
            *(byte **)(unaff_r7 + 0x2c) = pbVar12;
            pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
            pbVar12 = *(byte **)(unaff_r7 + 0x2c);
            if (unaff_r4 < pbVar17) {
LAB_0c883c24:
              bVar39 = pbVar8 <= pbVar17;
              unaff_r5 = pbVar17;
              pbVar8 = pbRam2013d104;
              if (bVar39) goto LAB_0c87ea52;
LAB_0c883c2a:
              if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c885a04;
              goto LAB_0c883c32;
            }
LAB_0c882cc8:
            pbVar28 = pbRam2013d104;
            pbVar17 = pbRam2013d100;
            if (unaff_r4 != (byte *)0x0) goto LAB_0c883c2a;
            if (pbRam2013d100 == (byte *)0x0) {
              pbVar17 = (byte *)0x0;
              pbRam2013d100 = unaff_r4;
            }
            else {
              pbRam2013d100 = unaff_r4;
              *(byte **)(unaff_r7 + 0x2c) = pbVar12;
              FUN_0c688864(pbVar17,(int)pbVar28 << 2);
              pbVar12 = *(byte **)(unaff_r7 + 0x2c);
              pbVar17 = pbRam2013d100;
            }
            pbVar8 = (byte *)0x0;
            pbVar19 = (byte *)0xffffffff;
            pbVar28 = *(byte **)(pbVar12 + 4);
            pbRam2013d104 = unaff_r4;
LAB_0c882cfe:
            pbVar28 = (byte *)((uint)pbVar28 & (uint)pbVar19);
            puVar25 = *(undefined4 **)(pbVar17 + (int)pbVar28 * 4);
            uVar26 = 0;
            pbVar17 = pbVar12;
            pbVar12 = pbVar36;
            goto joined_r0x0c882d0a;
          }
          if ((byte *)0x1 < pbVar17) {
            pbVar17 = (byte *)(1 << (0x20U - LZCOUNT(pbVar17 + -1) & 0xff));
            if (unaff_r4 < pbVar17) goto LAB_0c883c24;
            goto LAB_0c883c2a;
          }
          if (pbVar17 <= unaff_r4) goto LAB_0c882cc8;
          unaff_r5 = (byte *)0x1;
LAB_0c883c32:
          *(byte **)(unaff_r7 + 0x2c) = pbVar12;
          pbVar8 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
          pbVar28 = pbRam2013d104;
          pbVar17 = pbRam2013d100;
          pbVar12 = *(byte **)(unaff_r7 + 0x2c);
          bVar39 = pbRam2013d100 != (byte *)0x0;
          pbRam2013d100 = pbVar8;
          if (bVar39) {
            *(byte **)(unaff_r7 + 0x2c) = pbVar12;
            FUN_0c688864(pbVar17,(int)pbVar28 << 2);
            pbVar12 = *(byte **)(unaff_r7 + 0x2c);
          }
          pbVar17 = pbRam2013d100;
          pbRam2013d104 = unaff_r5;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (unaff_r5 == (byte *)0x1) {
            pbVar8 = pbRam2013d104;
            if (pbRam2013d108 != (byte *)0x0) {
              pbVar19 = (byte *)0x0;
              pbVar17 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8858c8:
              pbVar23 = pbRam2013d108;
              pbVar28 = pbRam2013d100 + ((uint)pbVar17 & (uint)pbVar19) * 4;
              pbVar28[0] = 8;
              pbVar28[1] = 0xd1;
              pbVar28[2] = 0x13;
              pbVar28[3] = 0x20;
              uVar26 = (uint)pbVar17 & (uint)pbVar19;
              pbVar17 = *(byte **)pbVar23;
              while (pbVar28 = pbVar17, pbVar8 = pbRam2013d104, pbVar28 != (byte *)0x0) {
                uVar27 = *(uint *)(pbVar28 + 4) & (uint)pbVar19;
                if (uVar27 != uVar26) {
                  if (*(int *)(pbRam2013d100 + uVar27 * 4) == 0) {
                    *(byte **)(pbRam2013d100 + uVar27 * 4) = pbVar23;
                  }
                  else {
                    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar28;
                    *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d100 + uVar27 * 4);
                    **(undefined4 **)(pbRam2013d100 + uVar27 * 4) = pbVar28;
                    pbVar28 = pbVar23;
                    uVar27 = uVar26;
                  }
                }
                uVar26 = uVar27;
                pbVar23 = pbVar28;
                pbVar17 = *(byte **)pbVar28;
              }
            }
            goto LAB_0c87ea52;
          }
          iVar6 = 4;
          do {
            pbVar17 = pbRam2013d100 + iVar6;
            pbVar17[0] = 0;
            pbVar28 = pbRam2013d108;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 != iVar6);
          pbVar8 = pbRam2013d104;
          if (pbRam2013d108 != (byte *)0x0) {
            pbVar19 = unaff_r5 + -1;
            pbVar17 = *(byte **)(pbRam2013d108 + 4);
            if (((uint)pbVar19 & (uint)unaff_r5) == 0) goto LAB_0c8858c8;
            if (unaff_r5 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
            }
            pbVar8 = pbRam2013d100 + (int)pbVar17 * 4;
            pbVar8[0] = 8;
            pbVar8[1] = 0xd1;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
LAB_0c883ca8:
            do {
              pbVar23 = pbVar17;
              pbVar19 = pbVar28;
              pbVar28 = *(byte **)pbVar19;
              while( true ) {
                pbVar8 = pbRam2013d104;
                if (pbVar28 == (byte *)0x0) goto LAB_0c87ea52;
                pbVar17 = *(byte **)(pbVar28 + 4);
                if (unaff_r5 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
                }
                if (pbVar17 == pbVar23) goto LAB_0c883ca8;
                if (*(int *)(pbRam2013d100 + (int)pbVar17 * 4) == 0) break;
                *(undefined4 *)pbVar19 = *(undefined4 *)pbVar28;
                *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d100 + (int)pbVar17 * 4);
                **(undefined4 **)(pbRam2013d100 + (int)pbVar17 * 4) = pbVar28;
                pbVar28 = *(byte **)pbVar19;
              }
              *(byte **)(pbRam2013d100 + (int)pbVar17 * 4) = pbVar19;
            } while( true );
          }
          goto LAB_0c87ea52;
        }
        pbVar20 = (byte *)((uint)pbVar19 & (uint)pbVar28);
        puVar25 = *(undefined4 **)(pbRam2013d100 + (int)pbVar20 * 4);
        if (puVar25 == (undefined4 *)0x0) goto LAB_0c8832e2;
LAB_0c87e860:
        unaff_r5 = (byte *)*puVar25;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c8832e2;
        *(byte **)(unaff_r7 + 0x20) = pbVar36;
        *(byte **)(unaff_r7 + 0x18) = pbVar19;
        *(byte **)(unaff_r7 + 0x1c) = pbVar12;
        *(uint *)(unaff_r7 + 0x24) = uVar26;
        *(byte **)(unaff_r7 + 0x10) = pbVar23;
LAB_0c87e878:
        pbVar36 = *(byte **)(unaff_r5 + 4);
        if (pbVar28 != pbVar36) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            while ((pbVar20 == (byte *)((uint)pbVar36 & *(uint *)(unaff_r7 + 0x2c)) &&
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
              pbVar36 = *(byte **)(unaff_r5 + 4);
              if (pbVar28 == pbVar36) {
                bVar1 = unaff_r5[8];
                goto joined_r0x0c881c12;
              }
            }
          }
          else {
            while( true ) {
              if (pbVar8 <= pbVar36) {
                pbVar36 = pbVar36 + -((int)pbVar8 * ((uint)pbVar36 / (uint)pbVar8));
              }
              if ((pbVar20 != pbVar36) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              break;
              pbVar36 = *(byte **)(unaff_r5 + 4);
              if (pbVar28 == pbVar36) goto LAB_0c87e8a0;
            }
          }
LAB_0c87e8d6:
          pbVar12 = *(byte **)(unaff_r7 + 0x1c);
          pbVar36 = *(byte **)(unaff_r7 + 0x20);
          fVar41 = (float)(uRam2013d10c + 1);
          fVar40 = (float)pbVar8 * fRam2013d110;
          pbVar19 = *(byte **)(unaff_r7 + 0x18);
          uVar26 = *(uint *)(unaff_r7 + 0x24);
          pbVar17 = *(byte **)(unaff_r7 + 0x10);
          if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40)))
          goto LAB_0c87e90c;
          goto LAB_0c87ea60;
        }
LAB_0c87e8a0:
        bVar1 = unaff_r5[8];
joined_r0x0c881c12:
        pbVar36 = unaff_r5 + 8;
        if ((bVar1 & 1) != 0) {
          uVar26 = *(uint *)(pbVar36 + 4);
          if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c881ff2;
          if (uVar26 != *pbVar17 >> 1) goto LAB_0c87e8d0;
          uVar4 = *(undefined4 *)(pbVar36 + 8);
          pbVar19 = pbVar12 + 9;
LAB_0c87e8c6:
          iVar6 = FUN_0c130b48(uVar4,pbVar19);
          if (iVar6 != 0) goto LAB_0c87e8d0;
          goto LAB_0c881c54;
        }
        uVar26 = (uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c881ff2:
          if (*(uint *)(pbVar12 + 0xc) == uVar26) {
            pbVar19 = *(byte **)(pbVar12 + 0x10);
            if ((bVar1 & 1) != 0) {
              uVar4 = *(undefined4 *)(pbVar36 + 8);
              goto LAB_0c87e8c6;
            }
            pbVar36 = pbVar36 + 1;
            goto LAB_0c881c32;
          }
LAB_0c87e8d0:
          unaff_r5 = *(byte **)unaff_r5;
          if (unaff_r5 == (byte *)0x0) goto LAB_0c87e8d6;
          goto LAB_0c87e878;
        }
        if (uVar26 != *pbVar17 >> 1) goto LAB_0c87e8d0;
        pbVar36 = unaff_r5 + 9;
        pbVar19 = pbVar12 + 9;
LAB_0c881c32:
        if (uVar26 != 0) {
          pbVar19 = pbVar19 + -1;
          pbVar23 = pbVar36 + -1;
          do {
            pbVar23 = pbVar23 + 1;
            pbVar19 = pbVar19 + 1;
            if (*pbVar23 != *pbVar19) goto LAB_0c87e8d0;
          } while (pbVar36 + (uVar26 - (int)pbVar23) + -1 != (byte *)0x0);
        }
LAB_0c881c54:
        pbVar12 = *(byte **)(unaff_r7 + 0x20);
LAB_0c87ea8e:
        iVar6 = *(int *)(unaff_r7 + 0x28) + 0x10;
        *(int *)(unaff_r7 + 0x28) = iVar6;
        if (pbVar12 == (byte *)0x0) {
          if (iVar6 != unaff_r7 + 400) goto LAB_0c87eee0;
          goto LAB_0c87eae8;
        }
        if (iVar6 == unaff_r7 + 400) goto code_r0x0c87eaa6;
        goto LAB_0c87e7ae;
      }
      fVar40 = fRam2013d110 * 0.0;
      fVar41 = (float)(uRam2013d10c + 1);
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
        pbVar17 = (byte *)0x1;
      }
      else {
        unaff_r4 = (byte *)0x0;
LAB_0c883312:
        pbVar17 = unaff_r4 + 1;
      }
      fVar41 = (float)FPRoundInt(fVar41 / fRam2013d110,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (unaff_r4 < pbVar17) {
        unaff_r4 = pbVar17;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar8) {
          unaff_r4 = (byte *)0x2;
          goto LAB_0c882c86;
        }
        *(byte **)(unaff_r7 + 0x2c) = pbVar12;
        pbVar17 = (byte *)FUN_0c689664(8);
        pbVar12 = *(byte **)(unaff_r7 + 0x2c);
        if (pbRam2013d100 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar28 = pbRam2013d100;
          pbRam2013d100 = pbVar17;
LAB_0c87e96c:
          pbVar17 = pbRam2013d104;
          *(byte **)(unaff_r7 + 0x2c) = pbVar12;
          FUN_0c688864(pbVar28,(int)pbVar17 << 2);
          pbVar12 = *(byte **)(unaff_r7 + 0x2c);
          goto LAB_0c87e97e;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d100 = pbVar17;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        pbRam2013d104 = (byte *)0x2;
LAB_0c87e98c:
        iVar6 = 4;
        do {
          pbVar17 = pbRam2013d100 + iVar6;
          pbVar17[0] = 0;
          pbVar28 = pbRam2013d108;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)unaff_r4 * 4);
        pbVar8 = pbRam2013d104;
        if (pbRam2013d108 != (byte *)0x0) {
          pbVar19 = unaff_r4 + -1;
          pbVar17 = *(byte **)(pbRam2013d108 + 4);
          if (((uint)pbVar19 & (uint)unaff_r4) == 0) {
LAB_0c8842ac:
            pbVar23 = pbRam2013d108;
            pbVar28 = pbRam2013d100 + ((uint)pbVar17 & (uint)pbVar19) * 4;
            pbVar28[0] = 8;
            pbVar28[1] = 0xd1;
            pbVar28[2] = 0x13;
            pbVar28[3] = 0x20;
            uVar26 = (uint)pbVar17 & (uint)pbVar19;
            pbVar17 = *(byte **)pbVar23;
            while (pbVar28 = pbVar17, pbVar8 = pbRam2013d104, pbVar28 != (byte *)0x0) {
              uVar27 = *(uint *)(pbVar28 + 4) & (uint)pbVar19;
              if (uVar27 != uVar26) {
                if (*(int *)(pbRam2013d100 + uVar27 * 4) == 0) {
                  *(byte **)(pbRam2013d100 + uVar27 * 4) = pbVar23;
                }
                else {
                  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar28;
                  *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d100 + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d100 + uVar27 * 4) = pbVar28;
                  pbVar28 = pbVar23;
                  uVar27 = uVar26;
                }
              }
              uVar26 = uVar27;
              pbVar23 = pbVar28;
              pbVar17 = *(byte **)pbVar28;
            }
          }
          else {
            if (unaff_r4 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)unaff_r4 * ((uint)pbVar17 / (uint)unaff_r4));
            }
            pbVar8 = pbRam2013d100 + (int)pbVar17 * 4;
            pbVar8[0] = 8;
            pbVar8[1] = 0xd1;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
LAB_0c87e9cc:
            pbVar23 = pbVar17;
            pbVar19 = pbVar28;
            pbVar28 = *(byte **)pbVar19;
            pbVar8 = pbRam2013d104;
            if (pbVar28 != (byte *)0x0) {
              while( true ) {
                pbVar17 = *(byte **)(pbVar28 + 4);
                if (unaff_r4 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)unaff_r4 * ((uint)pbVar17 / (uint)unaff_r4));
                }
                if (pbVar17 == pbVar23) goto LAB_0c87e9cc;
                if (*(int *)(pbRam2013d100 + (int)pbVar17 * 4) == 0) break;
                *(undefined4 *)pbVar19 = *(undefined4 *)pbVar28;
                *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d100 + (int)pbVar17 * 4);
                **(undefined4 **)(pbRam2013d100 + (int)pbVar17 * 4) = pbVar28;
                pbVar28 = *(byte **)pbVar19;
                pbVar8 = pbRam2013d104;
                if (pbVar28 == (byte *)0x0) goto LAB_0c87ea52;
              }
              *(byte **)(pbRam2013d100 + (int)pbVar17 * 4) = pbVar19;
              goto LAB_0c87e9cc;
            }
          }
        }
LAB_0c87ea52:
        pbVar19 = pbVar8 + -1;
        pbVar28 = *(byte **)(pbVar12 + 4);
        uVar26 = (uint)pbVar8 & (uint)pbVar19;
        pbVar17 = pbRam2013d100;
LAB_0c87ea60:
        if (uVar26 == 0) goto LAB_0c882cfe;
        if (pbVar8 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
        }
        puVar25 = *(undefined4 **)(pbVar17 + (int)pbVar28 * 4);
        pbVar17 = pbVar12;
        pbVar12 = pbVar36;
joined_r0x0c882d0a:
        if (puVar25 == (undefined4 *)0x0) {
          *(byte **)pbVar17 = pbRam2013d108;
          pbVar36 = pbRam2013d100 + (int)pbVar28 * 4;
          pbRam2013d108 = pbVar17;
          pbVar36[0] = 8;
          pbVar36[1] = 0xd1;
          pbVar36[2] = 0x13;
          pbVar36[3] = 0x20;
          if (*(int *)pbVar17 != 0) {
            pbVar36 = *(byte **)(*(int *)pbVar17 + 4);
            if (uVar26 == 0) {
              pbVar36 = (byte *)((uint)pbVar36 & (uint)pbVar19);
            }
            else if (pbVar8 <= pbVar36) {
              pbVar36 = pbVar36 + -((int)pbVar8 * ((uint)pbVar36 / (uint)pbVar8));
            }
            *(byte **)(pbRam2013d100 + (int)pbVar36 * 4) = pbVar17;
          }
        }
        else {
          *(undefined4 *)pbVar17 = *puVar25;
          *puVar25 = pbVar17;
        }
        uRam2013d10c = uRam2013d10c + 1;
        goto LAB_0c87ea8e;
      }
LAB_0c87e940:
      if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        *(byte **)(unaff_r7 + 0x2c) = pbVar12;
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar12 = *(byte **)(unaff_r7 + 0x2c);
        pbVar8 = pbRam2013d104;
      }
      if (unaff_r4 <= pbVar8) {
LAB_0c882c86:
        if (unaff_r4 < pbVar8) goto LAB_0c882c8c;
        goto LAB_0c87ea52;
      }
      *(byte **)(unaff_r7 + 0x2c) = pbVar12;
      if (unaff_r4 < (byte *)0x40000000) {
        pbVar17 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        pbVar12 = *(byte **)(unaff_r7 + 0x2c);
        bVar39 = pbRam2013d100 != (byte *)0x0;
        pbVar28 = pbRam2013d100;
        pbRam2013d100 = pbVar17;
        if (bVar39) goto LAB_0c87e96c;
LAB_0c87e97e:
        pbVar17 = pbRam2013d100;
        pbRam2013d104 = unaff_r4;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c87e98c;
        pbVar8 = pbRam2013d104;
        if (pbRam2013d108 != (byte *)0x0) {
          pbVar19 = (byte *)0x0;
          pbVar17 = *(byte **)(pbRam2013d108 + 4);
          goto LAB_0c8842ac;
        }
        goto LAB_0c87ea52;
      }
LAB_0c885a04:
      uVar43 = heapcheck();
      puVar11 = (undefined1 *)((ulonglong)uVar43 >> 0x20);
      pbVar17 = (byte *)uVar43;
      puStack_58 = (uint *)0x0;
      puStack_54 = (uint *)0x0;
      iStack_50 = 0;
      uStack_4c = 0;
      puStack_48 = (uint *)0x0;
      pbStack_44 = (byte *)0x0;
      pbStack_24 = unaff_r4;
      pbStack_20 = unaff_r5;
      pbStack_1c = pbVar32;
      puVar5 = (uint *)FUN_0c15d314(pbVar17,0x28,0);
      if (puVar5 == (uint *)0xffffffff) {
        FUN_0c15daf8(&uStack_4c,pbVar17);
      }
      else {
        puVar33 = &uStack_40;
        uStack_40 = 0;
        puStack_3c = (uint *)0x0;
        pbStack_38 = (byte *)0x0;
        if ((int)((uint)*pbVar17 << 0x1f) < 0) {
          pbVar32 = *(byte **)(pbVar17 + 8);
          puVar29 = *(uint **)(pbVar17 + 4);
          if (puVar5 <= *(uint **)(pbVar17 + 4)) {
            puVar29 = puVar5;
          }
          if ((uint *)0xffffffef < puVar29) goto LAB_0c885bd0;
        }
        else {
          puVar29 = (uint *)(uint)(*pbVar17 >> 1);
          if (puVar5 <= puVar29) {
            puVar29 = puVar5;
          }
          pbVar32 = pbVar17 + 1;
        }
        if (puVar29 < (uint *)0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar29 << 1));
          pbVar36 = (byte *)((int)&uStack_34 + 1);
          if (puVar29 != (uint *)0x0) goto LAB_0c885fc8;
        }
        else {
          pbVar36 = (byte *)FUN_0c689664((uint)(puVar29 + 4) & 0xfffffff0);
          uStack_34 = (uint)(puVar29 + 4) & 0xfffffff0 | 1;
          puStack_30 = puVar29;
          pbStack_2c = pbVar36;
LAB_0c885fc8:
          pbVar36 = (byte *)func_0x0c4c7d80(pbVar36,pbVar32,puVar29);
        }
        pbVar36[(int)puVar29] = 0;
        if ((int)(uStack_4c << 0x1f) < 0) {
          FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
        }
        puVar29 = &uStack_34;
        uStack_4c = uStack_34;
        puStack_48 = puStack_30;
        pbStack_44 = pbStack_2c;
        iVar6 = FUN_0c15d314(pbVar17,0x29,puVar5);
        puVar35 = (uint *)((int)puVar5 + 1);
        if (iVar6 == -1) {
          bVar1 = *pbVar17;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            puVar5 = *(uint **)(pbVar17 + 4);
            if (puVar5 < puVar35) goto LAB_0c885bd0;
            pbVar32 = *(byte **)(pbVar17 + 8);
          }
          else {
            puVar5 = (uint *)(uint)(bVar1 >> 1);
            if ((uint *)(uint)(bVar1 >> 1) < puVar35) goto LAB_0c885bd0;
            pbVar32 = pbVar17 + 1;
          }
          puVar5 = (uint *)((int)puVar5 - (int)puVar35);
        }
        else {
          bVar1 = *pbVar17;
          puVar7 = (uint *)((iVar6 - (int)puVar5) + -1);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            puVar5 = *(uint **)(pbVar17 + 4);
            if (puVar5 < puVar35) goto LAB_0c885bd0;
            pbVar32 = *(byte **)(pbVar17 + 8);
          }
          else {
            puVar5 = (uint *)(uint)(bVar1 >> 1);
            if ((uint *)(uint)(bVar1 >> 1) < puVar35) goto LAB_0c885bd0;
            pbVar32 = pbVar17 + 1;
          }
          puVar5 = (uint *)((int)puVar5 - (int)puVar35);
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
          pbVar36 = (byte *)((int)&uStack_34 + 1);
          if (puVar5 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
          uStack_34._1_1_ = 0;
        }
        else {
          pbVar36 = (byte *)FUN_0c689664((uint)(puVar5 + 4) & 0xfffffff0);
          uStack_34 = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
          puStack_30 = puVar5;
          pbStack_2c = pbVar36;
LAB_0c885f70:
          iVar6 = func_0x0c4c7d80(pbVar36,pbVar32 + (int)puVar35,puVar5);
          *(byte *)(iVar6 + (int)puVar5) = 0;
        }
        if ((int)(uStack_40 << 0x1f) < 0) {
          FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
        }
        uStack_40 = uStack_34;
        puStack_3c = puStack_30;
        pbStack_38 = pbStack_2c;
        FUN_0c96594c(puVar33,&puStack_58,0x2c,1);
        if ((int)(uStack_40 << 0x1f) < 0) {
          FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
        }
      }
      uVar26 = uStack_4c;
      uVar27 = uRam2013d1a4;
      pbVar32 = pbStack_44;
      puVar5 = puStack_48;
      if ((uStack_4c & 1) == 0) {
        pbVar32 = (byte *)((int)&uStack_4c + 1);
        puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
      }
      puVar33 = puVar5;
      puVar29 = puVar5;
      pbVar36 = pbVar32;
      if ((uint *)0x3 < puVar5) {
        do {
          pbVar12 = pbVar36 + 4;
          puVar29 = (uint *)((int)puVar29 * 0x5bd1e995 ^
                            (*(int *)pbVar36 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar36 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar36 = pbVar12;
        } while (pbVar12 != pbVar32 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4);
        puVar33 = (uint *)((uint)puVar5 & 3);
        pbVar36 = pbVar32 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4;
      }
      if (puVar33 == (uint *)0x2) {
LAB_0c885d6a:
        puVar29 = (uint *)((uint)puVar29 ^ (uint)pbVar36[1] << 8);
LAB_0c885b70:
        puVar29 = (uint *)(((uint)*pbVar36 ^ (uint)puVar29) * 0x5bd1e995);
      }
      else {
        if (puVar33 == (uint *)0x3) {
          puVar29 = (uint *)((uint)puVar29 ^ (uint)pbVar36[2] << 0x10);
          goto LAB_0c885d6a;
        }
        if (puVar33 == (uint *)0x1) goto LAB_0c885b70;
      }
      if (uRam2013d1a4 != 0) {
        uVar31 = ((uint)puVar29 ^ (uint)puVar29 >> 0xd) * 0x5bd1e995;
        uVar38 = uRam2013d1a4 - 1;
        uVar18 = uRam2013d1a4 & uVar38;
        uVar31 = uVar31 ^ uVar31 >> 0xf;
        if (uVar18 == 0) {
          uVar37 = uVar31 & uVar38;
        }
        else {
          uVar37 = uVar31;
          if (uRam2013d1a4 <= uVar31) {
            uVar37 = uVar31 - uRam2013d1a4 * (uVar31 / uRam2013d1a4);
          }
        }
        piVar22 = *(int **)(iRam2013d1a0 + uVar37 * 4);
        if (piVar22 == (int *)0x0) goto LAB_0c885b82;
        piVar22 = (int *)*piVar22;
joined_r0x0c885c14:
        if (piVar22 == (int *)0x0) goto LAB_0c885b82;
        uVar24 = piVar22[1];
        if (uVar31 != uVar24) {
          if (uVar18 == 0) {
            while ((uVar37 == (uVar24 & uVar38) &&
                   (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0))) {
              uVar24 = piVar22[1];
              if (uVar31 == uVar24) {
                bVar1 = *(byte *)(piVar22 + 2);
                goto joined_r0x0c885c8e;
              }
            }
          }
          else {
            while( true ) {
              if (uVar27 <= uVar24) {
                uVar24 = uVar24 - uVar27 * (uVar24 / uVar27);
              }
              if ((uVar37 != uVar24) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) break;
              uVar24 = piVar22[1];
              if (uVar31 == uVar24) goto LAB_0c885c4a;
            }
          }
          goto LAB_0c885b82;
        }
LAB_0c885c4a:
        bVar1 = *(byte *)(piVar22 + 2);
joined_r0x0c885c8e:
        if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c885c54;
        if (puVar5 != (uint *)(uint)(bVar1 >> 1)) goto LAB_0c885c6c;
        if (puVar5 != (uint *)0x0) {
          pbVar12 = pbVar32 + -1;
          pbVar36 = (byte *)(piVar22 + 2);
          do {
            pbVar36 = pbVar36 + 1;
            pbVar12 = pbVar12 + 1;
            if (*pbVar36 != *pbVar12) goto LAB_0c885c6c;
          } while ((byte *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar36)) != (byte *)0x0
                  );
        }
LAB_0c885cb8:
        *puVar11 = (char)piVar22[5];
        if ((puVar5 == (uint *)0xc) &&
           (iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar26 = uStack_4c,
           iVar6 == 0)) {
          if ((int)puStack_54 - (int)puStack_58 != 0x30) {
LAB_0c88600e:
            if ((int)((uint)*pbVar17 << 0x1f) < 0) {
              pbVar17 = *(byte **)(pbVar17 + 8);
            }
            else {
              pbVar17 = pbVar17 + 1;
            }
            FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar17);
            goto LAB_0c885b82;
          }
          if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
            pbVar32 = (byte *)puStack_58[2];
          }
          else {
            pbVar32 = (byte *)((int)puStack_58 + 1);
          }
          uVar4 = FUN_0c96fbd4(pbVar32);
          *(undefined4 *)(puVar11 + 4) = uVar4;
          if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
            pbVar32 = (byte *)puStack_58[5];
          }
          else {
            pbVar32 = (byte *)((int)puStack_58 + 0xd);
          }
          uVar4 = FUN_0c96fbd4(pbVar32);
          *(undefined4 *)(puVar11 + 8) = uVar4;
          if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
            pbVar32 = (byte *)puStack_58[8];
          }
          else {
            pbVar32 = (byte *)((int)puStack_58 + 0x19);
          }
          uVar4 = FUN_0c96fbd4(pbVar32);
          *(undefined4 *)(puVar11 + 0xc) = uVar4;
          if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
            pbVar32 = (byte *)puStack_58[0xb];
          }
          else {
            pbVar32 = (byte *)((int)puStack_58 + 0x25);
          }
          uVar4 = FUN_0c96fbd4(pbVar32);
          *(undefined4 *)(puVar11 + 0x10) = uVar4;
LAB_0c885ce2:
          puVar33 = (uint *)0x0;
          goto LAB_0c885b84;
        }
        if ((uVar26 & 1) == 0) {
          puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
          if (puVar5 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
          if (puVar5 == (uint *)0xa) {
            iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
            if (iVar6 == 0) {
              puVar11[0x1c] = 4;
              goto LAB_0c885ce2;
            }
            puVar5 = puStack_48;
            if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
              puVar5 = (uint *)((uStack_4c & 0xff) >> 1);
            }
          }
          if ((puVar5 == (uint *)0x8) &&
             (iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar6 == 0)) {
            puVar11[0x1c] = 5;
          }
          goto LAB_0c885ce2;
        }
        puVar5 = puStack_48;
        if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
        iVar6 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
        puVar29 = puStack_54;
        puVar5 = puStack_58;
        pbVar32 = pbRam2013d104;
        if (iVar6 != 0) {
          puVar5 = puStack_48;
          if (-1 < (int)(uStack_4c << 0x1f)) {
            puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
          }
          goto joined_r0x0c885d82;
        }
        if ((int)puStack_54 - (int)puStack_58 == 0xc) {
          puVar11[0x1c] = 0;
          if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
LAB_0c886086:
            pbVar32 = (byte *)puVar5[2];
          }
          else {
LAB_0c8860d0:
            pbVar32 = (byte *)((int)puVar5 + 1);
          }
          uVar4 = FUN_0c96fbec(pbVar32);
          *(undefined4 *)(puVar11 + 0x18) = uVar4;
          goto LAB_0c885ce2;
        }
        if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
        bVar1 = (byte)puStack_58[3];
        bVar39 = (bVar1 & 1) == 0;
        if (bVar39) {
          bVar1 = bVar1 >> 1;
        }
        uVar26 = (uint)bVar1;
        if (bVar39) {
          pbVar17 = (byte *)((int)puStack_58 + 0xd);
        }
        else {
          uVar26 = puStack_58[4];
          pbVar17 = (byte *)puStack_58[5];
        }
        pbVar36 = pbVar17;
        uVar27 = uVar26;
        uVar18 = uVar26;
        if (3 < uVar26) {
          do {
            pbVar12 = pbVar36 + 4;
            uVar18 = (*(int *)pbVar36 * 0x5bd1e995 ^ (uint)(*(int *)pbVar36 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995 ^ uVar18 * 0x5bd1e995;
            pbVar36 = pbVar12;
          } while (pbVar12 != pbVar17 + (uVar26 - 4 & 0xfffffffc) + 4);
          pbVar36 = pbVar17 + (uVar26 - 4 & 0xfffffffc) + 4;
          uVar27 = uVar26 & 3;
        }
        if (uVar27 == 2) {
LAB_0c8860f2:
          uVar18 = uVar18 ^ (uint)pbVar36[1] << 8;
LAB_0c885e6e:
          uVar18 = (*pbVar36 ^ uVar18) * 0x5bd1e995;
        }
        else {
          if (uVar27 == 3) {
            uVar18 = uVar18 ^ (uint)pbVar36[2] << 0x10;
            goto LAB_0c8860f2;
          }
          if (uVar27 == 1) goto LAB_0c885e6e;
        }
        if (pbRam2013d104 != (byte *)0x0) {
          uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
          pbVar36 = pbRam2013d104 + -1;
          uVar27 = (uint)pbRam2013d104 & (uint)pbVar36;
          pbVar12 = (byte *)(uVar18 ^ uVar18 >> 0xf);
          if (uVar27 == 0) {
            pbVar28 = (byte *)((uint)pbVar12 & (uint)pbVar36);
          }
          else {
            pbVar28 = pbVar12;
            if (pbRam2013d104 <= pbVar12) {
              pbVar28 = pbVar12 + -((int)pbRam2013d104 * ((uint)pbVar12 / (uint)pbRam2013d104));
            }
          }
          if (*(int **)(pbRam2013d100 + (int)pbVar28 * 4) != (int *)0x0) {
            for (piVar22 = (int *)**(int **)(pbRam2013d100 + (int)pbVar28 * 4);
                piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
              pbVar8 = (byte *)piVar22[1];
              if (pbVar12 != pbVar8) {
                if (uVar27 == 0) {
                  while ((pbVar28 == (byte *)((uint)pbVar8 & (uint)pbVar36) &&
                         (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0))) {
                    pbVar8 = (byte *)piVar22[1];
                    if (pbVar12 == pbVar8) goto LAB_0c885ee8;
                  }
                }
                else {
                  while( true ) {
                    if (pbVar32 <= pbVar8) {
                      pbVar8 = pbVar8 + -((int)pbVar32 * ((uint)pbVar8 / (uint)pbVar32));
                    }
                    if ((pbVar28 != pbVar8) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                    break;
                    pbVar8 = (byte *)piVar22[1];
                    if (pbVar12 == pbVar8) goto LAB_0c885ee8;
                  }
                }
                break;
              }
LAB_0c885ee8:
              bVar1 = *(byte *)(piVar22 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar22[3] == uVar26) &&
                   (iVar6 = FUN_0c130b48(piVar22[4],pbVar17,uVar26), iVar6 == 0)) goto LAB_0c8860c0;
              }
              else if (uVar26 == bVar1 >> 1) {
                if (uVar26 != 0) {
                  pbVar19 = pbVar17 + -1;
                  pbVar8 = (byte *)(piVar22 + 2);
                  do {
                    pbVar8 = pbVar8 + 1;
                    pbVar19 = pbVar19 + 1;
                    if (*pbVar8 != *pbVar19) goto LAB_0c885f10;
                  } while ((byte *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar8)) !=
                           (byte *)0x0);
                }
LAB_0c8860c0:
                puVar11[0x1c] = (char)piVar22[5];
                if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) goto LAB_0c886086;
                goto LAB_0c8860d0;
              }
LAB_0c885f10:
            }
          }
        }
        puVar33 = (uint *)0x1;
        goto LAB_0c885b8a;
      }
LAB_0c885b82:
      puVar33 = (uint *)0x1;
LAB_0c885b84:
      puVar29 = puStack_54;
      puVar5 = puStack_58;
      if (puStack_58 == (uint *)0x0) goto LAB_0c885ba8;
LAB_0c885b8a:
      puVar35 = puVar29;
      if (puVar5 != puVar29) {
        do {
          while (puVar29 = puVar29 + -3, -1 < (int)((uint)(byte)*puVar29 << 0x1f)) {
            puVar35 = puStack_58;
            if (puVar29 == puVar5) goto LAB_0c885b9c;
          }
LAB_0c885bd4:
          FUN_0c688864(puVar29[2],*puVar29 & 0xfffffffe);
          puVar35 = puStack_58;
        } while (puVar29 != puVar5);
      }
LAB_0c885b9c:
      puStack_54 = puVar5;
      FUN_0c688864(puVar35,iStack_50 - (int)puVar35);
LAB_0c885ba8:
      if (-1 < (int)(uStack_4c << 0x1f)) {
        return puVar33;
      }
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
      return puVar33;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87eee0:
  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + 1;
  pbVar32 = *(byte **)(unaff_r7 + 0x2c);
  if (-1 < (int)((uint)pbVar32[-1] << 0x1f)) goto LAB_0c87f07e;
LAB_0c87eef6:
  uVar27 = *(uint *)(pbVar32 + 3);
  pbVar32 = *(byte **)(pbVar32 + 7);
  uVar26 = uVar27;
  pbVar17 = pbVar32;
  if (uVar27 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
  pbVar17 = pbVar32 + (uVar27 - 4 & 0xfffffffc) + 4;
  pbVar36 = pbVar32;
  uVar18 = uVar27;
  do {
    pbVar12 = pbVar36 + 4;
    uVar18 = uVar18 * 0x5bd1e995 ^
             (*(int *)pbVar36 * 0x5bd1e995 ^ (uint)(*(int *)pbVar36 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar36 = pbVar12;
  } while (pbVar12 != pbVar17);
  uVar26 = uVar27 & 3;
  if (uVar26 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
  if (uVar26 == 3) {
    uVar18 = uVar18 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8;
  }
  else if (uVar26 != 1) goto LAB_0c87ef4a;
  do {
    uVar18 = (uVar18 ^ *pbVar17) * 0x5bd1e995;
LAB_0c87ef4a:
    unaff_r5 = pbRam2013d104;
    uVar26 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    pbVar17 = (byte *)(uVar26 ^ uVar26 >> 0xf);
    if (pbRam2013d104 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar36 = pbRam2013d104 + -1;
      uVar26 = (uint)pbRam2013d104 & (uint)pbVar36;
      *(byte **)(unaff_r7 + 0x18) = pbVar36;
      *(uint *)(unaff_r7 + 0x20) = uVar26;
      if (uVar26 == 0) {
        pbVar36 = (byte *)((uint)pbVar17 & (uint)pbVar36);
      }
      else {
        pbVar36 = pbVar17;
        if (unaff_r5 <= pbVar17) {
          pbVar36 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
        }
      }
      piVar22 = *(int **)(pbRam2013d100 + (int)pbVar36 * 4);
      *(int *)(unaff_r7 + 0x24) = (int)pbVar36 << 2;
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar32;
        do {
          pbVar32 = (byte *)piVar22[1];
          if (pbVar17 != pbVar32) {
            if (*(int *)(unaff_r7 + 0x20) == 0) {
              do {
                if ((pbVar36 != (byte *)((uint)pbVar32 & *(uint *)(unaff_r7 + 0x18))) ||
                   (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c87efdc;
                pbVar32 = (byte *)piVar22[1];
              } while (pbVar17 != pbVar32);
            }
            else {
              do {
                if (unaff_r5 <= pbVar32) {
                  pbVar32 = pbVar32 + -((int)unaff_r5 * ((uint)pbVar32 / (uint)unaff_r5));
                }
                if ((pbVar36 != pbVar32) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c87efdc;
                pbVar32 = (byte *)piVar22[1];
              } while (pbVar17 != pbVar32);
            }
          }
          bVar1 = *(byte *)(piVar22 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar22[3] == uVar27) &&
               (iVar6 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0x1c),uVar27), iVar6 == 0
               )) goto LAB_0c87f05c;
          }
          else if (uVar27 == bVar1 >> 1) {
            if (uVar27 == 0) goto LAB_0c87f05c;
            pcVar10 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
            piVar34 = piVar22 + 2;
            while( true ) {
              piVar34 = (int *)((int)piVar34 + 1);
              pcVar10 = pcVar10 + 1;
              if (*(char *)piVar34 != *pcVar10) break;
              if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar34)) == (char *)0x0)
              goto LAB_0c87f05c;
            }
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
      }
    }
LAB_0c87efdc:
    unaff_r4 = (byte *)FUN_0c689664(0x18);
    pbVar32 = unaff_r4 + 8;
    if (pbVar32 != (byte *)0x0) {
      iVar6 = *(int *)(unaff_r7 + 0x2c);
      if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
        uVar26 = *(uint *)(iVar6 + 3);
        uVar4 = *(undefined4 *)(iVar6 + 7);
        if (uVar26 < 0xb) {
          unaff_r4[8] = (byte)(uVar26 << 1);
          pbVar32 = unaff_r4 + 9;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
          if (0xffffffef < uVar26) goto LAB_0c885a04;
          uVar27 = uVar26 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x20) = uVar27;
          pbVar32 = (byte *)FUN_0c689664(uVar27);
          uVar27 = *(uint *)(unaff_r7 + 0x20);
          *(byte **)(unaff_r4 + 0x10) = pbVar32;
          *(uint *)(unaff_r4 + 8) = uVar27 | 1;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
          *(uint *)(unaff_r4 + 0xc) = uVar26;
        }
        func_0x0c4c7d80(pbVar32,uVar4,uVar26 + 1);
      }
      else {
        uVar4 = *(undefined4 *)(iVar6 + 3);
        uVar13 = *(undefined4 *)(iVar6 + 7);
        *(undefined4 *)pbVar32 = *(undefined4 *)(iVar6 + -1);
        *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
        *(undefined4 *)(unaff_r4 + 0x10) = uVar13;
      }
      unaff_r4[0x14] = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
    }
    fVar41 = fRam2013d110;
    fVar42 = (float)(uRam2013d10c + 1);
    fVar40 = (float)unaff_r5 * fRam2013d110;
    *(byte **)(unaff_r4 + 4) = pbVar17;
    unaff_r4[0] = 0;
    unaff_r4[1] = 0;
    unaff_r4[2] = 0;
    unaff_r4[3] = 0;
    if (fVar42 == fVar40 || fVar42 < fVar40 != (NAN(fVar42) || NAN(fVar40))) {
      if (unaff_r5 == (byte *)0x0) {
        pbVar36 = (byte *)0x1;
        goto LAB_0c87f64a;
      }
      iVar6 = *(int *)(unaff_r7 + 0x24);
      pbVar36 = pbRam2013d100;
LAB_0c87f044:
      puVar25 = *(undefined4 **)(pbVar36 + iVar6);
      if (puVar25 != (undefined4 *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
      *(byte **)unaff_r4 = pbRam2013d108;
      pbVar36 = pbVar36 + *(int *)(unaff_r7 + 0x24);
      pbRam2013d108 = unaff_r4;
      pbVar36[0] = 8;
      pbVar36[1] = 0xd1;
      pbVar36[2] = 0x13;
      pbVar36[3] = 0x20;
      if (*(int *)unaff_r4 != 0) {
        pbVar32 = *(byte **)(*(int *)unaff_r4 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar32 = (byte *)((uint)pbVar32 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar32) {
          pbVar32 = pbVar32 + -((int)unaff_r5 * ((uint)pbVar32 / (uint)unaff_r5));
        }
        *(byte **)(pbRam2013d100 + (int)pbVar32 * 4) = unaff_r4;
      }
    }
    else {
      pbVar36 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar36 = pbVar36 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar36 = pbVar36 + 1;
      }
LAB_0c87f64a:
      fVar41 = (float)FPRoundInt(fVar42 / fVar41,0x20,1,0);
      pbVar32 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (pbVar32 < pbVar36) {
        pbVar32 = pbVar36;
      }
      if (pbVar32 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d104) {
          pbVar32 = (byte *)0x2;
          goto LAB_0c88040e;
        }
        pbVar36 = (byte *)FUN_0c689664(8);
        if (pbRam2013d100 != (byte *)0x0) {
          pbVar32 = (byte *)0x2;
          pbVar12 = pbRam2013d100;
          pbRam2013d100 = pbVar36;
          goto LAB_0c87f694;
        }
        pbVar32 = (byte *)0x2;
        pbRam2013d100 = pbVar36;
        pbVar36[0] = 0;
        pbVar36[1] = 0;
        pbVar36[2] = 0;
        pbVar36[3] = 0;
        pbRam2013d104 = (byte *)0x2;
LAB_0c87f6b0:
        iVar6 = 4;
        do {
          pbVar36 = pbRam2013d100 + iVar6;
          pbVar36[0] = 0;
          pbVar28 = pbRam2013d108;
          pbVar36[1] = 0;
          pbVar36[2] = 0;
          pbVar36[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)pbVar32 * 4 - iVar6 != 0);
        if (pbRam2013d108 != (byte *)0x0) {
          pbVar12 = pbVar32 + -1;
          pbVar36 = *(byte **)(pbRam2013d108 + 4);
          if (((uint)pbVar12 & (uint)pbVar32) != 0) {
            if (pbVar32 <= pbVar36) {
              pbVar36 = pbVar36 + -((int)pbVar32 * ((uint)pbVar36 / (uint)pbVar32));
            }
            pbVar12 = pbRam2013d100 + (int)pbVar36 * 4;
            pbVar12[0] = 8;
            pbVar12[1] = 0xd1;
            pbVar12[2] = 0x13;
            pbVar12[3] = 0x20;
            pbVar12 = *(byte **)pbVar28;
joined_r0x0c87f6ee:
            if (pbVar12 != (byte *)0x0) {
              do {
                pbVar8 = pbVar12;
                pbVar19 = *(byte **)(pbVar8 + 4);
                if (pbVar32 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbVar32 * ((uint)pbVar19 / (uint)pbVar32));
                }
                if (pbVar19 != pbVar36) {
                  if (*(int *)(pbRam2013d100 + (int)pbVar19 * 4) != 0) goto code_r0x0c87f712;
                  *(byte **)(pbRam2013d100 + (int)pbVar19 * 4) = pbVar28;
                }
                pbVar12 = *(byte **)pbVar8;
                pbVar28 = pbVar8;
                pbVar36 = pbVar19;
                if (*(byte **)pbVar8 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c87f752;
          }
LAB_0c8812ae:
          pbVar28 = pbRam2013d108;
          pbVar32 = pbRam2013d100 + ((uint)pbVar36 & (uint)pbVar12) * 4;
          pbVar32[0] = 8;
          pbVar32[1] = 0xd1;
          pbVar32[2] = 0x13;
          pbVar32[3] = 0x20;
          uVar26 = (uint)pbVar36 & (uint)pbVar12;
          pbVar32 = *(byte **)pbVar28;
          while (pbVar36 = pbVar32, pbVar36 != (byte *)0x0) {
            uVar27 = *(uint *)(pbVar36 + 4) & (uint)pbVar12;
            if (uVar27 != uVar26) {
              if (*(int *)(pbRam2013d100 + uVar27 * 4) == 0) {
                *(byte **)(pbRam2013d100 + uVar27 * 4) = pbVar28;
              }
              else {
                *(undefined4 *)pbVar28 = *(undefined4 *)pbVar36;
                *(undefined4 *)pbVar36 = **(undefined4 **)(pbRam2013d100 + uVar27 * 4);
                **(undefined4 **)(pbRam2013d100 + uVar27 * 4) = pbVar36;
                pbVar36 = pbVar28;
                uVar27 = uVar26;
              }
            }
            uVar26 = uVar27;
            pbVar28 = pbVar36;
            pbVar32 = *(byte **)pbVar36;
          }
        }
      }
      else {
        if (((uint)(pbVar32 + -1) & (uint)pbVar32) != 0) {
          pbVar32 = (byte *)FUN_0c14b6ec(pbVar32);
        }
        if (pbRam2013d104 < pbVar32) {
          unaff_r5 = pbRam2013d104;
          if ((byte *)0x3fffffff < pbVar32) goto LAB_0c885a04;
          pbVar36 = (byte *)FUN_0c689664((int)pbVar32 << 2);
          bVar39 = pbRam2013d100 != (byte *)0x0;
          pbVar12 = pbRam2013d100;
          pbRam2013d100 = pbVar36;
          if (bVar39) {
LAB_0c87f694:
            FUN_0c688864(pbVar12,(int)pbRam2013d104 << 2);
          }
          pbVar12 = (byte *)0x0;
          pbVar36 = pbRam2013d100;
          pbRam2013d104 = pbVar32;
          pbVar36[0] = 0;
          pbVar36[1] = 0;
          pbVar36[2] = 0;
          pbVar36[3] = 0;
          if (pbVar32 != (byte *)0x1) goto LAB_0c87f6b0;
          if (pbRam2013d108 != (byte *)0x0) {
            pbVar36 = *(byte **)(pbRam2013d108 + 4);
            goto LAB_0c8812ae;
          }
        }
        else {
LAB_0c88040e:
          unaff_r5 = pbRam2013d104;
          if (pbVar32 < pbRam2013d104) {
            fVar41 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
            pbVar12 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
            pbVar36 = pbVar32;
            if ((pbRam2013d104 < (byte *)0x3) ||
               (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) != 0)) {
              pbVar12 = (byte *)FUN_0c14b6ec();
              if (pbVar32 < pbVar12) {
LAB_0c88052e:
                pbVar36 = pbVar12;
                if (unaff_r5 <= pbVar12) goto LAB_0c87f752;
              }
              else {
LAB_0c881a12:
                pbVar12 = pbRam2013d100;
                if (pbVar32 == (byte *)0x0) {
                  if (pbRam2013d100 == (byte *)0x0) {
                    pbVar36 = (byte *)0x0;
                    pbRam2013d100 = pbVar32;
                  }
                  else {
                    pbRam2013d100 = pbVar32;
                    FUN_0c688864(pbVar12,(int)pbRam2013d104 << 2);
                    pbVar36 = pbRam2013d100;
                  }
                  iVar6 = (int)pbVar17 << 2;
                  unaff_r5 = (byte *)0x0;
                  pbRam2013d104 = pbVar32;
                  *(int *)(unaff_r7 + 0x24) = iVar6;
                  goto LAB_0c87f044;
                }
              }
LAB_0c880458:
              if ((byte *)0x3fffffff < pbVar36) goto LAB_0c885a04;
            }
            else {
              if ((byte *)0x1 < pbVar12) {
                pbVar12 = (byte *)(1 << (0x20U - LZCOUNT(pbVar12 + -1) & 0xff));
                if (pbVar32 < pbVar12) goto LAB_0c88052e;
                goto LAB_0c880458;
              }
              if (pbVar12 <= pbVar32) goto LAB_0c881a12;
              pbVar36 = (byte *)0x1;
            }
            pbVar12 = (byte *)FUN_0c689664((int)pbVar36 * 4);
            pbVar32 = pbRam2013d100;
            bVar39 = pbRam2013d100 != (byte *)0x0;
            pbRam2013d100 = pbVar12;
            if (bVar39) {
              FUN_0c688864(pbVar32,(int)pbRam2013d104 << 2);
            }
            pbVar12 = (byte *)0x0;
            pbVar32 = pbRam2013d100;
            pbRam2013d104 = pbVar36;
            pbVar32[0] = 0;
            pbVar32[1] = 0;
            pbVar32[2] = 0;
            pbVar32[3] = 0;
            if (pbVar36 == (byte *)0x1) {
              if (pbRam2013d108 != (byte *)0x0) {
                pbVar32 = *(byte **)(pbRam2013d108 + 4);
LAB_0c88535a:
                pbVar28 = pbRam2013d108;
                pbVar36 = pbRam2013d100 + ((uint)pbVar32 & (uint)pbVar12) * 4;
                pbVar36[0] = 8;
                pbVar36[1] = 0xd1;
                pbVar36[2] = 0x13;
                pbVar36[3] = 0x20;
                uVar26 = (uint)pbVar32 & (uint)pbVar12;
                pbVar32 = *(byte **)pbVar28;
                while (pbVar36 = pbVar32, pbVar36 != (byte *)0x0) {
                  uVar27 = *(uint *)(pbVar36 + 4) & (uint)pbVar12;
                  if (uVar27 != uVar26) {
                    if (*(int *)(pbRam2013d100 + uVar27 * 4) == 0) {
                      *(byte **)(pbRam2013d100 + uVar27 * 4) = pbVar28;
                    }
                    else {
                      *(undefined4 *)pbVar28 = *(undefined4 *)pbVar36;
                      *(undefined4 *)pbVar36 = **(undefined4 **)(pbRam2013d100 + uVar27 * 4);
                      **(undefined4 **)(pbRam2013d100 + uVar27 * 4) = pbVar36;
                      pbVar36 = pbVar28;
                      uVar27 = uVar26;
                    }
                  }
                  uVar26 = uVar27;
                  pbVar28 = pbVar36;
                  pbVar32 = *(byte **)pbVar36;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar32 = pbRam2013d100 + iVar6;
                pbVar32[0] = 0;
                pbVar28 = pbRam2013d108;
                pbVar32[1] = 0;
                pbVar32[2] = 0;
                pbVar32[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)pbVar36 * 4 != iVar6);
              if (pbRam2013d108 != (byte *)0x0) {
                pbVar12 = pbVar36 + -1;
                pbVar32 = *(byte **)(pbRam2013d108 + 4);
                if (((uint)pbVar12 & (uint)pbVar36) == 0) goto LAB_0c88535a;
                if (pbVar36 <= pbVar32) {
                  pbVar32 = pbVar32 + -((int)pbVar36 * ((uint)pbVar32 / (uint)pbVar36));
                }
                pbVar12 = pbRam2013d100 + (int)pbVar32 * 4;
                pbVar12[0] = 8;
                pbVar12[1] = 0xd1;
                pbVar12[2] = 0x13;
                pbVar12[3] = 0x20;
LAB_0c8804d4:
                pbVar8 = pbVar32;
                pbVar12 = pbVar28;
                pbVar28 = *(byte **)pbVar12;
                if (pbVar28 != (byte *)0x0) {
                  while( true ) {
                    pbVar32 = *(byte **)(pbVar28 + 4);
                    if (pbVar36 <= pbVar32) {
                      pbVar32 = pbVar32 + -((int)pbVar36 * ((uint)pbVar32 / (uint)pbVar36));
                    }
                    if (pbVar32 == pbVar8) goto LAB_0c8804d4;
                    if (*(int *)(pbRam2013d100 + (int)pbVar32 * 4) == 0) break;
                    *(undefined4 *)pbVar12 = *(undefined4 *)pbVar28;
                    *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d100 + (int)pbVar32 * 4);
                    **(undefined4 **)(pbRam2013d100 + (int)pbVar32 * 4) = pbVar28;
                    pbVar28 = *(byte **)pbVar12;
                    if (pbVar28 == (byte *)0x0) goto LAB_0c87f752;
                  }
                  *(byte **)(pbRam2013d100 + (int)pbVar32 * 4) = pbVar12;
                  goto LAB_0c8804d4;
                }
              }
            }
          }
        }
      }
LAB_0c87f752:
      unaff_r5 = pbRam2013d104;
      pbVar36 = pbRam2013d100;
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
      puVar25 = *(undefined4 **)(pbVar36 + iVar6);
      if (puVar25 == (undefined4 *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
      *(undefined4 *)unaff_r4 = *puVar25;
      *puVar25 = unaff_r4;
    }
    uRam2013d10c = uRam2013d10c + 1;
LAB_0c87f05c:
    iVar6 = *(int *)(unaff_r7 + 0x28) + 0x10;
    *(int *)(unaff_r7 + 0x28) = iVar6;
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
    if (iVar6 == unaff_r7 + 400) goto LAB_0c87eae8;
    pbVar32 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)pbVar32[-1] << 0x1f) < 0) goto LAB_0c87eef6;
LAB_0c87f07e:
    uVar27 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
    uVar26 = uVar27;
    pbVar17 = pbVar32;
    if (3 < uVar27) goto LAB_0c87ef04;
LAB_0c87f08c:
    uVar18 = uVar26;
    uVar27 = uVar26;
    pbVar32 = pbVar17;
    if (uVar26 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
    uVar18 = uVar18 ^ (uint)pbVar17[1] << 8;
  } while( true );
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
  *(undefined4 *)pbVar28 = *(undefined4 *)pbVar8;
  *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d100 + (int)pbVar19 * 4);
  **(undefined4 **)(pbRam2013d100 + (int)pbVar19 * 4) = pbVar8;
  pbVar12 = *(byte **)pbVar28;
  goto joined_r0x0c87f6ee;
LAB_0c885c54:
  if (((uint *)piVar22[3] == puVar5) && (iVar6 = FUN_0c130b48(piVar22[4],pbVar32), iVar6 == 0))
  goto LAB_0c885cb8;
LAB_0c885c6c:
  piVar22 = (int *)*piVar22;
  goto joined_r0x0c885c14;
code_r0x0c87eaa6:
  bVar1 = pbVar12[8];
  pbVar32 = *(byte **)pbVar12;
  while( true ) {
    pbVar17 = pbVar32;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(pbVar12 + 0x10),*(uint *)(pbVar12 + 8) & 0xfffffffe);
      FUN_0c688864(pbVar12,0x18);
    }
    else {
      FUN_0c688864(pbVar12,0x18);
    }
    if (pbVar17 == (byte *)0x0) break;
    bVar1 = pbVar17[8];
    pbVar32 = *(byte **)pbVar17;
    pbVar12 = pbVar17;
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
  pbVar32 = pbRam2013d0f0;
  *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
  *(undefined1 *)(unaff_r7 + 0x1e7) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x1d5) = uVar4;
  *(undefined1 *)(unaff_r7 + 0x1da) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
  if (pbVar32 == (byte *)0x0) {
LAB_0c87f0a0:
    *(byte **)(unaff_r7 + 0x2c) = unaff_r5;
  }
  else {
    do {
      pbVar36 = pbRam2013d0ec + (int)pbVar17 * 4;
      pbVar36[0] = 0;
      piVar22 = piRam2013d0f4;
      pbVar36[1] = 0;
      pbVar36[2] = 0;
      pbVar36[3] = 0;
      pbVar17 = pbVar17 + 1;
    } while (pbVar32 != pbVar17);
    piRam2013d0f4 = (int *)0x0;
    uRam2013d0f8 = 0;
    if (piVar22 == (int *)0x0) goto LAB_0c87f0a0;
    iVar6 = unaff_r7 + 0x1a0;
    do {
      *(undefined1 *)(piVar22 + 2) = *(undefined1 *)(iVar6 + -0x10);
      *(int *)(unaff_r7 + 0x2c) = iVar6;
      FUN_0c15daf8(piVar22 + 3,iVar6 + -0xc);
      pbVar17 = (byte *)(piVar22 + 2);
      pbVar36 = (byte *)(uint)*pbVar17;
      piVar34 = (int *)*piVar22;
      piVar22[1] = (int)pbVar36;
      pbVar32 = pbRam2013d0f0;
      if (pbRam2013d0f0 == (byte *)0x0) {
        fVar41 = (float)(uRam2013d0f8 + 1);
        if ((int)((uint)(fRam2013d0fc * 0.0 < fVar41) << 0x1f) < 0) {
          pbVar17 = (byte *)0x0;
LAB_0c88331a:
          pbVar36 = pbVar17 + 1;
        }
        else {
          pbVar36 = (byte *)0x1;
        }
        fVar41 = (float)FPRoundInt(fVar41 / fRam2013d0fc,0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
        if (pbVar17 < pbVar36) {
          pbVar17 = pbVar36;
        }
        if (pbVar17 == (byte *)0x1) {
          if ((byte *)0x1 < pbVar32) {
            pbVar17 = (byte *)0x2;
            goto LAB_0c8832b6;
          }
          pbVar32 = (byte *)FUN_0c689664(8);
          if (pbRam2013d0ec != (byte *)0x0) {
            pbVar17 = (byte *)0x2;
            pbVar36 = pbRam2013d0ec;
            pbRam2013d0ec = pbVar32;
LAB_0c882a5a:
            FUN_0c688864(pbVar36,(int)pbRam2013d0f0 << 2);
            goto LAB_0c882a64;
          }
          pbRam2013d0ec = pbVar32;
          pbVar32[0] = 0;
          pbVar32[1] = 0;
          pbVar32[2] = 0;
          pbVar32[3] = 0;
          pbVar17 = (byte *)0x2;
          pbRam2013d0f0 = (byte *)0x2;
LAB_0c882a74:
          iVar30 = 4;
          do {
            pbVar32 = pbRam2013d0ec + iVar30;
            pbVar32[0] = 0;
            piVar21 = piRam2013d0f4;
            pbVar32[1] = 0;
            pbVar32[2] = 0;
            pbVar32[3] = 0;
            iVar30 = iVar30 + 4;
          } while (iVar30 != (int)pbVar17 * 4);
          pbVar36 = pbRam2013d0f0;
          if (piRam2013d0f4 == (int *)0x0) goto LAB_0c882af2;
          pbVar12 = pbVar17 + -1;
          pbVar32 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar12 & (uint)pbVar17) == 0) goto LAB_0c884418;
          if (pbVar17 <= pbVar32) {
            pbVar32 = pbVar32 + -((int)pbVar17 * ((uint)pbVar32 / (uint)pbVar17));
          }
          pbVar36 = pbRam2013d0ec + (int)pbVar32 * 4;
          pbVar36[0] = 0xf4;
          pbVar36[1] = 0xd0;
          pbVar36[2] = 0x13;
          pbVar36[3] = 0x20;
LAB_0c882ab0:
          do {
            pbVar12 = pbVar32;
            piVar15 = piVar21;
            piVar21 = (int *)*piVar15;
            while( true ) {
              pbVar36 = pbRam2013d0f0;
              if (piVar21 == (int *)0x0) goto LAB_0c882af2;
              pbVar32 = (byte *)piVar21[1];
              if (pbVar17 <= pbVar32) {
                pbVar32 = pbVar32 + -((int)pbVar17 * ((uint)pbVar32 / (uint)pbVar17));
              }
              if (pbVar32 == pbVar12) goto LAB_0c882ab0;
              if (*(int *)(pbRam2013d0ec + (int)pbVar32 * 4) == 0) break;
              *piVar15 = *piVar21;
              *piVar21 = **(int **)(pbRam2013d0ec + (int)pbVar32 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar32 * 4) = piVar21;
              piVar21 = (int *)*piVar15;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar32 * 4) = piVar15;
          } while( true );
        }
LAB_0c882a30:
        if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
          pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
          pbVar32 = pbRam2013d0f0;
        }
        if (pbVar32 < pbVar17) {
          if ((byte *)0x3fffffff < pbVar17) goto LAB_0c885a04;
          pbVar32 = (byte *)FUN_0c689664((int)pbVar17 << 2);
          bVar39 = pbRam2013d0ec != (byte *)0x0;
          pbVar36 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar32;
          if (bVar39) goto LAB_0c882a5a;
LAB_0c882a64:
          pbVar32 = pbRam2013d0ec;
          pbRam2013d0f0 = pbVar17;
          pbVar32[0] = 0;
          pbVar32[1] = 0;
          pbVar32[2] = 0;
          pbVar32[3] = 0;
          if (pbVar17 != (byte *)0x1) goto LAB_0c882a74;
          pbVar36 = pbRam2013d0f0;
          if (piRam2013d0f4 != (int *)0x0) {
            pbVar12 = (byte *)0x0;
            pbVar32 = (byte *)piRam2013d0f4[1];
LAB_0c884418:
            piVar21 = piRam2013d0f4;
            pbVar17 = pbRam2013d0ec + ((uint)pbVar32 & (uint)pbVar12) * 4;
            pbVar17[0] = 0xf4;
            pbVar17[1] = 0xd0;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
            uVar26 = (uint)pbVar32 & (uint)pbVar12;
            piVar15 = (int *)*piVar21;
            while (piVar16 = piVar15, pbVar36 = pbRam2013d0f0, piVar16 != (int *)0x0) {
              uVar27 = piVar16[1] & (uint)pbVar12;
              if (uVar27 != uVar26) {
                if (*(int *)(pbRam2013d0ec + uVar27 * 4) == 0) {
                  *(int **)(pbRam2013d0ec + uVar27 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar16;
                  *piVar16 = **(int **)(pbRam2013d0ec + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d0ec + uVar27 * 4) = piVar16;
                  piVar16 = piVar21;
                  uVar27 = uVar26;
                }
              }
              uVar26 = uVar27;
              piVar21 = piVar16;
              piVar15 = (int *)*piVar16;
            }
          }
        }
        else {
LAB_0c8832b6:
          pbVar36 = pbVar32;
          if (pbVar17 < pbVar32) goto LAB_0c88318c;
        }
LAB_0c882af2:
        pbVar32 = pbVar36;
        pbVar28 = pbVar32 + -1;
        pbVar36 = (byte *)piVar22[1];
        uVar26 = (uint)pbVar32 & (uint)pbVar28;
        pbVar12 = pbRam2013d0ec;
        goto LAB_0c882b00;
      }
      pbVar28 = pbRam2013d0f0 + -1;
      uVar26 = (uint)pbRam2013d0f0 & (uint)pbVar28;
      *(byte **)(unaff_r7 + 0x28) = pbVar28;
      pbVar12 = pbRam2013d0ec;
      if (uVar26 != 0) {
        pbVar8 = pbVar36;
        if (pbVar32 <= pbVar36) {
          pbVar8 = pbVar36 + -((int)pbVar32 * ((uint)pbVar36 / (uint)pbVar32));
        }
        piVar21 = *(int **)(pbRam2013d0ec + (int)pbVar8 * 4);
        if (piVar21 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
        piVar21 = (int *)*piVar21;
        if (piVar21 == (int *)0x0) goto LAB_0c8835b8;
        *(int **)(unaff_r7 + 0x24) = piVar22;
        if (uVar26 == 0) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar12;
          *(byte **)(unaff_r7 + 0x20) = pbVar32;
          do {
            while (pbVar36 != (byte *)piVar21[1]) {
              if ((pbVar8 != (byte *)((uint)piVar21[1] & *(uint *)(unaff_r7 + 0x28))) ||
                 (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c883bd6;
            }
            if (*(byte *)(piVar21 + 2) == *pbVar17) goto LAB_0c87eca6;
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
LAB_0c883bd6:
          pbVar12 = *(byte **)(unaff_r7 + 0x1c);
          pbVar32 = *(byte **)(unaff_r7 + 0x20);
          piVar22 = *(int **)(unaff_r7 + 0x24);
LAB_0c88312c:
          fVar41 = (float)(uRam2013d0f8 + 1);
          fVar40 = (float)pbVar32 * fRam2013d0fc;
          if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40)))
          goto LAB_0c883154;
          goto LAB_0c882b00;
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar28;
        do {
          pbVar28 = (byte *)piVar21[1];
          if (pbVar36 != pbVar28) {
            if (pbVar32 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar32 * ((uint)pbVar28 / (uint)pbVar32));
            }
            if (pbVar8 == pbVar28) goto LAB_0c87ec8e;
LAB_0c883122:
            piVar22 = *(int **)(unaff_r7 + 0x24);
            pbVar28 = *(byte **)(unaff_r7 + 0x20);
            goto LAB_0c88312c;
          }
          if (*pbVar17 == *(byte *)(piVar21 + 2)) goto LAB_0c87eca6;
LAB_0c87ec8e:
          piVar21 = (int *)*piVar21;
          if (piVar21 == (int *)0x0) goto LAB_0c883122;
        } while( true );
      }
      pbVar8 = (byte *)((uint)pbVar36 & (uint)pbVar28);
      piVar21 = *(int **)(pbRam2013d0ec + (int)pbVar8 * 4);
      if (piVar21 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
      fVar41 = (float)(uRam2013d0f8 + 1);
      if ((int)((uint)((float)pbVar32 * fRam2013d0fc < fVar41) << 0x1f) < 0) {
LAB_0c883154:
        pbVar17 = (byte *)((int)pbVar32 * 2);
        if (pbVar32 < (byte *)0x3) goto LAB_0c88331a;
        fVar41 = (float)FPRoundInt(fVar41 / fRam2013d0fc,0x20,1,0);
        pbVar36 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
        if ((*(uint *)(unaff_r7 + 0x28) & (uint)pbVar32) != 0) {
          pbVar17 = pbVar17 + 1;
        }
        if (pbVar17 < pbVar36) {
          pbVar17 = pbVar36;
        }
        if (pbVar17 != (byte *)0x1) goto LAB_0c882a30;
        pbVar17 = (byte *)0x2;
LAB_0c88318c:
        fVar41 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
        pbVar36 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
        if (((byte *)0x2 < pbVar32) && (((uint)(pbVar32 + -1) & (uint)pbVar32) == 0)) {
          if ((byte *)0x1 < pbVar36) {
            pbVar12 = (byte *)(1 << (0x20U - LZCOUNT(pbVar36 + -1) & 0xff));
            if (pbVar17 < pbVar12) goto LAB_0c883e40;
            goto LAB_0c883e46;
          }
          if (pbVar36 <= pbVar17) goto LAB_0c8831c2;
          pbVar17 = (byte *)0x1;
LAB_0c883e4e:
          *(byte **)(unaff_r7 + 0x28) = pbVar17;
          pbVar12 = (byte *)FUN_0c689664((int)pbVar17 * 4);
          pbVar36 = pbRam2013d0f0;
          pbVar32 = pbRam2013d0ec;
          pbVar28 = *(byte **)(unaff_r7 + 0x28);
          bVar39 = pbRam2013d0ec != (byte *)0x0;
          pbRam2013d0ec = pbVar12;
          if (bVar39) {
            *(byte **)(unaff_r7 + 0x28) = pbVar28;
            FUN_0c688864(pbVar32,(int)pbVar36 << 2);
            pbVar28 = *(byte **)(unaff_r7 + 0x28);
          }
          pbVar32 = pbRam2013d0ec;
          pbRam2013d0f0 = pbVar28;
          pbVar32[0] = 0;
          pbVar32[1] = 0;
          pbVar32[2] = 0;
          pbVar32[3] = 0;
          if (pbVar28 == (byte *)0x1) {
            pbVar36 = pbRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              pbVar17 = (byte *)0x0;
              pbVar32 = (byte *)piRam2013d0f4[1];
LAB_0c8855b4:
              piVar21 = piRam2013d0f4;
              pbVar36 = pbRam2013d0ec + ((uint)pbVar32 & (uint)pbVar17) * 4;
              pbVar36[0] = 0xf4;
              pbVar36[1] = 0xd0;
              pbVar36[2] = 0x13;
              pbVar36[3] = 0x20;
              uVar26 = (uint)pbVar32 & (uint)pbVar17;
              piVar15 = (int *)*piVar21;
              while (piVar16 = piVar15, pbVar36 = pbRam2013d0f0, piVar16 != (int *)0x0) {
                uVar27 = piVar16[1] & (uint)pbVar17;
                if (uVar26 != uVar27) {
                  if (*(int *)(pbRam2013d0ec + uVar27 * 4) == 0) {
                    *(int **)(pbRam2013d0ec + uVar27 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar16;
                    *piVar16 = **(int **)(pbRam2013d0ec + uVar27 * 4);
                    **(undefined4 **)(pbRam2013d0ec + uVar27 * 4) = piVar16;
                    piVar16 = piVar21;
                    uVar27 = uVar26;
                  }
                }
                uVar26 = uVar27;
                piVar21 = piVar16;
                piVar15 = (int *)*piVar16;
              }
            }
          }
          else {
            iVar30 = 4;
            do {
              pbVar32 = pbRam2013d0ec + iVar30;
              pbVar32[0] = 0;
              piVar21 = piRam2013d0f4;
              pbVar32[1] = 0;
              pbVar32[2] = 0;
              pbVar32[3] = 0;
              iVar30 = iVar30 + 4;
            } while ((int)pbVar17 * 4 - iVar30 != 0);
            pbVar36 = pbRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              pbVar17 = pbVar28 + -1;
              pbVar32 = (byte *)piRam2013d0f4[1];
              if (((uint)pbVar17 & (uint)pbVar28) == 0) goto LAB_0c8855b4;
              if (pbVar28 <= pbVar32) {
                pbVar32 = pbVar32 + -((int)pbVar28 * ((uint)pbVar32 / (uint)pbVar28));
              }
              pbVar17 = pbRam2013d0ec + (int)pbVar32 * 4;
              pbVar17[0] = 0xf4;
              pbVar17[1] = 0xd0;
              pbVar17[2] = 0x13;
              pbVar17[3] = 0x20;
LAB_0c883eb2:
              do {
                pbVar17 = pbVar32;
                piVar15 = piVar21;
                piVar21 = (int *)*piVar15;
                while( true ) {
                  pbVar36 = pbRam2013d0f0;
                  if (piVar21 == (int *)0x0) goto LAB_0c882af2;
                  pbVar32 = (byte *)piVar21[1];
                  if (pbVar28 <= pbVar32) {
                    pbVar32 = pbVar32 + -((int)pbVar28 * ((uint)pbVar32 / (uint)pbVar28));
                  }
                  if (pbVar32 == pbVar17) goto LAB_0c883eb2;
                  if (*(int *)(pbRam2013d0ec + (int)pbVar32 * 4) == 0) break;
                  *piVar15 = *piVar21;
                  *piVar21 = **(int **)(pbRam2013d0ec + (int)pbVar32 * 4);
                  **(undefined4 **)(pbRam2013d0ec + (int)pbVar32 * 4) = piVar21;
                  piVar21 = (int *)*piVar15;
                }
                *(int **)(pbRam2013d0ec + (int)pbVar32 * 4) = piVar15;
              } while( true );
            }
          }
          goto LAB_0c882af2;
        }
        pbVar12 = (byte *)FUN_0c14b6ec(pbVar36);
        if (pbVar17 < pbVar12) {
LAB_0c883e40:
          pbVar17 = pbVar12;
          pbVar36 = pbRam2013d0f0;
          if (pbVar32 <= pbVar12) goto LAB_0c882af2;
LAB_0c883e46:
          if ((byte *)0x3fffffff < pbVar17) goto LAB_0c885a04;
          goto LAB_0c883e4e;
        }
LAB_0c8831c2:
        pbVar36 = pbRam2013d0ec;
        if (pbVar17 != (byte *)0x0) goto LAB_0c883e46;
        if (pbRam2013d0ec == (byte *)0x0) {
          pbVar12 = (byte *)0x0;
          pbRam2013d0ec = pbVar17;
        }
        else {
          pbRam2013d0ec = pbVar17;
          FUN_0c688864(pbVar36,(int)pbRam2013d0f0 << 2);
          pbVar12 = pbRam2013d0ec;
        }
        pbVar32 = (byte *)0x0;
        pbVar28 = (byte *)0xffffffff;
        pbVar36 = (byte *)piVar22[1];
        pbRam2013d0f0 = (byte *)0x0;
LAB_0c8831f0:
        pbVar36 = (byte *)((uint)pbVar36 & (uint)pbVar28);
        piVar21 = *(int **)(pbVar12 + (int)pbVar36 * 4);
        uVar26 = 0;
        if (piVar21 != (int *)0x0) goto LAB_0c882b1c;
LAB_0c883200:
        *piVar22 = (int)piRam2013d0f4;
        pbVar17 = pbRam2013d0ec + (int)pbVar36 * 4;
        piRam2013d0f4 = piVar22;
        pbVar17[0] = 0xf4;
        pbVar17[1] = 0xd0;
        pbVar17[2] = 0x13;
        pbVar17[3] = 0x20;
        if (*piVar22 != 0) {
          pbVar17 = *(byte **)(*piVar22 + 4);
          if (uVar26 == 0) {
            pbVar17 = (byte *)((uint)pbVar17 & (uint)pbVar28);
          }
          else if (pbVar32 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)pbVar32 * ((uint)pbVar17 / (uint)pbVar32));
          }
          *(int **)(pbRam2013d0ec + (int)pbVar17 * 4) = piVar22;
        }
      }
      else {
LAB_0c882b00:
        if (uVar26 == 0) goto LAB_0c8831f0;
        if (pbVar32 <= pbVar36) {
          pbVar36 = pbVar36 + -((int)pbVar32 * ((uint)pbVar36 / (uint)pbVar32));
        }
        piVar21 = *(int **)(pbVar12 + (int)pbVar36 * 4);
        if (piVar21 == (int *)0x0) goto LAB_0c883200;
LAB_0c882b1c:
        *piVar22 = *piVar21;
        *piVar21 = (int)piVar22;
      }
      uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
      if (piVar34 == (int *)0x0) goto LAB_0c87ecf4;
      iVar6 = iVar6 + 0x10;
      piVar22 = piVar34;
    } while (iVar6 != unaff_r7 + 0x200);
    bVar1 = *(byte *)(piVar34 + 3);
    piVar22 = (int *)*piVar34;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar34[5],piVar34[3] & 0xfffffffe);
        FUN_0c688864(piVar34,0x18);
      }
      else {
        FUN_0c688864(piVar34,0x18);
      }
      if (piVar22 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar22 + 3);
      piVar34 = piVar22;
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
  do {
    while( true ) {
      unaff_r5 = pbRam2013d0f0;
      pbVar32 = (byte *)(uint)*(byte *)(iVar6 + -0x10);
      *(int *)(unaff_r7 + 0x2c) = iVar6;
      if (unaff_r5 != (byte *)0x0) break;
      iVar30 = 0;
LAB_0c87f17c:
      piVar22 = (int *)FUN_0c689664(0x18);
      if (piVar22 + 2 != (int *)0x0) {
        *(undefined1 *)(piVar22 + 2) = *(undefined1 *)(iVar6 + -0x10);
        if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
          uVar26 = *(uint *)(iVar6 + -8);
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar6 + -4);
          if (uVar26 < 0xb) {
            *(char *)(piVar22 + 3) = (char)(uVar26 << 1);
            iVar9 = (int)piVar22 + 0xd;
          }
          else {
            *(int **)(unaff_r7 + 0x18) = piVar22 + 2;
            if (0xffffffef < uVar26) goto LAB_0c885a04;
            uVar27 = uVar26 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x1c) = uVar26;
            *(uint *)(unaff_r7 + 0x20) = uVar27;
            iVar9 = FUN_0c689664(uVar27);
            uVar27 = *(uint *)(unaff_r7 + 0x20);
            iVar14 = *(int *)(unaff_r7 + 0x18);
            uVar26 = *(uint *)(unaff_r7 + 0x1c);
            *(uint *)(iVar14 + 8) = uVar26;
            *(int *)(iVar14 + 0xc) = iVar9;
            *(uint *)(iVar14 + 4) = uVar27 | 1;
          }
          func_0x0c4c7d80(iVar9,*(undefined4 *)(unaff_r7 + 0x28),uVar26 + 1);
        }
        else {
          iVar14 = *(int *)(iVar6 + -4);
          iVar9 = *(int *)(iVar6 + -8);
          piVar22[3] = *(int *)(iVar6 + -0xc);
          piVar22[4] = iVar9;
          piVar22[5] = iVar14;
        }
      }
      fVar41 = fRam2013d0fc;
      fVar42 = (float)(uRam2013d0f8 + 1);
      fVar40 = (float)unaff_r5 * fRam2013d0fc;
      piVar22[1] = (int)pbVar32;
      *piVar22 = 0;
      if (fVar42 == fVar40 || fVar42 < fVar40 != (NAN(fVar42) || NAN(fVar40))) {
        pbVar17 = pbRam2013d0ec;
        if (unaff_r5 == (byte *)0x0) {
          pbVar17 = (byte *)0x1;
          goto LAB_0c87fa72;
        }
LAB_0c87f1de:
        piVar34 = *(int **)(pbVar17 + iVar30);
        if (piVar34 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
        piVar34 = piVar22;
        *piVar22 = (int)piRam2013d0f4;
        piRam2013d0f4 = piVar34;
        pbVar17 = pbVar17 + iVar30;
        pbVar17[0] = 0xf4;
        pbVar17[1] = 0xd0;
        pbVar17[2] = 0x13;
        pbVar17[3] = 0x20;
        if (*piVar22 != 0) {
          pbVar32 = *(byte **)(*piVar22 + 4);
          if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
            pbVar32 = (byte *)((uint)pbVar32 & (uint)(unaff_r5 + -1));
          }
          else if (unaff_r5 <= pbVar32) {
            pbVar32 = pbVar32 + -((int)unaff_r5 * ((uint)pbVar32 / (uint)unaff_r5));
          }
          *(int **)(pbRam2013d0ec + (int)pbVar32 * 4) = piVar22;
        }
      }
      else {
        pbVar17 = (byte *)((int)unaff_r5 * 2);
        if (unaff_r5 < (byte *)0x3) {
          pbVar17 = pbVar17 + 1;
        }
        else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          pbVar17 = pbVar17 + 1;
        }
LAB_0c87fa72:
        fVar41 = (float)FPRoundInt(fVar42 / fVar41,0x20,1,0);
        pbVar36 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
        if (pbVar36 < pbVar17) {
          pbVar36 = pbVar17;
        }
        if (pbVar36 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d0f0) {
            pbVar36 = (byte *)0x2;
            goto LAB_0c880c68;
          }
          pbVar17 = (byte *)FUN_0c689664(8);
          if (pbRam2013d0ec != (byte *)0x0) {
            pbVar36 = (byte *)0x2;
            pbVar12 = pbRam2013d0ec;
            pbRam2013d0ec = pbVar17;
LAB_0c87faba:
            FUN_0c688864(pbVar12,(int)pbRam2013d0f0 << 2);
            goto LAB_0c87fac4;
          }
          pbRam2013d0ec = pbVar17;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          pbVar36 = (byte *)0x2;
          pbRam2013d0f0 = (byte *)0x2;
LAB_0c87fad4:
          iVar30 = 4;
          do {
            pbVar17 = pbRam2013d0ec + iVar30;
            pbVar17[0] = 0;
            piVar34 = piRam2013d0f4;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            iVar30 = iVar30 + 4;
          } while ((int)pbVar36 * 4 != iVar30);
          if (piRam2013d0f4 != (int *)0x0) {
            pbVar12 = pbVar36 + -1;
            pbVar17 = (byte *)piRam2013d0f4[1];
            if (((uint)pbVar12 & (uint)pbVar36) == 0) goto LAB_0c88166e;
            if (pbVar36 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar36 * ((uint)pbVar17 / (uint)pbVar36));
            }
            pbVar12 = pbRam2013d0ec + (int)pbVar17 * 4;
            pbVar12[0] = 0xf4;
            pbVar12[1] = 0xd0;
            pbVar12[2] = 0x13;
            pbVar12[3] = 0x20;
LAB_0c87fb08:
            pbVar12 = pbVar17;
            piVar21 = piVar34;
            piVar34 = (int *)*piVar21;
            if (piVar34 != (int *)0x0) {
              while( true ) {
                pbVar17 = (byte *)piVar34[1];
                if (pbVar36 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar36 * ((uint)pbVar17 / (uint)pbVar36));
                }
                if (pbVar17 == pbVar12) goto LAB_0c87fb08;
                if (*(int *)(pbRam2013d0ec + (int)pbVar17 * 4) == 0) break;
                *piVar21 = *piVar34;
                *piVar34 = **(int **)(pbRam2013d0ec + (int)pbVar17 * 4);
                **(undefined4 **)(pbRam2013d0ec + (int)pbVar17 * 4) = piVar34;
                piVar34 = (int *)*piVar21;
                if (piVar34 == (int *)0x0) goto LAB_0c87fb4a;
              }
              *(int **)(pbRam2013d0ec + (int)pbVar17 * 4) = piVar21;
              goto LAB_0c87fb08;
            }
          }
        }
        else {
          if (((uint)(pbVar36 + -1) & (uint)pbVar36) != 0) {
            pbVar36 = (byte *)FUN_0c14b6ec(pbVar36);
          }
          if (pbRam2013d0f0 < pbVar36) {
            unaff_r5 = pbRam2013d0f0;
            if ((byte *)0x3fffffff < pbVar36) goto LAB_0c885a04;
            pbVar17 = (byte *)FUN_0c689664((int)pbVar36 << 2);
            bVar39 = pbRam2013d0ec != (byte *)0x0;
            pbVar12 = pbRam2013d0ec;
            pbRam2013d0ec = pbVar17;
            if (bVar39) goto LAB_0c87faba;
LAB_0c87fac4:
            pbVar17 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar36;
            pbVar17[0] = 0;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            if (pbVar36 != (byte *)0x1) goto LAB_0c87fad4;
            if (piRam2013d0f4 != (int *)0x0) {
              pbVar12 = (byte *)0x0;
              pbVar17 = (byte *)piRam2013d0f4[1];
LAB_0c88166e:
              piVar34 = piRam2013d0f4;
              pbVar36 = pbRam2013d0ec + ((uint)pbVar17 & (uint)pbVar12) * 4;
              pbVar36[0] = 0xf4;
              pbVar36[1] = 0xd0;
              pbVar36[2] = 0x13;
              pbVar36[3] = 0x20;
              uVar26 = (uint)pbVar17 & (uint)pbVar12;
              piVar21 = (int *)*piVar34;
              while (piVar15 = piVar21, piVar15 != (int *)0x0) {
                uVar27 = piVar15[1] & (uint)pbVar12;
                if (uVar27 != uVar26) {
                  if (*(int *)(pbRam2013d0ec + uVar27 * 4) == 0) {
                    *(int **)(pbRam2013d0ec + uVar27 * 4) = piVar34;
                  }
                  else {
                    *piVar34 = *piVar15;
                    *piVar15 = **(int **)(pbRam2013d0ec + uVar27 * 4);
                    **(undefined4 **)(pbRam2013d0ec + uVar27 * 4) = piVar15;
                    piVar15 = piVar34;
                    uVar27 = uVar26;
                  }
                }
                uVar26 = uVar27;
                piVar34 = piVar15;
                piVar21 = (int *)*piVar15;
              }
            }
          }
          else {
LAB_0c880c68:
            unaff_r5 = pbRam2013d0f0;
            if (pbVar36 < pbRam2013d0f0) {
              fVar41 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
              pbVar17 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
              if ((pbRam2013d0f0 < (byte *)0x3) ||
                 (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) != 0)) {
                pbVar17 = (byte *)FUN_0c14b6ec();
                if (pbVar36 < pbVar17) {
LAB_0c880d7a:
                  pbVar36 = pbVar17;
                  if (unaff_r5 <= pbVar17) goto LAB_0c87fb4a;
                }
                else {
LAB_0c881b30:
                  pbVar17 = pbRam2013d0ec;
                  if (pbVar36 == (byte *)0x0) {
                    if (pbRam2013d0ec == (byte *)0x0) {
                      pbVar17 = (byte *)0x0;
                      pbRam2013d0ec = pbVar36;
                    }
                    else {
                      pbRam2013d0ec = pbVar36;
                      FUN_0c688864(pbVar17,(int)pbRam2013d0f0 << 2);
                      pbVar17 = pbRam2013d0ec;
                    }
                    unaff_r5 = (byte *)0x0;
                    iVar30 = (int)pbVar32 << 2;
                    pbRam2013d0f0 = (byte *)0x0;
                    goto LAB_0c87f1de;
                  }
                }
LAB_0c880cae:
                if ((byte *)0x3fffffff < pbVar36) goto LAB_0c885a04;
              }
              else {
                if ((byte *)0x1 < pbVar17) {
                  pbVar17 = (byte *)(1 << (0x20U - LZCOUNT(pbVar17 + -1) & 0xff));
                  if (pbVar36 < pbVar17) goto LAB_0c880d7a;
                  goto LAB_0c880cae;
                }
                if (pbVar17 <= pbVar36) goto LAB_0c881b30;
                pbVar36 = (byte *)0x1;
              }
              *(byte **)(unaff_r7 + 0x28) = pbVar36;
              pbVar28 = (byte *)FUN_0c689664((int)pbVar36 * 4);
              pbVar12 = pbRam2013d0f0;
              pbVar17 = pbRam2013d0ec;
              pbVar8 = *(byte **)(unaff_r7 + 0x28);
              bVar39 = pbRam2013d0ec != (byte *)0x0;
              pbRam2013d0ec = pbVar28;
              if (bVar39) {
                *(byte **)(unaff_r7 + 0x28) = pbVar8;
                FUN_0c688864(pbVar17,(int)pbVar12 << 2);
                pbVar8 = *(byte **)(unaff_r7 + 0x28);
              }
              pbVar12 = (byte *)0x0;
              pbVar17 = pbRam2013d0ec;
              pbRam2013d0f0 = pbVar8;
              pbVar17[0] = 0;
              pbVar17[1] = 0;
              pbVar17[2] = 0;
              pbVar17[3] = 0;
              if (pbVar8 == (byte *)0x1) {
                if (piRam2013d0f4 != (int *)0x0) {
                  pbVar17 = (byte *)piRam2013d0f4[1];
LAB_0c8850c8:
                  piVar34 = piRam2013d0f4;
                  pbVar36 = pbRam2013d0ec + ((uint)pbVar17 & (uint)pbVar12) * 4;
                  pbVar36[0] = 0xf4;
                  pbVar36[1] = 0xd0;
                  pbVar36[2] = 0x13;
                  pbVar36[3] = 0x20;
                  uVar26 = (uint)pbVar17 & (uint)pbVar12;
                  piVar21 = (int *)*piVar34;
                  while (piVar15 = piVar21, piVar15 != (int *)0x0) {
                    uVar27 = piVar15[1] & (uint)pbVar12;
                    if (uVar27 != uVar26) {
                      if (*(int *)(pbRam2013d0ec + uVar27 * 4) == 0) {
                        *(int **)(pbRam2013d0ec + uVar27 * 4) = piVar34;
                      }
                      else {
                        *piVar34 = *piVar15;
                        *piVar15 = **(int **)(pbRam2013d0ec + uVar27 * 4);
                        **(undefined4 **)(pbRam2013d0ec + uVar27 * 4) = piVar15;
                        uVar27 = uVar26;
                        piVar15 = piVar34;
                      }
                    }
                    uVar26 = uVar27;
                    piVar34 = piVar15;
                    piVar21 = (int *)*piVar15;
                  }
                }
              }
              else {
                iVar30 = 4;
                do {
                  pbVar17 = pbRam2013d0ec + iVar30;
                  pbVar17[0] = 0;
                  piVar34 = piRam2013d0f4;
                  pbVar17[1] = 0;
                  pbVar17[2] = 0;
                  pbVar17[3] = 0;
                  iVar30 = iVar30 + 4;
                } while ((int)pbVar36 * 4 - iVar30 != 0);
                if (piRam2013d0f4 != (int *)0x0) {
                  pbVar12 = pbVar8 + -1;
                  pbVar17 = (byte *)piRam2013d0f4[1];
                  if (((uint)pbVar12 & (uint)pbVar8) == 0) goto LAB_0c8850c8;
                  if (pbVar8 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
                  }
                  pbVar36 = pbRam2013d0ec + (int)pbVar17 * 4;
                  pbVar36[0] = 0xf4;
                  pbVar36[1] = 0xd0;
                  pbVar36[2] = 0x13;
                  pbVar36[3] = 0x20;
LAB_0c880d20:
                  piVar21 = piVar34;
                  pbVar36 = pbVar17;
                  piVar34 = (int *)*piVar21;
                  if (piVar34 != (int *)0x0) {
                    while( true ) {
                      pbVar17 = (byte *)piVar34[1];
                      if (pbVar8 <= pbVar17) {
                        pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
                      }
                      if (pbVar17 == pbVar36) goto LAB_0c880d20;
                      if (*(int *)(pbRam2013d0ec + (int)pbVar17 * 4) == 0) break;
                      *piVar21 = *piVar34;
                      *piVar34 = **(int **)(pbRam2013d0ec + (int)pbVar17 * 4);
                      **(undefined4 **)(pbRam2013d0ec + (int)pbVar17 * 4) = piVar34;
                      piVar34 = (int *)*piVar21;
                      if (piVar34 == (int *)0x0) goto LAB_0c87fb4a;
                    }
                    *(int **)(pbRam2013d0ec + (int)pbVar17 * 4) = piVar21;
                    goto LAB_0c880d20;
                  }
                }
              }
            }
          }
        }
LAB_0c87fb4a:
        unaff_r5 = pbRam2013d0f0;
        pbVar17 = pbRam2013d0ec;
        if (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) == 0) {
          pbVar32 = (byte *)((uint)pbVar32 & (uint)(pbRam2013d0f0 + -1));
LAB_0c87fb9e:
          iVar30 = (int)pbVar32 << 2;
          goto LAB_0c87f1de;
        }
        if (pbVar32 < pbRam2013d0f0) goto LAB_0c87fb9e;
        iVar30 = ((int)pbVar32 - (int)pbRam2013d0f0 * ((uint)pbVar32 / (uint)pbRam2013d0f0)) * 4;
        piVar34 = *(int **)(pbRam2013d0ec + iVar30);
        if (piVar34 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
        *piVar22 = *piVar34;
        *piVar34 = (int)piVar22;
      }
      uRam2013d0f8 = uRam2013d0f8 + 1;
      iVar6 = iVar6 + 0x10;
      if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
    }
    pbVar17 = unaff_r5 + -1;
    if (((uint)unaff_r5 & (uint)pbVar17) == 0) {
      pbVar36 = (byte *)((uint)pbVar32 & (uint)pbVar17);
    }
    else {
      pbVar36 = pbVar32;
      if (unaff_r5 <= pbVar32) {
        pbVar36 = pbVar32 + -((int)unaff_r5 * ((uint)pbVar32 / (uint)unaff_r5));
      }
    }
    iVar30 = (int)pbVar36 << 2;
    if ((*(undefined4 **)(pbRam2013d0ec + (int)pbVar36 * 4) == (undefined4 *)0x0) ||
       (piVar22 = (int *)**(undefined4 **)(pbRam2013d0ec + (int)pbVar36 * 4), piVar22 == (int *)0x0)
       ) goto LAB_0c87f17c;
    if (((uint)unaff_r5 & (uint)pbVar17) != 0) {
      do {
        pbVar17 = (byte *)piVar22[1];
        if (pbVar32 == pbVar17) {
          if ((byte *)(uint)*(byte *)(piVar22 + 2) == pbVar32) goto LAB_0c87f10a;
        }
        else {
          if (unaff_r5 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
          }
          if (pbVar36 != pbVar17) break;
        }
        piVar22 = (int *)*piVar22;
      } while (piVar22 != (int *)0x0);
      goto LAB_0c87f17c;
    }
    while( true ) {
      if (pbVar32 != (byte *)piVar22[1]) {
        if (pbVar36 == (byte *)((uint)piVar22[1] & (uint)pbVar17)) {
          piVar22 = (int *)*piVar22;
          goto joined_r0x0c87f168;
        }
        goto LAB_0c87f17c;
      }
      if ((byte *)(uint)*(byte *)(piVar22 + 2) == pbVar32) break;
      piVar22 = (int *)*piVar22;
joined_r0x0c87f168:
      if (piVar22 == (int *)0x0) goto LAB_0c87f17c;
    }
LAB_0c87f10a:
    iVar6 = iVar6 + 0x10;
  } while (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0);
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


