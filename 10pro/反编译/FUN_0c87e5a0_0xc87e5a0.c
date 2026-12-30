// FUN_0c87e5a0 @ 0xc87e5a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c87e5a0(undefined4 param_1,uint *param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  int *piVar15;
  uint uVar16;
  uint *unaff_r4;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *unaff_r5;
  byte *pbVar20;
  uint *unaff_r6;
  uint *puVar21;
  uint *unaff_r8;
  uint *puVar22;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  byte *pbVar23;
  uint uVar24;
  uint *in_r12;
  uint *in_lr;
  uint *puVar25;
  undefined4 uVar26;
  uint uVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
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
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined4 uStack_18;
  uint *puStack_14;
  uint *puStack_10;
  uint *puStack_c;
  uint *puStack_8;
  undefined4 uStack_4;
  
  puVar2 = (uint *)unaff_r5[0x1a];
  bVar28 = unaff_r4 == (uint *)0xb3;
  if (!SBORROW4((int)unaff_r4,0xb3)) {
    puVar2 = *(uint **)((int)unaff_r5 * 2);
    bVar28 = unaff_r4 == (uint *)0xca;
  }
  if (!bVar28) goto LAB_0c87e564;
  param_4[2] = (int)puVar2;
  if (unaff_r4 == (uint *)0xca) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  param_2[2] = (uint)unaff_r4;
  unaff_r4[1] = (uint)unaff_r4;
LAB_0c87e5f4:
  param_4 = (int *)*param_4;
  if (param_4 == (int *)0x0) goto LAB_0c88333c;
  param_2 = unaff_r9;
  if (puRam7a26ee53 == (uint *)0x0) {
    do {
      while (param_3 != (uint *)param_4[1]) {
        if ((in_lr != (uint *)((uint)in_r12 & (uint)param_4[1])) ||
           (param_4 = (int *)*param_4, param_4 == (int *)0x0)) goto LAB_0c881c7e;
      }
      if (param_4[2] == *unaff_r6) goto LAB_0c87e630;
      param_4 = (int *)*param_4;
    } while (param_4 != (int *)0x0);
  }
  else {
    do {
      puVar2 = (uint *)param_4[1];
      if (param_3 == puVar2) {
        if (*unaff_r6 == param_4[2]) goto LAB_0c87e630;
      }
      else {
        if (unaff_r8 <= puVar2) {
          puVar2 = (uint *)((int)puVar2 - (int)unaff_r8 * ((uint)puVar2 / (uint)unaff_r8));
        }
        if (in_lr != puVar2) break;
      }
      param_4 = (int *)*param_4;
    } while (param_4 != (int *)0x0);
  }
LAB_0c881c7e:
  fVar29 = (float)unaff_r4[4];
  fVar31 = (float)(unaff_r4[3] + 1);
  fVar30 = (float)unaff_r8 * fVar29;
  if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))) goto LAB_0c881ca6;
  puRam7a26ee53 = (uint *)((uint)unaff_r8 & (uint)in_r12);
  puVar2 = (uint *)*unaff_r4;
LAB_0c881dfc:
  if (puRam7a26ee53 == (uint *)0x0) goto LAB_0c882fb2;
  if (unaff_r8 <= param_3) {
    param_3 = (uint *)((int)param_3 - (int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
  }
  puVar2 = (uint *)puVar2[(int)param_3];
joined_r0x0c881e14:
  if (puVar2 == (uint *)0x0) {
    *unaff_r10 = unaff_r4[2];
    unaff_r4[2] = (uint)unaff_r10;
    *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d11c;
    if (*unaff_r10 != 0) {
      puVar2 = *(uint **)(*unaff_r10 + 4);
      if (puRam7a26ee53 == (uint *)0x0) {
        puVar2 = (uint *)((uint)puVar2 & (uint)in_r12);
      }
      else if (unaff_r8 <= puVar2) {
        puVar2 = (uint *)((int)puVar2 - (int)unaff_r8 * ((uint)puVar2 / (uint)unaff_r8));
      }
      *(uint **)(*unaff_r4 + (int)puVar2 * 4) = unaff_r10;
    }
  }
  else {
    *unaff_r10 = *puVar2;
    *puVar2 = (uint)unaff_r10;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  param_2 = unaff_r9;
LAB_0c87e630:
  if (unaff_r5 == (uint *)0x0) goto LAB_0c87e67a;
  unaff_r9 = param_2 + 4;
  if (unaff_r9 != (uint *)0x7a26f277) {
    puVar2 = unaff_r5 + 3;
    unaff_r5[2] = *param_2;
    param_2 = param_2 + 1;
    unaff_r6 = unaff_r5;
    unaff_r10 = unaff_r5;
    puRam7a26ee4f = unaff_r9;
LAB_0c87e564:
    FUN_0c15daf8(puVar2,param_2);
    unaff_r6 = unaff_r6 + 2;
    param_3 = (uint *)*unaff_r6;
    unaff_r5 = (uint *)*unaff_r5;
    unaff_r10[1] = (uint)param_3;
    unaff_r8 = (uint *)unaff_r4[1];
    if (unaff_r8 != (uint *)0x0) goto code_r0x0c87e57e;
    fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    puVar21 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (puVar21 < (uint *)0x2) {
      puVar13 = (undefined4 *)FUN_0c689664(8);
      uVar17 = *unaff_r4;
      *unaff_r4 = (uint)puVar13;
      if (uVar17 != 0) {
        puVar21 = (uint *)0x2;
        goto LAB_0c882772;
      }
      puVar21 = (uint *)0x2;
      *puVar13 = 0;
      unaff_r4[1] = 2;
    }
    else {
      if (puVar21 == (uint *)0x0) {
        puVar21 = (uint *)0x1;
      }
      if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) goto LAB_0c883b00;
LAB_0c88275c:
      if ((uint *)0x3fffffff < puVar21) goto LAB_0c885a04;
      puVar13 = (undefined4 *)FUN_0c689664((int)puVar21 << 2);
      uVar17 = *unaff_r4;
      *unaff_r4 = (uint)puVar13;
      if (uVar17 != 0) {
LAB_0c882772:
        FUN_0c688864(uVar17,unaff_r4[1] << 2);
        puVar13 = (undefined4 *)*unaff_r4;
      }
      unaff_r4[1] = (uint)puVar21;
      *puVar13 = 0;
      if (puVar21 == (uint *)0x1) {
        piVar15 = (int *)unaff_r4[2];
        if (piVar15 == (int *)0x0) goto LAB_0c881de8;
        pbVar4 = (byte *)0x0;
        puVar2 = (uint *)piVar15[1];
        goto LAB_0c884660;
      }
    }
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while (iVar3 != (int)puVar21 * 4);
    piVar15 = (int *)unaff_r4[2];
    if (piVar15 != (int *)0x0) {
      pbVar4 = (byte *)((int)puVar21 + -1);
      puVar2 = (uint *)piVar15[1];
      if (((uint)pbVar4 & (uint)puVar21) != 0) {
        if (puVar21 <= puVar2) {
          puVar2 = (uint *)((int)puVar2 - (int)puVar21 * ((uint)puVar2 / (uint)puVar21));
        }
        *(undefined4 *)(*unaff_r4 + (int)puVar2 * 4) = 0x2013d11c;
LAB_0c8827c4:
        do {
          puVar14 = puVar2;
          piVar8 = piVar15;
          piVar15 = (int *)*piVar8;
          while( true ) {
            if (piVar15 == (int *)0x0) goto LAB_0c881de8;
            puVar2 = (uint *)piVar15[1];
            if (puVar21 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)puVar21 * ((uint)puVar2 / (uint)puVar21));
            }
            if (puVar2 == puVar14) goto LAB_0c8827c4;
            if (*(int *)(*unaff_r4 + (int)puVar2 * 4) == 0) break;
            *piVar8 = *piVar15;
            *piVar15 = **(int **)(*unaff_r4 + (int)puVar2 * 4);
            **(undefined4 **)(*unaff_r4 + (int)puVar2 * 4) = piVar15;
            piVar15 = (int *)*piVar8;
          }
          *(int **)(*unaff_r4 + (int)puVar2 * 4) = piVar8;
        } while( true );
      }
LAB_0c884660:
      *(undefined4 *)(*unaff_r4 + ((uint)puVar2 & (uint)pbVar4) * 4) = 0x2013d11c;
      uVar17 = (uint)puVar2 & (uint)pbVar4;
      piVar8 = (int *)*piVar15;
      while (piVar9 = piVar8, piVar9 != (int *)0x0) {
        uVar18 = piVar9[1] & (uint)pbVar4;
        if (uVar18 != uVar17) {
          if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar18 * 4) = piVar15;
          }
          else {
            *piVar15 = *piVar9;
            *piVar9 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
            **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar9;
            piVar9 = piVar15;
            uVar18 = uVar17;
          }
        }
        uVar17 = uVar18;
        piVar15 = piVar9;
        piVar8 = (int *)*piVar9;
      }
    }
    goto LAB_0c881de8;
  }
  bVar1 = (byte)unaff_r5[3];
  puVar2 = (uint *)*unaff_r5;
  while( true ) {
    puVar21 = puVar2;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r5[5],unaff_r5[3] & 0xfffffffe);
      FUN_0c688864(unaff_r5,0x18);
    }
    else {
      FUN_0c688864(unaff_r5,0x18);
    }
    if (puVar21 == (uint *)0x0) break;
    bVar1 = (byte)puVar21[3];
    puVar2 = (uint *)*puVar21;
    unaff_r5 = puVar21;
  }
LAB_0c87e67a:
  if (puRam7a26ee4f != unaff_r11) {
    unaff_r10 = puRam7a26ee4f + 4;
    puVar21 = (uint *)*puRam7a26ee4f;
    unaff_r5 = (uint *)unaff_r4[1];
    while (unaff_r9 = unaff_r5, puRam7a26ee53 = unaff_r10, unaff_r5 != (uint *)0x0) {
      pbVar4 = (byte *)((int)unaff_r5 + -1);
      if (((uint)unaff_r5 & (uint)pbVar4) == 0) {
        puVar2 = (uint *)((uint)puVar21 & (uint)pbVar4);
      }
      else {
        puVar2 = puVar21;
        if (unaff_r5 <= puVar21) {
          puVar2 = (uint *)((int)puVar21 - (int)unaff_r5 * ((uint)puVar21 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar2 << 2);
      piVar15 = *(int **)(*unaff_r4 + (int)puVar2 * 4);
      if ((piVar15 == (int *)0x0) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) break;
      if (((uint)unaff_r5 & (uint)pbVar4) == 0) {
        do {
          if (puVar21 == (uint *)piVar15[1]) {
            if (puVar21 == (uint *)piVar15[2]) goto joined_r0x0c87eed6;
          }
          else if ((uint *)((uint)piVar15[1] & (uint)pbVar4) != puVar2) break;
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
        break;
      }
      while( true ) {
        puVar14 = (uint *)piVar15[1];
        if (puVar21 != puVar14) {
          if (unaff_r5 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
          }
          if (puVar2 == puVar14) goto LAB_0c87edfe;
          goto LAB_0c87ee2a;
        }
        if (puVar21 == (uint *)piVar15[2]) break;
LAB_0c87edfe:
        piVar15 = (int *)*piVar15;
        if (piVar15 == (int *)0x0) goto LAB_0c87ee2a;
      }
joined_r0x0c87eed6:
      if (puRam7a26ee53 == unaff_r11) goto LAB_0c87e682;
      unaff_r10 = unaff_r10 + 4;
      puVar21 = (uint *)unaff_r10[-4];
      unaff_r5 = (uint *)unaff_r4[1];
    }
LAB_0c87ee2a:
    unaff_r8 = (uint *)FUN_0c689664(0x18);
    puVar2 = unaff_r8 + 2;
    if (puVar2 != (uint *)0x0) {
      unaff_r8[2] = unaff_r10[-4];
      if (-1 < (int)((uint)(byte)unaff_r10[-3] << 0x1f)) {
        uVar18 = unaff_r10[-1];
        uVar17 = unaff_r10[-2];
        unaff_r8[3] = unaff_r10[-3];
        unaff_r8[4] = uVar17;
        unaff_r8[5] = uVar18;
        goto LAB_0c87ee54;
      }
      puVar14 = (uint *)unaff_r10[-2];
      puRam7a26ee4f = (uint *)unaff_r10[-1];
      if (puVar14 < (uint *)0xb) {
        *(byte *)(unaff_r8 + 3) = (byte)((int)puVar14 << 1);
        pbVar4 = (byte *)((int)unaff_r8 + 0xd);
LAB_0c881112:
        func_0x0c4c7d80(pbVar4,puRam7a26ee4f,(byte *)((int)puVar14 + 1));
        goto LAB_0c87ee54;
      }
      puRam7a26ee3f = puVar2;
      if (puVar14 < (uint *)0xfffffff0) {
        puRam7a26ee47 = (uint *)((uint)(puVar14 + 4) & 0xfffffff0);
        puRam7a26ee43 = puVar14;
        pbVar4 = (byte *)FUN_0c689664(puRam7a26ee47);
        puVar14 = puRam7a26ee43;
        puVar2 = puRam7a26ee3f;
        uVar17 = (uint)puRam7a26ee47 | 1;
        puRam7a26ee3f[2] = (uint)puRam7a26ee43;
        puVar2[3] = (uint)pbVar4;
        puVar2[1] = uVar17;
        goto LAB_0c881112;
      }
      goto LAB_0c885a04;
    }
LAB_0c87ee54:
    *unaff_r8 = 0;
    fVar29 = (float)unaff_r4[4];
    fVar31 = (float)(unaff_r4[3] + 1);
    fVar30 = (float)unaff_r5 * fVar29;
    unaff_r8[1] = (uint)puVar21;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c87ff8a;
      }
      uVar17 = *unaff_r4;
LAB_0c87ee8e:
      puVar2 = *(uint **)(uVar17 + (int)unaff_r9);
      if (puVar2 == (uint *)0x0) goto LAB_0c880084;
LAB_0c87ee98:
      *unaff_r8 = *puVar2;
      *puVar2 = (uint)unaff_r8;
      goto LAB_0c87eea2;
    }
    puVar2 = (uint *)((int)unaff_r5 * 2);
    if (unaff_r5 < (uint *)0x3) {
      puVar2 = (uint *)((int)puVar2 + 1);
    }
    else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
      puVar2 = (uint *)((int)puVar2 + 1);
    }
LAB_0c87ff8a:
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    unaff_r9 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (unaff_r9 < puVar2) {
      unaff_r9 = puVar2;
    }
    if (unaff_r9 == (uint *)0x1) {
      unaff_r5 = (uint *)unaff_r4[1];
      if ((uint *)0x1 < unaff_r5) {
        unaff_r9 = (uint *)0x2;
        goto LAB_0c8807b8;
      }
      puVar13 = (undefined4 *)FUN_0c689664(8);
      uVar17 = *unaff_r4;
      *unaff_r4 = (uint)puVar13;
      if (uVar17 != 0) {
        unaff_r9 = (uint *)0x2;
LAB_0c87ffd2:
        FUN_0c688864(uVar17,unaff_r4[1] << 2);
        puVar13 = (undefined4 *)*unaff_r4;
        goto LAB_0c87ffdc;
      }
      *puVar13 = 0;
      unaff_r9 = (uint *)0x2;
      unaff_r4[1] = 2;
LAB_0c87ffec:
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while (iVar3 != (int)unaff_r9 * 4);
      piVar15 = (int *)unaff_r4[2];
      if (piVar15 != (int *)0x0) {
        pbVar4 = (byte *)((int)unaff_r9 + -1);
        puVar2 = (uint *)piVar15[1];
        if (((uint)pbVar4 & (uint)unaff_r9) == 0) {
LAB_0c88150c:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar2 & (uint)pbVar4) * 4) = 0x2013d11c;
          uVar17 = (uint)puVar2 & (uint)pbVar4;
          piVar8 = (int *)*piVar15;
          while (piVar9 = piVar8, piVar9 != (int *)0x0) {
            uVar18 = piVar9[1] & (uint)pbVar4;
            if (uVar18 != uVar17) {
              if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar18 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar9;
                *piVar9 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
                **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar9;
                piVar9 = piVar15;
                uVar18 = uVar17;
              }
            }
            uVar17 = uVar18;
            piVar15 = piVar9;
            piVar8 = (int *)*piVar9;
          }
        }
        else {
          if (unaff_r9 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 - (int)unaff_r9 * ((uint)puVar2 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r4 + (int)puVar2 * 4) = 0x2013d11c;
LAB_0c880020:
          puVar14 = puVar2;
          piVar8 = piVar15;
          piVar15 = (int *)*piVar8;
          if (piVar15 != (int *)0x0) {
            while( true ) {
              puVar2 = (uint *)piVar15[1];
              if (unaff_r9 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 - (int)unaff_r9 * ((uint)puVar2 / (uint)unaff_r9));
              }
              if (puVar2 == puVar14) goto LAB_0c880020;
              if (*(int *)(*unaff_r4 + (int)puVar2 * 4) == 0) break;
              *piVar8 = *piVar15;
              *piVar15 = **(int **)(*unaff_r4 + (int)puVar2 * 4);
              **(undefined4 **)(*unaff_r4 + (int)puVar2 * 4) = piVar15;
              piVar15 = (int *)*piVar8;
              if (piVar15 == (int *)0x0) goto LAB_0c880060;
            }
            *(int **)(*unaff_r4 + (int)puVar2 * 4) = piVar8;
            goto LAB_0c880020;
          }
        }
      }
LAB_0c880060:
      unaff_r5 = (uint *)unaff_r4[1];
    }
    else {
      if (((uint)((int)unaff_r9 + -1) & (uint)unaff_r9) != 0) {
        unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
      }
      unaff_r5 = (uint *)unaff_r4[1];
      if (unaff_r5 < unaff_r9) {
        if ((uint *)0x3fffffff < unaff_r9) goto LAB_0c885a04;
        puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        uVar17 = *unaff_r4;
        *unaff_r4 = (uint)puVar13;
        if (uVar17 != 0) goto LAB_0c87ffd2;
LAB_0c87ffdc:
        unaff_r4[1] = (uint)unaff_r9;
        *puVar13 = 0;
        if (unaff_r9 != (uint *)0x1) goto LAB_0c87ffec;
        piVar15 = (int *)unaff_r4[2];
        if (piVar15 != (int *)0x0) {
          pbVar4 = (byte *)0x0;
          puVar2 = (uint *)piVar15[1];
          goto LAB_0c88150c;
        }
        goto LAB_0c880060;
      }
LAB_0c8807b8:
      if (unaff_r9 < unaff_r5) {
        fVar29 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        puVar14 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
        puVar2 = unaff_r9;
        if ((unaff_r5 < (uint *)0x3) || (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
          puVar14 = (uint *)FUN_0c14b6ec();
          if (unaff_r9 < puVar14) {
LAB_0c8808ce:
            puVar2 = puVar14;
            if (unaff_r5 <= puVar14) goto LAB_0c880060;
          }
          else {
LAB_0c881b04:
            if (unaff_r9 == (uint *)0x0) {
              uVar17 = *unaff_r4;
              *unaff_r4 = 0;
              if (uVar17 == 0) {
                unaff_r4[1] = 0;
                uVar17 = 0;
              }
              else {
                FUN_0c688864(uVar17,unaff_r4[1] << 2);
                uVar17 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              unaff_r5 = (uint *)0x0;
              unaff_r9 = (uint *)((int)puVar21 << 2);
              goto LAB_0c87ee8e;
            }
          }
LAB_0c8807fe:
          if ((uint *)0x3fffffff < puVar2) goto LAB_0c885a04;
        }
        else {
          if ((uint *)0x1 < puVar14) {
            puVar14 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar14 + -1)) & 0xff));
            if (unaff_r9 < puVar14) goto LAB_0c8808ce;
            goto LAB_0c8807fe;
          }
          if (puVar14 <= unaff_r9) goto LAB_0c881b04;
          puVar2 = (uint *)0x1;
        }
        puRam7a26ee4f = puVar2;
        puVar13 = (undefined4 *)FUN_0c689664((int)puVar2 * 4);
        puVar14 = puRam7a26ee4f;
        uVar17 = *unaff_r4;
        *unaff_r4 = (uint)puVar13;
        if (uVar17 == 0) {
          unaff_r4[1] = (uint)puVar14;
        }
        else {
          puRam7a26ee4f = puVar14;
          FUN_0c688864(uVar17,unaff_r4[1] << 2);
          puVar14 = puRam7a26ee4f;
          puVar13 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = (uint)puRam7a26ee4f;
        }
        *puVar13 = 0;
        if (puVar14 == (uint *)0x1) {
          piVar15 = (int *)unaff_r4[2];
          if (piVar15 != (int *)0x0) {
            pbVar4 = (byte *)0x0;
            puVar2 = (uint *)piVar15[1];
LAB_0c885132:
            *(undefined4 *)(*unaff_r4 + ((uint)puVar2 & (uint)pbVar4) * 4) = 0x2013d11c;
            uVar17 = (uint)puVar2 & (uint)pbVar4;
            piVar8 = (int *)*piVar15;
            while (piVar9 = piVar8, piVar9 != (int *)0x0) {
              uVar18 = (uint)pbVar4 & piVar9[1];
              if (uVar18 != uVar17) {
                if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar18 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar9;
                  *piVar9 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
                  **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar9;
                  uVar18 = uVar17;
                  piVar9 = piVar15;
                }
              }
              uVar17 = uVar18;
              piVar15 = piVar9;
              piVar8 = (int *)*piVar9;
            }
          }
          goto LAB_0c880060;
        }
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)puVar2 * 4 - iVar3 != 0);
        piVar15 = (int *)unaff_r4[2];
        if (piVar15 != (int *)0x0) {
          pbVar4 = (byte *)((int)puVar14 + -1);
          puVar2 = (uint *)piVar15[1];
          if (((uint)pbVar4 & (uint)puVar14) == 0) goto LAB_0c885132;
          if (puVar14 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 - (int)puVar14 * ((uint)puVar2 / (uint)puVar14));
          }
          *(undefined4 *)(*unaff_r4 + (int)puVar2 * 4) = 0x2013d11c;
LAB_0c880874:
          do {
            puVar10 = puVar2;
            piVar8 = piVar15;
            piVar15 = (int *)*piVar8;
            while( true ) {
              if (piVar15 == (int *)0x0) goto LAB_0c880060;
              puVar2 = (uint *)piVar15[1];
              if (puVar14 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 - (int)puVar14 * ((uint)puVar2 / (uint)puVar14));
              }
              if (puVar2 == puVar10) goto LAB_0c880874;
              if (*(int *)(*unaff_r4 + (int)puVar2 * 4) == 0) break;
              *piVar8 = *piVar15;
              *piVar15 = **(int **)(*unaff_r4 + (int)puVar2 * 4);
              **(undefined4 **)(*unaff_r4 + (int)puVar2 * 4) = piVar15;
              piVar15 = (int *)*piVar8;
            }
            *(int **)(*unaff_r4 + (int)puVar2 * 4) = piVar8;
          } while( true );
        }
        goto LAB_0c880060;
      }
    }
    uVar17 = *unaff_r4;
    if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) == 0) {
      puVar21 = (uint *)((uint)puVar21 & (uint)((int)unaff_r5 + -1));
LAB_0c8800b6:
      unaff_r9 = (uint *)((int)puVar21 << 2);
      goto LAB_0c87ee8e;
    }
    if (puVar21 < unaff_r5) goto LAB_0c8800b6;
    unaff_r9 = (uint *)(((int)puVar21 - (int)unaff_r5 * ((uint)puVar21 / (uint)unaff_r5)) * 4);
    puVar2 = *(uint **)(uVar17 + (int)unaff_r9);
    if (puVar2 != (uint *)0x0) goto LAB_0c87ee98;
LAB_0c880084:
    uVar18 = unaff_r4[2];
    unaff_r4[2] = (uint)unaff_r8;
    *unaff_r8 = uVar18;
    pbVar4 = (byte *)(uVar17 + (int)unaff_r9);
    pbVar4[0] = 0x1c;
    pbVar4[1] = 0xd1;
    pbVar4[2] = 0x13;
    pbVar4[3] = 0x20;
    if (*unaff_r8 != 0) {
      puVar2 = *(uint **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
        puVar2 = (uint *)((uint)puVar2 & (uint)((int)unaff_r5 + -1));
      }
      else if (unaff_r5 <= puVar2) {
        puVar2 = (uint *)((int)puVar2 - (int)unaff_r5 * ((uint)puVar2 / (uint)unaff_r5));
      }
      *(uint **)(*unaff_r4 + (int)puVar2 * 4) = unaff_r8;
    }
LAB_0c87eea2:
    unaff_r4[3] = unaff_r4[3] + 1;
    goto joined_r0x0c87eed6;
  }
LAB_0c87e682:
  puVar21 = puRam7a26ee4b;
  puVar2 = (uint *)0x7a26f257;
  bVar1 = bRam7a26f25b;
  while( true ) {
    puVar14 = puRam7a26ee3b;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar2[3],puVar2[1] & 0xfffffffe);
      puVar14 = puRam7a26ee3b;
    }
    puRam7a26ee3b = puVar14;
    if (puVar2 == puVar21) break;
    bVar1 = (byte)puVar2[-3];
    puVar2 = puVar2 + -4;
  }
  puVar10 = (uint *)0x0;
  puVar14[4] = 0x14;
  *puVar14 = 0x10;
  uRam7a26ef58 = uRam2cca677c;
  uRam7a26ef5c = uRam2cca6780;
  *(byte *)((int)puVar14 + 9) = 0;
  *(byte *)(puVar14 + 3) = 0;
  puVar2 = puRam7a26ee3b;
  unaff_r8 = (uint *)0x6;
  uRam7a26ef6c = uRam2cca678c;
  uRam7a26ef70 = uRam2cca6790;
  uRam7a26ef68 = uRam2cca6788;
  pbVar4 = (byte *)((int)puRam7a26ee3b + 0x1b);
  pbVar4[0] = 0;
  pbVar4[1] = 1;
  puVar2[8] = 0x12;
  puVar21 = puRam7a26ee3b;
  uRam7a26ef7c = uRam2cca6798;
  uRam7a26ef80 = uRam2cca679c;
  uRam7a26ef78 = uRam2cca6794;
  puRam7a26ee3b[0xc] = 0x12;
  uRam7a26ef8c = uRam2cca67a4;
  uRam7a26ef88 = uRam2cca67a0;
  *(byte *)(puVar21 + 0xb) = 2;
  *(byte *)((int)puVar21 + 0x2a) = 0;
  unaff_r11 = (uint *)0x2013d100;
  uRam7a26ef90 = uRam2cca67a8;
  puVar21[0x10] = 10;
  uRam7a26efa8 = uRam2cb436e4;
  uRam7a26ef98 = uRam2cb40904;
  uRam7a26ef9c = uRam2cb40908;
  puVar21[0x14] = 6;
  uRam7a26efaa = uRam2cb436e6;
  puVar2 = puRam2013d104;
  *(byte *)((int)puVar21 + 0x3a) = 0;
  *(byte *)(puVar21 + 0xf) = 3;
  *(byte *)(puVar21 + 0x13) = 4;
  *(byte *)(puVar21 + 0x17) = 5;
  *(byte *)((int)puVar21 + 0x46) = 0;
  *(byte *)(puVar21 + 0x15) = 0;
  if (puVar2 != (uint *)0x0) {
    do {
      puRam2013d100[(int)puVar10] = 0;
      puVar14 = puRam2013d108;
      puVar10 = (uint *)((int)puVar10 + 1);
    } while (puVar2 != puVar10);
    uRam2013d10c = 0;
    puRam2013d108 = (uint *)0x0;
    if (puVar14 != (uint *)0x0) {
      puVar21 = (uint *)0x5bd1e995;
      puRam7a26ee4f = puRam7a26ee3b;
      do {
        puVar2 = puRam7a26ee4f;
        unaff_r10 = puVar14 + 2;
        FUN_0c15daf8(unaff_r10,puRam7a26ee4f);
        *(byte *)(puVar14 + 5) = (byte)puVar2[3];
        if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
          uVar17 = puVar14[3];
          unaff_r5 = (uint *)puVar14[4];
        }
        else {
          uVar17 = (uint)(byte)((byte)*unaff_r10 >> 1);
          unaff_r5 = (uint *)((int)puVar14 + 9);
        }
        unaff_r9 = (uint *)*puVar14;
        uVar18 = uVar17;
        if (3 < uVar17) {
          puVar2 = (uint *)((uVar17 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
          uVar11 = uVar17;
          do {
            puVar10 = unaff_r5 + 1;
            uVar11 = uVar11 * 0x5bd1e995 ^
                     (*unaff_r5 * 0x5bd1e995 ^ *unaff_r5 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
            unaff_r5 = puVar10;
          } while (puVar10 != puVar2);
          uVar18 = uVar17 & 3;
          uVar17 = uVar11;
          unaff_r5 = puVar2;
        }
        if (uVar18 == 2) {
LAB_0c8829d4:
          uVar17 = uVar17 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c87e81c:
          uVar17 = (uVar17 ^ (byte)*unaff_r5) * 0x5bd1e995;
        }
        else {
          if (uVar18 == 3) {
            uVar17 = uVar17 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
            goto LAB_0c8829d4;
          }
          if (uVar18 == 1) goto LAB_0c87e81c;
        }
        uVar17 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
        puVar2 = (uint *)(uVar17 ^ uVar17 >> 0xf);
        puVar14[1] = (uint)puVar2;
        unaff_r8 = puRam2013d104;
        if (puRam2013d104 == (uint *)0x0) {
          fVar29 = fRam2013d110 * 0.0;
          fVar30 = (float)(uRam2013d10c + 1);
          if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
            puVar2 = (uint *)0x1;
          }
          else {
            unaff_r4 = (uint *)0x0;
LAB_0c883312:
            puVar2 = (uint *)((int)unaff_r4 + 1);
          }
          fVar29 = (float)FPRoundInt(fVar30 / fRam2013d110,0x20,1,0);
          unaff_r4 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (unaff_r4 < puVar2) {
            unaff_r4 = puVar2;
          }
          if (unaff_r4 == (uint *)0x1) {
            if ((uint *)0x1 < unaff_r8) {
              unaff_r4 = (uint *)0x2;
              goto LAB_0c882c86;
            }
            puRam7a26ee53 = puVar14;
            puVar2 = (uint *)FUN_0c689664(8);
            puVar14 = puRam7a26ee53;
            if (puRam2013d100 != (uint *)0x0) {
              unaff_r4 = (uint *)0x2;
              puVar14 = puRam2013d100;
              puRam2013d100 = puVar2;
LAB_0c87e96c:
              FUN_0c688864(puVar14,(int)puRam2013d104 << 2);
              goto LAB_0c87e97e;
            }
            unaff_r4 = (uint *)0x2;
            puRam2013d100 = puVar2;
            *puVar2 = 0;
            puRam2013d104 = (uint *)0x2;
LAB_0c87e98c:
            iVar3 = 4;
            do {
              pbVar4 = (byte *)((int)puRam2013d100 + iVar3);
              pbVar4[0] = 0;
              puVar2 = puRam2013d108;
              pbVar4[1] = 0;
              pbVar4[2] = 0;
              pbVar4[3] = 0;
              iVar3 = iVar3 + 4;
            } while (iVar3 != (int)unaff_r4 * 4);
            puVar22 = puRam2013d104;
            if (puRam2013d108 == (uint *)0x0) goto LAB_0c87ea52;
            pbVar4 = (byte *)((int)unaff_r4 + -1);
            puVar10 = (uint *)puRam2013d108[1];
            if (((uint)pbVar4 & (uint)unaff_r4) == 0) goto LAB_0c8842ac;
            if (unaff_r4 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)unaff_r4 * ((uint)puVar10 / (uint)unaff_r4));
            }
            puRam2013d100[(int)puVar10] = 0x2013d108;
LAB_0c87e9cc:
            do {
              puVar12 = puVar10;
              puVar25 = puVar2;
              puVar2 = (uint *)*puVar25;
              while( true ) {
                puVar22 = puRam2013d104;
                if (puVar2 == (uint *)0x0) goto LAB_0c87ea52;
                puVar10 = (uint *)puVar2[1];
                if (unaff_r4 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)unaff_r4 * ((uint)puVar10 / (uint)unaff_r4)
                                    );
                }
                if (puVar10 == puVar12) goto LAB_0c87e9cc;
                if (puRam2013d100[(int)puVar10] == 0) break;
                *puVar25 = *puVar2;
                *puVar2 = *(uint *)puRam2013d100[(int)puVar10];
                *(uint **)puRam2013d100[(int)puVar10] = puVar2;
                puVar2 = (uint *)*puVar25;
              }
              puRam2013d100[(int)puVar10] = (uint)puVar25;
            } while( true );
          }
LAB_0c87e940:
          if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
            puRam7a26ee53 = puVar14;
            unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
            puVar14 = puRam7a26ee53;
            unaff_r8 = puRam2013d104;
          }
          if (unaff_r8 < unaff_r4) {
            puRam7a26ee53 = puVar14;
            if ((uint *)0x3fffffff < unaff_r4) goto LAB_0c885a04;
            puVar2 = (uint *)FUN_0c689664((int)unaff_r4 << 2);
            bVar28 = puRam2013d100 != (uint *)0x0;
            puVar14 = puRam2013d100;
            puRam2013d100 = puVar2;
            if (bVar28) goto LAB_0c87e96c;
LAB_0c87e97e:
            puVar14 = puRam7a26ee53;
            puRam2013d104 = unaff_r4;
            *puRam2013d100 = 0;
            if (unaff_r4 != (uint *)0x1) goto LAB_0c87e98c;
            puVar22 = puRam2013d104;
            if (puRam2013d108 != (uint *)0x0) {
              pbVar4 = (byte *)0x0;
              puVar10 = (uint *)puRam2013d108[1];
LAB_0c8842ac:
              puVar2 = puRam2013d108;
              puRam2013d100[(uint)puVar10 & (uint)pbVar4] = 0x2013d108;
              uVar17 = (uint)puVar10 & (uint)pbVar4;
              puVar10 = (uint *)*puVar2;
              while (puVar25 = puVar10, puVar22 = puRam2013d104, puVar25 != (uint *)0x0) {
                uVar18 = puVar25[1] & (uint)pbVar4;
                if (uVar18 != uVar17) {
                  if (puRam2013d100[uVar18] == 0) {
                    puRam2013d100[uVar18] = (uint)puVar2;
                  }
                  else {
                    *puVar2 = *puVar25;
                    *puVar25 = *(uint *)puRam2013d100[uVar18];
                    *(uint **)puRam2013d100[uVar18] = puVar25;
                    puVar25 = puVar2;
                    uVar18 = uVar17;
                  }
                }
                uVar17 = uVar18;
                puVar2 = puVar25;
                puVar10 = (uint *)*puVar25;
              }
            }
          }
          else {
LAB_0c882c86:
            puVar22 = unaff_r8;
            if (unaff_r4 < unaff_r8) goto LAB_0c882c8c;
          }
LAB_0c87ea52:
          puVar10 = (uint *)((int)puVar22 + -1);
          puVar2 = (uint *)puVar14[1];
          puVar25 = (uint *)((uint)puVar22 & (uint)puVar10);
          puVar12 = puRam2013d100;
          unaff_r8 = puVar22;
          goto LAB_0c87ea60;
        }
        puVar10 = (uint *)((int)puRam2013d104 + -1);
        puVar25 = (uint *)((uint)puRam2013d104 & (uint)puVar10);
        puRam7a26ee53 = puVar10;
        if (puVar25 == (uint *)0x0) {
          puVar12 = (uint *)((uint)puVar10 & (uint)puVar2);
          puVar13 = (undefined4 *)puRam2013d100[(int)puVar12];
          if (puVar13 == (undefined4 *)0x0) goto LAB_0c8832e2;
LAB_0c87e860:
          unaff_r5 = (uint *)*puVar13;
          if (unaff_r5 == (uint *)0x0) goto LAB_0c8832e2;
          puRam7a26ee37 = puRam2013d100;
          puRam7a26ee3f = puVar10;
          puRam7a26ee43 = puVar14;
          puRam7a26ee47 = unaff_r9;
          puRam7a26ee4b = puVar25;
          do {
            puVar10 = (uint *)unaff_r5[1];
            if (puVar2 != puVar10) {
              if (puRam7a26ee4b == (uint *)0x0) {
                while ((puVar12 == (uint *)((uint)puVar10 & (uint)puRam7a26ee53) &&
                       (unaff_r5 = (uint *)*unaff_r5, unaff_r5 != (uint *)0x0))) {
                  puVar10 = (uint *)unaff_r5[1];
                  if (puVar2 == puVar10) {
                    bVar1 = (byte)unaff_r5[2];
                    goto joined_r0x0c881c12;
                  }
                }
              }
              else {
                while( true ) {
                  if (unaff_r8 <= puVar10) {
                    puVar10 = (uint *)((int)puVar10 -
                                      (int)unaff_r8 * ((uint)puVar10 / (uint)unaff_r8));
                  }
                  if ((puVar12 != puVar10) ||
                     (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) break;
                  puVar10 = (uint *)unaff_r5[1];
                  if (puVar2 == puVar10) goto LAB_0c87e8a0;
                }
              }
LAB_0c87e8d6:
              fVar30 = (float)(uRam2013d10c + 1);
              fVar29 = (float)unaff_r8 * fRam2013d110;
              puVar10 = puRam7a26ee3f;
              puVar12 = puRam7a26ee37;
              puVar14 = puRam7a26ee43;
              unaff_r9 = puRam7a26ee47;
              puVar25 = puRam7a26ee4b;
              if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
              goto LAB_0c87e90c;
              goto LAB_0c87ea60;
            }
LAB_0c87e8a0:
            bVar1 = (byte)unaff_r5[2];
joined_r0x0c881c12:
            if ((bVar1 & 1) == 0) {
              uVar17 = (uint)(bVar1 >> 1);
              if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) goto LAB_0c881ff2;
              if (uVar17 != (byte)((byte)*unaff_r10 >> 1)) goto LAB_0c87e8d0;
              pbVar4 = (byte *)((int)puVar14 + 9);
LAB_0c881c32:
              unaff_r9 = puRam7a26ee47;
              if (uVar17 != 0) {
                pbVar4 = pbVar4 + -1;
                puVar10 = unaff_r5 + 2;
                do {
                  puVar10 = (uint *)((int)puVar10 + 1);
                  pbVar4 = pbVar4 + 1;
                  if (*(byte *)puVar10 != *pbVar4) goto LAB_0c87e8d0;
                } while ((byte *)((int)unaff_r5 + (uVar17 - (int)puVar10) + 8) != (byte *)0x0);
              }
              goto LAB_0c87ea8e;
            }
            uVar17 = unaff_r5[3];
            if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
LAB_0c881ff2:
              if (puVar14[3] == uVar17) {
                pbVar4 = (byte *)puVar14[4];
                if ((bVar1 & 1) == 0) goto LAB_0c881c32;
                uVar17 = unaff_r5[4];
                goto LAB_0c87e8c6;
              }
            }
            else if (uVar17 == (byte)((byte)*unaff_r10 >> 1)) {
              uVar17 = unaff_r5[4];
              pbVar4 = (byte *)((int)puVar14 + 9);
LAB_0c87e8c6:
              iVar3 = FUN_0c130b48(uVar17,pbVar4);
              unaff_r9 = puRam7a26ee47;
              if (iVar3 == 0) goto LAB_0c87ea8e;
            }
LAB_0c87e8d0:
            unaff_r5 = (uint *)*unaff_r5;
            if (unaff_r5 == (uint *)0x0) goto LAB_0c87e8d6;
          } while( true );
        }
        puVar12 = puVar2;
        if (puRam2013d104 <= puVar2) {
          puVar12 = (uint *)((int)puVar2 - (int)puRam2013d104 * ((uint)puVar2 / (uint)puRam2013d104)
                            );
        }
        puVar13 = (undefined4 *)puRam2013d100[(int)puVar12];
        if (puVar13 != (undefined4 *)0x0) goto LAB_0c87e860;
LAB_0c8832e2:
        fVar30 = (float)(uRam2013d10c + 1);
        puVar12 = puRam2013d100;
        if ((int)((uint)((float)puRam2013d104 * fRam2013d110 < fVar30) << 0x1f) < 0) {
LAB_0c87e90c:
          unaff_r4 = (uint *)((int)unaff_r8 * 2);
          if (unaff_r8 < (uint *)0x3) goto LAB_0c883312;
          fVar29 = (float)FPRoundInt(fVar30 / fRam2013d110,0x20,1,0);
          puVar2 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (((uint)puRam7a26ee53 & (uint)unaff_r8) != 0) {
            unaff_r4 = (uint *)((int)unaff_r4 + 1);
          }
          if (unaff_r4 < puVar2) {
            unaff_r4 = puVar2;
          }
          if (unaff_r4 != (uint *)0x1) goto LAB_0c87e940;
          unaff_r4 = (uint *)0x2;
LAB_0c882c8c:
          fVar29 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
          puVar2 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
          unaff_r5 = unaff_r4;
          if (((uint *)0x2 < unaff_r8) && (((uint)((int)unaff_r8 + -1) & (uint)unaff_r8) == 0)) {
            if ((uint *)0x1 < puVar2) {
              puVar2 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar2 + -1)) & 0xff));
              if (unaff_r4 < puVar2) goto LAB_0c883c24;
              goto LAB_0c883c2a;
            }
            if (puVar2 <= unaff_r4) goto LAB_0c882cc8;
            unaff_r5 = (uint *)0x1;
LAB_0c883c32:
            puRam7a26ee53 = puVar14;
            puVar14 = (uint *)FUN_0c689664((int)unaff_r5 * 4);
            puVar2 = puRam2013d100;
            bVar28 = puRam2013d100 != (uint *)0x0;
            puRam2013d100 = puVar14;
            if (bVar28) {
              FUN_0c688864(puVar2,(int)puRam2013d104 << 2);
            }
            puVar14 = puRam7a26ee53;
            puRam2013d104 = unaff_r5;
            *puRam2013d100 = 0;
            if (unaff_r5 == (uint *)0x1) {
              puVar22 = puRam2013d104;
              if (puRam2013d108 != (uint *)0x0) {
                pbVar4 = (byte *)0x0;
                puVar2 = (uint *)puRam2013d108[1];
LAB_0c8858c8:
                puVar10 = puRam2013d108;
                puRam2013d100[(uint)puVar2 & (uint)pbVar4] = 0x2013d108;
                uVar17 = (uint)puVar2 & (uint)pbVar4;
                puVar2 = (uint *)*puVar10;
                while (puVar25 = puVar2, puVar22 = puRam2013d104, puVar25 != (uint *)0x0) {
                  uVar18 = puVar25[1] & (uint)pbVar4;
                  if (uVar18 != uVar17) {
                    if (puRam2013d100[uVar18] == 0) {
                      puRam2013d100[uVar18] = (uint)puVar10;
                    }
                    else {
                      *puVar10 = *puVar25;
                      *puVar25 = *(uint *)puRam2013d100[uVar18];
                      *(uint **)puRam2013d100[uVar18] = puVar25;
                      puVar25 = puVar10;
                      uVar18 = uVar17;
                    }
                  }
                  uVar17 = uVar18;
                  puVar10 = puVar25;
                  puVar2 = (uint *)*puVar25;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                pbVar4 = (byte *)((int)puRam2013d100 + iVar3);
                pbVar4[0] = 0;
                puVar10 = puRam2013d108;
                pbVar4[1] = 0;
                pbVar4[2] = 0;
                pbVar4[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)unaff_r5 * 4 != iVar3);
              puVar22 = puRam2013d104;
              if (puRam2013d108 != (uint *)0x0) {
                pbVar4 = (byte *)((int)unaff_r5 + -1);
                puVar2 = (uint *)puRam2013d108[1];
                if (((uint)pbVar4 & (uint)unaff_r5) == 0) goto LAB_0c8858c8;
                if (unaff_r5 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)unaff_r5 * ((uint)puVar2 / (uint)unaff_r5));
                }
                puRam2013d100[(int)puVar2] = 0x2013d108;
LAB_0c883ca8:
                puVar12 = puVar2;
                puVar25 = puVar10;
                puVar10 = (uint *)*puVar25;
                puVar22 = puRam2013d104;
                if (puVar10 != (uint *)0x0) {
                  while( true ) {
                    puVar2 = (uint *)puVar10[1];
                    if (unaff_r5 <= puVar2) {
                      puVar2 = (uint *)((int)puVar2 -
                                       (int)unaff_r5 * ((uint)puVar2 / (uint)unaff_r5));
                    }
                    if (puVar2 == puVar12) goto LAB_0c883ca8;
                    if (puRam2013d100[(int)puVar2] == 0) break;
                    *puVar25 = *puVar10;
                    *puVar10 = *(uint *)puRam2013d100[(int)puVar2];
                    *(uint **)puRam2013d100[(int)puVar2] = puVar10;
                    puVar10 = (uint *)*puVar25;
                    puVar22 = puRam2013d104;
                    if (puVar10 == (uint *)0x0) goto LAB_0c87ea52;
                  }
                  puRam2013d100[(int)puVar2] = (uint)puVar25;
                  goto LAB_0c883ca8;
                }
              }
            }
            goto LAB_0c87ea52;
          }
          puRam7a26ee53 = puVar14;
          puVar2 = (uint *)FUN_0c14b6ec(puVar2);
          puVar14 = puRam7a26ee53;
          if (unaff_r4 < puVar2) {
LAB_0c883c24:
            unaff_r5 = puVar2;
            puVar22 = puRam2013d104;
            if (unaff_r8 <= puVar2) goto LAB_0c87ea52;
LAB_0c883c2a:
            if ((uint *)0x3fffffff < unaff_r5) goto LAB_0c885a04;
            goto LAB_0c883c32;
          }
LAB_0c882cc8:
          puVar2 = puRam2013d100;
          if (unaff_r4 != (uint *)0x0) goto LAB_0c883c2a;
          if (puRam2013d100 == (uint *)0x0) {
            puVar12 = (uint *)0x0;
            puRam2013d100 = unaff_r4;
          }
          else {
            puRam2013d100 = unaff_r4;
            puRam7a26ee53 = puVar14;
            FUN_0c688864(puVar2,(int)puRam2013d104 << 2);
            puVar12 = puRam2013d100;
            puVar14 = puRam7a26ee53;
          }
          unaff_r8 = (uint *)0x0;
          puVar10 = (uint *)0xffffffff;
          puVar2 = (uint *)puVar14[1];
          puRam2013d104 = unaff_r4;
LAB_0c882cfe:
          puVar2 = (uint *)((uint)puVar2 & (uint)puVar10);
          puVar12 = (uint *)puVar12[(int)puVar2];
          puVar25 = (uint *)0x0;
        }
        else {
LAB_0c87ea60:
          if (puVar25 == (uint *)0x0) goto LAB_0c882cfe;
          if (unaff_r8 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 - (int)unaff_r8 * ((uint)puVar2 / (uint)unaff_r8));
          }
          puVar12 = (uint *)puVar12[(int)puVar2];
        }
        if (puVar12 == (uint *)0x0) {
          *puVar14 = (uint)puRam2013d108;
          puRam2013d108 = puVar14;
          puRam2013d100[(int)puVar2] = 0x2013d108;
          if (*puVar14 != 0) {
            puVar2 = *(uint **)(*puVar14 + 4);
            if (puVar25 == (uint *)0x0) {
              puVar2 = (uint *)((uint)puVar2 & (uint)puVar10);
            }
            else if (unaff_r8 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)unaff_r8 * ((uint)puVar2 / (uint)unaff_r8));
            }
            puRam2013d100[(int)puVar2] = (uint)puVar14;
          }
        }
        else {
          *puVar14 = *puVar12;
          *puVar12 = (uint)puVar14;
        }
        uRam2013d10c = uRam2013d10c + 1;
LAB_0c87ea8e:
        puRam7a26ee4f = puRam7a26ee4f + 4;
        if (unaff_r9 == (uint *)0x0) {
          puVar2 = puRam7a26ee53;
          if (puRam7a26ee4f != (uint *)0x7a26efb7) goto LAB_0c87eee0;
          goto LAB_0c87eae8;
        }
        puVar14 = unaff_r9;
      } while (puRam7a26ee4f != (uint *)0x7a26efb7);
      bVar1 = (byte)unaff_r9[2];
      puVar2 = (uint *)*unaff_r9;
      while( true ) {
        puVar21 = puVar2;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r9[4],unaff_r9[2] & 0xfffffffe);
          FUN_0c688864(unaff_r9,0x18);
        }
        else {
          FUN_0c688864(unaff_r9,0x18);
        }
        puVar2 = puRam7a26ee53;
        if (puVar21 == (uint *)0x0) break;
        bVar1 = (byte)puVar21[2];
        puVar2 = (uint *)*puVar21;
        unaff_r9 = puVar21;
      }
LAB_0c87eae8:
      puRam7a26ee53 = puVar2;
      unaff_r5 = (uint *)0x7a26efb7;
      if ((int)((uint)(byte)puRam7a26ee3b[0x14] << 0x1f) < 0) {
        FUN_0c688864(puRam7a26ee3b[0x16],puRam7a26ee3b[0x14] & 0xfffffffe);
        if ((int)((uint)(byte)puRam7a26ee3b[0x10] << 0x1f) < 0) goto LAB_0c884b72;
LAB_0c87eb00:
        if (-1 < (int)((uint)(byte)puRam7a26ee3b[0xc] << 0x1f)) goto LAB_0c87eb0c;
LAB_0c884b8c:
        FUN_0c688864(puRam7a26ee3b[0xe],puRam7a26ee3b[0xc] & 0xfffffffe);
        if ((int)((uint)(byte)puRam7a26ee3b[8] << 0x1f) < 0) goto LAB_0c884ba6;
LAB_0c87eb18:
        if (-1 < (int)((uint)(byte)puRam7a26ee3b[4] << 0x1f)) goto LAB_0c87eb22;
LAB_0c884bbe:
        FUN_0c688864(puRam7a26ee3b[6],puRam7a26ee3b[4] & 0xfffffffe);
        bVar1 = (byte)*puRam7a26ee3b;
      }
      else {
        if (-1 < (int)((uint)(byte)puRam7a26ee3b[0x10] << 0x1f)) goto LAB_0c87eb00;
LAB_0c884b72:
        FUN_0c688864(puRam7a26ee3b[0x12],puRam7a26ee3b[0x10] & 0xfffffffe);
        if ((int)((uint)(byte)puRam7a26ee3b[0xc] << 0x1f) < 0) goto LAB_0c884b8c;
LAB_0c87eb0c:
        if (-1 < (int)((uint)(byte)puRam7a26ee3b[8] << 0x1f)) goto LAB_0c87eb18;
LAB_0c884ba6:
        FUN_0c688864(puRam7a26ee3b[10],puRam7a26ee3b[8] & 0xfffffffe);
        if ((int)((uint)(byte)puRam7a26ee3b[4] << 0x1f) < 0) goto LAB_0c884bbe;
LAB_0c87eb22:
        bVar1 = (byte)*puRam7a26ee3b;
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puRam7a26ee3b[2],*puRam7a26ee3b & 0xfffffffe);
      }
      puVar2 = puRam2013d0f0;
      puVar21 = (uint *)0x0;
      uRam7a26efb7 = 0;
      uRam7a26efc0 = uRam2cca6780;
      uRam7a26efbb = CONCAT31((int3)uRam2cca677c,0x10);
      uRam7a26efbf = (undefined1)((uint)uRam2cca677c >> 0x18);
      uRam7a26efd0 = uRam2cca678c;
      uRam7a26efcb = CONCAT31((int3)uRam2cca6788,0x14);
      uRam7a26efcf = (undefined1)((uint)uRam2cca6788 >> 0x18);
      uRam7a26efd4 = uRam2cca6790;
      uRam7a26efe0 = uRam2cca6798;
      uRam7a26efe4 = uRam2cca679c;
      uRam7a26efdb = CONCAT31((int3)uRam2cca6794,0x12);
      uRam7a26efdf = (undefined1)((uint)uRam2cca6794 >> 0x18);
      uRam7a26eff4 = uRam2cca67a8;
      uRam7a26efc7 = 1;
      uRam7a26efe7 = 3;
      uRam7a26eff0 = uRam2cca67a4;
      uRam7a26efeb = CONCAT31((int3)uRam2cca67a0,0x12);
      uRam7a26efef = (undefined1)((uint)uRam2cca67a0 >> 0x18);
      uRam7a26efc4 = 0;
      uRam7a26efd6 = 0x200;
      uRam7a26efe5 = 0;
      uRam7a26eff5 = 0;
      uRam7a26eff7 = 4;
      uRam7a26f007 = 5;
      unaff_r4 = (uint *)0x2013d0ec;
      uRam7a26f000 = uRam2cb40908;
      uRam7a26f00b = CONCAT13(uRam2cb436e6,CONCAT21(uRam2cb436e4,6));
      uRam7a26effb = CONCAT31((int3)uRam2cb40904,10);
      uRam7a26efff = (undefined1)((uint)uRam2cb40904 >> 0x18);
      uRam7a26f001 = 0;
      uRam7a26f00f = 0;
      if (puRam2013d0f0 == (uint *)0x0) {
LAB_0c87f0a0:
        puRam7a26ee53 = (uint *)0x7a26efb7;
      }
      else {
        do {
          puRam2013d0ec[(int)puVar21] = 0;
          unaff_r11 = puRam2013d0f4;
          puVar21 = (uint *)((int)puVar21 + 1);
        } while (puVar2 != puVar21);
        puRam2013d0f4 = (uint *)0x0;
        uRam2013d0f8 = 0;
        if (unaff_r11 == (uint *)0x0) goto LAB_0c87f0a0;
        unaff_r9 = (uint *)0x7a26efc7;
        do {
          *(byte *)(unaff_r11 + 2) = (byte)unaff_r9[-4];
          puRam7a26ee53 = unaff_r9;
          FUN_0c15daf8(unaff_r11 + 3,unaff_r9 + -3);
          puVar2 = unaff_r11 + 2;
          puVar21 = (uint *)(uint)(byte)*puVar2;
          unaff_r8 = (uint *)*unaff_r11;
          unaff_r11[1] = (uint)puVar21;
          if (puRam2013d0f0 == (uint *)0x0) {
            fVar29 = (float)(uRam2013d0f8 + 1);
            if ((int)((uint)(fRam2013d0fc * 0.0 < fVar29) << 0x1f) < 0) {
              unaff_r10 = (uint *)0x0;
LAB_0c88331a:
              puVar2 = (uint *)((int)unaff_r10 + 1);
            }
            else {
              puVar2 = (uint *)0x1;
            }
            fVar29 = (float)FPRoundInt(fVar29 / fRam2013d0fc,0x20,1,0);
            unaff_r10 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (unaff_r10 < puVar2) {
              unaff_r10 = puVar2;
            }
            if (unaff_r10 == (uint *)0x1) {
              if ((uint *)0x1 < puRam2013d0f0) {
                unaff_r10 = (uint *)0x2;
                goto LAB_0c8832b6;
              }
              puVar2 = (uint *)FUN_0c689664(8);
              if (puRam2013d0ec != (uint *)0x0) {
                unaff_r10 = (uint *)0x2;
                puVar21 = puRam2013d0ec;
                puRam2013d0ec = puVar2;
LAB_0c882a5a:
                FUN_0c688864(puVar21,(int)puRam2013d0f0 << 2);
                goto LAB_0c882a64;
              }
              puRam2013d0ec = puVar2;
              *puVar2 = 0;
              unaff_r10 = (uint *)0x2;
              puRam2013d0f0 = (uint *)0x2;
LAB_0c882a74:
              iVar3 = 4;
              do {
                pbVar4 = (byte *)((int)puRam2013d0ec + iVar3);
                pbVar4[0] = 0;
                puVar2 = puRam2013d0f4;
                pbVar4[1] = 0;
                pbVar4[2] = 0;
                pbVar4[3] = 0;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)unaff_r10 * 4);
              if (puRam2013d0f4 == (uint *)0x0) goto LAB_0c882af2;
              pbVar4 = (byte *)((int)unaff_r10 + -1);
              puVar21 = (uint *)puRam2013d0f4[1];
              if (((uint)pbVar4 & (uint)unaff_r10) == 0) goto LAB_0c884418;
              if (unaff_r10 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)unaff_r10 * ((uint)puVar21 / (uint)unaff_r10)
                                  );
              }
              puRam2013d0ec[(int)puVar21] = 0x2013d0f4;
LAB_0c882ab0:
              do {
                puVar10 = puVar21;
                puVar14 = puVar2;
                puVar2 = (uint *)*puVar14;
                while( true ) {
                  if (puVar2 == (uint *)0x0) goto LAB_0c882af2;
                  puVar21 = (uint *)puVar2[1];
                  if (unaff_r10 <= puVar21) {
                    puVar21 = (uint *)((int)puVar21 -
                                      (int)unaff_r10 * ((uint)puVar21 / (uint)unaff_r10));
                  }
                  if (puVar21 == puVar10) goto LAB_0c882ab0;
                  if (puRam2013d0ec[(int)puVar21] == 0) break;
                  *puVar14 = *puVar2;
                  *puVar2 = *(uint *)puRam2013d0ec[(int)puVar21];
                  *(uint **)puRam2013d0ec[(int)puVar21] = puVar2;
                  puVar2 = (uint *)*puVar14;
                }
                puRam2013d0ec[(int)puVar21] = (uint)puVar14;
              } while( true );
            }
LAB_0c882a30:
            if (((uint)((int)unaff_r10 + -1) & (uint)unaff_r10) != 0) {
              unaff_r10 = (uint *)FUN_0c14b6ec(unaff_r10);
            }
            if (puRam2013d0f0 < unaff_r10) {
              puVar21 = puRam2013d0f0;
              if ((uint *)0x3fffffff < unaff_r10) goto LAB_0c885a04;
              puVar2 = (uint *)FUN_0c689664((int)unaff_r10 << 2);
              bVar28 = puRam2013d0ec != (uint *)0x0;
              puVar21 = puRam2013d0ec;
              puRam2013d0ec = puVar2;
              if (bVar28) goto LAB_0c882a5a;
LAB_0c882a64:
              puRam2013d0f0 = unaff_r10;
              *puRam2013d0ec = 0;
              if (unaff_r10 != (uint *)0x1) goto LAB_0c882a74;
              if (puRam2013d0f4 != (uint *)0x0) {
                pbVar4 = (byte *)0x0;
                puVar21 = (uint *)puRam2013d0f4[1];
LAB_0c884418:
                puVar2 = puRam2013d0f4;
                puRam2013d0ec[(uint)puVar21 & (uint)pbVar4] = 0x2013d0f4;
                uVar17 = (uint)puVar21 & (uint)pbVar4;
                puVar21 = (uint *)*puVar2;
                while (puVar14 = puVar21, puVar14 != (uint *)0x0) {
                  uVar18 = puVar14[1] & (uint)pbVar4;
                  if (uVar18 != uVar17) {
                    if (puRam2013d0ec[uVar18] == 0) {
                      puRam2013d0ec[uVar18] = (uint)puVar2;
                    }
                    else {
                      *puVar2 = *puVar14;
                      *puVar14 = *(uint *)puRam2013d0ec[uVar18];
                      *(uint **)puRam2013d0ec[uVar18] = puVar14;
                      puVar14 = puVar2;
                      uVar18 = uVar17;
                    }
                  }
                  uVar17 = uVar18;
                  puVar2 = puVar14;
                  puVar21 = (uint *)*puVar14;
                }
              }
            }
            else {
LAB_0c8832b6:
              if (unaff_r10 < puRam2013d0f0) goto LAB_0c88318c;
            }
LAB_0c882af2:
            puVar14 = (uint *)((int)puRam2013d0f0 + -1);
            puVar21 = (uint *)unaff_r11[1];
            uVar17 = (uint)puRam2013d0f0 & (uint)puVar14;
            goto LAB_0c882b00;
          }
          puVar14 = (uint *)((int)puRam2013d0f0 + -1);
          uVar17 = (uint)puRam2013d0f0 & (uint)puVar14;
          puRam7a26ee4f = puVar14;
          if (uVar17 == 0) {
            puVar10 = (uint *)((uint)puVar21 & (uint)puVar14);
            piVar15 = (int *)puRam2013d0ec[(int)puVar10];
            if (piVar15 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
            fVar29 = (float)(uRam2013d0f8 + 1);
            if ((int)((uint)((float)puRam2013d0f0 * fRam2013d0fc < fVar29) << 0x1f) < 0) {
LAB_0c883154:
              unaff_r10 = (uint *)((int)puRam2013d0f0 * 2);
              if (puRam2013d0f0 < (uint *)0x3) goto LAB_0c88331a;
              fVar29 = (float)FPRoundInt(fVar29 / fRam2013d0fc,0x20,1,0);
              puVar2 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (((uint)puVar14 & (uint)puRam2013d0f0) != 0) {
                unaff_r10 = (uint *)((int)unaff_r10 + 1);
              }
              if (unaff_r10 < puVar2) {
                unaff_r10 = puVar2;
              }
              if (unaff_r10 != (uint *)0x1) goto LAB_0c882a30;
              unaff_r10 = (uint *)0x2;
LAB_0c88318c:
              puVar21 = puRam2013d0f0;
              fVar29 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
              puVar14 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
              puVar2 = unaff_r10;
              if (((uint *)0x2 < puRam2013d0f0) &&
                 (((uint)((int)puRam2013d0f0 + -1) & (uint)puRam2013d0f0) == 0)) {
                if ((uint *)0x1 < puVar14) {
                  puVar14 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar14 + -1)) & 0xff));
                  if (unaff_r10 < puVar14) goto LAB_0c883e40;
                  goto LAB_0c883e46;
                }
                if (puVar14 <= unaff_r10) goto LAB_0c8831c2;
                puVar2 = (uint *)0x1;
LAB_0c883e4e:
                puRam7a26ee4f = puVar2;
                puVar14 = (uint *)FUN_0c689664((int)puVar2 * 4);
                puVar21 = puRam2013d0ec;
                bVar28 = puRam2013d0ec != (uint *)0x0;
                puRam2013d0ec = puVar14;
                if (bVar28) {
                  FUN_0c688864(puVar21,(int)puRam2013d0f0 << 2);
                }
                puVar21 = puRam7a26ee4f;
                bVar28 = puRam7a26ee4f == (uint *)0x1;
                puRam2013d0f0 = puRam7a26ee4f;
                *puRam2013d0ec = 0;
                if (bVar28) {
                  if (puRam2013d0f4 != (uint *)0x0) {
                    pbVar4 = (byte *)0x0;
                    puVar2 = (uint *)puRam2013d0f4[1];
LAB_0c8855b4:
                    puVar21 = puRam2013d0f4;
                    puRam2013d0ec[(uint)puVar2 & (uint)pbVar4] = 0x2013d0f4;
                    uVar17 = (uint)puVar2 & (uint)pbVar4;
                    puVar2 = (uint *)*puVar21;
                    while (puVar14 = puVar2, puVar14 != (uint *)0x0) {
                      uVar18 = puVar14[1] & (uint)pbVar4;
                      if (uVar17 != uVar18) {
                        if (puRam2013d0ec[uVar18] == 0) {
                          puRam2013d0ec[uVar18] = (uint)puVar21;
                        }
                        else {
                          *puVar21 = *puVar14;
                          *puVar14 = *(uint *)puRam2013d0ec[uVar18];
                          *(uint **)puRam2013d0ec[uVar18] = puVar14;
                          puVar14 = puVar21;
                          uVar18 = uVar17;
                        }
                      }
                      uVar17 = uVar18;
                      puVar21 = puVar14;
                      puVar2 = (uint *)*puVar14;
                    }
                  }
                }
                else {
                  iVar3 = 4;
                  do {
                    pbVar4 = (byte *)((int)puRam2013d0ec + iVar3);
                    pbVar4[0] = 0;
                    puVar14 = puRam2013d0f4;
                    pbVar4[1] = 0;
                    pbVar4[2] = 0;
                    pbVar4[3] = 0;
                    iVar3 = iVar3 + 4;
                  } while ((int)puVar2 * 4 - iVar3 != 0);
                  if (puRam2013d0f4 != (uint *)0x0) {
                    pbVar4 = (byte *)((int)puVar21 + -1);
                    puVar2 = (uint *)puRam2013d0f4[1];
                    if (((uint)pbVar4 & (uint)puVar21) == 0) goto LAB_0c8855b4;
                    if (puVar21 <= puVar2) {
                      puVar2 = (uint *)((int)puVar2 - (int)puVar21 * ((uint)puVar2 / (uint)puVar21))
                      ;
                    }
                    puRam2013d0ec[(int)puVar2] = 0x2013d0f4;
LAB_0c883eb2:
                    puVar25 = puVar2;
                    puVar10 = puVar14;
                    puVar14 = (uint *)*puVar10;
                    if (puVar14 != (uint *)0x0) {
                      while( true ) {
                        puVar2 = (uint *)puVar14[1];
                        if (puVar21 <= puVar2) {
                          puVar2 = (uint *)((int)puVar2 -
                                           (int)puVar21 * ((uint)puVar2 / (uint)puVar21));
                        }
                        if (puVar2 == puVar25) goto LAB_0c883eb2;
                        if (puRam2013d0ec[(int)puVar2] == 0) break;
                        *puVar10 = *puVar14;
                        *puVar14 = *(uint *)puRam2013d0ec[(int)puVar2];
                        *(uint **)puRam2013d0ec[(int)puVar2] = puVar14;
                        puVar14 = (uint *)*puVar10;
                        if (puVar14 == (uint *)0x0) goto LAB_0c882af2;
                      }
                      puRam2013d0ec[(int)puVar2] = (uint)puVar10;
                      goto LAB_0c883eb2;
                    }
                  }
                }
                goto LAB_0c882af2;
              }
              puVar14 = (uint *)FUN_0c14b6ec(puVar14);
              if (unaff_r10 < puVar14) {
LAB_0c883e40:
                puVar2 = puVar14;
                if (puVar21 <= puVar14) goto LAB_0c882af2;
LAB_0c883e46:
                if ((uint *)0x3fffffff < puVar2) goto LAB_0c885a04;
                goto LAB_0c883e4e;
              }
LAB_0c8831c2:
              puVar14 = puRam2013d0ec;
              if (unaff_r10 != (uint *)0x0) goto LAB_0c883e46;
              if (puRam2013d0ec == (uint *)0x0) {
                puVar2 = (uint *)0x0;
                puRam2013d0ec = unaff_r10;
              }
              else {
                puRam2013d0ec = unaff_r10;
                FUN_0c688864(puVar14,(int)puRam2013d0f0 << 2);
                puVar2 = puRam2013d0ec;
              }
              puVar14 = (uint *)0xffffffff;
              puVar21 = (uint *)unaff_r11[1];
              puVar10 = (uint *)0x0;
              puRam2013d0f0 = unaff_r10;
LAB_0c8831f0:
              puVar21 = (uint *)((uint)puVar21 & (uint)puVar14);
              puVar2 = (uint *)puVar2[(int)puVar21];
              uVar17 = 0;
            }
            else {
LAB_0c882b00:
              puVar2 = puRam2013d0ec;
              puVar10 = puRam2013d0f0;
              if (uVar17 == 0) goto LAB_0c8831f0;
              if (puRam2013d0f0 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 -
                                  (int)puRam2013d0f0 * ((uint)puVar21 / (uint)puRam2013d0f0));
              }
              puVar2 = (uint *)puRam2013d0ec[(int)puVar21];
            }
            if (puVar2 == (uint *)0x0) {
              *unaff_r11 = (uint)puRam2013d0f4;
              puRam2013d0f4 = unaff_r11;
              puRam2013d0ec[(int)puVar21] = 0x2013d0f4;
              if (*unaff_r11 != 0) {
                puVar2 = *(uint **)(*unaff_r11 + 4);
                if (uVar17 == 0) {
                  puVar2 = (uint *)((uint)puVar2 & (uint)puVar14);
                }
                else if (puVar10 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)puVar10 * ((uint)puVar2 / (uint)puVar10));
                }
                puRam2013d0ec[(int)puVar2] = (uint)unaff_r11;
              }
            }
            else {
              *unaff_r11 = *puVar2;
              *puVar2 = (uint)unaff_r11;
            }
            uRam2013d0f8 = uRam2013d0f8 + 1;
          }
          else {
            puVar10 = puVar21;
            if (puRam2013d0f0 <= puVar21) {
              puVar10 = (uint *)((int)puVar21 -
                                (int)puRam2013d0f0 * ((uint)puVar21 / (uint)puRam2013d0f0));
            }
            piVar15 = (int *)puRam2013d0ec[(int)puVar10];
            if (piVar15 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
            piVar15 = (int *)*piVar15;
            if (piVar15 == (int *)0x0) goto LAB_0c8835b8;
            puRam7a26ee4b = unaff_r11;
            if (uVar17 == 0) {
              puRam7a26ee47 = puRam2013d0f0;
              do {
                while (puRam7a26ee43 = puRam2013d0ec, puVar21 != (uint *)piVar15[1]) {
                  if ((puVar10 != (uint *)((uint)piVar15[1] & (uint)puVar14)) ||
                     (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c88312c;
                }
                if (*(byte *)(piVar15 + 2) == (byte)*puVar2) goto LAB_0c87eca6;
                piVar15 = (int *)*piVar15;
              } while (piVar15 != (int *)0x0);
LAB_0c88312c:
              fVar29 = (float)(uRam2013d0f8 + 1);
              fVar30 = (float)puRam2013d0f0 * fRam2013d0fc;
              if (fVar29 != fVar30 && fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30)))
              goto LAB_0c883154;
              goto LAB_0c882b00;
            }
            while( true ) {
              puVar25 = (uint *)piVar15[1];
              puRam7a26ee47 = puVar14;
              if (puVar21 != puVar25) {
                if (puRam2013d0f0 <= puVar25) {
                  puVar25 = (uint *)((int)puVar25 -
                                    (int)puRam2013d0f0 * ((uint)puVar25 / (uint)puRam2013d0f0));
                }
                if (puVar10 == puVar25) goto LAB_0c87ec8e;
                goto LAB_0c88312c;
              }
              if ((byte)*puVar2 == *(byte *)(piVar15 + 2)) break;
LAB_0c87ec8e:
              piVar15 = (int *)*piVar15;
              if (piVar15 == (int *)0x0) goto LAB_0c88312c;
            }
          }
LAB_0c87eca6:
          if (unaff_r8 == (uint *)0x0) goto LAB_0c87ecf4;
          unaff_r9 = unaff_r9 + 4;
          unaff_r11 = unaff_r8;
        } while (unaff_r9 != (uint *)0x7a26f027);
        bVar1 = (byte)unaff_r8[3];
        puVar2 = (uint *)*unaff_r8;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(unaff_r8[5],unaff_r8[3] & 0xfffffffe);
            FUN_0c688864(unaff_r8,0x18);
          }
          else {
            FUN_0c688864(unaff_r8,0x18);
          }
          if (puVar2 == (uint *)0x0) break;
          bVar1 = (byte)puVar2[3];
          unaff_r8 = puVar2;
          puVar2 = (uint *)*puVar2;
        }
LAB_0c87ecf4:
        uVar17 = uRam7a26f00b;
        if (puRam7a26ee53 == (uint *)0x7a26f017) goto joined_r0x0c87ed06;
      }
      unaff_r11 = (uint *)0x0;
      puRam7a26ee4b = (uint *)0x7a26efb7;
      do {
        unaff_r5 = puRam2013d0f0;
        unaff_r10 = puRam7a26ee53 + 4;
        puVar21 = (uint *)(uint)(byte)unaff_r10[-4];
        puRam7a26ee53 = unaff_r10;
        if (puRam2013d0f0 == (uint *)0x0) {
          unaff_r8 = (uint *)0x0;
        }
        else {
          pbVar4 = (byte *)((int)puRam2013d0f0 + -1);
          if (((uint)puRam2013d0f0 & (uint)pbVar4) == 0) {
            puVar2 = (uint *)((uint)puVar21 & (uint)pbVar4);
          }
          else {
            puVar2 = puVar21;
            if (puRam2013d0f0 <= puVar21) {
              puVar2 = (uint *)((int)puVar21 -
                               (int)puRam2013d0f0 * ((uint)puVar21 / (uint)puRam2013d0f0));
            }
          }
          unaff_r8 = (uint *)((int)puVar2 << 2);
          if (((undefined4 *)puRam2013d0ec[(int)puVar2] == (undefined4 *)0x0) ||
             (piVar15 = *(int **)puRam2013d0ec[(int)puVar2], piVar15 == (int *)0x0))
          goto LAB_0c87f17c;
          if (((uint)puRam2013d0f0 & (uint)pbVar4) == 0) {
            do {
              if (puVar21 == (uint *)piVar15[1]) {
                if ((uint *)(uint)*(byte *)(piVar15 + 2) == puVar21) goto joined_r0x0c87f116;
                piVar15 = (int *)*piVar15;
              }
              else {
                if (puVar2 != (uint *)((uint)piVar15[1] & (uint)pbVar4)) break;
                piVar15 = (int *)*piVar15;
              }
            } while (piVar15 != (int *)0x0);
            goto LAB_0c87f17c;
          }
          while( true ) {
            puVar14 = (uint *)piVar15[1];
            if (puVar21 == puVar14) {
              if ((uint *)(uint)*(byte *)(piVar15 + 2) != puVar21) goto LAB_0c87f0f8;
              goto joined_r0x0c87f116;
            }
            if (puVar14 < puRam2013d0f0) break;
            if (puVar2 != (uint *)((int)puVar14 -
                                  (int)puRam2013d0f0 * ((uint)puVar14 / (uint)puRam2013d0f0)))
            goto LAB_0c87f17c;
LAB_0c87f0f8:
            piVar15 = (int *)*piVar15;
            if (piVar15 == (int *)0x0) goto LAB_0c87f17c;
          }
          if (puVar2 == puVar14) goto LAB_0c87f0f8;
        }
LAB_0c87f17c:
        unaff_r9 = (uint *)FUN_0c689664(0x18);
        puVar2 = unaff_r9 + 2;
        if (puVar2 != (uint *)0x0) {
          *(byte *)(unaff_r9 + 2) = (byte)unaff_r10[-4];
          if ((int)((uint)(byte)unaff_r10[-3] << 0x1f) < 0) {
            puVar14 = (uint *)unaff_r10[-2];
            puRam7a26ee4f = (uint *)unaff_r10[-1];
            if (puVar14 < (uint *)0xb) {
              *(byte *)(unaff_r9 + 3) = (byte)((int)puVar14 << 1);
              pbVar4 = (byte *)((int)unaff_r9 + 0xd);
            }
            else {
              puRam7a26ee3f = puVar2;
              if ((uint *)0xffffffef < puVar14) goto LAB_0c885a04;
              puRam7a26ee47 = (uint *)((uint)(puVar14 + 4) & 0xfffffff0);
              puRam7a26ee43 = puVar14;
              pbVar4 = (byte *)FUN_0c689664(puRam7a26ee47);
              puVar14 = puRam7a26ee43;
              puVar2 = puRam7a26ee3f;
              uVar17 = (uint)puRam7a26ee47 | 1;
              puRam7a26ee3f[2] = (uint)puRam7a26ee43;
              puVar2[3] = (uint)pbVar4;
              puVar2[1] = uVar17;
            }
            func_0x0c4c7d80(pbVar4,puRam7a26ee4f,(byte *)((int)puVar14 + 1));
          }
          else {
            uVar18 = unaff_r10[-1];
            uVar17 = unaff_r10[-2];
            unaff_r9[3] = unaff_r10[-3];
            unaff_r9[4] = uVar17;
            unaff_r9[5] = uVar18;
          }
        }
        fVar29 = fRam2013d0fc;
        fVar31 = (float)(uRam2013d0f8 + 1);
        fVar30 = (float)unaff_r5 * fRam2013d0fc;
        unaff_r9[1] = (uint)puVar21;
        *unaff_r9 = 0;
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
          puVar2 = puRam2013d0ec;
          if (unaff_r5 == (uint *)0x0) {
            puVar2 = (uint *)0x1;
            goto LAB_0c87fa72;
          }
LAB_0c87f1de:
          puVar21 = *(uint **)((int)puVar2 + (int)unaff_r8);
          if (puVar21 != (uint *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
          puVar21 = unaff_r9;
          *unaff_r9 = (uint)puRam2013d0f4;
          puRam2013d0f4 = puVar21;
          pbVar4 = (byte *)((int)puVar2 + (int)unaff_r8);
          pbVar4[0] = 0xf4;
          pbVar4[1] = 0xd0;
          pbVar4[2] = 0x13;
          pbVar4[3] = 0x20;
          if (*unaff_r9 != 0) {
            puVar2 = *(uint **)(*unaff_r9 + 4);
            if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
              puVar2 = (uint *)((uint)puVar2 & (uint)((int)unaff_r5 + -1));
            }
            else if (unaff_r5 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)unaff_r5 * ((uint)puVar2 / (uint)unaff_r5));
            }
            puRam2013d0ec[(int)puVar2] = (uint)unaff_r9;
          }
        }
        else {
          puVar2 = (uint *)((int)unaff_r5 * 2);
          if (unaff_r5 < (uint *)0x3) {
            puVar2 = (uint *)((int)puVar2 + 1);
          }
          else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
            puVar2 = (uint *)((int)puVar2 + 1);
          }
LAB_0c87fa72:
          fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
          puVar14 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (puVar14 < puVar2) {
            puVar14 = puVar2;
          }
          if (puVar14 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013d0f0) {
              puVar14 = (uint *)0x2;
              goto LAB_0c880c68;
            }
            puVar2 = (uint *)FUN_0c689664(8);
            if (puRam2013d0ec != (uint *)0x0) {
              puVar14 = (uint *)0x2;
              puVar10 = puRam2013d0ec;
              puRam2013d0ec = puVar2;
LAB_0c87faba:
              FUN_0c688864(puVar10,(int)puRam2013d0f0 << 2);
              goto LAB_0c87fac4;
            }
            puRam2013d0ec = puVar2;
            *puVar2 = 0;
            puVar14 = (uint *)0x2;
            puRam2013d0f0 = (uint *)0x2;
LAB_0c87fad4:
            iVar3 = 4;
            do {
              pbVar4 = (byte *)((int)puRam2013d0ec + iVar3);
              pbVar4[0] = 0;
              puVar2 = puRam2013d0f4;
              pbVar4[1] = 0;
              pbVar4[2] = 0;
              pbVar4[3] = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar14 * 4 != iVar3);
            if (puRam2013d0f4 != (uint *)0x0) {
              pbVar4 = (byte *)((int)puVar14 + -1);
              puVar10 = (uint *)puRam2013d0f4[1];
              if (((uint)pbVar4 & (uint)puVar14) == 0) goto LAB_0c88166e;
              if (puVar14 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar14 * ((uint)puVar10 / (uint)puVar14));
              }
              puRam2013d0ec[(int)puVar10] = 0x2013d0f4;
LAB_0c87fb08:
              puVar12 = puVar10;
              puVar25 = puVar2;
              puVar2 = (uint *)*puVar25;
              if (puVar2 != (uint *)0x0) {
                while( true ) {
                  puVar10 = (uint *)puVar2[1];
                  if (puVar14 <= puVar10) {
                    puVar10 = (uint *)((int)puVar10 - (int)puVar14 * ((uint)puVar10 / (uint)puVar14)
                                      );
                  }
                  if (puVar10 == puVar12) goto LAB_0c87fb08;
                  if (puRam2013d0ec[(int)puVar10] == 0) break;
                  *puVar25 = *puVar2;
                  *puVar2 = *(uint *)puRam2013d0ec[(int)puVar10];
                  *(uint **)puRam2013d0ec[(int)puVar10] = puVar2;
                  puVar2 = (uint *)*puVar25;
                  if (puVar2 == (uint *)0x0) goto LAB_0c87fb4a;
                }
                puRam2013d0ec[(int)puVar10] = (uint)puVar25;
                goto LAB_0c87fb08;
              }
            }
          }
          else {
            if (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0) {
              puVar14 = (uint *)FUN_0c14b6ec(puVar14);
            }
            if (puRam2013d0f0 < puVar14) {
              unaff_r5 = puRam2013d0f0;
              unaff_r8 = puVar14;
              if ((uint *)0x3fffffff < puVar14) goto LAB_0c885a04;
              puVar2 = (uint *)FUN_0c689664((int)puVar14 << 2);
              bVar28 = puRam2013d0ec != (uint *)0x0;
              puVar10 = puRam2013d0ec;
              puRam2013d0ec = puVar2;
              if (bVar28) goto LAB_0c87faba;
LAB_0c87fac4:
              puRam2013d0f0 = puVar14;
              *puRam2013d0ec = 0;
              if (puVar14 != (uint *)0x1) goto LAB_0c87fad4;
              if (puRam2013d0f4 != (uint *)0x0) {
                pbVar4 = (byte *)0x0;
                puVar10 = (uint *)puRam2013d0f4[1];
LAB_0c88166e:
                puVar2 = puRam2013d0f4;
                puRam2013d0ec[(uint)puVar10 & (uint)pbVar4] = 0x2013d0f4;
                uVar17 = (uint)puVar10 & (uint)pbVar4;
                puVar14 = (uint *)*puVar2;
                while (puVar10 = puVar14, puVar10 != (uint *)0x0) {
                  uVar18 = puVar10[1] & (uint)pbVar4;
                  if (uVar18 != uVar17) {
                    if (puRam2013d0ec[uVar18] == 0) {
                      puRam2013d0ec[uVar18] = (uint)puVar2;
                    }
                    else {
                      *puVar2 = *puVar10;
                      *puVar10 = *(uint *)puRam2013d0ec[uVar18];
                      *(uint **)puRam2013d0ec[uVar18] = puVar10;
                      puVar10 = puVar2;
                      uVar18 = uVar17;
                    }
                  }
                  uVar17 = uVar18;
                  puVar2 = puVar10;
                  puVar14 = (uint *)*puVar10;
                }
              }
            }
            else {
LAB_0c880c68:
              unaff_r5 = puRam2013d0f0;
              if (puVar14 < puRam2013d0f0) {
                fVar29 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
                puVar10 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
                puVar2 = puVar14;
                if ((puRam2013d0f0 < (uint *)0x3) ||
                   (((uint)((int)puRam2013d0f0 + -1) & (uint)puRam2013d0f0) != 0)) {
                  puVar10 = (uint *)FUN_0c14b6ec();
                  if (puVar14 < puVar10) {
LAB_0c880d7a:
                    puVar2 = puVar10;
                    if (unaff_r5 <= puVar10) goto LAB_0c87fb4a;
                  }
                  else {
LAB_0c881b30:
                    puVar10 = puRam2013d0ec;
                    if (puVar14 == (uint *)0x0) {
                      if (puRam2013d0ec == (uint *)0x0) {
                        puVar2 = (uint *)0x0;
                        puRam2013d0ec = puVar14;
                      }
                      else {
                        puRam2013d0ec = puVar14;
                        FUN_0c688864(puVar10,(int)puRam2013d0f0 << 2);
                        puVar2 = puRam2013d0ec;
                      }
                      unaff_r5 = (uint *)0x0;
                      unaff_r8 = (uint *)((int)puVar21 << 2);
                      puRam2013d0f0 = puVar14;
                      goto LAB_0c87f1de;
                    }
                  }
LAB_0c880cae:
                  unaff_r8 = puVar14;
                  if ((uint *)0x3fffffff < puVar2) goto LAB_0c885a04;
                }
                else {
                  if ((uint *)0x1 < puVar10) {
                    puVar10 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar10 + -1)) & 0xff));
                    if (puVar14 < puVar10) goto LAB_0c880d7a;
                    goto LAB_0c880cae;
                  }
                  if (puVar10 <= puVar14) goto LAB_0c881b30;
                  puVar2 = (uint *)0x1;
                }
                puRam7a26ee4f = puVar2;
                puVar10 = (uint *)FUN_0c689664((int)puVar2 * 4);
                puVar14 = puRam2013d0ec;
                bVar28 = puRam2013d0ec != (uint *)0x0;
                puRam2013d0ec = puVar10;
                if (bVar28) {
                  FUN_0c688864(puVar14,(int)puRam2013d0f0 << 2);
                }
                puVar14 = puRam7a26ee4f;
                pbVar4 = (byte *)0x0;
                bVar28 = puRam7a26ee4f == (uint *)0x1;
                puRam2013d0f0 = puRam7a26ee4f;
                *puRam2013d0ec = 0;
                if (bVar28) {
                  if (puRam2013d0f4 != (uint *)0x0) {
                    puVar2 = (uint *)puRam2013d0f4[1];
LAB_0c8850c8:
                    puVar14 = puRam2013d0f4;
                    puRam2013d0ec[(uint)puVar2 & (uint)pbVar4] = 0x2013d0f4;
                    uVar17 = (uint)puVar2 & (uint)pbVar4;
                    puVar2 = (uint *)*puVar14;
                    while (puVar10 = puVar2, puVar10 != (uint *)0x0) {
                      uVar18 = puVar10[1] & (uint)pbVar4;
                      if (uVar18 != uVar17) {
                        if (puRam2013d0ec[uVar18] == 0) {
                          puRam2013d0ec[uVar18] = (uint)puVar14;
                        }
                        else {
                          *puVar14 = *puVar10;
                          *puVar10 = *(uint *)puRam2013d0ec[uVar18];
                          *(uint **)puRam2013d0ec[uVar18] = puVar10;
                          uVar18 = uVar17;
                          puVar10 = puVar14;
                        }
                      }
                      uVar17 = uVar18;
                      puVar14 = puVar10;
                      puVar2 = (uint *)*puVar10;
                    }
                  }
                }
                else {
                  iVar3 = 4;
                  do {
                    pbVar4 = (byte *)((int)puRam2013d0ec + iVar3);
                    pbVar4[0] = 0;
                    puVar10 = puRam2013d0f4;
                    pbVar4[1] = 0;
                    pbVar4[2] = 0;
                    pbVar4[3] = 0;
                    iVar3 = iVar3 + 4;
                  } while ((int)puVar2 * 4 - iVar3 != 0);
                  if (puRam2013d0f4 != (uint *)0x0) {
                    pbVar4 = (byte *)((int)puVar14 + -1);
                    puVar2 = (uint *)puRam2013d0f4[1];
                    if (((uint)pbVar4 & (uint)puVar14) == 0) goto LAB_0c8850c8;
                    if (puVar14 <= puVar2) {
                      puVar2 = (uint *)((int)puVar2 - (int)puVar14 * ((uint)puVar2 / (uint)puVar14))
                      ;
                    }
                    puRam2013d0ec[(int)puVar2] = 0x2013d0f4;
LAB_0c880d20:
                    puVar12 = puVar10;
                    puVar25 = puVar2;
                    puVar10 = (uint *)*puVar12;
                    if (puVar10 != (uint *)0x0) {
                      while( true ) {
                        puVar2 = (uint *)puVar10[1];
                        if (puVar14 <= puVar2) {
                          puVar2 = (uint *)((int)puVar2 -
                                           (int)puVar14 * ((uint)puVar2 / (uint)puVar14));
                        }
                        if (puVar2 == puVar25) goto LAB_0c880d20;
                        if (puRam2013d0ec[(int)puVar2] == 0) break;
                        *puVar12 = *puVar10;
                        *puVar10 = *(uint *)puRam2013d0ec[(int)puVar2];
                        *(uint **)puRam2013d0ec[(int)puVar2] = puVar10;
                        puVar10 = (uint *)*puVar12;
                        if (puVar10 == (uint *)0x0) goto LAB_0c87fb4a;
                      }
                      puRam2013d0ec[(int)puVar2] = (uint)puVar12;
                      goto LAB_0c880d20;
                    }
                  }
                }
              }
            }
          }
LAB_0c87fb4a:
          unaff_r5 = puRam2013d0f0;
          puVar2 = puRam2013d0ec;
          if (((uint)((int)puRam2013d0f0 + -1) & (uint)puRam2013d0f0) == 0) {
            puVar21 = (uint *)((uint)puVar21 & (uint)((int)puRam2013d0f0 + -1));
LAB_0c87fb9e:
            unaff_r8 = (uint *)((int)puVar21 << 2);
            goto LAB_0c87f1de;
          }
          if (puVar21 < puRam2013d0f0) goto LAB_0c87fb9e;
          iVar3 = (int)puVar21 - (int)puRam2013d0f0 * ((uint)puVar21 / (uint)puRam2013d0f0);
          unaff_r8 = (uint *)(iVar3 * 4);
          puVar21 = (uint *)puRam2013d0ec[iVar3];
          if (puVar21 == (uint *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
          *unaff_r9 = *puVar21;
          *puVar21 = (uint)unaff_r9;
        }
        uRam2013d0f8 = uRam2013d0f8 + 1;
joined_r0x0c87f116:
        bVar28 = puRam7a26ee53 == (uint *)0x7a26f017;
        puRam7a26ee53 = unaff_r10;
        if (bVar28) {
          unaff_r5 = puRam7a26ee4b;
          uVar17 = (uint)(byte)puRam7a26ee4b[0x15];
joined_r0x0c87ed06:
          puRam7a26ee53 = (uint *)0x7a26f017;
          if ((int)(uVar17 << 0x1f) < 0) {
            FUN_0c688864(unaff_r5[0x17],unaff_r5[0x15] & 0xfffffffe);
            bVar1 = (byte)unaff_r5[0x11];
          }
          else {
            bVar1 = (byte)unaff_r5[0x11];
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(unaff_r5[0x13],unaff_r5[0x11] & 0xfffffffe);
            bVar1 = (byte)unaff_r5[0xd];
          }
          else {
            bVar1 = (byte)unaff_r5[0xd];
          }
          puVar2 = (uint *)((uint)bVar1 << 0x1f);
          if ((int)puVar2 < 0) {
            puVar2 = (uint *)FUN_0c688864(unaff_r5[0xf],unaff_r5[0xd] & 0xfffffffe);
            bVar1 = (byte)unaff_r5[9];
          }
          else {
            bVar1 = (byte)unaff_r5[9];
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            puVar2 = (uint *)FUN_0c688864(unaff_r5[0xb],unaff_r5[9] & 0xfffffffe);
            bVar1 = (byte)unaff_r5[5];
          }
          else {
            bVar1 = (byte)unaff_r5[5];
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            puVar2 = (uint *)FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
            bVar1 = (byte)unaff_r5[1];
          }
          else {
            bVar1 = (byte)unaff_r5[1];
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            puVar2 = (uint *)FUN_0c688864(unaff_r5[3],unaff_r5[1] & 0xfffffffe);
            return puVar2;
          }
          return puVar2;
        }
      } while( true );
    }
  }
  puRam7a26ee4f = puRam7a26ee3b;
LAB_0c87eee0:
  unaff_r10 = (uint *)0x5bd1e995;
  puRam7a26ee53 = (uint *)((int)puRam7a26ee4f + 1);
  if (-1 < (int)((uint)(byte)*puRam7a26ee4f << 0x1f)) goto LAB_0c87f07e;
LAB_0c87eef6:
  uVar18 = *(uint *)((int)puRam7a26ee53 + 3);
  uVar17 = uVar18;
  puVar2 = *(uint **)((int)puRam7a26ee53 + 7);
  puVar21 = *(uint **)((int)puRam7a26ee53 + 7);
  if (uVar18 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
  puVar21 = (uint *)((uVar18 - 4 & 0xfffffffc) + 4 + (int)puVar2);
  puVar14 = puVar2;
  uVar11 = uVar18;
  do {
    puVar10 = puVar14 + 1;
    uVar11 = uVar11 * 0x5bd1e995 ^
             (*puVar14 * 0x5bd1e995 ^ *puVar14 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
    puVar14 = puVar10;
  } while (puVar10 != puVar21);
  uVar17 = uVar18 & 3;
  if (uVar17 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
  if (uVar17 == 3) {
    uVar11 = uVar11 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10 ^
             (uint)*(byte *)((int)puVar21 + 1) << 8;
  }
  else if (uVar17 != 1) goto LAB_0c87ef4a;
  do {
    uVar11 = (uVar11 ^ (byte)*puVar21) * 0x5bd1e995;
LAB_0c87ef4a:
    unaff_r5 = puRam2013d104;
    uVar17 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
    unaff_r9 = (uint *)(uVar17 ^ uVar17 >> 0xf);
    puVar21 = puRam7a26ee43;
    if (puRam2013d104 == (uint *)0x0) {
      puRam7a26ee4b = puRam2013d104;
    }
    else {
      puRam7a26ee3f = (uint *)((int)puRam2013d104 + -1);
      puRam7a26ee47 = (uint *)((uint)puRam2013d104 & (uint)puRam7a26ee3f);
      if (puRam7a26ee47 == (uint *)0x0) {
        unaff_r8 = (uint *)((uint)unaff_r9 & (uint)puRam7a26ee3f);
      }
      else {
        unaff_r8 = unaff_r9;
        if (puRam2013d104 <= unaff_r9) {
          unaff_r8 = (uint *)((int)unaff_r9 -
                             (int)puRam2013d104 * ((uint)unaff_r9 / (uint)puRam2013d104));
        }
      }
      puRam7a26ee4b = (uint *)((int)unaff_r8 << 2);
      if ((int *)puRam2013d100[(int)unaff_r8] != (int *)0x0) {
        for (piVar15 = *(int **)puRam2013d100[(int)unaff_r8]; puRam7a26ee43 = puVar2,
            piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          puVar2 = (uint *)piVar15[1];
          if (unaff_r9 != puVar2) {
            puVar21 = puRam7a26ee43;
            if (puRam7a26ee47 == (uint *)0x0) {
              do {
                if ((unaff_r8 != (uint *)((uint)puVar2 & (uint)puRam7a26ee3f)) ||
                   (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c87efdc;
                puVar2 = (uint *)piVar15[1];
              } while (unaff_r9 != puVar2);
            }
            else {
              do {
                if (unaff_r5 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)unaff_r5 * ((uint)puVar2 / (uint)unaff_r5));
                }
                if ((unaff_r8 != puVar2) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                goto LAB_0c87efdc;
                puVar2 = (uint *)piVar15[1];
              } while (unaff_r9 != puVar2);
            }
          }
          bVar1 = *(byte *)(piVar15 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar15[3] == uVar18) &&
               (iVar3 = FUN_0c130b48(piVar15[4],puRam7a26ee43,uVar18), iVar3 == 0))
            goto LAB_0c87f05c;
          }
          else if (uVar18 == bVar1 >> 1) {
            if (uVar18 == 0) goto LAB_0c87f05c;
            pbVar5 = (byte *)((int)puRam7a26ee43 + -1);
            pbVar4 = (byte *)(piVar15 + 2);
            while( true ) {
              pbVar4 = pbVar4 + 1;
              pbVar5 = pbVar5 + 1;
              if (*pbVar4 != *pbVar5) break;
              if ((byte *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar4)) == (byte *)0x0)
              goto LAB_0c87f05c;
            }
          }
          puVar2 = puRam7a26ee43;
          puVar21 = puRam7a26ee43;
        }
      }
    }
LAB_0c87efdc:
    puRam7a26ee43 = puVar21;
    unaff_r4 = (uint *)FUN_0c689664(0x18);
    puVar21 = unaff_r4 + 2;
    if (puVar21 != (uint *)0x0) {
      if ((int)((uint)*(byte *)((int)puRam7a26ee53 + -1) << 0x1f) < 0) {
        unaff_r8 = *(uint **)((int)puRam7a26ee53 + 3);
        puVar2 = *(uint **)((int)puRam7a26ee53 + 7);
        if (unaff_r8 < (uint *)0xb) {
          *(byte *)(unaff_r4 + 2) = (byte)((int)unaff_r8 << 1);
          pbVar4 = (byte *)((int)unaff_r4 + 9);
        }
        else {
          puRam7a26ee43 = puVar2;
          if ((uint *)0xffffffef < unaff_r8) goto LAB_0c885a04;
          puRam7a26ee47 = (uint *)((uint)(unaff_r8 + 4) & 0xfffffff0);
          pbVar4 = (byte *)FUN_0c689664(puRam7a26ee47);
          puVar2 = puRam7a26ee47;
          unaff_r4[4] = (uint)pbVar4;
          unaff_r4[2] = (uint)puVar2 | 1;
          puVar2 = puRam7a26ee43;
          unaff_r4[3] = (uint)unaff_r8;
        }
        func_0x0c4c7d80(pbVar4,puVar2,(byte *)((int)unaff_r8 + 1));
      }
      else {
        uVar17 = *(uint *)((int)puRam7a26ee53 + 3);
        uVar18 = *(uint *)((int)puRam7a26ee53 + 7);
        *puVar21 = *(uint *)((int)puRam7a26ee53 + -1);
        unaff_r4[3] = uVar17;
        unaff_r4[4] = uVar18;
      }
      *(byte *)(unaff_r4 + 5) = *(byte *)((int)puRam7a26ee53 + 0xb);
    }
    fVar29 = fRam2013d110;
    fVar31 = (float)(uRam2013d10c + 1);
    fVar30 = (float)unaff_r5 * fRam2013d110;
    unaff_r4[1] = (uint)unaff_r9;
    *unaff_r4 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      puVar2 = puRam2013d100;
      if (unaff_r5 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c87f64a;
      }
LAB_0c87f044:
      puVar21 = *(uint **)((int)puVar2 + (int)puRam7a26ee4b);
      if (puVar21 != (uint *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
      *unaff_r4 = (uint)puRam2013d108;
      pbVar4 = (byte *)((int)puVar2 + (int)puRam7a26ee4b);
      puRam2013d108 = unaff_r4;
      pbVar4[0] = 8;
      pbVar4[1] = 0xd1;
      pbVar4[2] = 0x13;
      pbVar4[3] = 0x20;
      if (*unaff_r4 != 0) {
        puVar2 = *(uint **)(*unaff_r4 + 4);
        if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
          puVar2 = (uint *)((uint)puVar2 & (uint)((int)unaff_r5 + -1));
        }
        else if (unaff_r5 <= puVar2) {
          puVar2 = (uint *)((int)puVar2 - (int)unaff_r5 * ((uint)puVar2 / (uint)unaff_r5));
        }
        puRam2013d100[(int)puVar2] = (uint)unaff_r4;
      }
    }
    else {
      puVar2 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c87f64a:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (puVar21 < puVar2) {
        puVar21 = puVar2;
      }
      if (puVar21 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d104) {
          puVar21 = (uint *)0x2;
          goto LAB_0c88040e;
        }
        puVar2 = (uint *)FUN_0c689664(8);
        if (puRam2013d100 != (uint *)0x0) {
          puVar21 = (uint *)0x2;
          puVar14 = puRam2013d100;
          puRam2013d100 = puVar2;
          goto LAB_0c87f694;
        }
        puVar21 = (uint *)0x2;
        puRam2013d100 = puVar2;
        *puVar2 = 0;
        puRam2013d104 = (uint *)0x2;
LAB_0c87f6b0:
        iVar3 = 4;
        do {
          pbVar4 = (byte *)((int)puRam2013d100 + iVar3);
          pbVar4[0] = 0;
          puVar2 = puRam2013d108;
          pbVar4[1] = 0;
          pbVar4[2] = 0;
          pbVar4[3] = 0;
          iVar3 = iVar3 + 4;
        } while ((int)puVar21 * 4 - iVar3 != 0);
        if (puRam2013d108 != (uint *)0x0) {
          pbVar4 = (byte *)((int)puVar21 + -1);
          puVar14 = (uint *)puRam2013d108[1];
          if (((uint)pbVar4 & (uint)puVar21) != 0) {
            if (puVar21 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar21 * ((uint)puVar14 / (uint)puVar21));
            }
            puRam2013d100[(int)puVar14] = 0x2013d108;
            puVar10 = (uint *)*puVar2;
joined_r0x0c87f6ee:
            if (puVar10 != (uint *)0x0) {
              do {
                puVar25 = puVar10;
                puVar12 = (uint *)puVar25[1];
                if (puVar21 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar21 * ((uint)puVar12 / (uint)puVar21));
                }
                if (puVar12 != puVar14) {
                  if (puRam2013d100[(int)puVar12] != 0) goto code_r0x0c87f712;
                  puRam2013d100[(int)puVar12] = (uint)puVar2;
                }
                puVar10 = (uint *)*puVar25;
                puVar2 = puVar25;
                puVar14 = puVar12;
                if ((uint *)*puVar25 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c87f752;
          }
LAB_0c8812ae:
          puVar2 = puRam2013d108;
          puRam2013d100[(uint)puVar14 & (uint)pbVar4] = 0x2013d108;
          uVar17 = (uint)puVar14 & (uint)pbVar4;
          puVar21 = (uint *)*puVar2;
          while (puVar14 = puVar21, puVar14 != (uint *)0x0) {
            uVar18 = puVar14[1] & (uint)pbVar4;
            if (uVar18 != uVar17) {
              if (puRam2013d100[uVar18] == 0) {
                puRam2013d100[uVar18] = (uint)puVar2;
              }
              else {
                *puVar2 = *puVar14;
                *puVar14 = *(uint *)puRam2013d100[uVar18];
                *(uint **)puRam2013d100[uVar18] = puVar14;
                puVar14 = puVar2;
                uVar18 = uVar17;
              }
            }
            uVar17 = uVar18;
            puVar2 = puVar14;
            puVar21 = (uint *)*puVar14;
          }
        }
      }
      else {
        if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
          puVar21 = (uint *)FUN_0c14b6ec(puVar21);
        }
        if (puRam2013d104 < puVar21) {
          unaff_r5 = puRam2013d104;
          if ((uint *)0x3fffffff < puVar21) goto LAB_0c885a04;
          puVar2 = (uint *)FUN_0c689664((int)puVar21 << 2);
          bVar28 = puRam2013d100 != (uint *)0x0;
          puVar14 = puRam2013d100;
          puRam2013d100 = puVar2;
          if (bVar28) {
LAB_0c87f694:
            FUN_0c688864(puVar14,(int)puRam2013d104 << 2);
          }
          pbVar4 = (byte *)0x0;
          puRam2013d104 = puVar21;
          *puRam2013d100 = 0;
          if (puVar21 != (uint *)0x1) goto LAB_0c87f6b0;
          if (puRam2013d108 != (uint *)0x0) {
            puVar14 = (uint *)puRam2013d108[1];
            goto LAB_0c8812ae;
          }
        }
        else {
LAB_0c88040e:
          unaff_r5 = puRam2013d104;
          if (puVar21 < puRam2013d104) {
            fVar29 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((puRam2013d104 < (uint *)0x3) ||
               (((uint)((int)puRam2013d104 + -1) & (uint)puRam2013d104) != 0)) {
              puVar14 = (uint *)FUN_0c14b6ec();
              if (puVar21 < puVar14) {
LAB_0c88052e:
                unaff_r8 = puVar14;
                if (unaff_r5 <= puVar14) goto LAB_0c87f752;
              }
              else {
LAB_0c881a12:
                puVar2 = puRam2013d100;
                unaff_r8 = puVar21;
                if (puVar21 == (uint *)0x0) {
                  if (puRam2013d100 == (uint *)0x0) {
                    puVar2 = (uint *)0x0;
                    puRam2013d100 = puVar21;
                  }
                  else {
                    puRam2013d100 = puVar21;
                    FUN_0c688864(puVar2,(int)puRam2013d104 << 2);
                    puVar2 = puRam2013d100;
                  }
                  puRam7a26ee4b = (uint *)((int)unaff_r9 << 2);
                  unaff_r5 = (uint *)0x0;
                  unaff_r8 = puVar14;
                  puRam2013d104 = puVar21;
                  goto LAB_0c87f044;
                }
              }
LAB_0c880458:
              if ((uint *)0x3fffffff < unaff_r8) goto LAB_0c885a04;
            }
            else {
              if ((uint *)0x1 < puVar2) {
                puVar14 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar2 + -1)) & 0xff));
                unaff_r8 = puVar21;
                if (puVar21 < puVar14) goto LAB_0c88052e;
                goto LAB_0c880458;
              }
              puVar14 = unaff_r8;
              if (puVar2 <= puVar21) goto LAB_0c881a12;
              unaff_r8 = (uint *)0x1;
            }
            puVar21 = (uint *)FUN_0c689664((int)unaff_r8 * 4);
            puVar2 = puRam2013d100;
            bVar28 = puRam2013d100 != (uint *)0x0;
            puRam2013d100 = puVar21;
            if (bVar28) {
              FUN_0c688864(puVar2,(int)puRam2013d104 << 2);
            }
            pbVar4 = (byte *)0x0;
            puRam2013d104 = unaff_r8;
            *puRam2013d100 = 0;
            if (unaff_r8 == (uint *)0x1) {
              if (puRam2013d108 != (uint *)0x0) {
                puVar2 = (uint *)puRam2013d108[1];
LAB_0c88535a:
                puVar21 = puRam2013d108;
                puRam2013d100[(uint)puVar2 & (uint)pbVar4] = 0x2013d108;
                uVar17 = (uint)puVar2 & (uint)pbVar4;
                puVar2 = (uint *)*puVar21;
                while (puVar14 = puVar2, puVar14 != (uint *)0x0) {
                  uVar18 = puVar14[1] & (uint)pbVar4;
                  if (uVar18 != uVar17) {
                    if (puRam2013d100[uVar18] == 0) {
                      puRam2013d100[uVar18] = (uint)puVar21;
                    }
                    else {
                      *puVar21 = *puVar14;
                      *puVar14 = *(uint *)puRam2013d100[uVar18];
                      *(uint **)puRam2013d100[uVar18] = puVar14;
                      puVar14 = puVar21;
                      uVar18 = uVar17;
                    }
                  }
                  uVar17 = uVar18;
                  puVar21 = puVar14;
                  puVar2 = (uint *)*puVar14;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                pbVar4 = (byte *)((int)puRam2013d100 + iVar3);
                pbVar4[0] = 0;
                puVar21 = puRam2013d108;
                pbVar4[1] = 0;
                pbVar4[2] = 0;
                pbVar4[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)unaff_r8 * 4 != iVar3);
              if (puRam2013d108 != (uint *)0x0) {
                pbVar4 = (byte *)((int)unaff_r8 + -1);
                puVar2 = (uint *)puRam2013d108[1];
                if (((uint)pbVar4 & (uint)unaff_r8) == 0) goto LAB_0c88535a;
                if (unaff_r8 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)unaff_r8 * ((uint)puVar2 / (uint)unaff_r8));
                }
                puRam2013d100[(int)puVar2] = 0x2013d108;
LAB_0c8804d4:
                puVar10 = puVar2;
                puVar14 = puVar21;
                puVar21 = (uint *)*puVar14;
                if (puVar21 != (uint *)0x0) {
                  while( true ) {
                    puVar2 = (uint *)puVar21[1];
                    if (unaff_r8 <= puVar2) {
                      puVar2 = (uint *)((int)puVar2 -
                                       (int)unaff_r8 * ((uint)puVar2 / (uint)unaff_r8));
                    }
                    if (puVar2 == puVar10) goto LAB_0c8804d4;
                    if (puRam2013d100[(int)puVar2] == 0) break;
                    *puVar14 = *puVar21;
                    *puVar21 = *(uint *)puRam2013d100[(int)puVar2];
                    *(uint **)puRam2013d100[(int)puVar2] = puVar21;
                    puVar21 = (uint *)*puVar14;
                    if (puVar21 == (uint *)0x0) goto LAB_0c87f752;
                  }
                  puRam2013d100[(int)puVar2] = (uint)puVar14;
                  goto LAB_0c8804d4;
                }
              }
            }
          }
        }
      }
LAB_0c87f752:
      unaff_r5 = puRam2013d104;
      puVar2 = puRam2013d100;
      if (((uint)((int)puRam2013d104 + -1) & (uint)puRam2013d104) == 0) {
        unaff_r9 = (uint *)((uint)unaff_r9 & (uint)((int)puRam2013d104 + -1));
LAB_0c8800fa:
        puRam7a26ee4b = (uint *)((int)unaff_r9 << 2);
        goto LAB_0c87f044;
      }
      if (unaff_r9 < puRam2013d104) goto LAB_0c8800fa;
      iVar3 = (int)unaff_r9 - (int)puRam2013d104 * ((uint)unaff_r9 / (uint)puRam2013d104);
      puRam7a26ee4b = (uint *)(iVar3 * 4);
      puVar21 = (uint *)puRam2013d100[iVar3];
      if (puVar21 == (uint *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
      *unaff_r4 = *puVar21;
      *puVar21 = (uint)unaff_r4;
    }
    uRam2013d10c = uRam2013d10c + 1;
LAB_0c87f05c:
    puRam7a26ee4f = puRam7a26ee4f + 4;
    puVar2 = puRam7a26ee53 + 4;
    if (puRam7a26ee4f == (uint *)0x7a26efb7) goto LAB_0c87eae8;
    pbVar4 = (byte *)((int)puRam7a26ee53 + 0xf);
    puRam7a26ee53 = puVar2;
    if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c87eef6;
LAB_0c87f07e:
    uVar18 = (uint)(byte)((byte)*puRam7a26ee4f >> 1);
    uVar17 = uVar18;
    puVar2 = puRam7a26ee53;
    puVar21 = puRam7a26ee53;
    if (3 < uVar18) goto LAB_0c87ef04;
LAB_0c87f08c:
    uVar11 = uVar17;
    uVar18 = uVar17;
    puVar2 = puVar21;
    if (uVar17 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
    uVar11 = uVar11 ^ (uint)*(byte *)((int)puVar21 + 1) << 8;
  } while( true );
code_r0x0c87e57e:
  param_2 = (uint *)((int)unaff_r8 + -1);
  puRam7a26ee53 = (uint *)((uint)unaff_r8 & (uint)param_2);
  if (puRam7a26ee53 == (uint *)0x0) {
    puVar2 = (uint *)*unaff_r4;
    in_lr = (uint *)((uint)param_3 & (uint)param_2);
    param_4 = (int *)puVar2[(int)in_lr];
  }
  else {
    in_lr = param_3;
    if (unaff_r8 <= param_3) {
      in_lr = (uint *)((int)param_3 - (int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
    }
    puVar2 = (uint *)*unaff_r4;
    param_4 = (int *)puVar2[(int)in_lr];
  }
  in_r12 = param_2;
  if (param_4 != (int *)0x0) goto LAB_0c87e5f4;
LAB_0c88333c:
  in_r12 = param_2;
  fVar29 = (float)unaff_r4[4];
  fVar31 = (float)(unaff_r4[3] + 1);
  if (-1 < (int)((uint)((float)unaff_r8 * fVar29 < fVar31) << 0x1f)) goto LAB_0c881dfc;
LAB_0c881ca6:
  puVar2 = (uint *)((int)unaff_r8 * 2);
  if (unaff_r8 < (uint *)0x3) {
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    puVar21 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (puVar21 < (uint *)((int)puVar2 + 1)) {
      puVar21 = (uint *)((int)puVar2 + 1);
    }
    if (((uint)((int)puVar21 + -1) & (uint)puVar21) == 0) goto LAB_0c88275c;
LAB_0c883b00:
    puVar21 = (uint *)FUN_0c14b6ec(puVar21);
    unaff_r8 = (uint *)unaff_r4[1];
LAB_0c881cde:
    if (unaff_r8 < puVar21) goto LAB_0c88275c;
    if (unaff_r8 <= puVar21) goto LAB_0c881dec;
  }
  else {
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    puVar14 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (puRam7a26ee53 != (uint *)0x0) {
      puVar2 = (uint *)((int)puVar2 + 1);
    }
    puVar21 = puVar2;
    if (puVar2 < puVar14) {
      puVar21 = puVar14;
    }
    if (puVar21 != (uint *)0x1) {
      if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) goto LAB_0c883b00;
      goto LAB_0c881cde;
    }
    puVar21 = (uint *)0x2;
  }
  fVar29 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar14 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
  puVar2 = puVar21;
  if ((unaff_r8 < (uint *)0x3) || (((uint)((int)unaff_r8 + -1) & (uint)unaff_r8) != 0)) {
    puVar14 = (uint *)FUN_0c14b6ec(puVar14);
    if (puVar14 <= puVar21) goto LAB_0c882f8a;
LAB_0c8840ca:
    puVar2 = puVar14;
    if (unaff_r8 <= puVar14) goto LAB_0c881de8;
  }
  else if (puVar14 < (uint *)0x2) {
    if (puVar21 < puVar14) {
      puVar2 = (uint *)0x1;
      goto LAB_0c881d3c;
    }
LAB_0c882f8a:
    if (puVar21 == (uint *)0x0) goto code_r0x0c882f90;
  }
  else {
    puVar14 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar14 + -1)) & 0xff));
    if (puVar21 < puVar14) goto LAB_0c8840ca;
  }
  if ((uint *)0x3fffffff < puVar2) goto LAB_0c885a04;
LAB_0c881d3c:
  puRam7a26ee53 = puVar2;
  puVar13 = (undefined4 *)FUN_0c689664((int)puVar2 * 4);
  uVar17 = *unaff_r4;
  *unaff_r4 = (uint)puVar13;
  if (uVar17 == 0) {
    unaff_r4[1] = (uint)puRam7a26ee53;
  }
  else {
    FUN_0c688864(uVar17,unaff_r4[1] << 2);
    puVar13 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (uint)puRam7a26ee53;
  }
  *puVar13 = 0;
  if (puRam7a26ee53 == (uint *)0x1) {
    piVar15 = (int *)unaff_r4[2];
    if (piVar15 == (int *)0x0) goto LAB_0c881de8;
    pbVar4 = (byte *)0x0;
    puVar2 = (uint *)piVar15[1];
  }
  else {
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)puVar2 * 4 - iVar3 != 0);
    piVar15 = (int *)unaff_r4[2];
    if (piVar15 == (int *)0x0) goto LAB_0c881de8;
    pbVar4 = (byte *)((int)puRam7a26ee53 + -1);
    puVar2 = (uint *)piVar15[1];
    if (((uint)pbVar4 & (uint)puRam7a26ee53) != 0) {
      if (puRam7a26ee53 <= puVar2) {
        puVar2 = (uint *)((int)puVar2 - (int)puRam7a26ee53 * ((uint)puVar2 / (uint)puRam7a26ee53));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar2 * 4) = 0x2013d11c;
LAB_0c881da2:
      puVar21 = puVar2;
      piVar8 = piVar15;
      piVar15 = (int *)*piVar8;
      if (piVar15 != (int *)0x0) {
        while( true ) {
          puVar2 = (uint *)piVar15[1];
          if (puRam7a26ee53 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 -
                             (int)puRam7a26ee53 * ((uint)puVar2 / (uint)puRam7a26ee53));
          }
          if (puVar2 == puVar21) goto LAB_0c881da2;
          if (*(int *)(*unaff_r4 + (int)puVar2 * 4) == 0) break;
          *piVar8 = *piVar15;
          *piVar15 = **(int **)(*unaff_r4 + (int)puVar2 * 4);
          **(undefined4 **)(*unaff_r4 + (int)puVar2 * 4) = piVar15;
          piVar15 = (int *)*piVar8;
          if (piVar15 == (int *)0x0) goto LAB_0c881de8;
        }
        *(int **)(*unaff_r4 + (int)puVar2 * 4) = piVar8;
        goto LAB_0c881da2;
      }
      goto LAB_0c881de8;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)puVar2 & (uint)pbVar4) * 4) = 0x2013d11c;
  uVar17 = (uint)puVar2 & (uint)pbVar4;
  piVar8 = (int *)*piVar15;
  while (piVar9 = piVar8, piVar9 != (int *)0x0) {
    uVar18 = (uint)pbVar4 & piVar9[1];
    if (uVar18 != uVar17) {
      if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar9;
        *piVar9 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
        **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar9;
        uVar18 = uVar17;
        piVar9 = piVar15;
      }
    }
    uVar17 = uVar18;
    piVar15 = piVar9;
    piVar8 = (int *)*piVar9;
  }
LAB_0c881de8:
  unaff_r8 = (uint *)unaff_r4[1];
LAB_0c881dec:
  in_r12 = (uint *)((int)unaff_r8 + -1);
  puRam7a26ee53 = (uint *)((uint)unaff_r8 & (uint)in_r12);
  param_3 = (uint *)unaff_r10[1];
  puVar2 = (uint *)*unaff_r4;
  goto LAB_0c881dfc;
code_r0x0c882f90:
  uVar17 = *unaff_r4;
  *unaff_r4 = 0;
  if (uVar17 == 0) {
    unaff_r4[1] = 0;
    puVar2 = (uint *)0x0;
  }
  else {
    FUN_0c688864(uVar17,unaff_r4[1] << 2);
    puVar2 = (uint *)*unaff_r4;
    unaff_r4[1] = 0;
  }
  unaff_r8 = (uint *)0x0;
  in_r12 = (uint *)0xffffffff;
  param_3 = (uint *)unaff_r10[1];
LAB_0c882fb2:
  param_3 = (uint *)((uint)param_3 & (uint)in_r12);
  puRam7a26ee53 = (uint *)0x0;
  puVar2 = (uint *)puVar2[(int)param_3];
  goto joined_r0x0c881e14;
code_r0x0c87f712:
  *puVar2 = *puVar25;
  *puVar25 = *(uint *)puRam2013d100[(int)puVar12];
  *(uint **)puRam2013d100[(int)puVar12] = puVar25;
  puVar10 = (uint *)*puVar2;
  goto joined_r0x0c87f6ee;
LAB_0c885a04:
  uVar26 = 0xc885a09;
  uVar32 = heapcheck();
  pbVar5 = (byte *)((ulonglong)uVar32 >> 0x20);
  pbVar4 = (byte *)uVar32;
  uStack_18 = 0x7a26ee27;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  puStack_24 = unaff_r4;
  puStack_20 = unaff_r5;
  puStack_1c = puVar21;
  puStack_14 = unaff_r8;
  puStack_10 = unaff_r9;
  puStack_c = unaff_r10;
  puStack_8 = unaff_r11;
  uStack_4 = uVar26;
  puVar2 = (uint *)FUN_0c15d314(pbVar4,0x28,0);
  if (puVar2 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar4);
  }
  else {
    puVar21 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar4 << 0x1f) < 0) {
      pbVar23 = *(byte **)(pbVar4 + 8);
      puVar14 = *(uint **)(pbVar4 + 4);
      if (puVar2 <= *(uint **)(pbVar4 + 4)) {
        puVar14 = puVar2;
      }
      if ((uint *)0xffffffef < puVar14) goto LAB_0c885bd0;
    }
    else {
      puVar14 = (uint *)(uint)(*pbVar4 >> 1);
      if (puVar2 <= puVar14) {
        puVar14 = puVar2;
      }
      pbVar23 = pbVar4 + 1;
    }
    if (puVar14 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar14 << 1));
      pbVar7 = (byte *)((int)&uStack_34 + 1);
      if (puVar14 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar7 = (byte *)FUN_0c689664((uint)(puVar14 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar14;
      pbStack_2c = pbVar7;
LAB_0c885fc8:
      pbVar7 = (byte *)func_0x0c4c7d80(pbVar7,pbVar23,puVar14);
    }
    pbVar7[(int)puVar14] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar14 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar3 = FUN_0c15d314(pbVar4,0x29,puVar2);
    puVar10 = (uint *)((int)puVar2 + 1);
    if (iVar3 == -1) {
      bVar1 = *pbVar4;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(pbVar4 + 4);
        if (puVar2 < puVar10) goto LAB_0c885bd0;
        pbVar23 = *(byte **)(pbVar4 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar10) goto LAB_0c885bd0;
        pbVar23 = pbVar4 + 1;
      }
      puVar2 = (uint *)((int)puVar2 - (int)puVar10);
    }
    else {
      bVar1 = *pbVar4;
      puVar25 = (uint *)((iVar3 - (int)puVar2) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(pbVar4 + 4);
        if (puVar2 < puVar10) goto LAB_0c885bd0;
        pbVar23 = *(byte **)(pbVar4 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar10) goto LAB_0c885bd0;
        pbVar23 = pbVar4 + 1;
      }
      puVar2 = (uint *)((int)puVar2 - (int)puVar10);
      if (puVar25 <= puVar2) {
        puVar2 = puVar25;
      }
    }
    if ((uint *)0xffffffef < puVar2) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar2 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar2 << 1));
      pbVar7 = (byte *)((int)&uStack_34 + 1);
      if (puVar2 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar7 = (byte *)FUN_0c689664((uint)(puVar2 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar2 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar2;
      pbStack_2c = pbVar7;
LAB_0c885f70:
      iVar3 = func_0x0c4c7d80(pbVar7,pbVar23 + (int)puVar10,puVar2);
      *(byte *)(iVar3 + (int)puVar2) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar21,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar17 = uStack_4c;
  uVar18 = uRam2013d1a4;
  pbVar23 = pbStack_44;
  puVar2 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar23 = (byte *)((int)&uStack_4c + 1);
    puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar21 = puVar2;
  puVar14 = puVar2;
  pbVar7 = pbVar23;
  if ((uint *)0x3 < puVar2) {
    do {
      pbVar20 = pbVar7 + 4;
      puVar14 = (uint *)((int)puVar14 * 0x5bd1e995 ^
                        (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995);
      pbVar7 = pbVar20;
    } while (pbVar20 != pbVar23 + ((uint)(puVar2 + -1) & 0xfffffffc) + 4);
    puVar21 = (uint *)((uint)puVar2 & 3);
    pbVar7 = pbVar23 + ((uint)(puVar2 + -1) & 0xfffffffc) + 4;
  }
  if (puVar21 == (uint *)0x2) {
LAB_0c885d6a:
    puVar14 = (uint *)((uint)puVar14 ^ (uint)pbVar7[1] << 8);
  }
  else {
    if (puVar21 == (uint *)0x3) {
      puVar14 = (uint *)((uint)puVar14 ^ (uint)pbVar7[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar21 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar14 = (uint *)(((uint)*pbVar7 ^ (uint)puVar14) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar19 = ((uint)puVar14 ^ (uint)puVar14 >> 0xd) * 0x5bd1e995;
    uVar27 = uRam2013d1a4 - 1;
    uVar11 = uRam2013d1a4 & uVar27;
    uVar19 = uVar19 ^ uVar19 >> 0xf;
    if (uVar11 == 0) {
      uVar24 = uVar19 & uVar27;
    }
    else {
      uVar24 = uVar19;
      if (uRam2013d1a4 <= uVar19) {
        uVar24 = uVar19 - uRam2013d1a4 * (uVar19 / uRam2013d1a4);
      }
    }
    piVar15 = *(int **)(iRam2013d1a0 + uVar24 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar16 = piVar15[1];
        if (uVar19 != uVar16) {
          if (uVar11 != 0) {
            do {
              if (uVar18 <= uVar16) {
                uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
              }
              if ((uVar24 != uVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c885b82;
              uVar16 = piVar15[1];
            } while (uVar19 != uVar16);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar24 != (uVar16 & uVar27)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c885b82;
            uVar16 = piVar15[1];
          } while (uVar19 != uVar16);
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          pbVar7 = (byte *)(piVar15 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
          if ((*(uint **)(pbVar7 + 4) != puVar2) ||
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar7 + 8),pbVar23), iVar3 != 0))
          goto LAB_0c885c6c;
LAB_0c885cb8:
          *pbVar5 = pbVar7[0xc];
          if ((puVar2 != (uint *)0xc) ||
             (iVar3 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar17 = uStack_4c,
             iVar3 != 0)) {
            if ((uVar17 & 1) == 0) {
              puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar2 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar2 == (uint *)0xa) {
                iVar3 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar3 == 0) {
                  pbVar5[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar2 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar2 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar2 == (uint *)0x8) &&
                 (iVar3 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar3 == 0)) {
                pbVar5[0x1c] = 5;
              }
            }
            else {
              puVar2 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar3 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar14 = puStack_54;
              puVar2 = puStack_58;
              puVar21 = puRam2013d104;
              if (iVar3 != 0) {
                puVar2 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                pbVar5[0x1c] = 0;
                bVar1 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar1 = (byte)puStack_58[3];
                bVar28 = (bVar1 & 1) == 0;
                if (bVar28) {
                  bVar1 = bVar1 >> 1;
                }
                uVar17 = (uint)bVar1;
                if (bVar28) {
                  pbVar4 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar17 = puStack_58[4];
                  pbVar4 = (byte *)puStack_58[5];
                }
                pbVar23 = pbVar4;
                uVar18 = uVar17;
                uVar11 = uVar17;
                if (3 < uVar17) {
                  do {
                    pbVar7 = pbVar23 + 4;
                    uVar11 = (*(int *)pbVar23 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar23 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar11 * 0x5bd1e995;
                    pbVar23 = pbVar7;
                  } while (pbVar7 != pbVar4 + (uVar17 - 4 & 0xfffffffc) + 4);
                  pbVar23 = pbVar4 + (uVar17 - 4 & 0xfffffffc) + 4;
                  uVar18 = uVar17 & 3;
                }
                if (uVar18 == 2) {
LAB_0c8860f2:
                  uVar11 = uVar11 ^ (uint)pbVar23[1] << 8;
LAB_0c885e6e:
                  uVar11 = (*pbVar23 ^ uVar11) * 0x5bd1e995;
                }
                else {
                  if (uVar18 == 3) {
                    uVar11 = uVar11 ^ (uint)pbVar23[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar18 == 1) goto LAB_0c885e6e;
                }
                if (puRam2013d104 == (uint *)0x0) {
LAB_0c885f1a:
                  puVar21 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar11 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
                pbVar23 = (byte *)((int)puRam2013d104 + -1);
                uVar18 = (uint)puRam2013d104 & (uint)pbVar23;
                puVar10 = (uint *)(uVar11 ^ uVar11 >> 0xf);
                if (uVar18 == 0) {
                  puVar25 = (uint *)((uint)puVar10 & (uint)pbVar23);
                }
                else {
                  puVar25 = puVar10;
                  if (puRam2013d104 <= puVar10) {
                    puVar25 = (uint *)((int)puVar10 -
                                      (int)puRam2013d104 * ((uint)puVar10 / (uint)puRam2013d104));
                  }
                }
                if ((int *)puRam2013d100[(int)puVar25] == (int *)0x0) goto LAB_0c885f1a;
                piVar15 = *(int **)puRam2013d100[(int)puVar25];
                while( true ) {
                  if (piVar15 == (int *)0x0) goto LAB_0c885f1a;
                  puVar12 = (uint *)piVar15[1];
                  if (puVar10 != puVar12) {
                    if (uVar18 == 0) {
                      do {
                        if ((puVar25 != (uint *)((uint)puVar12 & (uint)pbVar23)) ||
                           (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c885f1a;
                        puVar12 = (uint *)piVar15[1];
                      } while (puVar10 != puVar12);
                    }
                    else {
                      do {
                        if (puVar21 <= puVar12) {
                          puVar12 = (uint *)((int)puVar12 -
                                            (int)puVar21 * ((uint)puVar12 / (uint)puVar21));
                        }
                        if ((puVar25 != puVar12) ||
                           (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c885f1a;
                        puVar12 = (uint *)piVar15[1];
                      } while (puVar10 != puVar12);
                    }
                  }
                  bVar1 = *(byte *)(piVar15 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar17 == bVar1 >> 1) {
                    if (uVar17 == 0) goto LAB_0c8860c0;
                    pbVar20 = pbVar4 + -1;
                    pbVar7 = (byte *)(piVar15 + 2);
                    while( true ) {
                      pbVar7 = pbVar7 + 1;
                      pbVar20 = pbVar20 + 1;
                      if (*pbVar7 != *pbVar20) break;
                      if ((byte *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar7)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar15 = (int *)*piVar15;
                }
                if ((piVar15[3] != uVar17) ||
                   (iVar3 = FUN_0c130b48(piVar15[4],pbVar4,uVar17), iVar3 != 0)) goto LAB_0c885f10;
LAB_0c8860c0:
                pbVar5[0x1c] = *(byte *)(piVar15 + 5);
                bVar1 = (byte)*puVar2;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                pbVar4 = (byte *)puVar2[2];
              }
              else {
                pbVar4 = (byte *)((int)puVar2 + 1);
              }
              uVar26 = FUN_0c96fbec(pbVar4);
              *(undefined4 *)(pbVar5 + 0x18) = uVar26;
            }
LAB_0c885ce2:
            puVar21 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar4 = (byte *)puStack_58[2];
            }
            else {
              pbVar4 = (byte *)((int)puStack_58 + 1);
            }
            uVar26 = FUN_0c96fbd4(pbVar4);
            *(undefined4 *)(pbVar5 + 4) = uVar26;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar4 = (byte *)puStack_58[5];
            }
            else {
              pbVar4 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar26 = FUN_0c96fbd4(pbVar4);
            *(undefined4 *)(pbVar5 + 8) = uVar26;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar4 = (byte *)puStack_58[8];
            }
            else {
              pbVar4 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar26 = FUN_0c96fbd4(pbVar4);
            *(undefined4 *)(pbVar5 + 0xc) = uVar26;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar4 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar4 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar26 = FUN_0c96fbd4(pbVar4);
            *(undefined4 *)(pbVar5 + 0x10) = uVar26;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar4 << 0x1f) < 0) {
            pbVar4 = *(byte **)(pbVar4 + 8);
          }
          else {
            pbVar4 = pbVar4 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar4);
          break;
        }
LAB_0c885c4a:
        uVar16 = (uint)*(byte *)(piVar15 + 2);
        pbVar7 = (byte *)(piVar15 + 2);
        if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
        if (puVar2 == (uint *)(uVar16 >> 1)) {
          if (puVar2 != (uint *)0x0) {
            pbVar6 = pbVar23 + -1;
            pbVar20 = pbVar7;
            while( true ) {
              pbVar20 = pbVar20 + 1;
              pbVar6 = pbVar6 + 1;
              if (*pbVar20 != *pbVar6) break;
              if (pbVar7 + ((uVar16 >> 1) - (int)pbVar20) == (byte *)0x0) goto LAB_0c885cb8;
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
  puVar21 = (uint *)0x1;
LAB_0c885b84:
  puVar14 = puStack_54;
  puVar2 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar10 = puVar14;
    if (puVar2 != puVar14) {
      do {
        while (puVar14 = puVar14 + -3, -1 < (int)((uint)(byte)*puVar14 << 0x1f)) {
          puVar10 = puStack_58;
          if (puVar14 == puVar2) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar14[2],*puVar14 & 0xfffffffe);
        puVar10 = puStack_58;
      } while (puVar14 != puVar2);
    }
LAB_0c885b9c:
    puStack_54 = puVar2;
    FUN_0c688864(puVar10,iStack_50 - (int)puVar10);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar21;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar21;
}


