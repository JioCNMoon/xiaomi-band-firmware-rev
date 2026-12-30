// FUN_0c95c670 @ 0xc95c670  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95c670(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int **ppiVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int **ppiVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  int iVar13;
  int **ppiVar14;
  int **ppiVar15;
  undefined1 uVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int **ppiVar20;
  int **ppiVar21;
  int **ppiVar22;
  uint *puVar23;
  int **ppiVar24;
  byte *pbVar25;
  uint uVar26;
  int *piVar27;
  int *unaff_r4;
  int *piVar28;
  int unaff_r5;
  int *piVar29;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int iVar30;
  uint unaff_r9;
  uint uVar31;
  int *unaff_r10;
  byte *unaff_r11;
  byte *pbVar32;
  int *in_r12;
  undefined1 *puVar33;
  undefined1 *puVar34;
  uint in_lr;
  char cVar35;
  bool bVar36;
  char cVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  int **ppiVar41;
  undefined1 auStack_108 [4];
  int **ppiStack_104;
  int **ppiStack_100;
  int *piStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int **ppiStack_f0;
  int **ppiStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
  int **ppiStack_dc;
  int **ppiStack_d8;
  int **ppiStack_d4;
  int **ppiStack_d0;
  int **ppiStack_cc;
  uint uStack_c4;
  undefined1 uStack_c0;
  undefined2 uStack_bf;
  undefined1 uStack_bd;
  uint uStack_bc;
  uint uStack_b8;
  undefined1 uStack_b4;
  undefined2 uStack_b3;
  undefined1 uStack_b1;
  uint uStack_b0;
  uint uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  uint uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  uint auStack_70 [2];
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 auStack_60 [4];
  int **ppiStack_5c;
  int *piStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined1 uStack_48;
  int *piStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 uStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_c;
  byte *pbStack_8;
  undefined4 uStack_4;
  
code_r0x0c95c670:
  pcVar6 = (char *)(unaff_r5 + -1);
  piVar27 = in_r12;
  while( true ) {
    piVar27 = (int *)((int)piVar27 + 1);
    pcVar6 = pcVar6 + 1;
    if (*(char *)piVar27 != *pcVar6) break;
    if ((char *)((int)in_r12 + (in_lr - (int)piVar27)) == (char *)0x0) goto LAB_0c95c68a;
  }
LAB_0c95c636:
  while (unaff_r6 = (int *)*unaff_r6, unaff_r6 != (int *)0x0) {
    piVar27 = (int *)unaff_r6[1];
    if (unaff_r4 == piVar27) {
LAB_0c95c616:
      bVar1 = *(byte *)(unaff_r6 + 2);
    }
    else {
      if (unaff_r7[4] != 0) {
        do {
          if (unaff_r8 <= piVar27) {
            piVar27 = (int *)((int)piVar27 - (int)unaff_r8 * ((uint)piVar27 / (uint)unaff_r8));
          }
          if ((unaff_r10 != piVar27) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0))
          goto LAB_0c95c63c;
          piVar27 = (int *)unaff_r6[1];
        } while (unaff_r4 != piVar27);
        goto LAB_0c95c616;
      }
      do {
        if ((unaff_r10 != (int *)((uint)unaff_r11 & (uint)piVar27)) ||
           (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)) goto LAB_0c95c63c;
        piVar27 = (int *)unaff_r6[1];
      } while (unaff_r4 != piVar27);
      bVar1 = *(byte *)(unaff_r6 + 2);
    }
    in_r12 = unaff_r6 + 2;
    if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c95c660;
    if ((unaff_r6[3] == unaff_r9) && (iVar4 = FUN_0c130b48(unaff_r6[4]), iVar4 == 0))
    goto LAB_0c95c68a;
  }
LAB_0c95c63c:
  piVar29 = (int *)unaff_r7[1];
  piVar28 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar28;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar27 = piVar28;
  if (unaff_r7[2] == 0) {
    piVar17 = (int *)unaff_r7[5];
    iVar4 = piVar17[1];
    iVar13 = piVar17[2];
    unaff_r7[10] = *piVar17;
    unaff_r7[0xb] = iVar4;
    unaff_r7[0xc] = iVar13;
  }
  else {
    uVar10 = *(uint *)(unaff_r7[5] + 4);
    uVar3 = *(undefined4 *)(unaff_r7[5] + 8);
    if (uVar10 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar10 << 1);
      iVar4 = (int)unaff_r7 + 0x29;
    }
    else {
      if (0xffffffef < uVar10) goto LAB_0c95cddc;
      uVar31 = uVar10 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar31);
      unaff_r7[10] = uVar31 | 1;
      unaff_r7[0xb] = uVar10;
      unaff_r7[0xc] = iVar4;
      piVar27 = (int *)unaff_r7[7];
    }
    func_0x0ca00680(iVar4,uVar3,uVar10 + 1);
  }
  unaff_r7[0xd] = (int)piVar27;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[7] = (int)piVar28;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
  }
  bVar1 = *(byte *)(unaff_r7 + 10);
  bVar36 = (bVar1 & 1) == 0;
  if (bVar36) {
    bVar1 = bVar1 >> 1;
  }
  uVar10 = (uint)bVar1;
  if (bVar36) {
    unaff_r11 = (byte *)((int)unaff_r7 + 0x29);
  }
  else {
    uVar10 = unaff_r7[0xb];
    unaff_r11 = (byte *)unaff_r7[0xc];
  }
  uVar31 = uVar10;
  uVar26 = uVar10;
  pbVar32 = unaff_r11;
  if (3 < uVar10) {
    do {
      pbVar25 = pbVar32 + 4;
      uVar26 = (*(int *)pbVar32 * 0x5bd1e995 ^ (uint)(*(int *)pbVar32 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar26 * 0x5bd1e995;
      pbVar32 = pbVar25;
    } while (pbVar25 != unaff_r11 + (uVar10 - 4 & 0xfffffffc) + 4);
    uVar31 = uVar10 & 3;
    pbVar32 = unaff_r11 + (uVar10 - 4 & 0xfffffffc) + 4;
  }
  if (uVar31 == 2) {
LAB_0c95c944:
    uVar26 = uVar26 ^ (uint)pbVar32[1] << 8;
LAB_0c95c338:
    uVar26 = (*pbVar32 ^ uVar26) * 0x5bd1e995;
  }
  else {
    if (uVar31 == 3) {
      uVar26 = uVar26 ^ (uint)pbVar32[2] << 0x10;
      goto LAB_0c95c944;
    }
    if (uVar31 == 1) goto LAB_0c95c338;
  }
  piVar27 = (int *)piVar29[1];
  uVar31 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
  piVar28 = (int *)(uVar31 ^ uVar31 >> 0xf);
  if (piVar27 != (int *)0x0) {
    uVar31 = (int)piVar27 - 1;
    unaff_r7[1] = (uint)piVar27 & uVar31;
    if (((uint)piVar27 & uVar31) == 0) {
      unaff_r10 = (int *)((uint)piVar28 & uVar31);
    }
    else {
      unaff_r10 = piVar28;
      if (piVar27 <= piVar28) {
        unaff_r10 = (int *)((int)piVar28 - (int)piVar27 * ((uint)piVar28 / (uint)piVar27));
      }
    }
    piVar17 = *(int **)(*piVar29 + (int)unaff_r10 * 4);
    unaff_r7[2] = (int)unaff_r10 << 2;
    if ((piVar17 == (int *)0x0) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
    goto LAB_0c95c3dc;
    unaff_r7[4] = (int)piVar29;
    do {
      piVar29 = (int *)piVar17[1];
      if (piVar28 != piVar29) {
        if (unaff_r7[1] == 0) {
          while ((unaff_r10 == (int *)((uint)piVar29 & uVar31) &&
                 (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0))) {
            piVar29 = (int *)piVar17[1];
            if (piVar28 == piVar29) {
              bVar1 = *(byte *)(piVar17 + 2);
              goto joined_r0x0c95c8c0;
            }
          }
        }
        else {
          while( true ) {
            if (piVar27 <= piVar29) {
              piVar29 = (int *)((int)piVar29 - (int)piVar27 * ((uint)piVar29 / (uint)piVar27));
            }
            if ((unaff_r10 != piVar29) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) break;
            piVar29 = (int *)piVar17[1];
            if (piVar28 == piVar29) goto LAB_0c95c3ae;
          }
        }
LAB_0c95c3da:
        piVar29 = (int *)unaff_r7[4];
        goto LAB_0c95c3dc;
      }
LAB_0c95c3ae:
      bVar1 = *(byte *)(piVar17 + 2);
joined_r0x0c95c8c0:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (uVar10 != bVar1 >> 1) goto LAB_0c95c3d4;
        if (uVar10 != 0) {
          pbVar25 = unaff_r11 + -1;
          pbVar32 = (byte *)(piVar17 + 2);
          do {
            pbVar32 = pbVar32 + 1;
            pbVar25 = pbVar25 + 1;
            if (*pbVar32 != *pbVar25) goto LAB_0c95c3d4;
          } while ((byte *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar32)) != (byte *)0x0
                  );
        }
LAB_0c95c8f4:
        piVar29 = (int *)unaff_r7[4];
        goto LAB_0c95c472;
      }
      if ((piVar17[3] == uVar10) && (iVar4 = FUN_0c130b48(piVar17[4],unaff_r11,uVar10), iVar4 == 0))
      goto LAB_0c95c8f4;
LAB_0c95c3d4:
      piVar17 = (int *)*piVar17;
      if (piVar17 == (int *)0x0) goto LAB_0c95c3da;
    } while( true );
  }
  unaff_r7[2] = 0;
LAB_0c95c3dc:
  unaff_r6 = (int *)FUN_0c689664(0x20);
  if (unaff_r6 + 2 != (int *)0x0) {
    unaff_r10 = (int *)unaff_r7[0xe];
    iVar30 = unaff_r7[0xf];
    unaff_r6[5] = unaff_r7[0xd];
    unaff_r6[6] = (int)unaff_r10;
    iVar4 = unaff_r7[10];
    iVar13 = unaff_r7[0xb];
    iVar9 = unaff_r7[0xc];
    unaff_r6[7] = iVar30;
    unaff_r7[10] = 0;
    unaff_r6[2] = iVar4;
    unaff_r6[3] = iVar13;
    unaff_r6[4] = iVar9;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar30 == 0) {
      unaff_r6[5] = (int)(unaff_r6 + 6);
    }
    else {
      unaff_r10[2] = (int)(unaff_r6 + 6);
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar38 = (float)piVar29[4];
  fVar40 = (float)(piVar29[3] + 1);
  fVar39 = (float)piVar27 * fVar38;
  unaff_r6[1] = (int)piVar28;
  *unaff_r6 = 0;
  if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
    if (piVar27 == (int *)0x0) {
      piVar17 = (int *)0x1;
      goto LAB_0c95c95c;
    }
    iVar4 = *piVar29;
    iVar13 = unaff_r7[2];
  }
  else {
    piVar17 = (int *)((int)piVar27 * 2);
    if (piVar27 < (int *)0x3) {
      piVar17 = (int *)((int)piVar17 + 1);
    }
    else if (((int)piVar27 - 1U & (uint)piVar27) != 0) {
      piVar17 = (int *)((int)piVar17 + 1);
    }
LAB_0c95c95c:
    fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
    piVar12 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
    if (piVar12 < piVar17) {
      piVar12 = piVar17;
    }
    if (piVar12 == (int *)0x1) {
      piVar27 = (int *)piVar29[1];
      if ((int *)0x1 < piVar27) {
        piVar12 = (int *)0x2;
        goto LAB_0c95ca8c;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *piVar29;
      *piVar29 = (int)puVar7;
      if (iVar4 != 0) {
        piVar12 = (int *)0x2;
LAB_0c95c9a4:
        FUN_0c688864(iVar4,piVar29[1] << 2);
        puVar7 = (undefined4 *)*piVar29;
        goto LAB_0c95c9ae;
      }
      piVar12 = (int *)0x2;
      *puVar7 = 0;
      piVar29[1] = 2;
LAB_0c95c9c0:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar7 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)piVar12 * 4 == iVar4) break;
        puVar7 = (undefined4 *)*piVar29;
      }
      piVar27 = (int *)piVar29[2];
      if (piVar27 != (int *)0x0) {
        uVar10 = (int)piVar12 - 1;
        piVar17 = (int *)piVar27[1];
        if ((uVar10 & (uint)piVar12) == 0) {
LAB_0c95cca0:
          *(int **)(*piVar29 + ((uint)piVar17 & uVar10) * 4) = piVar29 + 2;
          uVar31 = (uint)piVar17 & uVar10;
          piVar17 = (int *)*piVar27;
          while (piVar12 = piVar17, piVar12 != (int *)0x0) {
            uVar26 = piVar12[1] & uVar10;
            if (uVar26 != uVar31) {
              if (*(int *)(*piVar29 + uVar26 * 4) == 0) {
                *(int **)(*piVar29 + uVar26 * 4) = piVar27;
              }
              else {
                *piVar27 = *piVar12;
                *piVar12 = **(int **)(*piVar29 + uVar26 * 4);
                **(undefined4 **)(*piVar29 + uVar26 * 4) = piVar12;
                uVar26 = uVar31;
                piVar12 = piVar27;
              }
            }
            uVar31 = uVar26;
            piVar27 = piVar12;
            piVar17 = (int *)*piVar12;
          }
        }
        else {
          if (piVar12 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar12 * ((uint)piVar17 / (uint)piVar12));
          }
          *(int **)(*piVar29 + (int)piVar17 * 4) = piVar29 + 2;
          for (piVar18 = (int *)*piVar27; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            piVar19 = (int *)piVar18[1];
            if (piVar12 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar12 * ((uint)piVar19 / (uint)piVar12));
            }
            if (piVar19 != piVar17) {
              if (*(int *)(*piVar29 + (int)piVar19 * 4) == 0) {
                *(int **)(*piVar29 + (int)piVar19 * 4) = piVar27;
              }
              else {
                *piVar27 = *piVar18;
                *piVar18 = **(undefined4 **)(*piVar29 + (int)piVar19 * 4);
                **(int **)(*piVar29 + (int)piVar19 * 4) = (int)piVar18;
                piVar19 = piVar17;
                piVar18 = piVar27;
              }
            }
            piVar27 = piVar18;
            piVar17 = piVar19;
          }
        }
      }
      goto LAB_0c95ca52;
    }
    if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
      piVar12 = (int *)FUN_0c14b6ec(piVar12);
    }
    piVar27 = (int *)piVar29[1];
    if (piVar27 < piVar12) {
      if (piVar12 < (int *)0x40000000) {
        puVar7 = (undefined4 *)FUN_0c689664((int)piVar12 << 2);
        iVar4 = *piVar29;
        *piVar29 = (int)puVar7;
        if (iVar4 != 0) goto LAB_0c95c9a4;
LAB_0c95c9ae:
        uVar10 = 0;
        piVar29[1] = (int)piVar12;
        *puVar7 = 0;
        if (piVar12 != (int *)0x1) {
          puVar7 = (undefined4 *)*piVar29;
          goto LAB_0c95c9c0;
        }
        piVar27 = (int *)piVar29[2];
        if (piVar27 != (int *)0x0) {
          piVar17 = (int *)piVar27[1];
          goto LAB_0c95cca0;
        }
        goto LAB_0c95ca52;
      }
LAB_0c95cddc:
      uVar3 = 0xc95cde1;
      heapcheck();
      ppiVar15 = ppiRam2013da30;
      uStack_4 = uVar3;
      pbStack_8 = unaff_r11;
      piStack_c = unaff_r10;
      piStack_1c = unaff_r6;
      piStack_20 = piVar29;
      piStack_24 = piVar28;
      ppiVar20 = (int **)0x0;
      uStack_bf = uRam2cca680c;
      uStack_bd = uRam2cca680e;
      uStack_bc = uStack_bc & 0xffffff00;
      uStack_c4 = CONCAT31((int3)uRam2cca6808,0xe);
      uStack_c0 = (undefined1)((uint)uRam2cca6808 >> 0x18);
      uStack_a0 = CONCAT13(uRam2cca680e,CONCAT21(uRam2cca680c,uStack_c0));
      uStack_a4 = uStack_c4;
      uStack_9c = uStack_bc;
      uStack_b3 = uRam2cca7ac0;
      auStack_60 = (undefined1  [4])0xa2;
      uStack_b1 = uRam2cca7ac2;
      uStack_48 = 2;
      ppiStack_5c = (int **)&UNK_0ca1b2c9;
      uStack_b0 = uStack_b0 & 0xffffff00;
      piStack_58 = (int *)&UNK_0ca1ea91;
      uStack_54 = uStack_c4;
      uStack_50 = uStack_a0;
      uStack_4c = uStack_bc;
      uStack_b8 = CONCAT31((int3)uRam2cca7abc,0xe);
      uStack_b4 = (undefined1)((uint)uRam2cca7abc >> 0x18);
      uStack_88 = CONCAT13(uRam2cca7ac2,CONCAT21(uRam2cca7ac0,uStack_b4));
      uStack_8c = uStack_b8;
      uStack_84 = uStack_b0;
      puStack_40 = &UNK_0ca1b315;
      puStack_3c = &UNK_0ca1eb09;
      uStack_2c = 2;
      piStack_44 = (int *)0xa5;
      uStack_38 = uStack_b8;
      uStack_34 = uStack_88;
      uStack_30 = uStack_b0;
      if (ppiRam2013da30 != (int **)0x0) {
        do {
          ppiRam2013da2c[(int)ppiVar20] = (int *)0x0;
          ppiVar8 = ppiRam2013da34;
          ppiVar20 = (int **)((int)ppiVar20 + 1);
        } while (ppiVar15 != ppiVar20);
        ppiRam2013da34 = (int **)0x0;
        uRam2013da38 = 0;
        if (ppiVar8 == (int **)0x0) goto LAB_0c95d178;
        ppiVar15 = &piStack_44;
        do {
          ppiVar41 = ppiVar8 + 2;
          ppiVar8[2] = ppiVar15[-7];
          ppiVar8[3] = ppiVar15[-6];
          ppiVar8[4] = ppiVar15[-5];
          ppiStack_cc = ppiVar15;
          FUN_0c15daf8(ppiVar8 + 5,ppiVar15 + -4);
          ppiVar5 = (int **)*ppiVar41;
          *(undefined1 *)(ppiVar8 + 8) = *(undefined1 *)(ppiVar15 + -1);
          ppiVar20 = (int **)*ppiVar8;
          ppiVar8[1] = (int *)ppiVar5;
          if (ppiRam2013da30 == (int **)0x0) {
            fVar38 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
            ppiVar41 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
            if (ppiVar41 < (int **)0x2) {
              ppiVar5 = (int **)FUN_0c689664(8);
              if (ppiRam2013da2c != (int **)0x0) {
                ppiVar41 = (int **)0x2;
                ppiVar14 = ppiRam2013da2c;
                ppiRam2013da2c = ppiVar5;
LAB_0c95e0e8:
                FUN_0c688864(ppiVar14,(int)ppiRam2013da30 << 2);
                goto LAB_0c95e0f6;
              }
              ppiVar41 = (int **)0x2;
              ppiRam2013da2c = ppiVar5;
              *ppiVar5 = (int *)0x0;
              ppiRam2013da30 = (int **)0x2;
LAB_0c95e104:
              iVar4 = 4;
              do {
                *(undefined4 *)((int)ppiRam2013da2c + iVar4) = 0;
                ppiVar5 = ppiRam2013da34;
                iVar4 = iVar4 + 4;
              } while ((int)ppiVar41 * 4 - iVar4 != 0);
              if (ppiRam2013da34 != (int **)0x0) {
                uVar10 = (int)ppiVar41 - 1;
                ppiVar14 = (int **)ppiRam2013da34[1];
                if ((uVar10 & (uint)ppiVar41) == 0) goto LAB_0c95e48c;
                if (ppiVar41 <= ppiVar14) {
                  ppiVar14 = (int **)((int)ppiVar14 -
                                     (int)ppiVar41 * ((uint)ppiVar14 / (uint)ppiVar41));
                }
                ppiRam2013da2c[(int)ppiVar14] = (int *)0x2013da34;
                ppiVar24 = (int **)*ppiVar5;
                if (ppiVar24 == (int **)0x0) goto LAB_0c95e194;
                do {
                  ppiVar21 = (int **)ppiVar24[1];
                  if (ppiVar41 <= ppiVar21) {
                    ppiVar21 = (int **)((int)ppiVar21 -
                                       (int)ppiVar41 * ((uint)ppiVar21 / (uint)ppiVar41));
                  }
                  if (ppiVar21 == ppiVar14) {
LAB_0c95e188:
                    ppiVar22 = (int **)*ppiVar24;
                    ppiVar14 = ppiVar21;
                    ppiVar5 = ppiVar24;
                  }
                  else {
                    if (ppiRam2013da2c[(int)ppiVar21] == (int *)0x0) {
                      ppiRam2013da2c[(int)ppiVar21] = (int *)ppiVar5;
                      goto LAB_0c95e188;
                    }
                    *ppiVar5 = *ppiVar24;
                    *ppiVar24 = (int *)*ppiRam2013da2c[(int)ppiVar21];
                    *ppiRam2013da2c[(int)ppiVar21] = (int)ppiVar24;
                    ppiVar22 = (int **)*ppiVar5;
                  }
                  ppiVar24 = ppiVar22;
                } while (ppiVar24 != (int **)0x0);
              }
              goto LAB_0c95e194;
            }
            if (ppiVar41 == (int **)0x0) {
              ppiVar41 = (int **)0x1;
            }
            ppiVar5 = (int **)((int)ppiVar41 + -1);
            if (((uint)ppiVar5 & (uint)ppiVar41) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
            cVar37 = SBORROW4((int)ppiVar41,0x40000000);
            cVar35 = (int)(ppiVar41 + -0x10000000) < 0;
            ppiVar14 = ppiRam2013da30;
            if (ppiVar41 < (int **)0x40000000) {
              ppiVar5 = (int **)FUN_0c689664((int)ppiVar41 << 2);
              bVar36 = ppiRam2013da2c != (int **)0x0;
              ppiVar14 = ppiRam2013da2c;
              ppiRam2013da2c = ppiVar5;
              if (bVar36) goto LAB_0c95e0e8;
LAB_0c95e0f6:
              ppiRam2013da30 = ppiVar41;
              *ppiRam2013da2c = (int *)0x0;
              if (ppiVar41 != (int **)0x1) goto LAB_0c95e104;
              if (ppiRam2013da34 == (int **)0x0) goto LAB_0c95e194;
              uVar10 = 0;
              ppiVar14 = (int **)ppiRam2013da34[1];
LAB_0c95e48c:
              ppiVar5 = ppiRam2013da34;
              ppiRam2013da2c[(uint)ppiVar14 & uVar10] = (int *)0x2013da34;
              uVar31 = (uint)ppiVar14 & uVar10;
              ppiVar41 = (int **)*ppiVar5;
              while (ppiVar14 = ppiVar41, ppiVar14 != (int **)0x0) {
                uVar26 = (uint)ppiVar14[1] & uVar10;
                if (uVar26 != uVar31) {
                  if (ppiRam2013da2c[uVar26] == (int *)0x0) {
                    ppiRam2013da2c[uVar26] = (int *)ppiVar5;
                  }
                  else {
                    *ppiVar5 = *ppiVar14;
                    *ppiVar14 = (int *)*ppiRam2013da2c[uVar26];
                    *ppiRam2013da2c[uVar26] = (int)ppiVar14;
                    uVar26 = uVar31;
                    ppiVar14 = ppiVar5;
                  }
                }
                uVar31 = uVar26;
                ppiVar5 = ppiVar14;
                ppiVar41 = (int **)*ppiVar14;
              }
              goto LAB_0c95e194;
            }
LAB_0c95e8d0:
            uVar3 = 0xc95e8d5;
            heapcheck();
            iVar4 = iRam0000001f;
            piVar27 = piRam0000001b;
            ppiVar8 = ppiRam00000017;
            ppiVar15 = ppiRam00000013;
            puVar34 = auStack_e0;
            if (cVar35 != cVar37) {
              puVar33 = auStack_e0;
              if (cVar37 != '\0') {
                uStack_e4 = uVar3;
                puStack_e8 = auStack_e0;
                ppiStack_ec = ppiVar20;
                ppiStack_f0 = ppiVar14;
                puVar34 = auStack_108;
                puVar33 = auStack_108;
                uStack_f4 = uRam00000023;
                uRam00000023 = 0x3f800000;
                ppiRam00000013 = (int **)0x0;
                iRam0000001f = 0;
                ppiStack_104 = ppiVar15;
                ppiStack_100 = ppiRam00000017;
                ppiRam00000017 = (int **)0x0;
                piStack_fc = piRam0000001b;
                piRam0000001b = (int *)0x0;
                iStack_f8 = iVar4;
                if (iVar4 == 0) goto LAB_0c95e942;
                ppiVar5 = (int **)piVar27[1];
                ppiVar20 = ppiVar15;
                if (((uint)ppiVar8 & (int)ppiVar8 - 1U) == 0) {
                  ppiVar5 = (int **)((uint)ppiVar5 & (int)ppiVar8 - 1U);
                }
                else {
                  puVar33 = auStack_108;
                  if (ppiVar8 <= ppiVar5) {
                    ppiVar5 = (int **)((int)ppiVar5 - (int)ppiVar8 * ((uint)ppiVar5 / (uint)ppiVar8)
                                      );
                    puVar33 = auStack_108;
                  }
                }
              }
              ppiVar20[(int)ppiVar5] = (int *)(puVar33 + 0xc);
              puVar34 = puVar33;
              if (iRam0000001f != 0) {
                ppiVar15 = (int **)piRam0000001b[1];
                if (((uint)ppiRam00000017 & (int)ppiRam00000017 - 1U) == 0) {
                  ppiVar15 = (int **)((uint)ppiVar15 & (int)ppiRam00000017 - 1U);
                }
                else if (ppiRam00000017 <= ppiVar15) {
                  ppiVar15 = (int **)((int)ppiVar15 -
                                     (int)ppiRam00000017 * ((uint)ppiVar15 / (uint)ppiRam00000017));
                }
                ppiRam00000013[(int)ppiVar15] = (int *)0x1b;
              }
            }
            piVar27 = *(int **)(puVar34 + 0xc);
LAB_0c95e942:
            if (piVar27 != (int *)0x0) {
              bVar1 = *(byte *)(piVar27 + 5);
              piVar28 = (int *)*piVar27;
              while( true ) {
                piVar29 = piVar28;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar27[7],piVar27[5] & 0xfffffffe);
                  FUN_0c688864(piVar27,0x24);
                }
                else {
                  FUN_0c688864(piVar27,0x24);
                }
                if (piVar29 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar29 + 5);
                piVar28 = (int *)*piVar29;
                piVar27 = piVar29;
              }
            }
            iVar4 = *(int *)(puVar34 + 4);
            *(undefined4 *)(puVar34 + 4) = 0;
            if (iVar4 != 0) {
              FUN_0c688864(iVar4,*(int *)(puVar34 + 8) << 2);
            }
            return;
          }
          uVar10 = (int)ppiRam2013da30 - 1;
          ppiVar14 = (int **)((uint)ppiRam2013da30 & uVar10);
          if (ppiVar14 == (int **)0x0) {
            ppiStack_d0 = (int **)((uint)ppiVar5 & uVar10);
LAB_0c95cf18:
            piVar27 = ppiRam2013da2c[(int)ppiStack_d0];
            if (piVar27 == (int *)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
            piVar27 = (int *)*piVar27;
            if (piVar27 == (int *)0x0) goto LAB_0c95e310;
            if (ppiVar14 == (int **)0x0) {
              do {
                while (ppiVar24 = ppiStack_d0, ppiVar5 != (int **)piVar27[1]) {
                  if ((ppiStack_d0 != (int **)(uVar10 & (uint)piVar27[1])) ||
                     (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c95e1de;
                }
                if ((int *)piVar27[2] == *ppiVar41) goto LAB_0c95cf66;
                piVar27 = (int *)*piVar27;
              } while (piVar27 != (int *)0x0);
            }
            else {
              do {
                ppiVar21 = (int **)piVar27[1];
                ppiVar24 = ppiVar14;
                if (ppiVar5 == ppiVar21) {
                  if (*ppiVar41 != (int *)piVar27[2]) goto LAB_0c95cf50;
                  goto LAB_0c95cf66;
                }
                if (ppiVar21 < ppiRam2013da30) {
                  if (ppiStack_d0 == ppiVar21) goto LAB_0c95cf50;
                  break;
                }
                if (ppiStack_d0 !=
                    (int **)((int)ppiVar21 -
                            (int)ppiRam2013da30 * ((uint)ppiVar21 / (uint)ppiRam2013da30))) break;
LAB_0c95cf50:
                piVar27 = (int *)*piVar27;
              } while (piVar27 != (int *)0x0);
            }
LAB_0c95e1de:
            ppiStack_d0 = ppiVar24;
            fVar39 = (float)(uRam2013da38 + 1);
            fVar38 = (float)ppiRam2013da30 * fRam2013da3c;
            if (fVar39 != fVar38 && fVar39 < fVar38 == (NAN(fVar39) || NAN(fVar38)))
            goto LAB_0c95e208;
            ppiVar14 = (int **)((uint)ppiRam2013da30 & uVar10);
            goto LAB_0c95e1a4;
          }
          ppiStack_d0 = ppiVar5;
          if (ppiVar5 < ppiRam2013da30) goto LAB_0c95cf18;
          ppiStack_d0 = (int **)((int)ppiVar5 -
                                (int)ppiRam2013da30 * ((uint)ppiVar5 / (uint)ppiRam2013da30));
          piVar27 = ppiRam2013da2c[(int)ppiStack_d0];
          if (piVar27 != (int *)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
          fVar39 = (float)(uRam2013da38 + 1);
          fVar38 = (float)ppiRam2013da30 * fRam2013da3c;
          if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
LAB_0c95e1a4:
            ppiVar21 = ppiRam2013da30;
            ppiVar24 = ppiRam2013da2c;
            if (ppiVar14 == (int **)0x0) goto LAB_0c95e2ae;
            if (ppiRam2013da30 <= ppiVar5) {
              ppiVar5 = (int **)((int)ppiVar5 -
                                (int)ppiRam2013da30 * ((uint)ppiVar5 / (uint)ppiRam2013da30));
            }
            puVar23 = (uint *)ppiRam2013da2c[(int)ppiVar5];
            if (puVar23 == (uint *)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
            *ppiVar8 = (int *)*puVar23;
            *puVar23 = (uint)ppiVar8;
          }
          else {
LAB_0c95e208:
            ppiVar24 = (int **)((int)ppiRam2013da30 * 2);
            if (ppiRam2013da30 < (int **)0x3) {
              fVar38 = (float)FPRoundInt(fVar39 / fRam2013da3c,0x20,1,0);
              ppiVar41 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
              if (ppiVar41 < (int **)((int)ppiVar24 + 1)) {
                ppiVar41 = (int **)((int)ppiVar24 + 1);
              }
              ppiVar5 = (int **)((int)ppiVar41 + -1);
              if (((uint)ppiVar5 & (uint)ppiVar41) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
              ppiVar41 = (int **)FUN_0c14b6ec(ppiVar41);
LAB_0c95e23c:
              if (ppiRam2013da30 < ppiVar41) goto LAB_0c95e0ce;
              if (ppiVar41 < ppiRam2013da30) goto LAB_0c95e244;
              goto LAB_0c95e194;
            }
            fVar38 = (float)FPRoundInt(fVar39 / fRam2013da3c,0x20,1,0);
            ppiVar5 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
            if (ppiVar14 != (int **)0x0) {
              ppiVar24 = (int **)((int)ppiVar24 + 1);
            }
            ppiVar41 = ppiVar24;
            if (ppiVar24 < ppiVar5) {
              ppiVar41 = ppiVar5;
            }
            if (ppiVar41 != (int **)0x1) {
              ppiVar5 = (int **)((int)ppiVar41 + -1);
              if (((uint)ppiVar5 & (uint)ppiVar41) != 0) goto LAB_0c95e372;
              goto LAB_0c95e23c;
            }
            ppiVar41 = (int **)0x2;
LAB_0c95e244:
            ppiVar14 = ppiRam2013da30;
            fVar38 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
            ppiVar24 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
            if (((int **)0x2 < ppiRam2013da30) &&
               (ppiVar5 = (int **)((int)ppiRam2013da30 + -1),
               ((uint)ppiVar5 & (uint)ppiRam2013da30) == 0)) {
              if ((int **)0x1 < ppiVar24) {
                ppiVar5 = (int **)(0x20 - LZCOUNT((int)ppiVar24 + -1));
                ppiVar24 = (int **)(1 << ((uint)ppiVar5 & 0xff));
                if (ppiVar41 < ppiVar24) goto LAB_0c95e3b6;
                goto LAB_0c95e3bc;
              }
              if (ppiVar24 <= ppiVar41) goto LAB_0c95e27a;
              ppiVar41 = (int **)0x1;
LAB_0c95e3c4:
              ppiVar14 = (int **)FUN_0c689664((int)ppiVar41 * 4);
              ppiVar5 = ppiRam2013da2c;
              bVar36 = ppiRam2013da2c != (int **)0x0;
              ppiRam2013da2c = ppiVar14;
              if (bVar36) {
                FUN_0c688864(ppiVar5,(int)ppiRam2013da30 << 2);
              }
              uVar10 = 0;
              ppiRam2013da30 = ppiVar41;
              *ppiRam2013da2c = (int *)0x0;
              if (ppiVar41 == (int **)0x1) {
                if (ppiRam2013da34 != (int **)0x0) {
                  ppiVar5 = (int **)ppiRam2013da34[1];
LAB_0c95e7c6:
                  ppiVar41 = ppiRam2013da34;
                  ppiRam2013da2c[(uint)ppiVar5 & uVar10] = (int *)0x2013da34;
                  uVar31 = (uint)ppiVar5 & uVar10;
                  ppiVar5 = (int **)*ppiVar41;
                  while (ppiVar14 = ppiVar5, ppiVar14 != (int **)0x0) {
                    uVar26 = (uint)ppiVar14[1] & uVar10;
                    if (uVar26 != uVar31) {
                      if (ppiRam2013da2c[uVar26] == (int *)0x0) {
                        ppiRam2013da2c[uVar26] = (int *)ppiVar41;
                      }
                      else {
                        *ppiVar41 = *ppiVar14;
                        *ppiVar14 = (int *)*ppiRam2013da2c[uVar26];
                        *ppiRam2013da2c[uVar26] = (int)ppiVar14;
                        uVar26 = uVar31;
                        ppiVar14 = ppiVar41;
                      }
                    }
                    uVar31 = uVar26;
                    ppiVar41 = ppiVar14;
                    ppiVar5 = (int **)*ppiVar14;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)ppiRam2013da2c + iVar4) = 0;
                  ppiVar14 = ppiRam2013da34;
                  iVar4 = iVar4 + 4;
                } while ((int)ppiVar41 * 4 != iVar4);
                if (ppiRam2013da34 != (int **)0x0) {
                  uVar10 = (int)ppiVar41 - 1;
                  ppiVar5 = (int **)ppiRam2013da34[1];
                  if ((uVar10 & (uint)ppiVar41) == 0) goto LAB_0c95e7c6;
                  if (ppiVar41 <= ppiVar5) {
                    ppiVar5 = (int **)((int)ppiVar5 -
                                      (int)ppiVar41 * ((uint)ppiVar5 / (uint)ppiVar41));
                  }
                  ppiRam2013da2c[(int)ppiVar5] = (int *)0x2013da34;
LAB_0c95e432:
                  ppiVar21 = ppiVar14;
                  ppiVar24 = ppiVar5;
                  ppiVar14 = (int **)*ppiVar21;
                  if (ppiVar14 != (int **)0x0) {
                    while( true ) {
                      ppiVar5 = (int **)ppiVar14[1];
                      if (ppiVar41 <= ppiVar5) {
                        ppiVar5 = (int **)((int)ppiVar5 -
                                          (int)ppiVar41 * ((uint)ppiVar5 / (uint)ppiVar41));
                      }
                      if (ppiVar5 == ppiVar24) goto LAB_0c95e432;
                      if (ppiRam2013da2c[(int)ppiVar5] == (int *)0x0) break;
                      *ppiVar21 = *ppiVar14;
                      *ppiVar14 = (int *)*ppiRam2013da2c[(int)ppiVar5];
                      *ppiRam2013da2c[(int)ppiVar5] = (int)ppiVar14;
                      ppiVar14 = (int **)*ppiVar21;
                      if (ppiVar14 == (int **)0x0) goto LAB_0c95e194;
                    }
                    ppiRam2013da2c[(int)ppiVar5] = (int *)ppiVar21;
                    goto LAB_0c95e432;
                  }
                }
              }
LAB_0c95e194:
              uVar10 = (int)ppiRam2013da30 - 1;
              ppiVar5 = (int **)ppiVar8[1];
              ppiVar14 = (int **)((uint)ppiRam2013da30 & uVar10);
              goto LAB_0c95e1a4;
            }
            ppiVar24 = (int **)FUN_0c14b6ec();
            if (ppiVar41 < ppiVar24) {
LAB_0c95e3b6:
              ppiVar41 = ppiVar24;
              if (ppiVar14 <= ppiVar24) goto LAB_0c95e194;
LAB_0c95e3bc:
              cVar37 = SBORROW4((int)ppiVar41,0x40000000);
              cVar35 = (int)(ppiVar41 + -0x10000000) < 0;
              if ((int **)0x3fffffff < ppiVar41) goto LAB_0c95e8d0;
              goto LAB_0c95e3c4;
            }
LAB_0c95e27a:
            ppiVar24 = ppiRam2013da2c;
            if (ppiVar41 != (int **)0x0) goto LAB_0c95e3bc;
            if (ppiRam2013da2c == (int **)0x0) {
              ppiVar24 = (int **)0x0;
              ppiRam2013da2c = ppiVar41;
            }
            else {
              ppiRam2013da2c = ppiVar41;
              FUN_0c688864(ppiVar24,(int)ppiRam2013da30 << 2);
              ppiVar24 = ppiRam2013da2c;
            }
            uVar10 = 0xffffffff;
            ppiVar5 = (int **)ppiVar8[1];
            ppiVar21 = (int **)0x0;
            ppiRam2013da30 = ppiVar41;
LAB_0c95e2ae:
            ppiVar5 = (int **)((uint)ppiVar5 & uVar10);
            puVar23 = (uint *)ppiVar24[(int)ppiVar5];
            ppiVar14 = (int **)0x0;
            if (puVar23 != (uint *)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
            *ppiVar8 = (int *)ppiRam2013da34;
            ppiRam2013da34 = ppiVar8;
            ppiRam2013da2c[(int)ppiVar5] = (int *)0x2013da34;
            if (*ppiVar8 != (int *)0x0) {
              ppiVar5 = (int **)(*ppiVar8)[1];
              if (ppiVar14 == (int **)0x0) {
                ppiVar5 = (int **)((uint)ppiVar5 & uVar10);
              }
              else if (ppiVar21 <= ppiVar5) {
                ppiVar5 = (int **)((int)ppiVar5 - (int)ppiVar21 * ((uint)ppiVar5 / (uint)ppiVar21));
              }
              ppiRam2013da2c[(int)ppiVar5] = (int *)ppiVar8;
            }
          }
          uRam2013da38 = uRam2013da38 + 1;
          ppiVar24 = ppiStack_d0;
LAB_0c95cf66:
          ppiStack_d0 = ppiVar24;
          if (ppiVar20 == (int **)0x0) goto LAB_0c95cfb2;
          ppiVar15 = ppiVar15 + 7;
          ppiVar8 = ppiVar20;
        } while (ppiVar15 != &piStack_c);
        bVar1 = *(byte *)(ppiVar20 + 5);
        ppiVar15 = (int **)*ppiVar20;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(ppiVar20[7],(uint)ppiVar20[5] & 0xfffffffe);
            FUN_0c688864(ppiVar20,0x24);
          }
          else {
            FUN_0c688864(ppiVar20,0x24);
          }
          if (ppiVar15 == (int **)0x0) break;
          bVar1 = *(byte *)(ppiVar15 + 5);
          ppiVar20 = ppiVar15;
          ppiVar15 = (int **)*ppiVar15;
        }
LAB_0c95cfb2:
        if (ppiStack_cc != &piStack_28) goto LAB_0c95d17e;
        goto LAB_0c95cfbe;
      }
LAB_0c95d178:
      ppiStack_cc = (int **)auStack_60;
LAB_0c95d17e:
      ppiVar15 = ppiStack_cc + 7;
      ppiVar20 = (int **)*ppiStack_cc;
      ppiVar14 = ppiRam2013da30;
      do {
        ppiVar8 = ppiVar14;
        ppiRam2013da30 = ppiVar14;
        if (ppiVar14 != (int **)0x0) {
          uVar10 = (int)ppiVar14 - 1;
          if (((uint)ppiVar14 & uVar10) == 0) {
            ppiVar5 = (int **)((uint)ppiVar20 & uVar10);
          }
          else {
            ppiVar5 = ppiVar20;
            if (ppiVar14 <= ppiVar20) {
              ppiVar5 = (int **)((int)ppiVar20 - (int)ppiVar14 * ((uint)ppiVar20 / (uint)ppiVar14));
            }
          }
          ppiVar8 = (int **)((int)ppiVar5 << 2);
          if ((ppiRam2013da2c[(int)ppiVar5] == (int *)0x0) ||
             (piVar27 = (int *)*ppiRam2013da2c[(int)ppiVar5], piVar27 == (int *)0x0))
          goto LAB_0c95d1f6;
          if (((uint)ppiVar14 & uVar10) == 0) {
            do {
              if (ppiVar20 == (int **)piVar27[1]) {
                if (ppiVar20 == (int **)piVar27[2]) goto joined_r0x0c95d2b8;
              }
              else if (ppiVar5 != (int **)((uint)piVar27[1] & uVar10)) break;
              piVar27 = (int *)*piVar27;
            } while (piVar27 != (int *)0x0);
            goto LAB_0c95d1f6;
          }
          while( true ) {
            ppiVar41 = (int **)piVar27[1];
            if (ppiVar20 == ppiVar41) {
              if (ppiVar20 != (int **)piVar27[2]) goto LAB_0c95d1c8;
              goto joined_r0x0c95d2b8;
            }
            if (ppiVar41 < ppiVar14) break;
            if (ppiVar5 !=
                (int **)((int)ppiVar41 - (int)ppiVar14 * ((uint)ppiVar41 / (uint)ppiVar14)))
            goto LAB_0c95d1f6;
LAB_0c95d1c8:
            piVar27 = (int *)*piVar27;
            if (piVar27 == (int *)0x0) goto LAB_0c95d1f6;
          }
          if (ppiVar5 == ppiVar41) goto LAB_0c95d1c8;
        }
LAB_0c95d1f6:
        ppiVar41 = (int **)FUN_0c689664(0x24);
        ppiVar5 = ppiVar41 + 2;
        if (ppiVar5 != (int **)0x0) {
          piVar27 = ppiVar15[-5];
          ppiVar41[2] = ppiVar15[-7];
          ppiVar41[4] = piVar27;
          bVar1 = *(byte *)(ppiVar15 + -4);
          ppiVar41[3] = ppiVar15[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            ppiVar24 = (int **)ppiVar15[-3];
            ppiStack_cc = (int **)ppiVar15[-2];
            if (ppiVar24 < (int **)0xb) {
              *(char *)(ppiVar41 + 5) = (char)((int)ppiVar24 << 1);
              piVar27 = (int *)((int)ppiVar41 + 0x15);
              ppiStack_d0 = ppiVar5;
            }
            else {
              cVar37 = SCARRY4((int)ppiVar24,0x11);
              cVar35 = (int)ppiVar24 + 0x11 < 0;
              ppiStack_d8 = ppiVar5;
              if ((int **)0xffffffef < ppiVar24) goto LAB_0c95e8d0;
              ppiStack_d0 = (int **)((uint)(ppiVar24 + 4) & 0xfffffff0);
              ppiStack_d4 = ppiVar24;
              piVar27 = (int *)FUN_0c689664(ppiStack_d0);
              ppiStack_d8[4] = (int *)ppiStack_d4;
              ppiStack_d8[5] = piVar27;
              ppiStack_d8[3] = (int *)((uint)ppiStack_d0 | 1);
              ppiVar24 = ppiStack_d4;
              ppiStack_d0 = ppiStack_d8;
            }
            func_0x0ca00680(piVar27,ppiStack_cc,(int)ppiVar24 + 1);
            ppiVar5 = ppiStack_d0;
          }
          else {
            piVar27 = ppiVar15[-3];
            piVar28 = ppiVar15[-2];
            ppiVar41[5] = ppiVar15[-4];
            ppiVar41[6] = piVar27;
            ppiVar41[7] = piVar28;
          }
          *(undefined1 *)(ppiVar5 + 6) = *(undefined1 *)(ppiVar15 + -1);
        }
        fVar38 = fRam2013da3c;
        fVar40 = (float)(uRam2013da38 + 1);
        fVar39 = (float)ppiVar14 * fRam2013da3c;
        ppiVar41[1] = (int *)ppiVar20;
        *ppiVar41 = (int *)0x0;
        if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
          ppiVar24 = ppiRam2013da2c;
          if (ppiVar14 == (int **)0x0) {
            ppiVar8 = (int **)0x1;
            goto LAB_0c95d57c;
          }
LAB_0c95d26e:
          puVar23 = *(uint **)((int)ppiVar24 + (int)ppiVar8);
          if (puVar23 == (uint *)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
          *ppiVar41 = (int *)*puVar23;
          *puVar23 = (uint)ppiVar41;
        }
        else {
          ppiVar8 = (int **)((int)ppiVar14 * 2);
          if (ppiVar14 < (int **)0x3) {
            ppiVar8 = (int **)((int)ppiVar8 + 1);
          }
          else if (((int)ppiVar14 - 1U & (uint)ppiVar14) != 0) {
            ppiVar8 = (int **)((int)ppiVar8 + 1);
          }
LAB_0c95d57c:
          fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
          ppiVar24 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
          if (ppiVar24 < ppiVar8) {
            ppiVar24 = ppiVar8;
          }
          if (ppiVar24 == (int **)0x1) {
            if ((int **)0x1 < ppiRam2013da30) {
              ppiVar24 = (int **)0x2;
              goto LAB_0c95d6e8;
            }
            ppiVar8 = (int **)FUN_0c689664(8);
            if (ppiRam2013da2c != (int **)0x0) {
              ppiVar24 = (int **)0x2;
              ppiVar5 = ppiRam2013da2c;
              ppiRam2013da2c = ppiVar8;
LAB_0c95d5ca:
              FUN_0c688864(ppiVar5,(int)ppiRam2013da30 << 2);
              goto LAB_0c95d5d8;
            }
            ppiRam2013da2c = ppiVar8;
            *ppiVar8 = (int *)0x0;
            ppiVar24 = (int **)0x2;
            ppiRam2013da30 = (int **)0x2;
LAB_0c95d5e8:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)ppiRam2013da2c + iVar4) = 0;
              ppiVar8 = ppiRam2013da34;
              iVar4 = iVar4 + 4;
            } while (iVar4 != (int)ppiVar24 * 4);
            if (ppiRam2013da34 != (int **)0x0) {
              uVar10 = (int)ppiVar24 - 1;
              ppiVar5 = (int **)ppiRam2013da34[1];
              if ((uVar10 & (uint)ppiVar24) == 0) goto LAB_0c95dcc8;
              if (ppiVar24 <= ppiVar5) {
                ppiVar5 = (int **)((int)ppiVar5 - (int)ppiVar24 * ((uint)ppiVar5 / (uint)ppiVar24));
              }
              ppiRam2013da2c[(int)ppiVar5] = (int *)0x2013da34;
              ppiVar14 = (int **)*ppiVar8;
joined_r0x0c95d626:
              if (ppiVar14 != (int **)0x0) {
                do {
                  ppiVar21 = (int **)ppiVar14[1];
                  if (ppiVar24 <= ppiVar21) {
                    ppiVar21 = (int **)((int)ppiVar21 -
                                       (int)ppiVar24 * ((uint)ppiVar21 / (uint)ppiVar24));
                  }
                  if (ppiVar21 != ppiVar5) {
                    if (ppiRam2013da2c[(int)ppiVar21] != (int *)0x0) goto code_r0x0c95d638;
                    ppiRam2013da2c[(int)ppiVar21] = (int *)ppiVar8;
                  }
                  ppiVar22 = (int **)*ppiVar14;
                  ppiVar5 = ppiVar21;
                  ppiVar8 = ppiVar14;
                  ppiVar14 = ppiVar22;
                  if (ppiVar22 == (int **)0x0) break;
                } while( true );
              }
            }
          }
          else {
            ppiVar5 = (int **)((int)ppiVar24 + -1);
            if (((uint)ppiVar5 & (uint)ppiVar24) != 0) {
              ppiVar24 = (int **)FUN_0c14b6ec(ppiVar24);
            }
            if (ppiRam2013da30 < ppiVar24) {
              cVar37 = SBORROW4((int)ppiVar24,0x40000000);
              cVar35 = (int)(ppiVar24 + -0x10000000) < 0;
              ppiVar14 = ppiRam2013da30;
              if ((int **)0x3fffffff < ppiVar24) goto LAB_0c95e8d0;
              ppiVar8 = (int **)FUN_0c689664((int)ppiVar24 << 2);
              bVar36 = ppiRam2013da2c != (int **)0x0;
              ppiVar5 = ppiRam2013da2c;
              ppiRam2013da2c = ppiVar8;
              if (bVar36) goto LAB_0c95d5ca;
LAB_0c95d5d8:
              ppiRam2013da30 = ppiVar24;
              *ppiRam2013da2c = (int *)0x0;
              if (ppiVar24 != (int **)0x1) goto LAB_0c95d5e8;
              if (ppiRam2013da34 != (int **)0x0) {
                uVar10 = 0;
                ppiVar5 = (int **)ppiRam2013da34[1];
LAB_0c95dcc8:
                ppiVar8 = ppiRam2013da34;
                ppiRam2013da2c[(uint)ppiVar5 & uVar10] = (int *)0x2013da34;
                uVar31 = (uint)ppiVar5 & uVar10;
                ppiVar5 = (int **)*ppiVar8;
                while (ppiVar14 = ppiVar5, ppiVar14 != (int **)0x0) {
                  uVar26 = (uint)ppiVar14[1] & uVar10;
                  if (uVar26 != uVar31) {
                    if (ppiRam2013da2c[uVar26] == (int *)0x0) {
                      ppiRam2013da2c[uVar26] = (int *)ppiVar8;
                    }
                    else {
                      *ppiVar8 = *ppiVar14;
                      *ppiVar14 = (int *)*ppiRam2013da2c[uVar26];
                      *ppiRam2013da2c[uVar26] = (int)ppiVar14;
                      uVar26 = uVar31;
                      ppiVar14 = ppiVar8;
                    }
                  }
                  uVar31 = uVar26;
                  ppiVar8 = ppiVar14;
                  ppiVar5 = (int **)*ppiVar14;
                }
              }
            }
            else {
LAB_0c95d6e8:
              ppiVar5 = ppiVar24;
              ppiVar14 = ppiRam2013da30;
              if (ppiVar5 < ppiRam2013da30) {
                fVar38 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                ppiVar8 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
                if ((ppiRam2013da30 < (int **)0x3) ||
                   (((int)ppiRam2013da30 - 1U & (uint)ppiRam2013da30) != 0)) {
                  ppiVar8 = (int **)FUN_0c14b6ec();
                  if (ppiVar5 < ppiVar8) {
LAB_0c95d81e:
                    ppiVar5 = ppiVar8;
                    if (ppiVar14 <= ppiVar8) goto LAB_0c95d678;
                  }
                  else {
LAB_0c95deb8:
                    ppiVar8 = ppiRam2013da2c;
                    if (ppiVar5 == (int **)0x0) {
                      if (ppiRam2013da2c == (int **)0x0) {
                        ppiVar24 = (int **)0x0;
                        ppiRam2013da2c = ppiVar5;
                      }
                      else {
                        ppiRam2013da2c = ppiVar5;
                        FUN_0c688864(ppiVar8,(int)ppiRam2013da30 << 2);
                        ppiVar24 = ppiRam2013da2c;
                      }
                      ppiVar14 = (int **)0x0;
                      ppiVar8 = (int **)((int)ppiVar20 << 2);
                      ppiRam2013da30 = ppiVar5;
                      goto LAB_0c95d26e;
                    }
                  }
LAB_0c95d72e:
                  cVar37 = SBORROW4((int)ppiVar5,0x40000000);
                  cVar35 = (int)(ppiVar5 + -0x10000000) < 0;
                  if ((int **)0x3fffffff < ppiVar5) goto LAB_0c95e8d0;
                }
                else {
                  if ((int **)0x1 < ppiVar8) {
                    ppiVar8 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar8 + -1) & 0xff));
                    if (ppiVar5 < ppiVar8) goto LAB_0c95d81e;
                    goto LAB_0c95d72e;
                  }
                  if (ppiVar8 <= ppiVar5) goto LAB_0c95deb8;
                  ppiVar5 = (int **)0x1;
                }
                ppiStack_cc = ppiVar5;
                ppiVar14 = (int **)FUN_0c689664((int)ppiVar5 * 4);
                ppiVar8 = ppiRam2013da2c;
                bVar36 = ppiRam2013da2c != (int **)0x0;
                ppiRam2013da2c = ppiVar14;
                if (bVar36) {
                  FUN_0c688864(ppiVar8,(int)ppiRam2013da30 << 2);
                }
                uVar10 = 0;
                ppiRam2013da30 = ppiStack_cc;
                *ppiRam2013da2c = (int *)0x0;
                if (ppiStack_cc == (int **)0x1) {
                  if (ppiRam2013da34 != (int **)0x0) {
                    ppiVar8 = (int **)ppiRam2013da34[1];
LAB_0c95e73e:
                    ppiVar5 = ppiRam2013da34;
                    ppiRam2013da2c[(uint)ppiVar8 & uVar10] = (int *)0x2013da34;
                    uVar31 = (uint)ppiVar8 & uVar10;
                    ppiVar8 = (int **)*ppiVar5;
                    while (ppiVar14 = ppiVar8, ppiVar14 != (int **)0x0) {
                      uVar26 = (uint)ppiVar14[1] & uVar10;
                      if (uVar26 != uVar31) {
                        if (ppiRam2013da2c[uVar26] == (int *)0x0) {
                          ppiRam2013da2c[uVar26] = (int *)ppiVar5;
                        }
                        else {
                          *ppiVar5 = *ppiVar14;
                          *ppiVar14 = (int *)*ppiRam2013da2c[uVar26];
                          *ppiRam2013da2c[uVar26] = (int)ppiVar14;
                          ppiVar14 = ppiVar5;
                          uVar26 = uVar31;
                        }
                      }
                      uVar31 = uVar26;
                      ppiVar5 = ppiVar14;
                      ppiVar8 = (int **)*ppiVar14;
                    }
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    *(undefined4 *)((int)ppiRam2013da2c + iVar4) = 0;
                    ppiVar14 = ppiRam2013da34;
                    iVar4 = iVar4 + 4;
                  } while ((int)ppiVar5 * 4 - iVar4 != 0);
                  if (ppiRam2013da34 != (int **)0x0) {
                    uVar10 = (int)ppiStack_cc - 1;
                    ppiVar8 = (int **)ppiRam2013da34[1];
                    if ((uVar10 & (uint)ppiStack_cc) == 0) goto LAB_0c95e73e;
                    if (ppiStack_cc <= ppiVar8) {
                      ppiVar8 = (int **)((int)ppiVar8 -
                                        (int)ppiStack_cc * ((uint)ppiVar8 / (uint)ppiStack_cc));
                    }
                    ppiRam2013da2c[(int)ppiVar8] = (int *)0x2013da34;
                    ppiVar5 = (int **)*ppiVar14;
joined_r0x0c95d7b2:
                    if (ppiVar5 != (int **)0x0) {
                      do {
                        ppiVar24 = (int **)ppiVar5[1];
                        if (ppiStack_cc <= ppiVar24) {
                          ppiVar24 = (int **)((int)ppiVar24 -
                                             (int)ppiStack_cc * ((uint)ppiVar24 / (uint)ppiStack_cc)
                                             );
                        }
                        if (ppiVar24 != ppiVar8) {
                          if (ppiRam2013da2c[(int)ppiVar24] != (int *)0x0) goto code_r0x0c95d7d2;
                          ppiRam2013da2c[(int)ppiVar24] = (int *)ppiVar14;
                        }
                        ppiVar21 = (int **)*ppiVar5;
                        ppiVar14 = ppiVar5;
                        ppiVar5 = ppiVar21;
                        ppiVar8 = ppiVar24;
                        if (ppiVar21 == (int **)0x0) break;
                      } while( true );
                    }
                  }
                }
              }
            }
          }
LAB_0c95d678:
          ppiVar14 = ppiRam2013da30;
          ppiVar24 = ppiRam2013da2c;
          if (((int)ppiRam2013da30 - 1U & (uint)ppiRam2013da30) == 0) {
            ppiVar20 = (int **)((uint)ppiVar20 & (int)ppiRam2013da30 - 1U);
LAB_0c95d6d4:
            ppiVar8 = (int **)((int)ppiVar20 << 2);
            goto LAB_0c95d26e;
          }
          if (ppiVar20 < ppiRam2013da30) goto LAB_0c95d6d4;
          iVar4 = (int)ppiVar20 - (int)ppiRam2013da30 * ((uint)ppiVar20 / (uint)ppiRam2013da30);
          ppiVar8 = (int **)(iVar4 * 4);
          puVar23 = (uint *)ppiRam2013da2c[iVar4];
          if (puVar23 != (uint *)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
          ppiVar20 = ppiVar41;
          *ppiVar41 = (int *)ppiRam2013da34;
          ppiRam2013da34 = ppiVar20;
          *(undefined4 *)((int)ppiVar24 + (int)ppiVar8) = 0x2013da34;
          if (*ppiVar41 != (int *)0x0) {
            ppiVar20 = (int **)(*ppiVar41)[1];
            if (((uint)ppiVar14 & (int)ppiVar14 - 1U) == 0) {
              ppiVar20 = (int **)((uint)ppiVar20 & (int)ppiVar14 - 1U);
            }
            else if (ppiVar14 <= ppiVar20) {
              ppiVar20 = (int **)((int)ppiVar20 - (int)ppiVar14 * ((uint)ppiVar20 / (uint)ppiVar14))
              ;
            }
            ppiRam2013da2c[(int)ppiVar20] = (int *)ppiVar41;
          }
        }
        uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
        if (ppiVar15 == &piStack_28) goto LAB_0c95cfbe;
        ppiVar15 = ppiVar15 + 7;
        ppiVar20 = (int **)ppiVar15[-7];
        ppiVar14 = ppiRam2013da30;
      } while( true );
    }
LAB_0c95ca8c:
    if (piVar12 < piVar27) {
      fVar38 = (float)FPRoundInt((float)(uint)piVar29[3] / (float)piVar29[4],0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
      if (((int *)0x2 < piVar27) && (((int)piVar27 - 1U & (uint)piVar27) == 0)) {
        if ((int *)0x1 < piVar17) {
          piVar17 = (int *)(1 << (0x20U - LZCOUNT((int)piVar17 + -1) & 0xff));
          if (piVar12 < piVar17) goto LAB_0c95cac0;
          goto LAB_0c95cac4;
        }
        if (piVar17 <= piVar12) goto LAB_0c95cd1e;
        piVar12 = (int *)0x1;
LAB_0c95cacc:
        puVar7 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
        iVar4 = *piVar29;
        *piVar29 = (int)puVar7;
        if (iVar4 == 0) {
          piVar29[1] = (int)piVar12;
        }
        else {
          FUN_0c688864(iVar4,piVar29[1] << 2);
          puVar7 = (undefined4 *)*piVar29;
          piVar29[1] = (int)piVar12;
        }
        *puVar7 = 0;
        if (piVar12 == (int *)0x1) {
          piVar27 = (int *)piVar29[2];
          if (piVar27 != (int *)0x0) {
            uVar10 = 0;
            piVar17 = (int *)piVar27[1];
LAB_0c95cd6c:
            *(int **)(*piVar29 + ((uint)piVar17 & uVar10) * 4) = piVar29 + 2;
            uVar31 = (uint)piVar17 & uVar10;
            piVar17 = (int *)*piVar27;
            while (piVar12 = piVar17, piVar12 != (int *)0x0) {
              uVar26 = piVar12[1] & uVar10;
              if (uVar26 != uVar31) {
                if (*(int *)(*piVar29 + uVar26 * 4) == 0) {
                  *(int **)(*piVar29 + uVar26 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar12;
                  *piVar12 = **(undefined4 **)(*piVar29 + uVar26 * 4);
                  **(int **)(*piVar29 + uVar26 * 4) = (int)piVar12;
                  uVar26 = uVar31;
                  piVar12 = piVar27;
                }
              }
              uVar31 = uVar26;
              piVar27 = piVar12;
              piVar17 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*piVar29 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)piVar12 * 4 != iVar4);
          piVar27 = (int *)piVar29[2];
          if (piVar27 != (int *)0x0) {
            uVar10 = (int)piVar12 - 1;
            piVar17 = (int *)piVar27[1];
            if ((uVar10 & (uint)piVar12) == 0) goto LAB_0c95cd6c;
            if (piVar12 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar12 * ((uint)piVar17 / (uint)piVar12));
            }
            *(int **)(*piVar29 + (int)piVar17 * 4) = piVar29 + 2;
            for (piVar18 = (int *)*piVar27; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
              piVar19 = (int *)piVar18[1];
              if (piVar12 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar12 * ((uint)piVar19 / (uint)piVar12));
              }
              if (piVar19 != piVar17) {
                if (*(int *)(*piVar29 + (int)piVar19 * 4) == 0) {
                  *(int **)(*piVar29 + (int)piVar19 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar18;
                  *piVar18 = **(int **)(*piVar29 + (int)piVar19 * 4);
                  **(undefined4 **)(*piVar29 + (int)piVar19 * 4) = piVar18;
                  piVar19 = piVar17;
                  piVar18 = piVar27;
                }
              }
              piVar27 = piVar18;
              piVar17 = piVar19;
            }
          }
        }
LAB_0c95ca52:
        piVar27 = (int *)piVar29[1];
        goto LAB_0c95ca56;
      }
      piVar17 = (int *)FUN_0c14b6ec();
      if (piVar12 < piVar17) {
LAB_0c95cac0:
        piVar12 = piVar17;
        if (piVar27 <= piVar17) goto LAB_0c95ca52;
LAB_0c95cac4:
        unaff_r10 = piVar12;
        if ((int *)0x3fffffff < piVar12) goto LAB_0c95cddc;
        goto LAB_0c95cacc;
      }
LAB_0c95cd1e:
      if (piVar12 != (int *)0x0) goto LAB_0c95cac4;
      iVar4 = *piVar29;
      *piVar29 = 0;
      if (iVar4 == 0) {
        piVar29[1] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c688864(iVar4,piVar29[1] << 2);
        iVar4 = *piVar29;
        piVar29[1] = 0;
      }
      piVar27 = (int *)0x0;
    }
    else {
LAB_0c95ca56:
      iVar4 = *piVar29;
      if (((int)piVar27 - 1U & (uint)piVar27) == 0) {
        piVar28 = (int *)((uint)piVar28 & (int)piVar27 - 1U);
      }
      else if (piVar27 <= piVar28) {
        iVar13 = ((int)piVar28 - (int)piVar27 * ((uint)piVar28 / (uint)piVar27)) * 4;
        unaff_r7[2] = iVar13;
        goto LAB_0c95c45e;
      }
    }
    iVar13 = (int)piVar28 << 2;
    unaff_r7[2] = iVar13;
  }
LAB_0c95c45e:
  piVar28 = *(int **)(iVar4 + iVar13);
  if (piVar28 == (int *)0x0) {
    iVar13 = piVar29[2];
    piVar29[2] = (int)unaff_r6;
    *unaff_r6 = iVar13;
    *(int **)(iVar4 + unaff_r7[2]) = piVar29 + 2;
    if (*unaff_r6 != 0) {
      piVar28 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar27 & (int)piVar27 - 1U) == 0) {
        piVar28 = (int *)((uint)piVar28 & (int)piVar27 - 1U);
      }
      else if (piVar27 <= piVar28) {
        piVar28 = (int *)((int)piVar28 - (int)piVar27 * ((uint)piVar28 / (uint)piVar27));
      }
      *(int **)(*piVar29 + (int)piVar28 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar28;
    *piVar28 = (int)unaff_r6;
  }
  piVar29[3] = piVar29[3] + 1;
LAB_0c95c472:
  if (unaff_r7[0xe] != 0) {
    FUN_0c95b4ac();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c95b4ac();
  }
  unaff_r8 = (int *)piVar29[1];
  if ((*(byte *)unaff_r7[5] & 1) != 0) goto LAB_0c95c49e;
  goto LAB_0c95c694;
LAB_0c95c660:
  in_lr = (uint)(bVar1 >> 1);
  if (unaff_r9 == bVar1 >> 1) goto code_r0x0c95c66a;
  goto LAB_0c95c636;
code_r0x0c95c66a:
  if (unaff_r9 == 0) goto LAB_0c95c68a;
  goto code_r0x0c95c670;
code_r0x0c95d7d2:
  *ppiVar14 = *ppiVar5;
  *ppiVar5 = (int *)*ppiRam2013da2c[(int)ppiVar24];
  *ppiRam2013da2c[(int)ppiVar24] = (int)ppiVar5;
  ppiVar5 = (int **)*ppiVar14;
  goto joined_r0x0c95d7b2;
code_r0x0c95d638:
  *ppiVar8 = *ppiVar14;
  *ppiVar14 = (int *)*ppiRam2013da2c[(int)ppiVar21];
  *ppiRam2013da2c[(int)ppiVar21] = (int)ppiVar14;
  ppiVar14 = (int **)*ppiVar8;
  goto joined_r0x0c95d626;
code_r0x0c95d914:
  *ppiVar14 = *ppiVar24;
  *ppiVar24 = (int *)*ppiRam2013da18[(int)ppiVar21];
  *ppiRam2013da18[(int)ppiVar21] = (int)ppiVar24;
  ppiVar5 = (int **)*ppiVar14;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *ppiVar8 = *ppiVar21;
  *ppiVar21 = (int *)*ppiRam2013da18[(int)ppiVar22];
  *ppiRam2013da18[(int)ppiVar22] = (int)ppiVar21;
  ppiVar14 = (int **)*ppiVar8;
  goto joined_r0x0c95d4c6;
LAB_0c95cfbe:
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
  }
  if ((int)(uStack_54 << 0x1f) < 0) {
    FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
  }
  ppiVar15 = ppiRam2013da1c;
  ppiVar20 = (int **)0x0;
  uStack_7c = 0xc0;
  puStack_78 = &UNK_0ca1b489;
  puStack_74 = &UNK_0ca1b365;
  auStack_70[0] = 0;
  uStack_64 = 2;
  if (ppiRam2013da1c == (int **)0x0) {
LAB_0c95d2bc:
    ppiVar15 = (int **)auStack_60;
    ppiVar20 = (int **)0xc0;
    ppiStack_cc = ppiVar15;
    ppiVar14 = ppiRam2013da1c;
    do {
      ppiVar8 = ppiVar14;
      ppiRam2013da1c = ppiVar14;
      if (ppiVar14 == (int **)0x0) {
LAB_0c95d334:
        ppiVar41 = (int **)FUN_0c689664(0x24);
        ppiVar5 = ppiVar41 + 2;
        if (ppiVar5 != (int **)0x0) {
          piVar27 = ppiVar15[-6];
          ppiVar41[2] = ppiVar15[-7];
          piVar28 = ppiVar15[-5];
          ppiVar41[3] = piVar27;
          ppiVar41[4] = piVar28;
          if ((int)((uint)*(byte *)(ppiVar15 + -4) << 0x1f) < 0) {
            ppiVar24 = (int **)ppiVar15[-3];
            ppiStack_d0 = (int **)ppiVar15[-2];
            if (ppiVar24 < (int **)0xb) {
              *(char *)(ppiVar41 + 5) = (char)((int)ppiVar24 << 1);
              piVar27 = (int *)((int)ppiVar41 + 0x15);
              ppiStack_d4 = ppiVar5;
            }
            else {
              cVar37 = SCARRY4((int)ppiVar24,0x11);
              cVar35 = (int)ppiVar24 + 0x11 < 0;
              ppiStack_dc = ppiVar5;
              if ((int **)0xffffffef < ppiVar24) goto LAB_0c95e8d0;
              ppiStack_d4 = (int **)((uint)(ppiVar24 + 4) & 0xfffffff0);
              ppiStack_d8 = ppiVar24;
              piVar27 = (int *)FUN_0c689664(ppiStack_d4);
              ppiStack_dc[4] = (int *)ppiStack_d8;
              ppiStack_dc[5] = piVar27;
              ppiStack_dc[3] = (int *)((uint)ppiStack_d4 | 1);
              ppiVar24 = ppiStack_d8;
              ppiStack_d4 = ppiStack_dc;
            }
            func_0x0ca00680(piVar27,ppiStack_d0,(int)ppiVar24 + 1);
            ppiVar5 = ppiStack_d4;
          }
          else {
            piVar27 = ppiVar15[-3];
            piVar28 = ppiVar15[-2];
            ppiVar41[5] = ppiVar15[-4];
            ppiVar41[6] = piVar27;
            ppiVar41[7] = piVar28;
          }
          *(undefined1 *)(ppiVar5 + 6) = *(undefined1 *)(ppiVar15 + -1);
        }
        fVar38 = fRam2013da28;
        fVar40 = (float)(uRam2013da24 + 1);
        fVar39 = (float)ppiVar14 * fRam2013da28;
        ppiVar41[1] = (int *)ppiVar20;
        *ppiVar41 = (int *)0x0;
        if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
          ppiVar24 = ppiRam2013da18;
          if (ppiVar14 == (int **)0x0) {
            ppiVar8 = (int **)0x1;
            goto LAB_0c95d41c;
          }
LAB_0c95d3aa:
          puVar23 = *(uint **)((int)ppiVar24 + (int)ppiVar8);
          if (puVar23 == (uint *)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
          *ppiVar41 = (int *)*puVar23;
          *puVar23 = (uint)ppiVar41;
        }
        else {
          ppiVar8 = (int **)((int)ppiVar14 * 2);
          if (ppiVar14 < (int **)0x3) {
            ppiVar8 = (int **)((int)ppiVar8 + 1);
          }
          else if (((int)ppiVar14 - 1U & (uint)ppiVar14) != 0) {
            ppiVar8 = (int **)((int)ppiVar8 + 1);
          }
LAB_0c95d41c:
          fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
          ppiVar24 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
          if (ppiVar24 < ppiVar8) {
            ppiVar24 = ppiVar8;
          }
          if (ppiVar24 == (int **)0x1) {
            if ((int **)0x1 < ppiRam2013da1c) {
              ppiVar24 = (int **)0x2;
              goto LAB_0c95d832;
            }
            ppiVar8 = (int **)FUN_0c689664(8);
            if (ppiRam2013da18 != (int **)0x0) {
              ppiVar24 = (int **)0x2;
              ppiVar5 = ppiRam2013da18;
              ppiRam2013da18 = ppiVar8;
LAB_0c95d46a:
              FUN_0c688864(ppiVar5,(int)ppiRam2013da1c << 2);
              goto LAB_0c95d478;
            }
            ppiRam2013da18 = ppiVar8;
            *ppiVar8 = (int *)0x0;
            ppiVar24 = (int **)0x2;
            ppiRam2013da1c = (int **)0x2;
LAB_0c95d488:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)ppiRam2013da18 + iVar4) = 0;
              ppiVar8 = ppiRam2013da20;
              iVar4 = iVar4 + 4;
            } while ((int)ppiVar24 * 4 != iVar4);
            if (ppiRam2013da20 != (int **)0x0) {
              uVar10 = (int)ppiVar24 - 1;
              ppiVar5 = (int **)ppiRam2013da20[1];
              if ((uVar10 & (uint)ppiVar24) == 0) goto LAB_0c95dd3a;
              if (ppiVar24 <= ppiVar5) {
                ppiVar5 = (int **)((int)ppiVar5 - (int)ppiVar24 * ((uint)ppiVar5 / (uint)ppiVar24));
              }
              ppiRam2013da18[(int)ppiVar5] = (int *)0x2013da20;
              ppiVar14 = (int **)*ppiVar8;
joined_r0x0c95d4c6:
              if (ppiVar14 != (int **)0x0) {
                do {
                  ppiVar21 = ppiVar14;
                  ppiVar22 = (int **)ppiVar21[1];
                  if (ppiVar24 <= ppiVar22) {
                    ppiVar22 = (int **)((int)ppiVar22 -
                                       (int)ppiVar24 * ((uint)ppiVar22 / (uint)ppiVar24));
                  }
                  if (ppiVar22 != ppiVar5) {
                    if (ppiRam2013da18[(int)ppiVar22] != (int *)0x0) goto code_r0x0c95d4d8;
                    ppiRam2013da18[(int)ppiVar22] = (int *)ppiVar8;
                  }
                  ppiVar14 = (int **)*ppiVar21;
                  ppiVar8 = ppiVar21;
                  ppiVar5 = ppiVar22;
                  if ((int **)*ppiVar21 == (int **)0x0) break;
                } while( true );
              }
            }
          }
          else {
            ppiVar5 = (int **)((int)ppiVar24 + -1);
            if (((uint)ppiVar5 & (uint)ppiVar24) != 0) {
              ppiVar24 = (int **)FUN_0c14b6ec(ppiVar24);
            }
            if (ppiRam2013da1c < ppiVar24) {
              cVar37 = SBORROW4((int)ppiVar24,0x40000000);
              cVar35 = (int)(ppiVar24 + -0x10000000) < 0;
              ppiVar14 = ppiRam2013da1c;
              if ((int **)0x3fffffff < ppiVar24) goto LAB_0c95e8d0;
              ppiVar8 = (int **)FUN_0c689664((int)ppiVar24 << 2);
              bVar36 = ppiRam2013da18 != (int **)0x0;
              ppiVar5 = ppiRam2013da18;
              ppiRam2013da18 = ppiVar8;
              if (bVar36) goto LAB_0c95d46a;
LAB_0c95d478:
              ppiRam2013da1c = ppiVar24;
              *ppiRam2013da18 = (int *)0x0;
              if (ppiVar24 != (int **)0x1) goto LAB_0c95d488;
              if (ppiRam2013da20 != (int **)0x0) {
                uVar10 = 0;
                ppiVar5 = (int **)ppiRam2013da20[1];
LAB_0c95dd3a:
                ppiVar8 = ppiRam2013da20;
                ppiRam2013da18[(uint)ppiVar5 & uVar10] = (int *)0x2013da20;
                uVar31 = (uint)ppiVar5 & uVar10;
                ppiVar5 = (int **)*ppiVar8;
                while (ppiVar14 = ppiVar5, ppiVar14 != (int **)0x0) {
                  uVar26 = (uint)ppiVar14[1] & uVar10;
                  if (uVar26 != uVar31) {
                    if (ppiRam2013da18[uVar26] == (int *)0x0) {
                      ppiRam2013da18[uVar26] = (int *)ppiVar8;
                    }
                    else {
                      *ppiVar8 = *ppiVar14;
                      *ppiVar14 = (int *)*ppiRam2013da18[uVar26];
                      *ppiRam2013da18[uVar26] = (int)ppiVar14;
                      ppiVar14 = ppiVar8;
                      uVar26 = uVar31;
                    }
                  }
                  uVar31 = uVar26;
                  ppiVar8 = ppiVar14;
                  ppiVar5 = (int **)*ppiVar14;
                }
              }
            }
            else {
LAB_0c95d832:
              ppiVar5 = ppiVar24;
              ppiVar14 = ppiRam2013da1c;
              if (ppiVar5 < ppiRam2013da1c) {
                fVar38 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                ppiVar8 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
                if ((ppiRam2013da1c < (int **)0x3) ||
                   (((int)ppiRam2013da1c - 1U & (uint)ppiRam2013da1c) != 0)) {
                  ppiVar8 = (int **)FUN_0c14b6ec();
                  if (ppiVar5 < ppiVar8) {
LAB_0c95d960:
                    ppiVar5 = ppiVar8;
                    if (ppiVar14 <= ppiVar8) goto LAB_0c95d518;
                  }
                  else {
LAB_0c95de86:
                    ppiVar8 = ppiRam2013da18;
                    if (ppiVar5 == (int **)0x0) {
                      if (ppiRam2013da18 == (int **)0x0) {
                        ppiVar24 = (int **)0x0;
                        ppiRam2013da18 = ppiVar5;
                      }
                      else {
                        ppiRam2013da18 = ppiVar5;
                        FUN_0c688864(ppiVar8,(int)ppiRam2013da1c << 2);
                        ppiVar24 = ppiRam2013da18;
                      }
                      ppiVar14 = (int **)0x0;
                      ppiVar8 = (int **)((int)ppiVar20 << 2);
                      ppiRam2013da1c = ppiVar5;
                      goto LAB_0c95d3aa;
                    }
                  }
LAB_0c95d878:
                  cVar37 = SBORROW4((int)ppiVar5,0x40000000);
                  cVar35 = (int)(ppiVar5 + -0x10000000) < 0;
                  if ((int **)0x3fffffff < ppiVar5) goto LAB_0c95e8d0;
                }
                else {
                  if ((int **)0x1 < ppiVar8) {
                    ppiVar8 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar8 + -1) & 0xff));
                    if (ppiVar5 < ppiVar8) goto LAB_0c95d960;
                    goto LAB_0c95d878;
                  }
                  if (ppiVar8 <= ppiVar5) goto LAB_0c95de86;
                  ppiVar5 = (int **)0x1;
                }
                ppiStack_d0 = ppiVar5;
                ppiVar14 = (int **)FUN_0c689664((int)ppiVar5 * 4);
                ppiVar8 = ppiRam2013da18;
                bVar36 = ppiRam2013da18 != (int **)0x0;
                ppiRam2013da18 = ppiVar14;
                if (bVar36) {
                  FUN_0c688864(ppiVar8,(int)ppiRam2013da1c << 2);
                }
                uVar10 = 0;
                ppiRam2013da1c = ppiStack_d0;
                *ppiRam2013da18 = (int *)0x0;
                if (ppiStack_d0 == (int **)0x1) {
                  if (ppiRam2013da20 != (int **)0x0) {
                    ppiVar8 = (int **)ppiRam2013da20[1];
LAB_0c95e6ce:
                    ppiVar5 = ppiRam2013da20;
                    ppiRam2013da18[(uint)ppiVar8 & uVar10] = (int *)0x2013da20;
                    uVar31 = (uint)ppiVar8 & uVar10;
                    ppiVar8 = (int **)*ppiVar5;
                    while (ppiVar14 = ppiVar8, ppiVar14 != (int **)0x0) {
                      uVar26 = (uint)ppiVar14[1] & uVar10;
                      if (uVar26 != uVar31) {
                        if (ppiRam2013da18[uVar26] == (int *)0x0) {
                          ppiRam2013da18[uVar26] = (int *)ppiVar5;
                        }
                        else {
                          *ppiVar5 = *ppiVar14;
                          *ppiVar14 = (int *)*ppiRam2013da18[uVar26];
                          *ppiRam2013da18[uVar26] = (int)ppiVar14;
                          ppiVar14 = ppiVar5;
                          uVar26 = uVar31;
                        }
                      }
                      uVar31 = uVar26;
                      ppiVar5 = ppiVar14;
                      ppiVar8 = (int **)*ppiVar14;
                    }
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    *(undefined4 *)((int)ppiRam2013da18 + iVar4) = 0;
                    ppiVar14 = ppiRam2013da20;
                    iVar4 = iVar4 + 4;
                  } while ((int)ppiVar5 * 4 - iVar4 != 0);
                  if (ppiRam2013da20 != (int **)0x0) {
                    uVar10 = (int)ppiStack_d0 - 1;
                    ppiVar8 = (int **)ppiRam2013da20[1];
                    if ((uVar10 & (uint)ppiStack_d0) == 0) goto LAB_0c95e6ce;
                    if (ppiStack_d0 <= ppiVar8) {
                      ppiVar8 = (int **)((int)ppiVar8 -
                                        (int)ppiStack_d0 * ((uint)ppiVar8 / (uint)ppiStack_d0));
                    }
                    ppiRam2013da18[(int)ppiVar8] = (int *)0x2013da20;
                    ppiVar5 = (int **)*ppiVar14;
joined_r0x0c95d8fc:
                    if (ppiVar5 != (int **)0x0) {
                      do {
                        ppiVar24 = ppiVar5;
                        ppiVar21 = (int **)ppiVar24[1];
                        if (ppiStack_d0 <= ppiVar21) {
                          ppiVar21 = (int **)((int)ppiVar21 -
                                             (int)ppiStack_d0 * ((uint)ppiVar21 / (uint)ppiStack_d0)
                                             );
                        }
                        if (ppiVar21 != ppiVar8) {
                          if (ppiRam2013da18[(int)ppiVar21] != (int *)0x0) goto code_r0x0c95d914;
                          ppiRam2013da18[(int)ppiVar21] = (int *)ppiVar14;
                        }
                        ppiVar5 = (int **)*ppiVar24;
                        ppiVar14 = ppiVar24;
                        ppiVar8 = ppiVar21;
                        if ((int **)*ppiVar24 == (int **)0x0) break;
                      } while( true );
                    }
                  }
                }
              }
            }
          }
LAB_0c95d518:
          ppiVar14 = ppiRam2013da1c;
          ppiVar24 = ppiRam2013da18;
          if (((int)ppiRam2013da1c - 1U & (uint)ppiRam2013da1c) == 0) {
            ppiVar20 = (int **)((uint)ppiVar20 & (int)ppiRam2013da1c - 1U);
LAB_0c95d6cc:
            ppiVar8 = (int **)((int)ppiVar20 << 2);
            goto LAB_0c95d3aa;
          }
          if (ppiVar20 < ppiRam2013da1c) goto LAB_0c95d6cc;
          iVar4 = (int)ppiVar20 - (int)ppiRam2013da1c * ((uint)ppiVar20 / (uint)ppiRam2013da1c);
          ppiVar8 = (int **)(iVar4 * 4);
          puVar23 = (uint *)ppiRam2013da18[iVar4];
          if (puVar23 != (uint *)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
          ppiVar20 = ppiVar41;
          *ppiVar41 = (int *)ppiRam2013da20;
          ppiRam2013da20 = ppiVar20;
          *(undefined4 *)((int)ppiVar24 + (int)ppiVar8) = 0x2013da20;
          if (*ppiVar41 != (int *)0x0) {
            ppiVar20 = (int **)(*ppiVar41)[1];
            if (((uint)ppiVar14 & (int)ppiVar14 - 1U) == 0) {
              ppiVar20 = (int **)((uint)ppiVar20 & (int)ppiVar14 - 1U);
            }
            else if (ppiVar14 <= ppiVar20) {
              ppiVar20 = (int **)((int)ppiVar20 - (int)ppiVar14 * ((uint)ppiVar20 / (uint)ppiVar14))
              ;
            }
            ppiRam2013da18[(int)ppiVar20] = (int *)ppiVar41;
          }
        }
        uRam2013da24 = uRam2013da24 + 1;
      }
      else {
        uVar10 = (int)ppiVar14 - 1;
        if (((uint)ppiVar14 & uVar10) == 0) {
          ppiVar5 = (int **)((uint)ppiVar20 & uVar10);
        }
        else {
          ppiVar5 = ppiVar20;
          if (ppiVar14 <= ppiVar20) {
            ppiVar5 = (int **)((int)ppiVar20 - (int)ppiVar14 * ((uint)ppiVar20 / (uint)ppiVar14));
          }
        }
        ppiVar8 = (int **)((int)ppiVar5 << 2);
        if ((ppiRam2013da18[(int)ppiVar5] == (int *)0x0) ||
           (piVar27 = (int *)*ppiRam2013da18[(int)ppiVar5], piVar27 == (int *)0x0))
        goto LAB_0c95d334;
        if (((uint)ppiVar14 & uVar10) == 0) {
          do {
            if (ppiVar20 == (int **)piVar27[1]) {
              if (ppiVar20 == (int **)piVar27[2]) goto joined_r0x0c95d3fc;
            }
            else if (ppiVar5 != (int **)((uint)piVar27[1] & uVar10)) break;
            piVar27 = (int *)*piVar27;
          } while (piVar27 != (int *)0x0);
          goto LAB_0c95d334;
        }
        while( true ) {
          ppiVar41 = (int **)piVar27[1];
          if (ppiVar20 != ppiVar41) {
            if (ppiVar14 <= ppiVar41) {
              ppiVar41 = (int **)((int)ppiVar41 - (int)ppiVar14 * ((uint)ppiVar41 / (uint)ppiVar14))
              ;
            }
            if (ppiVar5 == ppiVar41) goto LAB_0c95d308;
            goto LAB_0c95d334;
          }
          if (ppiVar20 == (int **)piVar27[2]) break;
LAB_0c95d308:
          piVar27 = (int *)*piVar27;
          if (piVar27 == (int *)0x0) goto LAB_0c95d334;
        }
      }
joined_r0x0c95d3fc:
      if (ppiVar15 == ppiStack_cc) goto LAB_0c95d10c;
      ppiVar15 = ppiVar15 + 7;
      ppiVar20 = (int **)ppiVar15[-7];
      ppiVar14 = ppiRam2013da1c;
    } while( true );
  }
  do {
    ppiRam2013da18[(int)ppiVar20] = (int *)0x0;
    ppiVar14 = ppiRam2013da20;
    ppiVar20 = (int **)((int)ppiVar20 + 1);
  } while (ppiVar15 != ppiVar20);
  ppiRam2013da20 = (int **)0x0;
  uRam2013da24 = 0;
  if (ppiVar14 == (int **)0x0) goto LAB_0c95d2bc;
  ppiVar14[2] = (int *)0xc0;
  ppiVar14[3] = (int *)&UNK_0ca1b489;
  ppiVar14[4] = (int *)&UNK_0ca1b365;
  FUN_0c15daf8(ppiVar14 + 5,auStack_70);
  *(undefined1 *)(ppiVar14 + 8) = uStack_64;
  ppiVar15 = (int **)ppiVar14[2];
  piVar27 = *ppiVar14;
  ppiVar14[1] = (int *)ppiVar15;
  if (ppiRam2013da1c != (int **)0x0) {
    uVar31 = (int)ppiRam2013da1c - 1;
    uVar10 = (uint)ppiRam2013da1c & uVar31;
    if (uVar10 == 0) {
      ppiVar20 = (int **)((uint)ppiVar15 & uVar31);
    }
    else {
      ppiVar20 = ppiVar15;
      if (ppiRam2013da1c <= ppiVar15) {
        ppiVar20 = (int **)((int)ppiVar15 -
                           (int)ppiRam2013da1c * ((uint)ppiVar15 / (uint)ppiRam2013da1c));
      }
    }
    if ((ppiRam2013da18[(int)ppiVar20] == (int *)0x0) ||
       (piVar28 = (int *)*ppiRam2013da18[(int)ppiVar20], piVar28 == (int *)0x0)) {
      fVar39 = (float)(uRam2013da24 + 1);
      fVar38 = (float)ppiRam2013da1c * fRam2013da28;
      if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) goto LAB_0c95da8c;
LAB_0c95dae0:
      ppiVar15 = (int **)((int)ppiRam2013da1c * 2);
      if (ppiRam2013da1c < (int **)0x3) {
        fVar38 = (float)FPRoundInt(fVar39 / fRam2013da28,0x20,1,0);
        ppiVar20 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
        if (ppiVar20 < (int **)((int)ppiVar15 + 1)) {
          ppiVar20 = (int **)((int)ppiVar15 + 1);
        }
        ppiVar5 = (int **)((int)ppiVar20 + -1);
        if (((uint)ppiVar5 & (uint)ppiVar20) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
        ppiVar20 = (int **)FUN_0c14b6ec(ppiVar20);
LAB_0c95db20:
        if (ppiRam2013da1c < ppiVar20) goto LAB_0c95d9bc;
        if (ppiVar20 < ppiRam2013da1c) goto LAB_0c95db28;
        goto LAB_0c95da7e;
      }
      fVar38 = (float)FPRoundInt(fVar39 / fRam2013da28,0x20,1,0);
      ppiVar5 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
      if (uVar10 != 0) {
        ppiVar15 = (int **)((int)ppiVar15 + 1);
      }
      ppiVar20 = ppiVar15;
      if (ppiVar15 < ppiVar5) {
        ppiVar20 = ppiVar5;
      }
      if (ppiVar20 != (int **)0x1) {
        ppiVar5 = (int **)((int)ppiVar20 + -1);
        if (((uint)ppiVar5 & (uint)ppiVar20) != 0) goto LAB_0c95db14;
        goto LAB_0c95db20;
      }
      ppiVar20 = (int **)0x2;
LAB_0c95db28:
      ppiVar8 = ppiRam2013da1c;
      fVar38 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
      ppiVar41 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
      ppiVar15 = ppiVar20;
      if (((int **)0x2 < ppiRam2013da1c) &&
         (ppiVar5 = (int **)((int)ppiRam2013da1c + -1), ((uint)ppiVar5 & (uint)ppiRam2013da1c) == 0)
         ) {
        if ((int **)0x1 < ppiVar41) {
          ppiVar5 = (int **)(0x20 - LZCOUNT((int)ppiVar41 + -1));
          ppiVar41 = (int **)(1 << ((uint)ppiVar5 & 0xff));
          if (ppiVar20 < ppiVar41) goto LAB_0c95dfb6;
          goto LAB_0c95dfbc;
        }
        if (ppiVar41 <= ppiVar20) goto LAB_0c95db58;
        ppiVar15 = (int **)0x1;
LAB_0c95dfc4:
        ppiVar8 = (int **)FUN_0c689664((int)ppiVar15 * 4);
        ppiVar20 = ppiRam2013da18;
        bVar36 = ppiRam2013da18 != (int **)0x0;
        ppiRam2013da18 = ppiVar8;
        if (bVar36) {
          FUN_0c688864(ppiVar20,(int)ppiRam2013da1c << 2);
        }
        uVar10 = 0;
        ppiRam2013da1c = ppiVar15;
        *ppiRam2013da18 = (int *)0x0;
        if (ppiVar15 == (int **)0x1) {
          if (ppiRam2013da20 != (int **)0x0) {
            ppiVar8 = (int **)ppiRam2013da20[1];
LAB_0c95e82a:
            ppiVar15 = ppiRam2013da20;
            ppiRam2013da18[(uint)ppiVar8 & uVar10] = (int *)0x2013da20;
            uVar31 = (uint)ppiVar8 & uVar10;
            ppiVar20 = (int **)*ppiVar15;
            while (ppiVar8 = ppiVar20, ppiVar8 != (int **)0x0) {
              uVar26 = (uint)ppiVar8[1] & uVar10;
              if (uVar26 != uVar31) {
                if (ppiRam2013da18[uVar26] == (int *)0x0) {
                  ppiRam2013da18[uVar26] = (int *)ppiVar15;
                }
                else {
                  *ppiVar15 = *ppiVar8;
                  *ppiVar8 = (int *)*ppiRam2013da18[uVar26];
                  *ppiRam2013da18[uVar26] = (int)ppiVar8;
                  ppiVar8 = ppiVar15;
                  uVar26 = uVar31;
                }
              }
              uVar31 = uVar26;
              ppiVar15 = ppiVar8;
              ppiVar20 = (int **)*ppiVar8;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)((int)ppiRam2013da18 + iVar4) = 0;
            ppiVar20 = ppiRam2013da20;
            iVar4 = iVar4 + 4;
          } while ((int)ppiVar15 * 4 != iVar4);
          if (ppiRam2013da20 != (int **)0x0) {
            uVar10 = (int)ppiVar15 - 1;
            ppiVar8 = (int **)ppiRam2013da20[1];
            if ((uVar10 & (uint)ppiVar15) == 0) goto LAB_0c95e82a;
            if (ppiVar15 <= ppiVar8) {
              ppiVar8 = (int **)((int)ppiVar8 - (int)ppiVar15 * ((uint)ppiVar8 / (uint)ppiVar15));
            }
            ppiRam2013da18[(int)ppiVar8] = (int *)0x2013da20;
            ppiVar5 = (int **)*ppiVar20;
            while (ppiVar41 = ppiVar5, ppiVar41 != (int **)0x0) {
              ppiVar24 = (int **)ppiVar41[1];
              if (ppiVar15 <= ppiVar24) {
                ppiVar24 = (int **)((int)ppiVar24 -
                                   (int)ppiVar15 * ((uint)ppiVar24 / (uint)ppiVar15));
              }
              if (ppiVar24 != ppiVar8) {
                if (ppiRam2013da18[(int)ppiVar24] == (int *)0x0) {
                  ppiRam2013da18[(int)ppiVar24] = (int *)ppiVar20;
                }
                else {
                  *ppiVar20 = *ppiVar41;
                  *ppiVar41 = (int *)*ppiRam2013da18[(int)ppiVar24];
                  *ppiRam2013da18[(int)ppiVar24] = (int)ppiVar41;
                  ppiVar41 = ppiVar20;
                  ppiVar24 = ppiVar8;
                }
              }
              ppiVar8 = ppiVar24;
              ppiVar20 = ppiVar41;
              ppiVar5 = (int **)*ppiVar41;
            }
          }
        }
        goto LAB_0c95da7e;
      }
      ppiVar41 = (int **)FUN_0c14b6ec();
      if (ppiVar20 < ppiVar41) {
LAB_0c95dfb6:
        ppiVar15 = ppiVar41;
        if (ppiVar8 <= ppiVar41) goto LAB_0c95da7e;
LAB_0c95dfbc:
        cVar37 = SBORROW4((int)ppiVar15,0x40000000);
        cVar35 = (int)(ppiVar15 + -0x10000000) < 0;
        if ((int **)0x3fffffff < ppiVar15) goto LAB_0c95e8d0;
        goto LAB_0c95dfc4;
      }
LAB_0c95db58:
      ppiVar8 = ppiRam2013da18;
      if (ppiVar20 != (int **)0x0) goto LAB_0c95dfbc;
      bVar36 = ppiRam2013da18 != (int **)0x0;
      ppiRam2013da18 = ppiVar20;
      if (bVar36) {
        FUN_0c688864(ppiVar8,(int)ppiRam2013da1c << 2);
        ppiVar8 = ppiRam2013da18;
      }
      ppiVar5 = (int **)0x0;
      uVar31 = 0xffffffff;
      ppiVar15 = (int **)ppiVar14[1];
      ppiRam2013da1c = ppiVar20;
      goto LAB_0c95db8a;
    }
    if (uVar10 == 0) {
      do {
        while (ppiVar15 != (int **)piVar28[1]) {
          if ((ppiVar20 != (int **)(uVar31 & (uint)piVar28[1])) ||
             (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c95dc04;
        }
        if ((int *)piVar28[2] == ppiVar14[2]) goto LAB_0c95d0ce;
        piVar28 = (int *)*piVar28;
      } while (piVar28 != (int *)0x0);
    }
    else {
      while( true ) {
        ppiVar8 = (int **)piVar28[1];
        if (ppiVar15 == ppiVar8) {
          if (ppiVar14[2] != (int *)piVar28[2]) goto LAB_0c95d0b8;
          goto LAB_0c95d0ce;
        }
        if (ppiVar8 < ppiRam2013da1c) break;
        if (ppiVar20 !=
            (int **)((int)ppiVar8 - (int)ppiRam2013da1c * ((uint)ppiVar8 / (uint)ppiRam2013da1c)))
        goto LAB_0c95dc04;
LAB_0c95d0b8:
        piVar28 = (int *)*piVar28;
        if (piVar28 == (int *)0x0) goto LAB_0c95dc04;
      }
      if (ppiVar20 == ppiVar8) goto LAB_0c95d0b8;
    }
LAB_0c95dc04:
    fVar39 = (float)(uRam2013da24 + 1);
    fVar38 = (float)ppiRam2013da1c * fRam2013da28;
    if (fVar39 != fVar38 && fVar39 < fVar38 == (NAN(fVar39) || NAN(fVar38))) goto LAB_0c95dae0;
    uVar10 = (uint)ppiRam2013da1c & uVar31;
    goto LAB_0c95da8c;
  }
  fVar38 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
  ppiVar20 = (int **)((uint)(0.0 < fVar38) * (int)fVar38);
  if (ppiVar20 < (int **)0x2) {
    ppiVar15 = (int **)FUN_0c689664(8);
    if (ppiRam2013da18 != (int **)0x0) {
      ppiVar20 = (int **)0x2;
      ppiVar8 = ppiRam2013da18;
      ppiRam2013da18 = ppiVar15;
LAB_0c95d9d6:
      FUN_0c688864(ppiVar8,(int)ppiRam2013da1c << 2);
      goto LAB_0c95d9e4;
    }
    ppiVar20 = (int **)0x2;
    ppiRam2013da18 = ppiVar15;
    *ppiVar15 = (int *)0x0;
    ppiRam2013da1c = (int **)0x2;
LAB_0c95d9f2:
    iVar4 = 4;
    do {
      *(undefined4 *)((int)ppiRam2013da18 + iVar4) = 0;
      ppiVar15 = ppiRam2013da20;
      iVar4 = iVar4 + 4;
    } while (iVar4 != (int)ppiVar20 * 4);
    if (ppiRam2013da20 != (int **)0x0) {
      uVar10 = (int)ppiVar20 - 1;
      ppiVar8 = (int **)ppiRam2013da20[1];
      if ((uVar10 & (uint)ppiVar20) == 0) goto LAB_0c95def8;
      if (ppiVar20 <= ppiVar8) {
        ppiVar8 = (int **)((int)ppiVar8 - (int)ppiVar20 * ((uint)ppiVar8 / (uint)ppiVar20));
      }
      ppiRam2013da18[(int)ppiVar8] = (int *)0x2013da20;
      ppiVar5 = (int **)*ppiVar15;
      if (ppiVar5 == (int **)0x0) goto LAB_0c95da7e;
      do {
        ppiVar41 = (int **)ppiVar5[1];
        if (ppiVar20 <= ppiVar41) {
          ppiVar41 = (int **)((int)ppiVar41 - (int)ppiVar20 * ((uint)ppiVar41 / (uint)ppiVar20));
        }
        if (ppiVar41 == ppiVar8) {
LAB_0c95da72:
          ppiVar24 = (int **)*ppiVar5;
          ppiVar15 = ppiVar5;
          ppiVar8 = ppiVar41;
        }
        else {
          if (ppiRam2013da18[(int)ppiVar41] == (int *)0x0) {
            ppiRam2013da18[(int)ppiVar41] = (int *)ppiVar15;
            goto LAB_0c95da72;
          }
          *ppiVar15 = *ppiVar5;
          *ppiVar5 = (int *)*ppiRam2013da18[(int)ppiVar41];
          *ppiRam2013da18[(int)ppiVar41] = (int)ppiVar5;
          ppiVar24 = (int **)*ppiVar15;
        }
        ppiVar5 = ppiVar24;
      } while (ppiVar5 != (int **)0x0);
    }
  }
  else {
    if (ppiVar20 == (int **)0x0) {
      ppiVar20 = (int **)0x1;
    }
    ppiVar5 = (int **)((int)ppiVar20 + -1);
    if (((uint)ppiVar5 & (uint)ppiVar20) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
    cVar37 = SBORROW4((int)ppiVar20,0x40000000);
    cVar35 = (int)(ppiVar20 + -0x10000000) < 0;
    if ((int **)0x3fffffff < ppiVar20) goto LAB_0c95e8d0;
    ppiVar15 = (int **)FUN_0c689664((int)ppiVar20 << 2);
    bVar36 = ppiRam2013da18 != (int **)0x0;
    ppiVar8 = ppiRam2013da18;
    ppiRam2013da18 = ppiVar15;
    if (bVar36) goto LAB_0c95d9d6;
LAB_0c95d9e4:
    uVar10 = 0;
    ppiRam2013da1c = ppiVar20;
    *ppiRam2013da18 = (int *)0x0;
    if (ppiVar20 != (int **)0x1) goto LAB_0c95d9f2;
    if (ppiRam2013da20 != (int **)0x0) {
      ppiVar8 = (int **)ppiRam2013da20[1];
LAB_0c95def8:
      ppiVar15 = ppiRam2013da20;
      ppiRam2013da18[(uint)ppiVar8 & uVar10] = (int *)0x2013da20;
      uVar31 = (uint)ppiVar8 & uVar10;
      ppiVar20 = (int **)*ppiVar15;
      while (ppiVar8 = ppiVar20, ppiVar8 != (int **)0x0) {
        uVar26 = (uint)ppiVar8[1] & uVar10;
        if (uVar26 != uVar31) {
          if (ppiRam2013da18[uVar26] == (int *)0x0) {
            ppiRam2013da18[uVar26] = (int *)ppiVar15;
          }
          else {
            *ppiVar15 = *ppiVar8;
            *ppiVar8 = (int *)*ppiRam2013da18[uVar26];
            *ppiRam2013da18[uVar26] = (int)ppiVar8;
            ppiVar8 = ppiVar15;
            uVar26 = uVar31;
          }
        }
        uVar31 = uVar26;
        ppiVar15 = ppiVar8;
        ppiVar20 = (int **)*ppiVar8;
      }
    }
  }
LAB_0c95da7e:
  uVar31 = (int)ppiRam2013da1c - 1;
  ppiVar15 = (int **)ppiVar14[1];
  uVar10 = (uint)ppiRam2013da1c & uVar31;
LAB_0c95da8c:
  ppiVar5 = ppiRam2013da1c;
  ppiVar8 = ppiRam2013da18;
  if (uVar10 == 0) {
LAB_0c95db8a:
    ppiVar15 = (int **)((uint)ppiVar15 & uVar31);
    puVar23 = (uint *)ppiVar8[(int)ppiVar15];
    uVar10 = 0;
    if (puVar23 != (uint *)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
    *ppiVar14 = (int *)ppiRam2013da20;
    ppiRam2013da20 = ppiVar14;
    ppiRam2013da18[(int)ppiVar15] = (int *)0x2013da20;
    if (*ppiVar14 != (int *)0x0) {
      ppiVar15 = (int **)(*ppiVar14)[1];
      if (uVar10 == 0) {
        ppiVar15 = (int **)((uint)ppiVar15 & uVar31);
      }
      else if (ppiVar5 <= ppiVar15) {
        ppiVar15 = (int **)((int)ppiVar15 - (int)ppiVar5 * ((uint)ppiVar15 / (uint)ppiVar5));
      }
      ppiRam2013da18[(int)ppiVar15] = (int *)ppiVar14;
    }
  }
  else {
    if (ppiRam2013da1c <= ppiVar15) {
      ppiVar15 = (int **)((int)ppiVar15 -
                         (int)ppiRam2013da1c * ((uint)ppiVar15 / (uint)ppiRam2013da1c));
    }
    puVar23 = (uint *)ppiRam2013da18[(int)ppiVar15];
    if (puVar23 == (uint *)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
    *ppiVar14 = (int *)*puVar23;
    *puVar23 = (uint)ppiVar14;
  }
  uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
  if (piVar27 != (int *)0x0) {
    bVar1 = *(byte *)(piVar27 + 5);
    piVar28 = (int *)*piVar27;
    while( true ) {
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(piVar27,0x24);
        if (piVar28 != (int *)0x0) goto LAB_0c95d0e6;
        break;
      }
      FUN_0c688864(piVar27[7],piVar27[5] & 0xfffffffe);
      FUN_0c688864(piVar27,0x24);
      if (piVar28 == (int *)0x0) break;
LAB_0c95d0e6:
      bVar1 = *(byte *)(piVar28 + 5);
      piVar27 = piVar28;
      piVar28 = (int *)*piVar28;
    }
  }
LAB_0c95d10c:
  if ((int)(auStack_70[0] << 0x1f) < 0) {
    FUN_0c688864(uStack_68,auStack_70[0] & 0xfffffffe);
  }
  piVar27 = piRam2013da14;
  ppiVar15 = ppiRam2013da10;
  ppiVar5 = (int **)((uint)piRam2013da0c & 0xff);
  ppiVar14 = (int **)0x2013da0c;
  if ((int)ppiVar5 << 0x1f < 0) {
    if (ppiRam2013da10 < (int **)0xb) {
      auStack_60[0] = (char)((int)ppiRam2013da10 << 1);
      piVar28 = (int *)(auStack_60 + 1);
    }
    else {
      cVar37 = SCARRY4((int)ppiRam2013da10,0x11);
      cVar35 = (int)ppiRam2013da10 + 0x11 < 0;
      ppiVar20 = ppiRam2013da10;
      if ((int **)0xffffffef < ppiRam2013da10) goto LAB_0c95e8d0;
      ppiVar20 = ppiRam2013da10 + 4;
      piVar28 = (int *)FUN_0c689664((uint)ppiVar20 & 0xfffffff0);
      auStack_60 = (undefined1  [4])((uint)ppiVar20 & 0xfffffff0 | 1);
      ppiStack_5c = ppiVar15;
      piStack_58 = piVar28;
    }
    func_0x0ca00680(piVar28,piVar27,(int)ppiVar15 + 1);
  }
  else {
    auStack_60 = (undefined1  [4])piRam2013da0c;
    ppiStack_5c = ppiRam2013da10;
    piStack_58 = piRam2013da14;
  }
  ppiStack_cc = (int **)auStack_60;
  uVar3 = FUN_0c8cb898();
  FUN_0c95b658(ppiStack_cc,0x2013da2c,uVar3);
  if ((int)auStack_60 << 0x1f < 0) {
    FUN_0c688864(piStack_58,(uint)auStack_60 & 0xfffffffe);
  }
  piVar27 = piRam2013da14;
  ppiVar15 = ppiRam2013da10;
  ppiVar5 = (int **)((uint)piRam2013da0c & 0xff);
  if (-1 < (int)ppiVar5 << 0x1f) {
    *ppiStack_cc = piRam2013da0c;
    ppiStack_cc[1] = (int *)ppiRam2013da10;
    ppiStack_cc[2] = piRam2013da14;
    goto LAB_0c95d158;
  }
  if (ppiRam2013da10 < (int **)0xb) {
    auStack_60[0] = (char)((int)ppiRam2013da10 << 1);
    piVar28 = (int *)(auStack_60 + 1);
  }
  else {
    cVar37 = SCARRY4((int)ppiRam2013da10,0x11);
    cVar35 = (int)ppiRam2013da10 + 0x11 < 0;
    ppiVar20 = ppiRam2013da10;
    if ((int **)0xffffffef < ppiRam2013da10) goto LAB_0c95e8d0;
    ppiVar20 = ppiRam2013da10 + 4;
    piVar28 = (int *)FUN_0c689664((uint)ppiVar20 & 0xfffffff0);
    auStack_60 = (undefined1  [4])((uint)ppiVar20 & 0xfffffff0 | 1);
    ppiStack_5c = ppiVar15;
    piStack_58 = piVar28;
  }
  func_0x0ca00680(piVar28,piVar27,(int)ppiVar15 + 1);
LAB_0c95d158:
  uVar3 = FUN_0c8cb898();
  FUN_0c95c21c(ppiStack_cc,0x2013da18,uVar3);
  if ((int)auStack_60 << 0x1f < 0) {
    FUN_0c688864(piStack_58,(uint)auStack_60 & 0xfffffffe);
    return;
  }
  return;
LAB_0c95c68a:
  piVar29 = (int *)unaff_r7[1];
  if (unaff_r7[2] == 0) {
LAB_0c95c694:
    pbVar32 = (byte *)unaff_r7[5] + 1;
    uVar31 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar10 = uVar31;
    pbVar25 = pbVar32;
    if (3 < uVar31) goto LAB_0c95c4ac;
LAB_0c95c6a8:
    uVar26 = uVar10;
    uVar31 = uVar10;
    pbVar32 = pbVar25;
    if (uVar10 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
    uVar10 = uVar10 ^ (uint)pbVar25[1] << 8;
  }
  else {
LAB_0c95c49e:
    uVar31 = *(uint *)(unaff_r7[5] + 4);
    pbVar32 = *(byte **)(unaff_r7[5] + 8);
    uVar10 = uVar31;
    pbVar25 = pbVar32;
    if (uVar31 < 4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
    pbVar25 = pbVar32 + (uVar31 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar32;
    uVar10 = uVar31;
    do {
      pbVar11 = pbVar2 + 4;
      uVar10 = uVar10 * 0x5bd1e995 ^
               (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar2 = pbVar11;
    } while (pbVar11 != pbVar25);
    uVar26 = uVar31 & 3;
    if (uVar26 == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
    if (uVar26 == 3) {
      uVar10 = uVar10 ^ (uint)pbVar25[2] << 0x10 ^ (uint)pbVar25[1] << 8;
    }
    else if (uVar26 != 1) goto LAB_0c95c4f8;
  }
  uVar10 = (*pbVar25 ^ uVar10) * 0x5bd1e995;
LAB_0c95c4f8:
  if (unaff_r8 != (int *)0x0) {
    uVar26 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    uVar10 = (int)unaff_r8 - 1;
    piVar27 = (int *)(uVar26 ^ uVar26 >> 0xf);
    unaff_r7[5] = uVar10 & (uint)unaff_r8;
    if ((uVar10 & (uint)unaff_r8) == 0) {
      piVar28 = (int *)((uint)piVar27 & uVar10);
    }
    else {
      piVar28 = piVar27;
      if (unaff_r8 <= piVar27) {
        piVar28 = (int *)((int)piVar27 - (int)unaff_r8 * ((uint)piVar27 / (uint)unaff_r8));
      }
    }
    piVar29 = *(int **)(*piVar29 + (int)piVar28 * 4);
    if (piVar29 != (int *)0x0) {
      for (piVar29 = (int *)*piVar29; piVar29 != (int *)0x0; piVar29 = (int *)*piVar29) {
        piVar17 = (int *)piVar29[1];
        if (piVar27 == piVar17) {
LAB_0c95c55a:
          uVar26 = (uint)*(byte *)(piVar29 + 2);
          pbVar25 = (byte *)(piVar29 + 2);
          if ((int)(uVar26 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
          if (uVar31 == uVar26 >> 1) {
            if (uVar31 == 0) goto LAB_0c95c712;
            pbVar11 = pbVar32 + -1;
            pbVar2 = pbVar25;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar11 = pbVar11 + 1;
              if (*pbVar2 != *pbVar11) break;
              if (pbVar25 + ((uVar26 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c95c712;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (unaff_r8 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)unaff_r8 * ((uint)piVar17 / (uint)unaff_r8));
              }
              if (piVar28 != piVar17) {
                return;
              }
              piVar29 = (int *)*piVar29;
              if (piVar29 == (int *)0x0) {
                return;
              }
              piVar17 = (int *)piVar29[1];
            } while (piVar27 != piVar17);
            goto LAB_0c95c55a;
          }
          do {
            if (piVar28 != (int *)((uint)piVar17 & uVar10)) {
              return;
            }
            piVar29 = (int *)*piVar29;
            if (piVar29 == (int *)0x0) {
              return;
            }
            piVar17 = (int *)piVar29[1];
          } while (piVar17 != piVar27);
          uVar26 = (uint)*(byte *)(piVar29 + 2);
          pbVar25 = (byte *)(piVar29 + 2);
          if (-1 < (int)(uVar26 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
          if (*(uint *)(pbVar25 + 4) == uVar31) {
            uVar3 = *(undefined4 *)(pbVar25 + 8);
            unaff_r7[4] = (int)pbVar32;
            iVar4 = FUN_0c130b48(uVar3,pbVar32,uVar31);
            pbVar32 = (byte *)unaff_r7[4];
            if (iVar4 == 0) {
LAB_0c95c712:
              piVar27 = *(int **)(unaff_r7[3] + 8);
              if (piVar27 == (int *)0x0) {
                return;
              }
              piVar29 = piVar29 + 6;
              do {
                piVar17 = *(int **)(pbVar25 + 0x10);
                piVar12 = piVar29;
                piVar28 = piVar29;
                if (piVar17 != (int *)0x0) {
                  iVar4 = piVar17[4];
                  do {
                    piVar12 = piVar17;
                    if (piVar27[2] < iVar4) {
                      piVar18 = (int *)*piVar17;
                      piVar28 = piVar17;
                    }
                    else {
                      if (piVar27[2] <= iVar4) {
                        if (*piVar28 != 0) goto LAB_0c95c830;
                        break;
                      }
                      piVar18 = (int *)piVar17[1];
                      piVar28 = piVar17 + 1;
                    }
                    if (piVar18 == (int *)0x0) break;
                    iVar4 = piVar18[4];
                    piVar17 = piVar18;
                  } while( true );
                }
                piVar17 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar27[2];
                *piVar17 = 0;
                piVar17[1] = 0;
                piVar17[4] = iVar4;
                piVar17[2] = (int)piVar12;
                *piVar28 = (int)piVar17;
                iVar4 = **(int **)(pbVar25 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar25 + 0xc) = iVar4;
                  piVar17 = (int *)*piVar28;
                }
                piVar28 = *(int **)(pbVar25 + 0x10);
                bVar36 = piVar28 == piVar17;
                if (bVar36) {
                  iVar4 = 1;
                }
                uVar16 = (undefined1)iVar4;
                if (!bVar36) {
                  uVar16 = 0;
                }
                *(undefined1 *)(piVar17 + 3) = uVar16;
                if (!bVar36) {
                  do {
                    piVar12 = (int *)piVar17[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar19 = (int *)piVar12[2];
                    piVar18 = (int *)*piVar19;
                    if (piVar12 == piVar18) {
                      piVar18 = (int *)piVar19[1];
                      if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
                        if ((int *)*piVar12 != piVar17) {
                          piVar28 = (int *)piVar12[1];
                          iVar4 = *piVar28;
                          piVar12[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar12;
                            piVar19 = (int *)piVar12[2];
                          }
                          piVar28[2] = (int)piVar19;
                          piVar17 = (int *)*piVar19;
                          if (piVar12 == piVar17) {
                            *piVar19 = (int)piVar28;
                          }
                          if (piVar12 != piVar17) {
                            piVar19[1] = (int)piVar28;
                          }
                          *piVar28 = (int)piVar12;
                          piVar12[2] = (int)piVar28;
                          piVar19 = (int *)piVar28[2];
                          piVar12 = piVar28;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar13 = *piVar19;
                        *(undefined1 *)(piVar19 + 3) = 0;
                        iVar4 = *(int *)(iVar13 + 4);
                        *piVar19 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar19;
                        }
                        piVar17 = (int *)piVar19[2];
                        *(int **)(iVar13 + 8) = piVar17;
                        piVar28 = (int *)*piVar17;
                        if (piVar28 == piVar19) {
                          *piVar17 = iVar13;
                        }
                        if (piVar28 != piVar19) {
                          piVar17[1] = iVar13;
                        }
                        *(int **)(iVar13 + 4) = piVar19;
                        piVar19[2] = iVar13;
                        break;
                      }
                    }
                    else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
                      if ((int *)*piVar12 == piVar17) {
                        iVar4 = piVar17[1];
                        *piVar12 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar12;
                          piVar19 = (int *)piVar12[2];
                        }
                        piVar17[2] = (int)piVar19;
                        piVar28 = (int *)*piVar19;
                        if (piVar12 == piVar28) {
                          *piVar19 = (int)piVar17;
                        }
                        if (piVar12 != piVar28) {
                          piVar19[1] = (int)piVar17;
                        }
                        piVar17[1] = (int)piVar12;
                        piVar12[2] = (int)piVar17;
                        piVar19 = (int *)piVar17[2];
                        piVar12 = piVar17;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar28 = (int *)piVar19[1];
                      *(undefined1 *)(piVar19 + 3) = 0;
                      iVar4 = *piVar28;
                      piVar19[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar19;
                      }
                      puVar7 = (undefined4 *)piVar19[2];
                      piVar28[2] = (int)puVar7;
                      piVar17 = (int *)*puVar7;
                      if (piVar17 == piVar19) {
                        *puVar7 = piVar28;
                      }
                      if (piVar17 != piVar19) {
                        puVar7[1] = piVar28;
                      }
                      *piVar28 = (int)piVar19;
                      piVar19[2] = (int)piVar28;
                      *(int *)(pbVar25 + 0x14) = *(int *)(pbVar25 + 0x14) + 1;
                      goto LAB_0c95c830;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar19 + 3) = piVar28 == piVar19;
                    *(undefined1 *)(piVar18 + 3) = 1;
                    piVar17 = piVar19;
                  } while (piVar28 != piVar19);
                }
                *(int *)(pbVar25 + 0x14) = *(int *)(pbVar25 + 0x14) + 1;
LAB_0c95c830:
                piVar27 = (int *)*piVar27;
                if (piVar27 == (int *)0x0) {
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


