// FUN_0c95bd1c @ 0xc95bd1c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95bd1c(byte *param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 ******ppppppuVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *****pppppuVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  undefined4 *******pppppppuVar15;
  uint uVar16;
  undefined4 *******pppppppuVar17;
  undefined1 uVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *******pppppppuVar22;
  undefined4 ******ppppppuVar23;
  undefined4 *******pppppppuVar24;
  undefined4 *******pppppppuVar25;
  undefined4 *******pppppppuVar26;
  uint uVar27;
  int *piVar28;
  int *piVar29;
  undefined4 *******unaff_r4;
  uint unaff_r5;
  int *piVar30;
  int *unaff_r6;
  undefined4 *unaff_r7;
  uint uVar31;
  undefined4 *******unaff_r8;
  undefined4 *******pppppppuVar32;
  int iVar33;
  uint uVar34;
  byte *unaff_r9;
  uint uVar35;
  undefined4 *******unaff_r10;
  byte *pbVar36;
  int unaff_r11;
  byte *in_r12;
  undefined1 *puVar37;
  undefined1 *puVar38;
  uint in_lr;
  char cVar39;
  bool bVar40;
  char cVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined4 *******pppppppuVar45;
  undefined4 *******pppppppuVar46;
  undefined8 uVar47;
  undefined1 auStack_170 [4];
  undefined4 *******pppppppuStack_16c;
  undefined4 *******pppppppuStack_168;
  int *piStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 *******pppppppuStack_158;
  undefined4 *******pppppppuStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [4];
  undefined4 *******pppppppuStack_144;
  undefined4 *******pppppppuStack_140;
  undefined4 *******pppppppuStack_13c;
  undefined4 *******pppppppuStack_138;
  undefined4 *******pppppppuStack_134;
  uint uStack_12c;
  undefined1 uStack_128;
  undefined2 uStack_127;
  undefined1 uStack_125;
  uint uStack_124;
  uint uStack_120;
  undefined1 uStack_11c;
  undefined2 uStack_11b;
  undefined1 uStack_119;
  uint uStack_118;
  uint uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  uint uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  undefined *puStack_dc;
  uint auStack_d8 [2];
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  undefined1 auStack_c8 [4];
  undefined4 *******pppppppuStack_c4;
  undefined4 ******ppppppuStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined1 uStack_b0;
  undefined4 ******ppppppuStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined1 uStack_94;
  undefined4 ******ppppppuStack_90;
  undefined4 *******pppppppuStack_8c;
  byte *pbStack_88;
  byte *pbStack_84;
  undefined1 *puStack_80;
  undefined4 *******pppppppuStack_7c;
  undefined4 *******pppppppuStack_78;
  undefined4 *******pppppppuStack_74;
  byte *pbStack_70;
  undefined4 uStack_6c;
  undefined4 *******pppppppuStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  undefined4 *******pppppppuStack_4c;
  undefined4 *******pppppppuStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *******pppppppuStack_3c;
  byte *pbStack_38;
  undefined4 *******pppppppuStack_34;
  undefined4 *******pppppppuStack_30;
  int iStack_2c;
  
code_r0x0c95bd1c:
  param_1 = param_1 + 1;
  pbVar14 = (byte *)(uint)*param_1;
  if (param_2 == pbVar14) {
    if (in_r12 + (in_lr - (int)param_4) != (byte *)0x0) goto LAB_0c95bd18;
    goto LAB_0c95bd30;
  }
LAB_0c95b810:
  while (unaff_r6 = (int *)*unaff_r6, unaff_r6 != (int *)0x0) {
    pppppppuVar22 = (undefined4 *******)unaff_r6[1];
    if (unaff_r4 == pppppppuVar22) {
LAB_0c95b7ea:
      bVar1 = *(byte *)(unaff_r6 + 2);
    }
    else {
      pbVar14 = (byte *)unaff_r7[1];
      if (pbVar14 != (byte *)0x0) {
        do {
          if (unaff_r8 <= pppppppuVar22) {
            pbVar14 = (byte *)((uint)pppppppuVar22 / (uint)unaff_r8);
            pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 - (int)unaff_r8 * (int)pbVar14);
          }
          if ((unaff_r10 != pppppppuVar22) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0))
          goto LAB_0c95b816;
          pppppppuVar22 = (undefined4 *******)unaff_r6[1];
        } while (unaff_r4 != pppppppuVar22);
        goto LAB_0c95b7ea;
      }
      do {
        if ((unaff_r10 != (undefined4 *******)((uint)pppppppuVar22 & unaff_r5)) ||
           (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)) goto LAB_0c95b816;
        pppppppuVar22 = (undefined4 *******)unaff_r6[1];
      } while (unaff_r4 != pppppppuVar22);
      bVar1 = *(byte *)(unaff_r6 + 2);
    }
    param_4 = (byte *)(unaff_r6 + 2);
    if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c95bd00;
    if (((byte *)unaff_r6[3] == unaff_r9) &&
       (pbVar14 = unaff_r9, iVar4 = FUN_0c130b48(unaff_r6[4]), iVar4 == 0)) goto LAB_0c95bd30;
  }
LAB_0c95b816:
  piVar30 = (int *)unaff_r7[4];
  piVar11 = (int *)FUN_0c689664(0x20);
  if (piVar11 + 2 != (int *)0x0) {
    unaff_r10 = (undefined4 *******)unaff_r7[0xe];
    iVar33 = unaff_r7[0xf];
    piVar11[5] = unaff_r7[0xd];
    piVar11[6] = (int)unaff_r10;
    iVar4 = unaff_r7[10];
    iVar13 = unaff_r7[0xb];
    pbVar14 = (byte *)unaff_r7[0xc];
    piVar11[7] = iVar33;
    unaff_r7[10] = 0;
    piVar11[2] = iVar4;
    piVar11[3] = iVar13;
    piVar11[4] = (int)pbVar14;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar33 == 0) {
      pbVar14 = (byte *)(piVar11 + 6);
      piVar11[5] = (int)pbVar14;
    }
    else {
      unaff_r10[2] = (undefined4 ******)(piVar11 + 6);
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar42 = (float)piVar30[4];
  fVar44 = (float)(piVar30[3] + 1);
  fVar43 = (float)unaff_r8 * fVar42;
  piVar11[1] = (int)unaff_r4;
  *piVar11 = 0;
  if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
    if (unaff_r8 != (undefined4 *******)0x0) {
      iVar4 = *piVar30;
      iVar13 = unaff_r7[2];
      goto LAB_0c95b89a;
    }
    pppppppuVar22 = (undefined4 *******)0x1;
  }
  else {
    pppppppuVar22 = (undefined4 *******)((int)unaff_r8 * 2);
    if (unaff_r8 < (undefined4 *******)0x3) {
      pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
    }
    else if (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0) {
      pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
    }
  }
  fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
  pppppppuVar45 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
  if (pppppppuVar45 < pppppppuVar22) {
    pppppppuVar45 = pppppppuVar22;
  }
  if (pppppppuVar45 == (undefined4 *******)0x1) {
    unaff_r8 = (undefined4 *******)piVar30[1];
    if ((undefined4 *******)0x1 < unaff_r8) {
      pppppppuVar45 = (undefined4 *******)0x2;
      goto LAB_0c95bec8;
    }
    puVar7 = (undefined4 *)FUN_0c689664(8);
    iVar4 = *piVar30;
    *piVar30 = (int)puVar7;
    if (iVar4 != 0) {
      pppppppuVar45 = (undefined4 *******)0x2;
LAB_0c95bde0:
      FUN_0c688864(iVar4,piVar30[1] << 2);
      puVar7 = (undefined4 *)*piVar30;
      goto LAB_0c95bdea;
    }
    pppppppuVar45 = (undefined4 *******)0x2;
    *puVar7 = 0;
    piVar30[1] = 2;
LAB_0c95bdfc:
    iVar4 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar7 + iVar4) = 0;
      iVar4 = iVar4 + 4;
      if ((int)pppppppuVar45 * 4 == iVar4) break;
      puVar7 = (undefined4 *)*piVar30;
    }
    piVar29 = (int *)piVar30[2];
    if (piVar29 != (int *)0x0) {
      uVar31 = (int)pppppppuVar45 - 1;
      pppppppuVar22 = (undefined4 *******)piVar29[1];
      if ((uVar31 & (uint)pppppppuVar45) == 0) {
LAB_0c95c0dc:
        *(int **)(*piVar30 + ((uint)pppppppuVar22 & uVar31) * 4) = piVar30 + 2;
        uVar34 = (uint)pppppppuVar22 & uVar31;
        piVar28 = (int *)*piVar29;
        while (piVar12 = piVar28, piVar12 != (int *)0x0) {
          uVar16 = piVar12[1] & uVar31;
          if (uVar16 != uVar34) {
            if (*(int *)(*piVar30 + uVar16 * 4) == 0) {
              *(int **)(*piVar30 + uVar16 * 4) = piVar29;
            }
            else {
              *piVar29 = *piVar12;
              *piVar12 = **(int **)(*piVar30 + uVar16 * 4);
              **(undefined4 **)(*piVar30 + uVar16 * 4) = piVar12;
              uVar16 = uVar34;
              piVar12 = piVar29;
            }
          }
          uVar34 = uVar16;
          piVar29 = piVar12;
          piVar28 = (int *)*piVar12;
        }
      }
      else {
        if (pppppppuVar45 <= pppppppuVar22) {
          pppppppuVar22 =
               (undefined4 *******)
               ((int)pppppppuVar22 -
               (int)pppppppuVar45 * ((uint)pppppppuVar22 / (uint)pppppppuVar45));
        }
        *(int **)(*piVar30 + (int)pppppppuVar22 * 4) = piVar30 + 2;
        for (piVar28 = (int *)*piVar29; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
          pppppppuVar15 = (undefined4 *******)piVar28[1];
          if (pppppppuVar45 <= pppppppuVar15) {
            pppppppuVar15 =
                 (undefined4 *******)
                 ((int)pppppppuVar15 -
                 (int)pppppppuVar45 * ((uint)pppppppuVar15 / (uint)pppppppuVar45));
          }
          if (pppppppuVar15 != pppppppuVar22) {
            if (*(int *)(*piVar30 + (int)pppppppuVar15 * 4) == 0) {
              *(int **)(*piVar30 + (int)pppppppuVar15 * 4) = piVar29;
            }
            else {
              *piVar29 = *piVar28;
              *piVar28 = **(undefined4 **)(*piVar30 + (int)pppppppuVar15 * 4);
              **(int **)(*piVar30 + (int)pppppppuVar15 * 4) = (int)piVar28;
              pppppppuVar15 = pppppppuVar22;
              piVar28 = piVar29;
            }
          }
          piVar29 = piVar28;
          pppppppuVar22 = pppppppuVar15;
        }
      }
    }
LAB_0c95be8e:
    unaff_r8 = (undefined4 *******)piVar30[1];
LAB_0c95be92:
    iVar4 = *piVar30;
    if (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0) {
      unaff_r4 = (undefined4 *******)((uint)unaff_r4 & (int)unaff_r8 - 1U);
LAB_0c95beb2:
      iVar13 = (int)unaff_r4 << 2;
      unaff_r7[2] = iVar13;
    }
    else {
      if (unaff_r4 < unaff_r8) goto LAB_0c95beb2;
      iVar13 = ((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8)) * 4;
      unaff_r7[2] = iVar13;
    }
LAB_0c95b89a:
    piVar29 = *(int **)(iVar4 + iVar13);
    if (piVar29 == (int *)0x0) {
      iVar13 = piVar30[2];
      piVar30[2] = (int)piVar11;
      *piVar11 = iVar13;
      *(int **)(iVar4 + unaff_r7[2]) = piVar30 + 2;
      if (*piVar11 != 0) {
        pppppppuVar22 = *(undefined4 ********)(*piVar11 + 4);
        if (((uint)unaff_r8 & (int)unaff_r8 - 1U) == 0) {
          pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 & (int)unaff_r8 - 1U);
        }
        else if (unaff_r8 <= pppppppuVar22) {
          pppppppuVar22 =
               (undefined4 *******)
               ((int)pppppppuVar22 - (int)unaff_r8 * ((uint)pppppppuVar22 / (uint)unaff_r8));
        }
        *(int **)(*piVar30 + (int)pppppppuVar22 * 4) = piVar11;
      }
    }
    else {
      *piVar11 = *piVar29;
      *piVar29 = (int)piVar11;
    }
    piVar30[3] = piVar30[3] + 1;
    goto LAB_0c95b8ae;
  }
  if (((int)pppppppuVar45 - 1U & (uint)pppppppuVar45) != 0) {
    pppppppuVar45 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar45);
  }
  unaff_r8 = (undefined4 *******)piVar30[1];
  if (pppppppuVar45 <= unaff_r8) {
LAB_0c95bec8:
    if (unaff_r8 <= pppppppuVar45) goto LAB_0c95be92;
    fVar42 = (float)FPRoundInt((float)(uint)piVar30[3] / (float)piVar30[4],0x20,1,0);
    pppppppuVar22 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
    if ((unaff_r8 < (undefined4 *******)0x3) || (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0)) {
      pppppppuVar22 = (undefined4 *******)FUN_0c14b6ec();
      if (pppppppuVar45 < pppppppuVar22) {
LAB_0c95befc:
        pppppppuVar45 = pppppppuVar22;
        if (unaff_r8 <= pppppppuVar22) goto LAB_0c95be8e;
      }
      else {
LAB_0c95c15a:
        if (pppppppuVar45 == (undefined4 *******)0x0) {
          iVar4 = *piVar30;
          *piVar30 = 0;
          if (iVar4 == 0) {
            piVar30[1] = 0;
            iVar4 = 0;
          }
          else {
            FUN_0c688864(iVar4,piVar30[1] << 2);
            iVar4 = *piVar30;
            piVar30[1] = 0;
          }
          unaff_r8 = (undefined4 *******)0x0;
          goto LAB_0c95beb2;
        }
      }
LAB_0c95bf00:
      unaff_r10 = pppppppuVar45;
      if ((undefined4 *******)0x3fffffff < pppppppuVar45) goto LAB_0c95c218;
    }
    else {
      if ((undefined4 *******)0x1 < pppppppuVar22) {
        pppppppuVar22 = (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar22 + -1) & 0xff))
        ;
        if (pppppppuVar45 < pppppppuVar22) goto LAB_0c95befc;
        goto LAB_0c95bf00;
      }
      if (pppppppuVar22 <= pppppppuVar45) goto LAB_0c95c15a;
      pppppppuVar45 = (undefined4 *******)0x1;
    }
    puVar7 = (undefined4 *)FUN_0c689664((int)pppppppuVar45 * 4);
    iVar4 = *piVar30;
    *piVar30 = (int)puVar7;
    if (iVar4 == 0) {
      piVar30[1] = (int)pppppppuVar45;
    }
    else {
      FUN_0c688864(iVar4,piVar30[1] << 2);
      puVar7 = (undefined4 *)*piVar30;
      piVar30[1] = (int)pppppppuVar45;
    }
    *puVar7 = 0;
    if (pppppppuVar45 == (undefined4 *******)0x1) {
      piVar29 = (int *)piVar30[2];
      if (piVar29 == (int *)0x0) goto LAB_0c95be8e;
      uVar31 = 0;
      pppppppuVar22 = (undefined4 *******)piVar29[1];
      goto LAB_0c95c1a8;
    }
    iVar4 = 4;
    do {
      *(undefined4 *)(*piVar30 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)pppppppuVar45 * 4 != iVar4);
    piVar29 = (int *)piVar30[2];
    if (piVar29 != (int *)0x0) {
      uVar31 = (int)pppppppuVar45 - 1;
      pppppppuVar22 = (undefined4 *******)piVar29[1];
      if ((uVar31 & (uint)pppppppuVar45) == 0) {
LAB_0c95c1a8:
        *(int **)(*piVar30 + ((uint)pppppppuVar22 & uVar31) * 4) = piVar30 + 2;
        uVar34 = (uint)pppppppuVar22 & uVar31;
        piVar28 = (int *)*piVar29;
        while (piVar12 = piVar28, piVar12 != (int *)0x0) {
          uVar16 = piVar12[1] & uVar31;
          if (uVar16 != uVar34) {
            if (*(int *)(*piVar30 + uVar16 * 4) == 0) {
              *(int **)(*piVar30 + uVar16 * 4) = piVar29;
            }
            else {
              *piVar29 = *piVar12;
              *piVar12 = **(int **)(*piVar30 + uVar16 * 4);
              **(undefined4 **)(*piVar30 + uVar16 * 4) = piVar12;
              uVar16 = uVar34;
              piVar12 = piVar29;
            }
          }
          uVar34 = uVar16;
          piVar29 = piVar12;
          piVar28 = (int *)*piVar12;
        }
      }
      else {
        if (pppppppuVar45 <= pppppppuVar22) {
          pppppppuVar22 =
               (undefined4 *******)
               ((int)pppppppuVar22 -
               (int)pppppppuVar45 * ((uint)pppppppuVar22 / (uint)pppppppuVar45));
        }
        *(int **)(*piVar30 + (int)pppppppuVar22 * 4) = piVar30 + 2;
        for (piVar28 = (int *)*piVar29; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
          pppppppuVar15 = (undefined4 *******)piVar28[1];
          if (pppppppuVar45 <= pppppppuVar15) {
            pppppppuVar15 =
                 (undefined4 *******)
                 ((int)pppppppuVar15 -
                 (int)pppppppuVar45 * ((uint)pppppppuVar15 / (uint)pppppppuVar45));
          }
          if (pppppppuVar15 != pppppppuVar22) {
            if (*(int *)(*piVar30 + (int)pppppppuVar15 * 4) == 0) {
              *(int **)(*piVar30 + (int)pppppppuVar15 * 4) = piVar29;
            }
            else {
              *piVar29 = *piVar28;
              *piVar28 = **(undefined4 **)(*piVar30 + (int)pppppppuVar15 * 4);
              **(int **)(*piVar30 + (int)pppppppuVar15 * 4) = (int)piVar28;
              pppppppuVar15 = pppppppuVar22;
              piVar28 = piVar29;
            }
          }
          piVar29 = piVar28;
          pppppppuVar22 = pppppppuVar15;
        }
      }
    }
    goto LAB_0c95be8e;
  }
  if (pppppppuVar45 < (undefined4 *******)0x40000000) {
    puVar7 = (undefined4 *)FUN_0c689664((int)pppppppuVar45 << 2);
    iVar4 = *piVar30;
    *piVar30 = (int)puVar7;
    if (iVar4 != 0) goto LAB_0c95bde0;
LAB_0c95bdea:
    uVar31 = 0;
    piVar30[1] = (int)pppppppuVar45;
    *puVar7 = 0;
    if (pppppppuVar45 != (undefined4 *******)0x1) {
      puVar7 = (undefined4 *)*piVar30;
      goto LAB_0c95bdfc;
    }
    piVar29 = (int *)piVar30[2];
    if (piVar29 == (int *)0x0) goto LAB_0c95be8e;
    pppppppuVar22 = (undefined4 *******)piVar29[1];
    goto LAB_0c95c0dc;
  }
LAB_0c95c218:
  uVar47 = heapcheck();
  puStack_54 = (uint *)uVar47;
  bVar1 = (byte)*puStack_54;
  iStack_5c = (int)((ulonglong)uVar47 >> 0x20);
  uVar31 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar34 = (uint)(bVar1 >> 1);
    pbVar36 = (byte *)((int)puStack_54 + 1);
  }
  else {
    uVar34 = puStack_54[1];
    pbVar36 = (byte *)puStack_54[2];
  }
  uVar16 = uVar34;
  uVar27 = uVar34;
  pbVar8 = pbVar36;
  if (3 < uVar34) {
    do {
      pbVar2 = pbVar8 + 4;
      uVar16 = uVar16 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar2;
    } while (pbVar2 != pbVar36 + (uVar34 - 4 & 0xfffffffc) + 4);
    uVar27 = uVar34 & 3;
    pbVar8 = pbVar36 + (uVar34 - 4 & 0xfffffffc) + 4;
  }
  pbVar2 = pbVar36;
  if (uVar27 == 2) {
LAB_0c95c592:
    uVar16 = uVar16 ^ (uint)pbVar8[1] << 8;
LAB_0c95c598:
    pppppppuVar22 = *(undefined4 ********)(pbVar14 + 4);
    uVar16 = (*pbVar8 ^ uVar16) * 0x5bd1e995;
    if (pppppppuVar22 == (undefined4 *******)0x0) goto LAB_0c95c298;
LAB_0c95c5ae:
    uVar16 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
    pbVar5 = (byte *)((int)pppppppuVar22 - 1);
    pppppppuVar45 = (undefined4 *******)(uVar16 ^ uVar16 >> 0xf);
    pbStack_58 = (byte *)((uint)pppppppuVar22 & (uint)pbVar5);
    if ((byte *)((uint)pppppppuVar22 & (uint)pbVar5) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar45 & (uint)pbVar5);
    }
    else {
      unaff_r10 = pppppppuVar45;
      if (pppppppuVar22 <= pppppppuVar45) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar45 -
                    (int)pppppppuVar22 * ((uint)pppppppuVar45 / (uint)pppppppuVar22));
      }
    }
    puVar7 = *(undefined4 **)(*(int *)pbVar14 + (int)unaff_r10 * 4);
    if ((puVar7 == (undefined4 *)0x0) || (pbVar8 = (byte *)*puVar7, pbVar8 == (byte *)0x0))
    goto LAB_0c95c298;
    pbStack_64 = pbVar14;
    uStack_60 = uVar31;
    do {
      pppppppuVar15 = *(undefined4 ********)(pbVar8 + 4);
      pbVar2 = pbVar5;
      if (pppppppuVar45 != pppppppuVar15) {
        uVar31 = uStack_60;
        pbVar14 = pbStack_64;
        if (pbStack_58 == (byte *)0x0) {
          while ((unaff_r10 == (undefined4 *******)((uint)pbVar5 & (uint)pppppppuVar15) &&
                 (pbVar8 = *(byte **)pbVar8, pbVar8 != (byte *)0x0))) {
            pppppppuVar15 = *(undefined4 ********)(pbVar8 + 4);
            if (pppppppuVar45 == pppppppuVar15) {
              bVar1 = pbVar8[8];
              goto joined_r0x0c95c65e;
            }
          }
        }
        else {
          while( true ) {
            if (pppppppuVar22 <= pppppppuVar15) {
              pppppppuVar15 =
                   (undefined4 *******)
                   ((int)pppppppuVar15 -
                   (int)pppppppuVar22 * ((uint)pppppppuVar15 / (uint)pppppppuVar22));
            }
            if ((unaff_r10 != pppppppuVar15) || (pbVar8 = *(byte **)pbVar8, pbVar8 == (byte *)0x0))
            break;
            pppppppuVar15 = *(undefined4 ********)(pbVar8 + 4);
            if (pppppppuVar45 == pppppppuVar15) goto LAB_0c95c616;
          }
        }
        goto LAB_0c95c298;
      }
LAB_0c95c616:
      bVar1 = pbVar8[8];
joined_r0x0c95c65e:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (uVar34 != bVar1 >> 1) goto LAB_0c95c636;
        if (uVar34 != 0) {
          pbVar9 = pbVar36 + -1;
          pbVar14 = pbVar8 + 8;
          do {
            pbVar14 = pbVar14 + 1;
            pbVar9 = pbVar9 + 1;
            if (*pbVar14 != *pbVar9) goto LAB_0c95c636;
          } while (pbVar8 + 8 + ((uint)(bVar1 >> 1) - (int)pbVar14) != (byte *)0x0);
        }
LAB_0c95c68a:
        pbVar14 = pbStack_64;
        if (uStack_60 != 0) goto LAB_0c95c49e;
LAB_0c95c694:
        pbVar36 = (byte *)((int)puStack_54 + 1);
        uVar31 = (uint)(byte)((byte)*puStack_54 >> 1);
        goto joined_r0x0c95c6a4;
      }
      if ((*(uint *)(pbVar8 + 0xc) == uVar34) &&
         (iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar8 + 0x10),pbVar36,uVar34), iVar4 == 0))
      goto LAB_0c95c68a;
LAB_0c95c636:
      pbVar8 = *(byte **)pbVar8;
      uVar31 = uStack_60;
      pbVar14 = pbStack_64;
      if (pbVar8 == (byte *)0x0) goto LAB_0c95c298;
    } while( true );
  }
  if (uVar27 == 3) {
    uVar16 = uVar16 ^ (uint)pbVar8[2] << 0x10;
    goto LAB_0c95c592;
  }
  if (uVar27 == 1) goto LAB_0c95c598;
  pppppppuVar22 = *(undefined4 ********)(pbVar14 + 4);
  if (pppppppuVar22 != (undefined4 *******)0x0) goto LAB_0c95c5ae;
LAB_0c95c298:
  pppppppuVar22 = &pppppppuStack_48;
  pppppppuStack_4c = pppppppuVar22;
  pppppppuStack_48 = (undefined4 *******)0x0;
  iStack_44 = 0;
  if (uVar31 == 0) {
    uStack_40 = *puStack_54;
    pppppppuStack_3c = (undefined4 *******)puStack_54[1];
    pbStack_38 = (byte *)puStack_54[2];
    pppppppuVar45 = pppppppuVar22;
LAB_0c95c2b8:
    pppppppuStack_34 = pppppppuVar45;
    pppppppuStack_30 = pppppppuStack_48;
    iStack_2c = iStack_44;
    if (iStack_44 == 0) {
      pppppppuStack_68 = &pppppppuStack_30;
      pppppppuStack_34 = &pppppppuStack_30;
    }
    else {
      pppppppuStack_48[2] = &pppppppuStack_30;
      pppppppuStack_68 = &pppppppuStack_30;
      pppppppuStack_4c = pppppppuVar22;
      pppppppuStack_48 = (undefined4 *******)0x0;
      iStack_44 = 0;
    }
    bVar40 = (uStack_40 & 1) == 0;
    bVar1 = (byte)uStack_40;
    if (bVar40) {
      bVar1 = (byte)uStack_40 >> 1;
    }
    pppppppuVar45 = pppppppuStack_3c;
    pbVar2 = pbStack_38;
    if (bVar40) {
      pppppppuVar45 = (undefined4 *******)(uint)bVar1;
      pbVar2 = (byte *)((int)&uStack_40 + 1);
    }
    pppppppuVar22 = pppppppuVar45;
    pppppppuVar15 = pppppppuVar45;
    pbVar36 = pbVar2;
    if ((undefined4 *******)0x3 < pppppppuVar45) {
      do {
        pbVar8 = pbVar36 + 4;
        pppppppuVar15 =
             (undefined4 *******)
             ((*(int *)pbVar36 * 0x5bd1e995 ^ (uint)(*(int *)pbVar36 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995 ^ (int)pppppppuVar15 * 0x5bd1e995);
        pbVar36 = pbVar8;
      } while (pbVar8 != pbVar2 + ((uint)(pppppppuVar45 + -1) & 0xfffffffc) + 4);
      pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar45 & 3);
      pbVar36 = pbVar2 + ((uint)(pppppppuVar45 + -1) & 0xfffffffc) + 4;
    }
    if (pppppppuVar22 == (undefined4 *******)0x2) {
LAB_0c95c944:
      pppppppuVar15 = (undefined4 *******)((uint)pppppppuVar15 ^ (uint)pbVar36[1] << 8);
LAB_0c95c338:
      pppppppuVar15 = (undefined4 *******)(((uint)*pbVar36 ^ (uint)pppppppuVar15) * 0x5bd1e995);
    }
    else {
      if (pppppppuVar22 == (undefined4 *******)0x3) {
        pppppppuVar15 = (undefined4 *******)((uint)pppppppuVar15 ^ (uint)pbVar36[2] << 0x10);
        goto LAB_0c95c944;
      }
      if (pppppppuVar22 == (undefined4 *******)0x1) goto LAB_0c95c338;
    }
    pppppppuVar32 = *(undefined4 ********)(pbVar14 + 4);
    uVar31 = ((uint)pppppppuVar15 ^ (uint)pppppppuVar15 >> 0xd) * 0x5bd1e995;
    pppppppuVar22 = (undefined4 *******)(uVar31 ^ uVar31 >> 0xf);
    if (pppppppuVar32 == (undefined4 *******)0x0) {
      uStack_60 = 0;
LAB_0c95c3dc:
      pbVar8 = (byte *)FUN_0c689664(0x20);
      uVar31 = uStack_40;
      if ((uint *)(pbVar8 + 8) != (uint *)0x0) {
        *(undefined4 ********)(pbVar8 + 0x14) = pppppppuStack_34;
        *(undefined4 ********)(pbVar8 + 0x18) = pppppppuStack_30;
        *(int *)(pbVar8 + 0x1c) = iStack_2c;
        uStack_40 = 0;
        *(uint *)(pbVar8 + 8) = uVar31;
        *(undefined4 ********)(pbVar8 + 0xc) = pppppppuStack_3c;
        *(byte **)(pbVar8 + 0x10) = pbStack_38;
        pppppppuStack_3c = (undefined4 *******)0x0;
        pbStack_38 = (byte *)0x0;
        unaff_r10 = pppppppuStack_30;
        if (iStack_2c == 0) {
          *(byte **)(pbVar8 + 0x14) = pbVar8 + 0x18;
        }
        else {
          pppppppuStack_30[2] = (undefined4 ******)(pbVar8 + 0x18);
          pppppppuStack_34 = pppppppuStack_68;
          iStack_2c = 0;
          pppppppuStack_30 = (undefined4 *******)0x0;
        }
      }
      fVar42 = *(float *)(pbVar14 + 0x10);
      fVar44 = (float)(*(int *)(pbVar14 + 0xc) + 1);
      fVar43 = (float)pppppppuVar32 * fVar42;
      *(undefined4 ********)(pbVar8 + 4) = pppppppuVar22;
      pbVar8[0] = 0;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
        if (pppppppuVar32 == (undefined4 *******)0x0) {
          pppppppuVar45 = (undefined4 *******)0x1;
          goto LAB_0c95c95c;
        }
        iVar4 = *(int *)pbVar14;
      }
      else {
        pppppppuVar45 = (undefined4 *******)((int)pppppppuVar32 * 2);
        if (pppppppuVar32 < (undefined4 *******)0x3) {
          pppppppuVar45 = (undefined4 *******)((int)pppppppuVar45 + 1);
        }
        else if (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) != 0) {
          pppppppuVar45 = (undefined4 *******)((int)pppppppuVar45 + 1);
        }
LAB_0c95c95c:
        fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
        pppppppuVar15 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (pppppppuVar15 < pppppppuVar45) {
          pppppppuVar15 = pppppppuVar45;
        }
        if (pppppppuVar15 == (undefined4 *******)0x1) {
          pppppppuVar32 = *(undefined4 ********)(pbVar14 + 4);
          if ((undefined4 *******)0x1 < pppppppuVar32) {
            pppppppuVar15 = (undefined4 *******)0x2;
            goto LAB_0c95ca8c;
          }
          puVar7 = (undefined4 *)FUN_0c689664(8);
          iVar4 = *(int *)pbVar14;
          *(undefined4 **)pbVar14 = puVar7;
          if (iVar4 != 0) {
            pppppppuVar15 = (undefined4 *******)0x2;
LAB_0c95c9a4:
            FUN_0c688864(iVar4,*(int *)(pbVar14 + 4) << 2);
            puVar7 = *(undefined4 **)pbVar14;
            goto LAB_0c95c9ae;
          }
          pppppppuVar15 = (undefined4 *******)0x2;
          *puVar7 = 0;
          pbVar14[4] = 2;
          pbVar14[5] = 0;
          pbVar14[6] = 0;
          pbVar14[7] = 0;
LAB_0c95c9c0:
          iVar4 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar7 + iVar4) = 0;
            iVar4 = iVar4 + 4;
            if ((int)pppppppuVar15 * 4 == iVar4) break;
            puVar7 = *(undefined4 **)pbVar14;
          }
          piVar30 = *(int **)(pbVar14 + 8);
          if (piVar30 != (int *)0x0) {
            uVar31 = (int)pppppppuVar15 - 1;
            pppppppuVar45 = (undefined4 *******)piVar30[1];
            if ((uVar31 & (uint)pppppppuVar15) == 0) goto LAB_0c95cca0;
            if (pppppppuVar15 <= pppppppuVar45) {
              pppppppuVar45 =
                   (undefined4 *******)
                   ((int)pppppppuVar45 -
                   (int)pppppppuVar15 * ((uint)pppppppuVar45 / (uint)pppppppuVar15));
            }
            *(byte **)(*(int *)pbVar14 + (int)pppppppuVar45 * 4) = pbVar14 + 8;
            for (piVar11 = (int *)*piVar30; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              pppppppuVar32 = (undefined4 *******)piVar11[1];
              if (pppppppuVar15 <= pppppppuVar32) {
                pppppppuVar32 =
                     (undefined4 *******)
                     ((int)pppppppuVar32 -
                     (int)pppppppuVar15 * ((uint)pppppppuVar32 / (uint)pppppppuVar15));
              }
              if (pppppppuVar32 != pppppppuVar45) {
                if (*(int *)(*(int *)pbVar14 + (int)pppppppuVar32 * 4) == 0) {
                  *(int **)(*(int *)pbVar14 + (int)pppppppuVar32 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar11;
                  *piVar11 = **(int **)(*(int *)pbVar14 + (int)pppppppuVar32 * 4);
                  **(undefined4 **)(*(int *)pbVar14 + (int)pppppppuVar32 * 4) = piVar11;
                  pppppppuVar32 = pppppppuVar45;
                  piVar11 = piVar30;
                }
              }
              piVar30 = piVar11;
              pppppppuVar45 = pppppppuVar32;
            }
          }
LAB_0c95ca52:
          pppppppuVar32 = *(undefined4 ********)(pbVar14 + 4);
LAB_0c95ca56:
          iVar4 = *(int *)pbVar14;
          if (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) == 0) {
            pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 & (int)pppppppuVar32 - 1U);
          }
          else if (pppppppuVar32 <= pppppppuVar22) {
            uStack_60 = ((int)pppppppuVar22 -
                        (int)pppppppuVar32 * ((uint)pppppppuVar22 / (uint)pppppppuVar32)) * 4;
            goto LAB_0c95c45e;
          }
        }
        else {
          if (((int)pppppppuVar15 - 1U & (uint)pppppppuVar15) != 0) {
            pppppppuVar15 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar15);
          }
          pppppppuVar32 = *(undefined4 ********)(pbVar14 + 4);
          if (pppppppuVar32 < pppppppuVar15) {
            if ((undefined4 *******)0x3fffffff < pppppppuVar15) goto LAB_0c95cddc;
            puVar7 = (undefined4 *)FUN_0c689664((int)pppppppuVar15 << 2);
            iVar4 = *(int *)pbVar14;
            *(undefined4 **)pbVar14 = puVar7;
            if (iVar4 != 0) goto LAB_0c95c9a4;
LAB_0c95c9ae:
            uVar31 = 0;
            *(undefined4 ********)(pbVar14 + 4) = pppppppuVar15;
            *puVar7 = 0;
            if (pppppppuVar15 != (undefined4 *******)0x1) {
              puVar7 = *(undefined4 **)pbVar14;
              goto LAB_0c95c9c0;
            }
            piVar30 = *(int **)(pbVar14 + 8);
            if (piVar30 != (int *)0x0) {
              pppppppuVar45 = (undefined4 *******)piVar30[1];
LAB_0c95cca0:
              *(byte **)(*(int *)pbVar14 + ((uint)pppppppuVar45 & uVar31) * 4) = pbVar14 + 8;
              uVar34 = (uint)pppppppuVar45 & uVar31;
              piVar11 = (int *)*piVar30;
              while (piVar29 = piVar11, piVar29 != (int *)0x0) {
                uVar16 = piVar29[1] & uVar31;
                if (uVar16 != uVar34) {
                  if (*(int *)(*(int *)pbVar14 + uVar16 * 4) == 0) {
                    *(int **)(*(int *)pbVar14 + uVar16 * 4) = piVar30;
                  }
                  else {
                    *piVar30 = *piVar29;
                    *piVar29 = **(undefined4 **)(*(int *)pbVar14 + uVar16 * 4);
                    **(int **)(*(int *)pbVar14 + uVar16 * 4) = (int)piVar29;
                    uVar16 = uVar34;
                    piVar29 = piVar30;
                  }
                }
                uVar34 = uVar16;
                piVar30 = piVar29;
                piVar11 = (int *)*piVar29;
              }
            }
            goto LAB_0c95ca52;
          }
LAB_0c95ca8c:
          if (pppppppuVar32 <= pppppppuVar15) goto LAB_0c95ca56;
          fVar42 = (float)FPRoundInt((float)*(uint *)(pbVar14 + 0xc) / *(float *)(pbVar14 + 0x10),
                                     0x20,1,0);
          pppppppuVar45 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
          unaff_r10 = pppppppuVar15;
          if (((undefined4 *******)0x2 < pppppppuVar32) &&
             (((int)pppppppuVar32 - 1U & (uint)pppppppuVar32) == 0)) {
            if ((undefined4 *******)0x1 < pppppppuVar45) {
              pppppppuVar45 =
                   (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar45 + -1) & 0xff));
              if (pppppppuVar15 < pppppppuVar45) goto LAB_0c95cac0;
              goto LAB_0c95cac4;
            }
            if (pppppppuVar45 <= pppppppuVar15) goto LAB_0c95cd1e;
            unaff_r10 = (undefined4 *******)0x1;
LAB_0c95cacc:
            puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
            iVar4 = *(int *)pbVar14;
            *(undefined4 **)pbVar14 = puVar7;
            if (iVar4 == 0) {
              *(undefined4 ********)(pbVar14 + 4) = unaff_r10;
            }
            else {
              FUN_0c688864(iVar4,*(int *)(pbVar14 + 4) << 2);
              puVar7 = *(undefined4 **)pbVar14;
              *(undefined4 ********)(pbVar14 + 4) = unaff_r10;
            }
            *puVar7 = 0;
            if (unaff_r10 == (undefined4 *******)0x1) {
              piVar30 = *(int **)(pbVar14 + 8);
              if (piVar30 != (int *)0x0) {
                uVar31 = 0;
                pppppppuVar45 = (undefined4 *******)piVar30[1];
LAB_0c95cd6c:
                *(byte **)(*(int *)pbVar14 + ((uint)pppppppuVar45 & uVar31) * 4) = pbVar14 + 8;
                uVar34 = (uint)pppppppuVar45 & uVar31;
                piVar11 = (int *)*piVar30;
                while (piVar29 = piVar11, piVar29 != (int *)0x0) {
                  uVar16 = piVar29[1] & uVar31;
                  if (uVar16 != uVar34) {
                    if (*(int *)(*(int *)pbVar14 + uVar16 * 4) == 0) {
                      *(int **)(*(int *)pbVar14 + uVar16 * 4) = piVar30;
                    }
                    else {
                      *piVar30 = *piVar29;
                      *piVar29 = **(undefined4 **)(*(int *)pbVar14 + uVar16 * 4);
                      **(int **)(*(int *)pbVar14 + uVar16 * 4) = (int)piVar29;
                      uVar16 = uVar34;
                      piVar29 = piVar30;
                    }
                  }
                  uVar34 = uVar16;
                  piVar30 = piVar29;
                  piVar11 = (int *)*piVar29;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)(*(int *)pbVar14 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while ((int)unaff_r10 * 4 != iVar4);
              piVar30 = *(int **)(pbVar14 + 8);
              if (piVar30 != (int *)0x0) {
                uVar31 = (int)unaff_r10 - 1;
                pppppppuVar45 = (undefined4 *******)piVar30[1];
                if ((uVar31 & (uint)unaff_r10) == 0) goto LAB_0c95cd6c;
                if (unaff_r10 <= pppppppuVar45) {
                  pppppppuVar45 =
                       (undefined4 *******)
                       ((int)pppppppuVar45 -
                       (int)unaff_r10 * ((uint)pppppppuVar45 / (uint)unaff_r10));
                }
                *(byte **)(*(int *)pbVar14 + (int)pppppppuVar45 * 4) = pbVar14 + 8;
                for (piVar11 = (int *)*piVar30; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
                  pppppppuVar15 = (undefined4 *******)piVar11[1];
                  if (unaff_r10 <= pppppppuVar15) {
                    pppppppuVar15 =
                         (undefined4 *******)
                         ((int)pppppppuVar15 -
                         (int)unaff_r10 * ((uint)pppppppuVar15 / (uint)unaff_r10));
                  }
                  if (pppppppuVar15 != pppppppuVar45) {
                    if (*(int *)(*(int *)pbVar14 + (int)pppppppuVar15 * 4) == 0) {
                      *(int **)(*(int *)pbVar14 + (int)pppppppuVar15 * 4) = piVar30;
                    }
                    else {
                      *piVar30 = *piVar11;
                      *piVar11 = **(int **)(*(int *)pbVar14 + (int)pppppppuVar15 * 4);
                      **(undefined4 **)(*(int *)pbVar14 + (int)pppppppuVar15 * 4) = piVar11;
                      pppppppuVar15 = pppppppuVar45;
                      piVar11 = piVar30;
                    }
                  }
                  piVar30 = piVar11;
                  pppppppuVar45 = pppppppuVar15;
                }
              }
            }
            goto LAB_0c95ca52;
          }
          pppppppuVar45 = (undefined4 *******)FUN_0c14b6ec();
          if (pppppppuVar15 < pppppppuVar45) {
LAB_0c95cac0:
            unaff_r10 = pppppppuVar45;
            if (pppppppuVar32 <= pppppppuVar45) goto LAB_0c95ca52;
LAB_0c95cac4:
            if ((undefined4 *******)0x3fffffff < unaff_r10) goto LAB_0c95cddc;
            goto LAB_0c95cacc;
          }
LAB_0c95cd1e:
          if (pppppppuVar15 != (undefined4 *******)0x0) goto LAB_0c95cac4;
          pbVar14[0] = 0;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          if (*(int *)pbVar14 == 0) {
            pbVar14[4] = 0;
            pbVar14[5] = 0;
            pbVar14[6] = 0;
            pbVar14[7] = 0;
            iVar4 = 0;
          }
          else {
            FUN_0c688864(*(int *)pbVar14,*(int *)(pbVar14 + 4) << 2);
            iVar4 = *(int *)pbVar14;
            pbVar14[4] = 0;
            pbVar14[5] = 0;
            pbVar14[6] = 0;
            pbVar14[7] = 0;
          }
          pppppppuVar32 = (undefined4 *******)0x0;
        }
        uStack_60 = (int)pppppppuVar22 << 2;
      }
LAB_0c95c45e:
      puVar7 = *(undefined4 **)(iVar4 + uStack_60);
      if (puVar7 == (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)(pbVar14 + 8);
        *(byte **)(pbVar14 + 8) = pbVar8;
        *(undefined4 *)pbVar8 = uVar3;
        *(byte **)(iVar4 + uStack_60) = pbVar14 + 8;
        if (*(int *)pbVar8 != 0) {
          pppppppuVar22 = *(undefined4 ********)(*(int *)pbVar8 + 4);
          if (((uint)pppppppuVar32 & (int)pppppppuVar32 - 1U) == 0) {
            pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 & (int)pppppppuVar32 - 1U);
          }
          else if (pppppppuVar32 <= pppppppuVar22) {
            pppppppuVar22 =
                 (undefined4 *******)
                 ((int)pppppppuVar22 -
                 (int)pppppppuVar32 * ((uint)pppppppuVar22 / (uint)pppppppuVar32));
          }
          *(byte **)(*(int *)pbVar14 + (int)pppppppuVar22 * 4) = pbVar8;
        }
      }
      else {
        *(undefined4 *)pbVar8 = *puVar7;
        *puVar7 = pbVar8;
      }
      *(int *)(pbVar14 + 0xc) = *(int *)(pbVar14 + 0xc) + 1;
LAB_0c95c472:
      if (pppppppuStack_30 != (undefined4 *******)0x0) {
        FUN_0c95b4ac();
      }
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
      }
      if (pppppppuStack_48 != (undefined4 *******)0x0) {
        FUN_0c95b4ac();
      }
      pppppppuVar22 = *(undefined4 ********)(pbVar14 + 4);
      if ((*puStack_54 & 1) == 0) goto LAB_0c95c694;
LAB_0c95c49e:
      uVar31 = puStack_54[1];
      pbVar36 = (byte *)puStack_54[2];
joined_r0x0c95c6a4:
      uVar34 = uVar31;
      if (uVar31 < 4) {
        uVar16 = uVar31;
        pbVar8 = pbVar36;
        if (uVar31 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
        uVar34 = uVar34 ^ (uint)pbVar8[1] << 8;
LAB_0c95c4ee:
        uVar34 = (*pbVar8 ^ uVar34) * 0x5bd1e995;
      }
      else {
        pbVar8 = pbVar36 + (uVar31 - 4 & 0xfffffffc) + 4;
        pbVar2 = pbVar36;
        do {
          pbVar5 = pbVar2 + 4;
          uVar34 = uVar34 * 0x5bd1e995 ^
                   (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar2 = pbVar5;
        } while (pbVar5 != pbVar8);
        uVar16 = uVar31 & 3;
        if ((uVar31 & 3) == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
        if (uVar16 == 3) {
          uVar34 = uVar34 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8;
          goto LAB_0c95c4ee;
        }
        if (uVar16 == 1) goto LAB_0c95c4ee;
      }
      if (pppppppuVar22 == (undefined4 *******)0x0) {
        return;
      }
      uVar16 = (uVar34 ^ uVar34 >> 0xd) * 0x5bd1e995;
      uVar34 = (int)pppppppuVar22 - 1;
      puStack_54 = (uint *)(uVar34 & (uint)pppppppuVar22);
      pppppppuVar45 = (undefined4 *******)(uVar16 ^ uVar16 >> 0xf);
      if (puStack_54 == (uint *)0x0) {
        pppppppuVar15 = (undefined4 *******)((uint)pppppppuVar45 & uVar34);
      }
      else {
        pppppppuVar15 = pppppppuVar45;
        if (pppppppuVar22 <= pppppppuVar45) {
          pppppppuVar15 =
               (undefined4 *******)
               ((int)pppppppuVar45 -
               (int)pppppppuVar22 * ((uint)pppppppuVar45 / (uint)pppppppuVar22));
        }
      }
      piVar30 = *(int **)(*(int *)pbVar14 + (int)pppppppuVar15 * 4);
      if (piVar30 == (int *)0x0) {
        return;
      }
      piVar30 = (int *)*piVar30;
      do {
        if (piVar30 == (int *)0x0) {
          return;
        }
        pppppppuVar32 = (undefined4 *******)piVar30[1];
        if (pppppppuVar45 == pppppppuVar32) {
LAB_0c95c55a:
          uVar16 = (uint)*(byte *)(piVar30 + 2);
          pbVar14 = (byte *)(piVar30 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
          if (uVar31 == uVar16 >> 1) {
            if (uVar31 != 0) {
              pbVar2 = pbVar36 + -1;
              pbVar8 = pbVar14;
              do {
                pbVar8 = pbVar8 + 1;
                pbVar2 = pbVar2 + 1;
                if (*pbVar8 != *pbVar2) goto LAB_0c95c57e;
              } while (pbVar14 + ((uVar16 >> 1) - (int)pbVar8) != (byte *)0x0);
            }
            goto LAB_0c95c712;
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (pppppppuVar22 <= pppppppuVar32) {
                pppppppuVar32 =
                     (undefined4 *******)
                     ((int)pppppppuVar32 -
                     (int)pppppppuVar22 * ((uint)pppppppuVar32 / (uint)pppppppuVar22));
              }
              if (pppppppuVar15 != pppppppuVar32) {
                return;
              }
              piVar30 = (int *)*piVar30;
              if (piVar30 == (int *)0x0) {
                return;
              }
              pppppppuVar32 = (undefined4 *******)piVar30[1];
            } while (pppppppuVar45 != pppppppuVar32);
            goto LAB_0c95c55a;
          }
          do {
            if (pppppppuVar15 != (undefined4 *******)((uint)pppppppuVar32 & uVar34)) {
              return;
            }
            piVar30 = (int *)*piVar30;
            if (piVar30 == (int *)0x0) {
              return;
            }
            pppppppuVar32 = (undefined4 *******)piVar30[1];
          } while (pppppppuVar32 != pppppppuVar45);
          uVar16 = (uint)*(byte *)(piVar30 + 2);
          pbVar14 = (byte *)(piVar30 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
          if ((*(uint *)(pbVar14 + 4) == uVar31) &&
             (pbStack_58 = pbVar36,
             iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar14 + 8),pbVar36,uVar31), pbVar36 = pbStack_58
             , iVar4 == 0)) {
LAB_0c95c712:
            piVar11 = *(int **)(iStack_5c + 8);
            if (piVar11 == (int *)0x0) {
              return;
            }
            piVar30 = piVar30 + 6;
            do {
              piVar28 = *(int **)(pbVar14 + 0x10);
              piVar12 = piVar30;
              piVar29 = piVar30;
              if (piVar28 == (int *)0x0) {
LAB_0c95c754:
                piVar28 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar11[2];
                *piVar28 = 0;
                piVar28[1] = 0;
                piVar28[4] = iVar4;
                piVar28[2] = (int)piVar12;
                *piVar29 = (int)piVar28;
                iVar4 = **(int **)(pbVar14 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar14 + 0xc) = iVar4;
                  piVar28 = (int *)*piVar29;
                }
                piVar29 = *(int **)(pbVar14 + 0x10);
                bVar40 = piVar29 == piVar28;
                if (bVar40) {
                  iVar4 = 1;
                }
                uVar18 = (undefined1)iVar4;
                if (!bVar40) {
                  uVar18 = 0;
                }
                *(undefined1 *)(piVar28 + 3) = uVar18;
                if (!bVar40) {
                  while (piVar12 = (int *)piVar28[2], (char)piVar12[3] == '\0') {
                    piVar21 = (int *)piVar12[2];
                    piVar20 = (int *)*piVar21;
                    if (piVar12 == piVar20) {
                      piVar20 = (int *)piVar21[1];
                      if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                        if ((int *)*piVar12 != piVar28) {
                          piVar29 = (int *)piVar12[1];
                          iVar4 = *piVar29;
                          piVar12[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar12;
                            piVar21 = (int *)piVar12[2];
                          }
                          piVar29[2] = (int)piVar21;
                          piVar28 = (int *)*piVar21;
                          if (piVar12 == piVar28) {
                            *piVar21 = (int)piVar29;
                          }
                          if (piVar12 != piVar28) {
                            piVar21[1] = (int)piVar29;
                          }
                          *piVar29 = (int)piVar12;
                          piVar12[2] = (int)piVar29;
                          piVar21 = (int *)piVar29[2];
                          piVar12 = piVar29;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar13 = *piVar21;
                        *(undefined1 *)(piVar21 + 3) = 0;
                        iVar4 = *(int *)(iVar13 + 4);
                        *piVar21 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar21;
                        }
                        piVar28 = (int *)piVar21[2];
                        *(int **)(iVar13 + 8) = piVar28;
                        piVar29 = (int *)*piVar28;
                        if (piVar29 == piVar21) {
                          *piVar28 = iVar13;
                        }
                        if (piVar29 != piVar21) {
                          piVar28[1] = iVar13;
                        }
                        *(int **)(iVar13 + 4) = piVar21;
                        piVar21[2] = iVar13;
                        break;
                      }
                    }
                    else if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                      if ((int *)*piVar12 == piVar28) {
                        iVar4 = piVar28[1];
                        *piVar12 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar12;
                          piVar21 = (int *)piVar12[2];
                        }
                        piVar28[2] = (int)piVar21;
                        piVar29 = (int *)*piVar21;
                        if (piVar12 == piVar29) {
                          *piVar21 = (int)piVar28;
                        }
                        if (piVar12 != piVar29) {
                          piVar21[1] = (int)piVar28;
                        }
                        piVar28[1] = (int)piVar12;
                        piVar12[2] = (int)piVar28;
                        piVar21 = (int *)piVar28[2];
                        piVar12 = piVar28;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar29 = (int *)piVar21[1];
                      *(undefined1 *)(piVar21 + 3) = 0;
                      iVar4 = *piVar29;
                      piVar21[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar21;
                      }
                      puVar7 = (undefined4 *)piVar21[2];
                      piVar29[2] = (int)puVar7;
                      piVar28 = (int *)*puVar7;
                      if (piVar28 == piVar21) {
                        *puVar7 = piVar29;
                      }
                      if (piVar28 != piVar21) {
                        puVar7[1] = piVar29;
                      }
                      *piVar29 = (int)piVar21;
                      piVar21[2] = (int)piVar29;
                      *(int *)(pbVar14 + 0x14) = *(int *)(pbVar14 + 0x14) + 1;
                      goto LAB_0c95c830;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar21 + 3) = piVar29 == piVar21;
                    *(undefined1 *)(piVar20 + 3) = 1;
                    piVar28 = piVar21;
                    if (piVar29 == piVar21) break;
                  }
                }
                *(int *)(pbVar14 + 0x14) = *(int *)(pbVar14 + 0x14) + 1;
              }
              else {
                iVar4 = piVar28[4];
                while (piVar12 = piVar28, piVar11[2] < iVar4) {
                  piVar20 = (int *)*piVar28;
                  piVar29 = piVar28;
                  if (piVar20 == (int *)0x0) goto LAB_0c95c754;
FUN_0c95c740:
                  piVar28 = piVar20;
                  iVar4 = piVar20[4];
                }
                if (iVar4 < piVar11[2]) {
                  piVar20 = (int *)piVar28[1];
                  piVar29 = piVar28 + 1;
                  if (piVar20 != (int *)0x0) goto FUN_0c95c740;
                  goto LAB_0c95c754;
                }
                if (*piVar29 == 0) goto LAB_0c95c754;
              }
LAB_0c95c830:
              piVar11 = (int *)*piVar11;
              if (piVar11 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
LAB_0c95c57e:
        piVar30 = (int *)*piVar30;
      } while( true );
    }
    uVar31 = (int)pppppppuVar32 - 1;
    pbStack_64 = (byte *)((uint)pppppppuVar32 & uVar31);
    if ((byte *)((uint)pppppppuVar32 & uVar31) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar22 & uVar31);
    }
    else {
      unaff_r10 = pppppppuVar22;
      if (pppppppuVar32 <= pppppppuVar22) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar22 -
                    (int)pppppppuVar32 * ((uint)pppppppuVar22 / (uint)pppppppuVar32));
      }
    }
    piVar30 = *(int **)(*(int *)pbVar14 + (int)unaff_r10 * 4);
    uStack_60 = (int)unaff_r10 << 2;
    if ((piVar30 == (int *)0x0) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0))
    goto LAB_0c95c3dc;
    pbStack_58 = pbVar14;
    do {
      pppppppuVar15 = (undefined4 *******)piVar30[1];
      pbVar14 = pbStack_58;
      if (pppppppuVar22 != pppppppuVar15) {
        if (pbStack_64 == (byte *)0x0) {
          while ((unaff_r10 == (undefined4 *******)((uint)pppppppuVar15 & uVar31) &&
                 (piVar30 = (int *)*piVar30, piVar30 != (int *)0x0))) {
            pppppppuVar15 = (undefined4 *******)piVar30[1];
            if (pppppppuVar22 == pppppppuVar15) {
              bVar1 = *(byte *)(piVar30 + 2);
              goto joined_r0x0c95c8c0;
            }
          }
        }
        else {
          while( true ) {
            if (pppppppuVar32 <= pppppppuVar15) {
              pppppppuVar15 =
                   (undefined4 *******)
                   ((int)pppppppuVar15 -
                   (int)pppppppuVar32 * ((uint)pppppppuVar15 / (uint)pppppppuVar32));
            }
            if ((unaff_r10 != pppppppuVar15) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0))
            break;
            pppppppuVar15 = (undefined4 *******)piVar30[1];
            if (pppppppuVar22 == pppppppuVar15) goto LAB_0c95c3ae;
          }
        }
        goto LAB_0c95c3dc;
      }
LAB_0c95c3ae:
      bVar1 = *(byte *)(piVar30 + 2);
joined_r0x0c95c8c0:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (pppppppuVar45 != (undefined4 *******)(uint)(bVar1 >> 1)) goto LAB_0c95c3d4;
        if (pppppppuVar45 != (undefined4 *******)0x0) {
          pbVar8 = pbVar2 + -1;
          pbVar36 = (byte *)(piVar30 + 2);
          do {
            pbVar36 = pbVar36 + 1;
            pbVar8 = pbVar8 + 1;
            if (*pbVar36 != *pbVar8) goto LAB_0c95c3d4;
          } while ((byte *)((int)(piVar30 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar36)) != (byte *)0x0
                  );
        }
        goto LAB_0c95c472;
      }
      if (((undefined4 *******)piVar30[3] == pppppppuVar45) &&
         (iVar4 = FUN_0c130b48(piVar30[4],pbVar2,pppppppuVar45), pbVar14 = pbStack_58, iVar4 == 0))
      goto LAB_0c95c472;
LAB_0c95c3d4:
      piVar30 = (int *)*piVar30;
      pbVar14 = pbStack_58;
      if (piVar30 == (int *)0x0) goto LAB_0c95c3dc;
    } while( true );
  }
  pppppppuVar32 = (undefined4 *******)puStack_54[1];
  pppppppuVar15 = (undefined4 *******)puStack_54[2];
  if (pppppppuVar32 < (undefined4 *******)0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pppppppuVar32 << 1));
    pbVar36 = (byte *)((int)&uStack_40 + 1);
LAB_0c95c932:
    pppppppuVar45 = pppppppuStack_4c;
    func_0x0ca00680(pbVar36,pppppppuVar15,(int)pppppppuVar32 + 1);
    goto LAB_0c95c2b8;
  }
  if (pppppppuVar32 < (undefined4 *******)0xfffffff0) {
    pbVar36 = (byte *)FUN_0c689664((uint)(pppppppuVar32 + 4) & 0xfffffff0);
    uStack_40 = (uint)(pppppppuVar32 + 4) & 0xfffffff0 | 1;
    pppppppuStack_3c = pppppppuVar32;
    pbStack_38 = pbVar36;
    goto LAB_0c95c932;
  }
LAB_0c95cddc:
  uVar3 = 0xc95cde1;
  heapcheck();
  pppppppuVar45 = pppppppuRam2013da30;
  uStack_6c = uVar3;
  pbStack_70 = pbVar2;
  pppppppuStack_74 = unaff_r10;
  pppppppuStack_78 = pppppppuVar15;
  pppppppuStack_7c = pppppppuVar32;
  puStack_80 = (undefined1 *)&pppppppuStack_68;
  pbStack_84 = pbVar8;
  pbStack_88 = pbVar14;
  pppppppuStack_8c = pppppppuVar22;
  pppppppuVar22 = (undefined4 *******)0x0;
  uStack_127 = uRam2cca680c;
  uStack_125 = uRam2cca680e;
  uStack_124 = uStack_124 & 0xffffff00;
  uStack_12c = CONCAT31((int3)uRam2cca6808,0xe);
  uStack_128 = (undefined1)((uint)uRam2cca6808 >> 0x18);
  uStack_108 = CONCAT13(uRam2cca680e,CONCAT21(uRam2cca680c,uStack_128));
  uStack_10c = uStack_12c;
  uStack_104 = uStack_124;
  uStack_11b = uRam2cca7ac0;
  auStack_c8 = (undefined1  [4])0xa2;
  uStack_119 = uRam2cca7ac2;
  uStack_b0 = 2;
  pppppppuStack_c4 = (undefined4 *******)&UNK_0ca1b2c9;
  uStack_118 = uStack_118 & 0xffffff00;
  ppppppuStack_c0 = (undefined4 ******)&UNK_0ca1ea91;
  uStack_bc = uStack_12c;
  uStack_b8 = uStack_108;
  uStack_b4 = uStack_124;
  uStack_120 = CONCAT31((int3)uRam2cca7abc,0xe);
  uStack_11c = (undefined1)((uint)uRam2cca7abc >> 0x18);
  uStack_f0 = CONCAT13(uRam2cca7ac2,CONCAT21(uRam2cca7ac0,uStack_11c));
  uStack_f4 = uStack_120;
  uStack_ec = uStack_118;
  puStack_a8 = &UNK_0ca1b315;
  puStack_a4 = &UNK_0ca1eb09;
  uStack_94 = 2;
  ppppppuStack_ac = (undefined4 ******)0xa5;
  uStack_a0 = uStack_120;
  uStack_9c = uStack_f0;
  uStack_98 = uStack_118;
  if (pppppppuRam2013da30 != (undefined4 *******)0x0) {
    do {
      pppppppuRam2013da2c[(int)pppppppuVar22] = (undefined4 ******)0x0;
      pppppppuVar15 = pppppppuRam2013da34;
      pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
    } while (pppppppuVar45 != pppppppuVar22);
    pppppppuRam2013da34 = (undefined4 *******)0x0;
    uRam2013da38 = 0;
    if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0c95d178;
    pppppppuVar22 = &ppppppuStack_ac;
    do {
      pppppppuVar46 = pppppppuVar15 + 2;
      pppppppuVar15[2] = pppppppuVar22[-7];
      pppppppuVar15[3] = pppppppuVar22[-6];
      pppppppuVar15[4] = pppppppuVar22[-5];
      pppppppuStack_134 = pppppppuVar22;
      FUN_0c15daf8(pppppppuVar15 + 5,pppppppuVar22 + -4);
      pppppppuVar32 = (undefined4 *******)*pppppppuVar46;
      *(undefined1 *)(pppppppuVar15 + 8) = *(undefined1 *)(pppppppuVar22 + -1);
      pppppppuVar45 = (undefined4 *******)*pppppppuVar15;
      pppppppuVar15[1] = pppppppuVar32;
      if (pppppppuRam2013da30 == (undefined4 *******)0x0) {
        fVar42 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
        pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (pppppppuVar46 < (undefined4 *******)0x2) {
          pppppppuVar32 = (undefined4 *******)FUN_0c689664(8);
          if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
            pppppppuVar46 = (undefined4 *******)0x2;
            pppppppuVar17 = pppppppuRam2013da2c;
            pppppppuRam2013da2c = pppppppuVar32;
LAB_0c95e0e8:
            FUN_0c688864(pppppppuVar17,(int)pppppppuRam2013da30 << 2);
            goto LAB_0c95e0f6;
          }
          pppppppuVar46 = (undefined4 *******)0x2;
          pppppppuRam2013da2c = pppppppuVar32;
          *pppppppuVar32 = (undefined4 ******)0x0;
          pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95e104:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)pppppppuRam2013da2c + iVar4) = 0;
            pppppppuVar32 = pppppppuRam2013da34;
            iVar4 = iVar4 + 4;
          } while ((int)pppppppuVar46 * 4 - iVar4 != 0);
          if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
            uVar31 = (int)pppppppuVar46 - 1;
            pppppppuVar17 = (undefined4 *******)pppppppuRam2013da34[1];
            if ((uVar31 & (uint)pppppppuVar46) == 0) goto LAB_0c95e48c;
            if (pppppppuVar46 <= pppppppuVar17) {
              pppppppuVar17 =
                   (undefined4 *******)
                   ((int)pppppppuVar17 -
                   (int)pppppppuVar46 * ((uint)pppppppuVar17 / (uint)pppppppuVar46));
            }
            pppppppuRam2013da2c[(int)pppppppuVar17] = (undefined4 ******)0x2013da34;
            pppppppuVar26 = (undefined4 *******)*pppppppuVar32;
            if (pppppppuVar26 == (undefined4 *******)0x0) goto LAB_0c95e194;
            do {
              pppppppuVar24 = (undefined4 *******)pppppppuVar26[1];
              if (pppppppuVar46 <= pppppppuVar24) {
                pppppppuVar24 =
                     (undefined4 *******)
                     ((int)pppppppuVar24 -
                     (int)pppppppuVar46 * ((uint)pppppppuVar24 / (uint)pppppppuVar46));
              }
              if (pppppppuVar24 == pppppppuVar17) {
LAB_0c95e188:
                pppppppuVar25 = (undefined4 *******)*pppppppuVar26;
                pppppppuVar17 = pppppppuVar24;
                pppppppuVar32 = pppppppuVar26;
              }
              else {
                if (pppppppuRam2013da2c[(int)pppppppuVar24] == (undefined4 ******)0x0) {
                  pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar32;
                  goto LAB_0c95e188;
                }
                *pppppppuVar32 = *pppppppuVar26;
                *pppppppuVar26 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar24];
                *pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar26;
                pppppppuVar25 = (undefined4 *******)*pppppppuVar32;
              }
              pppppppuVar26 = pppppppuVar25;
            } while (pppppppuVar26 != (undefined4 *******)0x0);
          }
          goto LAB_0c95e194;
        }
        if (pppppppuVar46 == (undefined4 *******)0x0) {
          pppppppuVar46 = (undefined4 *******)0x1;
        }
        pppppppuVar32 = (undefined4 *******)((int)pppppppuVar46 + -1);
        if (((uint)pppppppuVar32 & (uint)pppppppuVar46) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
        cVar41 = SBORROW4((int)pppppppuVar46,0x40000000);
        cVar39 = (int)(pppppppuVar46 + -0x10000000) < 0;
        pppppppuVar17 = pppppppuRam2013da30;
        if (pppppppuVar46 < (undefined4 *******)0x40000000) {
          pppppppuVar32 = (undefined4 *******)FUN_0c689664((int)pppppppuVar46 << 2);
          bVar40 = pppppppuRam2013da2c != (undefined4 *******)0x0;
          pppppppuVar17 = pppppppuRam2013da2c;
          pppppppuRam2013da2c = pppppppuVar32;
          if (bVar40) goto LAB_0c95e0e8;
LAB_0c95e0f6:
          pppppppuRam2013da30 = pppppppuVar46;
          *pppppppuRam2013da2c = (undefined4 ******)0x0;
          if (pppppppuVar46 != (undefined4 *******)0x1) goto LAB_0c95e104;
          if (pppppppuRam2013da34 == (undefined4 *******)0x0) goto LAB_0c95e194;
          uVar31 = 0;
          pppppppuVar17 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e48c:
          pppppppuVar32 = pppppppuRam2013da34;
          pppppppuRam2013da2c[(uint)pppppppuVar17 & uVar31] = (undefined4 ******)0x2013da34;
          uVar34 = (uint)pppppppuVar17 & uVar31;
          pppppppuVar46 = (undefined4 *******)*pppppppuVar32;
          while (pppppppuVar17 = pppppppuVar46, pppppppuVar17 != (undefined4 *******)0x0) {
            uVar16 = (uint)pppppppuVar17[1] & uVar31;
            if (uVar16 != uVar34) {
              if (pppppppuRam2013da2c[uVar16] == (undefined4 ******)0x0) {
                pppppppuRam2013da2c[uVar16] = pppppppuVar32;
              }
              else {
                *pppppppuVar32 = *pppppppuVar17;
                *pppppppuVar17 = (undefined4 ******)*pppppppuRam2013da2c[uVar16];
                *pppppppuRam2013da2c[uVar16] = pppppppuVar17;
                uVar16 = uVar34;
                pppppppuVar17 = pppppppuVar32;
              }
            }
            uVar34 = uVar16;
            pppppppuVar32 = pppppppuVar17;
            pppppppuVar46 = (undefined4 *******)*pppppppuVar17;
          }
          goto LAB_0c95e194;
        }
LAB_0c95e8d0:
        uVar3 = 0xc95e8d5;
        heapcheck();
        iVar4 = iRam0000001f;
        piVar30 = piRam0000001b;
        pppppppuVar15 = pppppppuRam00000017;
        pppppppuVar22 = pppppppuRam00000013;
        puVar38 = auStack_148;
        if (cVar39 != cVar41) {
          puVar37 = auStack_148;
          if (cVar41 != '\0') {
            uStack_14c = uVar3;
            puStack_150 = auStack_148;
            pppppppuStack_154 = pppppppuVar45;
            pppppppuStack_158 = pppppppuVar17;
            puVar38 = auStack_170;
            puVar37 = auStack_170;
            uStack_15c = uRam00000023;
            uRam00000023 = 0x3f800000;
            pppppppuRam00000013 = (undefined4 *******)0x0;
            iRam0000001f = 0;
            pppppppuStack_16c = pppppppuVar22;
            pppppppuStack_168 = pppppppuRam00000017;
            pppppppuRam00000017 = (undefined4 *******)0x0;
            piStack_164 = piRam0000001b;
            piRam0000001b = (int *)0x0;
            iStack_160 = iVar4;
            if (iVar4 == 0) goto LAB_0c95e942;
            pppppppuVar32 = (undefined4 *******)piVar30[1];
            pppppppuVar45 = pppppppuVar22;
            if (((uint)pppppppuVar15 & (int)pppppppuVar15 - 1U) == 0) {
              pppppppuVar32 = (undefined4 *******)((uint)pppppppuVar32 & (int)pppppppuVar15 - 1U);
            }
            else {
              puVar37 = auStack_170;
              if (pppppppuVar15 <= pppppppuVar32) {
                pppppppuVar32 =
                     (undefined4 *******)
                     ((int)pppppppuVar32 -
                     (int)pppppppuVar15 * ((uint)pppppppuVar32 / (uint)pppppppuVar15));
                puVar37 = auStack_170;
              }
            }
          }
          pppppppuVar45[(int)pppppppuVar32] = (undefined4 ******)(puVar37 + 0xc);
          puVar38 = puVar37;
          if (iRam0000001f != 0) {
            pppppppuVar22 = (undefined4 *******)piRam0000001b[1];
            if (((uint)pppppppuRam00000017 & (int)pppppppuRam00000017 - 1U) == 0) {
              pppppppuVar22 =
                   (undefined4 *******)((uint)pppppppuVar22 & (int)pppppppuRam00000017 - 1U);
            }
            else if (pppppppuRam00000017 <= pppppppuVar22) {
              pppppppuVar22 =
                   (undefined4 *******)
                   ((int)pppppppuVar22 -
                   (int)pppppppuRam00000017 * ((uint)pppppppuVar22 / (uint)pppppppuRam00000017));
            }
            pppppppuRam00000013[(int)pppppppuVar22] = (undefined4 ******)0x1b;
          }
        }
        piVar30 = *(int **)(puVar38 + 0xc);
LAB_0c95e942:
        if (piVar30 != (int *)0x0) {
          bVar1 = *(byte *)(piVar30 + 5);
          piVar11 = (int *)*piVar30;
          while( true ) {
            piVar29 = piVar11;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar30[7],piVar30[5] & 0xfffffffe);
              FUN_0c688864(piVar30,0x24);
            }
            else {
              FUN_0c688864(piVar30,0x24);
            }
            if (piVar29 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar29 + 5);
            piVar11 = (int *)*piVar29;
            piVar30 = piVar29;
          }
        }
        iVar4 = *(int *)(puVar38 + 4);
        *(undefined4 *)(puVar38 + 4) = 0;
        if (iVar4 != 0) {
          FUN_0c688864(iVar4,*(int *)(puVar38 + 8) << 2);
        }
        return;
      }
      uVar31 = (int)pppppppuRam2013da30 - 1;
      pppppppuVar17 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar31);
      if (pppppppuVar17 == (undefined4 *******)0x0) {
        pppppppuStack_138 = (undefined4 *******)((uint)pppppppuVar32 & uVar31);
LAB_0c95cf18:
        ppppppuVar23 = pppppppuRam2013da2c[(int)pppppppuStack_138];
        if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
        pppppuVar10 = *ppppppuVar23;
        if (pppppuVar10 == (undefined4 *****)0x0) goto LAB_0c95e310;
        if (pppppppuVar17 == (undefined4 *******)0x0) {
          do {
            while (pppppppuVar26 = pppppppuStack_138,
                  pppppppuVar32 != (undefined4 *******)pppppuVar10[1]) {
              if ((pppppppuStack_138 != (undefined4 *******)(uVar31 & (uint)pppppuVar10[1])) ||
                 (pppppuVar10 = (undefined4 *****)*pppppuVar10, pppppuVar10 == (undefined4 *****)0x0
                 )) goto LAB_0c95e1de;
            }
            if ((undefined4 ******)pppppuVar10[2] == *pppppppuVar46) goto LAB_0c95cf66;
            pppppuVar10 = (undefined4 *****)*pppppuVar10;
          } while (pppppuVar10 != (undefined4 *****)0x0);
        }
        else {
          do {
            pppppppuVar24 = (undefined4 *******)pppppuVar10[1];
            pppppppuVar26 = pppppppuVar17;
            if (pppppppuVar32 == pppppppuVar24) {
              if (*pppppppuVar46 != (undefined4 ******)pppppuVar10[2]) goto LAB_0c95cf50;
              goto LAB_0c95cf66;
            }
            if (pppppppuVar24 < pppppppuRam2013da30) {
              if (pppppppuStack_138 == pppppppuVar24) goto LAB_0c95cf50;
              break;
            }
            if (pppppppuStack_138 !=
                (undefined4 *******)
                ((int)pppppppuVar24 -
                (int)pppppppuRam2013da30 * ((uint)pppppppuVar24 / (uint)pppppppuRam2013da30)))
            break;
LAB_0c95cf50:
            pppppuVar10 = (undefined4 *****)*pppppuVar10;
          } while (pppppuVar10 != (undefined4 *****)0x0);
        }
LAB_0c95e1de:
        pppppppuStack_138 = pppppppuVar26;
        fVar43 = (float)(uRam2013da38 + 1);
        fVar42 = (float)pppppppuRam2013da30 * fRam2013da3c;
        if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42))) goto LAB_0c95e208;
        pppppppuVar17 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar31);
        goto LAB_0c95e1a4;
      }
      pppppppuStack_138 = pppppppuVar32;
      if (pppppppuVar32 < pppppppuRam2013da30) goto LAB_0c95cf18;
      pppppppuStack_138 =
           (undefined4 *******)
           ((int)pppppppuVar32 -
           (int)pppppppuRam2013da30 * ((uint)pppppppuVar32 / (uint)pppppppuRam2013da30));
      ppppppuVar23 = pppppppuRam2013da2c[(int)pppppppuStack_138];
      if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
      fVar43 = (float)(uRam2013da38 + 1);
      fVar42 = (float)pppppppuRam2013da30 * fRam2013da3c;
      if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
LAB_0c95e1a4:
        pppppppuVar24 = pppppppuRam2013da30;
        pppppppuVar26 = pppppppuRam2013da2c;
        if (pppppppuVar17 == (undefined4 *******)0x0) goto LAB_0c95e2ae;
        if (pppppppuRam2013da30 <= pppppppuVar32) {
          pppppppuVar32 =
               (undefined4 *******)
               ((int)pppppppuVar32 -
               (int)pppppppuRam2013da30 * ((uint)pppppppuVar32 / (uint)pppppppuRam2013da30));
        }
        ppppppuVar23 = pppppppuRam2013da2c[(int)pppppppuVar32];
        if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
        *pppppppuVar15 = (undefined4 ******)*ppppppuVar23;
        *ppppppuVar23 = pppppppuVar15;
      }
      else {
LAB_0c95e208:
        pppppppuVar26 = (undefined4 *******)((int)pppppppuRam2013da30 * 2);
        if (pppppppuRam2013da30 < (undefined4 *******)0x3) {
          fVar42 = (float)FPRoundInt(fVar43 / fRam2013da3c,0x20,1,0);
          pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
          if (pppppppuVar46 < (undefined4 *******)((int)pppppppuVar26 + 1)) {
            pppppppuVar46 = (undefined4 *******)((int)pppppppuVar26 + 1);
          }
          pppppppuVar32 = (undefined4 *******)((int)pppppppuVar46 + -1);
          if (((uint)pppppppuVar32 & (uint)pppppppuVar46) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
          pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar46);
LAB_0c95e23c:
          if (pppppppuRam2013da30 < pppppppuVar46) goto LAB_0c95e0ce;
          if (pppppppuVar46 < pppppppuRam2013da30) goto LAB_0c95e244;
          goto LAB_0c95e194;
        }
        fVar42 = (float)FPRoundInt(fVar43 / fRam2013da3c,0x20,1,0);
        pppppppuVar32 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (pppppppuVar17 != (undefined4 *******)0x0) {
          pppppppuVar26 = (undefined4 *******)((int)pppppppuVar26 + 1);
        }
        pppppppuVar46 = pppppppuVar26;
        if (pppppppuVar26 < pppppppuVar32) {
          pppppppuVar46 = pppppppuVar32;
        }
        if (pppppppuVar46 != (undefined4 *******)0x1) {
          pppppppuVar32 = (undefined4 *******)((int)pppppppuVar46 + -1);
          if (((uint)pppppppuVar32 & (uint)pppppppuVar46) != 0) goto LAB_0c95e372;
          goto LAB_0c95e23c;
        }
        pppppppuVar46 = (undefined4 *******)0x2;
LAB_0c95e244:
        pppppppuVar17 = pppppppuRam2013da30;
        fVar42 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
        pppppppuVar26 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (((undefined4 *******)0x2 < pppppppuRam2013da30) &&
           (pppppppuVar32 = (undefined4 *******)((int)pppppppuRam2013da30 + -1),
           ((uint)pppppppuVar32 & (uint)pppppppuRam2013da30) == 0)) {
          if ((undefined4 *******)0x1 < pppppppuVar26) {
            pppppppuVar32 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar26 + -1));
            pppppppuVar26 = (undefined4 *******)(1 << ((uint)pppppppuVar32 & 0xff));
            if (pppppppuVar46 < pppppppuVar26) goto LAB_0c95e3b6;
            goto LAB_0c95e3bc;
          }
          if (pppppppuVar26 <= pppppppuVar46) goto LAB_0c95e27a;
          pppppppuVar46 = (undefined4 *******)0x1;
LAB_0c95e3c4:
          pppppppuVar17 = (undefined4 *******)FUN_0c689664((int)pppppppuVar46 * 4);
          pppppppuVar32 = pppppppuRam2013da2c;
          bVar40 = pppppppuRam2013da2c != (undefined4 *******)0x0;
          pppppppuRam2013da2c = pppppppuVar17;
          if (bVar40) {
            FUN_0c688864(pppppppuVar32,(int)pppppppuRam2013da30 << 2);
          }
          uVar31 = 0;
          pppppppuRam2013da30 = pppppppuVar46;
          *pppppppuRam2013da2c = (undefined4 ******)0x0;
          if (pppppppuVar46 == (undefined4 *******)0x1) {
            if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
              pppppppuVar32 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e7c6:
              pppppppuVar46 = pppppppuRam2013da34;
              pppppppuRam2013da2c[(uint)pppppppuVar32 & uVar31] = (undefined4 ******)0x2013da34;
              uVar34 = (uint)pppppppuVar32 & uVar31;
              pppppppuVar32 = (undefined4 *******)*pppppppuVar46;
              while (pppppppuVar17 = pppppppuVar32, pppppppuVar17 != (undefined4 *******)0x0) {
                uVar16 = (uint)pppppppuVar17[1] & uVar31;
                if (uVar16 != uVar34) {
                  if (pppppppuRam2013da2c[uVar16] == (undefined4 ******)0x0) {
                    pppppppuRam2013da2c[uVar16] = pppppppuVar46;
                  }
                  else {
                    *pppppppuVar46 = *pppppppuVar17;
                    *pppppppuVar17 = (undefined4 ******)*pppppppuRam2013da2c[uVar16];
                    *pppppppuRam2013da2c[uVar16] = pppppppuVar17;
                    uVar16 = uVar34;
                    pppppppuVar17 = pppppppuVar46;
                  }
                }
                uVar34 = uVar16;
                pppppppuVar46 = pppppppuVar17;
                pppppppuVar32 = (undefined4 *******)*pppppppuVar17;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)((int)pppppppuRam2013da2c + iVar4) = 0;
              pppppppuVar17 = pppppppuRam2013da34;
              iVar4 = iVar4 + 4;
            } while ((int)pppppppuVar46 * 4 != iVar4);
            if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
              uVar31 = (int)pppppppuVar46 - 1;
              pppppppuVar32 = (undefined4 *******)pppppppuRam2013da34[1];
              if ((uVar31 & (uint)pppppppuVar46) == 0) goto LAB_0c95e7c6;
              if (pppppppuVar46 <= pppppppuVar32) {
                pppppppuVar32 =
                     (undefined4 *******)
                     ((int)pppppppuVar32 -
                     (int)pppppppuVar46 * ((uint)pppppppuVar32 / (uint)pppppppuVar46));
              }
              pppppppuRam2013da2c[(int)pppppppuVar32] = (undefined4 ******)0x2013da34;
LAB_0c95e432:
              pppppppuVar24 = pppppppuVar17;
              pppppppuVar26 = pppppppuVar32;
              pppppppuVar17 = (undefined4 *******)*pppppppuVar24;
              if (pppppppuVar17 != (undefined4 *******)0x0) {
                while( true ) {
                  pppppppuVar32 = (undefined4 *******)pppppppuVar17[1];
                  if (pppppppuVar46 <= pppppppuVar32) {
                    pppppppuVar32 =
                         (undefined4 *******)
                         ((int)pppppppuVar32 -
                         (int)pppppppuVar46 * ((uint)pppppppuVar32 / (uint)pppppppuVar46));
                  }
                  if (pppppppuVar32 == pppppppuVar26) goto LAB_0c95e432;
                  if (pppppppuRam2013da2c[(int)pppppppuVar32] == (undefined4 ******)0x0) break;
                  *pppppppuVar24 = *pppppppuVar17;
                  *pppppppuVar17 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar32];
                  *pppppppuRam2013da2c[(int)pppppppuVar32] = pppppppuVar17;
                  pppppppuVar17 = (undefined4 *******)*pppppppuVar24;
                  if (pppppppuVar17 == (undefined4 *******)0x0) goto LAB_0c95e194;
                }
                pppppppuRam2013da2c[(int)pppppppuVar32] = pppppppuVar24;
                goto LAB_0c95e432;
              }
            }
          }
LAB_0c95e194:
          uVar31 = (int)pppppppuRam2013da30 - 1;
          pppppppuVar32 = (undefined4 *******)pppppppuVar15[1];
          pppppppuVar17 = (undefined4 *******)((uint)pppppppuRam2013da30 & uVar31);
          goto LAB_0c95e1a4;
        }
        pppppppuVar26 = (undefined4 *******)FUN_0c14b6ec();
        if (pppppppuVar46 < pppppppuVar26) {
LAB_0c95e3b6:
          pppppppuVar46 = pppppppuVar26;
          if (pppppppuVar17 <= pppppppuVar26) goto LAB_0c95e194;
LAB_0c95e3bc:
          cVar41 = SBORROW4((int)pppppppuVar46,0x40000000);
          cVar39 = (int)(pppppppuVar46 + -0x10000000) < 0;
          if ((undefined4 *******)0x3fffffff < pppppppuVar46) goto LAB_0c95e8d0;
          goto LAB_0c95e3c4;
        }
LAB_0c95e27a:
        pppppppuVar26 = pppppppuRam2013da2c;
        if (pppppppuVar46 != (undefined4 *******)0x0) goto LAB_0c95e3bc;
        if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
          pppppppuVar26 = (undefined4 *******)0x0;
          pppppppuRam2013da2c = pppppppuVar46;
        }
        else {
          pppppppuRam2013da2c = pppppppuVar46;
          FUN_0c688864(pppppppuVar26,(int)pppppppuRam2013da30 << 2);
          pppppppuVar26 = pppppppuRam2013da2c;
        }
        uVar31 = 0xffffffff;
        pppppppuVar32 = (undefined4 *******)pppppppuVar15[1];
        pppppppuVar24 = (undefined4 *******)0x0;
        pppppppuRam2013da30 = pppppppuVar46;
LAB_0c95e2ae:
        pppppppuVar32 = (undefined4 *******)((uint)pppppppuVar32 & uVar31);
        ppppppuVar23 = pppppppuVar26[(int)pppppppuVar32];
        pppppppuVar17 = (undefined4 *******)0x0;
        if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
        *pppppppuVar15 = pppppppuRam2013da34;
        pppppppuRam2013da34 = pppppppuVar15;
        pppppppuRam2013da2c[(int)pppppppuVar32] = (undefined4 ******)0x2013da34;
        if (*pppppppuVar15 != (undefined4 ******)0x0) {
          pppppppuVar32 = (undefined4 *******)(*pppppppuVar15)[1];
          if (pppppppuVar17 == (undefined4 *******)0x0) {
            pppppppuVar32 = (undefined4 *******)((uint)pppppppuVar32 & uVar31);
          }
          else if (pppppppuVar24 <= pppppppuVar32) {
            pppppppuVar32 =
                 (undefined4 *******)
                 ((int)pppppppuVar32 -
                 (int)pppppppuVar24 * ((uint)pppppppuVar32 / (uint)pppppppuVar24));
          }
          pppppppuRam2013da2c[(int)pppppppuVar32] = pppppppuVar15;
        }
      }
      uRam2013da38 = uRam2013da38 + 1;
      pppppppuVar26 = pppppppuStack_138;
LAB_0c95cf66:
      pppppppuStack_138 = pppppppuVar26;
      if (pppppppuVar45 == (undefined4 *******)0x0) goto LAB_0c95cfb2;
      pppppppuVar22 = pppppppuVar22 + 7;
      pppppppuVar15 = pppppppuVar45;
    } while ((undefined4 ********)pppppppuVar22 != &pppppppuStack_74);
    bVar1 = *(byte *)(pppppppuVar45 + 5);
    pppppppuVar22 = (undefined4 *******)*pppppppuVar45;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(pppppppuVar45[7],(uint)pppppppuVar45[5] & 0xfffffffe);
        FUN_0c688864(pppppppuVar45,0x24);
      }
      else {
        FUN_0c688864(pppppppuVar45,0x24);
      }
      if (pppppppuVar22 == (undefined4 *******)0x0) break;
      bVar1 = *(byte *)(pppppppuVar22 + 5);
      pppppppuVar45 = pppppppuVar22;
      pppppppuVar22 = (undefined4 *******)*pppppppuVar22;
    }
LAB_0c95cfb2:
    if (pppppppuStack_134 != &ppppppuStack_90) goto LAB_0c95d17e;
    goto LAB_0c95cfbe;
  }
LAB_0c95d178:
  pppppppuStack_134 = (undefined4 *******)auStack_c8;
LAB_0c95d17e:
  pppppppuVar22 = pppppppuStack_134 + 7;
  pppppppuVar45 = (undefined4 *******)*pppppppuStack_134;
  pppppppuVar17 = pppppppuRam2013da30;
  do {
    pppppppuVar15 = pppppppuVar17;
    pppppppuRam2013da30 = pppppppuVar17;
    if (pppppppuVar17 != (undefined4 *******)0x0) {
      uVar31 = (int)pppppppuVar17 - 1;
      if (((uint)pppppppuVar17 & uVar31) == 0) {
        pppppppuVar32 = (undefined4 *******)((uint)pppppppuVar45 & uVar31);
      }
      else {
        pppppppuVar32 = pppppppuVar45;
        if (pppppppuVar17 <= pppppppuVar45) {
          pppppppuVar32 =
               (undefined4 *******)
               ((int)pppppppuVar45 -
               (int)pppppppuVar17 * ((uint)pppppppuVar45 / (uint)pppppppuVar17));
        }
      }
      pppppppuVar15 = (undefined4 *******)((int)pppppppuVar32 << 2);
      if ((pppppppuRam2013da2c[(int)pppppppuVar32] == (undefined4 ******)0x0) ||
         (pppppuVar10 = *pppppppuRam2013da2c[(int)pppppppuVar32],
         pppppuVar10 == (undefined4 *****)0x0)) goto LAB_0c95d1f6;
      if (((uint)pppppppuVar17 & uVar31) == 0) {
        do {
          if (pppppppuVar45 == (undefined4 *******)pppppuVar10[1]) {
            if (pppppppuVar45 == (undefined4 *******)pppppuVar10[2]) goto joined_r0x0c95d2b8;
          }
          else if (pppppppuVar32 != (undefined4 *******)((uint)pppppuVar10[1] & uVar31)) break;
          pppppuVar10 = (undefined4 *****)*pppppuVar10;
        } while (pppppuVar10 != (undefined4 *****)0x0);
        goto LAB_0c95d1f6;
      }
      while( true ) {
        pppppppuVar46 = (undefined4 *******)pppppuVar10[1];
        if (pppppppuVar45 == pppppppuVar46) {
          if (pppppppuVar45 != (undefined4 *******)pppppuVar10[2]) goto LAB_0c95d1c8;
          goto joined_r0x0c95d2b8;
        }
        if (pppppppuVar46 < pppppppuVar17) break;
        if (pppppppuVar32 !=
            (undefined4 *******)
            ((int)pppppppuVar46 - (int)pppppppuVar17 * ((uint)pppppppuVar46 / (uint)pppppppuVar17)))
        goto LAB_0c95d1f6;
LAB_0c95d1c8:
        pppppuVar10 = (undefined4 *****)*pppppuVar10;
        if (pppppuVar10 == (undefined4 *****)0x0) goto LAB_0c95d1f6;
      }
      if (pppppppuVar32 == pppppppuVar46) goto LAB_0c95d1c8;
    }
LAB_0c95d1f6:
    pppppppuVar46 = (undefined4 *******)FUN_0c689664(0x24);
    pppppppuVar32 = pppppppuVar46 + 2;
    if (pppppppuVar32 != (undefined4 *******)0x0) {
      ppppppuVar23 = pppppppuVar22[-5];
      pppppppuVar46[2] = pppppppuVar22[-7];
      pppppppuVar46[4] = ppppppuVar23;
      bVar1 = *(byte *)(pppppppuVar22 + -4);
      pppppppuVar46[3] = pppppppuVar22[-6];
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pppppppuVar26 = (undefined4 *******)pppppppuVar22[-3];
        pppppppuStack_134 = (undefined4 *******)pppppppuVar22[-2];
        if (pppppppuVar26 < (undefined4 *******)0xb) {
          *(char *)(pppppppuVar46 + 5) = (char)((int)pppppppuVar26 << 1);
          ppppppuVar23 = (undefined4 ******)((int)pppppppuVar46 + 0x15);
          pppppppuStack_138 = pppppppuVar32;
        }
        else {
          cVar41 = SCARRY4((int)pppppppuVar26,0x11);
          cVar39 = (int)pppppppuVar26 + 0x11 < 0;
          pppppppuStack_140 = pppppppuVar32;
          if ((undefined4 *******)0xffffffef < pppppppuVar26) goto LAB_0c95e8d0;
          pppppppuStack_138 = (undefined4 *******)((uint)(pppppppuVar26 + 4) & 0xfffffff0);
          pppppppuStack_13c = pppppppuVar26;
          ppppppuVar23 = (undefined4 ******)FUN_0c689664(pppppppuStack_138);
          pppppppuStack_140[4] = pppppppuStack_13c;
          pppppppuStack_140[5] = ppppppuVar23;
          pppppppuStack_140[3] = (undefined4 ******)((uint)pppppppuStack_138 | 1);
          pppppppuVar26 = pppppppuStack_13c;
          pppppppuStack_138 = pppppppuStack_140;
        }
        func_0x0ca00680(ppppppuVar23,pppppppuStack_134,(int)pppppppuVar26 + 1);
        pppppppuVar32 = pppppppuStack_138;
      }
      else {
        ppppppuVar23 = pppppppuVar22[-3];
        ppppppuVar6 = pppppppuVar22[-2];
        pppppppuVar46[5] = pppppppuVar22[-4];
        pppppppuVar46[6] = ppppppuVar23;
        pppppppuVar46[7] = ppppppuVar6;
      }
      *(undefined1 *)(pppppppuVar32 + 6) = *(undefined1 *)(pppppppuVar22 + -1);
    }
    fVar42 = fRam2013da3c;
    fVar44 = (float)(uRam2013da38 + 1);
    fVar43 = (float)pppppppuVar17 * fRam2013da3c;
    pppppppuVar46[1] = pppppppuVar45;
    *pppppppuVar46 = (undefined4 ******)0x0;
    if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
      pppppppuVar26 = pppppppuRam2013da2c;
      if (pppppppuVar17 == (undefined4 *******)0x0) {
        pppppppuVar15 = (undefined4 *******)0x1;
        goto LAB_0c95d57c;
      }
LAB_0c95d26e:
      ppppppuVar23 = *(undefined4 *******)((int)pppppppuVar26 + (int)pppppppuVar15);
      if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
      *pppppppuVar46 = (undefined4 ******)*ppppppuVar23;
      *ppppppuVar23 = pppppppuVar46;
    }
    else {
      pppppppuVar15 = (undefined4 *******)((int)pppppppuVar17 * 2);
      if (pppppppuVar17 < (undefined4 *******)0x3) {
        pppppppuVar15 = (undefined4 *******)((int)pppppppuVar15 + 1);
      }
      else if (((int)pppppppuVar17 - 1U & (uint)pppppppuVar17) != 0) {
        pppppppuVar15 = (undefined4 *******)((int)pppppppuVar15 + 1);
      }
LAB_0c95d57c:
      fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
      pppppppuVar26 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
      if (pppppppuVar26 < pppppppuVar15) {
        pppppppuVar26 = pppppppuVar15;
      }
      if (pppppppuVar26 == (undefined4 *******)0x1) {
        if ((undefined4 *******)0x1 < pppppppuRam2013da30) {
          pppppppuVar26 = (undefined4 *******)0x2;
          goto LAB_0c95d6e8;
        }
        pppppppuVar15 = (undefined4 *******)FUN_0c689664(8);
        if (pppppppuRam2013da2c != (undefined4 *******)0x0) {
          pppppppuVar26 = (undefined4 *******)0x2;
          pppppppuVar32 = pppppppuRam2013da2c;
          pppppppuRam2013da2c = pppppppuVar15;
LAB_0c95d5ca:
          FUN_0c688864(pppppppuVar32,(int)pppppppuRam2013da30 << 2);
          goto LAB_0c95d5d8;
        }
        pppppppuRam2013da2c = pppppppuVar15;
        *pppppppuVar15 = (undefined4 ******)0x0;
        pppppppuVar26 = (undefined4 *******)0x2;
        pppppppuRam2013da30 = (undefined4 *******)0x2;
LAB_0c95d5e8:
        iVar4 = 4;
        do {
          *(undefined4 *)((int)pppppppuRam2013da2c + iVar4) = 0;
          pppppppuVar15 = pppppppuRam2013da34;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)pppppppuVar26 * 4);
        if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
          uVar31 = (int)pppppppuVar26 - 1;
          pppppppuVar32 = (undefined4 *******)pppppppuRam2013da34[1];
          if ((uVar31 & (uint)pppppppuVar26) == 0) goto LAB_0c95dcc8;
          if (pppppppuVar26 <= pppppppuVar32) {
            pppppppuVar32 =
                 (undefined4 *******)
                 ((int)pppppppuVar32 -
                 (int)pppppppuVar26 * ((uint)pppppppuVar32 / (uint)pppppppuVar26));
          }
          pppppppuRam2013da2c[(int)pppppppuVar32] = (undefined4 ******)0x2013da34;
          pppppppuVar17 = (undefined4 *******)*pppppppuVar15;
joined_r0x0c95d626:
          if (pppppppuVar17 != (undefined4 *******)0x0) {
            do {
              pppppppuVar24 = (undefined4 *******)pppppppuVar17[1];
              if (pppppppuVar26 <= pppppppuVar24) {
                pppppppuVar24 =
                     (undefined4 *******)
                     ((int)pppppppuVar24 -
                     (int)pppppppuVar26 * ((uint)pppppppuVar24 / (uint)pppppppuVar26));
              }
              if (pppppppuVar24 != pppppppuVar32) {
                if (pppppppuRam2013da2c[(int)pppppppuVar24] != (undefined4 ******)0x0)
                goto code_r0x0c95d638;
                pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar15;
              }
              pppppppuVar25 = (undefined4 *******)*pppppppuVar17;
              pppppppuVar32 = pppppppuVar24;
              pppppppuVar15 = pppppppuVar17;
              pppppppuVar17 = pppppppuVar25;
              if (pppppppuVar25 == (undefined4 *******)0x0) break;
            } while( true );
          }
        }
      }
      else {
        pppppppuVar32 = (undefined4 *******)((int)pppppppuVar26 + -1);
        if (((uint)pppppppuVar32 & (uint)pppppppuVar26) != 0) {
          pppppppuVar26 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar26);
        }
        if (pppppppuRam2013da30 < pppppppuVar26) {
          cVar41 = SBORROW4((int)pppppppuVar26,0x40000000);
          cVar39 = (int)(pppppppuVar26 + -0x10000000) < 0;
          pppppppuVar17 = pppppppuRam2013da30;
          if ((undefined4 *******)0x3fffffff < pppppppuVar26) goto LAB_0c95e8d0;
          pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar26 << 2);
          bVar40 = pppppppuRam2013da2c != (undefined4 *******)0x0;
          pppppppuVar32 = pppppppuRam2013da2c;
          pppppppuRam2013da2c = pppppppuVar15;
          if (bVar40) goto LAB_0c95d5ca;
LAB_0c95d5d8:
          pppppppuRam2013da30 = pppppppuVar26;
          *pppppppuRam2013da2c = (undefined4 ******)0x0;
          if (pppppppuVar26 != (undefined4 *******)0x1) goto LAB_0c95d5e8;
          if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
            uVar31 = 0;
            pppppppuVar32 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95dcc8:
            pppppppuVar15 = pppppppuRam2013da34;
            pppppppuRam2013da2c[(uint)pppppppuVar32 & uVar31] = (undefined4 ******)0x2013da34;
            uVar34 = (uint)pppppppuVar32 & uVar31;
            pppppppuVar32 = (undefined4 *******)*pppppppuVar15;
            while (pppppppuVar17 = pppppppuVar32, pppppppuVar17 != (undefined4 *******)0x0) {
              uVar16 = (uint)pppppppuVar17[1] & uVar31;
              if (uVar16 != uVar34) {
                if (pppppppuRam2013da2c[uVar16] == (undefined4 ******)0x0) {
                  pppppppuRam2013da2c[uVar16] = pppppppuVar15;
                }
                else {
                  *pppppppuVar15 = *pppppppuVar17;
                  *pppppppuVar17 = (undefined4 ******)*pppppppuRam2013da2c[uVar16];
                  *pppppppuRam2013da2c[uVar16] = pppppppuVar17;
                  uVar16 = uVar34;
                  pppppppuVar17 = pppppppuVar15;
                }
              }
              uVar34 = uVar16;
              pppppppuVar15 = pppppppuVar17;
              pppppppuVar32 = (undefined4 *******)*pppppppuVar17;
            }
          }
        }
        else {
LAB_0c95d6e8:
          pppppppuVar32 = pppppppuVar26;
          pppppppuVar17 = pppppppuRam2013da30;
          if (pppppppuVar32 < pppppppuRam2013da30) {
            fVar42 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
            pppppppuVar15 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
            if ((pppppppuRam2013da30 < (undefined4 *******)0x3) ||
               (((int)pppppppuRam2013da30 - 1U & (uint)pppppppuRam2013da30) != 0)) {
              pppppppuVar15 = (undefined4 *******)FUN_0c14b6ec();
              if (pppppppuVar32 < pppppppuVar15) {
LAB_0c95d81e:
                pppppppuVar32 = pppppppuVar15;
                if (pppppppuVar17 <= pppppppuVar15) goto LAB_0c95d678;
              }
              else {
LAB_0c95deb8:
                pppppppuVar15 = pppppppuRam2013da2c;
                if (pppppppuVar32 == (undefined4 *******)0x0) {
                  if (pppppppuRam2013da2c == (undefined4 *******)0x0) {
                    pppppppuVar26 = (undefined4 *******)0x0;
                    pppppppuRam2013da2c = pppppppuVar32;
                  }
                  else {
                    pppppppuRam2013da2c = pppppppuVar32;
                    FUN_0c688864(pppppppuVar15,(int)pppppppuRam2013da30 << 2);
                    pppppppuVar26 = pppppppuRam2013da2c;
                  }
                  pppppppuVar17 = (undefined4 *******)0x0;
                  pppppppuVar15 = (undefined4 *******)((int)pppppppuVar45 << 2);
                  pppppppuRam2013da30 = pppppppuVar32;
                  goto LAB_0c95d26e;
                }
              }
LAB_0c95d72e:
              cVar41 = SBORROW4((int)pppppppuVar32,0x40000000);
              cVar39 = (int)(pppppppuVar32 + -0x10000000) < 0;
              if ((undefined4 *******)0x3fffffff < pppppppuVar32) goto LAB_0c95e8d0;
            }
            else {
              if ((undefined4 *******)0x1 < pppppppuVar15) {
                pppppppuVar15 =
                     (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar15 + -1) & 0xff));
                if (pppppppuVar32 < pppppppuVar15) goto LAB_0c95d81e;
                goto LAB_0c95d72e;
              }
              if (pppppppuVar15 <= pppppppuVar32) goto LAB_0c95deb8;
              pppppppuVar32 = (undefined4 *******)0x1;
            }
            pppppppuStack_134 = pppppppuVar32;
            pppppppuVar17 = (undefined4 *******)FUN_0c689664((int)pppppppuVar32 * 4);
            pppppppuVar15 = pppppppuRam2013da2c;
            bVar40 = pppppppuRam2013da2c != (undefined4 *******)0x0;
            pppppppuRam2013da2c = pppppppuVar17;
            if (bVar40) {
              FUN_0c688864(pppppppuVar15,(int)pppppppuRam2013da30 << 2);
            }
            uVar31 = 0;
            pppppppuRam2013da30 = pppppppuStack_134;
            *pppppppuRam2013da2c = (undefined4 ******)0x0;
            if (pppppppuStack_134 == (undefined4 *******)0x1) {
              if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                pppppppuVar15 = (undefined4 *******)pppppppuRam2013da34[1];
LAB_0c95e73e:
                pppppppuVar32 = pppppppuRam2013da34;
                pppppppuRam2013da2c[(uint)pppppppuVar15 & uVar31] = (undefined4 ******)0x2013da34;
                uVar34 = (uint)pppppppuVar15 & uVar31;
                pppppppuVar15 = (undefined4 *******)*pppppppuVar32;
                while (pppppppuVar17 = pppppppuVar15, pppppppuVar17 != (undefined4 *******)0x0) {
                  uVar16 = (uint)pppppppuVar17[1] & uVar31;
                  if (uVar16 != uVar34) {
                    if (pppppppuRam2013da2c[uVar16] == (undefined4 ******)0x0) {
                      pppppppuRam2013da2c[uVar16] = pppppppuVar32;
                    }
                    else {
                      *pppppppuVar32 = *pppppppuVar17;
                      *pppppppuVar17 = (undefined4 ******)*pppppppuRam2013da2c[uVar16];
                      *pppppppuRam2013da2c[uVar16] = pppppppuVar17;
                      pppppppuVar17 = pppppppuVar32;
                      uVar16 = uVar34;
                    }
                  }
                  uVar34 = uVar16;
                  pppppppuVar32 = pppppppuVar17;
                  pppppppuVar15 = (undefined4 *******)*pppppppuVar17;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam2013da2c + iVar4) = 0;
                pppppppuVar17 = pppppppuRam2013da34;
                iVar4 = iVar4 + 4;
              } while ((int)pppppppuVar32 * 4 - iVar4 != 0);
              if (pppppppuRam2013da34 != (undefined4 *******)0x0) {
                uVar31 = (int)pppppppuStack_134 - 1;
                pppppppuVar15 = (undefined4 *******)pppppppuRam2013da34[1];
                if ((uVar31 & (uint)pppppppuStack_134) == 0) goto LAB_0c95e73e;
                if (pppppppuStack_134 <= pppppppuVar15) {
                  pppppppuVar15 =
                       (undefined4 *******)
                       ((int)pppppppuVar15 -
                       (int)pppppppuStack_134 * ((uint)pppppppuVar15 / (uint)pppppppuStack_134));
                }
                pppppppuRam2013da2c[(int)pppppppuVar15] = (undefined4 ******)0x2013da34;
                pppppppuVar32 = (undefined4 *******)*pppppppuVar17;
joined_r0x0c95d7b2:
                if (pppppppuVar32 != (undefined4 *******)0x0) {
                  do {
                    pppppppuVar26 = (undefined4 *******)pppppppuVar32[1];
                    if (pppppppuStack_134 <= pppppppuVar26) {
                      pppppppuVar26 =
                           (undefined4 *******)
                           ((int)pppppppuVar26 -
                           (int)pppppppuStack_134 * ((uint)pppppppuVar26 / (uint)pppppppuStack_134))
                      ;
                    }
                    if (pppppppuVar26 != pppppppuVar15) {
                      if (pppppppuRam2013da2c[(int)pppppppuVar26] != (undefined4 ******)0x0)
                      goto code_r0x0c95d7d2;
                      pppppppuRam2013da2c[(int)pppppppuVar26] = pppppppuVar17;
                    }
                    pppppppuVar24 = (undefined4 *******)*pppppppuVar32;
                    pppppppuVar17 = pppppppuVar32;
                    pppppppuVar32 = pppppppuVar24;
                    pppppppuVar15 = pppppppuVar26;
                    if (pppppppuVar24 == (undefined4 *******)0x0) break;
                  } while( true );
                }
              }
            }
          }
        }
      }
LAB_0c95d678:
      pppppppuVar17 = pppppppuRam2013da30;
      pppppppuVar26 = pppppppuRam2013da2c;
      if (((int)pppppppuRam2013da30 - 1U & (uint)pppppppuRam2013da30) == 0) {
        pppppppuVar45 = (undefined4 *******)((uint)pppppppuVar45 & (int)pppppppuRam2013da30 - 1U);
LAB_0c95d6d4:
        pppppppuVar15 = (undefined4 *******)((int)pppppppuVar45 << 2);
        goto LAB_0c95d26e;
      }
      if (pppppppuVar45 < pppppppuRam2013da30) goto LAB_0c95d6d4;
      iVar4 = (int)pppppppuVar45 -
              (int)pppppppuRam2013da30 * ((uint)pppppppuVar45 / (uint)pppppppuRam2013da30);
      pppppppuVar15 = (undefined4 *******)(iVar4 * 4);
      ppppppuVar23 = pppppppuRam2013da2c[iVar4];
      if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
      pppppppuVar45 = pppppppuVar46;
      *pppppppuVar46 = pppppppuRam2013da34;
      pppppppuRam2013da34 = pppppppuVar45;
      *(undefined4 *)((int)pppppppuVar26 + (int)pppppppuVar15) = 0x2013da34;
      if (*pppppppuVar46 != (undefined4 ******)0x0) {
        pppppppuVar45 = (undefined4 *******)(*pppppppuVar46)[1];
        if (((uint)pppppppuVar17 & (int)pppppppuVar17 - 1U) == 0) {
          pppppppuVar45 = (undefined4 *******)((uint)pppppppuVar45 & (int)pppppppuVar17 - 1U);
        }
        else if (pppppppuVar17 <= pppppppuVar45) {
          pppppppuVar45 =
               (undefined4 *******)
               ((int)pppppppuVar45 -
               (int)pppppppuVar17 * ((uint)pppppppuVar45 / (uint)pppppppuVar17));
        }
        pppppppuRam2013da2c[(int)pppppppuVar45] = pppppppuVar46;
      }
    }
    uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
    if (pppppppuVar22 == &ppppppuStack_90) goto LAB_0c95cfbe;
    pppppppuVar22 = pppppppuVar22 + 7;
    pppppppuVar45 = (undefined4 *******)pppppppuVar22[-7];
    pppppppuVar17 = pppppppuRam2013da30;
  } while( true );
LAB_0c95bd00:
  in_lr = (uint)(bVar1 >> 1);
  if (unaff_r9 == (byte *)(uint)(bVar1 >> 1)) goto code_r0x0c95bd0c;
  goto LAB_0c95b810;
code_r0x0c95bd0c:
  if (unaff_r9 == (byte *)0x0) goto LAB_0c95bd30;
  param_1 = (byte *)(unaff_r11 + -1);
  in_r12 = param_4;
LAB_0c95bd18:
  param_4 = param_4 + 1;
  param_2 = (byte *)(uint)*param_4;
  goto code_r0x0c95bd1c;
code_r0x0c95d7d2:
  *pppppppuVar17 = *pppppppuVar32;
  *pppppppuVar32 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar26];
  *pppppppuRam2013da2c[(int)pppppppuVar26] = pppppppuVar32;
  pppppppuVar32 = (undefined4 *******)*pppppppuVar17;
  goto joined_r0x0c95d7b2;
code_r0x0c95d638:
  *pppppppuVar15 = *pppppppuVar17;
  *pppppppuVar17 = (undefined4 ******)*pppppppuRam2013da2c[(int)pppppppuVar24];
  *pppppppuRam2013da2c[(int)pppppppuVar24] = pppppppuVar17;
  pppppppuVar17 = (undefined4 *******)*pppppppuVar15;
  goto joined_r0x0c95d626;
code_r0x0c95d914:
  *pppppppuVar17 = *pppppppuVar26;
  *pppppppuVar26 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar24];
  *pppppppuRam2013da18[(int)pppppppuVar24] = pppppppuVar26;
  pppppppuVar32 = (undefined4 *******)*pppppppuVar17;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *pppppppuVar15 = *pppppppuVar24;
  *pppppppuVar24 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar25];
  *pppppppuRam2013da18[(int)pppppppuVar25] = pppppppuVar24;
  pppppppuVar17 = (undefined4 *******)*pppppppuVar15;
  goto joined_r0x0c95d4c6;
LAB_0c95cfbe:
  if ((int)(uStack_a0 << 0x1f) < 0) {
    FUN_0c688864(uStack_98,uStack_a0 & 0xfffffffe);
  }
  if ((int)(uStack_bc << 0x1f) < 0) {
    FUN_0c688864(uStack_b4,uStack_bc & 0xfffffffe);
  }
  pppppppuVar22 = pppppppuRam2013da1c;
  pppppppuVar45 = (undefined4 *******)0x0;
  uStack_e4 = 0xc0;
  puStack_e0 = &UNK_0ca1b489;
  puStack_dc = &UNK_0ca1b365;
  auStack_d8[0] = 0;
  uStack_cc = 2;
  if (pppppppuRam2013da1c == (undefined4 *******)0x0) {
LAB_0c95d2bc:
    pppppppuVar22 = (undefined4 *******)auStack_c8;
    pppppppuVar45 = (undefined4 *******)0xc0;
    pppppppuStack_134 = pppppppuVar22;
    pppppppuVar17 = pppppppuRam2013da1c;
    do {
      pppppppuVar15 = pppppppuVar17;
      pppppppuRam2013da1c = pppppppuVar17;
      if (pppppppuVar17 == (undefined4 *******)0x0) {
LAB_0c95d334:
        pppppppuVar46 = (undefined4 *******)FUN_0c689664(0x24);
        pppppppuVar32 = pppppppuVar46 + 2;
        if (pppppppuVar32 != (undefined4 *******)0x0) {
          ppppppuVar23 = pppppppuVar22[-6];
          pppppppuVar46[2] = pppppppuVar22[-7];
          ppppppuVar6 = pppppppuVar22[-5];
          pppppppuVar46[3] = ppppppuVar23;
          pppppppuVar46[4] = ppppppuVar6;
          if ((int)((uint)*(byte *)(pppppppuVar22 + -4) << 0x1f) < 0) {
            pppppppuVar26 = (undefined4 *******)pppppppuVar22[-3];
            pppppppuStack_138 = (undefined4 *******)pppppppuVar22[-2];
            if (pppppppuVar26 < (undefined4 *******)0xb) {
              *(char *)(pppppppuVar46 + 5) = (char)((int)pppppppuVar26 << 1);
              ppppppuVar23 = (undefined4 ******)((int)pppppppuVar46 + 0x15);
              pppppppuStack_13c = pppppppuVar32;
            }
            else {
              cVar41 = SCARRY4((int)pppppppuVar26,0x11);
              cVar39 = (int)pppppppuVar26 + 0x11 < 0;
              pppppppuStack_144 = pppppppuVar32;
              if ((undefined4 *******)0xffffffef < pppppppuVar26) goto LAB_0c95e8d0;
              pppppppuStack_13c = (undefined4 *******)((uint)(pppppppuVar26 + 4) & 0xfffffff0);
              pppppppuStack_140 = pppppppuVar26;
              ppppppuVar23 = (undefined4 ******)FUN_0c689664(pppppppuStack_13c);
              pppppppuStack_144[4] = pppppppuStack_140;
              pppppppuStack_144[5] = ppppppuVar23;
              pppppppuStack_144[3] = (undefined4 ******)((uint)pppppppuStack_13c | 1);
              pppppppuVar26 = pppppppuStack_140;
              pppppppuStack_13c = pppppppuStack_144;
            }
            func_0x0ca00680(ppppppuVar23,pppppppuStack_138,(int)pppppppuVar26 + 1);
            pppppppuVar32 = pppppppuStack_13c;
          }
          else {
            ppppppuVar23 = pppppppuVar22[-3];
            ppppppuVar6 = pppppppuVar22[-2];
            pppppppuVar46[5] = pppppppuVar22[-4];
            pppppppuVar46[6] = ppppppuVar23;
            pppppppuVar46[7] = ppppppuVar6;
          }
          *(undefined1 *)(pppppppuVar32 + 6) = *(undefined1 *)(pppppppuVar22 + -1);
        }
        fVar42 = fRam2013da28;
        fVar44 = (float)(uRam2013da24 + 1);
        fVar43 = (float)pppppppuVar17 * fRam2013da28;
        pppppppuVar46[1] = pppppppuVar45;
        *pppppppuVar46 = (undefined4 ******)0x0;
        if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
          pppppppuVar26 = pppppppuRam2013da18;
          if (pppppppuVar17 == (undefined4 *******)0x0) {
            pppppppuVar15 = (undefined4 *******)0x1;
            goto LAB_0c95d41c;
          }
LAB_0c95d3aa:
          ppppppuVar23 = *(undefined4 *******)((int)pppppppuVar26 + (int)pppppppuVar15);
          if (ppppppuVar23 == (undefined4 ******)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
          *pppppppuVar46 = (undefined4 ******)*ppppppuVar23;
          *ppppppuVar23 = pppppppuVar46;
        }
        else {
          pppppppuVar15 = (undefined4 *******)((int)pppppppuVar17 * 2);
          if (pppppppuVar17 < (undefined4 *******)0x3) {
            pppppppuVar15 = (undefined4 *******)((int)pppppppuVar15 + 1);
          }
          else if (((int)pppppppuVar17 - 1U & (uint)pppppppuVar17) != 0) {
            pppppppuVar15 = (undefined4 *******)((int)pppppppuVar15 + 1);
          }
LAB_0c95d41c:
          fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
          pppppppuVar26 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
          if (pppppppuVar26 < pppppppuVar15) {
            pppppppuVar26 = pppppppuVar15;
          }
          if (pppppppuVar26 == (undefined4 *******)0x1) {
            if ((undefined4 *******)0x1 < pppppppuRam2013da1c) {
              pppppppuVar26 = (undefined4 *******)0x2;
              goto LAB_0c95d832;
            }
            pppppppuVar15 = (undefined4 *******)FUN_0c689664(8);
            if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
              pppppppuVar26 = (undefined4 *******)0x2;
              pppppppuVar32 = pppppppuRam2013da18;
              pppppppuRam2013da18 = pppppppuVar15;
LAB_0c95d46a:
              FUN_0c688864(pppppppuVar32,(int)pppppppuRam2013da1c << 2);
              goto LAB_0c95d478;
            }
            pppppppuRam2013da18 = pppppppuVar15;
            *pppppppuVar15 = (undefined4 ******)0x0;
            pppppppuVar26 = (undefined4 *******)0x2;
            pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d488:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)pppppppuRam2013da18 + iVar4) = 0;
              pppppppuVar15 = pppppppuRam2013da20;
              iVar4 = iVar4 + 4;
            } while ((int)pppppppuVar26 * 4 != iVar4);
            if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
              uVar31 = (int)pppppppuVar26 - 1;
              pppppppuVar32 = (undefined4 *******)pppppppuRam2013da20[1];
              if ((uVar31 & (uint)pppppppuVar26) == 0) goto LAB_0c95dd3a;
              if (pppppppuVar26 <= pppppppuVar32) {
                pppppppuVar32 =
                     (undefined4 *******)
                     ((int)pppppppuVar32 -
                     (int)pppppppuVar26 * ((uint)pppppppuVar32 / (uint)pppppppuVar26));
              }
              pppppppuRam2013da18[(int)pppppppuVar32] = (undefined4 ******)0x2013da20;
              pppppppuVar17 = (undefined4 *******)*pppppppuVar15;
joined_r0x0c95d4c6:
              if (pppppppuVar17 != (undefined4 *******)0x0) {
                do {
                  pppppppuVar24 = pppppppuVar17;
                  pppppppuVar25 = (undefined4 *******)pppppppuVar24[1];
                  if (pppppppuVar26 <= pppppppuVar25) {
                    pppppppuVar25 =
                         (undefined4 *******)
                         ((int)pppppppuVar25 -
                         (int)pppppppuVar26 * ((uint)pppppppuVar25 / (uint)pppppppuVar26));
                  }
                  if (pppppppuVar25 != pppppppuVar32) {
                    if (pppppppuRam2013da18[(int)pppppppuVar25] != (undefined4 ******)0x0)
                    goto code_r0x0c95d4d8;
                    pppppppuRam2013da18[(int)pppppppuVar25] = pppppppuVar15;
                  }
                  pppppppuVar17 = (undefined4 *******)*pppppppuVar24;
                  pppppppuVar15 = pppppppuVar24;
                  pppppppuVar32 = pppppppuVar25;
                  if ((undefined4 *******)*pppppppuVar24 == (undefined4 *******)0x0) break;
                } while( true );
              }
            }
          }
          else {
            pppppppuVar32 = (undefined4 *******)((int)pppppppuVar26 + -1);
            if (((uint)pppppppuVar32 & (uint)pppppppuVar26) != 0) {
              pppppppuVar26 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar26);
            }
            if (pppppppuRam2013da1c < pppppppuVar26) {
              cVar41 = SBORROW4((int)pppppppuVar26,0x40000000);
              cVar39 = (int)(pppppppuVar26 + -0x10000000) < 0;
              pppppppuVar17 = pppppppuRam2013da1c;
              if ((undefined4 *******)0x3fffffff < pppppppuVar26) goto LAB_0c95e8d0;
              pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar26 << 2);
              bVar40 = pppppppuRam2013da18 != (undefined4 *******)0x0;
              pppppppuVar32 = pppppppuRam2013da18;
              pppppppuRam2013da18 = pppppppuVar15;
              if (bVar40) goto LAB_0c95d46a;
LAB_0c95d478:
              pppppppuRam2013da1c = pppppppuVar26;
              *pppppppuRam2013da18 = (undefined4 ******)0x0;
              if (pppppppuVar26 != (undefined4 *******)0x1) goto LAB_0c95d488;
              if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                uVar31 = 0;
                pppppppuVar32 = (undefined4 *******)pppppppuRam2013da20[1];
LAB_0c95dd3a:
                pppppppuVar15 = pppppppuRam2013da20;
                pppppppuRam2013da18[(uint)pppppppuVar32 & uVar31] = (undefined4 ******)0x2013da20;
                uVar34 = (uint)pppppppuVar32 & uVar31;
                pppppppuVar32 = (undefined4 *******)*pppppppuVar15;
                while (pppppppuVar17 = pppppppuVar32, pppppppuVar17 != (undefined4 *******)0x0) {
                  uVar16 = (uint)pppppppuVar17[1] & uVar31;
                  if (uVar16 != uVar34) {
                    if (pppppppuRam2013da18[uVar16] == (undefined4 ******)0x0) {
                      pppppppuRam2013da18[uVar16] = pppppppuVar15;
                    }
                    else {
                      *pppppppuVar15 = *pppppppuVar17;
                      *pppppppuVar17 = (undefined4 ******)*pppppppuRam2013da18[uVar16];
                      *pppppppuRam2013da18[uVar16] = pppppppuVar17;
                      pppppppuVar17 = pppppppuVar15;
                      uVar16 = uVar34;
                    }
                  }
                  uVar34 = uVar16;
                  pppppppuVar15 = pppppppuVar17;
                  pppppppuVar32 = (undefined4 *******)*pppppppuVar17;
                }
              }
            }
            else {
LAB_0c95d832:
              pppppppuVar32 = pppppppuVar26;
              pppppppuVar17 = pppppppuRam2013da1c;
              if (pppppppuVar32 < pppppppuRam2013da1c) {
                fVar42 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                pppppppuVar15 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
                if ((pppppppuRam2013da1c < (undefined4 *******)0x3) ||
                   (((int)pppppppuRam2013da1c - 1U & (uint)pppppppuRam2013da1c) != 0)) {
                  pppppppuVar15 = (undefined4 *******)FUN_0c14b6ec();
                  if (pppppppuVar32 < pppppppuVar15) {
LAB_0c95d960:
                    pppppppuVar32 = pppppppuVar15;
                    if (pppppppuVar17 <= pppppppuVar15) goto LAB_0c95d518;
                  }
                  else {
LAB_0c95de86:
                    pppppppuVar15 = pppppppuRam2013da18;
                    if (pppppppuVar32 == (undefined4 *******)0x0) {
                      if (pppppppuRam2013da18 == (undefined4 *******)0x0) {
                        pppppppuVar26 = (undefined4 *******)0x0;
                        pppppppuRam2013da18 = pppppppuVar32;
                      }
                      else {
                        pppppppuRam2013da18 = pppppppuVar32;
                        FUN_0c688864(pppppppuVar15,(int)pppppppuRam2013da1c << 2);
                        pppppppuVar26 = pppppppuRam2013da18;
                      }
                      pppppppuVar17 = (undefined4 *******)0x0;
                      pppppppuVar15 = (undefined4 *******)((int)pppppppuVar45 << 2);
                      pppppppuRam2013da1c = pppppppuVar32;
                      goto LAB_0c95d3aa;
                    }
                  }
LAB_0c95d878:
                  cVar41 = SBORROW4((int)pppppppuVar32,0x40000000);
                  cVar39 = (int)(pppppppuVar32 + -0x10000000) < 0;
                  if ((undefined4 *******)0x3fffffff < pppppppuVar32) goto LAB_0c95e8d0;
                }
                else {
                  if ((undefined4 *******)0x1 < pppppppuVar15) {
                    pppppppuVar15 =
                         (undefined4 *******)
                         (1 << (0x20U - LZCOUNT((int)pppppppuVar15 + -1) & 0xff));
                    if (pppppppuVar32 < pppppppuVar15) goto LAB_0c95d960;
                    goto LAB_0c95d878;
                  }
                  if (pppppppuVar15 <= pppppppuVar32) goto LAB_0c95de86;
                  pppppppuVar32 = (undefined4 *******)0x1;
                }
                pppppppuStack_138 = pppppppuVar32;
                pppppppuVar17 = (undefined4 *******)FUN_0c689664((int)pppppppuVar32 * 4);
                pppppppuVar15 = pppppppuRam2013da18;
                bVar40 = pppppppuRam2013da18 != (undefined4 *******)0x0;
                pppppppuRam2013da18 = pppppppuVar17;
                if (bVar40) {
                  FUN_0c688864(pppppppuVar15,(int)pppppppuRam2013da1c << 2);
                }
                uVar31 = 0;
                pppppppuRam2013da1c = pppppppuStack_138;
                *pppppppuRam2013da18 = (undefined4 ******)0x0;
                if (pppppppuStack_138 == (undefined4 *******)0x1) {
                  if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                    pppppppuVar15 = (undefined4 *******)pppppppuRam2013da20[1];
LAB_0c95e6ce:
                    pppppppuVar32 = pppppppuRam2013da20;
                    pppppppuRam2013da18[(uint)pppppppuVar15 & uVar31] =
                         (undefined4 ******)0x2013da20;
                    uVar34 = (uint)pppppppuVar15 & uVar31;
                    pppppppuVar15 = (undefined4 *******)*pppppppuVar32;
                    while (pppppppuVar17 = pppppppuVar15, pppppppuVar17 != (undefined4 *******)0x0)
                    {
                      uVar16 = (uint)pppppppuVar17[1] & uVar31;
                      if (uVar16 != uVar34) {
                        if (pppppppuRam2013da18[uVar16] == (undefined4 ******)0x0) {
                          pppppppuRam2013da18[uVar16] = pppppppuVar32;
                        }
                        else {
                          *pppppppuVar32 = *pppppppuVar17;
                          *pppppppuVar17 = (undefined4 ******)*pppppppuRam2013da18[uVar16];
                          *pppppppuRam2013da18[uVar16] = pppppppuVar17;
                          pppppppuVar17 = pppppppuVar32;
                          uVar16 = uVar34;
                        }
                      }
                      uVar34 = uVar16;
                      pppppppuVar32 = pppppppuVar17;
                      pppppppuVar15 = (undefined4 *******)*pppppppuVar17;
                    }
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    *(undefined4 *)((int)pppppppuRam2013da18 + iVar4) = 0;
                    pppppppuVar17 = pppppppuRam2013da20;
                    iVar4 = iVar4 + 4;
                  } while ((int)pppppppuVar32 * 4 - iVar4 != 0);
                  if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
                    uVar31 = (int)pppppppuStack_138 - 1;
                    pppppppuVar15 = (undefined4 *******)pppppppuRam2013da20[1];
                    if ((uVar31 & (uint)pppppppuStack_138) == 0) goto LAB_0c95e6ce;
                    if (pppppppuStack_138 <= pppppppuVar15) {
                      pppppppuVar15 =
                           (undefined4 *******)
                           ((int)pppppppuVar15 -
                           (int)pppppppuStack_138 * ((uint)pppppppuVar15 / (uint)pppppppuStack_138))
                      ;
                    }
                    pppppppuRam2013da18[(int)pppppppuVar15] = (undefined4 ******)0x2013da20;
                    pppppppuVar32 = (undefined4 *******)*pppppppuVar17;
joined_r0x0c95d8fc:
                    if (pppppppuVar32 != (undefined4 *******)0x0) {
                      do {
                        pppppppuVar26 = pppppppuVar32;
                        pppppppuVar24 = (undefined4 *******)pppppppuVar26[1];
                        if (pppppppuStack_138 <= pppppppuVar24) {
                          pppppppuVar24 =
                               (undefined4 *******)
                               ((int)pppppppuVar24 -
                               (int)pppppppuStack_138 *
                               ((uint)pppppppuVar24 / (uint)pppppppuStack_138));
                        }
                        if (pppppppuVar24 != pppppppuVar15) {
                          if (pppppppuRam2013da18[(int)pppppppuVar24] != (undefined4 ******)0x0)
                          goto code_r0x0c95d914;
                          pppppppuRam2013da18[(int)pppppppuVar24] = pppppppuVar17;
                        }
                        pppppppuVar32 = (undefined4 *******)*pppppppuVar26;
                        pppppppuVar17 = pppppppuVar26;
                        pppppppuVar15 = pppppppuVar24;
                        if ((undefined4 *******)*pppppppuVar26 == (undefined4 *******)0x0) break;
                      } while( true );
                    }
                  }
                }
              }
            }
          }
LAB_0c95d518:
          pppppppuVar17 = pppppppuRam2013da1c;
          pppppppuVar26 = pppppppuRam2013da18;
          if (((int)pppppppuRam2013da1c - 1U & (uint)pppppppuRam2013da1c) == 0) {
            pppppppuVar45 =
                 (undefined4 *******)((uint)pppppppuVar45 & (int)pppppppuRam2013da1c - 1U);
LAB_0c95d6cc:
            pppppppuVar15 = (undefined4 *******)((int)pppppppuVar45 << 2);
            goto LAB_0c95d3aa;
          }
          if (pppppppuVar45 < pppppppuRam2013da1c) goto LAB_0c95d6cc;
          iVar4 = (int)pppppppuVar45 -
                  (int)pppppppuRam2013da1c * ((uint)pppppppuVar45 / (uint)pppppppuRam2013da1c);
          pppppppuVar15 = (undefined4 *******)(iVar4 * 4);
          ppppppuVar23 = pppppppuRam2013da18[iVar4];
          if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
          pppppppuVar45 = pppppppuVar46;
          *pppppppuVar46 = pppppppuRam2013da20;
          pppppppuRam2013da20 = pppppppuVar45;
          *(undefined4 *)((int)pppppppuVar26 + (int)pppppppuVar15) = 0x2013da20;
          if (*pppppppuVar46 != (undefined4 ******)0x0) {
            pppppppuVar45 = (undefined4 *******)(*pppppppuVar46)[1];
            if (((uint)pppppppuVar17 & (int)pppppppuVar17 - 1U) == 0) {
              pppppppuVar45 = (undefined4 *******)((uint)pppppppuVar45 & (int)pppppppuVar17 - 1U);
            }
            else if (pppppppuVar17 <= pppppppuVar45) {
              pppppppuVar45 =
                   (undefined4 *******)
                   ((int)pppppppuVar45 -
                   (int)pppppppuVar17 * ((uint)pppppppuVar45 / (uint)pppppppuVar17));
            }
            pppppppuRam2013da18[(int)pppppppuVar45] = pppppppuVar46;
          }
        }
        uRam2013da24 = uRam2013da24 + 1;
      }
      else {
        uVar31 = (int)pppppppuVar17 - 1;
        if (((uint)pppppppuVar17 & uVar31) == 0) {
          pppppppuVar32 = (undefined4 *******)((uint)pppppppuVar45 & uVar31);
        }
        else {
          pppppppuVar32 = pppppppuVar45;
          if (pppppppuVar17 <= pppppppuVar45) {
            pppppppuVar32 =
                 (undefined4 *******)
                 ((int)pppppppuVar45 -
                 (int)pppppppuVar17 * ((uint)pppppppuVar45 / (uint)pppppppuVar17));
          }
        }
        pppppppuVar15 = (undefined4 *******)((int)pppppppuVar32 << 2);
        if ((pppppppuRam2013da18[(int)pppppppuVar32] == (undefined4 ******)0x0) ||
           (pppppuVar10 = *pppppppuRam2013da18[(int)pppppppuVar32],
           pppppuVar10 == (undefined4 *****)0x0)) goto LAB_0c95d334;
        if (((uint)pppppppuVar17 & uVar31) == 0) {
          do {
            if (pppppppuVar45 == (undefined4 *******)pppppuVar10[1]) {
              if (pppppppuVar45 == (undefined4 *******)pppppuVar10[2]) goto joined_r0x0c95d3fc;
            }
            else if (pppppppuVar32 != (undefined4 *******)((uint)pppppuVar10[1] & uVar31)) break;
            pppppuVar10 = (undefined4 *****)*pppppuVar10;
          } while (pppppuVar10 != (undefined4 *****)0x0);
          goto LAB_0c95d334;
        }
        while( true ) {
          pppppppuVar46 = (undefined4 *******)pppppuVar10[1];
          if (pppppppuVar45 != pppppppuVar46) {
            if (pppppppuVar17 <= pppppppuVar46) {
              pppppppuVar46 =
                   (undefined4 *******)
                   ((int)pppppppuVar46 -
                   (int)pppppppuVar17 * ((uint)pppppppuVar46 / (uint)pppppppuVar17));
            }
            if (pppppppuVar32 == pppppppuVar46) goto LAB_0c95d308;
            goto LAB_0c95d334;
          }
          if (pppppppuVar45 == (undefined4 *******)pppppuVar10[2]) break;
LAB_0c95d308:
          pppppuVar10 = (undefined4 *****)*pppppuVar10;
          if (pppppuVar10 == (undefined4 *****)0x0) goto LAB_0c95d334;
        }
      }
joined_r0x0c95d3fc:
      if (pppppppuVar22 == pppppppuStack_134) goto LAB_0c95d10c;
      pppppppuVar22 = pppppppuVar22 + 7;
      pppppppuVar45 = (undefined4 *******)pppppppuVar22[-7];
      pppppppuVar17 = pppppppuRam2013da1c;
    } while( true );
  }
  do {
    pppppppuRam2013da18[(int)pppppppuVar45] = (undefined4 ******)0x0;
    pppppppuVar17 = pppppppuRam2013da20;
    pppppppuVar45 = (undefined4 *******)((int)pppppppuVar45 + 1);
  } while (pppppppuVar22 != pppppppuVar45);
  pppppppuRam2013da20 = (undefined4 *******)0x0;
  uRam2013da24 = 0;
  if (pppppppuVar17 == (undefined4 *******)0x0) goto LAB_0c95d2bc;
  pppppppuVar17[2] = (undefined4 ******)0xc0;
  pppppppuVar17[3] = (undefined4 ******)&UNK_0ca1b489;
  pppppppuVar17[4] = (undefined4 ******)&UNK_0ca1b365;
  FUN_0c15daf8(pppppppuVar17 + 5,auStack_d8);
  *(undefined1 *)(pppppppuVar17 + 8) = uStack_cc;
  pppppppuVar22 = (undefined4 *******)pppppppuVar17[2];
  ppppppuVar23 = *pppppppuVar17;
  pppppppuVar17[1] = pppppppuVar22;
  if (pppppppuRam2013da1c != (undefined4 *******)0x0) {
    uVar34 = (int)pppppppuRam2013da1c - 1;
    uVar31 = (uint)pppppppuRam2013da1c & uVar34;
    if (uVar31 == 0) {
      pppppppuVar45 = (undefined4 *******)((uint)pppppppuVar22 & uVar34);
    }
    else {
      pppppppuVar45 = pppppppuVar22;
      if (pppppppuRam2013da1c <= pppppppuVar22) {
        pppppppuVar45 =
             (undefined4 *******)
             ((int)pppppppuVar22 -
             (int)pppppppuRam2013da1c * ((uint)pppppppuVar22 / (uint)pppppppuRam2013da1c));
      }
    }
    if ((pppppppuRam2013da18[(int)pppppppuVar45] == (undefined4 ******)0x0) ||
       (pppppuVar10 = *pppppppuRam2013da18[(int)pppppppuVar45], pppppuVar10 == (undefined4 *****)0x0
       )) {
      fVar43 = (float)(uRam2013da24 + 1);
      fVar42 = (float)pppppppuRam2013da1c * fRam2013da28;
      if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) goto LAB_0c95da8c;
LAB_0c95dae0:
      pppppppuVar22 = (undefined4 *******)((int)pppppppuRam2013da1c * 2);
      if (pppppppuRam2013da1c < (undefined4 *******)0x3) {
        fVar42 = (float)FPRoundInt(fVar43 / fRam2013da28,0x20,1,0);
        pppppppuVar45 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (pppppppuVar45 < (undefined4 *******)((int)pppppppuVar22 + 1)) {
          pppppppuVar45 = (undefined4 *******)((int)pppppppuVar22 + 1);
        }
        pppppppuVar32 = (undefined4 *******)((int)pppppppuVar45 + -1);
        if (((uint)pppppppuVar32 & (uint)pppppppuVar45) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
        pppppppuVar45 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar45);
LAB_0c95db20:
        if (pppppppuRam2013da1c < pppppppuVar45) goto LAB_0c95d9bc;
        if (pppppppuVar45 < pppppppuRam2013da1c) goto LAB_0c95db28;
        goto LAB_0c95da7e;
      }
      fVar42 = (float)FPRoundInt(fVar43 / fRam2013da28,0x20,1,0);
      pppppppuVar32 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
      if (uVar31 != 0) {
        pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
      }
      pppppppuVar45 = pppppppuVar22;
      if (pppppppuVar22 < pppppppuVar32) {
        pppppppuVar45 = pppppppuVar32;
      }
      if (pppppppuVar45 != (undefined4 *******)0x1) {
        pppppppuVar32 = (undefined4 *******)((int)pppppppuVar45 + -1);
        if (((uint)pppppppuVar32 & (uint)pppppppuVar45) != 0) goto LAB_0c95db14;
        goto LAB_0c95db20;
      }
      pppppppuVar45 = (undefined4 *******)0x2;
LAB_0c95db28:
      pppppppuVar15 = pppppppuRam2013da1c;
      fVar42 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
      pppppppuVar46 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
      pppppppuVar22 = pppppppuVar45;
      if (((undefined4 *******)0x2 < pppppppuRam2013da1c) &&
         (pppppppuVar32 = (undefined4 *******)((int)pppppppuRam2013da1c + -1),
         ((uint)pppppppuVar32 & (uint)pppppppuRam2013da1c) == 0)) {
        if ((undefined4 *******)0x1 < pppppppuVar46) {
          pppppppuVar32 = (undefined4 *******)(0x20 - LZCOUNT((int)pppppppuVar46 + -1));
          pppppppuVar46 = (undefined4 *******)(1 << ((uint)pppppppuVar32 & 0xff));
          if (pppppppuVar45 < pppppppuVar46) goto LAB_0c95dfb6;
          goto LAB_0c95dfbc;
        }
        if (pppppppuVar46 <= pppppppuVar45) goto LAB_0c95db58;
        pppppppuVar22 = (undefined4 *******)0x1;
LAB_0c95dfc4:
        pppppppuVar15 = (undefined4 *******)FUN_0c689664((int)pppppppuVar22 * 4);
        pppppppuVar45 = pppppppuRam2013da18;
        bVar40 = pppppppuRam2013da18 != (undefined4 *******)0x0;
        pppppppuRam2013da18 = pppppppuVar15;
        if (bVar40) {
          FUN_0c688864(pppppppuVar45,(int)pppppppuRam2013da1c << 2);
        }
        uVar31 = 0;
        pppppppuRam2013da1c = pppppppuVar22;
        *pppppppuRam2013da18 = (undefined4 ******)0x0;
        if (pppppppuVar22 == (undefined4 *******)0x1) {
          if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
            pppppppuVar15 = (undefined4 *******)pppppppuRam2013da20[1];
LAB_0c95e82a:
            pppppppuVar22 = pppppppuRam2013da20;
            pppppppuRam2013da18[(uint)pppppppuVar15 & uVar31] = (undefined4 ******)0x2013da20;
            uVar34 = (uint)pppppppuVar15 & uVar31;
            pppppppuVar45 = (undefined4 *******)*pppppppuVar22;
            while (pppppppuVar15 = pppppppuVar45, pppppppuVar15 != (undefined4 *******)0x0) {
              uVar16 = (uint)pppppppuVar15[1] & uVar31;
              if (uVar16 != uVar34) {
                if (pppppppuRam2013da18[uVar16] == (undefined4 ******)0x0) {
                  pppppppuRam2013da18[uVar16] = pppppppuVar22;
                }
                else {
                  *pppppppuVar22 = *pppppppuVar15;
                  *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da18[uVar16];
                  *pppppppuRam2013da18[uVar16] = pppppppuVar15;
                  pppppppuVar15 = pppppppuVar22;
                  uVar16 = uVar34;
                }
              }
              uVar34 = uVar16;
              pppppppuVar22 = pppppppuVar15;
              pppppppuVar45 = (undefined4 *******)*pppppppuVar15;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)((int)pppppppuRam2013da18 + iVar4) = 0;
            pppppppuVar45 = pppppppuRam2013da20;
            iVar4 = iVar4 + 4;
          } while ((int)pppppppuVar22 * 4 != iVar4);
          if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
            uVar31 = (int)pppppppuVar22 - 1;
            pppppppuVar15 = (undefined4 *******)pppppppuRam2013da20[1];
            if ((uVar31 & (uint)pppppppuVar22) == 0) goto LAB_0c95e82a;
            if (pppppppuVar22 <= pppppppuVar15) {
              pppppppuVar15 =
                   (undefined4 *******)
                   ((int)pppppppuVar15 -
                   (int)pppppppuVar22 * ((uint)pppppppuVar15 / (uint)pppppppuVar22));
            }
            pppppppuRam2013da18[(int)pppppppuVar15] = (undefined4 ******)0x2013da20;
            pppppppuVar32 = (undefined4 *******)*pppppppuVar45;
            while (pppppppuVar46 = pppppppuVar32, pppppppuVar46 != (undefined4 *******)0x0) {
              pppppppuVar26 = (undefined4 *******)pppppppuVar46[1];
              if (pppppppuVar22 <= pppppppuVar26) {
                pppppppuVar26 =
                     (undefined4 *******)
                     ((int)pppppppuVar26 -
                     (int)pppppppuVar22 * ((uint)pppppppuVar26 / (uint)pppppppuVar22));
              }
              if (pppppppuVar26 != pppppppuVar15) {
                if (pppppppuRam2013da18[(int)pppppppuVar26] == (undefined4 ******)0x0) {
                  pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar45;
                }
                else {
                  *pppppppuVar45 = *pppppppuVar46;
                  *pppppppuVar46 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar26];
                  *pppppppuRam2013da18[(int)pppppppuVar26] = pppppppuVar46;
                  pppppppuVar46 = pppppppuVar45;
                  pppppppuVar26 = pppppppuVar15;
                }
              }
              pppppppuVar15 = pppppppuVar26;
              pppppppuVar45 = pppppppuVar46;
              pppppppuVar32 = (undefined4 *******)*pppppppuVar46;
            }
          }
        }
        goto LAB_0c95da7e;
      }
      pppppppuVar46 = (undefined4 *******)FUN_0c14b6ec();
      if (pppppppuVar45 < pppppppuVar46) {
LAB_0c95dfb6:
        pppppppuVar22 = pppppppuVar46;
        if (pppppppuVar15 <= pppppppuVar46) goto LAB_0c95da7e;
LAB_0c95dfbc:
        cVar41 = SBORROW4((int)pppppppuVar22,0x40000000);
        cVar39 = (int)(pppppppuVar22 + -0x10000000) < 0;
        if ((undefined4 *******)0x3fffffff < pppppppuVar22) goto LAB_0c95e8d0;
        goto LAB_0c95dfc4;
      }
LAB_0c95db58:
      pppppppuVar15 = pppppppuRam2013da18;
      if (pppppppuVar45 != (undefined4 *******)0x0) goto LAB_0c95dfbc;
      bVar40 = pppppppuRam2013da18 != (undefined4 *******)0x0;
      pppppppuRam2013da18 = pppppppuVar45;
      if (bVar40) {
        FUN_0c688864(pppppppuVar15,(int)pppppppuRam2013da1c << 2);
        pppppppuVar15 = pppppppuRam2013da18;
      }
      pppppppuVar32 = (undefined4 *******)0x0;
      uVar34 = 0xffffffff;
      pppppppuVar22 = (undefined4 *******)pppppppuVar17[1];
      pppppppuRam2013da1c = pppppppuVar45;
      goto LAB_0c95db8a;
    }
    if (uVar31 == 0) {
      do {
        while (pppppppuVar22 != (undefined4 *******)pppppuVar10[1]) {
          if ((pppppppuVar45 != (undefined4 *******)(uVar34 & (uint)pppppuVar10[1])) ||
             (pppppuVar10 = (undefined4 *****)*pppppuVar10, pppppuVar10 == (undefined4 *****)0x0))
          goto LAB_0c95dc04;
        }
        if ((undefined4 ******)pppppuVar10[2] == pppppppuVar17[2]) goto LAB_0c95d0ce;
        pppppuVar10 = (undefined4 *****)*pppppuVar10;
      } while (pppppuVar10 != (undefined4 *****)0x0);
    }
    else {
      while( true ) {
        pppppppuVar15 = (undefined4 *******)pppppuVar10[1];
        if (pppppppuVar22 == pppppppuVar15) {
          if (pppppppuVar17[2] != (undefined4 ******)pppppuVar10[2]) goto LAB_0c95d0b8;
          goto LAB_0c95d0ce;
        }
        if (pppppppuVar15 < pppppppuRam2013da1c) break;
        if (pppppppuVar45 !=
            (undefined4 *******)
            ((int)pppppppuVar15 -
            (int)pppppppuRam2013da1c * ((uint)pppppppuVar15 / (uint)pppppppuRam2013da1c)))
        goto LAB_0c95dc04;
LAB_0c95d0b8:
        pppppuVar10 = (undefined4 *****)*pppppuVar10;
        if (pppppuVar10 == (undefined4 *****)0x0) goto LAB_0c95dc04;
      }
      if (pppppppuVar45 == pppppppuVar15) goto LAB_0c95d0b8;
    }
LAB_0c95dc04:
    fVar43 = (float)(uRam2013da24 + 1);
    fVar42 = (float)pppppppuRam2013da1c * fRam2013da28;
    if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42))) goto LAB_0c95dae0;
    uVar31 = (uint)pppppppuRam2013da1c & uVar34;
    goto LAB_0c95da8c;
  }
  fVar42 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
  pppppppuVar45 = (undefined4 *******)((uint)(0.0 < fVar42) * (int)fVar42);
  if (pppppppuVar45 < (undefined4 *******)0x2) {
    pppppppuVar22 = (undefined4 *******)FUN_0c689664(8);
    if (pppppppuRam2013da18 != (undefined4 *******)0x0) {
      pppppppuVar45 = (undefined4 *******)0x2;
      pppppppuVar15 = pppppppuRam2013da18;
      pppppppuRam2013da18 = pppppppuVar22;
LAB_0c95d9d6:
      FUN_0c688864(pppppppuVar15,(int)pppppppuRam2013da1c << 2);
      goto LAB_0c95d9e4;
    }
    pppppppuVar45 = (undefined4 *******)0x2;
    pppppppuRam2013da18 = pppppppuVar22;
    *pppppppuVar22 = (undefined4 ******)0x0;
    pppppppuRam2013da1c = (undefined4 *******)0x2;
LAB_0c95d9f2:
    iVar4 = 4;
    do {
      *(undefined4 *)((int)pppppppuRam2013da18 + iVar4) = 0;
      pppppppuVar22 = pppppppuRam2013da20;
      iVar4 = iVar4 + 4;
    } while (iVar4 != (int)pppppppuVar45 * 4);
    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
      uVar31 = (int)pppppppuVar45 - 1;
      pppppppuVar15 = (undefined4 *******)pppppppuRam2013da20[1];
      if ((uVar31 & (uint)pppppppuVar45) == 0) goto LAB_0c95def8;
      if (pppppppuVar45 <= pppppppuVar15) {
        pppppppuVar15 =
             (undefined4 *******)
             ((int)pppppppuVar15 - (int)pppppppuVar45 * ((uint)pppppppuVar15 / (uint)pppppppuVar45))
        ;
      }
      pppppppuRam2013da18[(int)pppppppuVar15] = (undefined4 ******)0x2013da20;
      pppppppuVar32 = (undefined4 *******)*pppppppuVar22;
      if (pppppppuVar32 == (undefined4 *******)0x0) goto LAB_0c95da7e;
      do {
        pppppppuVar46 = (undefined4 *******)pppppppuVar32[1];
        if (pppppppuVar45 <= pppppppuVar46) {
          pppppppuVar46 =
               (undefined4 *******)
               ((int)pppppppuVar46 -
               (int)pppppppuVar45 * ((uint)pppppppuVar46 / (uint)pppppppuVar45));
        }
        if (pppppppuVar46 == pppppppuVar15) {
LAB_0c95da72:
          pppppppuVar26 = (undefined4 *******)*pppppppuVar32;
          pppppppuVar22 = pppppppuVar32;
          pppppppuVar15 = pppppppuVar46;
        }
        else {
          if (pppppppuRam2013da18[(int)pppppppuVar46] == (undefined4 ******)0x0) {
            pppppppuRam2013da18[(int)pppppppuVar46] = pppppppuVar22;
            goto LAB_0c95da72;
          }
          *pppppppuVar22 = *pppppppuVar32;
          *pppppppuVar32 = (undefined4 ******)*pppppppuRam2013da18[(int)pppppppuVar46];
          *pppppppuRam2013da18[(int)pppppppuVar46] = pppppppuVar32;
          pppppppuVar26 = (undefined4 *******)*pppppppuVar22;
        }
        pppppppuVar32 = pppppppuVar26;
      } while (pppppppuVar32 != (undefined4 *******)0x0);
    }
  }
  else {
    if (pppppppuVar45 == (undefined4 *******)0x0) {
      pppppppuVar45 = (undefined4 *******)0x1;
    }
    pppppppuVar32 = (undefined4 *******)((int)pppppppuVar45 + -1);
    if (((uint)pppppppuVar32 & (uint)pppppppuVar45) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
    cVar41 = SBORROW4((int)pppppppuVar45,0x40000000);
    cVar39 = (int)(pppppppuVar45 + -0x10000000) < 0;
    if ((undefined4 *******)0x3fffffff < pppppppuVar45) goto LAB_0c95e8d0;
    pppppppuVar22 = (undefined4 *******)FUN_0c689664((int)pppppppuVar45 << 2);
    bVar40 = pppppppuRam2013da18 != (undefined4 *******)0x0;
    pppppppuVar15 = pppppppuRam2013da18;
    pppppppuRam2013da18 = pppppppuVar22;
    if (bVar40) goto LAB_0c95d9d6;
LAB_0c95d9e4:
    uVar31 = 0;
    pppppppuRam2013da1c = pppppppuVar45;
    *pppppppuRam2013da18 = (undefined4 ******)0x0;
    if (pppppppuVar45 != (undefined4 *******)0x1) goto LAB_0c95d9f2;
    if (pppppppuRam2013da20 != (undefined4 *******)0x0) {
      pppppppuVar15 = (undefined4 *******)pppppppuRam2013da20[1];
LAB_0c95def8:
      pppppppuVar22 = pppppppuRam2013da20;
      pppppppuRam2013da18[(uint)pppppppuVar15 & uVar31] = (undefined4 ******)0x2013da20;
      uVar34 = (uint)pppppppuVar15 & uVar31;
      pppppppuVar45 = (undefined4 *******)*pppppppuVar22;
      while (pppppppuVar15 = pppppppuVar45, pppppppuVar15 != (undefined4 *******)0x0) {
        uVar16 = (uint)pppppppuVar15[1] & uVar31;
        if (uVar16 != uVar34) {
          if (pppppppuRam2013da18[uVar16] == (undefined4 ******)0x0) {
            pppppppuRam2013da18[uVar16] = pppppppuVar22;
          }
          else {
            *pppppppuVar22 = *pppppppuVar15;
            *pppppppuVar15 = (undefined4 ******)*pppppppuRam2013da18[uVar16];
            *pppppppuRam2013da18[uVar16] = pppppppuVar15;
            pppppppuVar15 = pppppppuVar22;
            uVar16 = uVar34;
          }
        }
        uVar34 = uVar16;
        pppppppuVar22 = pppppppuVar15;
        pppppppuVar45 = (undefined4 *******)*pppppppuVar15;
      }
    }
  }
LAB_0c95da7e:
  uVar34 = (int)pppppppuRam2013da1c - 1;
  pppppppuVar22 = (undefined4 *******)pppppppuVar17[1];
  uVar31 = (uint)pppppppuRam2013da1c & uVar34;
LAB_0c95da8c:
  pppppppuVar32 = pppppppuRam2013da1c;
  pppppppuVar15 = pppppppuRam2013da18;
  if (uVar31 == 0) {
LAB_0c95db8a:
    pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 & uVar34);
    ppppppuVar6 = pppppppuVar15[(int)pppppppuVar22];
    uVar31 = 0;
    if (ppppppuVar6 != (undefined4 ******)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
    *pppppppuVar17 = pppppppuRam2013da20;
    pppppppuRam2013da20 = pppppppuVar17;
    pppppppuRam2013da18[(int)pppppppuVar22] = (undefined4 ******)0x2013da20;
    if (*pppppppuVar17 != (undefined4 ******)0x0) {
      pppppppuVar22 = (undefined4 *******)(*pppppppuVar17)[1];
      if (uVar31 == 0) {
        pppppppuVar22 = (undefined4 *******)((uint)pppppppuVar22 & uVar34);
      }
      else if (pppppppuVar32 <= pppppppuVar22) {
        pppppppuVar22 =
             (undefined4 *******)
             ((int)pppppppuVar22 - (int)pppppppuVar32 * ((uint)pppppppuVar22 / (uint)pppppppuVar32))
        ;
      }
      pppppppuRam2013da18[(int)pppppppuVar22] = pppppppuVar17;
    }
  }
  else {
    if (pppppppuRam2013da1c <= pppppppuVar22) {
      pppppppuVar22 =
           (undefined4 *******)
           ((int)pppppppuVar22 -
           (int)pppppppuRam2013da1c * ((uint)pppppppuVar22 / (uint)pppppppuRam2013da1c));
    }
    ppppppuVar6 = pppppppuRam2013da18[(int)pppppppuVar22];
    if (ppppppuVar6 == (undefined4 ******)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
    *pppppppuVar17 = (undefined4 ******)*ppppppuVar6;
    *ppppppuVar6 = pppppppuVar17;
  }
  uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
  if (ppppppuVar23 != (undefined4 ******)0x0) {
    bVar1 = *(byte *)(ppppppuVar23 + 5);
    ppppppuVar6 = (undefined4 ******)*ppppppuVar23;
    while( true ) {
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(ppppppuVar23,0x24);
        if (ppppppuVar6 != (undefined4 ******)0x0) goto LAB_0c95d0e6;
        break;
      }
      FUN_0c688864(ppppppuVar23[7],(uint)ppppppuVar23[5] & 0xfffffffe);
      FUN_0c688864(ppppppuVar23,0x24);
      if (ppppppuVar6 == (undefined4 ******)0x0) break;
LAB_0c95d0e6:
      bVar1 = *(byte *)(ppppppuVar6 + 5);
      ppppppuVar23 = ppppppuVar6;
      ppppppuVar6 = (undefined4 ******)*ppppppuVar6;
    }
  }
LAB_0c95d10c:
  if ((int)(auStack_d8[0] << 0x1f) < 0) {
    FUN_0c688864(uStack_d0,auStack_d8[0] & 0xfffffffe);
  }
  ppppppuVar23 = ppppppuRam2013da14;
  pppppppuVar22 = pppppppuRam2013da10;
  pppppppuVar32 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
  pppppppuVar17 = (undefined4 *******)0x2013da0c;
  if ((int)pppppppuVar32 << 0x1f < 0) {
    if (pppppppuRam2013da10 < (undefined4 *******)0xb) {
      auStack_c8[0] = (char)((int)pppppppuRam2013da10 << 1);
      ppppppuVar6 = (undefined4 ******)(auStack_c8 + 1);
    }
    else {
      cVar41 = SCARRY4((int)pppppppuRam2013da10,0x11);
      cVar39 = (int)pppppppuRam2013da10 + 0x11 < 0;
      pppppppuVar45 = pppppppuRam2013da10;
      if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
      pppppppuVar45 = pppppppuRam2013da10 + 4;
      ppppppuVar6 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar45 & 0xfffffff0);
      auStack_c8 = (undefined1  [4])((uint)pppppppuVar45 & 0xfffffff0 | 1);
      pppppppuStack_c4 = pppppppuVar22;
      ppppppuStack_c0 = ppppppuVar6;
    }
    func_0x0ca00680(ppppppuVar6,ppppppuVar23,(int)pppppppuVar22 + 1);
  }
  else {
    auStack_c8 = (undefined1  [4])ppppppuRam2013da0c;
    pppppppuStack_c4 = pppppppuRam2013da10;
    ppppppuStack_c0 = ppppppuRam2013da14;
  }
  pppppppuStack_134 = (undefined4 *******)auStack_c8;
  uVar3 = FUN_0c8cb898();
  FUN_0c95b658(pppppppuStack_134,0x2013da2c,uVar3);
  if ((int)auStack_c8 << 0x1f < 0) {
    FUN_0c688864(ppppppuStack_c0,(uint)auStack_c8 & 0xfffffffe);
  }
  ppppppuVar23 = ppppppuRam2013da14;
  pppppppuVar22 = pppppppuRam2013da10;
  pppppppuVar32 = (undefined4 *******)((uint)ppppppuRam2013da0c & 0xff);
  if (-1 < (int)pppppppuVar32 << 0x1f) {
    *pppppppuStack_134 = ppppppuRam2013da0c;
    pppppppuStack_134[1] = pppppppuRam2013da10;
    pppppppuStack_134[2] = ppppppuRam2013da14;
    goto LAB_0c95d158;
  }
  if (pppppppuRam2013da10 < (undefined4 *******)0xb) {
    auStack_c8[0] = (char)((int)pppppppuRam2013da10 << 1);
    ppppppuVar6 = (undefined4 ******)(auStack_c8 + 1);
  }
  else {
    cVar41 = SCARRY4((int)pppppppuRam2013da10,0x11);
    cVar39 = (int)pppppppuRam2013da10 + 0x11 < 0;
    pppppppuVar45 = pppppppuRam2013da10;
    if ((undefined4 *******)0xffffffef < pppppppuRam2013da10) goto LAB_0c95e8d0;
    pppppppuVar45 = pppppppuRam2013da10 + 4;
    ppppppuVar6 = (undefined4 ******)FUN_0c689664((uint)pppppppuVar45 & 0xfffffff0);
    auStack_c8 = (undefined1  [4])((uint)pppppppuVar45 & 0xfffffff0 | 1);
    pppppppuStack_c4 = pppppppuVar22;
    ppppppuStack_c0 = ppppppuVar6;
  }
  func_0x0ca00680(ppppppuVar6,ppppppuVar23,(int)pppppppuVar22 + 1);
LAB_0c95d158:
  uVar3 = FUN_0c8cb898();
  FUN_0c95c21c(pppppppuStack_134,0x2013da18,uVar3);
  if ((int)auStack_c8 << 0x1f < 0) {
    FUN_0c688864(ppppppuStack_c0,(uint)auStack_c8 & 0xfffffffe);
    return;
  }
  return;
LAB_0c95bd30:
  piVar30 = (int *)unaff_r7[4];
LAB_0c95b8ae:
  if (unaff_r7[0xe] != 0) {
    FUN_0c95b4ac();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c95b4ac();
  }
  uVar31 = piVar30[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar36 = (byte *)unaff_r7[5] + 1;
    uVar34 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar16 = uVar34;
    pbVar14 = pbVar36;
    if (3 < uVar34) goto LAB_0c95b8e8;
LAB_0c95bae4:
    uVar27 = uVar34;
    uVar16 = uVar34;
    pbVar14 = pbVar36;
    if (uVar34 != 2) goto LAB_0c95b920;
LAB_0c95baf0:
    uVar34 = uVar34 ^ (uint)pbVar36[1] << 8;
  }
  else {
    uVar34 = *(uint *)(unaff_r7[5] + 4);
    pbVar36 = *(byte **)(unaff_r7[5] + 8);
    uVar16 = uVar34;
    pbVar14 = pbVar36;
    if (uVar34 < 4) goto LAB_0c95bae4;
LAB_0c95b8e8:
    pbVar36 = pbVar14 + (uVar16 - 4 & 0xfffffffc) + 4;
    pbVar8 = pbVar14;
    uVar34 = uVar16;
    do {
      pbVar2 = pbVar8 + 4;
      uVar34 = uVar34 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar2;
    } while (pbVar2 != pbVar36);
    uVar27 = uVar16 & 3;
    if ((uVar16 & 3) == 2) goto LAB_0c95baf0;
LAB_0c95b920:
    if (uVar27 == 3) {
      uVar34 = uVar34 ^ (uint)pbVar36[2] << 0x10 ^ (uint)pbVar36[1] << 8;
    }
    else if (uVar27 != 1) goto LAB_0c95b934;
  }
  uVar34 = (*pbVar36 ^ uVar34) * 0x5bd1e995;
LAB_0c95b934:
  if (uVar31 != 0) {
    uVar27 = (uVar34 ^ uVar34 >> 0xd) * 0x5bd1e995;
    uVar34 = uVar31 - 1;
    uVar27 = uVar27 ^ uVar27 >> 0xf;
    unaff_r7[5] = uVar34 & uVar31;
    if ((uVar34 & uVar31) == 0) {
      uVar35 = uVar27 & uVar34;
    }
    else {
      uVar35 = uVar27;
      if (uVar31 <= uVar27) {
        uVar35 = uVar27 - uVar31 * (uVar27 / uVar31);
      }
    }
    piVar30 = *(int **)(*piVar30 + uVar35 * 4);
    if (piVar30 != (int *)0x0) {
      for (piVar30 = (int *)*piVar30; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
        uVar19 = piVar30[1];
        if (uVar27 == uVar19) {
LAB_0c95b996:
          uVar19 = (uint)*(byte *)(piVar30 + 2);
          pbVar36 = (byte *)(piVar30 + 2);
          if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c95b9a2;
LAB_0c95bb22:
          if (uVar16 == uVar19 >> 1) {
            if (uVar16 == 0) goto LAB_0c95bb4e;
            pbVar2 = pbVar14 + -1;
            pbVar8 = pbVar36;
            while( true ) {
              pbVar8 = pbVar8 + 1;
              pbVar2 = pbVar2 + 1;
              if (*pbVar8 != *pbVar2) break;
              if (pbVar36 + ((uVar19 >> 1) - (int)pbVar8) == (byte *)0x0) goto LAB_0c95bb4e;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar31 <= uVar19) {
                uVar19 = uVar19 - uVar31 * (uVar19 / uVar31);
              }
              if (uVar35 != uVar19) {
                return;
              }
              piVar30 = (int *)*piVar30;
              if (piVar30 == (int *)0x0) {
                return;
              }
              uVar19 = piVar30[1];
            } while (uVar27 != uVar19);
            goto LAB_0c95b996;
          }
          do {
            if (uVar35 != (uVar19 & uVar34)) {
              return;
            }
            piVar30 = (int *)*piVar30;
            if (piVar30 == (int *)0x0) {
              return;
            }
            uVar19 = piVar30[1];
          } while (uVar19 != uVar27);
          uVar19 = (uint)*(byte *)(piVar30 + 2);
          pbVar36 = (byte *)(piVar30 + 2);
          if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c95bb22;
LAB_0c95b9a2:
          if (*(uint *)(pbVar36 + 4) == uVar16) {
            uVar3 = *(undefined4 *)(pbVar36 + 8);
            unaff_r7[4] = pbVar14;
            iVar4 = FUN_0c130b48(uVar3,pbVar14,uVar16);
            pbVar14 = (byte *)unaff_r7[4];
            if (iVar4 == 0) {
LAB_0c95bb4e:
              piVar11 = *(int **)(unaff_r7[3] + 8);
              if (piVar11 == (int *)0x0) {
                return;
              }
              piVar30 = piVar30 + 6;
              do {
                piVar28 = *(int **)(pbVar36 + 0x10);
                piVar12 = piVar30;
                piVar29 = piVar30;
                if (piVar28 != (int *)0x0) {
                  iVar4 = piVar28[4];
                  do {
                    piVar12 = piVar28;
                    if (piVar11[2] < iVar4) {
                      piVar20 = (int *)*piVar28;
                      piVar29 = piVar28;
                    }
                    else {
                      if (piVar11[2] <= iVar4) {
                        if (*piVar29 != 0) goto LAB_0c95bc6c;
                        break;
                      }
                      piVar20 = (int *)piVar28[1];
                      piVar29 = piVar28 + 1;
                    }
                    if (piVar20 == (int *)0x0) break;
                    iVar4 = piVar20[4];
                    piVar28 = piVar20;
                  } while( true );
                }
                piVar28 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar11[2];
                *piVar28 = 0;
                piVar28[1] = 0;
                piVar28[4] = iVar4;
                piVar28[2] = (int)piVar12;
                *piVar29 = (int)piVar28;
                iVar4 = **(int **)(pbVar36 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar36 + 0xc) = iVar4;
                  piVar28 = (int *)*piVar29;
                }
                piVar29 = *(int **)(pbVar36 + 0x10);
                bVar40 = piVar29 == piVar28;
                if (bVar40) {
                  iVar4 = 1;
                }
                uVar18 = (undefined1)iVar4;
                if (!bVar40) {
                  uVar18 = 0;
                }
                *(undefined1 *)(piVar28 + 3) = uVar18;
                if (!bVar40) {
                  do {
                    piVar12 = (int *)piVar28[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar21 = (int *)piVar12[2];
                    piVar20 = (int *)*piVar21;
                    if (piVar12 == piVar20) {
                      piVar20 = (int *)piVar21[1];
                      if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                        if ((int *)*piVar12 != piVar28) {
                          piVar29 = (int *)piVar12[1];
                          iVar4 = *piVar29;
                          piVar12[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar12;
                            piVar21 = (int *)piVar12[2];
                          }
                          piVar29[2] = (int)piVar21;
                          piVar28 = (int *)*piVar21;
                          if (piVar12 == piVar28) {
                            *piVar21 = (int)piVar29;
                          }
                          if (piVar12 != piVar28) {
                            piVar21[1] = (int)piVar29;
                          }
                          *piVar29 = (int)piVar12;
                          piVar12[2] = (int)piVar29;
                          piVar21 = (int *)piVar29[2];
                          piVar12 = piVar29;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar13 = *piVar21;
                        *(undefined1 *)(piVar21 + 3) = 0;
                        iVar4 = *(int *)(iVar13 + 4);
                        *piVar21 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar21;
                        }
                        piVar28 = (int *)piVar21[2];
                        *(int **)(iVar13 + 8) = piVar28;
                        piVar29 = (int *)*piVar28;
                        if (piVar29 == piVar21) {
                          *piVar28 = iVar13;
                        }
                        if (piVar29 != piVar21) {
                          piVar28[1] = iVar13;
                        }
                        *(int **)(iVar13 + 4) = piVar21;
                        piVar21[2] = iVar13;
                        break;
                      }
                    }
                    else if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                      if ((int *)*piVar12 == piVar28) {
                        iVar4 = piVar28[1];
                        *piVar12 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar12;
                          piVar21 = (int *)piVar12[2];
                        }
                        piVar28[2] = (int)piVar21;
                        piVar29 = (int *)*piVar21;
                        if (piVar12 == piVar29) {
                          *piVar21 = (int)piVar28;
                        }
                        if (piVar12 != piVar29) {
                          piVar21[1] = (int)piVar28;
                        }
                        piVar28[1] = (int)piVar12;
                        piVar12[2] = (int)piVar28;
                        piVar21 = (int *)piVar28[2];
                        piVar12 = piVar28;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar29 = (int *)piVar21[1];
                      *(undefined1 *)(piVar21 + 3) = 0;
                      iVar4 = *piVar29;
                      piVar21[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar21;
                      }
                      puVar7 = (undefined4 *)piVar21[2];
                      piVar29[2] = (int)puVar7;
                      piVar28 = (int *)*puVar7;
                      if (piVar28 == piVar21) {
                        *puVar7 = piVar29;
                      }
                      if (piVar28 != piVar21) {
                        puVar7[1] = piVar29;
                      }
                      *piVar29 = (int)piVar21;
                      piVar21[2] = (int)piVar29;
                      *(int *)(pbVar36 + 0x14) = *(int *)(pbVar36 + 0x14) + 1;
                      goto LAB_0c95bc6c;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar21 + 3) = piVar29 == piVar21;
                    *(undefined1 *)(piVar20 + 3) = 1;
                    piVar28 = piVar21;
                  } while (piVar29 != piVar21);
                }
                *(int *)(pbVar36 + 0x14) = *(int *)(pbVar36 + 0x14) + 1;
LAB_0c95bc6c:
                piVar11 = (int *)*piVar11;
                if (piVar11 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
}


