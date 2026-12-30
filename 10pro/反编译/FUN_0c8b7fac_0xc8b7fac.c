// FUN_0c8b7fac @ 0xc8b7fac  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */

void FUN_0c8b7fac(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  uint *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  byte *in_r3;
  uint *puVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 *unaff_r7;
  uint *unaff_r9;
  uint *puVar19;
  int *unaff_r10;
  int *piVar20;
  int *unaff_r11;
  byte *pbVar21;
  uint uVar22;
  char in_ZR;
  char cVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float unaff_s16;
  undefined6 uVar27;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8b7fac:
  if (in_ZR != '\0') {
    bVar1 = *(byte *)(unaff_r10 + 2);
    puVar18 = (uint *)*unaff_r7;
    piVar7 = (int *)*unaff_r10;
    piVar20 = unaff_r10;
    do {
      piVar14 = piVar7;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar20[4],piVar20[2] & 0xfffffffe);
        FUN_0c688864(piVar20,0x1c);
      }
      else {
        FUN_0c688864(piVar20,0x1c);
      }
      if (piVar14 == (int *)0x0) goto LAB_0c8b8434;
      bVar1 = *(byte *)(piVar14 + 2);
      piVar7 = (int *)*piVar14;
      piVar20 = piVar14;
    } while( true );
  }
  pbVar10 = (byte *)(unaff_r10 + 2);
  unaff_r7[7] = in_r3;
  FUN_0c15daf8(pbVar10,in_r3);
  in_r3 = (byte *)unaff_r7[7];
  unaff_r10[5] = *(int *)(in_r3 + 0xc);
  *(byte *)(unaff_r10 + 6) = in_r3[0x10];
  piVar20 = (int *)*unaff_r10;
  if ((int)((uint)*pbVar10 << 0x1f) < 0) {
    uVar22 = unaff_r10[3];
    puVar13 = (uint *)unaff_r10[4];
  }
  else {
    uVar22 = (uint)(*pbVar10 >> 1);
    puVar13 = (uint *)((int)unaff_r10 + 9);
  }
  uVar15 = uVar22;
  if (3 < uVar22) {
    puVar18 = (uint *)((uVar22 - 4 & 0xfffffffc) + 4 + (int)puVar13);
    uVar16 = uVar22;
    do {
      puVar9 = puVar13 + 1;
      uVar16 = (int)unaff_r9 * uVar16 ^
               (int)unaff_r9 * ((int)unaff_r9 * *puVar13 ^ (int)unaff_r9 * *puVar13 >> 0x18);
      puVar13 = puVar9;
    } while (puVar9 != puVar18);
    uVar15 = uVar22 & 3;
    uVar22 = uVar16;
    puVar13 = puVar18;
  }
  if (uVar15 == 2) {
LAB_0c8b950a:
    uVar22 = uVar22 ^ (uint)*(byte *)((int)puVar13 + 1) << 8;
LAB_0c8b7d2e:
    uVar22 = (int)unaff_r9 * (uVar22 ^ (byte)*puVar13);
  }
  else {
    if (uVar15 == 3) {
      uVar22 = uVar22 ^ (uint)*(byte *)((int)puVar13 + 2) << 0x10;
      goto LAB_0c8b950a;
    }
    if (uVar15 == 1) goto LAB_0c8b7d2e;
  }
  uVar22 = (int)unaff_r9 * (uVar22 ^ uVar22 >> 0xd);
  puVar9 = (uint *)(uVar22 ^ uVar22 >> 0xf);
  unaff_r10[1] = (int)puVar9;
  puVar18 = (uint *)unaff_r11[1];
  if (puVar18 == (uint *)0x0) {
    fVar24 = (float)unaff_r11[4];
    fVar25 = (float)(unaff_r11[3] + 1);
    if ((int)((uint)(fVar24 * unaff_s16 < fVar25) << 0x1f) < 0) {
      puVar9 = (uint *)0x0;
      goto LAB_0c8b991a;
    }
    puVar19 = (uint *)0x1;
LAB_0c8b94be:
    fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
    puVar9 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (puVar9 < puVar19) {
      puVar9 = puVar19;
    }
    if (puVar9 == (uint *)0x1) {
      if ((uint *)0x1 < puVar18) {
        puVar9 = (uint *)0x2;
        goto LAB_0c8b9516;
      }
      unaff_r7[6] = in_r3;
      unaff_r7[7] = unaff_r10;
      puVar3 = (undefined4 *)FUN_0c689664(8);
      in_r3 = (byte *)unaff_r7[6];
      unaff_r10 = (int *)unaff_r7[7];
      iVar5 = *unaff_r11;
      *unaff_r11 = (int)puVar3;
      if (iVar5 != 0) {
        puVar9 = (uint *)0x2;
        goto LAB_0c8b7e80;
      }
      puVar9 = (uint *)0x2;
      *puVar3 = 0;
      unaff_r11[1] = 2;
LAB_0c8b7ea4:
      iVar5 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar5) = 0;
        iVar5 = iVar5 + 4;
      } while ((int)puVar9 * 4 - iVar5 != 0);
      piVar7 = (int *)unaff_r11[2];
      if (piVar7 == (int *)0x0) goto LAB_0c8b7f5c;
      pbVar10 = (byte *)((int)puVar9 + -1);
      puVar18 = (uint *)piVar7[1];
      if (((uint)pbVar10 & (uint)puVar9) != 0) {
        if (puVar9 <= puVar18) {
          puVar18 = (uint *)((int)puVar18 - (int)puVar9 * ((uint)puVar18 / (uint)puVar9));
        }
        *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
        piVar14 = (int *)*piVar7;
joined_r0x0c8b7ee6:
        if (piVar14 != (int *)0x0) {
          do {
            puVar13 = (uint *)piVar14[1];
            if (puVar9 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar9 * ((uint)puVar13 / (uint)puVar9));
            }
            if (puVar13 != puVar18) {
              if (*(int *)(*unaff_r11 + (int)puVar13 * 4) != 0) goto code_r0x0c8b7f1e;
              *(int **)(*unaff_r11 + (int)puVar13 * 4) = piVar7;
            }
            piVar4 = (int *)*piVar14;
            piVar7 = piVar14;
            piVar14 = piVar4;
            puVar18 = puVar13;
            if (piVar4 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8b7f5c;
      }
    }
    else {
LAB_0c8b7e50:
      if (((uint)((int)puVar9 + -1) & (uint)puVar9) != 0) {
        unaff_r7[6] = in_r3;
        unaff_r7[7] = unaff_r10;
        puVar9 = (uint *)FUN_0c14b6ec(puVar9);
        in_r3 = (byte *)unaff_r7[6];
        unaff_r10 = (int *)unaff_r7[7];
        puVar18 = (uint *)unaff_r11[1];
      }
      if (puVar9 <= puVar18) {
LAB_0c8b9516:
        if (puVar18 <= puVar9) goto LAB_0c8b7f60;
        goto LAB_0c8b951c;
      }
      cVar23 = (uint *)0x3fffffff < puVar9;
      unaff_r7[6] = in_r3;
      unaff_r7[7] = unaff_r10;
      if ((bool)cVar23) goto LAB_0c8ba4d6;
      puVar3 = (undefined4 *)FUN_0c689664((int)puVar9 << 2);
      in_r3 = (byte *)unaff_r7[6];
      unaff_r10 = (int *)unaff_r7[7];
      iVar5 = *unaff_r11;
      *unaff_r11 = (int)puVar3;
      if (iVar5 != 0) {
LAB_0c8b7e80:
        iVar12 = unaff_r11[1];
        unaff_r7[6] = in_r3;
        unaff_r7[7] = unaff_r10;
        FUN_0c688864(iVar5,iVar12 << 2);
        in_r3 = (byte *)unaff_r7[6];
        unaff_r10 = (int *)unaff_r7[7];
        puVar3 = (undefined4 *)*unaff_r11;
      }
      pbVar10 = (byte *)0x0;
      unaff_r11[1] = (int)puVar9;
      *puVar3 = 0;
      if (puVar9 != (uint *)0x1) goto LAB_0c8b7ea4;
      piVar7 = (int *)unaff_r11[2];
      if (piVar7 == (int *)0x0) goto LAB_0c8b7f5c;
      puVar18 = (uint *)piVar7[1];
    }
    *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar10) * 4) = 0x2013d2e8;
    uVar22 = (uint)puVar18 & (uint)pbVar10;
    piVar14 = (int *)*piVar7;
    while (piVar4 = piVar14, piVar4 != (int *)0x0) {
      uVar15 = piVar4[1] & (uint)pbVar10;
      if (uVar15 != uVar22) {
        if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar15 * 4) = piVar7;
        }
        else {
          *piVar7 = *piVar4;
          *piVar4 = **(int **)(*unaff_r11 + uVar15 * 4);
          **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar4;
          piVar4 = piVar7;
          uVar15 = uVar22;
        }
      }
      uVar22 = uVar15;
      piVar7 = piVar4;
      piVar14 = (int *)*piVar4;
    }
    goto LAB_0c8b7f5c;
  }
  pbVar21 = (byte *)((int)puVar18 + -1);
  uVar22 = (uint)puVar18 & (uint)pbVar21;
  unaff_r7[6] = pbVar21;
  if (uVar22 == 0) {
    unaff_r7[7] = (uint *)((uint)pbVar21 & (uint)puVar9);
    puVar19 = (uint *)((uint)pbVar21 & (uint)puVar9);
LAB_0c8b7d60:
    iVar5 = *unaff_r11;
    puVar3 = *(undefined4 **)(iVar5 + (int)puVar19 * 4);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c8b9856;
LAB_0c8b7d6e:
    puVar13 = (uint *)*puVar3;
    if (puVar13 == (uint *)0x0) goto LAB_0c8b9856;
    unaff_r7[3] = pbVar21;
    unaff_r7[4] = in_r3;
    unaff_r7[5] = piVar20;
    unaff_r7[2] = unaff_r10;
    puVar19 = (uint *)unaff_r7[7];
    unaff_r7[1] = iVar5;
    unaff_r7[7] = uVar22;
    do {
      puVar17 = (uint *)puVar13[1];
      if (puVar9 != puVar17) {
        if (unaff_r7[7] == 0) {
          do {
            if ((puVar19 != (uint *)((uint)puVar17 & unaff_r7[6])) ||
               (puVar13 = (uint *)*puVar13, puVar13 == (uint *)0x0)) goto LAB_0c8b7de8;
            puVar17 = (uint *)puVar13[1];
          } while (puVar9 != puVar17);
        }
        else {
          do {
            if (puVar18 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar18 * ((uint)puVar17 / (uint)puVar18));
            }
            if ((puVar19 != puVar17) || (puVar13 = (uint *)*puVar13, puVar13 == (uint *)0x0))
            goto LAB_0c8b7de8;
            puVar17 = (uint *)puVar13[1];
          } while (puVar9 != puVar17);
        }
      }
      bVar1 = (byte)puVar13[2];
      if ((bVar1 & 1) == 0) {
        uVar22 = (uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar10 << 0x1f) < 0) goto LAB_0c8b9192;
        if (uVar22 != *pbVar10 >> 1) goto LAB_0c8b7de2;
        iVar5 = (int)unaff_r10 + 9;
LAB_0c8b91d6:
        if (uVar22 == 0) goto LAB_0c8b91f8;
        pbVar21 = (byte *)(iVar5 + -1);
        puVar17 = puVar13 + 2;
        while( true ) {
          puVar17 = (uint *)((int)puVar17 + 1);
          pbVar21 = pbVar21 + 1;
          if (*(byte *)puVar17 != *pbVar21) break;
          if ((byte *)((int)puVar13 + (uVar22 - (int)puVar17) + 8) == (byte *)0x0)
          goto LAB_0c8b91f8;
        }
      }
      else {
        uVar22 = puVar13[3];
        if ((int)((uint)*pbVar10 << 0x1f) < 0) {
LAB_0c8b9192:
          if (unaff_r10[3] == uVar22) {
            iVar5 = unaff_r10[4];
            if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
            uVar22 = puVar13[4];
            goto LAB_0c8b7dd8;
          }
        }
        else if (uVar22 == *pbVar10 >> 1) {
          uVar22 = puVar13[4];
          iVar5 = (int)unaff_r10 + 9;
LAB_0c8b7dd8:
          iVar5 = FUN_0c130b48(uVar22,iVar5);
          if (iVar5 == 0) {
LAB_0c8b91f8:
            piVar20 = (int *)unaff_r7[5];
            in_r3 = (byte *)(unaff_r7[4] + 0x14);
            goto joined_r0x0c8b9202;
          }
        }
      }
LAB_0c8b7de2:
      puVar13 = (uint *)*puVar13;
    } while (puVar13 != (uint *)0x0);
LAB_0c8b7de8:
    in_r3 = (byte *)unaff_r7[4];
    piVar20 = (int *)unaff_r7[5];
    unaff_r10 = (int *)unaff_r7[2];
    pbVar21 = (byte *)unaff_r7[3];
    fVar24 = (float)unaff_r11[4];
    fVar25 = (float)(unaff_r11[3] + 1);
    fVar26 = (float)puVar18 * fVar24;
    uVar22 = unaff_r7[7];
    iVar5 = unaff_r7[1];
    if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26))) goto LAB_0c8b7f6e;
  }
  else {
    if (puVar9 < puVar18) {
      unaff_r7[7] = puVar9;
      puVar19 = puVar9;
      goto LAB_0c8b7d60;
    }
    iVar12 = (int)puVar9 - (int)puVar18 * ((uint)puVar9 / (uint)puVar18);
    iVar5 = *unaff_r11;
    unaff_r7[7] = iVar12;
    puVar3 = *(undefined4 **)(iVar5 + iVar12 * 4);
    if (puVar3 != (undefined4 *)0x0) goto LAB_0c8b7d6e;
LAB_0c8b9856:
    fVar24 = (float)unaff_r11[4];
    fVar25 = (float)(unaff_r11[3] + 1);
    if (-1 < (int)((uint)((float)puVar18 * fVar24 < fVar25) << 0x1f)) goto LAB_0c8b7f6e;
  }
  puVar9 = (uint *)((int)puVar18 * 2);
  if (puVar18 < (uint *)0x3) {
LAB_0c8b991a:
    puVar19 = (uint *)((int)puVar9 + 1);
    goto LAB_0c8b94be;
  }
  fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
  puVar19 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
  if ((unaff_r7[6] & (uint)puVar18) != 0) {
    puVar9 = (uint *)((int)puVar9 + 1);
  }
  if (puVar9 < puVar19) {
    puVar9 = puVar19;
  }
  if (puVar9 != (uint *)0x1) goto LAB_0c8b7e50;
  puVar9 = (uint *)0x2;
LAB_0c8b951c:
  fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar19 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
  puVar13 = puVar9;
  if ((puVar18 < (uint *)0x3) || (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0)) {
    unaff_r7[6] = in_r3;
    unaff_r7[7] = unaff_r10;
    puVar19 = (uint *)FUN_0c14b6ec(puVar19);
    in_r3 = (byte *)unaff_r7[6];
    unaff_r10 = (int *)unaff_r7[7];
    if (puVar9 < puVar19) {
LAB_0c8b9a2e:
      puVar13 = puVar19;
      if (puVar18 <= puVar19) goto LAB_0c8b7f5c;
    }
    else {
LAB_0c8b9552:
      if (puVar9 == (uint *)0x0) {
        iVar5 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar5 == 0) {
          unaff_r11[1] = 0;
          iVar5 = 0;
        }
        else {
          iVar12 = unaff_r11[1];
          unaff_r7[6] = in_r3;
          unaff_r7[7] = unaff_r10;
          FUN_0c688864(iVar5,iVar12 << 2);
          in_r3 = (byte *)unaff_r7[6];
          unaff_r10 = (int *)unaff_r7[7];
          iVar5 = *unaff_r11;
          unaff_r11[1] = 0;
        }
        puVar18 = (uint *)0x0;
        pbVar21 = (byte *)0xffffffff;
        puVar9 = (uint *)unaff_r10[1];
        goto LAB_0c8b9588;
      }
    }
LAB_0c8b9a34:
    cVar23 = (uint *)0x3fffffff < puVar13;
    if ((bool)cVar23) goto LAB_0c8ba4d6;
  }
  else {
    if ((uint *)0x1 < puVar19) {
      puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
      if (puVar9 < puVar19) goto LAB_0c8b9a2e;
      goto LAB_0c8b9a34;
    }
    if (puVar19 <= puVar9) goto LAB_0c8b9552;
    puVar13 = (uint *)0x1;
  }
  unaff_r7[6] = in_r3;
  unaff_r7[7] = unaff_r10;
  puVar3 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
  in_r3 = (byte *)unaff_r7[6];
  unaff_r10 = (int *)unaff_r7[7];
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar3;
  if (iVar5 == 0) {
    unaff_r11[1] = (int)puVar13;
  }
  else {
    iVar12 = unaff_r11[1];
    unaff_r7[6] = in_r3;
    unaff_r7[7] = unaff_r10;
    FUN_0c688864(iVar5,iVar12 << 2);
    in_r3 = (byte *)unaff_r7[6];
    unaff_r10 = (int *)unaff_r7[7];
    puVar3 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)puVar13;
  }
  pbVar10 = (byte *)0x0;
  *puVar3 = 0;
  if (puVar13 == (uint *)0x1) {
    piVar7 = (int *)unaff_r11[2];
    if (piVar7 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar18 = (uint *)piVar7[1];
  }
  else {
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)puVar13 * 4 - iVar5 != 0);
    piVar7 = (int *)unaff_r11[2];
    if (piVar7 == (int *)0x0) goto LAB_0c8b7f5c;
    pbVar10 = (byte *)((int)puVar13 + -1);
    puVar18 = (uint *)piVar7[1];
    if (((uint)pbVar10 & (uint)puVar13) != 0) {
      if (puVar13 <= puVar18) goto LAB_0c8ba4b2;
      goto LAB_0c8b9aa8;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar10) * 4) = 0x2013d2e8;
  uVar22 = (uint)puVar18 & (uint)pbVar10;
  piVar14 = (int *)*piVar7;
  while (piVar4 = piVar14, piVar4 != (int *)0x0) {
    uVar15 = piVar4[1] & (uint)pbVar10;
    if (uVar15 != uVar22) {
      if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar15 * 4) = piVar7;
      }
      else {
        *piVar7 = *piVar4;
        *piVar4 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
        **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar4;
        piVar4 = piVar7;
        uVar15 = uVar22;
      }
    }
    uVar22 = uVar15;
    piVar7 = piVar4;
    piVar14 = (int *)*piVar4;
  }
LAB_0c8b7f5c:
  do {
    puVar18 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
    pbVar21 = (byte *)((int)puVar18 + -1);
    puVar9 = (uint *)unaff_r10[1];
    iVar5 = *unaff_r11;
    uVar22 = (uint)puVar18 & (uint)pbVar21;
LAB_0c8b7f6e:
    if (uVar22 == 0) {
LAB_0c8b9588:
      puVar9 = (uint *)((uint)puVar9 & (uint)pbVar21);
      piVar7 = *(int **)(iVar5 + (int)puVar9 * 4);
      uVar22 = 0;
      if (piVar7 == (int *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *unaff_r10 = *piVar7;
      *piVar7 = (int)unaff_r10;
    }
    else {
      if (puVar18 <= puVar9) {
        puVar9 = (uint *)((int)puVar9 - (int)puVar18 * ((uint)puVar9 / (uint)puVar18));
      }
      piVar7 = *(int **)(iVar5 + (int)puVar9 * 4);
      if (piVar7 != (int *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
      *unaff_r10 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r10;
      *(undefined4 *)(*unaff_r11 + (int)puVar9 * 4) = 0x2013d2e8;
      if (*unaff_r10 != 0) {
        puVar13 = *(uint **)(*unaff_r10 + 4);
        if (uVar22 == 0) {
          puVar13 = (uint *)((uint)puVar13 & (uint)pbVar21);
        }
        else if (puVar18 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar18 * ((uint)puVar13 / (uint)puVar18));
        }
        *(int **)(*unaff_r11 + (int)puVar13 * 4) = unaff_r10;
      }
    }
    in_r3 = in_r3 + 0x14;
    unaff_r11[3] = unaff_r11[3] + 1;
joined_r0x0c8b9202:
    if (piVar20 != (int *)0x0) goto LAB_0c8b7fa6;
    unaff_r7[5] = in_r3;
    puVar18 = (uint *)*unaff_r7;
    if (in_r3 != (byte *)(unaff_r7 + 0x1b)) {
      piVar20 = (int *)0x5bd1e995;
      unaff_r7[7] = unaff_r7[5] + 1;
      unaff_r7[1] = puVar18;
      puVar19 = unaff_r9;
      do {
        pbVar10 = (byte *)unaff_r7[7];
        if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
          uVar22 = *(uint *)(pbVar10 + 3);
          pbVar10 = *(byte **)(pbVar10 + 7);
        }
        else {
          uVar22 = (uint)(*(byte *)unaff_r7[5] >> 1);
        }
        pbVar21 = pbVar10;
        uVar15 = uVar22;
        uVar16 = uVar22;
        if (3 < uVar22) {
          do {
            pbVar11 = pbVar21 + 4;
            uVar16 = uVar16 * 0x5bd1e995 ^
                     (*(int *)pbVar21 * 0x5bd1e995 ^ (uint)(*(int *)pbVar21 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995;
            pbVar21 = pbVar11;
          } while (pbVar10 + (uVar22 - 4 & 0xfffffffc) + 4 != pbVar11);
          pbVar21 = pbVar10 + (uVar22 - 4 & 0xfffffffc) + 4;
          uVar15 = uVar22 & 3;
        }
        if (uVar15 == 2) {
LAB_0c8b8518:
          uVar16 = uVar16 ^ (uint)pbVar21[1] << 8;
LAB_0c8b82f4:
          uVar16 = (*pbVar21 ^ uVar16) * 0x5bd1e995;
        }
        else {
          if (uVar15 == 3) {
            uVar16 = uVar16 ^ (uint)pbVar21[2] << 0x10;
            goto LAB_0c8b8518;
          }
          if (uVar15 == 1) goto LAB_0c8b82f4;
        }
        uVar15 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
        puVar18 = (uint *)unaff_r11[1];
        puVar9 = (uint *)(uVar15 ^ uVar15 >> 0xf);
        if (puVar18 == (uint *)0x0) {
          unaff_r7[6] = 0;
        }
        else {
          pbVar21 = (byte *)((int)puVar18 + -1);
          unaff_r7[4] = (uint)puVar18 & (uint)pbVar21;
          if (((uint)puVar18 & (uint)pbVar21) == 0) {
            unaff_r9 = (uint *)((uint)puVar9 & (uint)pbVar21);
          }
          else {
            unaff_r9 = puVar9;
            if (puVar18 <= puVar9) {
              unaff_r9 = (uint *)((int)puVar9 - (int)puVar18 * ((uint)puVar9 / (uint)puVar18));
            }
          }
          piVar7 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
          unaff_r7[6] = (int)unaff_r9 << 2;
          puVar19 = unaff_r9;
          if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
            unaff_r7[2] = pbVar21;
            unaff_r7[3] = pbVar10;
            do {
              puVar13 = (uint *)piVar7[1];
              if (puVar9 != puVar13) {
                if (unaff_r7[4] == 0) {
                  do {
                    if ((unaff_r9 != (uint *)((uint)puVar13 & unaff_r7[2])) ||
                       (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c8b838e;
                    puVar13 = (uint *)piVar7[1];
                  } while (puVar9 != puVar13);
                }
                else {
                  do {
                    if (puVar18 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puVar18 * ((uint)puVar13 / (uint)puVar18));
                    }
                    if ((unaff_r9 != puVar13) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
                    goto LAB_0c8b838e;
                    puVar13 = (uint *)piVar7[1];
                  } while (puVar9 != puVar13);
                }
              }
              bVar1 = *(byte *)(piVar7 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar7[3] == uVar22) &&
                   (iVar5 = FUN_0c130b48(piVar7[4],unaff_r7[3],uVar22), iVar5 == 0))
                goto LAB_0c8b841c;
              }
              else if (uVar22 == bVar1 >> 1) {
                if (uVar22 == 0) goto LAB_0c8b841c;
                pcVar8 = (char *)(unaff_r7[3] + -1);
                piVar14 = piVar7 + 2;
                while( true ) {
                  piVar14 = (int *)((int)piVar14 + 1);
                  pcVar8 = pcVar8 + 1;
                  if (*(char *)piVar14 != *pcVar8) break;
                  if ((char *)((int)(piVar7 + 2) + ((uint)(bVar1 >> 1) - (int)piVar14)) ==
                      (char *)0x0) goto LAB_0c8b841c;
                }
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
        }
LAB_0c8b838e:
        piVar7 = (int *)FUN_0c689664(0x1c);
        puVar13 = (uint *)(piVar7 + 2);
        if (puVar13 != (uint *)0x0) {
          unaff_r10 = (int *)unaff_r7[7];
          in_r3 = (byte *)(uint)*(byte *)((int)unaff_r10 + -1);
          if ((int)in_r3 << 0x1f < 0) {
            puVar19 = *(uint **)((int)unaff_r10 + 3);
            uVar2 = *(undefined4 *)((int)unaff_r10 + 7);
            if (puVar19 < (uint *)0xb) {
              *(char *)(piVar7 + 2) = (char)((int)puVar19 << 1);
              iVar5 = (int)piVar7 + 9;
            }
            else {
              cVar23 = (uint *)0xffffffee < puVar19;
              unaff_r7[3] = uVar2;
              unaff_r9 = puVar19;
              if ((uint *)0xffffffef < puVar19) goto LAB_0c8ba4d6;
              unaff_r7[4] = (uint)(puVar19 + 4) & 0xfffffff0;
              iVar5 = FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
              uVar22 = unaff_r7[4];
              piVar7[4] = iVar5;
              piVar7[2] = uVar22 | 1;
              uVar2 = unaff_r7[3];
              piVar7[3] = (int)puVar19;
            }
            func_0x0c4c7d80(iVar5,uVar2,(byte *)((int)puVar19 + 1));
          }
          else {
            iVar5 = *(int *)((int)unaff_r10 + 3);
            iVar12 = *(int *)((int)unaff_r10 + 7);
            *puVar13 = *(uint *)((int)unaff_r10 + -1);
            piVar7[3] = iVar5;
            piVar7[4] = iVar12;
          }
          iVar5 = *(int *)(unaff_r7[7] + 0xf);
          piVar7[5] = *(int *)(unaff_r7[7] + 0xb);
          piVar7[6] = iVar5;
        }
        fVar24 = (float)unaff_r11[4];
        fVar26 = (float)(unaff_r11[3] + 1);
        fVar25 = (float)puVar18 * fVar24;
        unaff_r10 = (int *)0x0;
        piVar7[1] = (int)puVar9;
        *piVar7 = 0;
        unaff_r9 = puVar19;
        if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
          if (puVar18 == (uint *)0x0) {
            puVar17 = (uint *)0x1;
            goto LAB_0c8b8548;
          }
          iVar5 = *unaff_r11;
          iVar12 = unaff_r7[6];
LAB_0c8b8400:
          piVar14 = *(int **)(iVar5 + iVar12);
          if (piVar14 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
          *piVar7 = unaff_r11[2];
          iVar12 = unaff_r7[6];
          unaff_r11[2] = (int)piVar7;
          *(undefined4 *)(iVar5 + iVar12) = 0x2013d2e8;
          if (*piVar7 != 0) {
            puVar13 = *(uint **)(*piVar7 + 4);
            if (((uint)puVar18 & (uint)((int)puVar18 + -1)) == 0) {
              puVar13 = (uint *)((uint)puVar13 & (uint)((int)puVar18 + -1));
            }
            else if (puVar18 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar18 * ((uint)puVar13 / (uint)puVar18));
            }
            *(int **)(*unaff_r11 + (int)puVar13 * 4) = piVar7;
          }
        }
        else {
          puVar17 = (uint *)((int)puVar18 * 2);
          if (puVar18 < (uint *)0x3) {
            puVar17 = (uint *)((int)puVar17 + 1);
          }
          else if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) {
            puVar17 = (uint *)((int)puVar17 + 1);
          }
LAB_0c8b8548:
          fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
          puVar13 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (puVar13 < puVar17) {
            puVar13 = puVar17;
          }
          if (puVar13 == (uint *)0x1) {
            puVar18 = (uint *)unaff_r11[1];
            if ((uint *)0x1 < puVar18) {
              puVar13 = (uint *)0x2;
              in_r3 = (byte *)0x1;
              goto LAB_0c8b89b4;
            }
            puVar3 = (undefined4 *)FUN_0c689664(8);
            iVar5 = *unaff_r11;
            *unaff_r11 = (int)puVar3;
            if (iVar5 != 0) {
              puVar13 = (uint *)0x2;
              goto LAB_0c8b8592;
            }
            puVar13 = (uint *)0x2;
            *puVar3 = 0;
            unaff_r11[1] = 2;
LAB_0c8b85ae:
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)puVar13 * 4);
            piVar14 = (int *)unaff_r11[2];
            if (piVar14 != (int *)0x0) {
              pbVar10 = (byte *)((int)puVar13 + -1);
              puVar18 = (uint *)piVar14[1];
              if (((uint)pbVar10 & (uint)puVar13) != 0) {
                if (puVar13 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)puVar13 * ((uint)puVar18 / (uint)puVar13));
                }
                *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
                piVar4 = (int *)*piVar14;
joined_r0x0c8b85ec:
                if (piVar4 != (int *)0x0) {
                  do {
                    piVar6 = piVar4;
                    puVar17 = (uint *)piVar6[1];
                    if (puVar13 <= puVar17) {
                      puVar17 = (uint *)((int)puVar17 -
                                        (int)puVar13 * ((uint)puVar17 / (uint)puVar13));
                    }
                    if (puVar17 != puVar18) {
                      if (*(int *)(*unaff_r11 + (int)puVar17 * 4) != 0) goto code_r0x0c8b85fe;
                      *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar14;
                    }
                    piVar4 = (int *)*piVar6;
                    piVar14 = piVar6;
                    puVar18 = puVar17;
                    if ((int *)*piVar6 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b863a;
              }
LAB_0c8b8e9a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar10) * 4) = 0x2013d2e8;
              uVar22 = (uint)puVar18 & (uint)pbVar10;
              piVar4 = (int *)*piVar14;
              while (piVar6 = piVar4, piVar6 != (int *)0x0) {
                uVar15 = piVar6[1] & (uint)pbVar10;
                if (uVar15 != uVar22) {
                  if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar15 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar6;
                    *piVar6 = **(int **)(*unaff_r11 + uVar15 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar6;
                    piVar6 = piVar14;
                    uVar15 = uVar22;
                  }
                }
                uVar22 = uVar15;
                piVar14 = piVar6;
                piVar4 = (int *)*piVar6;
              }
            }
LAB_0c8b863a:
            puVar18 = (uint *)unaff_r11[1];
            unaff_r9 = puVar19;
          }
          else {
            in_r3 = (byte *)((int)puVar13 + -1);
            if (((uint)in_r3 & (uint)puVar13) != 0) {
              puVar13 = (uint *)FUN_0c14b6ec(puVar13);
            }
            puVar18 = (uint *)unaff_r11[1];
            if (puVar18 < puVar13) {
              cVar23 = (uint *)0x3fffffff < puVar13;
              if (!(bool)cVar23) {
                puVar3 = (undefined4 *)FUN_0c689664((int)puVar13 << 2);
                iVar5 = *unaff_r11;
                *unaff_r11 = (int)puVar3;
                if (iVar5 != 0) {
LAB_0c8b8592:
                  FUN_0c688864(iVar5,unaff_r11[1] << 2);
                  puVar3 = (undefined4 *)*unaff_r11;
                }
                pbVar10 = (byte *)0x0;
                unaff_r11[1] = (int)puVar13;
                *puVar3 = 0;
                if (puVar13 != (uint *)0x1) goto LAB_0c8b85ae;
                piVar14 = (int *)unaff_r11[2];
                if (piVar14 != (int *)0x0) {
                  puVar18 = (uint *)piVar14[1];
                  goto LAB_0c8b8e9a;
                }
                goto LAB_0c8b863a;
              }
              goto LAB_0c8ba4d6;
            }
LAB_0c8b89b4:
            if (puVar13 < puVar18) {
              fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
              puVar17 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
              puVar19 = puVar13;
              if ((puVar18 < (uint *)0x3) ||
                 (in_r3 = (byte *)((int)puVar18 + -1), ((uint)in_r3 & (uint)puVar18) != 0)) {
                unaff_r9 = (uint *)FUN_0c14b6ec();
                if (puVar13 < unaff_r9) {
LAB_0c8b8ad2:
                  puVar19 = unaff_r9;
                  if (puVar18 <= unaff_r9) goto LAB_0c8b863a;
                }
                else {
LAB_0c8b90e6:
                  if (puVar13 == (uint *)0x0) {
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
                    iVar12 = (int)puVar9 << 2;
                    puVar18 = (uint *)0x0;
                    unaff_r7[6] = iVar12;
                    goto LAB_0c8b8400;
                  }
                }
LAB_0c8b89fe:
                cVar23 = (uint *)0x3fffffff < puVar19;
                unaff_r9 = puVar19;
                if ((bool)cVar23) goto LAB_0c8ba4d6;
              }
              else {
                if ((uint *)0x1 < puVar17) {
                  in_r3 = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
                  unaff_r9 = (uint *)(1 << ((uint)in_r3 & 0xff));
                  if (puVar13 < unaff_r9) goto LAB_0c8b8ad2;
                  goto LAB_0c8b89fe;
                }
                if (puVar17 <= puVar13) goto LAB_0c8b90e6;
                puVar19 = (uint *)0x1;
              }
              puVar3 = (undefined4 *)FUN_0c689664((int)puVar19 * 4);
              iVar5 = *unaff_r11;
              *unaff_r11 = (int)puVar3;
              if (iVar5 == 0) {
                unaff_r11[1] = (int)puVar19;
              }
              else {
                FUN_0c688864(iVar5,unaff_r11[1] << 2);
                puVar3 = (undefined4 *)*unaff_r11;
                unaff_r11[1] = (int)puVar19;
              }
              pbVar10 = (byte *)0x0;
              *puVar3 = 0;
              if (puVar19 == (uint *)0x1) {
                piVar14 = (int *)unaff_r11[2];
                if (piVar14 != (int *)0x0) {
                  puVar18 = (uint *)piVar14[1];
LAB_0c8ba20a:
                  *(undefined4 *)(*unaff_r11 + ((uint)puVar18 & (uint)pbVar10) * 4) = 0x2013d2e8;
                  uVar22 = (uint)puVar18 & (uint)pbVar10;
                  piVar4 = (int *)*piVar14;
                  while (piVar6 = piVar4, piVar6 != (int *)0x0) {
                    uVar15 = piVar6[1] & (uint)pbVar10;
                    if (uVar15 != uVar22) {
                      if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar15 * 4) = piVar14;
                      }
                      else {
                        *piVar14 = *piVar6;
                        *piVar6 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                        **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar6;
                        piVar6 = piVar14;
                        uVar15 = uVar22;
                      }
                    }
                    uVar22 = uVar15;
                    piVar14 = piVar6;
                    piVar4 = (int *)*piVar6;
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar5) = 0;
                  iVar5 = iVar5 + 4;
                } while ((int)puVar19 * 4 != iVar5);
                piVar14 = (int *)unaff_r11[2];
                if (piVar14 != (int *)0x0) {
                  pbVar10 = (byte *)((int)puVar19 + -1);
                  puVar18 = (uint *)piVar14[1];
                  if (((uint)pbVar10 & (uint)puVar19) == 0) goto LAB_0c8ba20a;
                  if (puVar19 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 - (int)puVar19 * ((uint)puVar18 / (uint)puVar19)
                                      );
                  }
                  *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
                  puVar13 = puVar18;
                  piVar4 = piVar14;
                  piVar14 = (int *)*piVar4;
                  if (piVar14 != (int *)0x0) {
                    while( true ) {
                      puVar18 = (uint *)piVar14[1];
                      if (puVar19 <= puVar18) {
                        puVar18 = (uint *)((int)puVar18 -
                                          (int)puVar19 * ((uint)puVar18 / (uint)puVar19));
                      }
                      if (puVar18 == puVar13) goto LAB_0c8b8a7a;
                      if (*(int *)(*unaff_r11 + (int)puVar18 * 4) == 0) break;
                      *piVar4 = *piVar14;
                      *piVar14 = **(int **)(*unaff_r11 + (int)puVar18 * 4);
                      **(undefined4 **)(*unaff_r11 + (int)puVar18 * 4) = piVar14;
                      piVar14 = (int *)*piVar4;
                      if (piVar14 == (int *)0x0) goto LAB_0c8b863a;
                    }
                    *(int **)(*unaff_r11 + (int)puVar18 * 4) = piVar4;
                    goto LAB_0c8b8a7a;
                  }
                }
              }
              goto LAB_0c8b863a;
            }
          }
          iVar5 = *unaff_r11;
          if (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0) {
            puVar9 = (uint *)((uint)puVar9 & (uint)((int)puVar18 + -1));
LAB_0c8b896e:
            iVar12 = (int)puVar9 << 2;
            unaff_r7[6] = iVar12;
            goto LAB_0c8b8400;
          }
          if (puVar9 < puVar18) goto LAB_0c8b896e;
          iVar12 = ((int)puVar9 - (int)puVar18 * ((uint)puVar9 / (uint)puVar18)) * 4;
          unaff_r7[6] = iVar12;
          piVar14 = *(int **)(iVar5 + iVar12);
          if (piVar14 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
          *piVar7 = *piVar14;
          *piVar14 = (int)piVar7;
        }
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
        iVar5 = unaff_r7[5];
        unaff_r7[5] = (undefined4 *)(iVar5 + 0x14);
        unaff_r7[7] = unaff_r7[7] + 0x14;
        puVar19 = unaff_r9;
      } while ((undefined4 *)(iVar5 + 0x14) != unaff_r7 + 0x1b);
      puVar18 = (uint *)unaff_r7[1];
    }
LAB_0c8b8434:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
    }
    unaff_r10 = (int *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
    if ((int)unaff_r10 < 0) {
      FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
      in_r3 = (byte *)(uRam2013d2d4 << 0x1f);
      if ((int)in_r3 < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
      puVar9 = puRam2013d2dc;
      puVar13 = puRam2013d2d8;
      *puVar18 = uRam2013d2d4;
      puVar18[1] = (uint)puVar13;
      puVar18[2] = (uint)puVar9;
LAB_0c8b845a:
      puVar9 = (uint *)0x2013d2d4;
      unaff_r10 = (int *)FUN_0c8cb898();
      FUN_0c8b5370(puVar18,0x2013d308);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      }
      puVar19 = puRam2013d2dc;
      puVar13 = puRam2013d2d8;
      in_r3 = (byte *)(uRam2013d2d4 & 0xff);
      if ((int)in_r3 << 0x1f < 0) {
        if (puRam2013d2d8 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
          iVar5 = (int)unaff_r7 + 0xa5;
        }
        else {
          cVar23 = (uint *)0xffffffee < puRam2013d2d8;
          unaff_r9 = puRam2013d2dc;
          if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
          puVar17 = puRam2013d2d8 + 4;
          iVar5 = FUN_0c689664((uint)puVar17 & 0xfffffff0);
          unaff_r7[0x29] = (uint)puVar17 & 0xfffffff0 | 1;
          unaff_r7[0x2a] = puVar13;
          unaff_r7[0x2b] = iVar5;
        }
        func_0x0c4c7d80(iVar5,puVar19,(byte *)((int)puVar13 + 1));
      }
      else {
        *puVar18 = uRam2013d2d4;
        puVar18[1] = (uint)puVar13;
        puVar18[2] = (uint)puVar19;
        puVar19 = unaff_r9;
      }
      uVar2 = FUN_0c8cb898();
      FUN_0c8b5f34(puVar18,0x2013d2f4,uVar2);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      }
      puVar17 = puRam2013d2dc;
      puVar13 = puRam2013d2d8;
      in_r3 = (byte *)(uRam2013d2d4 & 0xff);
      unaff_r10 = (int *)((int)in_r3 << 0x1f);
      if (-1 < (int)unaff_r10) {
        *puVar18 = uRam2013d2d4;
        puVar18[1] = (uint)puVar13;
        puVar18[2] = (uint)puVar17;
        goto LAB_0c8b84aa;
      }
      if (puRam2013d2d8 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
        iVar5 = (int)unaff_r7 + 0xa5;
      }
      else {
        cVar23 = (uint *)0xffffffee < puRam2013d2d8;
        unaff_r9 = puVar19;
        if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
        puVar9 = puRam2013d2d8 + 4;
        iVar5 = FUN_0c689664((uint)puVar9 & 0xfffffff0);
        unaff_r7[0x29] = (uint)puVar9 & 0xfffffff0 | 1;
        unaff_r7[0x2a] = puVar13;
        unaff_r7[0x2b] = iVar5;
      }
      func_0x0c4c7d80(iVar5,puVar17,(byte *)((int)puVar13 + 1));
LAB_0c8b84aa:
      uVar2 = FUN_0c8cb8ac();
      FUN_0c8b6af8(puVar18,0x2013d2e0,uVar2);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
        return;
      }
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      return;
    }
    in_r3 = (byte *)(uRam2013d2d4 << 0x1f);
    if (-1 < (int)in_r3) goto LAB_0c8b8452;
LAB_0c8b9ed0:
    unaff_r9 = puRam2013d2dc;
    puVar13 = puRam2013d2d8;
    puVar9 = (uint *)0x2013d2d4;
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar5 = (int)unaff_r7 + 0xa5;
LAB_0c8b9efc:
      func_0x0c4c7d80(iVar5,unaff_r9,(byte *)((int)puVar13 + 1));
      goto LAB_0c8b845a;
    }
    cVar23 = (uint *)0xffffffee < puRam2013d2d8;
    if (puRam2013d2d8 < (uint *)0xfffffff0) {
      puVar9 = puRam2013d2d8 + 4;
      iVar5 = FUN_0c689664((uint)puVar9 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar9 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar13;
      unaff_r7[0x2b] = iVar5;
      goto LAB_0c8b9efc;
    }
LAB_0c8ba4d6:
    uVar27 = heapcheck();
    iStack_18 = iRam0000001f;
    piStack_1c = piRam0000001b;
    uVar22 = uRam00000017;
    iVar5 = iRam00000013;
    piVar7 = (int *)uVar27;
    if (cVar23 == '\0') {
      uRam00000023._3_1_ = (undefined1)((uint6)uVar27 >> 0x20);
      uRam00000027 = (undefined1)((uint6)uVar27 >> 0x28);
code_r0x0c8ba4e6:
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piRam0000001b = (int *)0x0;
      if (iStack_18 != 0) {
        uVar15 = piStack_1c[1];
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar15 = uVar15 & uVar22 - 1;
        }
        else if (uVar22 <= uVar15) {
          uVar15 = uVar15 - uVar22 * (uVar15 / uVar22);
        }
        *(int ***)(iVar5 + uVar15 * 4) = &piStack_1c;
        if (iRam0000001f != 0) {
          uVar15 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar15 = uVar15 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar15) {
            uVar15 = uVar15 - uRam00000017 * (uVar15 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar15 * 4) = 0x1b;
        }
      }
      puStack_10 = puVar9;
      puStack_c = puVar13;
      if (piStack_1c != (int *)0x0) {
        bVar1 = *(byte *)(piStack_1c + 5);
        piVar7 = (int *)*piStack_1c;
        piVar20 = piStack_1c;
        while( true ) {
          piVar14 = piVar7;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
            FUN_0c688864(piVar20,0x24);
          }
          else {
            FUN_0c688864(piVar20,0x24);
          }
          if (piVar14 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar14 + 5);
          piVar7 = (int *)*piVar14;
          piVar20 = piVar14;
        }
      }
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,uVar22 << 2);
      }
      return;
    }
    if (puVar13 != (uint *)0x0) {
      puVar9 = (uint *)0x1;
      goto code_r0x0c8ba4e6;
    }
LAB_0c8ba4b2:
    puVar18 = (uint *)((int)puVar18 - (int)puVar13 * ((uint)puVar18 / (uint)puVar13));
LAB_0c8b9aa8:
    *(undefined4 *)(*unaff_r11 + (int)puVar18 * 4) = 0x2013d2e8;
    piVar14 = (int *)*piVar7;
    while (piVar4 = piVar14, piVar4 != (int *)0x0) {
      puVar9 = (uint *)piVar4[1];
      if (puVar13 <= puVar9) {
        puVar9 = (uint *)((int)puVar9 - (int)puVar13 * ((uint)puVar9 / (uint)puVar13));
      }
      if (puVar9 != puVar18) {
        if (*(int *)(*unaff_r11 + (int)puVar9 * 4) == 0) {
          *(int **)(*unaff_r11 + (int)puVar9 * 4) = piVar7;
        }
        else {
          *piVar7 = *piVar4;
          *piVar4 = **(int **)(*unaff_r11 + (int)puVar9 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar9 * 4) = piVar4;
          piVar4 = piVar7;
          puVar9 = puVar18;
        }
      }
      piVar7 = piVar4;
      puVar18 = puVar9;
      piVar14 = (int *)*piVar4;
    }
  } while( true );
code_r0x0c8b7f1e:
  *piVar7 = *piVar14;
  *piVar14 = **(int **)(*unaff_r11 + (int)puVar13 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar13 * 4) = piVar14;
  piVar14 = (int *)*piVar7;
  goto joined_r0x0c8b7ee6;
code_r0x0c8b85fe:
  *piVar14 = *piVar6;
  *piVar6 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar6;
  piVar4 = (int *)*piVar14;
  goto joined_r0x0c8b85ec;
LAB_0c8b7fa6:
  in_ZR = in_r3 == (byte *)(unaff_r7 + 0x1b);
  unaff_r10 = piVar20;
  goto code_r0x0c8b7fac;
}


