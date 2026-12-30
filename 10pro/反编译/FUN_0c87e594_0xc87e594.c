// FUN_0c87e594 @ 0xc87e594  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c87e594(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  byte *pbVar18;
  int *piVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  int *piVar23;
  uint uVar24;
  byte *unaff_r4;
  undefined4 *puVar25;
  uint uVar26;
  uint uVar27;
  byte *pbVar28;
  uint *puVar29;
  byte *unaff_r5;
  int iVar30;
  uint uVar31;
  byte *unaff_r6;
  uint *puVar32;
  int unaff_r7;
  byte *unaff_r8;
  int *piVar33;
  uint *puVar34;
  undefined4 *unaff_r9;
  byte *pbVar35;
  byte *unaff_r10;
  byte *pbVar36;
  int unaff_r11;
  uint uVar37;
  byte *in_r12;
  byte *in_lr;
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
  
code_r0x0c87e594:
  piVar19 = *(int **)(param_1 + (int)in_lr * 4);
  pbVar36 = unaff_r10;
  if (piVar19 == (int *)0x0) goto LAB_0c88333c;
LAB_0c87e5f4:
  piVar19 = (int *)*piVar19;
  unaff_r10 = pbVar36;
  if (piVar19 == (int *)0x0) goto LAB_0c88333c;
  unaff_r10 = unaff_r5;
  puVar25 = unaff_r9;
  if (*(int *)(unaff_r7 + 0x2c) == 0) {
    do {
      while (param_3 != (byte *)piVar19[1]) {
        if ((in_lr != (byte *)((uint)in_r12 & (uint)piVar19[1])) ||
           (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c881c7e;
      }
      if (piVar19[2] == *(int *)unaff_r6) goto LAB_0c87e630;
      piVar19 = (int *)*piVar19;
    } while (piVar19 != (int *)0x0);
  }
  else {
    do {
      pbVar8 = (byte *)piVar19[1];
      if (param_3 == pbVar8) {
        if (*(int *)unaff_r6 == piVar19[2]) goto LAB_0c87e630;
      }
      else {
        if (unaff_r8 <= pbVar8) {
          pbVar8 = pbVar8 + -((int)unaff_r8 * ((uint)pbVar8 / (uint)unaff_r8));
        }
        if (in_lr != pbVar8) break;
      }
      piVar19 = (int *)*piVar19;
    } while (piVar19 != (int *)0x0);
  }
LAB_0c881c7e:
  fVar40 = *(float *)(unaff_r4 + 0x10);
  fVar42 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar41 = (float)unaff_r8 * fVar40;
  unaff_r10 = pbVar36;
  if (fVar42 != fVar41 && fVar42 < fVar41 == (NAN(fVar42) || NAN(fVar41))) goto LAB_0c881ca6;
  uVar26 = (uint)unaff_r8 & (uint)in_r12;
  param_1 = *(int *)unaff_r4;
  *(uint *)(unaff_r7 + 0x2c) = uVar26;
LAB_0c881dfc:
  if (uVar26 == 0) goto LAB_0c882fb2;
  if (unaff_r8 <= param_3) {
    param_3 = param_3 + -((int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
  }
  puVar25 = *(undefined4 **)(param_1 + (int)param_3 * 4);
joined_r0x0c881e14:
  if (puVar25 == (undefined4 *)0x0) {
    *(undefined4 *)pbVar36 = *(undefined4 *)(unaff_r4 + 8);
    *(byte **)(unaff_r4 + 8) = pbVar36;
    *(undefined4 *)(*(int *)unaff_r4 + (int)param_3 * 4) = 0x2013d11c;
    if (*(int *)pbVar36 != 0) {
      pbVar8 = *(byte **)(*(int *)pbVar36 + 4);
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
        pbVar8 = (byte *)((uint)pbVar8 & (uint)in_r12);
      }
      else if (unaff_r8 <= pbVar8) {
        pbVar8 = pbVar8 + -((int)unaff_r8 * ((uint)pbVar8 / (uint)unaff_r8));
      }
      *(byte **)(*(int *)unaff_r4 + (int)pbVar8 * 4) = pbVar36;
    }
  }
  else {
    *(undefined4 *)pbVar36 = *puVar25;
    *puVar25 = pbVar36;
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  unaff_r10 = unaff_r5;
  puVar25 = unaff_r9;
LAB_0c87e630:
  if (unaff_r10 == (byte *)0x0) goto LAB_0c87e67a;
  unaff_r9 = puVar25 + 4;
  if ((undefined4 *)(unaff_r7 + 0x450) != unaff_r9) {
    *(undefined4 *)(unaff_r10 + 8) = *puVar25;
    *(undefined4 **)(unaff_r7 + 0x28) = unaff_r9;
    FUN_0c15daf8(unaff_r10 + 0xc,puVar25 + 1);
    unaff_r6 = unaff_r10 + 8;
    param_3 = *(byte **)unaff_r6;
    unaff_r5 = *(byte **)unaff_r10;
    *(byte **)(unaff_r10 + 4) = param_3;
    unaff_r8 = *(byte **)(unaff_r4 + 4);
    if (unaff_r8 != (byte *)0x0) goto code_r0x0c87e57e;
    fVar40 = (float)FPRoundInt((float)(*(int *)(unaff_r4 + 0xc) + 1) / *(float *)(unaff_r4 + 0x10),
                               0x20,1,0);
    pbVar8 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
    if (pbVar8 < (byte *)0x2) {
      puVar25 = (undefined4 *)FUN_0c689664(8);
      iVar12 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar25;
      if (iVar12 != 0) {
        pbVar8 = (byte *)0x2;
        goto LAB_0c882772;
      }
      pbVar8 = (byte *)0x2;
      *puVar25 = 0;
      unaff_r4[4] = 2;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
    }
    else {
      if (pbVar8 == (byte *)0x0) {
        pbVar8 = (byte *)0x1;
      }
      if (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0) goto LAB_0c883b00;
LAB_0c88275c:
      if ((byte *)0x3fffffff < pbVar8) goto LAB_0c885a04;
      puVar25 = (undefined4 *)FUN_0c689664((int)pbVar8 << 2);
      iVar12 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar25;
      if (iVar12 != 0) {
LAB_0c882772:
        FUN_0c688864(iVar12,*(int *)(unaff_r4 + 4) << 2);
        puVar25 = *(undefined4 **)unaff_r4;
      }
      *(byte **)(unaff_r4 + 4) = pbVar8;
      *puVar25 = 0;
      if (pbVar8 == (byte *)0x1) {
        piVar19 = *(int **)(unaff_r4 + 8);
        pbVar36 = unaff_r10;
        if (piVar19 == (int *)0x0) goto LAB_0c881de8;
        pbVar13 = (byte *)0x0;
        pbVar35 = (byte *)piVar19[1];
        goto LAB_0c884660;
      }
    }
    iVar12 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar12) = 0;
      iVar12 = iVar12 + 4;
    } while (iVar12 != (int)pbVar8 * 4);
    piVar19 = *(int **)(unaff_r4 + 8);
    pbVar36 = unaff_r10;
    if (piVar19 != (int *)0x0) {
      pbVar13 = pbVar8 + -1;
      pbVar35 = (byte *)piVar19[1];
      if (((uint)pbVar13 & (uint)pbVar8) != 0) {
        if (pbVar8 <= pbVar35) {
          pbVar35 = pbVar35 + -((int)pbVar8 * ((uint)pbVar35 / (uint)pbVar8));
        }
        *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar35 * 4) = 0x2013d11c;
LAB_0c8827c4:
        do {
          pbVar13 = pbVar35;
          piVar33 = piVar19;
          piVar19 = (int *)*piVar33;
          while( true ) {
            if (piVar19 == (int *)0x0) goto LAB_0c881de8;
            pbVar35 = *(byte **)((int)piVar19 + 4);
            if (pbVar8 <= pbVar35) {
              pbVar35 = pbVar35 + -((int)pbVar8 * ((uint)pbVar35 / (uint)pbVar8));
            }
            if (pbVar35 == pbVar13) goto LAB_0c8827c4;
            if (*(int *)(*(int *)unaff_r4 + (int)pbVar35 * 4) == 0) break;
            *piVar33 = *piVar19;
            *piVar19 = **(int **)(*(int *)unaff_r4 + (int)pbVar35 * 4);
            **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar35 * 4) = piVar19;
            piVar19 = (int *)*piVar33;
          }
          *(int **)(*(int *)unaff_r4 + (int)pbVar35 * 4) = piVar33;
        } while( true );
      }
LAB_0c884660:
      *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar35 & (uint)pbVar13) * 4) = 0x2013d11c;
      uVar26 = (uint)pbVar35 & (uint)pbVar13;
      piVar33 = (int *)*piVar19;
      while (piVar23 = piVar33, pbVar36 = unaff_r10, piVar23 != (int *)0x0) {
        uVar27 = piVar23[1] & (uint)pbVar13;
        if (uVar27 != uVar26) {
          if (*(int *)(*(int *)unaff_r4 + uVar27 * 4) == 0) {
            *(int **)(*(int *)unaff_r4 + uVar27 * 4) = piVar19;
          }
          else {
            *piVar19 = *piVar23;
            *piVar23 = **(undefined4 **)(*(int *)unaff_r4 + uVar27 * 4);
            **(int **)(*(int *)unaff_r4 + uVar27 * 4) = (int)piVar23;
            piVar23 = piVar19;
            uVar27 = uVar26;
          }
        }
        uVar26 = uVar27;
        piVar19 = piVar23;
        piVar33 = (int *)*piVar23;
      }
    }
    goto LAB_0c881de8;
  }
  bVar1 = unaff_r10[0xc];
  pbVar36 = *(byte **)unaff_r10;
  while( true ) {
    pbVar8 = pbVar36;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r10 + 0x14),*(uint *)(unaff_r10 + 0xc) & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (pbVar8 == (byte *)0x0) break;
    bVar1 = pbVar8[0xc];
    pbVar36 = *(byte **)pbVar8;
    unaff_r10 = pbVar8;
  }
LAB_0c87e67a:
  if (*(int *)(unaff_r7 + 0x28) != unaff_r11) {
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    puVar25 = *(undefined4 **)(unaff_r7 + 0x28) + 4;
    *(undefined4 **)(unaff_r7 + 0x2c) = puVar25;
    pbVar8 = (byte *)**(undefined4 **)(unaff_r7 + 0x28);
    while (pbVar36 = unaff_r5, unaff_r5 != (byte *)0x0) {
      pbVar35 = unaff_r5 + -1;
      if (((uint)unaff_r5 & (uint)pbVar35) == 0) {
        pbVar13 = (byte *)((uint)pbVar8 & (uint)pbVar35);
      }
      else {
        pbVar13 = pbVar8;
        if (unaff_r5 <= pbVar8) {
          pbVar13 = pbVar8 + -((int)unaff_r5 * ((uint)pbVar8 / (uint)unaff_r5));
        }
      }
      pbVar36 = (byte *)((int)pbVar13 << 2);
      piVar19 = *(int **)(*(int *)unaff_r4 + (int)pbVar13 * 4);
      if ((piVar19 == (int *)0x0) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) break;
      if (((uint)unaff_r5 & (uint)pbVar35) == 0) {
        do {
          if (pbVar8 == (byte *)piVar19[1]) {
            if (pbVar8 == (byte *)piVar19[2]) {
              iVar12 = *(int *)(unaff_r7 + 0x2c);
              goto joined_r0x0c87eed6;
            }
          }
          else if ((byte *)((uint)piVar19[1] & (uint)pbVar35) != pbVar13) break;
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
        break;
      }
      while( true ) {
        pbVar35 = (byte *)piVar19[1];
        if (pbVar8 != pbVar35) {
          if (unaff_r5 <= pbVar35) {
            pbVar35 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
          }
          if (pbVar13 == pbVar35) goto LAB_0c87edfe;
          goto LAB_0c87ee2a;
        }
        if (pbVar8 == (byte *)piVar19[2]) break;
LAB_0c87edfe:
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) goto LAB_0c87ee2a;
      }
      iVar12 = *(int *)(unaff_r7 + 0x2c);
joined_r0x0c87eed6:
      if (iVar12 == unaff_r11) goto LAB_0c87e682;
      puVar25 = puVar25 + 4;
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      pbVar8 = (byte *)puVar25[-4];
      *(undefined4 **)(unaff_r7 + 0x2c) = puVar25;
    }
LAB_0c87ee2a:
    piVar19 = (int *)FUN_0c689664(0x18);
    if (piVar19 + 2 != (int *)0x0) {
      piVar19[2] = puVar25[-4];
      if (-1 < (int)((uint)*(byte *)(puVar25 + -3) << 0x1f)) {
        iVar30 = puVar25[-1];
        iVar12 = puVar25[-2];
        piVar19[3] = puVar25[-3];
        piVar19[4] = iVar12;
        piVar19[5] = iVar30;
        goto LAB_0c87ee54;
      }
      uVar26 = puVar25[-2];
      *(undefined4 *)(unaff_r7 + 0x28) = puVar25[-1];
      if (uVar26 < 0xb) {
        *(char *)(piVar19 + 3) = (char)(uVar26 << 1);
        iVar12 = (int)piVar19 + 0xd;
LAB_0c881112:
        func_0x0c4c7d80(iVar12,*(undefined4 *)(unaff_r7 + 0x28),uVar26 + 1);
        goto LAB_0c87ee54;
      }
      *(int **)(unaff_r7 + 0x18) = piVar19 + 2;
      if (uVar26 < 0xfffffff0) {
        uVar27 = uVar26 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x1c) = uVar26;
        *(uint *)(unaff_r7 + 0x20) = uVar27;
        iVar12 = FUN_0c689664(uVar27);
        uVar27 = *(uint *)(unaff_r7 + 0x20);
        iVar30 = *(int *)(unaff_r7 + 0x18);
        uVar26 = *(uint *)(unaff_r7 + 0x1c);
        *(uint *)(iVar30 + 8) = uVar26;
        *(int *)(iVar30 + 0xc) = iVar12;
        *(uint *)(iVar30 + 4) = uVar27 | 1;
        goto LAB_0c881112;
      }
      goto LAB_0c885a04;
    }
LAB_0c87ee54:
    *piVar19 = 0;
    fVar40 = *(float *)(unaff_r4 + 0x10);
    fVar42 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar41 = (float)unaff_r5 * fVar40;
    piVar19[1] = (int)pbVar8;
    if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
      if (unaff_r5 == (byte *)0x0) {
        pbVar36 = (byte *)0x1;
        goto LAB_0c87ff8a;
      }
      iVar12 = *(int *)unaff_r4;
LAB_0c87ee8e:
      piVar33 = *(int **)(pbVar36 + iVar12);
      if (piVar33 != (int *)0x0) goto LAB_0c87ee98;
LAB_0c880084:
      iVar30 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar19;
      *piVar19 = iVar30;
      pbVar36 = pbVar36 + iVar12;
      pbVar36[0] = 0x1c;
      pbVar36[1] = 0xd1;
      pbVar36[2] = 0x13;
      pbVar36[3] = 0x20;
      if (*piVar19 != 0) {
        pbVar36 = *(byte **)(*piVar19 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar36 = (byte *)((uint)pbVar36 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar36) {
          pbVar36 = pbVar36 + -((int)unaff_r5 * ((uint)pbVar36 / (uint)unaff_r5));
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar36 * 4) = piVar19;
      }
      goto LAB_0c87eea2;
    }
    pbVar36 = (byte *)((int)unaff_r5 * 2);
    if (unaff_r5 < (byte *)0x3) {
      pbVar36 = pbVar36 + 1;
    }
    else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
      pbVar36 = pbVar36 + 1;
    }
LAB_0c87ff8a:
    fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
    pbVar35 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
    if (pbVar35 < pbVar36) {
      pbVar35 = pbVar36;
    }
    if (pbVar35 == (byte *)0x1) {
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if ((byte *)0x1 < unaff_r5) {
        pbVar35 = (byte *)0x2;
        goto LAB_0c8807b8;
      }
      puVar6 = (undefined4 *)FUN_0c689664(8);
      iVar12 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar6;
      if (iVar12 != 0) {
        pbVar35 = (byte *)0x2;
LAB_0c87ffd2:
        FUN_0c688864(iVar12,*(int *)(unaff_r4 + 4) << 2);
        puVar6 = *(undefined4 **)unaff_r4;
        goto LAB_0c87ffdc;
      }
      *puVar6 = 0;
      pbVar35 = (byte *)0x2;
      unaff_r4[4] = 2;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
LAB_0c87ffec:
      iVar12 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r4 + iVar12) = 0;
        iVar12 = iVar12 + 4;
      } while (iVar12 != (int)pbVar35 * 4);
      piVar33 = *(int **)(unaff_r4 + 8);
      if (piVar33 != (int *)0x0) {
        pbVar13 = pbVar35 + -1;
        pbVar36 = (byte *)piVar33[1];
        if (((uint)pbVar13 & (uint)pbVar35) == 0) {
LAB_0c88150c:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar36 & (uint)pbVar13) * 4) = 0x2013d11c;
          uVar26 = (uint)pbVar36 & (uint)pbVar13;
          piVar23 = (int *)*piVar33;
          while (piVar16 = piVar23, piVar16 != (int *)0x0) {
            uVar27 = piVar16[1] & (uint)pbVar13;
            if (uVar27 != uVar26) {
              if (*(int *)(*(int *)unaff_r4 + uVar27 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar27 * 4) = piVar33;
              }
              else {
                *piVar33 = *piVar16;
                *piVar16 = **(undefined4 **)(*(int *)unaff_r4 + uVar27 * 4);
                **(int **)(*(int *)unaff_r4 + uVar27 * 4) = (int)piVar16;
                piVar16 = piVar33;
                uVar27 = uVar26;
              }
            }
            uVar26 = uVar27;
            piVar33 = piVar16;
            piVar23 = (int *)*piVar16;
          }
        }
        else {
          if (pbVar35 <= pbVar36) {
            pbVar36 = pbVar36 + -((int)pbVar35 * ((uint)pbVar36 / (uint)pbVar35));
          }
          *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar36 * 4) = 0x2013d11c;
LAB_0c880020:
          pbVar13 = pbVar36;
          piVar23 = piVar33;
          piVar33 = (int *)*piVar23;
          if (piVar33 != (int *)0x0) {
            while( true ) {
              pbVar36 = (byte *)piVar33[1];
              if (pbVar35 <= pbVar36) {
                pbVar36 = pbVar36 + -((int)pbVar35 * ((uint)pbVar36 / (uint)pbVar35));
              }
              if (pbVar36 == pbVar13) goto LAB_0c880020;
              if (*(int *)(*(int *)unaff_r4 + (int)pbVar36 * 4) == 0) break;
              *piVar23 = *piVar33;
              *piVar33 = **(int **)(*(int *)unaff_r4 + (int)pbVar36 * 4);
              **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar36 * 4) = piVar33;
              piVar33 = (int *)*piVar23;
              if (piVar33 == (int *)0x0) goto LAB_0c880060;
            }
            *(int **)(*(int *)unaff_r4 + (int)pbVar36 * 4) = piVar23;
            goto LAB_0c880020;
          }
        }
      }
LAB_0c880060:
      unaff_r5 = *(byte **)(unaff_r4 + 4);
    }
    else {
      if (((uint)(pbVar35 + -1) & (uint)pbVar35) != 0) {
        pbVar35 = (byte *)FUN_0c14b6ec(pbVar35);
      }
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if (unaff_r5 < pbVar35) {
        if ((byte *)0x3fffffff < pbVar35) goto LAB_0c885a04;
        puVar6 = (undefined4 *)FUN_0c689664((int)pbVar35 << 2);
        iVar12 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar6;
        if (iVar12 != 0) goto LAB_0c87ffd2;
LAB_0c87ffdc:
        *(byte **)(unaff_r4 + 4) = pbVar35;
        *puVar6 = 0;
        if (pbVar35 != (byte *)0x1) goto LAB_0c87ffec;
        piVar33 = *(int **)(unaff_r4 + 8);
        if (piVar33 != (int *)0x0) {
          pbVar13 = (byte *)0x0;
          pbVar36 = (byte *)piVar33[1];
          goto LAB_0c88150c;
        }
        goto LAB_0c880060;
      }
LAB_0c8807b8:
      if (pbVar35 < unaff_r5) {
        fVar40 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                   0x20,1,0);
        pbVar36 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
        if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
          pbVar36 = (byte *)FUN_0c14b6ec();
          if (pbVar35 < pbVar36) {
LAB_0c8808ce:
            pbVar35 = pbVar36;
            if (unaff_r5 <= pbVar36) goto LAB_0c880060;
          }
          else {
LAB_0c881b04:
            if (pbVar35 == (byte *)0x0) {
              unaff_r4[0] = 0;
              unaff_r4[1] = 0;
              unaff_r4[2] = 0;
              unaff_r4[3] = 0;
              if (*(int *)unaff_r4 == 0) {
                unaff_r4[4] = 0;
                unaff_r4[5] = 0;
                unaff_r4[6] = 0;
                unaff_r4[7] = 0;
                iVar12 = 0;
              }
              else {
                FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                iVar12 = *(int *)unaff_r4;
                unaff_r4[4] = 0;
                unaff_r4[5] = 0;
                unaff_r4[6] = 0;
                unaff_r4[7] = 0;
              }
              unaff_r5 = (byte *)0x0;
              pbVar36 = (byte *)((int)pbVar8 << 2);
              goto LAB_0c87ee8e;
            }
          }
LAB_0c8807fe:
          if ((byte *)0x3fffffff < pbVar35) goto LAB_0c885a04;
        }
        else {
          if ((byte *)0x1 < pbVar36) {
            pbVar36 = (byte *)(1 << (0x20U - LZCOUNT(pbVar36 + -1) & 0xff));
            if (pbVar35 < pbVar36) goto LAB_0c8808ce;
            goto LAB_0c8807fe;
          }
          if (pbVar36 <= pbVar35) goto LAB_0c881b04;
          pbVar35 = (byte *)0x1;
        }
        *(byte **)(unaff_r7 + 0x28) = pbVar35;
        puVar6 = (undefined4 *)FUN_0c689664((int)pbVar35 * 4);
        iVar12 = *(int *)unaff_r4;
        uVar26 = *(uint *)(unaff_r7 + 0x28);
        *(undefined4 **)unaff_r4 = puVar6;
        if (iVar12 == 0) {
          *(uint *)(unaff_r4 + 4) = uVar26;
        }
        else {
          iVar30 = *(int *)(unaff_r4 + 4);
          *(uint *)(unaff_r7 + 0x28) = uVar26;
          FUN_0c688864(iVar12,iVar30 << 2);
          uVar26 = *(uint *)(unaff_r7 + 0x28);
          puVar6 = *(undefined4 **)unaff_r4;
          *(uint *)(unaff_r4 + 4) = uVar26;
        }
        *puVar6 = 0;
        if (uVar26 == 1) {
          piVar33 = *(int **)(unaff_r4 + 8);
          if (piVar33 != (int *)0x0) {
            uVar20 = 0;
            uVar27 = piVar33[1];
LAB_0c885132:
            *(undefined4 *)(*(int *)unaff_r4 + (uVar27 & uVar20) * 4) = 0x2013d11c;
            uVar26 = uVar27 & uVar20;
            piVar23 = (int *)*piVar33;
            while (piVar16 = piVar23, piVar16 != (int *)0x0) {
              uVar27 = uVar20 & piVar16[1];
              if (uVar27 != uVar26) {
                if (*(int *)(*(int *)unaff_r4 + uVar27 * 4) == 0) {
                  *(int **)(*(int *)unaff_r4 + uVar27 * 4) = piVar33;
                }
                else {
                  *piVar33 = *piVar16;
                  *piVar16 = **(undefined4 **)(*(int *)unaff_r4 + uVar27 * 4);
                  **(int **)(*(int *)unaff_r4 + uVar27 * 4) = (int)piVar16;
                  uVar27 = uVar26;
                  piVar16 = piVar33;
                }
              }
              uVar26 = uVar27;
              piVar33 = piVar16;
              piVar23 = (int *)*piVar16;
            }
          }
          goto LAB_0c880060;
        }
        iVar12 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while ((int)pbVar35 * 4 - iVar12 != 0);
        piVar33 = *(int **)(unaff_r4 + 8);
        if (piVar33 != (int *)0x0) {
          uVar20 = uVar26 - 1;
          uVar27 = piVar33[1];
          if ((uVar20 & uVar26) == 0) goto LAB_0c885132;
          if (uVar26 <= uVar27) {
            uVar27 = uVar27 - uVar26 * (uVar27 / uVar26);
          }
          *(undefined4 *)(*(int *)unaff_r4 + uVar27 * 4) = 0x2013d11c;
LAB_0c880874:
          do {
            uVar20 = uVar27;
            piVar23 = piVar33;
            piVar33 = (int *)*piVar23;
            while( true ) {
              if (piVar33 == (int *)0x0) goto LAB_0c880060;
              uVar27 = piVar33[1];
              if (uVar26 <= uVar27) {
                uVar27 = uVar27 - uVar26 * (uVar27 / uVar26);
              }
              if (uVar27 == uVar20) goto LAB_0c880874;
              if (*(int *)(*(int *)unaff_r4 + uVar27 * 4) == 0) break;
              *piVar23 = *piVar33;
              *piVar33 = **(int **)(*(int *)unaff_r4 + uVar27 * 4);
              **(undefined4 **)(*(int *)unaff_r4 + uVar27 * 4) = piVar33;
              piVar33 = (int *)*piVar23;
            }
            *(int **)(*(int *)unaff_r4 + uVar27 * 4) = piVar23;
          } while( true );
        }
        goto LAB_0c880060;
      }
    }
    iVar12 = *(int *)unaff_r4;
    if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
      pbVar8 = (byte *)((uint)pbVar8 & (uint)(unaff_r5 + -1));
LAB_0c8800b6:
      pbVar36 = (byte *)((int)pbVar8 << 2);
      goto LAB_0c87ee8e;
    }
    if (pbVar8 < unaff_r5) goto LAB_0c8800b6;
    pbVar36 = (byte *)(((int)pbVar8 - (int)unaff_r5 * ((uint)pbVar8 / (uint)unaff_r5)) * 4);
    piVar33 = *(int **)(pbVar36 + iVar12);
    if (piVar33 == (int *)0x0) goto LAB_0c880084;
LAB_0c87ee98:
    *piVar19 = *piVar33;
    *piVar33 = (int)piVar19;
LAB_0c87eea2:
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    iVar12 = *(int *)(unaff_r7 + 0x2c);
    goto joined_r0x0c87eed6;
  }
LAB_0c87e682:
  bVar1 = *(byte *)(unaff_r7 + 0x434);
  iVar30 = *(int *)(unaff_r7 + 0x24);
  iVar12 = unaff_r7 + 0x430;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar12 + 0xc),*(uint *)(iVar12 + 4) & 0xfffffffe);
    }
    if (iVar12 == iVar30) break;
    bVar1 = *(byte *)(iVar12 + -0xc);
    iVar12 = iVar12 + -0x10;
  }
  pbVar8 = (byte *)0x0;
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
  iVar12 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x141) = uVar4;
  *(undefined2 *)(iVar12 + 0x1b) = 0x100;
  *(undefined4 *)(iVar12 + 0x20) = 0x12;
  uVar4 = uRam2cca6794;
  *(undefined4 *)(unaff_r7 + 0x155) = uRam2cca6798;
  iVar12 = *(int *)(unaff_r7 + 0x14);
  *(undefined1 *)(unaff_r7 + 0x159) = uRam2cca679c;
  *(undefined4 *)(unaff_r7 + 0x151) = uVar4;
  *(undefined4 *)(iVar12 + 0x30) = 0x12;
  uVar14 = uRam2cca67a4;
  uVar4 = uRam2cca67a0;
  *(undefined1 *)(iVar12 + 0x2c) = 2;
  *(undefined4 *)(unaff_r7 + 0x161) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x165) = uVar14;
  *(undefined1 *)(iVar12 + 0x2a) = 0;
  *(undefined1 *)(unaff_r7 + 0x169) = uRam2cca67a8;
  *(undefined4 *)(iVar12 + 0x40) = 10;
  uVar2 = uRam2cb40908;
  *(undefined4 *)(unaff_r7 + 0x171) = uRam2cb40904;
  *(undefined1 *)(unaff_r7 + 0x175) = uVar2;
  uVar3 = uRam2cb436e4;
  *(undefined4 *)(iVar12 + 0x50) = 6;
  pbVar36 = pbRam2013d104;
  *(undefined2 *)(unaff_r7 + 0x181) = uVar3;
  uVar2 = uRam2cb436e6;
  *(undefined1 *)(iVar12 + 0x3a) = 0;
  *(undefined1 *)(unaff_r7 + 0x183) = uVar2;
  *(undefined1 *)(iVar12 + 0x3c) = 3;
  *(undefined1 *)(iVar12 + 0x4c) = 4;
  *(undefined1 *)(iVar12 + 0x5c) = 5;
  *(undefined1 *)(iVar12 + 0x46) = 0;
  *(undefined1 *)(iVar12 + 0x54) = 0;
  if (pbVar36 == (byte *)0x0) {
LAB_0c87eedc:
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87eee0:
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + 1;
    pbVar36 = *(byte **)(unaff_r7 + 0x2c);
    if (-1 < (int)((uint)pbVar36[-1] << 0x1f)) goto LAB_0c87f07e;
LAB_0c87eef6:
    uVar27 = *(uint *)(pbVar36 + 3);
    pbVar36 = *(byte **)(pbVar36 + 7);
    uVar26 = uVar27;
    pbVar8 = pbVar36;
    if (uVar27 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
    pbVar8 = pbVar36 + (uVar27 - 4 & 0xfffffffc) + 4;
    pbVar35 = pbVar36;
    uVar20 = uVar27;
    do {
      pbVar13 = pbVar35 + 4;
      uVar20 = uVar20 * 0x5bd1e995 ^
               (*(int *)pbVar35 * 0x5bd1e995 ^ (uint)(*(int *)pbVar35 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar35 = pbVar13;
    } while (pbVar13 != pbVar8);
    uVar26 = uVar27 & 3;
    if (uVar26 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
    if (uVar26 == 3) {
      uVar20 = uVar20 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8;
    }
    else if (uVar26 != 1) goto LAB_0c87ef4a;
    do {
      uVar20 = (uVar20 ^ *pbVar8) * 0x5bd1e995;
LAB_0c87ef4a:
      unaff_r5 = pbRam2013d104;
      uVar26 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
      pbVar35 = (byte *)(uVar26 ^ uVar26 >> 0xf);
      if (pbRam2013d104 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
      }
      else {
        pbVar8 = pbRam2013d104 + -1;
        uVar26 = (uint)pbRam2013d104 & (uint)pbVar8;
        *(byte **)(unaff_r7 + 0x18) = pbVar8;
        *(uint *)(unaff_r7 + 0x20) = uVar26;
        if (uVar26 == 0) {
          pbVar8 = (byte *)((uint)pbVar35 & (uint)pbVar8);
        }
        else {
          pbVar8 = pbVar35;
          if (unaff_r5 <= pbVar35) {
            pbVar8 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
          }
        }
        piVar19 = *(int **)(pbRam2013d100 + (int)pbVar8 * 4);
        *(int *)(unaff_r7 + 0x24) = (int)pbVar8 << 2;
        if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar36;
          do {
            pbVar36 = (byte *)piVar19[1];
            if (pbVar35 != pbVar36) {
              if (*(int *)(unaff_r7 + 0x20) == 0) {
                do {
                  if ((pbVar8 != (byte *)((uint)pbVar36 & *(uint *)(unaff_r7 + 0x18))) ||
                     (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c87efdc;
                  pbVar36 = (byte *)piVar19[1];
                } while (pbVar35 != pbVar36);
              }
              else {
                do {
                  if (unaff_r5 <= pbVar36) {
                    pbVar36 = pbVar36 + -((int)unaff_r5 * ((uint)pbVar36 / (uint)unaff_r5));
                  }
                  if ((pbVar8 != pbVar36) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                  goto LAB_0c87efdc;
                  pbVar36 = (byte *)piVar19[1];
                } while (pbVar35 != pbVar36);
              }
            }
            bVar1 = *(byte *)(piVar19 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar19[3] == uVar27) &&
                 (iVar12 = FUN_0c130b48(piVar19[4],*(undefined4 *)(unaff_r7 + 0x1c),uVar27),
                 iVar12 == 0)) goto LAB_0c87f05c;
            }
            else if (uVar27 == bVar1 >> 1) {
              if (uVar27 == 0) goto LAB_0c87f05c;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
              piVar33 = piVar19 + 2;
              while( true ) {
                piVar33 = (int *)((int)piVar33 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar33 != *pcVar11) break;
                if ((char *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)piVar33)) ==
                    (char *)0x0) goto LAB_0c87f05c;
              }
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
      }
LAB_0c87efdc:
      unaff_r4 = (byte *)FUN_0c689664(0x18);
      pbVar8 = unaff_r4 + 8;
      if (pbVar8 != (byte *)0x0) {
        iVar12 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar12 + -1) << 0x1f) < 0) {
          uVar26 = *(uint *)(iVar12 + 3);
          uVar4 = *(undefined4 *)(iVar12 + 7);
          if (uVar26 < 0xb) {
            unaff_r4[8] = (byte)(uVar26 << 1);
            pbVar36 = unaff_r4 + 9;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
            if (0xffffffef < uVar26) goto LAB_0c885a04;
            uVar27 = uVar26 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x20) = uVar27;
            pbVar36 = (byte *)FUN_0c689664(uVar27);
            uVar27 = *(uint *)(unaff_r7 + 0x20);
            *(byte **)(unaff_r4 + 0x10) = pbVar36;
            *(uint *)(unaff_r4 + 8) = uVar27 | 1;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
            *(uint *)(unaff_r4 + 0xc) = uVar26;
          }
          func_0x0c4c7d80(pbVar36,uVar4,uVar26 + 1);
        }
        else {
          uVar4 = *(undefined4 *)(iVar12 + 3);
          uVar14 = *(undefined4 *)(iVar12 + 7);
          *(undefined4 *)pbVar8 = *(undefined4 *)(iVar12 + -1);
          *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
          *(undefined4 *)(unaff_r4 + 0x10) = uVar14;
        }
        unaff_r4[0x14] = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
      }
      fVar40 = fRam2013d110;
      fVar42 = (float)(uRam2013d10c + 1);
      fVar41 = (float)unaff_r5 * fRam2013d110;
      *(byte **)(unaff_r4 + 4) = pbVar35;
      unaff_r4[0] = 0;
      unaff_r4[1] = 0;
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
      if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
        if (unaff_r5 == (byte *)0x0) {
          pbVar36 = (byte *)0x1;
          goto LAB_0c87f64a;
        }
        iVar12 = *(int *)(unaff_r7 + 0x24);
        pbVar36 = pbRam2013d100;
LAB_0c87f044:
        puVar25 = *(undefined4 **)(pbVar36 + iVar12);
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
          pbVar36 = *(byte **)(*(int *)unaff_r4 + 4);
          if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
            pbVar36 = (byte *)((uint)pbVar36 & (uint)(unaff_r5 + -1));
          }
          else if (unaff_r5 <= pbVar36) {
            pbVar36 = pbVar36 + -((int)unaff_r5 * ((uint)pbVar36 / (uint)unaff_r5));
          }
          *(byte **)(pbRam2013d100 + (int)pbVar36 * 4) = unaff_r4;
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
        fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
        pbVar8 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (pbVar8 < pbVar36) {
          pbVar8 = pbVar36;
        }
        if (pbVar8 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d104) {
            pbVar8 = (byte *)0x2;
            goto LAB_0c88040e;
          }
          pbVar36 = (byte *)FUN_0c689664(8);
          if (pbRam2013d100 != (byte *)0x0) {
            pbVar8 = (byte *)0x2;
            pbVar13 = pbRam2013d100;
            pbRam2013d100 = pbVar36;
LAB_0c87f694:
            FUN_0c688864(pbVar13,(int)pbRam2013d104 << 2);
            goto LAB_0c87f6a2;
          }
          pbVar8 = (byte *)0x2;
          pbRam2013d100 = pbVar36;
          pbVar36[0] = 0;
          pbVar36[1] = 0;
          pbVar36[2] = 0;
          pbVar36[3] = 0;
          pbRam2013d104 = (byte *)0x2;
LAB_0c87f6b0:
          iVar12 = 4;
          do {
            pbVar36 = pbRam2013d100 + iVar12;
            pbVar36[0] = 0;
            pbVar28 = pbRam2013d108;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            iVar12 = iVar12 + 4;
          } while ((int)pbVar8 * 4 - iVar12 != 0);
          if (pbRam2013d108 != (byte *)0x0) {
            pbVar13 = pbVar8 + -1;
            pbVar36 = *(byte **)(pbRam2013d108 + 4);
            if (((uint)pbVar13 & (uint)pbVar8) != 0) {
              if (pbVar8 <= pbVar36) {
                pbVar36 = pbVar36 + -((int)pbVar8 * ((uint)pbVar36 / (uint)pbVar8));
              }
              pbVar13 = pbRam2013d100 + (int)pbVar36 * 4;
              pbVar13[0] = 8;
              pbVar13[1] = 0xd1;
              pbVar13[2] = 0x13;
              pbVar13[3] = 0x20;
              pbVar13 = *(byte **)pbVar28;
joined_r0x0c87f6ee:
              if (pbVar13 != (byte *)0x0) {
                do {
                  pbVar9 = pbVar13;
                  pbVar21 = *(byte **)(pbVar9 + 4);
                  if (pbVar8 <= pbVar21) {
                    pbVar21 = pbVar21 + -((int)pbVar8 * ((uint)pbVar21 / (uint)pbVar8));
                  }
                  if (pbVar21 != pbVar36) {
                    if (*(int *)(pbRam2013d100 + (int)pbVar21 * 4) != 0) goto code_r0x0c87f712;
                    *(byte **)(pbRam2013d100 + (int)pbVar21 * 4) = pbVar28;
                  }
                  pbVar13 = *(byte **)pbVar9;
                  pbVar28 = pbVar9;
                  pbVar36 = pbVar21;
                  if (*(byte **)pbVar9 == (byte *)0x0) break;
                } while( true );
              }
              goto LAB_0c87f752;
            }
LAB_0c8812ae:
            pbVar28 = pbRam2013d108;
            pbVar8 = pbRam2013d100 + ((uint)pbVar36 & (uint)pbVar13) * 4;
            pbVar8[0] = 8;
            pbVar8[1] = 0xd1;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
            uVar26 = (uint)pbVar36 & (uint)pbVar13;
            pbVar36 = *(byte **)pbVar28;
            while (pbVar8 = pbVar36, pbVar8 != (byte *)0x0) {
              uVar27 = *(uint *)(pbVar8 + 4) & (uint)pbVar13;
              if (uVar27 != uVar26) {
                if (*(int *)(pbRam2013d100 + uVar27 * 4) == 0) {
                  *(byte **)(pbRam2013d100 + uVar27 * 4) = pbVar28;
                }
                else {
                  *(undefined4 *)pbVar28 = *(undefined4 *)pbVar8;
                  *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d100 + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d100 + uVar27 * 4) = pbVar8;
                  pbVar8 = pbVar28;
                  uVar27 = uVar26;
                }
              }
              uVar26 = uVar27;
              pbVar28 = pbVar8;
              pbVar36 = *(byte **)pbVar8;
            }
          }
        }
        else {
          if (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0) {
            pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
          }
          if (pbRam2013d104 < pbVar8) {
            unaff_r5 = pbRam2013d104;
            if ((byte *)0x3fffffff < pbVar8) goto LAB_0c885a04;
            pbVar36 = (byte *)FUN_0c689664((int)pbVar8 << 2);
            bVar39 = pbRam2013d100 != (byte *)0x0;
            pbVar13 = pbRam2013d100;
            pbRam2013d100 = pbVar36;
            if (bVar39) goto LAB_0c87f694;
LAB_0c87f6a2:
            pbVar13 = (byte *)0x0;
            pbVar36 = pbRam2013d100;
            pbRam2013d104 = pbVar8;
            pbVar36[0] = 0;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            if (pbVar8 != (byte *)0x1) goto LAB_0c87f6b0;
            if (pbRam2013d108 != (byte *)0x0) {
              pbVar36 = *(byte **)(pbRam2013d108 + 4);
              goto LAB_0c8812ae;
            }
          }
          else {
LAB_0c88040e:
            unaff_r5 = pbRam2013d104;
            if (pbVar8 < pbRam2013d104) {
              fVar40 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
              pbVar13 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
              pbVar36 = pbVar8;
              if ((pbRam2013d104 < (byte *)0x3) ||
                 (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) != 0)) {
                pbVar13 = (byte *)FUN_0c14b6ec();
                if (pbVar8 < pbVar13) {
LAB_0c88052e:
                  pbVar36 = pbVar13;
                  if (unaff_r5 <= pbVar13) goto LAB_0c87f752;
                }
                else {
LAB_0c881a12:
                  pbVar13 = pbRam2013d100;
                  if (pbVar8 == (byte *)0x0) {
                    if (pbRam2013d100 == (byte *)0x0) {
                      pbVar36 = (byte *)0x0;
                      pbRam2013d100 = pbVar8;
                    }
                    else {
                      pbRam2013d100 = pbVar8;
                      FUN_0c688864(pbVar13,(int)pbRam2013d104 << 2);
                      pbVar36 = pbRam2013d100;
                    }
                    iVar12 = (int)pbVar35 << 2;
                    unaff_r5 = (byte *)0x0;
                    pbRam2013d104 = pbVar8;
                    *(int *)(unaff_r7 + 0x24) = iVar12;
                    goto LAB_0c87f044;
                  }
                }
LAB_0c880458:
                if ((byte *)0x3fffffff < pbVar36) goto LAB_0c885a04;
              }
              else {
                if ((byte *)0x1 < pbVar13) {
                  pbVar13 = (byte *)(1 << (0x20U - LZCOUNT(pbVar13 + -1) & 0xff));
                  if (pbVar8 < pbVar13) goto LAB_0c88052e;
                  goto LAB_0c880458;
                }
                if (pbVar13 <= pbVar8) goto LAB_0c881a12;
                pbVar36 = (byte *)0x1;
              }
              pbVar13 = (byte *)FUN_0c689664((int)pbVar36 * 4);
              pbVar8 = pbRam2013d100;
              bVar39 = pbRam2013d100 != (byte *)0x0;
              pbRam2013d100 = pbVar13;
              if (bVar39) {
                FUN_0c688864(pbVar8,(int)pbRam2013d104 << 2);
              }
              pbVar13 = (byte *)0x0;
              pbVar8 = pbRam2013d100;
              pbRam2013d104 = pbVar36;
              pbVar8[0] = 0;
              pbVar8[1] = 0;
              pbVar8[2] = 0;
              pbVar8[3] = 0;
              if (pbVar36 == (byte *)0x1) {
                if (pbRam2013d108 != (byte *)0x0) {
                  pbVar8 = *(byte **)(pbRam2013d108 + 4);
LAB_0c88535a:
                  pbVar28 = pbRam2013d108;
                  pbVar36 = pbRam2013d100 + ((uint)pbVar8 & (uint)pbVar13) * 4;
                  pbVar36[0] = 8;
                  pbVar36[1] = 0xd1;
                  pbVar36[2] = 0x13;
                  pbVar36[3] = 0x20;
                  uVar26 = (uint)pbVar8 & (uint)pbVar13;
                  pbVar36 = *(byte **)pbVar28;
                  while (pbVar8 = pbVar36, pbVar8 != (byte *)0x0) {
                    uVar27 = *(uint *)(pbVar8 + 4) & (uint)pbVar13;
                    if (uVar27 != uVar26) {
                      if (*(int *)(pbRam2013d100 + uVar27 * 4) == 0) {
                        *(byte **)(pbRam2013d100 + uVar27 * 4) = pbVar28;
                      }
                      else {
                        *(undefined4 *)pbVar28 = *(undefined4 *)pbVar8;
                        *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d100 + uVar27 * 4);
                        **(undefined4 **)(pbRam2013d100 + uVar27 * 4) = pbVar8;
                        pbVar8 = pbVar28;
                        uVar27 = uVar26;
                      }
                    }
                    uVar26 = uVar27;
                    pbVar28 = pbVar8;
                    pbVar36 = *(byte **)pbVar8;
                  }
                }
              }
              else {
                iVar12 = 4;
                do {
                  pbVar8 = pbRam2013d100 + iVar12;
                  pbVar8[0] = 0;
                  pbVar28 = pbRam2013d108;
                  pbVar8[1] = 0;
                  pbVar8[2] = 0;
                  pbVar8[3] = 0;
                  iVar12 = iVar12 + 4;
                } while ((int)pbVar36 * 4 != iVar12);
                if (pbRam2013d108 != (byte *)0x0) {
                  pbVar13 = pbVar36 + -1;
                  pbVar8 = *(byte **)(pbRam2013d108 + 4);
                  if (((uint)pbVar13 & (uint)pbVar36) == 0) goto LAB_0c88535a;
                  if (pbVar36 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)pbVar36 * ((uint)pbVar8 / (uint)pbVar36));
                  }
                  pbVar13 = pbRam2013d100 + (int)pbVar8 * 4;
                  pbVar13[0] = 8;
                  pbVar13[1] = 0xd1;
                  pbVar13[2] = 0x13;
                  pbVar13[3] = 0x20;
LAB_0c8804d4:
                  pbVar9 = pbVar8;
                  pbVar13 = pbVar28;
                  pbVar28 = *(byte **)pbVar13;
                  if (pbVar28 != (byte *)0x0) {
                    while( true ) {
                      pbVar8 = *(byte **)(pbVar28 + 4);
                      if (pbVar36 <= pbVar8) {
                        pbVar8 = pbVar8 + -((int)pbVar36 * ((uint)pbVar8 / (uint)pbVar36));
                      }
                      if (pbVar8 == pbVar9) goto LAB_0c8804d4;
                      if (*(int *)(pbRam2013d100 + (int)pbVar8 * 4) == 0) break;
                      *(undefined4 *)pbVar13 = *(undefined4 *)pbVar28;
                      *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d100 + (int)pbVar8 * 4);
                      **(undefined4 **)(pbRam2013d100 + (int)pbVar8 * 4) = pbVar28;
                      pbVar28 = *(byte **)pbVar13;
                      if (pbVar28 == (byte *)0x0) goto LAB_0c87f752;
                    }
                    *(byte **)(pbRam2013d100 + (int)pbVar8 * 4) = pbVar13;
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
          pbVar35 = (byte *)((uint)pbVar35 & (uint)(pbRam2013d104 + -1));
LAB_0c8800fa:
          iVar12 = (int)pbVar35 << 2;
          *(int *)(unaff_r7 + 0x24) = iVar12;
          goto LAB_0c87f044;
        }
        if (pbVar35 < pbRam2013d104) goto LAB_0c8800fa;
        iVar12 = ((int)pbVar35 - (int)pbRam2013d104 * ((uint)pbVar35 / (uint)pbRam2013d104)) * 4;
        *(int *)(unaff_r7 + 0x24) = iVar12;
        puVar25 = *(undefined4 **)(pbVar36 + iVar12);
        if (puVar25 == (undefined4 *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
        *(undefined4 *)unaff_r4 = *puVar25;
        *puVar25 = unaff_r4;
      }
      uRam2013d10c = uRam2013d10c + 1;
LAB_0c87f05c:
      iVar12 = *(int *)(unaff_r7 + 0x28) + 0x10;
      *(int *)(unaff_r7 + 0x28) = iVar12;
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
      if (iVar12 == unaff_r7 + 400) goto LAB_0c87eae8;
      pbVar36 = *(byte **)(unaff_r7 + 0x2c);
      if ((int)((uint)pbVar36[-1] << 0x1f) < 0) goto LAB_0c87eef6;
LAB_0c87f07e:
      uVar27 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
      uVar26 = uVar27;
      pbVar8 = pbVar36;
      if (3 < uVar27) goto LAB_0c87ef04;
LAB_0c87f08c:
      uVar20 = uVar26;
      uVar27 = uVar26;
      pbVar36 = pbVar8;
      if (uVar26 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
      uVar20 = uVar20 ^ (uint)pbVar8[1] << 8;
    } while( true );
  }
  do {
    pbVar35 = pbRam2013d100 + (int)pbVar8 * 4;
    pbVar35[0] = 0;
    pbVar13 = pbRam2013d108;
    pbVar35[1] = 0;
    pbVar35[2] = 0;
    pbVar35[3] = 0;
    pbVar8 = pbVar8 + 1;
  } while (pbVar36 != pbVar8);
  uRam2013d10c = 0;
  pbRam2013d108 = (byte *)0x0;
  if (pbVar13 == (byte *)0x0) goto LAB_0c87eedc;
  pbVar8 = (byte *)0x5bd1e995;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
  do {
    iVar12 = *(int *)(unaff_r7 + 0x28);
    pbVar36 = pbVar13 + 8;
    FUN_0c15daf8(pbVar36,iVar12);
    pbVar13[0x14] = *(byte *)(iVar12 + 0xc);
    if ((int)((uint)*pbVar36 << 0x1f) < 0) {
      uVar26 = *(uint *)(pbVar13 + 0xc);
      unaff_r5 = *(byte **)(pbVar13 + 0x10);
    }
    else {
      uVar26 = (uint)(*pbVar36 >> 1);
      unaff_r5 = pbVar13 + 9;
    }
    pbVar35 = *(byte **)pbVar13;
    uVar27 = uVar26;
    if (3 < uVar26) {
      uVar31 = uVar26 - 4;
      pbVar28 = unaff_r5;
      uVar20 = uVar26;
      do {
        pbVar9 = pbVar28 + 4;
        uVar20 = uVar20 * 0x5bd1e995 ^
                 (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar28 = pbVar9;
      } while (pbVar9 != unaff_r5 + (uVar31 & 0xfffffffc) + 4);
      uVar27 = uVar26 & 3;
      uVar26 = uVar20;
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
    *(byte **)(pbVar13 + 4) = pbVar28;
    pbVar9 = pbRam2013d104;
    if (pbRam2013d104 == (byte *)0x0) {
      fVar40 = fRam2013d110 * 0.0;
      fVar41 = (float)(uRam2013d10c + 1);
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
        pbVar36 = (byte *)0x1;
      }
      else {
        unaff_r4 = (byte *)0x0;
LAB_0c883312:
        pbVar36 = unaff_r4 + 1;
      }
      fVar40 = (float)FPRoundInt(fVar41 / fRam2013d110,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
      if (unaff_r4 < pbVar36) {
        unaff_r4 = pbVar36;
      }
      if (unaff_r4 != (byte *)0x1) {
LAB_0c87e940:
        if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          *(byte **)(unaff_r7 + 0x2c) = pbVar13;
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar13 = *(byte **)(unaff_r7 + 0x2c);
          pbVar9 = pbRam2013d104;
        }
        if (pbVar9 < unaff_r4) {
          *(byte **)(unaff_r7 + 0x2c) = pbVar13;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c885a04;
          pbVar36 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          pbVar13 = *(byte **)(unaff_r7 + 0x2c);
          bVar39 = pbRam2013d100 != (byte *)0x0;
          pbVar28 = pbRam2013d100;
          pbRam2013d100 = pbVar36;
          if (bVar39) goto LAB_0c87e96c;
LAB_0c87e97e:
          pbVar36 = pbRam2013d100;
          pbRam2013d104 = unaff_r4;
          pbVar36[0] = 0;
          pbVar36[1] = 0;
          pbVar36[2] = 0;
          pbVar36[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c87e98c;
          pbVar9 = pbRam2013d104;
          if (pbRam2013d108 != (byte *)0x0) {
            pbVar21 = (byte *)0x0;
            pbVar36 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8842ac:
            pbVar18 = pbRam2013d108;
            pbVar28 = pbRam2013d100 + ((uint)pbVar36 & (uint)pbVar21) * 4;
            pbVar28[0] = 8;
            pbVar28[1] = 0xd1;
            pbVar28[2] = 0x13;
            pbVar28[3] = 0x20;
            uVar26 = (uint)pbVar36 & (uint)pbVar21;
            pbVar36 = *(byte **)pbVar18;
            while (pbVar28 = pbVar36, pbVar9 = pbRam2013d104, pbVar28 != (byte *)0x0) {
              uVar27 = *(uint *)(pbVar28 + 4) & (uint)pbVar21;
              if (uVar27 != uVar26) {
                if (*(int *)(pbRam2013d100 + uVar27 * 4) == 0) {
                  *(byte **)(pbRam2013d100 + uVar27 * 4) = pbVar18;
                }
                else {
                  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar28;
                  *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d100 + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d100 + uVar27 * 4) = pbVar28;
                  pbVar28 = pbVar18;
                  uVar27 = uVar26;
                }
              }
              uVar26 = uVar27;
              pbVar18 = pbVar28;
              pbVar36 = *(byte **)pbVar28;
            }
          }
        }
        else {
LAB_0c882c86:
          if (unaff_r4 < pbVar9) goto LAB_0c882c8c;
        }
        goto LAB_0c87ea52;
      }
      if ((byte *)0x1 < pbVar9) {
        unaff_r4 = (byte *)0x2;
        goto LAB_0c882c86;
      }
      *(byte **)(unaff_r7 + 0x2c) = pbVar13;
      pbVar36 = (byte *)FUN_0c689664(8);
      pbVar13 = *(byte **)(unaff_r7 + 0x2c);
      if (pbRam2013d100 != (byte *)0x0) {
        unaff_r4 = (byte *)0x2;
        pbVar28 = pbRam2013d100;
        pbRam2013d100 = pbVar36;
LAB_0c87e96c:
        pbVar36 = pbRam2013d104;
        *(byte **)(unaff_r7 + 0x2c) = pbVar13;
        FUN_0c688864(pbVar28,(int)pbVar36 << 2);
        pbVar13 = *(byte **)(unaff_r7 + 0x2c);
        goto LAB_0c87e97e;
      }
      unaff_r4 = (byte *)0x2;
      pbRam2013d100 = pbVar36;
      pbVar36[0] = 0;
      pbVar36[1] = 0;
      pbVar36[2] = 0;
      pbVar36[3] = 0;
      pbRam2013d104 = (byte *)0x2;
LAB_0c87e98c:
      iVar12 = 4;
      do {
        pbVar36 = pbRam2013d100 + iVar12;
        pbVar36[0] = 0;
        pbVar28 = pbRam2013d108;
        pbVar36[1] = 0;
        pbVar36[2] = 0;
        pbVar36[3] = 0;
        iVar12 = iVar12 + 4;
      } while (iVar12 != (int)unaff_r4 * 4);
      pbVar9 = pbRam2013d104;
      if (pbRam2013d108 != (byte *)0x0) {
        pbVar21 = unaff_r4 + -1;
        pbVar36 = *(byte **)(pbRam2013d108 + 4);
        if (((uint)pbVar21 & (uint)unaff_r4) == 0) goto LAB_0c8842ac;
        if (unaff_r4 <= pbVar36) {
          pbVar36 = pbVar36 + -((int)unaff_r4 * ((uint)pbVar36 / (uint)unaff_r4));
        }
        pbVar9 = pbRam2013d100 + (int)pbVar36 * 4;
        pbVar9[0] = 8;
        pbVar9[1] = 0xd1;
        pbVar9[2] = 0x13;
        pbVar9[3] = 0x20;
LAB_0c87e9cc:
        do {
          pbVar18 = pbVar36;
          pbVar21 = pbVar28;
          pbVar28 = *(byte **)pbVar21;
          while( true ) {
            pbVar9 = pbRam2013d104;
            if (pbVar28 == (byte *)0x0) goto LAB_0c87ea52;
            pbVar36 = *(byte **)(pbVar28 + 4);
            if (unaff_r4 <= pbVar36) {
              pbVar36 = pbVar36 + -((int)unaff_r4 * ((uint)pbVar36 / (uint)unaff_r4));
            }
            if (pbVar36 == pbVar18) goto LAB_0c87e9cc;
            if (*(int *)(pbRam2013d100 + (int)pbVar36 * 4) == 0) break;
            *(undefined4 *)pbVar21 = *(undefined4 *)pbVar28;
            *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d100 + (int)pbVar36 * 4);
            **(undefined4 **)(pbRam2013d100 + (int)pbVar36 * 4) = pbVar28;
            pbVar28 = *(byte **)pbVar21;
          }
          *(byte **)(pbRam2013d100 + (int)pbVar36 * 4) = pbVar21;
        } while( true );
      }
LAB_0c87ea52:
      pbVar21 = pbVar9 + -1;
      pbVar28 = *(byte **)(pbVar13 + 4);
      uVar26 = (uint)pbVar9 & (uint)pbVar21;
      pbVar36 = pbRam2013d100;
      goto LAB_0c87ea60;
    }
    pbVar21 = pbRam2013d104 + -1;
    uVar26 = (uint)pbRam2013d104 & (uint)pbVar21;
    *(byte **)(unaff_r7 + 0x2c) = pbVar21;
    pbVar18 = pbRam2013d100;
    if (uVar26 != 0) {
      pbVar22 = pbVar28;
      if (pbVar9 <= pbVar28) {
        pbVar22 = pbVar28 + -((int)pbVar9 * ((uint)pbVar28 / (uint)pbVar9));
      }
      puVar25 = *(undefined4 **)(pbRam2013d100 + (int)pbVar22 * 4);
      if (puVar25 == (undefined4 *)0x0) goto LAB_0c8832e2;
LAB_0c87e860:
      unaff_r5 = (byte *)*puVar25;
      if (unaff_r5 == (byte *)0x0) goto LAB_0c8832e2;
      *(byte **)(unaff_r7 + 0x20) = pbVar35;
      *(byte **)(unaff_r7 + 0x18) = pbVar21;
      *(byte **)(unaff_r7 + 0x1c) = pbVar13;
      *(uint *)(unaff_r7 + 0x24) = uVar26;
      *(byte **)(unaff_r7 + 0x10) = pbVar18;
      do {
        pbVar35 = *(byte **)(unaff_r5 + 4);
        if (pbVar28 != pbVar35) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            while ((pbVar22 == (byte *)((uint)pbVar35 & *(uint *)(unaff_r7 + 0x2c)) &&
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
              pbVar35 = *(byte **)(unaff_r5 + 4);
              if (pbVar28 == pbVar35) {
                bVar1 = unaff_r5[8];
                goto joined_r0x0c881c12;
              }
            }
          }
          else {
            while( true ) {
              if (pbVar9 <= pbVar35) {
                pbVar35 = pbVar35 + -((int)pbVar9 * ((uint)pbVar35 / (uint)pbVar9));
              }
              if ((pbVar22 != pbVar35) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              break;
              pbVar35 = *(byte **)(unaff_r5 + 4);
              if (pbVar28 == pbVar35) goto LAB_0c87e8a0;
            }
          }
LAB_0c87e8d6:
          pbVar13 = *(byte **)(unaff_r7 + 0x1c);
          pbVar35 = *(byte **)(unaff_r7 + 0x20);
          fVar41 = (float)(uRam2013d10c + 1);
          fVar40 = (float)pbVar9 * fRam2013d110;
          pbVar21 = *(byte **)(unaff_r7 + 0x18);
          uVar26 = *(uint *)(unaff_r7 + 0x24);
          pbVar36 = *(byte **)(unaff_r7 + 0x10);
          if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40)))
          goto LAB_0c87e90c;
          goto LAB_0c87ea60;
        }
LAB_0c87e8a0:
        bVar1 = unaff_r5[8];
joined_r0x0c881c12:
        if ((bVar1 & 1) == 0) {
          uVar26 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar36 << 0x1f) < 0) goto LAB_0c881ff2;
          if (uVar26 != *pbVar36 >> 1) goto LAB_0c87e8d0;
          pbVar35 = pbVar13 + 9;
LAB_0c881c32:
          if (uVar26 != 0) {
            pbVar35 = pbVar35 + -1;
            pbVar21 = unaff_r5 + 8;
            do {
              pbVar21 = pbVar21 + 1;
              pbVar35 = pbVar35 + 1;
              if (*pbVar21 != *pbVar35) goto LAB_0c87e8d0;
            } while (unaff_r5 + (uVar26 - (int)pbVar21) + 8 != (byte *)0x0);
          }
LAB_0c881c54:
          pbVar13 = *(byte **)(unaff_r7 + 0x20);
          goto LAB_0c87ea8e;
        }
        uVar26 = *(uint *)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar36 << 0x1f) < 0) {
LAB_0c881ff2:
          if (*(uint *)(pbVar13 + 0xc) == uVar26) {
            pbVar35 = *(byte **)(pbVar13 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c881c32;
            uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c87e8c6;
          }
        }
        else if (uVar26 == *pbVar36 >> 1) {
          uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar35 = pbVar13 + 9;
LAB_0c87e8c6:
          iVar12 = FUN_0c130b48(uVar4,pbVar35);
          if (iVar12 == 0) goto LAB_0c881c54;
        }
LAB_0c87e8d0:
        unaff_r5 = *(byte **)unaff_r5;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c87e8d6;
      } while( true );
    }
    pbVar22 = (byte *)((uint)pbVar21 & (uint)pbVar28);
    puVar25 = *(undefined4 **)(pbRam2013d100 + (int)pbVar22 * 4);
    if (puVar25 != (undefined4 *)0x0) goto LAB_0c87e860;
LAB_0c8832e2:
    fVar41 = (float)(uRam2013d10c + 1);
    pbVar36 = pbRam2013d100;
    if ((int)((uint)((float)pbVar9 * fRam2013d110 < fVar41) << 0x1f) < 0) {
LAB_0c87e90c:
      unaff_r4 = (byte *)((int)pbVar9 * 2);
      if (pbVar9 < (byte *)0x3) goto LAB_0c883312;
      fVar40 = (float)FPRoundInt(fVar41 / fRam2013d110,0x20,1,0);
      pbVar36 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
      if ((*(uint *)(unaff_r7 + 0x2c) & (uint)pbVar9) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar36) {
        unaff_r4 = pbVar36;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c87e940;
      unaff_r4 = (byte *)0x2;
LAB_0c882c8c:
      fVar40 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
      pbVar36 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar9) && (((uint)(pbVar9 + -1) & (uint)pbVar9) == 0)) {
        if ((byte *)0x1 < pbVar36) {
          pbVar36 = (byte *)(1 << (0x20U - LZCOUNT(pbVar36 + -1) & 0xff));
          if (unaff_r4 < pbVar36) goto LAB_0c883c24;
          goto LAB_0c883c2a;
        }
        if (pbVar36 <= unaff_r4) goto LAB_0c882cc8;
        unaff_r5 = (byte *)0x1;
LAB_0c883c32:
        *(byte **)(unaff_r7 + 0x2c) = pbVar13;
        pbVar9 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar28 = pbRam2013d104;
        pbVar36 = pbRam2013d100;
        pbVar13 = *(byte **)(unaff_r7 + 0x2c);
        bVar39 = pbRam2013d100 != (byte *)0x0;
        pbRam2013d100 = pbVar9;
        if (bVar39) {
          *(byte **)(unaff_r7 + 0x2c) = pbVar13;
          FUN_0c688864(pbVar36,(int)pbVar28 << 2);
          pbVar13 = *(byte **)(unaff_r7 + 0x2c);
        }
        pbVar36 = pbRam2013d100;
        pbRam2013d104 = unaff_r5;
        pbVar36[0] = 0;
        pbVar36[1] = 0;
        pbVar36[2] = 0;
        pbVar36[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar9 = pbRam2013d104;
          if (pbRam2013d108 != (byte *)0x0) {
            pbVar28 = (byte *)0x0;
            pbVar36 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8858c8:
            pbVar21 = pbRam2013d108;
            pbVar9 = pbRam2013d100 + ((uint)pbVar36 & (uint)pbVar28) * 4;
            pbVar9[0] = 8;
            pbVar9[1] = 0xd1;
            pbVar9[2] = 0x13;
            pbVar9[3] = 0x20;
            uVar26 = (uint)pbVar36 & (uint)pbVar28;
            pbVar36 = *(byte **)pbVar21;
            while (pbVar18 = pbVar36, pbVar9 = pbRam2013d104, pbVar18 != (byte *)0x0) {
              uVar27 = *(uint *)(pbVar18 + 4) & (uint)pbVar28;
              if (uVar27 != uVar26) {
                if (*(int *)(pbRam2013d100 + uVar27 * 4) == 0) {
                  *(byte **)(pbRam2013d100 + uVar27 * 4) = pbVar21;
                }
                else {
                  *(undefined4 *)pbVar21 = *(undefined4 *)pbVar18;
                  *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d100 + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d100 + uVar27 * 4) = pbVar18;
                  pbVar18 = pbVar21;
                  uVar27 = uVar26;
                }
              }
              uVar26 = uVar27;
              pbVar21 = pbVar18;
              pbVar36 = *(byte **)pbVar18;
            }
          }
        }
        else {
          iVar12 = 4;
          do {
            pbVar36 = pbRam2013d100 + iVar12;
            pbVar36[0] = 0;
            pbVar21 = pbRam2013d108;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            iVar12 = iVar12 + 4;
          } while ((int)unaff_r5 * 4 != iVar12);
          pbVar9 = pbRam2013d104;
          if (pbRam2013d108 != (byte *)0x0) {
            pbVar28 = unaff_r5 + -1;
            pbVar36 = *(byte **)(pbRam2013d108 + 4);
            if (((uint)pbVar28 & (uint)unaff_r5) == 0) goto LAB_0c8858c8;
            if (unaff_r5 <= pbVar36) {
              pbVar36 = pbVar36 + -((int)unaff_r5 * ((uint)pbVar36 / (uint)unaff_r5));
            }
            pbVar28 = pbRam2013d100 + (int)pbVar36 * 4;
            pbVar28[0] = 8;
            pbVar28[1] = 0xd1;
            pbVar28[2] = 0x13;
            pbVar28[3] = 0x20;
LAB_0c883ca8:
            do {
              pbVar18 = pbVar36;
              pbVar28 = pbVar21;
              pbVar21 = *(byte **)pbVar28;
              while( true ) {
                pbVar9 = pbRam2013d104;
                if (pbVar21 == (byte *)0x0) goto LAB_0c87ea52;
                pbVar36 = *(byte **)(pbVar21 + 4);
                if (unaff_r5 <= pbVar36) {
                  pbVar36 = pbVar36 + -((int)unaff_r5 * ((uint)pbVar36 / (uint)unaff_r5));
                }
                if (pbVar36 == pbVar18) goto LAB_0c883ca8;
                if (*(int *)(pbRam2013d100 + (int)pbVar36 * 4) == 0) break;
                *(undefined4 *)pbVar28 = *(undefined4 *)pbVar21;
                *(undefined4 *)pbVar21 = **(undefined4 **)(pbRam2013d100 + (int)pbVar36 * 4);
                **(undefined4 **)(pbRam2013d100 + (int)pbVar36 * 4) = pbVar21;
                pbVar21 = *(byte **)pbVar28;
              }
              *(byte **)(pbRam2013d100 + (int)pbVar36 * 4) = pbVar28;
            } while( true );
          }
        }
        goto LAB_0c87ea52;
      }
      *(byte **)(unaff_r7 + 0x2c) = pbVar13;
      pbVar36 = (byte *)FUN_0c14b6ec(pbVar36);
      pbVar13 = *(byte **)(unaff_r7 + 0x2c);
      if (unaff_r4 < pbVar36) {
LAB_0c883c24:
        bVar39 = pbVar9 <= pbVar36;
        unaff_r5 = pbVar36;
        pbVar9 = pbRam2013d104;
        if (bVar39) goto LAB_0c87ea52;
LAB_0c883c2a:
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c885a04;
        goto LAB_0c883c32;
      }
LAB_0c882cc8:
      pbVar28 = pbRam2013d104;
      pbVar36 = pbRam2013d100;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c883c2a;
      if (pbRam2013d100 == (byte *)0x0) {
        pbVar36 = (byte *)0x0;
        pbRam2013d100 = unaff_r4;
      }
      else {
        pbRam2013d100 = unaff_r4;
        *(byte **)(unaff_r7 + 0x2c) = pbVar13;
        FUN_0c688864(pbVar36,(int)pbVar28 << 2);
        pbVar13 = *(byte **)(unaff_r7 + 0x2c);
        pbVar36 = pbRam2013d100;
      }
      pbVar9 = (byte *)0x0;
      pbVar21 = (byte *)0xffffffff;
      pbVar28 = *(byte **)(pbVar13 + 4);
      pbRam2013d104 = unaff_r4;
LAB_0c882cfe:
      pbVar28 = (byte *)((uint)pbVar28 & (uint)pbVar21);
      puVar25 = *(undefined4 **)(pbVar36 + (int)pbVar28 * 4);
      uVar26 = 0;
      pbVar36 = pbVar13;
      pbVar13 = pbVar35;
    }
    else {
LAB_0c87ea60:
      if (uVar26 == 0) goto LAB_0c882cfe;
      if (pbVar9 <= pbVar28) {
        pbVar28 = pbVar28 + -((int)pbVar9 * ((uint)pbVar28 / (uint)pbVar9));
      }
      puVar25 = *(undefined4 **)(pbVar36 + (int)pbVar28 * 4);
      pbVar36 = pbVar13;
      pbVar13 = pbVar35;
    }
    if (puVar25 == (undefined4 *)0x0) {
      *(byte **)pbVar36 = pbRam2013d108;
      pbVar35 = pbRam2013d100 + (int)pbVar28 * 4;
      pbRam2013d108 = pbVar36;
      pbVar35[0] = 8;
      pbVar35[1] = 0xd1;
      pbVar35[2] = 0x13;
      pbVar35[3] = 0x20;
      if (*(int *)pbVar36 != 0) {
        pbVar35 = *(byte **)(*(int *)pbVar36 + 4);
        if (uVar26 == 0) {
          pbVar35 = (byte *)((uint)pbVar35 & (uint)pbVar21);
        }
        else if (pbVar9 <= pbVar35) {
          pbVar35 = pbVar35 + -((int)pbVar9 * ((uint)pbVar35 / (uint)pbVar9));
        }
        *(byte **)(pbRam2013d100 + (int)pbVar35 * 4) = pbVar36;
      }
    }
    else {
      *(undefined4 *)pbVar36 = *puVar25;
      *puVar25 = pbVar36;
    }
    uRam2013d10c = uRam2013d10c + 1;
LAB_0c87ea8e:
    iVar12 = *(int *)(unaff_r7 + 0x28) + 0x10;
    *(int *)(unaff_r7 + 0x28) = iVar12;
    if (pbVar13 == (byte *)0x0) {
      if (iVar12 == unaff_r7 + 400) goto LAB_0c87eae8;
      goto LAB_0c87eee0;
    }
  } while (iVar12 != unaff_r7 + 400);
  bVar1 = pbVar13[8];
  pbVar36 = *(byte **)pbVar13;
  while( true ) {
    pbVar8 = pbVar36;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(pbVar13,0x18);
      if (pbVar8 != (byte *)0x0) goto LAB_0c87eabe;
      break;
    }
    FUN_0c688864(*(undefined4 *)(pbVar13 + 0x10),*(uint *)(pbVar13 + 8) & 0xfffffffe);
    FUN_0c688864(pbVar13,0x18);
    if (pbVar8 == (byte *)0x0) break;
LAB_0c87eabe:
    bVar1 = pbVar8[8];
    pbVar36 = *(byte **)pbVar8;
    pbVar13 = pbVar8;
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
  pbVar8 = (byte *)0x0;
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
  uVar14 = uRam2cca67a4;
  uVar4 = uRam2cca67a0;
  *(undefined1 *)(unaff_r7 + 0x1cd) = uRam2cca67a8;
  *(undefined4 *)(unaff_r7 + 0x1a0) = 1;
  *(undefined4 *)(unaff_r7 + 0x1c0) = 3;
  *(undefined4 *)(unaff_r7 + 0x1c4) = 0x12;
  *(undefined4 *)(unaff_r7 + 0x1c9) = uVar14;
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
  pbVar36 = pbRam2013d0f0;
  *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
  *(undefined1 *)(unaff_r7 + 0x1e7) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x1d5) = uVar4;
  *(undefined1 *)(unaff_r7 + 0x1da) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
  if (pbVar36 == (byte *)0x0) {
LAB_0c87f0a0:
    *(byte **)(unaff_r7 + 0x2c) = unaff_r5;
  }
  else {
    do {
      pbVar35 = pbRam2013d0ec + (int)pbVar8 * 4;
      pbVar35[0] = 0;
      piVar19 = piRam2013d0f4;
      pbVar35[1] = 0;
      pbVar35[2] = 0;
      pbVar35[3] = 0;
      pbVar8 = pbVar8 + 1;
    } while (pbVar36 != pbVar8);
    piRam2013d0f4 = (int *)0x0;
    uRam2013d0f8 = 0;
    if (piVar19 == (int *)0x0) goto LAB_0c87f0a0;
    iVar12 = unaff_r7 + 0x1a0;
    do {
      *(undefined1 *)(piVar19 + 2) = *(undefined1 *)(iVar12 + -0x10);
      *(int *)(unaff_r7 + 0x2c) = iVar12;
      FUN_0c15daf8(piVar19 + 3,iVar12 + -0xc);
      pbVar36 = (byte *)(piVar19 + 2);
      pbVar35 = (byte *)(uint)*pbVar36;
      piVar33 = (int *)*piVar19;
      piVar19[1] = (int)pbVar35;
      pbVar8 = pbRam2013d0f0;
      if (pbRam2013d0f0 == (byte *)0x0) {
        fVar40 = (float)(uRam2013d0f8 + 1);
        if ((int)((uint)(fRam2013d0fc * 0.0 < fVar40) << 0x1f) < 0) {
          pbVar36 = (byte *)0x0;
LAB_0c88331a:
          pbVar35 = pbVar36 + 1;
        }
        else {
          pbVar35 = (byte *)0x1;
        }
        fVar40 = (float)FPRoundInt(fVar40 / fRam2013d0fc,0x20,1,0);
        pbVar36 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (pbVar36 < pbVar35) {
          pbVar36 = pbVar35;
        }
        if (pbVar36 != (byte *)0x1) {
LAB_0c882a30:
          if (((uint)(pbVar36 + -1) & (uint)pbVar36) != 0) {
            pbVar36 = (byte *)FUN_0c14b6ec(pbVar36);
            pbVar8 = pbRam2013d0f0;
          }
          if (pbVar8 < pbVar36) {
            if ((byte *)0x3fffffff < pbVar36) goto LAB_0c885a04;
            pbVar8 = (byte *)FUN_0c689664((int)pbVar36 << 2);
            bVar39 = pbRam2013d0ec != (byte *)0x0;
            pbVar35 = pbRam2013d0ec;
            pbRam2013d0ec = pbVar8;
            if (bVar39) goto LAB_0c882a5a;
LAB_0c882a64:
            pbVar8 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar36;
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            if (pbVar36 != (byte *)0x1) goto LAB_0c882a74;
            pbVar35 = pbRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              pbVar13 = (byte *)0x0;
              pbVar8 = (byte *)piRam2013d0f4[1];
LAB_0c884418:
              piVar23 = piRam2013d0f4;
              pbVar36 = pbRam2013d0ec + ((uint)pbVar8 & (uint)pbVar13) * 4;
              pbVar36[0] = 0xf4;
              pbVar36[1] = 0xd0;
              pbVar36[2] = 0x13;
              pbVar36[3] = 0x20;
              uVar26 = (uint)pbVar8 & (uint)pbVar13;
              piVar16 = (int *)*piVar23;
              while (piVar17 = piVar16, pbVar35 = pbRam2013d0f0, piVar17 != (int *)0x0) {
                uVar27 = piVar17[1] & (uint)pbVar13;
                if (uVar27 != uVar26) {
                  if (*(int *)(pbRam2013d0ec + uVar27 * 4) == 0) {
                    *(int **)(pbRam2013d0ec + uVar27 * 4) = piVar23;
                  }
                  else {
                    *piVar23 = *piVar17;
                    *piVar17 = **(int **)(pbRam2013d0ec + uVar27 * 4);
                    **(undefined4 **)(pbRam2013d0ec + uVar27 * 4) = piVar17;
                    piVar17 = piVar23;
                    uVar27 = uVar26;
                  }
                }
                uVar26 = uVar27;
                piVar23 = piVar17;
                piVar16 = (int *)*piVar17;
              }
            }
          }
          else {
LAB_0c8832b6:
            pbVar35 = pbVar8;
            if (pbVar36 < pbVar8) goto LAB_0c88318c;
          }
          goto LAB_0c882af2;
        }
        if ((byte *)0x1 < pbVar8) {
          pbVar36 = (byte *)0x2;
          goto LAB_0c8832b6;
        }
        pbVar8 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar36 = (byte *)0x2;
          pbVar35 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar8;
LAB_0c882a5a:
          FUN_0c688864(pbVar35,(int)pbRam2013d0f0 << 2);
          goto LAB_0c882a64;
        }
        pbRam2013d0ec = pbVar8;
        pbVar8[0] = 0;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        pbVar36 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c882a74:
        iVar30 = 4;
        do {
          pbVar8 = pbRam2013d0ec + iVar30;
          pbVar8[0] = 0;
          piVar23 = piRam2013d0f4;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          iVar30 = iVar30 + 4;
        } while (iVar30 != (int)pbVar36 * 4);
        pbVar35 = pbRam2013d0f0;
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar13 = pbVar36 + -1;
          pbVar8 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar13 & (uint)pbVar36) == 0) goto LAB_0c884418;
          if (pbVar36 <= pbVar8) {
            pbVar8 = pbVar8 + -((int)pbVar36 * ((uint)pbVar8 / (uint)pbVar36));
          }
          pbVar35 = pbRam2013d0ec + (int)pbVar8 * 4;
          pbVar35[0] = 0xf4;
          pbVar35[1] = 0xd0;
          pbVar35[2] = 0x13;
          pbVar35[3] = 0x20;
LAB_0c882ab0:
          do {
            pbVar13 = pbVar8;
            piVar16 = piVar23;
            piVar23 = (int *)*piVar16;
            while( true ) {
              pbVar35 = pbRam2013d0f0;
              if (piVar23 == (int *)0x0) goto LAB_0c882af2;
              pbVar8 = (byte *)piVar23[1];
              if (pbVar36 <= pbVar8) {
                pbVar8 = pbVar8 + -((int)pbVar36 * ((uint)pbVar8 / (uint)pbVar36));
              }
              if (pbVar8 == pbVar13) goto LAB_0c882ab0;
              if (*(int *)(pbRam2013d0ec + (int)pbVar8 * 4) == 0) break;
              *piVar16 = *piVar23;
              *piVar23 = **(int **)(pbRam2013d0ec + (int)pbVar8 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar8 * 4) = piVar23;
              piVar23 = (int *)*piVar16;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar8 * 4) = piVar16;
          } while( true );
        }
LAB_0c882af2:
        pbVar8 = pbVar35;
        pbVar28 = pbVar8 + -1;
        pbVar35 = (byte *)piVar19[1];
        uVar26 = (uint)pbVar8 & (uint)pbVar28;
        pbVar13 = pbRam2013d0ec;
        goto LAB_0c882b00;
      }
      pbVar28 = pbRam2013d0f0 + -1;
      uVar26 = (uint)pbRam2013d0f0 & (uint)pbVar28;
      *(byte **)(unaff_r7 + 0x28) = pbVar28;
      pbVar13 = pbRam2013d0ec;
      if (uVar26 != 0) {
        pbVar9 = pbVar35;
        if (pbVar8 <= pbVar35) {
          pbVar9 = pbVar35 + -((int)pbVar8 * ((uint)pbVar35 / (uint)pbVar8));
        }
        piVar23 = *(int **)(pbRam2013d0ec + (int)pbVar9 * 4);
        if (piVar23 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
        piVar23 = (int *)*piVar23;
        if (piVar23 == (int *)0x0) goto LAB_0c8835b8;
        *(int **)(unaff_r7 + 0x24) = piVar19;
        if (uVar26 == 0) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar13;
          *(byte **)(unaff_r7 + 0x20) = pbVar8;
          do {
            while (pbVar35 != (byte *)piVar23[1]) {
              if ((pbVar9 != (byte *)((uint)piVar23[1] & *(uint *)(unaff_r7 + 0x28))) ||
                 (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c883bd6;
            }
            if (*(byte *)(piVar23 + 2) == *pbVar36) goto LAB_0c87eca6;
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
LAB_0c883bd6:
          pbVar13 = *(byte **)(unaff_r7 + 0x1c);
          pbVar8 = *(byte **)(unaff_r7 + 0x20);
          piVar19 = *(int **)(unaff_r7 + 0x24);
LAB_0c88312c:
          fVar40 = (float)(uRam2013d0f8 + 1);
          fVar41 = (float)pbVar8 * fRam2013d0fc;
          if (fVar40 != fVar41 && fVar40 < fVar41 == (NAN(fVar40) || NAN(fVar41)))
          goto LAB_0c883154;
          goto LAB_0c882b00;
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar28;
        do {
          pbVar28 = (byte *)piVar23[1];
          if (pbVar35 != pbVar28) {
            if (pbVar8 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
            }
            if (pbVar9 == pbVar28) goto LAB_0c87ec8e;
LAB_0c883122:
            piVar19 = *(int **)(unaff_r7 + 0x24);
            pbVar28 = *(byte **)(unaff_r7 + 0x20);
            goto LAB_0c88312c;
          }
          if (*pbVar36 == *(byte *)(piVar23 + 2)) goto LAB_0c87eca6;
LAB_0c87ec8e:
          piVar23 = (int *)*piVar23;
          if (piVar23 == (int *)0x0) goto LAB_0c883122;
        } while( true );
      }
      pbVar9 = (byte *)((uint)pbVar35 & (uint)pbVar28);
      piVar23 = *(int **)(pbRam2013d0ec + (int)pbVar9 * 4);
      if (piVar23 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
      fVar40 = (float)(uRam2013d0f8 + 1);
      if ((int)((uint)((float)pbVar8 * fRam2013d0fc < fVar40) << 0x1f) < 0) {
LAB_0c883154:
        pbVar36 = (byte *)((int)pbVar8 * 2);
        if (pbVar8 < (byte *)0x3) goto LAB_0c88331a;
        fVar40 = (float)FPRoundInt(fVar40 / fRam2013d0fc,0x20,1,0);
        pbVar35 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
        if ((*(uint *)(unaff_r7 + 0x28) & (uint)pbVar8) != 0) {
          pbVar36 = pbVar36 + 1;
        }
        if (pbVar36 < pbVar35) {
          pbVar36 = pbVar35;
        }
        if (pbVar36 != (byte *)0x1) goto LAB_0c882a30;
        pbVar36 = (byte *)0x2;
LAB_0c88318c:
        fVar40 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
        pbVar35 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (((byte *)0x2 < pbVar8) && (((uint)(pbVar8 + -1) & (uint)pbVar8) == 0)) {
          if ((byte *)0x1 < pbVar35) {
            pbVar13 = (byte *)(1 << (0x20U - LZCOUNT(pbVar35 + -1) & 0xff));
            if (pbVar36 < pbVar13) goto LAB_0c883e40;
            goto LAB_0c883e46;
          }
          if (pbVar35 <= pbVar36) goto LAB_0c8831c2;
          pbVar36 = (byte *)0x1;
LAB_0c883e4e:
          *(byte **)(unaff_r7 + 0x28) = pbVar36;
          pbVar13 = (byte *)FUN_0c689664((int)pbVar36 * 4);
          pbVar35 = pbRam2013d0f0;
          pbVar8 = pbRam2013d0ec;
          pbVar28 = *(byte **)(unaff_r7 + 0x28);
          bVar39 = pbRam2013d0ec != (byte *)0x0;
          pbRam2013d0ec = pbVar13;
          if (bVar39) {
            *(byte **)(unaff_r7 + 0x28) = pbVar28;
            FUN_0c688864(pbVar8,(int)pbVar35 << 2);
            pbVar28 = *(byte **)(unaff_r7 + 0x28);
          }
          pbVar8 = pbRam2013d0ec;
          pbRam2013d0f0 = pbVar28;
          pbVar8[0] = 0;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          if (pbVar28 == (byte *)0x1) {
            pbVar35 = pbRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              pbVar8 = (byte *)0x0;
              pbVar36 = (byte *)piRam2013d0f4[1];
LAB_0c8855b4:
              piVar23 = piRam2013d0f4;
              pbVar35 = pbRam2013d0ec + ((uint)pbVar36 & (uint)pbVar8) * 4;
              pbVar35[0] = 0xf4;
              pbVar35[1] = 0xd0;
              pbVar35[2] = 0x13;
              pbVar35[3] = 0x20;
              uVar26 = (uint)pbVar36 & (uint)pbVar8;
              piVar16 = (int *)*piVar23;
              while (piVar17 = piVar16, pbVar35 = pbRam2013d0f0, piVar17 != (int *)0x0) {
                uVar27 = piVar17[1] & (uint)pbVar8;
                if (uVar26 != uVar27) {
                  if (*(int *)(pbRam2013d0ec + uVar27 * 4) == 0) {
                    *(int **)(pbRam2013d0ec + uVar27 * 4) = piVar23;
                  }
                  else {
                    *piVar23 = *piVar17;
                    *piVar17 = **(int **)(pbRam2013d0ec + uVar27 * 4);
                    **(undefined4 **)(pbRam2013d0ec + uVar27 * 4) = piVar17;
                    piVar17 = piVar23;
                    uVar27 = uVar26;
                  }
                }
                uVar26 = uVar27;
                piVar23 = piVar17;
                piVar16 = (int *)*piVar17;
              }
            }
          }
          else {
            iVar30 = 4;
            do {
              pbVar8 = pbRam2013d0ec + iVar30;
              pbVar8[0] = 0;
              piVar23 = piRam2013d0f4;
              pbVar8[1] = 0;
              pbVar8[2] = 0;
              pbVar8[3] = 0;
              iVar30 = iVar30 + 4;
            } while ((int)pbVar36 * 4 - iVar30 != 0);
            pbVar35 = pbRam2013d0f0;
            if (piRam2013d0f4 != (int *)0x0) {
              pbVar8 = pbVar28 + -1;
              pbVar36 = (byte *)piRam2013d0f4[1];
              if (((uint)pbVar8 & (uint)pbVar28) == 0) goto LAB_0c8855b4;
              if (pbVar28 <= pbVar36) {
                pbVar36 = pbVar36 + -((int)pbVar28 * ((uint)pbVar36 / (uint)pbVar28));
              }
              pbVar8 = pbRam2013d0ec + (int)pbVar36 * 4;
              pbVar8[0] = 0xf4;
              pbVar8[1] = 0xd0;
              pbVar8[2] = 0x13;
              pbVar8[3] = 0x20;
LAB_0c883eb2:
              do {
                pbVar8 = pbVar36;
                piVar16 = piVar23;
                piVar23 = (int *)*piVar16;
                while( true ) {
                  pbVar35 = pbRam2013d0f0;
                  if (piVar23 == (int *)0x0) goto LAB_0c882af2;
                  pbVar36 = (byte *)piVar23[1];
                  if (pbVar28 <= pbVar36) {
                    pbVar36 = pbVar36 + -((int)pbVar28 * ((uint)pbVar36 / (uint)pbVar28));
                  }
                  if (pbVar36 == pbVar8) goto LAB_0c883eb2;
                  if (*(int *)(pbRam2013d0ec + (int)pbVar36 * 4) == 0) break;
                  *piVar16 = *piVar23;
                  *piVar23 = **(int **)(pbRam2013d0ec + (int)pbVar36 * 4);
                  **(undefined4 **)(pbRam2013d0ec + (int)pbVar36 * 4) = piVar23;
                  piVar23 = (int *)*piVar16;
                }
                *(int **)(pbRam2013d0ec + (int)pbVar36 * 4) = piVar16;
              } while( true );
            }
          }
          goto LAB_0c882af2;
        }
        pbVar13 = (byte *)FUN_0c14b6ec(pbVar35);
        if (pbVar36 < pbVar13) {
LAB_0c883e40:
          pbVar36 = pbVar13;
          pbVar35 = pbRam2013d0f0;
          if (pbVar8 <= pbVar13) goto LAB_0c882af2;
LAB_0c883e46:
          if ((byte *)0x3fffffff < pbVar36) goto LAB_0c885a04;
          goto LAB_0c883e4e;
        }
LAB_0c8831c2:
        pbVar35 = pbRam2013d0ec;
        if (pbVar36 != (byte *)0x0) goto LAB_0c883e46;
        if (pbRam2013d0ec == (byte *)0x0) {
          pbVar13 = (byte *)0x0;
          pbRam2013d0ec = pbVar36;
        }
        else {
          pbRam2013d0ec = pbVar36;
          FUN_0c688864(pbVar35,(int)pbRam2013d0f0 << 2);
          pbVar13 = pbRam2013d0ec;
        }
        pbVar8 = (byte *)0x0;
        pbVar28 = (byte *)0xffffffff;
        pbVar35 = (byte *)piVar19[1];
        pbRam2013d0f0 = (byte *)0x0;
LAB_0c8831f0:
        pbVar35 = (byte *)((uint)pbVar35 & (uint)pbVar28);
        piVar23 = *(int **)(pbVar13 + (int)pbVar35 * 4);
        uVar26 = 0;
      }
      else {
LAB_0c882b00:
        if (uVar26 == 0) goto LAB_0c8831f0;
        if (pbVar8 <= pbVar35) {
          pbVar35 = pbVar35 + -((int)pbVar8 * ((uint)pbVar35 / (uint)pbVar8));
        }
        piVar23 = *(int **)(pbVar13 + (int)pbVar35 * 4);
      }
      if (piVar23 == (int *)0x0) {
        *piVar19 = (int)piRam2013d0f4;
        pbVar36 = pbRam2013d0ec + (int)pbVar35 * 4;
        piRam2013d0f4 = piVar19;
        pbVar36[0] = 0xf4;
        pbVar36[1] = 0xd0;
        pbVar36[2] = 0x13;
        pbVar36[3] = 0x20;
        if (*piVar19 != 0) {
          pbVar36 = *(byte **)(*piVar19 + 4);
          if (uVar26 == 0) {
            pbVar36 = (byte *)((uint)pbVar36 & (uint)pbVar28);
          }
          else if (pbVar8 <= pbVar36) {
            pbVar36 = pbVar36 + -((int)pbVar8 * ((uint)pbVar36 / (uint)pbVar8));
          }
          *(int **)(pbRam2013d0ec + (int)pbVar36 * 4) = piVar19;
        }
      }
      else {
        *piVar19 = *piVar23;
        *piVar23 = (int)piVar19;
      }
      uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
      if (piVar33 == (int *)0x0) goto LAB_0c87ecf4;
      iVar12 = iVar12 + 0x10;
      piVar19 = piVar33;
    } while (iVar12 != unaff_r7 + 0x200);
    bVar1 = *(byte *)(piVar33 + 3);
    piVar19 = (int *)*piVar33;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar33[5],piVar33[3] & 0xfffffffe);
        FUN_0c688864(piVar33,0x18);
      }
      else {
        FUN_0c688864(piVar33,0x18);
      }
      if (piVar19 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar19 + 3);
      piVar33 = piVar19;
      piVar19 = (int *)*piVar19;
    }
LAB_0c87ecf4:
    if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
      bVar1 = *(byte *)(unaff_r7 + 0x1e4);
      goto joined_r0x0c87f120;
    }
  }
  *(byte **)(unaff_r7 + 0x24) = unaff_r5;
  iVar12 = *(int *)(unaff_r7 + 0x2c) + 0x10;
  do {
    while( true ) {
      unaff_r5 = pbRam2013d0f0;
      pbVar8 = (byte *)(uint)*(byte *)(iVar12 + -0x10);
      *(int *)(unaff_r7 + 0x2c) = iVar12;
      if (unaff_r5 != (byte *)0x0) break;
      iVar30 = 0;
LAB_0c87f17c:
      piVar19 = (int *)FUN_0c689664(0x18);
      if (piVar19 + 2 != (int *)0x0) {
        *(undefined1 *)(piVar19 + 2) = *(undefined1 *)(iVar12 + -0x10);
        if ((int)((uint)*(byte *)(iVar12 + -0xc) << 0x1f) < 0) {
          uVar26 = *(uint *)(iVar12 + -8);
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar12 + -4);
          if (uVar26 < 0xb) {
            *(char *)(piVar19 + 3) = (char)(uVar26 << 1);
            iVar10 = (int)piVar19 + 0xd;
          }
          else {
            *(int **)(unaff_r7 + 0x18) = piVar19 + 2;
            if (0xffffffef < uVar26) goto LAB_0c885a04;
            uVar27 = uVar26 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x1c) = uVar26;
            *(uint *)(unaff_r7 + 0x20) = uVar27;
            iVar10 = FUN_0c689664(uVar27);
            uVar27 = *(uint *)(unaff_r7 + 0x20);
            iVar15 = *(int *)(unaff_r7 + 0x18);
            uVar26 = *(uint *)(unaff_r7 + 0x1c);
            *(uint *)(iVar15 + 8) = uVar26;
            *(int *)(iVar15 + 0xc) = iVar10;
            *(uint *)(iVar15 + 4) = uVar27 | 1;
          }
          func_0x0c4c7d80(iVar10,*(undefined4 *)(unaff_r7 + 0x28),uVar26 + 1);
        }
        else {
          iVar15 = *(int *)(iVar12 + -4);
          iVar10 = *(int *)(iVar12 + -8);
          piVar19[3] = *(int *)(iVar12 + -0xc);
          piVar19[4] = iVar10;
          piVar19[5] = iVar15;
        }
      }
      fVar40 = fRam2013d0fc;
      fVar42 = (float)(uRam2013d0f8 + 1);
      fVar41 = (float)unaff_r5 * fRam2013d0fc;
      piVar19[1] = (int)pbVar8;
      *piVar19 = 0;
      if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
        pbVar36 = pbRam2013d0ec;
        if (unaff_r5 == (byte *)0x0) {
          pbVar36 = (byte *)0x1;
          goto LAB_0c87fa72;
        }
LAB_0c87f1de:
        piVar33 = *(int **)(pbVar36 + iVar30);
        if (piVar33 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
        piVar33 = piVar19;
        *piVar19 = (int)piRam2013d0f4;
        piRam2013d0f4 = piVar33;
        pbVar36 = pbVar36 + iVar30;
        pbVar36[0] = 0xf4;
        pbVar36[1] = 0xd0;
        pbVar36[2] = 0x13;
        pbVar36[3] = 0x20;
        if (*piVar19 != 0) {
          pbVar36 = *(byte **)(*piVar19 + 4);
          if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
            pbVar36 = (byte *)((uint)pbVar36 & (uint)(unaff_r5 + -1));
          }
          else if (unaff_r5 <= pbVar36) {
            pbVar36 = pbVar36 + -((int)unaff_r5 * ((uint)pbVar36 / (uint)unaff_r5));
          }
          *(int **)(pbRam2013d0ec + (int)pbVar36 * 4) = piVar19;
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
LAB_0c87fa72:
        fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
        pbVar35 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (pbVar35 < pbVar36) {
          pbVar35 = pbVar36;
        }
        if (pbVar35 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d0f0) {
            pbVar35 = (byte *)0x2;
            goto LAB_0c880c68;
          }
          pbVar36 = (byte *)FUN_0c689664(8);
          if (pbRam2013d0ec != (byte *)0x0) {
            pbVar35 = (byte *)0x2;
            pbVar13 = pbRam2013d0ec;
            pbRam2013d0ec = pbVar36;
LAB_0c87faba:
            FUN_0c688864(pbVar13,(int)pbRam2013d0f0 << 2);
            goto LAB_0c87fac4;
          }
          pbRam2013d0ec = pbVar36;
          pbVar36[0] = 0;
          pbVar36[1] = 0;
          pbVar36[2] = 0;
          pbVar36[3] = 0;
          pbVar35 = (byte *)0x2;
          pbRam2013d0f0 = (byte *)0x2;
LAB_0c87fad4:
          iVar30 = 4;
          do {
            pbVar36 = pbRam2013d0ec + iVar30;
            pbVar36[0] = 0;
            piVar33 = piRam2013d0f4;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            iVar30 = iVar30 + 4;
          } while ((int)pbVar35 * 4 != iVar30);
          if (piRam2013d0f4 != (int *)0x0) {
            pbVar13 = pbVar35 + -1;
            pbVar36 = (byte *)piRam2013d0f4[1];
            if (((uint)pbVar13 & (uint)pbVar35) == 0) goto LAB_0c88166e;
            if (pbVar35 <= pbVar36) {
              pbVar36 = pbVar36 + -((int)pbVar35 * ((uint)pbVar36 / (uint)pbVar35));
            }
            pbVar13 = pbRam2013d0ec + (int)pbVar36 * 4;
            pbVar13[0] = 0xf4;
            pbVar13[1] = 0xd0;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
LAB_0c87fb08:
            pbVar13 = pbVar36;
            piVar23 = piVar33;
            piVar33 = (int *)*piVar23;
            if (piVar33 != (int *)0x0) {
              while( true ) {
                pbVar36 = (byte *)piVar33[1];
                if (pbVar35 <= pbVar36) {
                  pbVar36 = pbVar36 + -((int)pbVar35 * ((uint)pbVar36 / (uint)pbVar35));
                }
                if (pbVar36 == pbVar13) goto LAB_0c87fb08;
                if (*(int *)(pbRam2013d0ec + (int)pbVar36 * 4) == 0) break;
                *piVar23 = *piVar33;
                *piVar33 = **(int **)(pbRam2013d0ec + (int)pbVar36 * 4);
                **(undefined4 **)(pbRam2013d0ec + (int)pbVar36 * 4) = piVar33;
                piVar33 = (int *)*piVar23;
                if (piVar33 == (int *)0x0) goto LAB_0c87fb4a;
              }
              *(int **)(pbRam2013d0ec + (int)pbVar36 * 4) = piVar23;
              goto LAB_0c87fb08;
            }
          }
        }
        else {
          if (((uint)(pbVar35 + -1) & (uint)pbVar35) != 0) {
            pbVar35 = (byte *)FUN_0c14b6ec(pbVar35);
          }
          if (pbRam2013d0f0 < pbVar35) {
            unaff_r5 = pbRam2013d0f0;
            if ((byte *)0x3fffffff < pbVar35) goto LAB_0c885a04;
            pbVar36 = (byte *)FUN_0c689664((int)pbVar35 << 2);
            bVar39 = pbRam2013d0ec != (byte *)0x0;
            pbVar13 = pbRam2013d0ec;
            pbRam2013d0ec = pbVar36;
            if (bVar39) goto LAB_0c87faba;
LAB_0c87fac4:
            pbVar36 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar35;
            pbVar36[0] = 0;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            if (pbVar35 != (byte *)0x1) goto LAB_0c87fad4;
            if (piRam2013d0f4 != (int *)0x0) {
              pbVar13 = (byte *)0x0;
              pbVar36 = (byte *)piRam2013d0f4[1];
LAB_0c88166e:
              piVar33 = piRam2013d0f4;
              pbVar35 = pbRam2013d0ec + ((uint)pbVar36 & (uint)pbVar13) * 4;
              pbVar35[0] = 0xf4;
              pbVar35[1] = 0xd0;
              pbVar35[2] = 0x13;
              pbVar35[3] = 0x20;
              uVar26 = (uint)pbVar36 & (uint)pbVar13;
              piVar23 = (int *)*piVar33;
              while (piVar16 = piVar23, piVar16 != (int *)0x0) {
                uVar27 = piVar16[1] & (uint)pbVar13;
                if (uVar27 != uVar26) {
                  if (*(int *)(pbRam2013d0ec + uVar27 * 4) == 0) {
                    *(int **)(pbRam2013d0ec + uVar27 * 4) = piVar33;
                  }
                  else {
                    *piVar33 = *piVar16;
                    *piVar16 = **(int **)(pbRam2013d0ec + uVar27 * 4);
                    **(undefined4 **)(pbRam2013d0ec + uVar27 * 4) = piVar16;
                    piVar16 = piVar33;
                    uVar27 = uVar26;
                  }
                }
                uVar26 = uVar27;
                piVar33 = piVar16;
                piVar23 = (int *)*piVar16;
              }
            }
          }
          else {
LAB_0c880c68:
            unaff_r5 = pbRam2013d0f0;
            if (pbVar35 < pbRam2013d0f0) {
              fVar40 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
              pbVar36 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
              if ((pbRam2013d0f0 < (byte *)0x3) ||
                 (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) != 0)) {
                pbVar36 = (byte *)FUN_0c14b6ec();
                if (pbVar35 < pbVar36) {
LAB_0c880d7a:
                  pbVar35 = pbVar36;
                  if (unaff_r5 <= pbVar36) goto LAB_0c87fb4a;
                }
                else {
LAB_0c881b30:
                  pbVar36 = pbRam2013d0ec;
                  if (pbVar35 == (byte *)0x0) {
                    if (pbRam2013d0ec == (byte *)0x0) {
                      pbVar36 = (byte *)0x0;
                      pbRam2013d0ec = pbVar35;
                    }
                    else {
                      pbRam2013d0ec = pbVar35;
                      FUN_0c688864(pbVar36,(int)pbRam2013d0f0 << 2);
                      pbVar36 = pbRam2013d0ec;
                    }
                    unaff_r5 = (byte *)0x0;
                    iVar30 = (int)pbVar8 << 2;
                    pbRam2013d0f0 = (byte *)0x0;
                    goto LAB_0c87f1de;
                  }
                }
LAB_0c880cae:
                if ((byte *)0x3fffffff < pbVar35) goto LAB_0c885a04;
              }
              else {
                if ((byte *)0x1 < pbVar36) {
                  pbVar36 = (byte *)(1 << (0x20U - LZCOUNT(pbVar36 + -1) & 0xff));
                  if (pbVar35 < pbVar36) goto LAB_0c880d7a;
                  goto LAB_0c880cae;
                }
                if (pbVar36 <= pbVar35) goto LAB_0c881b30;
                pbVar35 = (byte *)0x1;
              }
              *(byte **)(unaff_r7 + 0x28) = pbVar35;
              pbVar28 = (byte *)FUN_0c689664((int)pbVar35 * 4);
              pbVar13 = pbRam2013d0f0;
              pbVar36 = pbRam2013d0ec;
              pbVar9 = *(byte **)(unaff_r7 + 0x28);
              bVar39 = pbRam2013d0ec != (byte *)0x0;
              pbRam2013d0ec = pbVar28;
              if (bVar39) {
                *(byte **)(unaff_r7 + 0x28) = pbVar9;
                FUN_0c688864(pbVar36,(int)pbVar13 << 2);
                pbVar9 = *(byte **)(unaff_r7 + 0x28);
              }
              pbVar13 = (byte *)0x0;
              pbVar36 = pbRam2013d0ec;
              pbRam2013d0f0 = pbVar9;
              pbVar36[0] = 0;
              pbVar36[1] = 0;
              pbVar36[2] = 0;
              pbVar36[3] = 0;
              if (pbVar9 == (byte *)0x1) {
                if (piRam2013d0f4 != (int *)0x0) {
                  pbVar36 = (byte *)piRam2013d0f4[1];
LAB_0c8850c8:
                  piVar33 = piRam2013d0f4;
                  pbVar35 = pbRam2013d0ec + ((uint)pbVar36 & (uint)pbVar13) * 4;
                  pbVar35[0] = 0xf4;
                  pbVar35[1] = 0xd0;
                  pbVar35[2] = 0x13;
                  pbVar35[3] = 0x20;
                  uVar26 = (uint)pbVar36 & (uint)pbVar13;
                  piVar23 = (int *)*piVar33;
                  while (piVar16 = piVar23, piVar16 != (int *)0x0) {
                    uVar27 = piVar16[1] & (uint)pbVar13;
                    if (uVar27 != uVar26) {
                      if (*(int *)(pbRam2013d0ec + uVar27 * 4) == 0) {
                        *(int **)(pbRam2013d0ec + uVar27 * 4) = piVar33;
                      }
                      else {
                        *piVar33 = *piVar16;
                        *piVar16 = **(int **)(pbRam2013d0ec + uVar27 * 4);
                        **(undefined4 **)(pbRam2013d0ec + uVar27 * 4) = piVar16;
                        uVar27 = uVar26;
                        piVar16 = piVar33;
                      }
                    }
                    uVar26 = uVar27;
                    piVar33 = piVar16;
                    piVar23 = (int *)*piVar16;
                  }
                }
              }
              else {
                iVar30 = 4;
                do {
                  pbVar36 = pbRam2013d0ec + iVar30;
                  pbVar36[0] = 0;
                  piVar33 = piRam2013d0f4;
                  pbVar36[1] = 0;
                  pbVar36[2] = 0;
                  pbVar36[3] = 0;
                  iVar30 = iVar30 + 4;
                } while ((int)pbVar35 * 4 - iVar30 != 0);
                if (piRam2013d0f4 != (int *)0x0) {
                  pbVar13 = pbVar9 + -1;
                  pbVar36 = (byte *)piRam2013d0f4[1];
                  if (((uint)pbVar13 & (uint)pbVar9) == 0) goto LAB_0c8850c8;
                  if (pbVar9 <= pbVar36) {
                    pbVar36 = pbVar36 + -((int)pbVar9 * ((uint)pbVar36 / (uint)pbVar9));
                  }
                  pbVar35 = pbRam2013d0ec + (int)pbVar36 * 4;
                  pbVar35[0] = 0xf4;
                  pbVar35[1] = 0xd0;
                  pbVar35[2] = 0x13;
                  pbVar35[3] = 0x20;
LAB_0c880d20:
                  piVar23 = piVar33;
                  pbVar35 = pbVar36;
                  piVar33 = (int *)*piVar23;
                  if (piVar33 != (int *)0x0) {
                    while( true ) {
                      pbVar36 = (byte *)piVar33[1];
                      if (pbVar9 <= pbVar36) {
                        pbVar36 = pbVar36 + -((int)pbVar9 * ((uint)pbVar36 / (uint)pbVar9));
                      }
                      if (pbVar36 == pbVar35) goto LAB_0c880d20;
                      if (*(int *)(pbRam2013d0ec + (int)pbVar36 * 4) == 0) break;
                      *piVar23 = *piVar33;
                      *piVar33 = **(int **)(pbRam2013d0ec + (int)pbVar36 * 4);
                      **(undefined4 **)(pbRam2013d0ec + (int)pbVar36 * 4) = piVar33;
                      piVar33 = (int *)*piVar23;
                      if (piVar33 == (int *)0x0) goto LAB_0c87fb4a;
                    }
                    *(int **)(pbRam2013d0ec + (int)pbVar36 * 4) = piVar23;
                    goto LAB_0c880d20;
                  }
                }
              }
            }
          }
        }
LAB_0c87fb4a:
        unaff_r5 = pbRam2013d0f0;
        pbVar36 = pbRam2013d0ec;
        if (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) == 0) {
          pbVar8 = (byte *)((uint)pbVar8 & (uint)(pbRam2013d0f0 + -1));
LAB_0c87fb9e:
          iVar30 = (int)pbVar8 << 2;
          goto LAB_0c87f1de;
        }
        if (pbVar8 < pbRam2013d0f0) goto LAB_0c87fb9e;
        iVar30 = ((int)pbVar8 - (int)pbRam2013d0f0 * ((uint)pbVar8 / (uint)pbRam2013d0f0)) * 4;
        piVar33 = *(int **)(pbRam2013d0ec + iVar30);
        if (piVar33 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
        *piVar19 = *piVar33;
        *piVar33 = (int)piVar19;
      }
      uRam2013d0f8 = uRam2013d0f8 + 1;
      iVar12 = iVar12 + 0x10;
      if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
LAB_0c87f118:
        unaff_r5 = *(byte **)(unaff_r7 + 0x24);
        bVar1 = unaff_r5[0x54];
joined_r0x0c87f120:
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
    }
    pbVar36 = unaff_r5 + -1;
    if (((uint)unaff_r5 & (uint)pbVar36) == 0) {
      pbVar35 = (byte *)((uint)pbVar8 & (uint)pbVar36);
    }
    else {
      pbVar35 = pbVar8;
      if (unaff_r5 <= pbVar8) {
        pbVar35 = pbVar8 + -((int)unaff_r5 * ((uint)pbVar8 / (uint)unaff_r5));
      }
    }
    iVar30 = (int)pbVar35 << 2;
    if ((*(int **)(pbRam2013d0ec + (int)pbVar35 * 4) == (int *)0x0) ||
       (piVar19 = (int *)**(int **)(pbRam2013d0ec + (int)pbVar35 * 4), piVar19 == (int *)0x0))
    goto LAB_0c87f17c;
    if (((uint)unaff_r5 & (uint)pbVar36) == 0) {
      do {
        while (pbVar8 != (byte *)piVar19[1]) {
          if ((pbVar35 != (byte *)((uint)piVar19[1] & (uint)pbVar36)) ||
             (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c87f17c;
        }
        if ((byte *)(uint)*(byte *)(piVar19 + 2) == pbVar8) goto LAB_0c87f10a;
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
      goto LAB_0c87f17c;
    }
    while (pbVar36 = (byte *)piVar19[1], pbVar8 != pbVar36) {
      if (pbVar36 < unaff_r5) {
        if (pbVar35 == pbVar36) goto LAB_0c87f0f8;
        goto LAB_0c87f17c;
      }
      if (pbVar35 != pbVar36 + -((int)unaff_r5 * ((uint)pbVar36 / (uint)unaff_r5)))
      goto LAB_0c87f17c;
LAB_0c87f0f8:
      piVar19 = (int *)*piVar19;
      if (piVar19 == (int *)0x0) goto LAB_0c87f17c;
    }
    if ((byte *)(uint)*(byte *)(piVar19 + 2) != pbVar8) goto LAB_0c87f0f8;
LAB_0c87f10a:
    iVar12 = iVar12 + 0x10;
    if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
  } while( true );
code_r0x0c87e57e:
  param_2 = unaff_r8 + -1;
  *(uint *)(unaff_r7 + 0x2c) = (uint)unaff_r8 & (uint)param_2;
  in_r12 = param_2;
  if (((uint)unaff_r8 & (uint)param_2) == 0) {
    param_1 = *(int *)unaff_r4;
    in_lr = (byte *)((uint)param_3 & (uint)param_2);
    goto code_r0x0c87e594;
  }
  in_lr = param_3;
  if (unaff_r8 <= param_3) {
    in_lr = param_3 + -((int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
  }
  param_1 = *(int *)unaff_r4;
  piVar19 = *(int **)(param_1 + (int)in_lr * 4);
  pbVar36 = unaff_r10;
  if (piVar19 != (int *)0x0) goto LAB_0c87e5f4;
LAB_0c88333c:
  in_r12 = param_2;
  fVar40 = *(float *)(unaff_r4 + 0x10);
  fVar42 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  if (-1 < (int)((uint)((float)unaff_r8 * fVar40 < fVar42) << 0x1f)) {
    uVar26 = *(uint *)(unaff_r7 + 0x2c);
    pbVar36 = unaff_r10;
    goto LAB_0c881dfc;
  }
LAB_0c881ca6:
  pbVar36 = (byte *)((int)unaff_r8 * 2);
  if (unaff_r8 < (byte *)0x3) {
    fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
    pbVar8 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
    if (pbVar8 < pbVar36 + 1) {
      pbVar8 = pbVar36 + 1;
    }
    if (((uint)(pbVar8 + -1) & (uint)pbVar8) == 0) goto LAB_0c88275c;
LAB_0c883b00:
    pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
    unaff_r8 = *(byte **)(unaff_r4 + 4);
LAB_0c881cde:
    if (unaff_r8 < pbVar8) goto LAB_0c88275c;
    pbVar36 = unaff_r10;
    if (unaff_r8 <= pbVar8) goto LAB_0c881dec;
  }
  else {
    fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
    pbVar35 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
    if (*(int *)(unaff_r7 + 0x2c) != 0) {
      pbVar36 = pbVar36 + 1;
    }
    pbVar8 = pbVar36;
    if (pbVar36 < pbVar35) {
      pbVar8 = pbVar35;
    }
    if (pbVar8 != (byte *)0x1) {
      if (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0) goto LAB_0c883b00;
      goto LAB_0c881cde;
    }
    pbVar8 = (byte *)0x2;
    pbVar36 = unaff_r10;
  }
  fVar40 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1,0
                            );
  pbVar13 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
  pbVar35 = pbVar8;
  if ((unaff_r8 < (byte *)0x3) || (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0)) {
    pbVar13 = (byte *)FUN_0c14b6ec(pbVar13);
    if (pbVar13 <= pbVar8) goto LAB_0c882f8a;
LAB_0c8840ca:
    pbVar35 = pbVar13;
    if (unaff_r8 <= pbVar13) goto LAB_0c881de8;
  }
  else if (pbVar13 < (byte *)0x2) {
    if (pbVar8 < pbVar13) {
      pbVar35 = (byte *)0x1;
      goto LAB_0c881d3c;
    }
LAB_0c882f8a:
    if (pbVar8 == (byte *)0x0) goto code_r0x0c882f90;
  }
  else {
    pbVar13 = (byte *)(1 << (0x20U - LZCOUNT(pbVar13 + -1) & 0xff));
    if (pbVar8 < pbVar13) goto LAB_0c8840ca;
  }
  if ((byte *)0x3fffffff < pbVar35) goto LAB_0c885a04;
LAB_0c881d3c:
  *(byte **)(unaff_r7 + 0x2c) = pbVar35;
  puVar25 = (undefined4 *)FUN_0c689664((int)pbVar35 * 4);
  iVar12 = *(int *)unaff_r4;
  uVar26 = *(uint *)(unaff_r7 + 0x2c);
  *(undefined4 **)unaff_r4 = puVar25;
  if (iVar12 == 0) {
    *(uint *)(unaff_r4 + 4) = uVar26;
  }
  else {
    iVar30 = *(int *)(unaff_r4 + 4);
    *(uint *)(unaff_r7 + 0x2c) = uVar26;
    FUN_0c688864(iVar12,iVar30 << 2);
    uVar26 = *(uint *)(unaff_r7 + 0x2c);
    puVar25 = *(undefined4 **)unaff_r4;
    *(uint *)(unaff_r4 + 4) = uVar26;
  }
  *puVar25 = 0;
  if (uVar26 == 1) {
    piVar19 = *(int **)(unaff_r4 + 8);
    if (piVar19 == (int *)0x0) goto LAB_0c881de8;
    uVar20 = 0;
    uVar27 = piVar19[1];
  }
  else {
    iVar12 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar12) = 0;
      iVar12 = iVar12 + 4;
    } while ((int)pbVar35 * 4 - iVar12 != 0);
    piVar19 = *(int **)(unaff_r4 + 8);
    if (piVar19 == (int *)0x0) goto LAB_0c881de8;
    uVar20 = uVar26 - 1;
    uVar27 = piVar19[1];
    if ((uVar20 & uVar26) != 0) {
      if (uVar26 <= uVar27) {
        uVar27 = uVar27 - uVar26 * (uVar27 / uVar26);
      }
      *(undefined4 *)(*(int *)unaff_r4 + uVar27 * 4) = 0x2013d11c;
LAB_0c881da2:
      uVar20 = uVar27;
      piVar33 = piVar19;
      piVar19 = (int *)*piVar33;
      if (piVar19 != (int *)0x0) {
        while( true ) {
          uVar27 = piVar19[1];
          if (uVar26 <= uVar27) {
            uVar27 = uVar27 - uVar26 * (uVar27 / uVar26);
          }
          if (uVar27 == uVar20) goto LAB_0c881da2;
          if (*(int *)(*(int *)unaff_r4 + uVar27 * 4) == 0) break;
          *piVar33 = *piVar19;
          *piVar19 = **(int **)(*(int *)unaff_r4 + uVar27 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + uVar27 * 4) = piVar19;
          piVar19 = (int *)*piVar33;
          if (piVar19 == (int *)0x0) goto LAB_0c881de8;
        }
        *(int **)(*(int *)unaff_r4 + uVar27 * 4) = piVar33;
        goto LAB_0c881da2;
      }
      goto LAB_0c881de8;
    }
  }
  *(undefined4 *)(*(int *)unaff_r4 + (uVar27 & uVar20) * 4) = 0x2013d11c;
  uVar26 = uVar27 & uVar20;
  piVar33 = (int *)*piVar19;
  while (piVar23 = piVar33, piVar23 != (int *)0x0) {
    uVar27 = uVar20 & piVar23[1];
    if (uVar27 != uVar26) {
      if (*(int *)(*(int *)unaff_r4 + uVar27 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + uVar27 * 4) = piVar19;
      }
      else {
        *piVar19 = *piVar23;
        *piVar23 = **(undefined4 **)(*(int *)unaff_r4 + uVar27 * 4);
        **(int **)(*(int *)unaff_r4 + uVar27 * 4) = (int)piVar23;
        uVar27 = uVar26;
        piVar23 = piVar19;
      }
    }
    uVar26 = uVar27;
    piVar19 = piVar23;
    piVar33 = (int *)*piVar23;
  }
LAB_0c881de8:
  unaff_r8 = *(byte **)(unaff_r4 + 4);
LAB_0c881dec:
  in_r12 = unaff_r8 + -1;
  uVar26 = (uint)unaff_r8 & (uint)in_r12;
  param_3 = *(byte **)(pbVar36 + 4);
  param_1 = *(int *)unaff_r4;
  *(uint *)(unaff_r7 + 0x2c) = uVar26;
  goto LAB_0c881dfc;
code_r0x0c882f90:
  unaff_r4[0] = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  if (*(int *)unaff_r4 == 0) {
    unaff_r4[4] = 0;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0;
    param_1 = 0;
  }
  else {
    FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
    param_1 = *(int *)unaff_r4;
    unaff_r4[4] = 0;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0;
  }
  unaff_r8 = (byte *)0x0;
  in_r12 = (byte *)0xffffffff;
  param_3 = *(byte **)(pbVar36 + 4);
LAB_0c882fb2:
  param_3 = (byte *)((uint)param_3 & (uint)in_r12);
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  puVar25 = *(undefined4 **)(param_1 + (int)param_3 * 4);
  goto joined_r0x0c881e14;
code_r0x0c87f712:
  *(undefined4 *)pbVar28 = *(undefined4 *)pbVar9;
  *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d100 + (int)pbVar21 * 4);
  **(undefined4 **)(pbRam2013d100 + (int)pbVar21 * 4) = pbVar9;
  pbVar13 = *(byte **)pbVar28;
  goto joined_r0x0c87f6ee;
LAB_0c885a04:
  uVar43 = heapcheck();
  pbVar35 = (byte *)((ulonglong)uVar43 >> 0x20);
  pbVar36 = (byte *)uVar43;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  pbStack_24 = unaff_r4;
  pbStack_20 = unaff_r5;
  pbStack_1c = pbVar8;
  puVar5 = (uint *)FUN_0c15d314(pbVar36,0x28,0);
  if (puVar5 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar36);
  }
  else {
    puVar32 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar36 << 0x1f) < 0) {
      pbVar8 = *(byte **)(pbVar36 + 8);
      puVar29 = *(uint **)(pbVar36 + 4);
      if (puVar5 <= *(uint **)(pbVar36 + 4)) {
        puVar29 = puVar5;
      }
      if ((uint *)0xffffffef < puVar29) goto LAB_0c885bd0;
    }
    else {
      puVar29 = (uint *)(uint)(*pbVar36 >> 1);
      if (puVar5 <= puVar29) {
        puVar29 = puVar5;
      }
      pbVar8 = pbVar36 + 1;
    }
    if (puVar29 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar29 << 1));
      pbVar13 = (byte *)((int)&uStack_34 + 1);
      if (puVar29 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar13 = (byte *)FUN_0c689664((uint)(puVar29 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar29 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar29;
      pbStack_2c = pbVar13;
LAB_0c885fc8:
      pbVar13 = (byte *)func_0x0c4c7d80(pbVar13,pbVar8,puVar29);
    }
    pbVar13[(int)puVar29] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar29 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar12 = FUN_0c15d314(pbVar36,0x29,puVar5);
    puVar34 = (uint *)((int)puVar5 + 1);
    if (iVar12 == -1) {
      bVar1 = *pbVar36;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar36 + 4);
        if (puVar5 < puVar34) goto LAB_0c885bd0;
        pbVar8 = *(byte **)(pbVar36 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar34) goto LAB_0c885bd0;
        pbVar8 = pbVar36 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar34);
    }
    else {
      bVar1 = *pbVar36;
      puVar7 = (uint *)((iVar12 - (int)puVar5) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar5 = *(uint **)(pbVar36 + 4);
        if (puVar5 < puVar34) goto LAB_0c885bd0;
        pbVar8 = *(byte **)(pbVar36 + 8);
      }
      else {
        puVar5 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar34) goto LAB_0c885bd0;
        pbVar8 = pbVar36 + 1;
      }
      puVar5 = (uint *)((int)puVar5 - (int)puVar34);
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
      pbVar13 = (byte *)((int)&uStack_34 + 1);
      if (puVar5 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar13 = (byte *)FUN_0c689664((uint)(puVar5 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar5;
      pbStack_2c = pbVar13;
LAB_0c885f70:
      iVar12 = func_0x0c4c7d80(pbVar13,pbVar8 + (int)puVar34,puVar5);
      *(byte *)(iVar12 + (int)puVar5) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar32,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar26 = uStack_4c;
  uVar27 = uRam2013d1a4;
  pbVar8 = pbStack_44;
  puVar5 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar8 = (byte *)((int)&uStack_4c + 1);
    puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar32 = puVar5;
  puVar29 = puVar5;
  pbVar13 = pbVar8;
  if ((uint *)0x3 < puVar5) {
    do {
      pbVar28 = pbVar13 + 4;
      puVar29 = (uint *)((int)puVar29 * 0x5bd1e995 ^
                        (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar13 = pbVar28;
    } while (pbVar28 != pbVar8 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4);
    puVar32 = (uint *)((uint)puVar5 & 3);
    pbVar13 = pbVar8 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4;
  }
  if (puVar32 == (uint *)0x2) {
LAB_0c885d6a:
    puVar29 = (uint *)((uint)puVar29 ^ (uint)pbVar13[1] << 8);
  }
  else {
    if (puVar32 == (uint *)0x3) {
      puVar29 = (uint *)((uint)puVar29 ^ (uint)pbVar13[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar32 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar29 = (uint *)(((uint)*pbVar13 ^ (uint)puVar29) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar31 = ((uint)puVar29 ^ (uint)puVar29 >> 0xd) * 0x5bd1e995;
    uVar38 = uRam2013d1a4 - 1;
    uVar20 = uRam2013d1a4 & uVar38;
    uVar31 = uVar31 ^ uVar31 >> 0xf;
    if (uVar20 == 0) {
      uVar37 = uVar31 & uVar38;
    }
    else {
      uVar37 = uVar31;
      if (uRam2013d1a4 <= uVar31) {
        uVar37 = uVar31 - uRam2013d1a4 * (uVar31 / uRam2013d1a4);
      }
    }
    piVar19 = *(int **)(iRam2013d1a0 + uVar37 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        uVar24 = piVar19[1];
        if (uVar31 != uVar24) {
          if (uVar20 != 0) {
            do {
              if (uVar27 <= uVar24) {
                uVar24 = uVar24 - uVar27 * (uVar24 / uVar27);
              }
              if ((uVar37 != uVar24) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
              goto LAB_0c885b82;
              uVar24 = piVar19[1];
            } while (uVar31 != uVar24);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar37 != (uVar24 & uVar38)) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
            goto LAB_0c885b82;
            uVar24 = piVar19[1];
          } while (uVar31 != uVar24);
          uVar24 = (uint)*(byte *)(piVar19 + 2);
          pbVar13 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
          if ((*(uint **)(pbVar13 + 4) != puVar5) ||
             (iVar12 = FUN_0c130b48(*(undefined4 *)(pbVar13 + 8),pbVar8), iVar12 != 0))
          goto LAB_0c885c6c;
LAB_0c885cb8:
          *pbVar35 = pbVar13[0xc];
          if ((puVar5 != (uint *)0xc) ||
             (iVar12 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar26 = uStack_4c,
             iVar12 != 0)) {
            if ((uVar26 & 1) == 0) {
              puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar5 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar5 == (uint *)0xa) {
                iVar12 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar12 == 0) {
                  pbVar35[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar5 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar5 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar5 == (uint *)0x8) &&
                 (iVar12 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar12 == 0)) {
                pbVar35[0x1c] = 5;
              }
            }
            else {
              puVar5 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar12 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar29 = puStack_54;
              puVar5 = puStack_58;
              pbVar8 = pbRam2013d104;
              if (iVar12 != 0) {
                puVar5 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar5 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                pbVar35[0x1c] = 0;
                bVar1 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar1 = (byte)puStack_58[3];
                bVar39 = (bVar1 & 1) == 0;
                if (bVar39) {
                  bVar1 = bVar1 >> 1;
                }
                uVar26 = (uint)bVar1;
                if (bVar39) {
                  pbVar36 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar26 = puStack_58[4];
                  pbVar36 = (byte *)puStack_58[5];
                }
                pbVar13 = pbVar36;
                uVar27 = uVar26;
                uVar20 = uVar26;
                if (3 < uVar26) {
                  do {
                    pbVar28 = pbVar13 + 4;
                    uVar20 = (*(int *)pbVar13 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar20 * 0x5bd1e995;
                    pbVar13 = pbVar28;
                  } while (pbVar28 != pbVar36 + (uVar26 - 4 & 0xfffffffc) + 4);
                  pbVar13 = pbVar36 + (uVar26 - 4 & 0xfffffffc) + 4;
                  uVar27 = uVar26 & 3;
                }
                if (uVar27 == 2) {
LAB_0c8860f2:
                  uVar20 = uVar20 ^ (uint)pbVar13[1] << 8;
LAB_0c885e6e:
                  uVar20 = (*pbVar13 ^ uVar20) * 0x5bd1e995;
                }
                else {
                  if (uVar27 == 3) {
                    uVar20 = uVar20 ^ (uint)pbVar13[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar27 == 1) goto LAB_0c885e6e;
                }
                if (pbRam2013d104 == (byte *)0x0) {
LAB_0c885f1a:
                  puVar32 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
                pbVar13 = pbRam2013d104 + -1;
                uVar27 = (uint)pbRam2013d104 & (uint)pbVar13;
                pbVar28 = (byte *)(uVar20 ^ uVar20 >> 0xf);
                if (uVar27 == 0) {
                  pbVar9 = (byte *)((uint)pbVar28 & (uint)pbVar13);
                }
                else {
                  pbVar9 = pbVar28;
                  if (pbRam2013d104 <= pbVar28) {
                    pbVar9 = pbVar28 + -((int)pbRam2013d104 * ((uint)pbVar28 / (uint)pbRam2013d104))
                    ;
                  }
                }
                if (*(int **)(pbRam2013d100 + (int)pbVar9 * 4) == (int *)0x0) goto LAB_0c885f1a;
                piVar19 = (int *)**(int **)(pbRam2013d100 + (int)pbVar9 * 4);
                while( true ) {
                  if (piVar19 == (int *)0x0) goto LAB_0c885f1a;
                  pbVar21 = (byte *)piVar19[1];
                  if (pbVar28 != pbVar21) {
                    if (uVar27 == 0) {
                      do {
                        if ((pbVar9 != (byte *)((uint)pbVar21 & (uint)pbVar13)) ||
                           (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c885f1a;
                        pbVar21 = (byte *)piVar19[1];
                      } while (pbVar28 != pbVar21);
                    }
                    else {
                      do {
                        if (pbVar8 <= pbVar21) {
                          pbVar21 = pbVar21 + -((int)pbVar8 * ((uint)pbVar21 / (uint)pbVar8));
                        }
                        if ((pbVar9 != pbVar21) ||
                           (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c885f1a;
                        pbVar21 = (byte *)piVar19[1];
                      } while (pbVar28 != pbVar21);
                    }
                  }
                  bVar1 = *(byte *)(piVar19 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar26 == bVar1 >> 1) {
                    if (uVar26 == 0) goto LAB_0c8860c0;
                    pbVar18 = pbVar36 + -1;
                    pbVar21 = (byte *)(piVar19 + 2);
                    while( true ) {
                      pbVar21 = pbVar21 + 1;
                      pbVar18 = pbVar18 + 1;
                      if (*pbVar21 != *pbVar18) break;
                      if ((byte *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar21)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar19 = (int *)*piVar19;
                }
                if ((piVar19[3] != uVar26) ||
                   (iVar12 = FUN_0c130b48(piVar19[4],pbVar36,uVar26), iVar12 != 0))
                goto LAB_0c885f10;
LAB_0c8860c0:
                pbVar35[0x1c] = *(byte *)(piVar19 + 5);
                bVar1 = (byte)*puVar5;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                pbVar36 = (byte *)puVar5[2];
              }
              else {
                pbVar36 = (byte *)((int)puVar5 + 1);
              }
              uVar4 = FUN_0c96fbec(pbVar36);
              *(undefined4 *)(pbVar35 + 0x18) = uVar4;
            }
LAB_0c885ce2:
            puVar32 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar36 = (byte *)puStack_58[2];
            }
            else {
              pbVar36 = (byte *)((int)puStack_58 + 1);
            }
            uVar4 = FUN_0c96fbd4(pbVar36);
            *(undefined4 *)(pbVar35 + 4) = uVar4;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar36 = (byte *)puStack_58[5];
            }
            else {
              pbVar36 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar4 = FUN_0c96fbd4(pbVar36);
            *(undefined4 *)(pbVar35 + 8) = uVar4;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar36 = (byte *)puStack_58[8];
            }
            else {
              pbVar36 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar4 = FUN_0c96fbd4(pbVar36);
            *(undefined4 *)(pbVar35 + 0xc) = uVar4;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar36 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar36 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar4 = FUN_0c96fbd4(pbVar36);
            *(undefined4 *)(pbVar35 + 0x10) = uVar4;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar36 << 0x1f) < 0) {
            pbVar36 = *(byte **)(pbVar36 + 8);
          }
          else {
            pbVar36 = pbVar36 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar36);
          break;
        }
LAB_0c885c4a:
        uVar24 = (uint)*(byte *)(piVar19 + 2);
        pbVar13 = (byte *)(piVar19 + 2);
        if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
        if (puVar5 == (uint *)(uVar24 >> 1)) {
          if (puVar5 != (uint *)0x0) {
            pbVar9 = pbVar8 + -1;
            pbVar28 = pbVar13;
            while( true ) {
              pbVar28 = pbVar28 + 1;
              pbVar9 = pbVar9 + 1;
              if (*pbVar28 != *pbVar9) break;
              if (pbVar13 + ((uVar24 >> 1) - (int)pbVar28) == (byte *)0x0) goto LAB_0c885cb8;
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
  puVar32 = (uint *)0x1;
LAB_0c885b84:
  puVar29 = puStack_54;
  puVar5 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar34 = puVar29;
    if (puVar5 != puVar29) {
      do {
        while (puVar29 = puVar29 + -3, -1 < (int)((uint)(byte)*puVar29 << 0x1f)) {
          puVar34 = puStack_58;
          if (puVar29 == puVar5) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar29[2],*puVar29 & 0xfffffffe);
        puVar34 = puStack_58;
      } while (puVar29 != puVar5);
    }
LAB_0c885b9c:
    puStack_54 = puVar5;
    FUN_0c688864(puVar34,iStack_50 - (int)puVar34);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar32;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar32;
}


