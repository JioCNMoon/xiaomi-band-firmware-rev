// FUN_0c881368 @ 0xc881368  (thumb)

uint * FUN_0c881368(uint param_1,int *param_2,int *param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint extraout_r1;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  uint *puVar14;
  byte *pbVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  undefined4 *puVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint *puVar26;
  uint unaff_r5;
  byte *pbVar27;
  uint *puVar28;
  int unaff_r7;
  int iVar29;
  uint unaff_r8;
  uint *puVar30;
  uint *unaff_r9;
  uint unaff_r10;
  uint *unaff_r11;
  byte *pbVar31;
  uint uVar32;
  uint *in_r12;
  undefined4 in_lr;
  uint uVar33;
  undefined1 uVar34;
  bool bVar35;
  undefined1 uVar36;
  undefined4 in_cr15;
  float extraout_s13;
  float in_s13;
  float fVar37;
  float fVar38;
  float extraout_s15;
  float fVar39;
  uint *puVar40;
  float in_s15;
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
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
code_r0x0c881368:
  *(int **)(unaff_r5 + param_4 * 4) = param_3;
LAB_0c881352:
  uVar23 = param_4;
  param_3 = param_2;
  param_2 = (int *)*param_3;
  if (param_2 != (int *)0x0) goto LAB_0c88135a;
  puVar26 = (uint *)unaff_r11[1];
  uVar9 = 0;
  if ((int)param_2 < 0) {
    uVar9 = (uint)unaff_r11 ^ 0x6b0;
  }
  uVar4 = *unaff_r11;
  bVar35 = puVar26 <= unaff_r9;
  uVar36 = SBORROW4((int)unaff_r9,(int)puVar26);
  uVar21 = (int)unaff_r9 - (int)puVar26;
  if (puVar26 < unaff_r9) {
    unaff_r9 = unaff_r9 + -0x30;
  }
  if ((bool)uVar36) {
    uVar4 = (uint)unaff_r11 ^ 0x9b;
    uVar21 = uVar4;
  }
  uVar34 = (int)uVar21 < 0;
  puVar28 = in_r12;
  if (bVar35) {
    in_lr = 0xc87f60a;
    func_0x0c89591a(uVar4,uVar9,param_3,
                    (int)unaff_r9 - (int)puVar26 * ((uint)unaff_r9 / (uint)puVar26));
    uVar9 = extraout_r1;
    in_s13 = extraout_s13;
    in_s15 = extraout_s15;
  }
  if (uVar34 == uVar36) {
    coprocessor_store(4,in_cr15,uVar9);
  }
  if ((bool)uVar36) {
    in_r12 = (uint *)(unaff_r11[2] ^ (uint)unaff_r9 >> (unaff_r10 & 0xff));
  }
  puVar22 = *(undefined4 **)(unaff_r7 + 0x20);
                    /* WARNING: Could not recover jumptable at 0x0c87f618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)uVar34) {
    puVar26 = (uint *)(*(code *)(unaff_r8 & (int)unaff_r11 >> 0x11))();
    return puVar26;
  }
  if ((bool)uVar36) {
    *puVar22 = in_lr;
    puVar22[-1] = puVar28;
    puVar22[-2] = unaff_r7;
    puVar22[-3] = uVar23;
    puVar22[-4] = uVar9;
    puVar22 = puVar22 + -5;
  }
  bVar35 = -1 < (int)puVar22;
  if (bVar35) {
    coprocessor_loadlong(4,in_cr15,unaff_r8);
    puVar10 = puVar22;
  }
  else {
    puVar10 = (undefined4 *)((uint)puVar26 & 0x6a0);
  }
                    /* WARNING: Could not recover jumptable at 0x0c87f62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (bVar35 && puVar10 != (undefined4 *)0x0) {
    puVar26 = (uint *)(*(code *)(puVar22[1] + ((int)param_3 >> 0x20) + (uint)bVar35))();
    return puVar26;
  }
  uVar23 = puVar22[1] & (uint)param_3;
                    /* WARNING: Could not recover jumptable at 0x0c87f636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((int)uVar23 < 0) {
    puVar26 = (uint *)(*(code *)(uVar23 ^ (int)*unaff_r11 >> 0x10))();
    return puVar26;
  }
  if ((int)uVar23 < 0) {
    coprocessor_storelong(7,in_cr15,puVar28);
  }
LAB_0c87f63e:
  puVar28 = (uint *)((int)puVar26 * 2);
  if (puVar26 < (uint *)0x3) {
    puVar28 = (uint *)((int)puVar28 + 1);
  }
  else if (((int)puVar26 - 1U & (uint)puVar26) != 0) {
    puVar28 = (uint *)((int)puVar28 + 1);
  }
LAB_0c87f64a:
  fVar39 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  puVar40 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
  if (puVar40 < puVar28) {
    puVar40 = puVar28;
  }
  if (puVar40 == (uint *)0x1) {
    puVar26 = (uint *)unaff_r11[1];
    if ((uint *)0x1 < puVar26) {
      puVar40 = (uint *)0x2;
      goto LAB_0c88040e;
    }
    puVar22 = (undefined4 *)FUN_0c689664(8);
    uVar23 = *unaff_r11;
    *unaff_r11 = (uint)puVar22;
    if (uVar23 != 0) {
      puVar40 = (uint *)0x2;
LAB_0c87f694:
      FUN_0c688864(uVar23,unaff_r11[1] << 2);
      puVar22 = (undefined4 *)*unaff_r11;
      goto LAB_0c87f6a2;
    }
    puVar40 = (uint *)0x2;
    *puVar22 = 0;
    unaff_r11[1] = 2;
LAB_0c87f6b0:
    iVar24 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar24) = 0;
      iVar24 = iVar24 + 4;
    } while ((int)puVar40 * 4 - iVar24 != 0);
    piVar17 = (int *)unaff_r11[2];
    if (piVar17 != (int *)0x0) {
      uVar23 = (int)puVar40 - 1;
      puVar26 = (uint *)piVar17[1];
      if ((uVar23 & (uint)puVar40) != 0) {
        if (puVar40 <= puVar26) {
          puVar26 = (uint *)((int)puVar26 - (int)puVar40 * ((uint)puVar26 / (uint)puVar40));
        }
        *(undefined4 *)(*unaff_r11 + (int)puVar26 * 4) = 0x2013d108;
        piVar5 = (int *)*piVar17;
joined_r0x0c87f6ee:
        if (piVar5 != (int *)0x0) {
          do {
            piVar20 = piVar5;
            puVar28 = (uint *)piVar20[1];
            if (puVar40 <= puVar28) {
              puVar28 = (uint *)((int)puVar28 - (int)puVar40 * ((uint)puVar28 / (uint)puVar40));
            }
            if (puVar28 != puVar26) {
              if (*(int *)(*unaff_r11 + (int)puVar28 * 4) != 0) goto code_r0x0c87f712;
              *(int **)(*unaff_r11 + (int)puVar28 * 4) = piVar17;
            }
            piVar5 = (int *)*piVar20;
            piVar17 = piVar20;
            puVar26 = puVar28;
            if ((int *)*piVar20 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c87f74e;
      }
LAB_0c8812ae:
      *(undefined4 *)(*unaff_r11 + ((uint)puVar26 & uVar23) * 4) = 0x2013d108;
      uVar9 = (uint)puVar26 & uVar23;
      piVar5 = (int *)*piVar17;
      while (piVar20 = piVar5, piVar20 != (int *)0x0) {
        uVar21 = piVar20[1] & uVar23;
        if (uVar21 != uVar9) {
          if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar21 * 4) = piVar17;
          }
          else {
            *piVar17 = *piVar20;
            *piVar20 = **(int **)(*unaff_r11 + uVar21 * 4);
            **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar20;
            piVar20 = piVar17;
            uVar21 = uVar9;
          }
        }
        uVar9 = uVar21;
        piVar17 = piVar20;
        piVar5 = (int *)*piVar20;
      }
    }
    goto LAB_0c87f74e;
  }
  if (((int)puVar40 - 1U & (uint)puVar40) != 0) {
    puVar40 = (uint *)FUN_0c14b6ec(puVar40);
  }
  puVar26 = (uint *)unaff_r11[1];
  if (puVar40 <= puVar26) {
LAB_0c88040e:
    if (puVar40 < puVar26) {
      fVar39 = (float)FPRoundInt((float)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      puVar28 = puVar40;
      if ((puVar26 < (uint *)0x3) || (((int)puVar26 - 1U & (uint)puVar26) != 0)) {
        puVar30 = (uint *)FUN_0c14b6ec();
        if (puVar40 < puVar30) {
LAB_0c88052e:
          puVar28 = puVar30;
          if (puVar26 <= puVar30) goto LAB_0c87f74e;
        }
        else {
LAB_0c881a12:
          if (puVar40 == (uint *)0x0) {
            uVar23 = *unaff_r11;
            *unaff_r11 = 0;
            if (uVar23 == 0) {
              unaff_r11[1] = 0;
              uVar23 = 0;
            }
            else {
              FUN_0c688864(uVar23,unaff_r11[1] << 2);
              uVar23 = *unaff_r11;
              unaff_r11[1] = 0;
            }
            iVar24 = (int)unaff_r9 << 2;
            puVar26 = (uint *)0x0;
            *(int *)(unaff_r7 + 0x24) = iVar24;
            goto LAB_0c87f044;
          }
        }
LAB_0c880458:
        if ((uint *)0x3fffffff < puVar28) goto LAB_0c885a04;
      }
      else {
        if ((uint *)0x1 < puVar30) {
          puVar30 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar30 + -1) & 0xff));
          if (puVar40 < puVar30) goto LAB_0c88052e;
          goto LAB_0c880458;
        }
        if (puVar30 <= puVar40) goto LAB_0c881a12;
        puVar28 = (uint *)0x1;
      }
      puVar22 = (undefined4 *)FUN_0c689664((int)puVar28 * 4);
      uVar23 = *unaff_r11;
      *unaff_r11 = (uint)puVar22;
      if (uVar23 == 0) {
        unaff_r11[1] = (uint)puVar28;
      }
      else {
        FUN_0c688864(uVar23,unaff_r11[1] << 2);
        puVar22 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (uint)puVar28;
      }
      uVar23 = 0;
      *puVar22 = 0;
      if (puVar28 == (uint *)0x1) {
        piVar17 = (int *)unaff_r11[2];
        if (piVar17 != (int *)0x0) {
          puVar26 = (uint *)piVar17[1];
LAB_0c88535a:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar26 & uVar23) * 4) = 0x2013d108;
          uVar9 = (uint)puVar26 & uVar23;
          piVar5 = (int *)*piVar17;
          while (piVar20 = piVar5, piVar20 != (int *)0x0) {
            uVar21 = piVar20[1] & uVar23;
            if (uVar21 != uVar9) {
              if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar21 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar20;
                *piVar20 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
                **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar20;
                piVar20 = piVar17;
                uVar21 = uVar9;
              }
            }
            uVar9 = uVar21;
            piVar17 = piVar20;
            piVar5 = (int *)*piVar20;
          }
        }
      }
      else {
        iVar24 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar24) = 0;
          iVar24 = iVar24 + 4;
        } while ((int)puVar28 * 4 != iVar24);
        piVar17 = (int *)unaff_r11[2];
        if (piVar17 != (int *)0x0) {
          uVar23 = (int)puVar28 - 1;
          puVar26 = (uint *)piVar17[1];
          if ((uVar23 & (uint)puVar28) == 0) goto LAB_0c88535a;
          if (puVar28 <= puVar26) {
            puVar26 = (uint *)((int)puVar26 - (int)puVar28 * ((uint)puVar26 / (uint)puVar28));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar26 * 4) = 0x2013d108;
LAB_0c8804d4:
          puVar40 = puVar26;
          piVar5 = piVar17;
          piVar17 = (int *)*piVar5;
          if (piVar17 != (int *)0x0) {
            while( true ) {
              puVar26 = (uint *)piVar17[1];
              if (puVar28 <= puVar26) {
                puVar26 = (uint *)((int)puVar26 - (int)puVar28 * ((uint)puVar26 / (uint)puVar28));
              }
              if (puVar26 == puVar40) goto LAB_0c8804d4;
              if (*(int *)(*unaff_r11 + (int)puVar26 * 4) == 0) break;
              *piVar5 = *piVar17;
              *piVar17 = **(int **)(*unaff_r11 + (int)puVar26 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar26 * 4) = piVar17;
              piVar17 = (int *)*piVar5;
              if (piVar17 == (int *)0x0) goto LAB_0c87f74e;
            }
            *(int **)(*unaff_r11 + (int)puVar26 * 4) = piVar5;
            goto LAB_0c8804d4;
          }
        }
      }
LAB_0c87f74e:
      puVar26 = (uint *)unaff_r11[1];
    }
    uVar23 = *unaff_r11;
    if (((int)puVar26 - 1U & (uint)puVar26) == 0) {
      unaff_r9 = (uint *)((uint)unaff_r9 & (int)puVar26 - 1U);
    }
    else if (puVar26 <= unaff_r9) {
      iVar24 = ((int)unaff_r9 - (int)puVar26 * ((uint)unaff_r9 / (uint)puVar26)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar24;
      puVar28 = *(uint **)(uVar23 + iVar24);
      if (puVar28 != (uint *)0x0) goto LAB_0c87f04c;
      goto LAB_0c87f778;
    }
    iVar24 = (int)unaff_r9 << 2;
    *(int *)(unaff_r7 + 0x24) = iVar24;
LAB_0c87f044:
    do {
      puVar28 = *(uint **)(uVar23 + iVar24);
      if (puVar28 == (uint *)0x0) {
LAB_0c87f778:
        *in_r12 = unaff_r11[2];
        iVar24 = *(int *)(unaff_r7 + 0x24);
        unaff_r11[2] = (uint)in_r12;
        *(undefined4 *)(uVar23 + iVar24) = 0x2013d108;
        if (*in_r12 != 0) {
          puVar28 = *(uint **)(*in_r12 + 4);
          if (((uint)puVar26 & (int)puVar26 - 1U) == 0) {
            puVar28 = (uint *)((uint)puVar28 & (int)puVar26 - 1U);
          }
          else if (puVar26 <= puVar28) {
            puVar28 = (uint *)((int)puVar28 - (int)puVar26 * ((uint)puVar28 / (uint)puVar26));
          }
          *(uint **)(*unaff_r11 + (int)puVar28 * 4) = in_r12;
        }
      }
      else {
LAB_0c87f04c:
        *in_r12 = *puVar28;
        *puVar28 = (uint)in_r12;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c87f05c:
      puVar28 = (uint *)(*(int *)(unaff_r7 + 0x28) + 0x10);
      puVar26 = (uint *)(unaff_r7 + 400);
      *(uint **)(unaff_r7 + 0x28) = puVar28;
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
      if (puVar28 == puVar26) {
        if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x50) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x58),
                       *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x50) & 0xfffffffe);
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f) < 0)
          goto LAB_0c884b72;
LAB_0c87eb00:
          if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f))
          goto LAB_0c87eb0c;
LAB_0c884b8c:
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x38),
                       *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x30) & 0xfffffffe);
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f) < 0)
          goto LAB_0c884ba6;
LAB_0c87eb18:
          if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f))
          goto LAB_0c87eb22;
LAB_0c884bbe:
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x18),
                       *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) & 0xfffffffe);
          bVar1 = **(byte **)(unaff_r7 + 0x14);
        }
        else {
          if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f))
          goto LAB_0c87eb00;
LAB_0c884b72:
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x48),
                       *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x40) & 0xfffffffe);
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f) < 0)
          goto LAB_0c884b8c;
LAB_0c87eb0c:
          if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f))
          goto LAB_0c87eb18;
LAB_0c884ba6:
          FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x28),
                       *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x20) & 0xfffffffe);
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f) < 0)
          goto LAB_0c884bbe;
LAB_0c87eb22:
          bVar1 = **(byte **)(unaff_r7 + 0x14);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864((*(uint **)(unaff_r7 + 0x14))[2],**(uint **)(unaff_r7 + 0x14) & 0xfffffffe);
        }
        puVar40 = (uint *)0x0;
        *puVar26 = 0;
        *(undefined4 *)(unaff_r7 + 0x194) = 0x10;
        *(undefined4 *)(unaff_r7 + 0x1a4) = 0x14;
        uVar11 = uRam2cca677c;
        *(undefined4 *)(unaff_r7 + 0x199) = uRam2cca6780;
        *(undefined4 *)(unaff_r7 + 0x195) = uVar11;
        uVar11 = uRam2cca6788;
        *(undefined4 *)(unaff_r7 + 0x1a9) = uRam2cca678c;
        uVar2 = uRam2cca6790;
        *(undefined4 *)(unaff_r7 + 0x1a5) = uVar11;
        *(undefined2 *)(unaff_r7 + 0x1ad) = uVar2;
        uVar11 = uRam2cca6794;
        *(undefined4 *)(unaff_r7 + 0x1b9) = uRam2cca6798;
        uVar36 = uRam2cca679c;
        *(undefined4 *)(unaff_r7 + 0x1b4) = 0x12;
        *(undefined1 *)(unaff_r7 + 0x1bd) = uVar36;
        *(undefined4 *)(unaff_r7 + 0x1b5) = uVar11;
        uVar3 = uRam2cca67a4;
        uVar11 = uRam2cca67a0;
        *(undefined1 *)(unaff_r7 + 0x1cd) = uRam2cca67a8;
        *(undefined4 *)(unaff_r7 + 0x1a0) = 1;
        *(undefined4 *)(unaff_r7 + 0x1c0) = 3;
        *(undefined4 *)(unaff_r7 + 0x1c4) = 0x12;
        *(undefined4 *)(unaff_r7 + 0x1c9) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x1c5) = uVar11;
        *(undefined1 *)(unaff_r7 + 0x19d) = 0;
        *(undefined2 *)(unaff_r7 + 0x1af) = 0x200;
        *(undefined1 *)(unaff_r7 + 0x1be) = 0;
        *(undefined1 *)(unaff_r7 + 0x1ce) = 0;
        *(undefined4 *)(unaff_r7 + 0x1d0) = 4;
        *(undefined4 *)(unaff_r7 + 0x1e0) = 5;
        uVar11 = uRam2cb40904;
        in_r12 = (uint *)0x2013d0ec;
        *(undefined1 *)(unaff_r7 + 0x1d9) = uRam2cb40908;
        uVar2 = uRam2cb436e4;
        *(undefined4 *)(unaff_r7 + 0x1e4) = 6;
        *(undefined2 *)(unaff_r7 + 0x1e5) = uVar2;
        uVar36 = uRam2cb436e6;
        puVar28 = puRam2013d0f0;
        *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
        *(undefined1 *)(unaff_r7 + 0x1e7) = uVar36;
        *(undefined4 *)(unaff_r7 + 0x1d5) = uVar11;
        *(undefined1 *)(unaff_r7 + 0x1da) = 0;
        *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
        if (puVar28 != (uint *)0x0) goto LAB_0c87ebee;
        goto LAB_0c87f0a0;
      }
      pbVar15 = *(byte **)(unaff_r7 + 0x2c);
      if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
        uVar9 = *(uint *)(pbVar15 + 3);
        pbVar15 = *(byte **)(pbVar15 + 7);
        uVar23 = uVar9;
        pbVar31 = pbVar15;
        if (3 < uVar9) goto LAB_0c87ef04;
LAB_0c87f08c:
        uVar21 = uVar23;
        uVar9 = uVar23;
        pbVar15 = pbVar31;
        if (uVar23 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
        if (uVar23 == 3) {
          uVar21 = uVar21 ^ (uint)pbVar31[2] << 0x10 ^ (uint)pbVar31[1] << 8;
          goto LAB_0c87ef42;
        }
        if (uVar23 == 1) goto LAB_0c87ef42;
      }
      else {
        uVar9 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
        uVar23 = uVar9;
        pbVar31 = pbVar15;
        if (uVar9 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
        pbVar31 = pbVar15 + (uVar9 - 4 & 0xfffffffc) + 4;
        pbVar13 = pbVar15;
        uVar21 = uVar9;
        do {
          pbVar27 = pbVar13 + 4;
          uVar21 = unaff_r10 * uVar21 ^
                   unaff_r10 * (unaff_r10 * *(int *)pbVar13 ^ unaff_r10 * *(int *)pbVar13 >> 0x18);
          pbVar13 = pbVar27;
        } while (pbVar27 != pbVar31);
        uVar23 = uVar9 & 3;
        if (uVar23 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
        uVar21 = uVar21 ^ (uint)pbVar31[1] << 8;
LAB_0c87ef42:
        uVar21 = unaff_r10 * (uVar21 ^ *pbVar31);
      }
      uVar23 = unaff_r10 * (uVar21 ^ uVar21 >> 0xd);
      puVar26 = (uint *)unaff_r11[1];
      unaff_r9 = (uint *)(uVar23 ^ uVar23 >> 0xf);
      if (puVar26 == (uint *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
      }
      else {
        uVar23 = (int)puVar26 - 1;
        *(uint *)(unaff_r7 + 0x18) = uVar23;
        *(uint *)(unaff_r7 + 0x20) = (uint)puVar26 & uVar23;
        if (((uint)puVar26 & uVar23) == 0) {
          puVar28 = (uint *)((uint)unaff_r9 & uVar23);
        }
        else {
          puVar28 = unaff_r9;
          if (puVar26 <= unaff_r9) {
            puVar28 = (uint *)((int)unaff_r9 - (int)puVar26 * ((uint)unaff_r9 / (uint)puVar26));
          }
        }
        piVar17 = *(int **)(*unaff_r11 + (int)puVar28 * 4);
        *(int *)(unaff_r7 + 0x24) = (int)puVar28 << 2;
        if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar15;
          do {
            puVar40 = (uint *)piVar17[1];
            if (unaff_r9 != puVar40) {
              if (*(int *)(unaff_r7 + 0x20) == 0) {
                do {
                  if ((puVar28 != (uint *)((uint)puVar40 & *(uint *)(unaff_r7 + 0x18))) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c87efdc;
                  puVar40 = (uint *)piVar17[1];
                } while (unaff_r9 != puVar40);
              }
              else {
                do {
                  if (puVar26 <= puVar40) {
                    puVar40 = (uint *)((int)puVar40 - (int)puVar26 * ((uint)puVar40 / (uint)puVar26)
                                      );
                  }
                  if ((puVar28 != puVar40) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                  goto LAB_0c87efdc;
                  puVar40 = (uint *)piVar17[1];
                } while (unaff_r9 != puVar40);
              }
            }
            bVar1 = *(byte *)(piVar17 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar17[3] == uVar9) &&
                 (iVar24 = FUN_0c130b48(piVar17[4],*(undefined4 *)(unaff_r7 + 0x1c),uVar9),
                 iVar24 == 0)) goto LAB_0c87f05c;
            }
            else if (uVar9 == bVar1 >> 1) {
              if (uVar9 == 0) goto LAB_0c87f05c;
              pcVar8 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
              piVar5 = piVar17 + 2;
              while( true ) {
                piVar5 = (int *)((int)piVar5 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar5 != *pcVar8) break;
                if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar5)) == (char *)0x0
                   ) goto LAB_0c87f05c;
              }
            }
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c87efdc:
      in_r12 = (uint *)FUN_0c689664(0x18);
      puVar40 = in_r12 + 2;
      if (puVar40 != (uint *)0x0) {
        iVar24 = *(int *)(unaff_r7 + 0x2c);
        if (-1 < (int)((uint)*(byte *)(iVar24 + -1) << 0x1f)) {
          uVar23 = *(uint *)(iVar24 + 3);
          uVar9 = *(uint *)(iVar24 + 7);
          *puVar40 = *(uint *)(iVar24 + -1);
          in_r12[3] = uVar23;
          in_r12[4] = uVar9;
LAB_0c87f000:
          *(undefined1 *)(in_r12 + 5) = *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
          goto LAB_0c87f006;
        }
        uVar23 = *(uint *)(iVar24 + 3);
        uVar11 = *(undefined4 *)(iVar24 + 7);
        if (uVar23 < 0xb) {
          *(char *)(in_r12 + 2) = (char)(uVar23 << 1);
          uVar9 = (int)in_r12 + 9;
LAB_0c881048:
          func_0x0c4c7d80(uVar9,uVar11,uVar23 + 1);
          goto LAB_0c87f000;
        }
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar11;
        if (uVar23 < 0xfffffff0) {
          uVar9 = uVar23 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x20) = uVar9;
          uVar9 = FUN_0c689664(uVar9);
          uVar21 = *(uint *)(unaff_r7 + 0x20);
          in_r12[4] = uVar9;
          in_r12[2] = uVar21 | 1;
          uVar11 = *(undefined4 *)(unaff_r7 + 0x1c);
          in_r12[3] = uVar23;
          goto LAB_0c881048;
        }
        goto LAB_0c885a04;
      }
LAB_0c87f006:
      in_s13 = (float)unaff_r11[4];
      in_s15 = (float)(unaff_r11[3] + 1);
      fVar39 = (float)puVar26 * in_s13;
      in_r12[1] = (uint)unaff_r9;
      *in_r12 = 0;
      if (in_s15 != fVar39 && in_s15 < fVar39 == (NAN(in_s15) || NAN(fVar39))) goto LAB_0c87f63e;
      if (puVar26 == (uint *)0x0) goto LAB_0c880f0c;
      uVar23 = *unaff_r11;
      iVar24 = *(int *)(unaff_r7 + 0x24);
    } while( true );
  }
  if (puVar40 < (uint *)0x40000000) {
    puVar22 = (undefined4 *)FUN_0c689664((int)puVar40 << 2);
    uVar23 = *unaff_r11;
    *unaff_r11 = (uint)puVar22;
    if (uVar23 != 0) goto LAB_0c87f694;
LAB_0c87f6a2:
    uVar23 = 0;
    unaff_r11[1] = (uint)puVar40;
    *puVar22 = 0;
    if (puVar40 != (uint *)0x1) goto LAB_0c87f6b0;
    piVar17 = (int *)unaff_r11[2];
    if (piVar17 != (int *)0x0) {
      puVar26 = (uint *)piVar17[1];
      goto LAB_0c8812ae;
    }
    goto LAB_0c87f74e;
  }
  goto LAB_0c885a04;
LAB_0c88135a:
  param_4 = param_2[1] & param_1;
  if (param_4 != uVar23) {
    unaff_r5 = *unaff_r11;
    if (*(int *)(unaff_r5 + param_4 * 4) != 0) {
      *param_3 = *param_2;
      *param_2 = **(undefined4 **)(*unaff_r11 + param_4 * 4);
      **(int **)(*unaff_r11 + param_4 * 4) = (int)param_2;
      param_2 = param_3;
      param_4 = uVar23;
      goto LAB_0c881352;
    }
    goto code_r0x0c881368;
  }
  goto LAB_0c881352;
code_r0x0c87f712:
  *piVar17 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)puVar28 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar28 * 4) = piVar20;
  piVar5 = (int *)*piVar17;
  goto joined_r0x0c87f6ee;
LAB_0c880f0c:
  puVar28 = (uint *)0x1;
  goto LAB_0c87f64a;
LAB_0c87ebee:
  do {
    puRam2013d0ec[(int)puVar40] = 0;
    piVar17 = piRam2013d0f4;
    puVar40 = (uint *)((int)puVar40 + 1);
  } while (puVar28 != puVar40);
  piRam2013d0f4 = (int *)0x0;
  uRam2013d0f8 = 0;
  if (piVar17 != (int *)0x0) {
    iVar24 = unaff_r7 + 0x1a0;
LAB_0c87ec12:
    *(undefined1 *)(piVar17 + 2) = *(undefined1 *)(iVar24 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar24;
    FUN_0c15daf8(piVar17 + 3,iVar24 + -0xc);
    pbVar15 = (byte *)(piVar17 + 2);
    puVar28 = (uint *)(uint)*pbVar15;
    piVar5 = (int *)*piVar17;
    piVar17[1] = (int)puVar28;
    puVar40 = puRam2013d0f0;
    if (puRam2013d0f0 == (uint *)0x0) {
      fVar37 = (float)(uRam2013d0f8 + 1);
      if ((int)((uint)(fRam2013d0fc * 0.0 < fVar37) << 0x1f) < 0) {
        puVar28 = (uint *)0x0;
LAB_0c88331a:
        puVar30 = (uint *)((int)puVar28 + 1);
      }
      else {
        puVar30 = (uint *)0x1;
      }
      fVar39 = (float)FPRoundInt(fVar37 / fRam2013d0fc,0x20,1,0);
      puVar28 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (puVar28 < puVar30) {
        puVar28 = puVar30;
      }
      if (puVar28 == (uint *)0x1) {
        if (puVar40 < (uint *)0x2) {
          puVar30 = (uint *)FUN_0c689664(8);
          if (puRam2013d0ec != (uint *)0x0) {
            puVar28 = (uint *)0x2;
            puVar40 = puRam2013d0ec;
            puRam2013d0ec = puVar30;
LAB_0c882a5a:
            FUN_0c688864(puVar40,(int)puRam2013d0f0 << 2);
            goto LAB_0c882a64;
          }
          puRam2013d0ec = puVar30;
          *puVar30 = 0;
          puVar28 = (uint *)0x2;
          puRam2013d0f0 = (uint *)0x2;
LAB_0c882a74:
          iVar29 = 4;
          do {
            *(undefined4 *)((int)puRam2013d0ec + iVar29) = 0;
            piVar20 = piRam2013d0f4;
            iVar29 = iVar29 + 4;
          } while (iVar29 != (int)puVar28 * 4);
          puVar30 = puRam2013d0f0;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar23 = (int)puVar28 - 1;
            puVar40 = (uint *)piRam2013d0f4[1];
            if ((uVar23 & (uint)puVar28) != 0) {
              if (puVar28 <= puVar40) {
                puVar40 = (uint *)((int)puVar40 - (int)puVar28 * ((uint)puVar40 / (uint)puVar28));
              }
              puRam2013d0ec[(int)puVar40] = 0x2013d0f4;
LAB_0c882ab0:
              do {
                puVar6 = puVar40;
                piVar18 = piVar20;
                piVar20 = (int *)*piVar18;
                while( true ) {
                  puVar30 = puRam2013d0f0;
                  if (piVar20 == (int *)0x0) goto LAB_0c882af2;
                  puVar40 = (uint *)piVar20[1];
                  if (puVar28 <= puVar40) {
                    puVar40 = (uint *)((int)puVar40 - (int)puVar28 * ((uint)puVar40 / (uint)puVar28)
                                      );
                  }
                  if (puVar40 == puVar6) goto LAB_0c882ab0;
                  if (puRam2013d0ec[(int)puVar40] == 0) break;
                  *piVar18 = *piVar20;
                  *piVar20 = *(int *)puRam2013d0ec[(int)puVar40];
                  *(int **)puRam2013d0ec[(int)puVar40] = piVar20;
                  piVar20 = (int *)*piVar18;
                }
                puRam2013d0ec[(int)puVar40] = (uint)piVar18;
              } while( true );
            }
LAB_0c884418:
            piVar20 = piRam2013d0f4;
            puRam2013d0ec[(uint)puVar40 & uVar23] = 0x2013d0f4;
            uVar9 = (uint)puVar40 & uVar23;
            piVar18 = (int *)*piVar20;
            while (piVar19 = piVar18, puVar30 = puRam2013d0f0, piVar19 != (int *)0x0) {
              uVar21 = piVar19[1] & uVar23;
              if (uVar21 != uVar9) {
                if (puRam2013d0ec[uVar21] == 0) {
                  puRam2013d0ec[uVar21] = (uint)piVar20;
                }
                else {
                  *piVar20 = *piVar19;
                  *piVar19 = *(int *)puRam2013d0ec[uVar21];
                  *(int **)puRam2013d0ec[uVar21] = piVar19;
                  piVar19 = piVar20;
                  uVar21 = uVar9;
                }
              }
              uVar9 = uVar21;
              piVar20 = piVar19;
              piVar18 = (int *)*piVar19;
            }
          }
        }
        else {
          puVar28 = (uint *)0x2;
LAB_0c8832b6:
          puVar30 = puVar40;
          if (puVar28 < puVar40) goto LAB_0c88318c;
        }
        goto LAB_0c882af2;
      }
LAB_0c882a30:
      if (((int)puVar28 - 1U & (uint)puVar28) != 0) {
        puVar28 = (uint *)FUN_0c14b6ec(puVar28);
        puVar40 = puRam2013d0f0;
      }
      if (puVar28 <= puVar40) goto LAB_0c8832b6;
      if ((uint *)0x3fffffff < puVar28) goto LAB_0c885a04;
      puVar30 = (uint *)FUN_0c689664((int)puVar28 << 2);
      bVar35 = puRam2013d0ec != (uint *)0x0;
      puVar40 = puRam2013d0ec;
      puRam2013d0ec = puVar30;
      if (bVar35) goto LAB_0c882a5a;
LAB_0c882a64:
      puRam2013d0f0 = puVar28;
      *puRam2013d0ec = 0;
      if (puVar28 != (uint *)0x1) goto LAB_0c882a74;
      puVar30 = puRam2013d0f0;
      if (piRam2013d0f4 != (int *)0x0) {
        uVar23 = 0;
        puVar40 = (uint *)piRam2013d0f4[1];
        goto LAB_0c884418;
      }
LAB_0c882af2:
      puVar40 = puVar30;
      uVar9 = (int)puVar40 - 1;
      puVar28 = (uint *)piVar17[1];
      uVar23 = (uint)puVar40 & uVar9;
      puVar30 = puRam2013d0ec;
      goto LAB_0c882b00;
    }
    uVar9 = (int)puRam2013d0f0 - 1;
    uVar23 = (uint)puRam2013d0f0 & uVar9;
    *(uint *)(unaff_r7 + 0x28) = uVar9;
    puVar30 = puRam2013d0ec;
    if (uVar23 == 0) {
      puVar6 = (uint *)((uint)puVar28 & uVar9);
      piVar20 = (int *)puRam2013d0ec[(int)puVar6];
      if (piVar20 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
      fVar37 = (float)(uRam2013d0f8 + 1);
      if (-1 < (int)((uint)((float)puVar40 * fRam2013d0fc < fVar37) << 0x1f)) goto LAB_0c882b00;
LAB_0c883154:
      puVar28 = (uint *)((int)puVar40 * 2);
      if (puVar40 < (uint *)0x3) goto LAB_0c88331a;
      fVar39 = (float)FPRoundInt(fVar37 / fRam2013d0fc,0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if ((*(uint *)(unaff_r7 + 0x28) & (uint)puVar40) != 0) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
      if (puVar28 < puVar30) {
        puVar28 = puVar30;
      }
      if (puVar28 != (uint *)0x1) goto LAB_0c882a30;
      puVar28 = (uint *)0x2;
LAB_0c88318c:
      fVar39 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (((uint *)0x2 < puVar40) && (((int)puVar40 - 1U & (uint)puVar40) == 0)) {
        if ((uint *)0x1 < puVar30) {
          puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar30 + -1) & 0xff));
          if (puVar28 < puVar6) goto LAB_0c883e40;
          goto LAB_0c883e46;
        }
        if (puVar30 <= puVar28) goto LAB_0c8831c2;
        puVar28 = (uint *)0x1;
LAB_0c883e4e:
        *(uint **)(unaff_r7 + 0x28) = puVar28;
        puVar6 = (uint *)FUN_0c689664((int)puVar28 * 4);
        puVar30 = puRam2013d0f0;
        puVar40 = puRam2013d0ec;
        puVar14 = *(uint **)(unaff_r7 + 0x28);
        bVar35 = puRam2013d0ec != (uint *)0x0;
        puRam2013d0ec = puVar6;
        if (bVar35) {
          *(uint **)(unaff_r7 + 0x28) = puVar14;
          FUN_0c688864(puVar40,(int)puVar30 << 2);
          puVar14 = *(uint **)(unaff_r7 + 0x28);
        }
        puRam2013d0f0 = puVar14;
        *puRam2013d0ec = 0;
        if (puVar14 == (uint *)0x1) {
          puVar30 = puRam2013d0f0;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar23 = 0;
            puVar28 = (uint *)piRam2013d0f4[1];
LAB_0c8855b4:
            piVar20 = piRam2013d0f4;
            puRam2013d0ec[(uint)puVar28 & uVar23] = 0x2013d0f4;
            uVar9 = (uint)puVar28 & uVar23;
            piVar18 = (int *)*piVar20;
            while (piVar19 = piVar18, puVar30 = puRam2013d0f0, piVar19 != (int *)0x0) {
              uVar21 = piVar19[1] & uVar23;
              if (uVar9 != uVar21) {
                if (puRam2013d0ec[uVar21] == 0) {
                  puRam2013d0ec[uVar21] = (uint)piVar20;
                }
                else {
                  *piVar20 = *piVar19;
                  *piVar19 = *(int *)puRam2013d0ec[uVar21];
                  *(int **)puRam2013d0ec[uVar21] = piVar19;
                  piVar19 = piVar20;
                  uVar21 = uVar9;
                }
              }
              uVar9 = uVar21;
              piVar20 = piVar19;
              piVar18 = (int *)*piVar19;
            }
          }
        }
        else {
          iVar29 = 4;
          do {
            *(undefined4 *)((int)puRam2013d0ec + iVar29) = 0;
            piVar20 = piRam2013d0f4;
            iVar29 = iVar29 + 4;
          } while ((int)puVar28 * 4 - iVar29 != 0);
          puVar30 = puRam2013d0f0;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar23 = (int)puVar14 - 1;
            puVar28 = (uint *)piRam2013d0f4[1];
            if ((uVar23 & (uint)puVar14) == 0) goto LAB_0c8855b4;
            if (puVar14 <= puVar28) {
              puVar28 = (uint *)((int)puVar28 - (int)puVar14 * ((uint)puVar28 / (uint)puVar14));
            }
            puRam2013d0ec[(int)puVar28] = 0x2013d0f4;
LAB_0c883eb2:
            puVar40 = puVar28;
            piVar18 = piVar20;
            piVar20 = (int *)*piVar18;
            puVar30 = puRam2013d0f0;
            if (piVar20 != (int *)0x0) {
              while( true ) {
                puVar28 = (uint *)piVar20[1];
                if (puVar14 <= puVar28) {
                  puVar28 = (uint *)((int)puVar28 - (int)puVar14 * ((uint)puVar28 / (uint)puVar14));
                }
                if (puVar28 == puVar40) goto LAB_0c883eb2;
                if (puRam2013d0ec[(int)puVar28] == 0) break;
                *piVar18 = *piVar20;
                *piVar20 = *(int *)puRam2013d0ec[(int)puVar28];
                *(int **)puRam2013d0ec[(int)puVar28] = piVar20;
                piVar20 = (int *)*piVar18;
                puVar30 = puRam2013d0f0;
                if (piVar20 == (int *)0x0) goto LAB_0c882af2;
              }
              puRam2013d0ec[(int)puVar28] = (uint)piVar18;
              goto LAB_0c883eb2;
            }
          }
        }
        goto LAB_0c882af2;
      }
      puVar6 = (uint *)FUN_0c14b6ec(puVar30);
      if (puVar28 < puVar6) {
LAB_0c883e40:
        puVar28 = puVar6;
        puVar30 = puRam2013d0f0;
        if (puVar40 <= puVar6) goto LAB_0c882af2;
LAB_0c883e46:
        if (puVar28 < (uint *)0x40000000) goto LAB_0c883e4e;
        goto LAB_0c885a04;
      }
LAB_0c8831c2:
      puVar30 = puRam2013d0ec;
      if (puVar28 != (uint *)0x0) goto LAB_0c883e46;
      if (puRam2013d0ec == (uint *)0x0) {
        puVar30 = (uint *)0x0;
        puRam2013d0ec = puVar28;
      }
      else {
        puRam2013d0ec = puVar28;
        FUN_0c688864(puVar30,(int)puRam2013d0f0 << 2);
        puVar30 = puRam2013d0ec;
      }
      puVar40 = (uint *)0x0;
      uVar9 = 0xffffffff;
      puVar28 = (uint *)piVar17[1];
      puRam2013d0f0 = (uint *)0x0;
LAB_0c8831f0:
      puVar28 = (uint *)((uint)puVar28 & uVar9);
      piVar20 = (int *)puVar30[(int)puVar28];
      uVar23 = 0;
    }
    else {
      puVar6 = puVar28;
      if (puVar40 <= puVar28) {
        puVar6 = (uint *)((int)puVar28 - (int)puVar40 * ((uint)puVar28 / (uint)puVar40));
      }
      piVar20 = (int *)puRam2013d0ec[(int)puVar6];
      if (piVar20 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
      piVar20 = (int *)*piVar20;
      if (piVar20 == (int *)0x0) goto LAB_0c8835b8;
      *(int **)(unaff_r7 + 0x24) = piVar17;
      if (uVar23 == 0) {
        *(uint **)(unaff_r7 + 0x1c) = puVar30;
        *(uint **)(unaff_r7 + 0x20) = puVar40;
        do {
          while (puVar28 != (uint *)piVar20[1]) {
            if ((puVar6 != (uint *)((uint)piVar20[1] & *(uint *)(unaff_r7 + 0x28))) ||
               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c883bd6;
          }
          if (*(byte *)(piVar20 + 2) == *pbVar15) goto LAB_0c87eca6;
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
LAB_0c883bd6:
        puVar30 = *(uint **)(unaff_r7 + 0x1c);
        puVar40 = *(uint **)(unaff_r7 + 0x20);
        piVar17 = *(int **)(unaff_r7 + 0x24);
      }
      else {
        *(uint *)(unaff_r7 + 0x20) = uVar9;
        do {
          puVar14 = (uint *)piVar20[1];
          if (puVar28 == puVar14) {
            if (*pbVar15 == *(byte *)(piVar20 + 2)) goto LAB_0c87eca6;
          }
          else {
            if (puVar40 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar40 * ((uint)puVar14 / (uint)puVar40));
            }
            if (puVar6 != puVar14) break;
          }
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
        piVar17 = *(int **)(unaff_r7 + 0x24);
        uVar9 = *(uint *)(unaff_r7 + 0x20);
      }
      fVar37 = (float)(uRam2013d0f8 + 1);
      fVar39 = (float)puVar40 * fRam2013d0fc;
      if (fVar37 != fVar39 && fVar37 < fVar39 == (NAN(fVar37) || NAN(fVar39))) goto LAB_0c883154;
LAB_0c882b00:
      if (uVar23 == 0) goto LAB_0c8831f0;
      if (puVar40 <= puVar28) {
        puVar28 = (uint *)((int)puVar28 - (int)puVar40 * ((uint)puVar28 / (uint)puVar40));
      }
      piVar20 = (int *)puVar30[(int)puVar28];
    }
    if (piVar20 == (int *)0x0) {
      *piVar17 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar17;
      puRam2013d0ec[(int)puVar28] = 0x2013d0f4;
      if (*piVar17 != 0) {
        puVar28 = *(uint **)(*piVar17 + 4);
        if (uVar23 == 0) {
          puVar28 = (uint *)((uint)puVar28 & uVar9);
        }
        else if (puVar40 <= puVar28) {
          puVar28 = (uint *)((int)puVar28 - (int)puVar40 * ((uint)puVar28 / (uint)puVar40));
        }
        puRam2013d0ec[(int)puVar28] = (uint)piVar17;
      }
    }
    else {
      *piVar17 = *piVar20;
      *piVar20 = (int)piVar17;
    }
    uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
    if (piVar5 == (int *)0x0) goto LAB_0c87ecf4;
    iVar24 = iVar24 + 0x10;
    piVar17 = piVar5;
    if (iVar24 == unaff_r7 + 0x200) goto code_r0x0c87ecb8;
    goto LAB_0c87ec12;
  }
LAB_0c87f0a0:
  *(uint **)(unaff_r7 + 0x2c) = puVar26;
LAB_0c87f0a2:
  *(uint **)(unaff_r7 + 0x24) = puVar26;
  iVar24 = *(int *)(unaff_r7 + 0x2c) + 0x10;
LAB_0c87f0ae:
  do {
    puVar26 = puRam2013d0f0;
    puVar40 = (uint *)(uint)*(byte *)(iVar24 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar24;
    if (puVar26 == (uint *)0x0) {
      iVar29 = 0;
    }
    else {
      uVar23 = (int)puVar26 - 1;
      if (((uint)puVar26 & uVar23) == 0) {
        puVar28 = (uint *)((uint)puVar40 & uVar23);
      }
      else {
        puVar28 = puVar40;
        if (puVar26 <= puVar40) {
          puVar28 = (uint *)((int)puVar40 - (int)puVar26 * ((uint)puVar40 / (uint)puVar26));
        }
      }
      iVar29 = (int)puVar28 << 2;
      if (((undefined4 *)puRam2013d0ec[(int)puVar28] != (undefined4 *)0x0) &&
         (piVar17 = *(int **)puRam2013d0ec[(int)puVar28], piVar17 != (int *)0x0)) {
        if (((uint)puVar26 & uVar23) == 0) {
          do {
            if (puVar40 == (uint *)piVar17[1]) {
              if ((uint *)(uint)*(byte *)(piVar17 + 2) == puVar40) goto LAB_0c87f10a;
              piVar17 = (int *)*piVar17;
            }
            else {
              if (puVar28 != (uint *)((uint)piVar17[1] & uVar23)) break;
              piVar17 = (int *)*piVar17;
            }
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            puVar30 = (uint *)piVar17[1];
            if (puVar40 == puVar30) {
              if ((uint *)(uint)*(byte *)(piVar17 + 2) == puVar40) goto LAB_0c87f10a;
            }
            else {
              if (puVar26 <= puVar30) {
                puVar30 = (uint *)((int)puVar30 - (int)puVar26 * ((uint)puVar30 / (uint)puVar26));
              }
              if (puVar28 != puVar30) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    piVar17 = (int *)FUN_0c689664(0x18);
    if (piVar17 + 2 != (int *)0x0) {
      *(undefined1 *)(piVar17 + 2) = *(undefined1 *)(iVar24 + -0x10);
      if ((int)((uint)*(byte *)(iVar24 + -0xc) << 0x1f) < 0) {
        uVar23 = *(uint *)(iVar24 + -8);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar24 + -4);
        if (uVar23 < 0xb) {
          *(char *)(piVar17 + 3) = (char)(uVar23 << 1);
          iVar7 = (int)piVar17 + 0xd;
        }
        else {
          *(int **)(unaff_r7 + 0x18) = piVar17 + 2;
          if (0xffffffef < uVar23) goto LAB_0c885a04;
          uVar9 = uVar23 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar23;
          *(uint *)(unaff_r7 + 0x20) = uVar9;
          iVar7 = FUN_0c689664(uVar9);
          uVar9 = *(uint *)(unaff_r7 + 0x20);
          iVar16 = *(int *)(unaff_r7 + 0x18);
          uVar23 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar16 + 8) = uVar23;
          *(int *)(iVar16 + 0xc) = iVar7;
          *(uint *)(iVar16 + 4) = uVar9 | 1;
        }
        func_0x0c4c7d80(iVar7,*(undefined4 *)(unaff_r7 + 0x28),uVar23 + 1);
      }
      else {
        iVar16 = *(int *)(iVar24 + -4);
        iVar7 = *(int *)(iVar24 + -8);
        piVar17[3] = *(int *)(iVar24 + -0xc);
        piVar17[4] = iVar7;
        piVar17[5] = iVar16;
      }
    }
    fVar39 = fRam2013d0fc;
    fVar38 = (float)(uRam2013d0f8 + 1);
    fVar37 = (float)puVar26 * fRam2013d0fc;
    piVar17[1] = (int)puVar40;
    *piVar17 = 0;
    if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
      puVar28 = puRam2013d0ec;
      if (puVar26 == (uint *)0x0) {
        puVar28 = (uint *)0x1;
        goto LAB_0c87fa72;
      }
LAB_0c87f1de:
      piVar5 = *(int **)((int)puVar28 + iVar29);
      if (piVar5 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      piVar5 = piVar17;
      *piVar17 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar5;
      *(undefined4 *)((int)puVar28 + iVar29) = 0x2013d0f4;
      if (*piVar17 != 0) {
        puVar28 = *(uint **)(*piVar17 + 4);
        if (((uint)puVar26 & (int)puVar26 - 1U) == 0) {
          puVar28 = (uint *)((uint)puVar28 & (int)puVar26 - 1U);
        }
        else if (puVar26 <= puVar28) {
          puVar28 = (uint *)((int)puVar28 - (int)puVar26 * ((uint)puVar28 / (uint)puVar26));
        }
        puRam2013d0ec[(int)puVar28] = (uint)piVar17;
      }
    }
    else {
      puVar28 = (uint *)((int)puVar26 * 2);
      if (puVar26 < (uint *)0x3) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
      else if (((int)puVar26 - 1U & (uint)puVar26) != 0) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
LAB_0c87fa72:
      fVar39 = (float)FPRoundInt(fVar38 / fVar39,0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (puVar30 < puVar28) {
        puVar30 = puVar28;
      }
      if (puVar30 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d0f0) {
          puVar30 = (uint *)0x2;
          goto LAB_0c880c68;
        }
        puVar26 = (uint *)FUN_0c689664(8);
        if (puRam2013d0ec != (uint *)0x0) {
          puVar30 = (uint *)0x2;
          puVar28 = puRam2013d0ec;
          puRam2013d0ec = puVar26;
          goto LAB_0c87faba;
        }
        puRam2013d0ec = puVar26;
        *puVar26 = 0;
        puVar30 = (uint *)0x2;
        puRam2013d0f0 = (uint *)0x2;
LAB_0c87fad4:
        iVar29 = 4;
        do {
          *(undefined4 *)((int)puRam2013d0ec + iVar29) = 0;
          piVar5 = piRam2013d0f4;
          iVar29 = iVar29 + 4;
        } while ((int)puVar30 * 4 != iVar29);
        if (piRam2013d0f4 != (int *)0x0) {
          uVar23 = (int)puVar30 - 1;
          puVar26 = (uint *)piRam2013d0f4[1];
          if ((uVar23 & (uint)puVar30) == 0) goto LAB_0c88166e;
          if (puVar30 <= puVar26) {
            puVar26 = (uint *)((int)puVar26 - (int)puVar30 * ((uint)puVar26 / (uint)puVar30));
          }
          puRam2013d0ec[(int)puVar26] = 0x2013d0f4;
LAB_0c87fb08:
          puVar28 = puVar26;
          piVar20 = piVar5;
          piVar5 = (int *)*piVar20;
          if (piVar5 != (int *)0x0) {
            while( true ) {
              puVar26 = (uint *)piVar5[1];
              if (puVar30 <= puVar26) {
                puVar26 = (uint *)((int)puVar26 - (int)puVar30 * ((uint)puVar26 / (uint)puVar30));
              }
              if (puVar26 == puVar28) goto LAB_0c87fb08;
              if (puRam2013d0ec[(int)puVar26] == 0) break;
              *piVar20 = *piVar5;
              *piVar5 = *(int *)puRam2013d0ec[(int)puVar26];
              *(int **)puRam2013d0ec[(int)puVar26] = piVar5;
              piVar5 = (int *)*piVar20;
              if (piVar5 == (int *)0x0) goto LAB_0c87fb4a;
            }
            puRam2013d0ec[(int)puVar26] = (uint)piVar20;
            goto LAB_0c87fb08;
          }
        }
      }
      else {
        if (((int)puVar30 - 1U & (uint)puVar30) != 0) {
          puVar30 = (uint *)FUN_0c14b6ec(puVar30);
        }
        if (puRam2013d0f0 < puVar30) {
          puVar26 = puRam2013d0f0;
          if ((uint *)0x3fffffff < puVar30) goto LAB_0c885a04;
          puVar26 = (uint *)FUN_0c689664((int)puVar30 << 2);
          bVar35 = puRam2013d0ec != (uint *)0x0;
          puVar28 = puRam2013d0ec;
          puRam2013d0ec = puVar26;
          if (bVar35) {
LAB_0c87faba:
            FUN_0c688864(puVar28,(int)puRam2013d0f0 << 2);
          }
          puRam2013d0f0 = puVar30;
          *puRam2013d0ec = 0;
          if (puVar30 != (uint *)0x1) goto LAB_0c87fad4;
          if (piRam2013d0f4 != (int *)0x0) {
            uVar23 = 0;
            puVar26 = (uint *)piRam2013d0f4[1];
LAB_0c88166e:
            piVar5 = piRam2013d0f4;
            puRam2013d0ec[(uint)puVar26 & uVar23] = 0x2013d0f4;
            uVar9 = (uint)puVar26 & uVar23;
            piVar20 = (int *)*piVar5;
            while (piVar18 = piVar20, piVar18 != (int *)0x0) {
              uVar21 = piVar18[1] & uVar23;
              if (uVar21 != uVar9) {
                if (puRam2013d0ec[uVar21] == 0) {
                  puRam2013d0ec[uVar21] = (uint)piVar5;
                }
                else {
                  *piVar5 = *piVar18;
                  *piVar18 = *(int *)puRam2013d0ec[uVar21];
                  *(int **)puRam2013d0ec[uVar21] = piVar18;
                  piVar18 = piVar5;
                  uVar21 = uVar9;
                }
              }
              uVar9 = uVar21;
              piVar5 = piVar18;
              piVar20 = (int *)*piVar18;
            }
          }
        }
        else {
LAB_0c880c68:
          puVar26 = puRam2013d0f0;
          if (puVar30 < puRam2013d0f0) {
            fVar39 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
            puVar28 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if ((puRam2013d0f0 < (uint *)0x3) ||
               (((int)puRam2013d0f0 - 1U & (uint)puRam2013d0f0) != 0)) {
              puVar28 = (uint *)FUN_0c14b6ec();
              if (puVar30 < puVar28) {
LAB_0c880d7a:
                puVar30 = puVar28;
                if (puVar26 <= puVar28) goto LAB_0c87fb4a;
              }
              else {
LAB_0c881b30:
                puVar28 = puRam2013d0ec;
                if (puVar30 == (uint *)0x0) {
                  if (puRam2013d0ec == (uint *)0x0) {
                    puVar28 = (uint *)0x0;
                    puRam2013d0ec = puVar30;
                  }
                  else {
                    puRam2013d0ec = puVar30;
                    FUN_0c688864(puVar28,(int)puRam2013d0f0 << 2);
                    puVar28 = puRam2013d0ec;
                  }
                  puVar26 = (uint *)0x0;
                  iVar29 = (int)puVar40 << 2;
                  puRam2013d0f0 = (uint *)0x0;
                  goto LAB_0c87f1de;
                }
              }
LAB_0c880cae:
              if ((uint *)0x3fffffff < puVar30) goto LAB_0c885a04;
            }
            else {
              if ((uint *)0x1 < puVar28) {
                puVar28 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar28 + -1) & 0xff));
                if (puVar30 < puVar28) goto LAB_0c880d7a;
                goto LAB_0c880cae;
              }
              if (puVar28 <= puVar30) goto LAB_0c881b30;
              puVar30 = (uint *)0x1;
            }
            *(uint **)(unaff_r7 + 0x28) = puVar30;
            puVar6 = (uint *)FUN_0c689664((int)puVar30 * 4);
            puVar28 = puRam2013d0f0;
            puVar26 = puRam2013d0ec;
            puVar14 = *(uint **)(unaff_r7 + 0x28);
            bVar35 = puRam2013d0ec != (uint *)0x0;
            puRam2013d0ec = puVar6;
            if (bVar35) {
              *(uint **)(unaff_r7 + 0x28) = puVar14;
              FUN_0c688864(puVar26,(int)puVar28 << 2);
              puVar14 = *(uint **)(unaff_r7 + 0x28);
            }
            uVar23 = 0;
            puRam2013d0f0 = puVar14;
            *puRam2013d0ec = 0;
            if (puVar14 == (uint *)0x1) {
              if (piRam2013d0f4 != (int *)0x0) {
                puVar26 = (uint *)piRam2013d0f4[1];
LAB_0c8850c8:
                piVar5 = piRam2013d0f4;
                puRam2013d0ec[(uint)puVar26 & uVar23] = 0x2013d0f4;
                uVar9 = (uint)puVar26 & uVar23;
                piVar20 = (int *)*piVar5;
                while (piVar18 = piVar20, piVar18 != (int *)0x0) {
                  uVar21 = piVar18[1] & uVar23;
                  if (uVar21 != uVar9) {
                    if (puRam2013d0ec[uVar21] == 0) {
                      puRam2013d0ec[uVar21] = (uint)piVar5;
                    }
                    else {
                      *piVar5 = *piVar18;
                      *piVar18 = *(int *)puRam2013d0ec[uVar21];
                      *(int **)puRam2013d0ec[uVar21] = piVar18;
                      uVar21 = uVar9;
                      piVar18 = piVar5;
                    }
                  }
                  uVar9 = uVar21;
                  piVar5 = piVar18;
                  piVar20 = (int *)*piVar18;
                }
              }
            }
            else {
              iVar29 = 4;
              do {
                *(undefined4 *)((int)puRam2013d0ec + iVar29) = 0;
                piVar5 = piRam2013d0f4;
                iVar29 = iVar29 + 4;
              } while ((int)puVar30 * 4 - iVar29 != 0);
              if (piRam2013d0f4 != (int *)0x0) {
                uVar23 = (int)puVar14 - 1;
                puVar26 = (uint *)piRam2013d0f4[1];
                if ((uVar23 & (uint)puVar14) == 0) goto LAB_0c8850c8;
                if (puVar14 <= puVar26) {
                  puVar26 = (uint *)((int)puVar26 - (int)puVar14 * ((uint)puVar26 / (uint)puVar14));
                }
                puRam2013d0ec[(int)puVar26] = 0x2013d0f4;
LAB_0c880d20:
                piVar20 = piVar5;
                puVar28 = puVar26;
                piVar5 = (int *)*piVar20;
                if (piVar5 != (int *)0x0) {
                  while( true ) {
                    puVar26 = (uint *)piVar5[1];
                    if (puVar14 <= puVar26) {
                      puVar26 = (uint *)((int)puVar26 -
                                        (int)puVar14 * ((uint)puVar26 / (uint)puVar14));
                    }
                    if (puVar26 == puVar28) goto LAB_0c880d20;
                    if (puRam2013d0ec[(int)puVar26] == 0) break;
                    *piVar20 = *piVar5;
                    *piVar5 = *(int *)puRam2013d0ec[(int)puVar26];
                    *(int **)puRam2013d0ec[(int)puVar26] = piVar5;
                    piVar5 = (int *)*piVar20;
                    if (piVar5 == (int *)0x0) goto LAB_0c87fb4a;
                  }
                  puRam2013d0ec[(int)puVar26] = (uint)piVar20;
                  goto LAB_0c880d20;
                }
              }
            }
          }
        }
      }
LAB_0c87fb4a:
      puVar26 = puRam2013d0f0;
      puVar28 = puRam2013d0ec;
      if (((int)puRam2013d0f0 - 1U & (uint)puRam2013d0f0) == 0) {
        puVar40 = (uint *)((uint)puVar40 & (int)puRam2013d0f0 - 1U);
LAB_0c87fb9e:
        iVar29 = (int)puVar40 << 2;
        goto LAB_0c87f1de;
      }
      if (puVar40 < puRam2013d0f0) goto LAB_0c87fb9e;
      iVar7 = (int)puVar40 - (int)puRam2013d0f0 * ((uint)puVar40 / (uint)puRam2013d0f0);
      iVar29 = iVar7 * 4;
      piVar5 = (int *)puRam2013d0ec[iVar7];
      if (piVar5 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar17 = *piVar5;
      *piVar5 = (int)piVar17;
    }
    uRam2013d0f8 = uRam2013d0f8 + 1;
    iVar24 = iVar24 + 0x10;
  } while (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0);
  goto LAB_0c87f118;
LAB_0c87f10a:
  iVar24 = iVar24 + 0x10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
  goto LAB_0c87f0ae;
LAB_0c87f118:
  puVar26 = *(uint **)(unaff_r7 + 0x24);
  bVar1 = (byte)puVar26[0x15];
  goto joined_r0x0c87f120;
LAB_0c885a04:
  uVar41 = heapcheck();
  puVar12 = (undefined1 *)((ulonglong)uVar41 >> 0x20);
  pbVar15 = (byte *)uVar41;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  puStack_24 = in_r12;
  puStack_20 = puVar26;
  puStack_1c = puVar40;
  puVar26 = (uint *)FUN_0c15d314(pbVar15,0x28,0);
  if (puVar26 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar15);
  }
  else {
    puVar28 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar15 << 0x1f) < 0) {
      pbVar31 = *(byte **)(pbVar15 + 8);
      puVar40 = *(uint **)(pbVar15 + 4);
      if (puVar26 <= *(uint **)(pbVar15 + 4)) {
        puVar40 = puVar26;
      }
      if ((uint *)0xffffffef < puVar40) goto LAB_0c885bd0;
    }
    else {
      puVar40 = (uint *)(uint)(*pbVar15 >> 1);
      if (puVar26 <= puVar40) {
        puVar40 = puVar26;
      }
      pbVar31 = pbVar15 + 1;
    }
    if (puVar40 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar40 << 1));
      pbVar13 = (byte *)((int)&uStack_34 + 1);
      if (puVar40 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar13 = (byte *)FUN_0c689664((uint)(puVar40 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar40 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar40;
      pbStack_2c = pbVar13;
LAB_0c885fc8:
      pbVar13 = (byte *)func_0x0c4c7d80(pbVar13,pbVar31,puVar40);
    }
    pbVar13[(int)puVar40] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar40 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar24 = FUN_0c15d314(pbVar15,0x29,puVar26);
    puVar30 = (uint *)((int)puVar26 + 1);
    if (iVar24 == -1) {
      bVar1 = *pbVar15;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar26 = *(uint **)(pbVar15 + 4);
        if (puVar26 < puVar30) goto LAB_0c885bd0;
        pbVar31 = *(byte **)(pbVar15 + 8);
      }
      else {
        puVar26 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar30) goto LAB_0c885bd0;
        pbVar31 = pbVar15 + 1;
      }
      puVar26 = (uint *)((int)puVar26 - (int)puVar30);
    }
    else {
      bVar1 = *pbVar15;
      puVar6 = (uint *)((iVar24 - (int)puVar26) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar26 = *(uint **)(pbVar15 + 4);
        if (puVar26 < puVar30) goto LAB_0c885bd0;
        pbVar31 = *(byte **)(pbVar15 + 8);
      }
      else {
        puVar26 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar30) goto LAB_0c885bd0;
        pbVar31 = pbVar15 + 1;
      }
      puVar26 = (uint *)((int)puVar26 - (int)puVar30);
      if (puVar6 <= puVar26) {
        puVar26 = puVar6;
      }
    }
    if ((uint *)0xffffffef < puVar26) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar26 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar26 << 1));
      pbVar13 = (byte *)((int)&uStack_34 + 1);
      if (puVar26 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING (jumptable): Ignoring partial resolution of indirect */
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar13 = (byte *)FUN_0c689664((uint)(puVar26 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar26 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar26;
      pbStack_2c = pbVar13;
LAB_0c885f70:
      iVar24 = func_0x0c4c7d80(pbVar13,pbVar31 + (int)puVar30,puVar26);
      *(byte *)(iVar24 + (int)puVar26) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar28,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar23 = uStack_4c;
  uVar9 = uRam2013d1a4;
  pbVar31 = pbStack_44;
  puVar26 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar31 = (byte *)((int)&uStack_4c + 1);
    puVar26 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar28 = puVar26;
  puVar40 = puVar26;
  pbVar13 = pbVar31;
  if ((uint *)0x3 < puVar26) {
    do {
      pbVar27 = pbVar13 + 4;
      puVar40 = (uint *)((int)puVar40 * 0x5bd1e995 ^
                        (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar13 = pbVar27;
    } while (pbVar27 != pbVar31 + ((uint)(puVar26 + -1) & 0xfffffffc) + 4);
    puVar28 = (uint *)((uint)puVar26 & 3);
    pbVar13 = pbVar31 + ((uint)(puVar26 + -1) & 0xfffffffc) + 4;
  }
  if (puVar28 == (uint *)0x2) {
LAB_0c885d6a:
    puVar40 = (uint *)((uint)puVar40 ^ (uint)pbVar13[1] << 8);
  }
  else {
    if (puVar28 == (uint *)0x3) {
      puVar40 = (uint *)((uint)puVar40 ^ (uint)pbVar13[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar28 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar40 = (uint *)(((uint)*pbVar13 ^ (uint)puVar40) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar4 = ((uint)puVar40 ^ (uint)puVar40 >> 0xd) * 0x5bd1e995;
    uVar33 = uRam2013d1a4 - 1;
    uVar21 = uRam2013d1a4 & uVar33;
    uVar4 = uVar4 ^ uVar4 >> 0xf;
    if (uVar21 == 0) {
      uVar32 = uVar4 & uVar33;
    }
    else {
      uVar32 = uVar4;
      if (uRam2013d1a4 <= uVar4) {
        uVar32 = uVar4 - uRam2013d1a4 * (uVar4 / uRam2013d1a4);
      }
    }
    piVar17 = *(int **)(iRam2013d1a0 + uVar32 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar25 = piVar17[1];
        if (uVar4 == uVar25) {
LAB_0c885c4a:
          bVar1 = *(byte *)(piVar17 + 2);
        }
        else {
          if (uVar21 != 0) {
            do {
              if (uVar9 <= uVar25) {
                uVar25 = uVar25 - uVar9 * (uVar25 / uVar9);
              }
              if ((uVar32 != uVar25) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
              goto LAB_0c885b82;
              uVar25 = piVar17[1];
            } while (uVar4 != uVar25);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar32 != (uVar25 & uVar33)) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
            goto LAB_0c885b82;
            uVar25 = piVar17[1];
          } while (uVar4 != uVar25);
          bVar1 = *(byte *)(piVar17 + 2);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if (((uint *)piVar17[3] != puVar26) ||
             (iVar24 = FUN_0c130b48(piVar17[4],pbVar31), iVar24 != 0)) goto LAB_0c885c6c;
LAB_0c885cb8:
          *puVar12 = (char)piVar17[5];
          if ((puVar26 != (uint *)0xc) ||
             (iVar24 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar23 = uStack_4c,
             iVar24 != 0)) {
            if ((uVar23 & 1) == 0) {
              puVar26 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar26 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar26 == (uint *)0xa) {
                iVar24 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar24 == 0) {
                  puVar12[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar26 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar26 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar26 == (uint *)0x8) &&
                 (iVar24 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar24 == 0)) {
                puVar12[0x1c] = 5;
              }
            }
            else {
              puVar26 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar24 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar40 = puStack_54;
              puVar26 = puStack_58;
              uVar23 = uRam2013d104;
              if (iVar24 != 0) {
                puVar26 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar26 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                puVar12[0x1c] = 0;
                bVar1 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar1 = (byte)puStack_58[3];
                bVar35 = (bVar1 & 1) == 0;
                if (bVar35) {
                  bVar1 = bVar1 >> 1;
                }
                uVar9 = (uint)bVar1;
                if (bVar35) {
                  pbVar15 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar9 = puStack_58[4];
                  pbVar15 = (byte *)puStack_58[5];
                }
                pbVar31 = pbVar15;
                uVar21 = uVar9;
                uVar4 = uVar9;
                if (3 < uVar9) {
                  do {
                    pbVar13 = pbVar31 + 4;
                    uVar4 = (*(int *)pbVar31 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                            uVar4 * 0x5bd1e995;
                    pbVar31 = pbVar13;
                  } while (pbVar13 != pbVar15 + (uVar9 - 4 & 0xfffffffc) + 4);
                  pbVar31 = pbVar15 + (uVar9 - 4 & 0xfffffffc) + 4;
                  uVar21 = uVar9 & 3;
                }
                if (uVar21 == 2) {
LAB_0c8860f2:
                  uVar4 = uVar4 ^ (uint)pbVar31[1] << 8;
LAB_0c885e6e:
                  uVar4 = (*pbVar31 ^ uVar4) * 0x5bd1e995;
                }
                else {
                  if (uVar21 == 3) {
                    uVar4 = uVar4 ^ (uint)pbVar31[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar21 == 1) goto LAB_0c885e6e;
                }
                if (uRam2013d104 == 0) {
LAB_0c885f1a:
                  puVar28 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar33 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
                uVar4 = uRam2013d104 - 1;
                uVar21 = uRam2013d104 & uVar4;
                uVar33 = uVar33 ^ uVar33 >> 0xf;
                if (uVar21 == 0) {
                  uVar32 = uVar33 & uVar4;
                }
                else {
                  uVar32 = uVar33;
                  if (uRam2013d104 <= uVar33) {
                    uVar32 = uVar33 - uRam2013d104 * (uVar33 / uRam2013d104);
                  }
                }
                piVar17 = *(int **)(iRam2013d100 + uVar32 * 4);
                if (piVar17 == (int *)0x0) goto LAB_0c885f1a;
                piVar17 = (int *)*piVar17;
                while( true ) {
                  if (piVar17 == (int *)0x0) goto LAB_0c885f1a;
                  uVar25 = piVar17[1];
                  if (uVar33 != uVar25) {
                    if (uVar21 == 0) {
                      do {
                        if ((uVar32 != (uVar25 & uVar4)) ||
                           (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c885f1a;
                        uVar25 = piVar17[1];
                      } while (uVar33 != uVar25);
                    }
                    else {
                      do {
                        if (uVar23 <= uVar25) {
                          uVar25 = uVar25 - uVar23 * (uVar25 / uVar23);
                        }
                        if ((uVar32 != uVar25) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)
                           ) goto LAB_0c885f1a;
                        uVar25 = piVar17[1];
                      } while (uVar33 != uVar25);
                    }
                  }
                  bVar1 = *(byte *)(piVar17 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar9 == bVar1 >> 1) {
                    if (uVar9 == 0) goto LAB_0c8860c0;
                    pbVar13 = pbVar15 + -1;
                    pbVar31 = (byte *)(piVar17 + 2);
                    while( true ) {
                      pbVar31 = pbVar31 + 1;
                      pbVar13 = pbVar13 + 1;
                      if (*pbVar31 != *pbVar13) break;
                      if ((byte *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar31)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar17 = (int *)*piVar17;
                }
                if ((piVar17[3] != uVar9) ||
                   (iVar24 = FUN_0c130b48(piVar17[4],pbVar15,uVar9), iVar24 != 0))
                goto LAB_0c885f10;
LAB_0c8860c0:
                puVar12[0x1c] = (char)piVar17[5];
                bVar1 = (byte)*puVar26;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                pbVar15 = (byte *)puVar26[2];
              }
              else {
                pbVar15 = (byte *)((int)puVar26 + 1);
              }
              uVar11 = FUN_0c96fbec(pbVar15);
              *(undefined4 *)(puVar12 + 0x18) = uVar11;
            }
LAB_0c885ce2:
            puVar28 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar15 = (byte *)puStack_58[2];
            }
            else {
              pbVar15 = (byte *)((int)puStack_58 + 1);
            }
            uVar11 = FUN_0c96fbd4(pbVar15);
            *(undefined4 *)(puVar12 + 4) = uVar11;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar15 = (byte *)puStack_58[5];
            }
            else {
              pbVar15 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar11 = FUN_0c96fbd4(pbVar15);
            *(undefined4 *)(puVar12 + 8) = uVar11;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar15 = (byte *)puStack_58[8];
            }
            else {
              pbVar15 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar11 = FUN_0c96fbd4(pbVar15);
            *(undefined4 *)(puVar12 + 0xc) = uVar11;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar15 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar15 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar11 = FUN_0c96fbd4(pbVar15);
            *(undefined4 *)(puVar12 + 0x10) = uVar11;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar15 << 0x1f) < 0) {
            pbVar15 = *(byte **)(pbVar15 + 8);
          }
          else {
            pbVar15 = pbVar15 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar15);
          break;
        }
        if (puVar26 == (uint *)(uint)(bVar1 >> 1)) {
          if (puVar26 == (uint *)0x0) goto LAB_0c885cb8;
          pbVar27 = pbVar31 + -1;
          pbVar13 = (byte *)(piVar17 + 2);
          while( true ) {
            pbVar13 = pbVar13 + 1;
            pbVar27 = pbVar27 + 1;
            if (*pbVar13 != *pbVar27) break;
            if ((byte *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar13)) == (byte *)0x0)
            goto LAB_0c885cb8;
          }
        }
LAB_0c885c6c:
      }
    }
  }
LAB_0c885b82:
  puVar28 = (uint *)0x1;
LAB_0c885b84:
  puVar40 = puStack_54;
  puVar26 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar30 = puVar40;
    if (puVar26 != puVar40) {
      do {
        while (puVar40 = puVar40 + -3, -1 < (int)((uint)(byte)*puVar40 << 0x1f)) {
          puVar30 = puStack_58;
          if (puVar40 == puVar26) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar40[2],*puVar40 & 0xfffffffe);
        puVar30 = puStack_58;
      } while (puVar40 != puVar26);
    }
LAB_0c885b9c:
    puStack_54 = puVar26;
    FUN_0c688864(puVar30,iStack_50 - (int)puVar30);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar28;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar28;
code_r0x0c87ecb8:
  bVar1 = *(byte *)(piVar5 + 3);
  piVar17 = (int *)*piVar5;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar5[5],piVar5[3] & 0xfffffffe);
      FUN_0c688864(piVar5,0x18);
    }
    else {
      FUN_0c688864(piVar5,0x18);
    }
    if (piVar17 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar17 + 3);
    piVar5 = piVar17;
    piVar17 = (int *)*piVar17;
  }
LAB_0c87ecf4:
  if (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0) goto LAB_0c87f0a2;
  bVar1 = *(byte *)(unaff_r7 + 0x1e4);
joined_r0x0c87f120:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(puVar26[0x17],puVar26[0x15] & 0xfffffffe);
    bVar1 = (byte)puVar26[0x11];
  }
  else {
    bVar1 = (byte)puVar26[0x11];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(puVar26[0x13],puVar26[0x11] & 0xfffffffe);
    bVar1 = (byte)puVar26[0xd];
  }
  else {
    bVar1 = (byte)puVar26[0xd];
  }
  puVar28 = (uint *)((uint)bVar1 << 0x1f);
  if ((int)puVar28 < 0) {
    puVar28 = (uint *)FUN_0c688864(puVar26[0xf],puVar26[0xd] & 0xfffffffe);
    bVar1 = (byte)puVar26[9];
  }
  else {
    bVar1 = (byte)puVar26[9];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar28 = (uint *)FUN_0c688864(puVar26[0xb],puVar26[9] & 0xfffffffe);
    bVar1 = (byte)puVar26[5];
  }
  else {
    bVar1 = (byte)puVar26[5];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar28 = (uint *)FUN_0c688864(puVar26[7],puVar26[5] & 0xfffffffe);
    bVar1 = (byte)puVar26[1];
  }
  else {
    bVar1 = (byte)puVar26[1];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar26 = (uint *)FUN_0c688864(puVar26[3],puVar26[1] & 0xfffffffe);
    return puVar26;
  }
  return puVar28;
}


