// FUN_0c95c680 @ 0xc95c680  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95c680(undefined4 param_1,char *param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int **ppiVar5;
  undefined4 *puVar6;
  int **ppiVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  int **ppiVar13;
  int **ppiVar14;
  undefined1 uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int **ppiVar19;
  int **ppiVar20;
  int **ppiVar21;
  uint *puVar22;
  int **ppiVar23;
  byte *pbVar24;
  uint uVar25;
  int *piVar26;
  int *unaff_r4;
  int *piVar27;
  int unaff_r5;
  int *piVar28;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int iVar29;
  uint unaff_r9;
  uint uVar30;
  int *unaff_r10;
  byte *unaff_r11;
  byte *pbVar31;
  int *in_r12;
  undefined1 *puVar32;
  undefined1 *puVar33;
  uint in_lr;
  char cVar34;
  bool bVar35;
  char cVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  int **ppiVar40;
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
  
code_r0x0c95c680:
  if ((char *)((int)in_r12 + (in_lr - (int)param_4)) == (char *)0x0) goto LAB_0c95c68a;
LAB_0c95c674:
  param_4 = (int *)((int)param_4 + 1);
  param_2 = param_2 + 1;
  if (*(char *)param_4 == *param_2) goto code_r0x0c95c680;
LAB_0c95c636:
  while (unaff_r6 = (int *)*unaff_r6, unaff_r6 != (int *)0x0) {
    piVar28 = (int *)unaff_r6[1];
    if (unaff_r4 == piVar28) {
LAB_0c95c616:
      bVar1 = *(byte *)(unaff_r6 + 2);
    }
    else {
      if (unaff_r7[4] != 0) {
        do {
          if (unaff_r8 <= piVar28) {
            piVar28 = (int *)((int)piVar28 - (int)unaff_r8 * ((uint)piVar28 / (uint)unaff_r8));
          }
          if ((unaff_r10 != piVar28) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0))
          goto LAB_0c95c63c;
          piVar28 = (int *)unaff_r6[1];
        } while (unaff_r4 != piVar28);
        goto LAB_0c95c616;
      }
      do {
        if ((unaff_r10 != (int *)((uint)unaff_r11 & (uint)piVar28)) ||
           (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)) goto LAB_0c95c63c;
        piVar28 = (int *)unaff_r6[1];
      } while (unaff_r4 != piVar28);
      bVar1 = *(byte *)(unaff_r6 + 2);
    }
    param_4 = unaff_r6 + 2;
    if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c95c660;
    if ((unaff_r6[3] == unaff_r9) && (iVar4 = FUN_0c130b48(unaff_r6[4]), iVar4 == 0))
    goto LAB_0c95c68a;
  }
LAB_0c95c63c:
  piVar28 = (int *)unaff_r7[1];
  piVar27 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar27;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar26 = piVar27;
  if (unaff_r7[2] == 0) {
    piVar16 = (int *)unaff_r7[5];
    iVar4 = piVar16[1];
    iVar12 = piVar16[2];
    unaff_r7[10] = *piVar16;
    unaff_r7[0xb] = iVar4;
    unaff_r7[0xc] = iVar12;
  }
  else {
    uVar9 = *(uint *)(unaff_r7[5] + 4);
    uVar3 = *(undefined4 *)(unaff_r7[5] + 8);
    if (uVar9 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar9 << 1);
      iVar4 = (int)unaff_r7 + 0x29;
    }
    else {
      if (0xffffffef < uVar9) goto LAB_0c95cddc;
      uVar30 = uVar9 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar30);
      unaff_r7[10] = uVar30 | 1;
      unaff_r7[0xb] = uVar9;
      unaff_r7[0xc] = iVar4;
      piVar26 = (int *)unaff_r7[7];
    }
    func_0x0ca00680(iVar4,uVar3,uVar9 + 1);
  }
  unaff_r7[0xd] = (int)piVar26;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[7] = (int)piVar27;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
  }
  bVar1 = *(byte *)(unaff_r7 + 10);
  bVar35 = (bVar1 & 1) == 0;
  if (bVar35) {
    bVar1 = bVar1 >> 1;
  }
  uVar9 = (uint)bVar1;
  if (bVar35) {
    unaff_r11 = (byte *)((int)unaff_r7 + 0x29);
  }
  else {
    uVar9 = unaff_r7[0xb];
    unaff_r11 = (byte *)unaff_r7[0xc];
  }
  uVar30 = uVar9;
  uVar25 = uVar9;
  pbVar31 = unaff_r11;
  if (3 < uVar9) {
    do {
      pbVar24 = pbVar31 + 4;
      uVar25 = (*(int *)pbVar31 * 0x5bd1e995 ^ (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar25 * 0x5bd1e995;
      pbVar31 = pbVar24;
    } while (pbVar24 != unaff_r11 + (uVar9 - 4 & 0xfffffffc) + 4);
    uVar30 = uVar9 & 3;
    pbVar31 = unaff_r11 + (uVar9 - 4 & 0xfffffffc) + 4;
  }
  if (uVar30 == 2) {
LAB_0c95c944:
    uVar25 = uVar25 ^ (uint)pbVar31[1] << 8;
LAB_0c95c338:
    uVar25 = (*pbVar31 ^ uVar25) * 0x5bd1e995;
  }
  else {
    if (uVar30 == 3) {
      uVar25 = uVar25 ^ (uint)pbVar31[2] << 0x10;
      goto LAB_0c95c944;
    }
    if (uVar30 == 1) goto LAB_0c95c338;
  }
  piVar26 = (int *)piVar28[1];
  uVar30 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
  piVar27 = (int *)(uVar30 ^ uVar30 >> 0xf);
  if (piVar26 != (int *)0x0) {
    uVar30 = (int)piVar26 - 1;
    unaff_r7[1] = (uint)piVar26 & uVar30;
    if (((uint)piVar26 & uVar30) == 0) {
      unaff_r10 = (int *)((uint)piVar27 & uVar30);
    }
    else {
      unaff_r10 = piVar27;
      if (piVar26 <= piVar27) {
        unaff_r10 = (int *)((int)piVar27 - (int)piVar26 * ((uint)piVar27 / (uint)piVar26));
      }
    }
    piVar16 = *(int **)(*piVar28 + (int)unaff_r10 * 4);
    unaff_r7[2] = (int)unaff_r10 << 2;
    if ((piVar16 == (int *)0x0) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
    goto LAB_0c95c3dc;
    unaff_r7[4] = (int)piVar28;
    do {
      piVar28 = (int *)piVar16[1];
      if (piVar27 != piVar28) {
        if (unaff_r7[1] == 0) {
          while ((unaff_r10 == (int *)((uint)piVar28 & uVar30) &&
                 (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0))) {
            piVar28 = (int *)piVar16[1];
            if (piVar27 == piVar28) {
              bVar1 = *(byte *)(piVar16 + 2);
              goto joined_r0x0c95c8c0;
            }
          }
        }
        else {
          while( true ) {
            if (piVar26 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar26 * ((uint)piVar28 / (uint)piVar26));
            }
            if ((unaff_r10 != piVar28) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) break;
            piVar28 = (int *)piVar16[1];
            if (piVar27 == piVar28) goto LAB_0c95c3ae;
          }
        }
LAB_0c95c3da:
        piVar28 = (int *)unaff_r7[4];
        goto LAB_0c95c3dc;
      }
LAB_0c95c3ae:
      bVar1 = *(byte *)(piVar16 + 2);
joined_r0x0c95c8c0:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (uVar9 != bVar1 >> 1) goto LAB_0c95c3d4;
        if (uVar9 != 0) {
          pbVar24 = unaff_r11 + -1;
          pbVar31 = (byte *)(piVar16 + 2);
          do {
            pbVar31 = pbVar31 + 1;
            pbVar24 = pbVar24 + 1;
            if (*pbVar31 != *pbVar24) goto LAB_0c95c3d4;
          } while ((byte *)((int)(piVar16 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar31)) != (byte *)0x0
                  );
        }
LAB_0c95c8f4:
        piVar28 = (int *)unaff_r7[4];
        goto LAB_0c95c472;
      }
      if ((piVar16[3] == uVar9) && (iVar4 = FUN_0c130b48(piVar16[4],unaff_r11,uVar9), iVar4 == 0))
      goto LAB_0c95c8f4;
LAB_0c95c3d4:
      piVar16 = (int *)*piVar16;
      if (piVar16 == (int *)0x0) goto LAB_0c95c3da;
    } while( true );
  }
  unaff_r7[2] = 0;
LAB_0c95c3dc:
  unaff_r6 = (int *)FUN_0c689664(0x20);
  if (unaff_r6 + 2 != (int *)0x0) {
    unaff_r10 = (int *)unaff_r7[0xe];
    iVar29 = unaff_r7[0xf];
    unaff_r6[5] = unaff_r7[0xd];
    unaff_r6[6] = (int)unaff_r10;
    iVar4 = unaff_r7[10];
    iVar12 = unaff_r7[0xb];
    iVar8 = unaff_r7[0xc];
    unaff_r6[7] = iVar29;
    unaff_r7[10] = 0;
    unaff_r6[2] = iVar4;
    unaff_r6[3] = iVar12;
    unaff_r6[4] = iVar8;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar29 == 0) {
      unaff_r6[5] = (int)(unaff_r6 + 6);
    }
    else {
      unaff_r10[2] = (int)(unaff_r6 + 6);
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar37 = (float)piVar28[4];
  fVar39 = (float)(piVar28[3] + 1);
  fVar38 = (float)piVar26 * fVar37;
  unaff_r6[1] = (int)piVar27;
  *unaff_r6 = 0;
  if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
    if (piVar26 == (int *)0x0) {
      piVar16 = (int *)0x1;
      goto LAB_0c95c95c;
    }
    iVar4 = *piVar28;
    iVar12 = unaff_r7[2];
  }
  else {
    piVar16 = (int *)((int)piVar26 * 2);
    if (piVar26 < (int *)0x3) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    else if (((int)piVar26 - 1U & (uint)piVar26) != 0) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
LAB_0c95c95c:
    fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar37) * (int)fVar37);
    if (piVar11 < piVar16) {
      piVar11 = piVar16;
    }
    if (piVar11 == (int *)0x1) {
      piVar26 = (int *)piVar28[1];
      if ((int *)0x1 < piVar26) {
        piVar11 = (int *)0x2;
        goto LAB_0c95ca8c;
      }
      puVar6 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *piVar28;
      *piVar28 = (int)puVar6;
      if (iVar4 != 0) {
        piVar11 = (int *)0x2;
LAB_0c95c9a4:
        FUN_0c688864(iVar4,piVar28[1] << 2);
        puVar6 = (undefined4 *)*piVar28;
        goto LAB_0c95c9ae;
      }
      piVar11 = (int *)0x2;
      *puVar6 = 0;
      piVar28[1] = 2;
LAB_0c95c9c0:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar6 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)piVar11 * 4 == iVar4) break;
        puVar6 = (undefined4 *)*piVar28;
      }
      piVar26 = (int *)piVar28[2];
      if (piVar26 != (int *)0x0) {
        uVar9 = (int)piVar11 - 1;
        piVar16 = (int *)piVar26[1];
        if ((uVar9 & (uint)piVar11) == 0) {
LAB_0c95cca0:
          *(int **)(*piVar28 + ((uint)piVar16 & uVar9) * 4) = piVar28 + 2;
          uVar30 = (uint)piVar16 & uVar9;
          piVar16 = (int *)*piVar26;
          while (piVar11 = piVar16, piVar11 != (int *)0x0) {
            uVar25 = piVar11[1] & uVar9;
            if (uVar25 != uVar30) {
              if (*(int *)(*piVar28 + uVar25 * 4) == 0) {
                *(int **)(*piVar28 + uVar25 * 4) = piVar26;
              }
              else {
                *piVar26 = *piVar11;
                *piVar11 = **(int **)(*piVar28 + uVar25 * 4);
                **(undefined4 **)(*piVar28 + uVar25 * 4) = piVar11;
                uVar25 = uVar30;
                piVar11 = piVar26;
              }
            }
            uVar30 = uVar25;
            piVar26 = piVar11;
            piVar16 = (int *)*piVar11;
          }
        }
        else {
          if (piVar11 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
          }
          *(int **)(*piVar28 + (int)piVar16 * 4) = piVar28 + 2;
          for (piVar17 = (int *)*piVar26; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            piVar18 = (int *)piVar17[1];
            if (piVar11 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar11 * ((uint)piVar18 / (uint)piVar11));
            }
            if (piVar18 != piVar16) {
              if (*(int *)(*piVar28 + (int)piVar18 * 4) == 0) {
                *(int **)(*piVar28 + (int)piVar18 * 4) = piVar26;
              }
              else {
                *piVar26 = *piVar17;
                *piVar17 = **(undefined4 **)(*piVar28 + (int)piVar18 * 4);
                **(int **)(*piVar28 + (int)piVar18 * 4) = (int)piVar17;
                piVar18 = piVar16;
                piVar17 = piVar26;
              }
            }
            piVar26 = piVar17;
            piVar16 = piVar18;
          }
        }
      }
      goto LAB_0c95ca52;
    }
    if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
      piVar11 = (int *)FUN_0c14b6ec(piVar11);
    }
    piVar26 = (int *)piVar28[1];
    if (piVar26 < piVar11) {
      if (piVar11 < (int *)0x40000000) {
        puVar6 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
        iVar4 = *piVar28;
        *piVar28 = (int)puVar6;
        if (iVar4 != 0) goto LAB_0c95c9a4;
LAB_0c95c9ae:
        uVar9 = 0;
        piVar28[1] = (int)piVar11;
        *puVar6 = 0;
        if (piVar11 != (int *)0x1) {
          puVar6 = (undefined4 *)*piVar28;
          goto LAB_0c95c9c0;
        }
        piVar26 = (int *)piVar28[2];
        if (piVar26 != (int *)0x0) {
          piVar16 = (int *)piVar26[1];
          goto LAB_0c95cca0;
        }
        goto LAB_0c95ca52;
      }
LAB_0c95cddc:
      uVar3 = 0xc95cde1;
      heapcheck();
      ppiVar14 = ppiRam2013da30;
      uStack_4 = uVar3;
      pbStack_8 = unaff_r11;
      piStack_c = unaff_r10;
      piStack_1c = unaff_r6;
      piStack_20 = piVar28;
      piStack_24 = piVar27;
      ppiVar19 = (int **)0x0;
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
          ppiRam2013da2c[(int)ppiVar19] = (int *)0x0;
          ppiVar7 = ppiRam2013da34;
          ppiVar19 = (int **)((int)ppiVar19 + 1);
        } while (ppiVar14 != ppiVar19);
        ppiRam2013da34 = (int **)0x0;
        uRam2013da38 = 0;
        if (ppiVar7 == (int **)0x0) goto LAB_0c95d178;
        ppiVar14 = &piStack_44;
        do {
          ppiVar40 = ppiVar7 + 2;
          ppiVar7[2] = ppiVar14[-7];
          ppiVar7[3] = ppiVar14[-6];
          ppiVar7[4] = ppiVar14[-5];
          ppiStack_cc = ppiVar14;
          FUN_0c15daf8(ppiVar7 + 5,ppiVar14 + -4);
          ppiVar5 = (int **)*ppiVar40;
          *(undefined1 *)(ppiVar7 + 8) = *(undefined1 *)(ppiVar14 + -1);
          ppiVar19 = (int **)*ppiVar7;
          ppiVar7[1] = (int *)ppiVar5;
          if (ppiRam2013da30 == (int **)0x0) {
            fVar37 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
            ppiVar40 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
            if (ppiVar40 < (int **)0x2) {
              ppiVar5 = (int **)FUN_0c689664(8);
              if (ppiRam2013da2c != (int **)0x0) {
                ppiVar40 = (int **)0x2;
                ppiVar13 = ppiRam2013da2c;
                ppiRam2013da2c = ppiVar5;
LAB_0c95e0e8:
                FUN_0c688864(ppiVar13,(int)ppiRam2013da30 << 2);
                goto LAB_0c95e0f6;
              }
              ppiVar40 = (int **)0x2;
              ppiRam2013da2c = ppiVar5;
              *ppiVar5 = (int *)0x0;
              ppiRam2013da30 = (int **)0x2;
LAB_0c95e104:
              iVar4 = 4;
              do {
                *(undefined4 *)((int)ppiRam2013da2c + iVar4) = 0;
                ppiVar5 = ppiRam2013da34;
                iVar4 = iVar4 + 4;
              } while ((int)ppiVar40 * 4 - iVar4 != 0);
              if (ppiRam2013da34 != (int **)0x0) {
                uVar9 = (int)ppiVar40 - 1;
                ppiVar13 = (int **)ppiRam2013da34[1];
                if ((uVar9 & (uint)ppiVar40) == 0) goto LAB_0c95e48c;
                if (ppiVar40 <= ppiVar13) {
                  ppiVar13 = (int **)((int)ppiVar13 -
                                     (int)ppiVar40 * ((uint)ppiVar13 / (uint)ppiVar40));
                }
                ppiRam2013da2c[(int)ppiVar13] = (int *)0x2013da34;
                ppiVar23 = (int **)*ppiVar5;
                if (ppiVar23 == (int **)0x0) goto LAB_0c95e194;
                do {
                  ppiVar20 = (int **)ppiVar23[1];
                  if (ppiVar40 <= ppiVar20) {
                    ppiVar20 = (int **)((int)ppiVar20 -
                                       (int)ppiVar40 * ((uint)ppiVar20 / (uint)ppiVar40));
                  }
                  if (ppiVar20 == ppiVar13) {
LAB_0c95e188:
                    ppiVar21 = (int **)*ppiVar23;
                    ppiVar13 = ppiVar20;
                    ppiVar5 = ppiVar23;
                  }
                  else {
                    if (ppiRam2013da2c[(int)ppiVar20] == (int *)0x0) {
                      ppiRam2013da2c[(int)ppiVar20] = (int *)ppiVar5;
                      goto LAB_0c95e188;
                    }
                    *ppiVar5 = *ppiVar23;
                    *ppiVar23 = (int *)*ppiRam2013da2c[(int)ppiVar20];
                    *ppiRam2013da2c[(int)ppiVar20] = (int)ppiVar23;
                    ppiVar21 = (int **)*ppiVar5;
                  }
                  ppiVar23 = ppiVar21;
                } while (ppiVar23 != (int **)0x0);
              }
              goto LAB_0c95e194;
            }
            if (ppiVar40 == (int **)0x0) {
              ppiVar40 = (int **)0x1;
            }
            ppiVar5 = (int **)((int)ppiVar40 + -1);
            if (((uint)ppiVar5 & (uint)ppiVar40) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
            cVar36 = SBORROW4((int)ppiVar40,0x40000000);
            cVar34 = (int)(ppiVar40 + -0x10000000) < 0;
            ppiVar13 = ppiRam2013da30;
            if (ppiVar40 < (int **)0x40000000) {
              ppiVar5 = (int **)FUN_0c689664((int)ppiVar40 << 2);
              bVar35 = ppiRam2013da2c != (int **)0x0;
              ppiVar13 = ppiRam2013da2c;
              ppiRam2013da2c = ppiVar5;
              if (bVar35) goto LAB_0c95e0e8;
LAB_0c95e0f6:
              ppiRam2013da30 = ppiVar40;
              *ppiRam2013da2c = (int *)0x0;
              if (ppiVar40 != (int **)0x1) goto LAB_0c95e104;
              if (ppiRam2013da34 == (int **)0x0) goto LAB_0c95e194;
              uVar9 = 0;
              ppiVar13 = (int **)ppiRam2013da34[1];
LAB_0c95e48c:
              ppiVar5 = ppiRam2013da34;
              ppiRam2013da2c[(uint)ppiVar13 & uVar9] = (int *)0x2013da34;
              uVar30 = (uint)ppiVar13 & uVar9;
              ppiVar40 = (int **)*ppiVar5;
              while (ppiVar13 = ppiVar40, ppiVar13 != (int **)0x0) {
                uVar25 = (uint)ppiVar13[1] & uVar9;
                if (uVar25 != uVar30) {
                  if (ppiRam2013da2c[uVar25] == (int *)0x0) {
                    ppiRam2013da2c[uVar25] = (int *)ppiVar5;
                  }
                  else {
                    *ppiVar5 = *ppiVar13;
                    *ppiVar13 = (int *)*ppiRam2013da2c[uVar25];
                    *ppiRam2013da2c[uVar25] = (int)ppiVar13;
                    uVar25 = uVar30;
                    ppiVar13 = ppiVar5;
                  }
                }
                uVar30 = uVar25;
                ppiVar5 = ppiVar13;
                ppiVar40 = (int **)*ppiVar13;
              }
              goto LAB_0c95e194;
            }
LAB_0c95e8d0:
            uVar3 = 0xc95e8d5;
            heapcheck();
            iVar4 = iRam0000001f;
            piVar28 = piRam0000001b;
            ppiVar7 = ppiRam00000017;
            ppiVar14 = ppiRam00000013;
            puVar33 = auStack_e0;
            if (cVar34 != cVar36) {
              puVar32 = auStack_e0;
              if (cVar36 != '\0') {
                uStack_e4 = uVar3;
                puStack_e8 = auStack_e0;
                ppiStack_ec = ppiVar19;
                ppiStack_f0 = ppiVar13;
                puVar33 = auStack_108;
                puVar32 = auStack_108;
                uStack_f4 = uRam00000023;
                uRam00000023 = 0x3f800000;
                ppiRam00000013 = (int **)0x0;
                iRam0000001f = 0;
                ppiStack_104 = ppiVar14;
                ppiStack_100 = ppiRam00000017;
                ppiRam00000017 = (int **)0x0;
                piStack_fc = piRam0000001b;
                piRam0000001b = (int *)0x0;
                iStack_f8 = iVar4;
                if (iVar4 == 0) goto LAB_0c95e942;
                ppiVar5 = (int **)piVar28[1];
                ppiVar19 = ppiVar14;
                if (((uint)ppiVar7 & (int)ppiVar7 - 1U) == 0) {
                  ppiVar5 = (int **)((uint)ppiVar5 & (int)ppiVar7 - 1U);
                }
                else {
                  puVar32 = auStack_108;
                  if (ppiVar7 <= ppiVar5) {
                    ppiVar5 = (int **)((int)ppiVar5 - (int)ppiVar7 * ((uint)ppiVar5 / (uint)ppiVar7)
                                      );
                    puVar32 = auStack_108;
                  }
                }
              }
              ppiVar19[(int)ppiVar5] = (int *)(puVar32 + 0xc);
              puVar33 = puVar32;
              if (iRam0000001f != 0) {
                ppiVar14 = (int **)piRam0000001b[1];
                if (((uint)ppiRam00000017 & (int)ppiRam00000017 - 1U) == 0) {
                  ppiVar14 = (int **)((uint)ppiVar14 & (int)ppiRam00000017 - 1U);
                }
                else if (ppiRam00000017 <= ppiVar14) {
                  ppiVar14 = (int **)((int)ppiVar14 -
                                     (int)ppiRam00000017 * ((uint)ppiVar14 / (uint)ppiRam00000017));
                }
                ppiRam00000013[(int)ppiVar14] = (int *)0x1b;
              }
            }
            piVar28 = *(int **)(puVar33 + 0xc);
LAB_0c95e942:
            if (piVar28 != (int *)0x0) {
              bVar1 = *(byte *)(piVar28 + 5);
              piVar26 = (int *)*piVar28;
              while( true ) {
                piVar27 = piVar26;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar28[7],piVar28[5] & 0xfffffffe);
                  FUN_0c688864(piVar28,0x24);
                }
                else {
                  FUN_0c688864(piVar28,0x24);
                }
                if (piVar27 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar27 + 5);
                piVar26 = (int *)*piVar27;
                piVar28 = piVar27;
              }
            }
            iVar4 = *(int *)(puVar33 + 4);
            *(undefined4 *)(puVar33 + 4) = 0;
            if (iVar4 != 0) {
              FUN_0c688864(iVar4,*(int *)(puVar33 + 8) << 2);
            }
            return;
          }
          uVar9 = (int)ppiRam2013da30 - 1;
          ppiVar13 = (int **)((uint)ppiRam2013da30 & uVar9);
          if (ppiVar13 == (int **)0x0) {
            ppiStack_d0 = (int **)((uint)ppiVar5 & uVar9);
LAB_0c95cf18:
            piVar28 = ppiRam2013da2c[(int)ppiStack_d0];
            if (piVar28 == (int *)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
            piVar28 = (int *)*piVar28;
            if (piVar28 == (int *)0x0) goto LAB_0c95e310;
            if (ppiVar13 == (int **)0x0) {
              do {
                while (ppiVar23 = ppiStack_d0, ppiVar5 != (int **)piVar28[1]) {
                  if ((ppiStack_d0 != (int **)(uVar9 & (uint)piVar28[1])) ||
                     (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c95e1de;
                }
                if ((int *)piVar28[2] == *ppiVar40) goto LAB_0c95cf66;
                piVar28 = (int *)*piVar28;
              } while (piVar28 != (int *)0x0);
            }
            else {
              while( true ) {
                ppiVar20 = (int **)piVar28[1];
                ppiVar23 = ppiVar13;
                if (ppiVar5 == ppiVar20) {
                  if (*ppiVar40 != (int *)piVar28[2]) goto LAB_0c95cf50;
                  goto LAB_0c95cf66;
                }
                if (ppiVar20 < ppiRam2013da30) break;
                if (ppiStack_d0 !=
                    (int **)((int)ppiVar20 -
                            (int)ppiRam2013da30 * ((uint)ppiVar20 / (uint)ppiRam2013da30)))
                goto LAB_0c95e1de;
LAB_0c95cf50:
                piVar28 = (int *)*piVar28;
                if (piVar28 == (int *)0x0) goto LAB_0c95e1de;
              }
              if (ppiStack_d0 == ppiVar20) goto LAB_0c95cf50;
            }
LAB_0c95e1de:
            ppiStack_d0 = ppiVar23;
            fVar38 = (float)(uRam2013da38 + 1);
            fVar37 = (float)ppiRam2013da30 * fRam2013da3c;
            if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37)))
            goto LAB_0c95e208;
            ppiVar13 = (int **)((uint)ppiRam2013da30 & uVar9);
            goto LAB_0c95e1a4;
          }
          ppiStack_d0 = ppiVar5;
          if (ppiVar5 < ppiRam2013da30) goto LAB_0c95cf18;
          ppiStack_d0 = (int **)((int)ppiVar5 -
                                (int)ppiRam2013da30 * ((uint)ppiVar5 / (uint)ppiRam2013da30));
          piVar28 = ppiRam2013da2c[(int)ppiStack_d0];
          if (piVar28 != (int *)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
          fVar38 = (float)(uRam2013da38 + 1);
          fVar37 = (float)ppiRam2013da30 * fRam2013da3c;
          if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
LAB_0c95e1a4:
            ppiVar20 = ppiRam2013da30;
            ppiVar23 = ppiRam2013da2c;
            if (ppiVar13 == (int **)0x0) goto LAB_0c95e2ae;
            if (ppiRam2013da30 <= ppiVar5) {
              ppiVar5 = (int **)((int)ppiVar5 -
                                (int)ppiRam2013da30 * ((uint)ppiVar5 / (uint)ppiRam2013da30));
            }
            puVar22 = (uint *)ppiRam2013da2c[(int)ppiVar5];
            if (puVar22 == (uint *)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
            *ppiVar7 = (int *)*puVar22;
            *puVar22 = (uint)ppiVar7;
          }
          else {
LAB_0c95e208:
            ppiVar23 = (int **)((int)ppiRam2013da30 * 2);
            if (ppiRam2013da30 < (int **)0x3) {
              fVar37 = (float)FPRoundInt(fVar38 / fRam2013da3c,0x20,1,0);
              ppiVar40 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
              if (ppiVar40 < (int **)((int)ppiVar23 + 1)) {
                ppiVar40 = (int **)((int)ppiVar23 + 1);
              }
              ppiVar5 = (int **)((int)ppiVar40 + -1);
              if (((uint)ppiVar5 & (uint)ppiVar40) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
              ppiVar40 = (int **)FUN_0c14b6ec(ppiVar40);
LAB_0c95e23c:
              if (ppiRam2013da30 < ppiVar40) goto LAB_0c95e0ce;
              if (ppiVar40 < ppiRam2013da30) goto LAB_0c95e244;
              goto LAB_0c95e194;
            }
            fVar37 = (float)FPRoundInt(fVar38 / fRam2013da3c,0x20,1,0);
            ppiVar5 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
            if (ppiVar13 != (int **)0x0) {
              ppiVar23 = (int **)((int)ppiVar23 + 1);
            }
            ppiVar40 = ppiVar23;
            if (ppiVar23 < ppiVar5) {
              ppiVar40 = ppiVar5;
            }
            if (ppiVar40 != (int **)0x1) {
              ppiVar5 = (int **)((int)ppiVar40 + -1);
              if (((uint)ppiVar5 & (uint)ppiVar40) != 0) goto LAB_0c95e372;
              goto LAB_0c95e23c;
            }
            ppiVar40 = (int **)0x2;
LAB_0c95e244:
            ppiVar13 = ppiRam2013da30;
            fVar37 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
            ppiVar23 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
            if (((int **)0x2 < ppiRam2013da30) &&
               (ppiVar5 = (int **)((int)ppiRam2013da30 + -1),
               ((uint)ppiVar5 & (uint)ppiRam2013da30) == 0)) {
              if ((int **)0x1 < ppiVar23) {
                ppiVar5 = (int **)(0x20 - LZCOUNT((int)ppiVar23 + -1));
                ppiVar23 = (int **)(1 << ((uint)ppiVar5 & 0xff));
                if (ppiVar40 < ppiVar23) goto LAB_0c95e3b6;
                goto LAB_0c95e3bc;
              }
              if (ppiVar23 <= ppiVar40) goto LAB_0c95e27a;
              ppiVar40 = (int **)0x1;
LAB_0c95e3c4:
              ppiVar13 = (int **)FUN_0c689664((int)ppiVar40 * 4);
              ppiVar5 = ppiRam2013da2c;
              bVar35 = ppiRam2013da2c != (int **)0x0;
              ppiRam2013da2c = ppiVar13;
              if (bVar35) {
                FUN_0c688864(ppiVar5,(int)ppiRam2013da30 << 2);
              }
              uVar9 = 0;
              ppiRam2013da30 = ppiVar40;
              *ppiRam2013da2c = (int *)0x0;
              if (ppiVar40 == (int **)0x1) {
                if (ppiRam2013da34 != (int **)0x0) {
                  ppiVar5 = (int **)ppiRam2013da34[1];
LAB_0c95e7c6:
                  ppiVar40 = ppiRam2013da34;
                  ppiRam2013da2c[(uint)ppiVar5 & uVar9] = (int *)0x2013da34;
                  uVar30 = (uint)ppiVar5 & uVar9;
                  ppiVar5 = (int **)*ppiVar40;
                  while (ppiVar13 = ppiVar5, ppiVar13 != (int **)0x0) {
                    uVar25 = (uint)ppiVar13[1] & uVar9;
                    if (uVar25 != uVar30) {
                      if (ppiRam2013da2c[uVar25] == (int *)0x0) {
                        ppiRam2013da2c[uVar25] = (int *)ppiVar40;
                      }
                      else {
                        *ppiVar40 = *ppiVar13;
                        *ppiVar13 = (int *)*ppiRam2013da2c[uVar25];
                        *ppiRam2013da2c[uVar25] = (int)ppiVar13;
                        uVar25 = uVar30;
                        ppiVar13 = ppiVar40;
                      }
                    }
                    uVar30 = uVar25;
                    ppiVar40 = ppiVar13;
                    ppiVar5 = (int **)*ppiVar13;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)ppiRam2013da2c + iVar4) = 0;
                  ppiVar13 = ppiRam2013da34;
                  iVar4 = iVar4 + 4;
                } while ((int)ppiVar40 * 4 != iVar4);
                if (ppiRam2013da34 != (int **)0x0) {
                  uVar9 = (int)ppiVar40 - 1;
                  ppiVar5 = (int **)ppiRam2013da34[1];
                  if ((uVar9 & (uint)ppiVar40) == 0) goto LAB_0c95e7c6;
                  if (ppiVar40 <= ppiVar5) {
                    ppiVar5 = (int **)((int)ppiVar5 -
                                      (int)ppiVar40 * ((uint)ppiVar5 / (uint)ppiVar40));
                  }
                  ppiRam2013da2c[(int)ppiVar5] = (int *)0x2013da34;
LAB_0c95e432:
                  ppiVar20 = ppiVar13;
                  ppiVar23 = ppiVar5;
                  ppiVar13 = (int **)*ppiVar20;
                  if (ppiVar13 != (int **)0x0) {
                    while( true ) {
                      ppiVar5 = (int **)ppiVar13[1];
                      if (ppiVar40 <= ppiVar5) {
                        ppiVar5 = (int **)((int)ppiVar5 -
                                          (int)ppiVar40 * ((uint)ppiVar5 / (uint)ppiVar40));
                      }
                      if (ppiVar5 == ppiVar23) goto LAB_0c95e432;
                      if (ppiRam2013da2c[(int)ppiVar5] == (int *)0x0) break;
                      *ppiVar20 = *ppiVar13;
                      *ppiVar13 = (int *)*ppiRam2013da2c[(int)ppiVar5];
                      *ppiRam2013da2c[(int)ppiVar5] = (int)ppiVar13;
                      ppiVar13 = (int **)*ppiVar20;
                      if (ppiVar13 == (int **)0x0) goto LAB_0c95e194;
                    }
                    ppiRam2013da2c[(int)ppiVar5] = (int *)ppiVar20;
                    goto LAB_0c95e432;
                  }
                }
              }
LAB_0c95e194:
              uVar9 = (int)ppiRam2013da30 - 1;
              ppiVar5 = (int **)ppiVar7[1];
              ppiVar13 = (int **)((uint)ppiRam2013da30 & uVar9);
              goto LAB_0c95e1a4;
            }
            ppiVar23 = (int **)FUN_0c14b6ec();
            if (ppiVar40 < ppiVar23) {
LAB_0c95e3b6:
              ppiVar40 = ppiVar23;
              if (ppiVar13 <= ppiVar23) goto LAB_0c95e194;
LAB_0c95e3bc:
              cVar36 = SBORROW4((int)ppiVar40,0x40000000);
              cVar34 = (int)(ppiVar40 + -0x10000000) < 0;
              if ((int **)0x3fffffff < ppiVar40) goto LAB_0c95e8d0;
              goto LAB_0c95e3c4;
            }
LAB_0c95e27a:
            ppiVar23 = ppiRam2013da2c;
            if (ppiVar40 != (int **)0x0) goto LAB_0c95e3bc;
            if (ppiRam2013da2c == (int **)0x0) {
              ppiVar23 = (int **)0x0;
              ppiRam2013da2c = ppiVar40;
            }
            else {
              ppiRam2013da2c = ppiVar40;
              FUN_0c688864(ppiVar23,(int)ppiRam2013da30 << 2);
              ppiVar23 = ppiRam2013da2c;
            }
            uVar9 = 0xffffffff;
            ppiVar5 = (int **)ppiVar7[1];
            ppiVar20 = (int **)0x0;
            ppiRam2013da30 = ppiVar40;
LAB_0c95e2ae:
            ppiVar5 = (int **)((uint)ppiVar5 & uVar9);
            puVar22 = (uint *)ppiVar23[(int)ppiVar5];
            ppiVar13 = (int **)0x0;
            if (puVar22 != (uint *)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
            *ppiVar7 = (int *)ppiRam2013da34;
            ppiRam2013da34 = ppiVar7;
            ppiRam2013da2c[(int)ppiVar5] = (int *)0x2013da34;
            if (*ppiVar7 != (int *)0x0) {
              ppiVar5 = (int **)(*ppiVar7)[1];
              if (ppiVar13 == (int **)0x0) {
                ppiVar5 = (int **)((uint)ppiVar5 & uVar9);
              }
              else if (ppiVar20 <= ppiVar5) {
                ppiVar5 = (int **)((int)ppiVar5 - (int)ppiVar20 * ((uint)ppiVar5 / (uint)ppiVar20));
              }
              ppiRam2013da2c[(int)ppiVar5] = (int *)ppiVar7;
            }
          }
          uRam2013da38 = uRam2013da38 + 1;
          ppiVar23 = ppiStack_d0;
LAB_0c95cf66:
          ppiStack_d0 = ppiVar23;
          if (ppiVar19 == (int **)0x0) goto LAB_0c95cfb2;
          ppiVar14 = ppiVar14 + 7;
          ppiVar7 = ppiVar19;
        } while (ppiVar14 != &piStack_c);
        bVar1 = *(byte *)(ppiVar19 + 5);
        ppiVar14 = (int **)*ppiVar19;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(ppiVar19[7],(uint)ppiVar19[5] & 0xfffffffe);
            FUN_0c688864(ppiVar19,0x24);
          }
          else {
            FUN_0c688864(ppiVar19,0x24);
          }
          if (ppiVar14 == (int **)0x0) break;
          bVar1 = *(byte *)(ppiVar14 + 5);
          ppiVar19 = ppiVar14;
          ppiVar14 = (int **)*ppiVar14;
        }
LAB_0c95cfb2:
        if (ppiStack_cc != &piStack_28) goto LAB_0c95d17e;
        goto LAB_0c95cfbe;
      }
LAB_0c95d178:
      ppiStack_cc = (int **)auStack_60;
LAB_0c95d17e:
      ppiVar14 = ppiStack_cc + 7;
      ppiVar19 = (int **)*ppiStack_cc;
      ppiVar13 = ppiRam2013da30;
      do {
        ppiVar7 = ppiVar13;
        ppiRam2013da30 = ppiVar13;
        if (ppiVar13 != (int **)0x0) {
          uVar9 = (int)ppiVar13 - 1;
          if (((uint)ppiVar13 & uVar9) == 0) {
            ppiVar5 = (int **)((uint)ppiVar19 & uVar9);
          }
          else {
            ppiVar5 = ppiVar19;
            if (ppiVar13 <= ppiVar19) {
              ppiVar5 = (int **)((int)ppiVar19 - (int)ppiVar13 * ((uint)ppiVar19 / (uint)ppiVar13));
            }
          }
          ppiVar7 = (int **)((int)ppiVar5 << 2);
          if ((ppiRam2013da2c[(int)ppiVar5] == (int *)0x0) ||
             (piVar28 = (int *)*ppiRam2013da2c[(int)ppiVar5], piVar28 == (int *)0x0))
          goto LAB_0c95d1f6;
          if (((uint)ppiVar13 & uVar9) == 0) {
            do {
              if (ppiVar19 == (int **)piVar28[1]) {
                if (ppiVar19 == (int **)piVar28[2]) goto joined_r0x0c95d2b8;
              }
              else if (ppiVar5 != (int **)((uint)piVar28[1] & uVar9)) break;
              piVar28 = (int *)*piVar28;
            } while (piVar28 != (int *)0x0);
            goto LAB_0c95d1f6;
          }
          while( true ) {
            ppiVar40 = (int **)piVar28[1];
            if (ppiVar19 == ppiVar40) {
              if (ppiVar19 != (int **)piVar28[2]) goto LAB_0c95d1c8;
              goto joined_r0x0c95d2b8;
            }
            if (ppiVar40 < ppiVar13) break;
            if (ppiVar5 !=
                (int **)((int)ppiVar40 - (int)ppiVar13 * ((uint)ppiVar40 / (uint)ppiVar13)))
            goto LAB_0c95d1f6;
LAB_0c95d1c8:
            piVar28 = (int *)*piVar28;
            if (piVar28 == (int *)0x0) goto LAB_0c95d1f6;
          }
          if (ppiVar5 == ppiVar40) goto LAB_0c95d1c8;
        }
LAB_0c95d1f6:
        ppiVar40 = (int **)FUN_0c689664(0x24);
        ppiVar5 = ppiVar40 + 2;
        if (ppiVar5 != (int **)0x0) {
          piVar28 = ppiVar14[-5];
          ppiVar40[2] = ppiVar14[-7];
          ppiVar40[4] = piVar28;
          bVar1 = *(byte *)(ppiVar14 + -4);
          ppiVar40[3] = ppiVar14[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            ppiVar23 = (int **)ppiVar14[-3];
            ppiStack_cc = (int **)ppiVar14[-2];
            if (ppiVar23 < (int **)0xb) {
              *(char *)(ppiVar40 + 5) = (char)((int)ppiVar23 << 1);
              piVar28 = (int *)((int)ppiVar40 + 0x15);
              ppiStack_d0 = ppiVar5;
            }
            else {
              cVar36 = SCARRY4((int)ppiVar23,0x11);
              cVar34 = (int)ppiVar23 + 0x11 < 0;
              ppiStack_d8 = ppiVar5;
              if ((int **)0xffffffef < ppiVar23) goto LAB_0c95e8d0;
              ppiStack_d0 = (int **)((uint)(ppiVar23 + 4) & 0xfffffff0);
              ppiStack_d4 = ppiVar23;
              piVar28 = (int *)FUN_0c689664(ppiStack_d0);
              ppiStack_d8[4] = (int *)ppiStack_d4;
              ppiStack_d8[5] = piVar28;
              ppiStack_d8[3] = (int *)((uint)ppiStack_d0 | 1);
              ppiVar23 = ppiStack_d4;
              ppiStack_d0 = ppiStack_d8;
            }
            func_0x0ca00680(piVar28,ppiStack_cc,(int)ppiVar23 + 1);
            ppiVar5 = ppiStack_d0;
          }
          else {
            piVar28 = ppiVar14[-3];
            piVar26 = ppiVar14[-2];
            ppiVar40[5] = ppiVar14[-4];
            ppiVar40[6] = piVar28;
            ppiVar40[7] = piVar26;
          }
          *(undefined1 *)(ppiVar5 + 6) = *(undefined1 *)(ppiVar14 + -1);
        }
        fVar37 = fRam2013da3c;
        fVar39 = (float)(uRam2013da38 + 1);
        fVar38 = (float)ppiVar13 * fRam2013da3c;
        ppiVar40[1] = (int *)ppiVar19;
        *ppiVar40 = (int *)0x0;
        if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
          ppiVar23 = ppiRam2013da2c;
          if (ppiVar13 == (int **)0x0) {
            ppiVar7 = (int **)0x1;
            goto LAB_0c95d57c;
          }
LAB_0c95d26e:
          puVar22 = *(uint **)((int)ppiVar23 + (int)ppiVar7);
          if (puVar22 == (uint *)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
          *ppiVar40 = (int *)*puVar22;
          *puVar22 = (uint)ppiVar40;
        }
        else {
          ppiVar7 = (int **)((int)ppiVar13 * 2);
          if (ppiVar13 < (int **)0x3) {
            ppiVar7 = (int **)((int)ppiVar7 + 1);
          }
          else if (((int)ppiVar13 - 1U & (uint)ppiVar13) != 0) {
            ppiVar7 = (int **)((int)ppiVar7 + 1);
          }
LAB_0c95d57c:
          fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
          ppiVar23 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
          if (ppiVar23 < ppiVar7) {
            ppiVar23 = ppiVar7;
          }
          if (ppiVar23 == (int **)0x1) {
            if ((int **)0x1 < ppiRam2013da30) {
              ppiVar23 = (int **)0x2;
              goto LAB_0c95d6e8;
            }
            ppiVar7 = (int **)FUN_0c689664(8);
            if (ppiRam2013da2c != (int **)0x0) {
              ppiVar23 = (int **)0x2;
              ppiVar5 = ppiRam2013da2c;
              ppiRam2013da2c = ppiVar7;
LAB_0c95d5ca:
              FUN_0c688864(ppiVar5,(int)ppiRam2013da30 << 2);
              goto LAB_0c95d5d8;
            }
            ppiRam2013da2c = ppiVar7;
            *ppiVar7 = (int *)0x0;
            ppiVar23 = (int **)0x2;
            ppiRam2013da30 = (int **)0x2;
LAB_0c95d5e8:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)ppiRam2013da2c + iVar4) = 0;
              ppiVar7 = ppiRam2013da34;
              iVar4 = iVar4 + 4;
            } while (iVar4 != (int)ppiVar23 * 4);
            if (ppiRam2013da34 != (int **)0x0) {
              uVar9 = (int)ppiVar23 - 1;
              ppiVar5 = (int **)ppiRam2013da34[1];
              if ((uVar9 & (uint)ppiVar23) == 0) goto LAB_0c95dcc8;
              if (ppiVar23 <= ppiVar5) {
                ppiVar5 = (int **)((int)ppiVar5 - (int)ppiVar23 * ((uint)ppiVar5 / (uint)ppiVar23));
              }
              ppiRam2013da2c[(int)ppiVar5] = (int *)0x2013da34;
              ppiVar13 = (int **)*ppiVar7;
              while (ppiVar20 = ppiVar13, ppiVar20 != (int **)0x0) {
                while( true ) {
                  ppiVar21 = (int **)ppiVar20[1];
                  if (ppiVar23 <= ppiVar21) {
                    ppiVar21 = (int **)((int)ppiVar21 -
                                       (int)ppiVar23 * ((uint)ppiVar21 / (uint)ppiVar23));
                  }
                  if (ppiVar21 == ppiVar5) goto LAB_0c95d66c;
                  if (ppiRam2013da2c[(int)ppiVar21] == (int *)0x0) break;
                  *ppiVar7 = *ppiVar20;
                  *ppiVar20 = (int *)*ppiRam2013da2c[(int)ppiVar21];
                  *ppiRam2013da2c[(int)ppiVar21] = (int)ppiVar20;
                  ppiVar20 = (int **)*ppiVar7;
                  if (ppiVar20 == (int **)0x0) goto LAB_0c95d678;
                }
                ppiRam2013da2c[(int)ppiVar21] = (int *)ppiVar7;
LAB_0c95d66c:
                ppiVar5 = ppiVar21;
                ppiVar7 = ppiVar20;
                ppiVar13 = (int **)*ppiVar20;
              }
            }
          }
          else {
            ppiVar5 = (int **)((int)ppiVar23 + -1);
            if (((uint)ppiVar5 & (uint)ppiVar23) != 0) {
              ppiVar23 = (int **)FUN_0c14b6ec(ppiVar23);
            }
            if (ppiRam2013da30 < ppiVar23) {
              cVar36 = SBORROW4((int)ppiVar23,0x40000000);
              cVar34 = (int)(ppiVar23 + -0x10000000) < 0;
              ppiVar13 = ppiRam2013da30;
              if ((int **)0x3fffffff < ppiVar23) goto LAB_0c95e8d0;
              ppiVar7 = (int **)FUN_0c689664((int)ppiVar23 << 2);
              bVar35 = ppiRam2013da2c != (int **)0x0;
              ppiVar5 = ppiRam2013da2c;
              ppiRam2013da2c = ppiVar7;
              if (bVar35) goto LAB_0c95d5ca;
LAB_0c95d5d8:
              ppiRam2013da30 = ppiVar23;
              *ppiRam2013da2c = (int *)0x0;
              if (ppiVar23 != (int **)0x1) goto LAB_0c95d5e8;
              if (ppiRam2013da34 != (int **)0x0) {
                uVar9 = 0;
                ppiVar5 = (int **)ppiRam2013da34[1];
LAB_0c95dcc8:
                ppiVar7 = ppiRam2013da34;
                ppiRam2013da2c[(uint)ppiVar5 & uVar9] = (int *)0x2013da34;
                uVar30 = (uint)ppiVar5 & uVar9;
                ppiVar5 = (int **)*ppiVar7;
                while (ppiVar13 = ppiVar5, ppiVar13 != (int **)0x0) {
                  uVar25 = (uint)ppiVar13[1] & uVar9;
                  if (uVar25 != uVar30) {
                    if (ppiRam2013da2c[uVar25] == (int *)0x0) {
                      ppiRam2013da2c[uVar25] = (int *)ppiVar7;
                    }
                    else {
                      *ppiVar7 = *ppiVar13;
                      *ppiVar13 = (int *)*ppiRam2013da2c[uVar25];
                      *ppiRam2013da2c[uVar25] = (int)ppiVar13;
                      uVar25 = uVar30;
                      ppiVar13 = ppiVar7;
                    }
                  }
                  uVar30 = uVar25;
                  ppiVar7 = ppiVar13;
                  ppiVar5 = (int **)*ppiVar13;
                }
              }
              goto LAB_0c95d678;
            }
LAB_0c95d6e8:
            ppiVar5 = ppiVar23;
            ppiVar13 = ppiRam2013da30;
            if (ppiVar5 < ppiRam2013da30) {
              fVar37 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
              ppiVar7 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
              if ((ppiRam2013da30 < (int **)0x3) ||
                 (((int)ppiRam2013da30 - 1U & (uint)ppiRam2013da30) != 0)) {
                ppiVar7 = (int **)FUN_0c14b6ec();
                if (ppiVar5 < ppiVar7) {
LAB_0c95d81e:
                  ppiVar5 = ppiVar7;
                  if (ppiVar13 <= ppiVar7) goto LAB_0c95d678;
                }
                else {
LAB_0c95deb8:
                  ppiVar7 = ppiRam2013da2c;
                  if (ppiVar5 == (int **)0x0) {
                    if (ppiRam2013da2c == (int **)0x0) {
                      ppiVar23 = (int **)0x0;
                      ppiRam2013da2c = ppiVar5;
                    }
                    else {
                      ppiRam2013da2c = ppiVar5;
                      FUN_0c688864(ppiVar7,(int)ppiRam2013da30 << 2);
                      ppiVar23 = ppiRam2013da2c;
                    }
                    ppiVar13 = (int **)0x0;
                    ppiVar7 = (int **)((int)ppiVar19 << 2);
                    ppiRam2013da30 = ppiVar5;
                    goto LAB_0c95d26e;
                  }
                }
LAB_0c95d72e:
                cVar36 = SBORROW4((int)ppiVar5,0x40000000);
                cVar34 = (int)(ppiVar5 + -0x10000000) < 0;
                if ((int **)0x3fffffff < ppiVar5) goto LAB_0c95e8d0;
              }
              else {
                if ((int **)0x1 < ppiVar7) {
                  ppiVar7 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar7 + -1) & 0xff));
                  if (ppiVar5 < ppiVar7) goto LAB_0c95d81e;
                  goto LAB_0c95d72e;
                }
                if (ppiVar7 <= ppiVar5) goto LAB_0c95deb8;
                ppiVar5 = (int **)0x1;
              }
              ppiStack_cc = ppiVar5;
              ppiVar13 = (int **)FUN_0c689664((int)ppiVar5 * 4);
              ppiVar7 = ppiRam2013da2c;
              bVar35 = ppiRam2013da2c != (int **)0x0;
              ppiRam2013da2c = ppiVar13;
              if (bVar35) {
                FUN_0c688864(ppiVar7,(int)ppiRam2013da30 << 2);
              }
              uVar9 = 0;
              ppiRam2013da30 = ppiStack_cc;
              *ppiRam2013da2c = (int *)0x0;
              if (ppiStack_cc == (int **)0x1) {
                if (ppiRam2013da34 != (int **)0x0) {
                  ppiVar7 = (int **)ppiRam2013da34[1];
LAB_0c95e73e:
                  ppiVar5 = ppiRam2013da34;
                  ppiRam2013da2c[(uint)ppiVar7 & uVar9] = (int *)0x2013da34;
                  uVar30 = (uint)ppiVar7 & uVar9;
                  ppiVar7 = (int **)*ppiVar5;
                  while (ppiVar13 = ppiVar7, ppiVar13 != (int **)0x0) {
                    uVar25 = (uint)ppiVar13[1] & uVar9;
                    if (uVar25 != uVar30) {
                      if (ppiRam2013da2c[uVar25] == (int *)0x0) {
                        ppiRam2013da2c[uVar25] = (int *)ppiVar5;
                      }
                      else {
                        *ppiVar5 = *ppiVar13;
                        *ppiVar13 = (int *)*ppiRam2013da2c[uVar25];
                        *ppiRam2013da2c[uVar25] = (int)ppiVar13;
                        ppiVar13 = ppiVar5;
                        uVar25 = uVar30;
                      }
                    }
                    uVar30 = uVar25;
                    ppiVar5 = ppiVar13;
                    ppiVar7 = (int **)*ppiVar13;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)ppiRam2013da2c + iVar4) = 0;
                  ppiVar13 = ppiRam2013da34;
                  iVar4 = iVar4 + 4;
                } while ((int)ppiVar5 * 4 - iVar4 != 0);
                if (ppiRam2013da34 != (int **)0x0) {
                  uVar9 = (int)ppiStack_cc - 1;
                  ppiVar7 = (int **)ppiRam2013da34[1];
                  if ((uVar9 & (uint)ppiStack_cc) == 0) goto LAB_0c95e73e;
                  if (ppiStack_cc <= ppiVar7) {
                    ppiVar7 = (int **)((int)ppiVar7 -
                                      (int)ppiStack_cc * ((uint)ppiVar7 / (uint)ppiStack_cc));
                  }
                  ppiRam2013da2c[(int)ppiVar7] = (int *)0x2013da34;
                  ppiVar5 = (int **)*ppiVar13;
                  if (ppiVar5 == (int **)0x0) goto LAB_0c95d678;
                  do {
                    ppiVar23 = (int **)ppiVar5[1];
                    if (ppiStack_cc <= ppiVar23) {
                      ppiVar23 = (int **)((int)ppiVar23 -
                                         (int)ppiStack_cc * ((uint)ppiVar23 / (uint)ppiStack_cc));
                    }
                    if (ppiVar23 == ppiVar7) {
LAB_0c95d808:
                      ppiVar20 = (int **)*ppiVar5;
                      ppiVar13 = ppiVar5;
                      ppiVar7 = ppiVar23;
                    }
                    else {
                      if (ppiRam2013da2c[(int)ppiVar23] == (int *)0x0) {
                        ppiRam2013da2c[(int)ppiVar23] = (int *)ppiVar13;
                        goto LAB_0c95d808;
                      }
                      *ppiVar13 = *ppiVar5;
                      *ppiVar5 = (int *)*ppiRam2013da2c[(int)ppiVar23];
                      *ppiRam2013da2c[(int)ppiVar23] = (int)ppiVar5;
                      ppiVar20 = (int **)*ppiVar13;
                    }
                    ppiVar5 = ppiVar20;
                  } while (ppiVar5 != (int **)0x0);
                }
              }
            }
          }
LAB_0c95d678:
          ppiVar13 = ppiRam2013da30;
          ppiVar23 = ppiRam2013da2c;
          if (((int)ppiRam2013da30 - 1U & (uint)ppiRam2013da30) == 0) {
            ppiVar19 = (int **)((uint)ppiVar19 & (int)ppiRam2013da30 - 1U);
LAB_0c95d6d4:
            ppiVar7 = (int **)((int)ppiVar19 << 2);
            goto LAB_0c95d26e;
          }
          if (ppiVar19 < ppiRam2013da30) goto LAB_0c95d6d4;
          iVar4 = (int)ppiVar19 - (int)ppiRam2013da30 * ((uint)ppiVar19 / (uint)ppiRam2013da30);
          ppiVar7 = (int **)(iVar4 * 4);
          puVar22 = (uint *)ppiRam2013da2c[iVar4];
          if (puVar22 != (uint *)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
          ppiVar19 = ppiVar40;
          *ppiVar40 = (int *)ppiRam2013da34;
          ppiRam2013da34 = ppiVar19;
          *(undefined4 *)((int)ppiVar23 + (int)ppiVar7) = 0x2013da34;
          if (*ppiVar40 != (int *)0x0) {
            ppiVar19 = (int **)(*ppiVar40)[1];
            if (((uint)ppiVar13 & (int)ppiVar13 - 1U) == 0) {
              ppiVar19 = (int **)((uint)ppiVar19 & (int)ppiVar13 - 1U);
            }
            else if (ppiVar13 <= ppiVar19) {
              ppiVar19 = (int **)((int)ppiVar19 - (int)ppiVar13 * ((uint)ppiVar19 / (uint)ppiVar13))
              ;
            }
            ppiRam2013da2c[(int)ppiVar19] = (int *)ppiVar40;
          }
        }
        uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
        if (ppiVar14 == &piStack_28) goto LAB_0c95cfbe;
        ppiVar14 = ppiVar14 + 7;
        ppiVar19 = (int **)ppiVar14[-7];
        ppiVar13 = ppiRam2013da30;
      } while( true );
    }
LAB_0c95ca8c:
    if (piVar11 < piVar26) {
      fVar37 = (float)FPRoundInt((float)(uint)piVar28[3] / (float)piVar28[4],0x20,1,0);
      piVar16 = (int *)((uint)(0.0 < fVar37) * (int)fVar37);
      if (((int *)0x2 < piVar26) && (((int)piVar26 - 1U & (uint)piVar26) == 0)) {
        if ((int *)0x1 < piVar16) {
          piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
          if (piVar11 < piVar16) goto LAB_0c95cac0;
          goto LAB_0c95cac4;
        }
        if (piVar16 <= piVar11) goto LAB_0c95cd1e;
        piVar11 = (int *)0x1;
LAB_0c95cacc:
        puVar6 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
        iVar4 = *piVar28;
        *piVar28 = (int)puVar6;
        if (iVar4 == 0) {
          piVar28[1] = (int)piVar11;
        }
        else {
          FUN_0c688864(iVar4,piVar28[1] << 2);
          puVar6 = (undefined4 *)*piVar28;
          piVar28[1] = (int)piVar11;
        }
        *puVar6 = 0;
        if (piVar11 == (int *)0x1) {
          piVar26 = (int *)piVar28[2];
          if (piVar26 != (int *)0x0) {
            uVar9 = 0;
            piVar16 = (int *)piVar26[1];
LAB_0c95cd6c:
            *(int **)(*piVar28 + ((uint)piVar16 & uVar9) * 4) = piVar28 + 2;
            uVar30 = (uint)piVar16 & uVar9;
            piVar16 = (int *)*piVar26;
            while (piVar11 = piVar16, piVar11 != (int *)0x0) {
              uVar25 = piVar11[1] & uVar9;
              if (uVar25 != uVar30) {
                if (*(int *)(*piVar28 + uVar25 * 4) == 0) {
                  *(int **)(*piVar28 + uVar25 * 4) = piVar26;
                }
                else {
                  *piVar26 = *piVar11;
                  *piVar11 = **(undefined4 **)(*piVar28 + uVar25 * 4);
                  **(int **)(*piVar28 + uVar25 * 4) = (int)piVar11;
                  uVar25 = uVar30;
                  piVar11 = piVar26;
                }
              }
              uVar30 = uVar25;
              piVar26 = piVar11;
              piVar16 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*piVar28 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)piVar11 * 4 != iVar4);
          piVar26 = (int *)piVar28[2];
          if (piVar26 != (int *)0x0) {
            uVar9 = (int)piVar11 - 1;
            piVar16 = (int *)piVar26[1];
            if ((uVar9 & (uint)piVar11) == 0) goto LAB_0c95cd6c;
            if (piVar11 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
            }
            *(int **)(*piVar28 + (int)piVar16 * 4) = piVar28 + 2;
            for (piVar17 = (int *)*piVar26; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
              piVar18 = (int *)piVar17[1];
              if (piVar11 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)piVar11 * ((uint)piVar18 / (uint)piVar11));
              }
              if (piVar18 != piVar16) {
                if (*(int *)(*piVar28 + (int)piVar18 * 4) == 0) {
                  *(int **)(*piVar28 + (int)piVar18 * 4) = piVar26;
                }
                else {
                  *piVar26 = *piVar17;
                  *piVar17 = **(int **)(*piVar28 + (int)piVar18 * 4);
                  **(undefined4 **)(*piVar28 + (int)piVar18 * 4) = piVar17;
                  piVar18 = piVar16;
                  piVar17 = piVar26;
                }
              }
              piVar26 = piVar17;
              piVar16 = piVar18;
            }
          }
        }
LAB_0c95ca52:
        piVar26 = (int *)piVar28[1];
        goto LAB_0c95ca56;
      }
      piVar16 = (int *)FUN_0c14b6ec();
      if (piVar11 < piVar16) {
LAB_0c95cac0:
        piVar11 = piVar16;
        if (piVar26 <= piVar16) goto LAB_0c95ca52;
LAB_0c95cac4:
        unaff_r10 = piVar11;
        if ((int *)0x3fffffff < piVar11) goto LAB_0c95cddc;
        goto LAB_0c95cacc;
      }
LAB_0c95cd1e:
      if (piVar11 != (int *)0x0) goto LAB_0c95cac4;
      iVar4 = *piVar28;
      *piVar28 = 0;
      if (iVar4 == 0) {
        piVar28[1] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c688864(iVar4,piVar28[1] << 2);
        iVar4 = *piVar28;
        piVar28[1] = 0;
      }
      piVar26 = (int *)0x0;
    }
    else {
LAB_0c95ca56:
      iVar4 = *piVar28;
      if (((int)piVar26 - 1U & (uint)piVar26) == 0) {
        piVar27 = (int *)((uint)piVar27 & (int)piVar26 - 1U);
      }
      else if (piVar26 <= piVar27) {
        iVar12 = ((int)piVar27 - (int)piVar26 * ((uint)piVar27 / (uint)piVar26)) * 4;
        unaff_r7[2] = iVar12;
        goto LAB_0c95c45e;
      }
    }
    iVar12 = (int)piVar27 << 2;
    unaff_r7[2] = iVar12;
  }
LAB_0c95c45e:
  piVar27 = *(int **)(iVar4 + iVar12);
  if (piVar27 == (int *)0x0) {
    iVar12 = piVar28[2];
    piVar28[2] = (int)unaff_r6;
    *unaff_r6 = iVar12;
    *(int **)(iVar4 + unaff_r7[2]) = piVar28 + 2;
    if (*unaff_r6 != 0) {
      piVar27 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar26 & (int)piVar26 - 1U) == 0) {
        piVar27 = (int *)((uint)piVar27 & (int)piVar26 - 1U);
      }
      else if (piVar26 <= piVar27) {
        piVar27 = (int *)((int)piVar27 - (int)piVar26 * ((uint)piVar27 / (uint)piVar26));
      }
      *(int **)(*piVar28 + (int)piVar27 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar27;
    *piVar27 = (int)unaff_r6;
  }
  piVar28[3] = piVar28[3] + 1;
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
  unaff_r8 = (int *)piVar28[1];
  if ((*(byte *)unaff_r7[5] & 1) != 0) goto LAB_0c95c49e;
  goto LAB_0c95c694;
LAB_0c95c660:
  in_lr = (uint)(bVar1 >> 1);
  if (unaff_r9 == bVar1 >> 1) goto code_r0x0c95c66a;
  goto LAB_0c95c636;
code_r0x0c95c66a:
  if (unaff_r9 == 0) goto LAB_0c95c68a;
  param_2 = (char *)(unaff_r5 + -1);
  in_r12 = param_4;
  goto LAB_0c95c674;
LAB_0c95cfbe:
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
  }
  if ((int)(uStack_54 << 0x1f) < 0) {
    FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
  }
  ppiVar14 = ppiRam2013da1c;
  ppiVar19 = (int **)0x0;
  uStack_7c = 0xc0;
  puStack_78 = &UNK_0ca1b489;
  puStack_74 = &UNK_0ca1b365;
  auStack_70[0] = 0;
  uStack_64 = 2;
  if (ppiRam2013da1c == (int **)0x0) {
LAB_0c95d2bc:
    ppiVar14 = (int **)auStack_60;
    ppiVar19 = (int **)0xc0;
    ppiStack_cc = ppiVar14;
    ppiVar13 = ppiRam2013da1c;
    do {
      ppiVar7 = ppiVar13;
      ppiRam2013da1c = ppiVar13;
      if (ppiVar13 == (int **)0x0) {
LAB_0c95d334:
        ppiVar40 = (int **)FUN_0c689664(0x24);
        ppiVar5 = ppiVar40 + 2;
        if (ppiVar5 != (int **)0x0) {
          piVar28 = ppiVar14[-6];
          ppiVar40[2] = ppiVar14[-7];
          piVar26 = ppiVar14[-5];
          ppiVar40[3] = piVar28;
          ppiVar40[4] = piVar26;
          if ((int)((uint)*(byte *)(ppiVar14 + -4) << 0x1f) < 0) {
            ppiVar23 = (int **)ppiVar14[-3];
            ppiStack_d0 = (int **)ppiVar14[-2];
            if (ppiVar23 < (int **)0xb) {
              *(char *)(ppiVar40 + 5) = (char)((int)ppiVar23 << 1);
              piVar28 = (int *)((int)ppiVar40 + 0x15);
              ppiStack_d4 = ppiVar5;
            }
            else {
              cVar36 = SCARRY4((int)ppiVar23,0x11);
              cVar34 = (int)ppiVar23 + 0x11 < 0;
              ppiStack_dc = ppiVar5;
              if ((int **)0xffffffef < ppiVar23) goto LAB_0c95e8d0;
              ppiStack_d4 = (int **)((uint)(ppiVar23 + 4) & 0xfffffff0);
              ppiStack_d8 = ppiVar23;
              piVar28 = (int *)FUN_0c689664(ppiStack_d4);
              ppiStack_dc[4] = (int *)ppiStack_d8;
              ppiStack_dc[5] = piVar28;
              ppiStack_dc[3] = (int *)((uint)ppiStack_d4 | 1);
              ppiVar23 = ppiStack_d8;
              ppiStack_d4 = ppiStack_dc;
            }
            func_0x0ca00680(piVar28,ppiStack_d0,(int)ppiVar23 + 1);
            ppiVar5 = ppiStack_d4;
          }
          else {
            piVar28 = ppiVar14[-3];
            piVar26 = ppiVar14[-2];
            ppiVar40[5] = ppiVar14[-4];
            ppiVar40[6] = piVar28;
            ppiVar40[7] = piVar26;
          }
          *(undefined1 *)(ppiVar5 + 6) = *(undefined1 *)(ppiVar14 + -1);
        }
        fVar37 = fRam2013da28;
        fVar39 = (float)(uRam2013da24 + 1);
        fVar38 = (float)ppiVar13 * fRam2013da28;
        ppiVar40[1] = (int *)ppiVar19;
        *ppiVar40 = (int *)0x0;
        if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
          ppiVar23 = ppiRam2013da18;
          if (ppiVar13 == (int **)0x0) {
            ppiVar7 = (int **)0x1;
            goto LAB_0c95d41c;
          }
LAB_0c95d3aa:
          puVar22 = *(uint **)((int)ppiVar23 + (int)ppiVar7);
          if (puVar22 == (uint *)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
          *ppiVar40 = (int *)*puVar22;
          *puVar22 = (uint)ppiVar40;
        }
        else {
          ppiVar7 = (int **)((int)ppiVar13 * 2);
          if (ppiVar13 < (int **)0x3) {
            ppiVar7 = (int **)((int)ppiVar7 + 1);
          }
          else if (((int)ppiVar13 - 1U & (uint)ppiVar13) != 0) {
            ppiVar7 = (int **)((int)ppiVar7 + 1);
          }
LAB_0c95d41c:
          fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
          ppiVar23 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
          if (ppiVar23 < ppiVar7) {
            ppiVar23 = ppiVar7;
          }
          if (ppiVar23 == (int **)0x1) {
            if ((int **)0x1 < ppiRam2013da1c) {
              ppiVar23 = (int **)0x2;
              goto LAB_0c95d832;
            }
            ppiVar7 = (int **)FUN_0c689664(8);
            if (ppiRam2013da18 != (int **)0x0) {
              ppiVar23 = (int **)0x2;
              ppiVar5 = ppiRam2013da18;
              ppiRam2013da18 = ppiVar7;
LAB_0c95d46a:
              FUN_0c688864(ppiVar5,(int)ppiRam2013da1c << 2);
              goto LAB_0c95d478;
            }
            ppiRam2013da18 = ppiVar7;
            *ppiVar7 = (int *)0x0;
            ppiVar23 = (int **)0x2;
            ppiRam2013da1c = (int **)0x2;
LAB_0c95d488:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)ppiRam2013da18 + iVar4) = 0;
              ppiVar7 = ppiRam2013da20;
              iVar4 = iVar4 + 4;
            } while ((int)ppiVar23 * 4 != iVar4);
            if (ppiRam2013da20 != (int **)0x0) {
              uVar9 = (int)ppiVar23 - 1;
              ppiVar5 = (int **)ppiRam2013da20[1];
              if ((uVar9 & (uint)ppiVar23) == 0) goto LAB_0c95dd3a;
              if (ppiVar23 <= ppiVar5) {
                ppiVar5 = (int **)((int)ppiVar5 - (int)ppiVar23 * ((uint)ppiVar5 / (uint)ppiVar23));
              }
              ppiRam2013da18[(int)ppiVar5] = (int *)0x2013da20;
              ppiVar13 = (int **)*ppiVar7;
              while (ppiVar20 = ppiVar13, ppiVar20 != (int **)0x0) {
                while( true ) {
                  ppiVar21 = (int **)ppiVar20[1];
                  if (ppiVar23 <= ppiVar21) {
                    ppiVar21 = (int **)((int)ppiVar21 -
                                       (int)ppiVar23 * ((uint)ppiVar21 / (uint)ppiVar23));
                  }
                  if (ppiVar21 == ppiVar5) goto LAB_0c95d50c;
                  if (ppiRam2013da18[(int)ppiVar21] == (int *)0x0) break;
                  *ppiVar7 = *ppiVar20;
                  *ppiVar20 = (int *)*ppiRam2013da18[(int)ppiVar21];
                  *ppiRam2013da18[(int)ppiVar21] = (int)ppiVar20;
                  ppiVar20 = (int **)*ppiVar7;
                  if (ppiVar20 == (int **)0x0) goto LAB_0c95d518;
                }
                ppiRam2013da18[(int)ppiVar21] = (int *)ppiVar7;
LAB_0c95d50c:
                ppiVar5 = ppiVar21;
                ppiVar7 = ppiVar20;
                ppiVar13 = (int **)*ppiVar20;
              }
            }
          }
          else {
            ppiVar5 = (int **)((int)ppiVar23 + -1);
            if (((uint)ppiVar5 & (uint)ppiVar23) != 0) {
              ppiVar23 = (int **)FUN_0c14b6ec(ppiVar23);
            }
            if (ppiRam2013da1c < ppiVar23) {
              cVar36 = SBORROW4((int)ppiVar23,0x40000000);
              cVar34 = (int)(ppiVar23 + -0x10000000) < 0;
              ppiVar13 = ppiRam2013da1c;
              if ((int **)0x3fffffff < ppiVar23) goto LAB_0c95e8d0;
              ppiVar7 = (int **)FUN_0c689664((int)ppiVar23 << 2);
              bVar35 = ppiRam2013da18 != (int **)0x0;
              ppiVar5 = ppiRam2013da18;
              ppiRam2013da18 = ppiVar7;
              if (bVar35) goto LAB_0c95d46a;
LAB_0c95d478:
              ppiRam2013da1c = ppiVar23;
              *ppiRam2013da18 = (int *)0x0;
              if (ppiVar23 != (int **)0x1) goto LAB_0c95d488;
              if (ppiRam2013da20 != (int **)0x0) {
                uVar9 = 0;
                ppiVar5 = (int **)ppiRam2013da20[1];
LAB_0c95dd3a:
                ppiVar7 = ppiRam2013da20;
                ppiRam2013da18[(uint)ppiVar5 & uVar9] = (int *)0x2013da20;
                uVar30 = (uint)ppiVar5 & uVar9;
                ppiVar5 = (int **)*ppiVar7;
                while (ppiVar13 = ppiVar5, ppiVar13 != (int **)0x0) {
                  uVar25 = (uint)ppiVar13[1] & uVar9;
                  if (uVar25 != uVar30) {
                    if (ppiRam2013da18[uVar25] == (int *)0x0) {
                      ppiRam2013da18[uVar25] = (int *)ppiVar7;
                    }
                    else {
                      *ppiVar7 = *ppiVar13;
                      *ppiVar13 = (int *)*ppiRam2013da18[uVar25];
                      *ppiRam2013da18[uVar25] = (int)ppiVar13;
                      ppiVar13 = ppiVar7;
                      uVar25 = uVar30;
                    }
                  }
                  uVar30 = uVar25;
                  ppiVar7 = ppiVar13;
                  ppiVar5 = (int **)*ppiVar13;
                }
              }
              goto LAB_0c95d518;
            }
LAB_0c95d832:
            ppiVar5 = ppiVar23;
            ppiVar13 = ppiRam2013da1c;
            if (ppiVar5 < ppiRam2013da1c) {
              fVar37 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
              ppiVar7 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
              if ((ppiRam2013da1c < (int **)0x3) ||
                 (((int)ppiRam2013da1c - 1U & (uint)ppiRam2013da1c) != 0)) {
                ppiVar7 = (int **)FUN_0c14b6ec();
                if (ppiVar5 < ppiVar7) {
LAB_0c95d960:
                  ppiVar5 = ppiVar7;
                  if (ppiVar13 <= ppiVar7) goto LAB_0c95d518;
                }
                else {
LAB_0c95de86:
                  ppiVar7 = ppiRam2013da18;
                  if (ppiVar5 == (int **)0x0) {
                    if (ppiRam2013da18 == (int **)0x0) {
                      ppiVar23 = (int **)0x0;
                      ppiRam2013da18 = ppiVar5;
                    }
                    else {
                      ppiRam2013da18 = ppiVar5;
                      FUN_0c688864(ppiVar7,(int)ppiRam2013da1c << 2);
                      ppiVar23 = ppiRam2013da18;
                    }
                    ppiVar13 = (int **)0x0;
                    ppiVar7 = (int **)((int)ppiVar19 << 2);
                    ppiRam2013da1c = ppiVar5;
                    goto LAB_0c95d3aa;
                  }
                }
LAB_0c95d878:
                cVar36 = SBORROW4((int)ppiVar5,0x40000000);
                cVar34 = (int)(ppiVar5 + -0x10000000) < 0;
                if ((int **)0x3fffffff < ppiVar5) goto LAB_0c95e8d0;
              }
              else {
                if ((int **)0x1 < ppiVar7) {
                  ppiVar7 = (int **)(1 << (0x20U - LZCOUNT((int)ppiVar7 + -1) & 0xff));
                  if (ppiVar5 < ppiVar7) goto LAB_0c95d960;
                  goto LAB_0c95d878;
                }
                if (ppiVar7 <= ppiVar5) goto LAB_0c95de86;
                ppiVar5 = (int **)0x1;
              }
              ppiStack_d0 = ppiVar5;
              ppiVar13 = (int **)FUN_0c689664((int)ppiVar5 * 4);
              ppiVar7 = ppiRam2013da18;
              bVar35 = ppiRam2013da18 != (int **)0x0;
              ppiRam2013da18 = ppiVar13;
              if (bVar35) {
                FUN_0c688864(ppiVar7,(int)ppiRam2013da1c << 2);
              }
              uVar9 = 0;
              ppiRam2013da1c = ppiStack_d0;
              *ppiRam2013da18 = (int *)0x0;
              if (ppiStack_d0 == (int **)0x1) {
                if (ppiRam2013da20 != (int **)0x0) {
                  ppiVar7 = (int **)ppiRam2013da20[1];
LAB_0c95e6ce:
                  ppiVar5 = ppiRam2013da20;
                  ppiRam2013da18[(uint)ppiVar7 & uVar9] = (int *)0x2013da20;
                  uVar30 = (uint)ppiVar7 & uVar9;
                  ppiVar7 = (int **)*ppiVar5;
                  while (ppiVar13 = ppiVar7, ppiVar13 != (int **)0x0) {
                    uVar25 = (uint)ppiVar13[1] & uVar9;
                    if (uVar25 != uVar30) {
                      if (ppiRam2013da18[uVar25] == (int *)0x0) {
                        ppiRam2013da18[uVar25] = (int *)ppiVar5;
                      }
                      else {
                        *ppiVar5 = *ppiVar13;
                        *ppiVar13 = (int *)*ppiRam2013da18[uVar25];
                        *ppiRam2013da18[uVar25] = (int)ppiVar13;
                        ppiVar13 = ppiVar5;
                        uVar25 = uVar30;
                      }
                    }
                    uVar30 = uVar25;
                    ppiVar5 = ppiVar13;
                    ppiVar7 = (int **)*ppiVar13;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)ppiRam2013da18 + iVar4) = 0;
                  ppiVar13 = ppiRam2013da20;
                  iVar4 = iVar4 + 4;
                } while ((int)ppiVar5 * 4 - iVar4 != 0);
                if (ppiRam2013da20 != (int **)0x0) {
                  uVar9 = (int)ppiStack_d0 - 1;
                  ppiVar7 = (int **)ppiRam2013da20[1];
                  if ((uVar9 & (uint)ppiStack_d0) == 0) goto LAB_0c95e6ce;
                  if (ppiStack_d0 <= ppiVar7) {
                    ppiVar7 = (int **)((int)ppiVar7 -
                                      (int)ppiStack_d0 * ((uint)ppiVar7 / (uint)ppiStack_d0));
                  }
                  ppiRam2013da18[(int)ppiVar7] = (int *)0x2013da20;
                  ppiVar5 = (int **)*ppiVar13;
                  if (ppiVar5 == (int **)0x0) goto LAB_0c95d518;
                  do {
                    ppiVar23 = (int **)ppiVar5[1];
                    if (ppiStack_d0 <= ppiVar23) {
                      ppiVar23 = (int **)((int)ppiVar23 -
                                         (int)ppiStack_d0 * ((uint)ppiVar23 / (uint)ppiStack_d0));
                    }
                    if (ppiVar23 == ppiVar7) {
LAB_0c95d94a:
                      ppiVar20 = (int **)*ppiVar5;
                      ppiVar13 = ppiVar5;
                      ppiVar7 = ppiVar23;
                    }
                    else {
                      if (ppiRam2013da18[(int)ppiVar23] == (int *)0x0) {
                        ppiRam2013da18[(int)ppiVar23] = (int *)ppiVar13;
                        goto LAB_0c95d94a;
                      }
                      *ppiVar13 = *ppiVar5;
                      *ppiVar5 = (int *)*ppiRam2013da18[(int)ppiVar23];
                      *ppiRam2013da18[(int)ppiVar23] = (int)ppiVar5;
                      ppiVar20 = (int **)*ppiVar13;
                    }
                    ppiVar5 = ppiVar20;
                  } while (ppiVar5 != (int **)0x0);
                }
              }
            }
          }
LAB_0c95d518:
          ppiVar13 = ppiRam2013da1c;
          ppiVar23 = ppiRam2013da18;
          if (((int)ppiRam2013da1c - 1U & (uint)ppiRam2013da1c) == 0) {
            ppiVar19 = (int **)((uint)ppiVar19 & (int)ppiRam2013da1c - 1U);
LAB_0c95d6cc:
            ppiVar7 = (int **)((int)ppiVar19 << 2);
            goto LAB_0c95d3aa;
          }
          if (ppiVar19 < ppiRam2013da1c) goto LAB_0c95d6cc;
          iVar4 = (int)ppiVar19 - (int)ppiRam2013da1c * ((uint)ppiVar19 / (uint)ppiRam2013da1c);
          ppiVar7 = (int **)(iVar4 * 4);
          puVar22 = (uint *)ppiRam2013da18[iVar4];
          if (puVar22 != (uint *)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
          ppiVar19 = ppiVar40;
          *ppiVar40 = (int *)ppiRam2013da20;
          ppiRam2013da20 = ppiVar19;
          *(undefined4 *)((int)ppiVar23 + (int)ppiVar7) = 0x2013da20;
          if (*ppiVar40 != (int *)0x0) {
            ppiVar19 = (int **)(*ppiVar40)[1];
            if (((uint)ppiVar13 & (int)ppiVar13 - 1U) == 0) {
              ppiVar19 = (int **)((uint)ppiVar19 & (int)ppiVar13 - 1U);
            }
            else if (ppiVar13 <= ppiVar19) {
              ppiVar19 = (int **)((int)ppiVar19 - (int)ppiVar13 * ((uint)ppiVar19 / (uint)ppiVar13))
              ;
            }
            ppiRam2013da18[(int)ppiVar19] = (int *)ppiVar40;
          }
        }
        uRam2013da24 = uRam2013da24 + 1;
      }
      else {
        uVar9 = (int)ppiVar13 - 1;
        if (((uint)ppiVar13 & uVar9) == 0) {
          ppiVar5 = (int **)((uint)ppiVar19 & uVar9);
        }
        else {
          ppiVar5 = ppiVar19;
          if (ppiVar13 <= ppiVar19) {
            ppiVar5 = (int **)((int)ppiVar19 - (int)ppiVar13 * ((uint)ppiVar19 / (uint)ppiVar13));
          }
        }
        ppiVar7 = (int **)((int)ppiVar5 << 2);
        if ((ppiRam2013da18[(int)ppiVar5] == (int *)0x0) ||
           (piVar28 = (int *)*ppiRam2013da18[(int)ppiVar5], piVar28 == (int *)0x0))
        goto LAB_0c95d334;
        if (((uint)ppiVar13 & uVar9) == 0) {
          do {
            if (ppiVar19 == (int **)piVar28[1]) {
              if (ppiVar19 == (int **)piVar28[2]) goto joined_r0x0c95d3fc;
            }
            else if (ppiVar5 != (int **)((uint)piVar28[1] & uVar9)) break;
            piVar28 = (int *)*piVar28;
          } while (piVar28 != (int *)0x0);
          goto LAB_0c95d334;
        }
        while( true ) {
          ppiVar40 = (int **)piVar28[1];
          if (ppiVar19 != ppiVar40) {
            if (ppiVar13 <= ppiVar40) {
              ppiVar40 = (int **)((int)ppiVar40 - (int)ppiVar13 * ((uint)ppiVar40 / (uint)ppiVar13))
              ;
            }
            if (ppiVar5 == ppiVar40) goto LAB_0c95d308;
            goto LAB_0c95d334;
          }
          if (ppiVar19 == (int **)piVar28[2]) break;
LAB_0c95d308:
          piVar28 = (int *)*piVar28;
          if (piVar28 == (int *)0x0) goto LAB_0c95d334;
        }
      }
joined_r0x0c95d3fc:
      if (ppiVar14 == ppiStack_cc) goto LAB_0c95d10c;
      ppiVar14 = ppiVar14 + 7;
      ppiVar19 = (int **)ppiVar14[-7];
      ppiVar13 = ppiRam2013da1c;
    } while( true );
  }
  do {
    ppiRam2013da18[(int)ppiVar19] = (int *)0x0;
    ppiVar13 = ppiRam2013da20;
    ppiVar19 = (int **)((int)ppiVar19 + 1);
  } while (ppiVar14 != ppiVar19);
  ppiRam2013da20 = (int **)0x0;
  uRam2013da24 = 0;
  if (ppiVar13 == (int **)0x0) goto LAB_0c95d2bc;
  ppiVar13[2] = (int *)0xc0;
  ppiVar13[3] = (int *)&UNK_0ca1b489;
  ppiVar13[4] = (int *)&UNK_0ca1b365;
  FUN_0c15daf8(ppiVar13 + 5,auStack_70);
  *(undefined1 *)(ppiVar13 + 8) = uStack_64;
  ppiVar14 = (int **)ppiVar13[2];
  piVar28 = *ppiVar13;
  ppiVar13[1] = (int *)ppiVar14;
  if (ppiRam2013da1c != (int **)0x0) {
    uVar30 = (int)ppiRam2013da1c - 1;
    uVar9 = (uint)ppiRam2013da1c & uVar30;
    if (uVar9 == 0) {
      ppiVar19 = (int **)((uint)ppiVar14 & uVar30);
    }
    else {
      ppiVar19 = ppiVar14;
      if (ppiRam2013da1c <= ppiVar14) {
        ppiVar19 = (int **)((int)ppiVar14 -
                           (int)ppiRam2013da1c * ((uint)ppiVar14 / (uint)ppiRam2013da1c));
      }
    }
    if ((ppiRam2013da18[(int)ppiVar19] == (int *)0x0) ||
       (piVar26 = (int *)*ppiRam2013da18[(int)ppiVar19], piVar26 == (int *)0x0)) {
      fVar38 = (float)(uRam2013da24 + 1);
      fVar37 = (float)ppiRam2013da1c * fRam2013da28;
      if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) goto LAB_0c95da8c;
LAB_0c95dae0:
      ppiVar14 = (int **)((int)ppiRam2013da1c * 2);
      if (ppiRam2013da1c < (int **)0x3) {
        fVar37 = (float)FPRoundInt(fVar38 / fRam2013da28,0x20,1,0);
        ppiVar19 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
        if (ppiVar19 < (int **)((int)ppiVar14 + 1)) {
          ppiVar19 = (int **)((int)ppiVar14 + 1);
        }
        ppiVar5 = (int **)((int)ppiVar19 + -1);
        if (((uint)ppiVar5 & (uint)ppiVar19) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
        ppiVar19 = (int **)FUN_0c14b6ec(ppiVar19);
LAB_0c95db20:
        if (ppiRam2013da1c < ppiVar19) goto LAB_0c95d9bc;
        if (ppiVar19 < ppiRam2013da1c) goto LAB_0c95db28;
        goto LAB_0c95da7e;
      }
      fVar37 = (float)FPRoundInt(fVar38 / fRam2013da28,0x20,1,0);
      ppiVar5 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      if (uVar9 != 0) {
        ppiVar14 = (int **)((int)ppiVar14 + 1);
      }
      ppiVar19 = ppiVar14;
      if (ppiVar14 < ppiVar5) {
        ppiVar19 = ppiVar5;
      }
      if (ppiVar19 != (int **)0x1) {
        ppiVar5 = (int **)((int)ppiVar19 + -1);
        if (((uint)ppiVar5 & (uint)ppiVar19) != 0) goto LAB_0c95db14;
        goto LAB_0c95db20;
      }
      ppiVar19 = (int **)0x2;
LAB_0c95db28:
      ppiVar7 = ppiRam2013da1c;
      fVar37 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
      ppiVar40 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
      ppiVar14 = ppiVar19;
      if (((int **)0x2 < ppiRam2013da1c) &&
         (ppiVar5 = (int **)((int)ppiRam2013da1c + -1), ((uint)ppiVar5 & (uint)ppiRam2013da1c) == 0)
         ) {
        if ((int **)0x1 < ppiVar40) {
          ppiVar5 = (int **)(0x20 - LZCOUNT((int)ppiVar40 + -1));
          ppiVar40 = (int **)(1 << ((uint)ppiVar5 & 0xff));
          if (ppiVar19 < ppiVar40) goto LAB_0c95dfb6;
          goto LAB_0c95dfbc;
        }
        if (ppiVar40 <= ppiVar19) goto LAB_0c95db58;
        ppiVar14 = (int **)0x1;
LAB_0c95dfc4:
        ppiVar7 = (int **)FUN_0c689664((int)ppiVar14 * 4);
        ppiVar19 = ppiRam2013da18;
        bVar35 = ppiRam2013da18 != (int **)0x0;
        ppiRam2013da18 = ppiVar7;
        if (bVar35) {
          FUN_0c688864(ppiVar19,(int)ppiRam2013da1c << 2);
        }
        uVar9 = 0;
        ppiRam2013da1c = ppiVar14;
        *ppiRam2013da18 = (int *)0x0;
        if (ppiVar14 == (int **)0x1) {
          if (ppiRam2013da20 != (int **)0x0) {
            ppiVar7 = (int **)ppiRam2013da20[1];
LAB_0c95e82a:
            ppiVar14 = ppiRam2013da20;
            ppiRam2013da18[(uint)ppiVar7 & uVar9] = (int *)0x2013da20;
            uVar30 = (uint)ppiVar7 & uVar9;
            ppiVar19 = (int **)*ppiVar14;
            while (ppiVar7 = ppiVar19, ppiVar7 != (int **)0x0) {
              uVar25 = (uint)ppiVar7[1] & uVar9;
              if (uVar25 != uVar30) {
                if (ppiRam2013da18[uVar25] == (int *)0x0) {
                  ppiRam2013da18[uVar25] = (int *)ppiVar14;
                }
                else {
                  *ppiVar14 = *ppiVar7;
                  *ppiVar7 = (int *)*ppiRam2013da18[uVar25];
                  *ppiRam2013da18[uVar25] = (int)ppiVar7;
                  ppiVar7 = ppiVar14;
                  uVar25 = uVar30;
                }
              }
              uVar30 = uVar25;
              ppiVar14 = ppiVar7;
              ppiVar19 = (int **)*ppiVar7;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)((int)ppiRam2013da18 + iVar4) = 0;
            ppiVar19 = ppiRam2013da20;
            iVar4 = iVar4 + 4;
          } while ((int)ppiVar14 * 4 != iVar4);
          if (ppiRam2013da20 != (int **)0x0) {
            uVar9 = (int)ppiVar14 - 1;
            ppiVar7 = (int **)ppiRam2013da20[1];
            if ((uVar9 & (uint)ppiVar14) == 0) goto LAB_0c95e82a;
            if (ppiVar14 <= ppiVar7) {
              ppiVar7 = (int **)((int)ppiVar7 - (int)ppiVar14 * ((uint)ppiVar7 / (uint)ppiVar14));
            }
            ppiRam2013da18[(int)ppiVar7] = (int *)0x2013da20;
            ppiVar5 = (int **)*ppiVar19;
            while (ppiVar40 = ppiVar5, ppiVar40 != (int **)0x0) {
              ppiVar23 = (int **)ppiVar40[1];
              if (ppiVar14 <= ppiVar23) {
                ppiVar23 = (int **)((int)ppiVar23 -
                                   (int)ppiVar14 * ((uint)ppiVar23 / (uint)ppiVar14));
              }
              if (ppiVar23 != ppiVar7) {
                if (ppiRam2013da18[(int)ppiVar23] == (int *)0x0) {
                  ppiRam2013da18[(int)ppiVar23] = (int *)ppiVar19;
                }
                else {
                  *ppiVar19 = *ppiVar40;
                  *ppiVar40 = (int *)*ppiRam2013da18[(int)ppiVar23];
                  *ppiRam2013da18[(int)ppiVar23] = (int)ppiVar40;
                  ppiVar40 = ppiVar19;
                  ppiVar23 = ppiVar7;
                }
              }
              ppiVar7 = ppiVar23;
              ppiVar19 = ppiVar40;
              ppiVar5 = (int **)*ppiVar40;
            }
          }
        }
        goto LAB_0c95da7e;
      }
      ppiVar40 = (int **)FUN_0c14b6ec();
      if (ppiVar19 < ppiVar40) {
LAB_0c95dfb6:
        ppiVar14 = ppiVar40;
        if (ppiVar7 <= ppiVar40) goto LAB_0c95da7e;
LAB_0c95dfbc:
        cVar36 = SBORROW4((int)ppiVar14,0x40000000);
        cVar34 = (int)(ppiVar14 + -0x10000000) < 0;
        if ((int **)0x3fffffff < ppiVar14) goto LAB_0c95e8d0;
        goto LAB_0c95dfc4;
      }
LAB_0c95db58:
      ppiVar7 = ppiRam2013da18;
      if (ppiVar19 != (int **)0x0) goto LAB_0c95dfbc;
      bVar35 = ppiRam2013da18 != (int **)0x0;
      ppiRam2013da18 = ppiVar19;
      if (bVar35) {
        FUN_0c688864(ppiVar7,(int)ppiRam2013da1c << 2);
        ppiVar7 = ppiRam2013da18;
      }
      ppiVar5 = (int **)0x0;
      uVar30 = 0xffffffff;
      ppiVar14 = (int **)ppiVar13[1];
      ppiRam2013da1c = ppiVar19;
      goto LAB_0c95db8a;
    }
    if (uVar9 == 0) {
      do {
        while (ppiVar14 != (int **)piVar26[1]) {
          if ((ppiVar19 != (int **)(uVar30 & (uint)piVar26[1])) ||
             (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c95dc04;
        }
        if ((int *)piVar26[2] == ppiVar13[2]) goto LAB_0c95d0ce;
        piVar26 = (int *)*piVar26;
      } while (piVar26 != (int *)0x0);
    }
    else {
      while( true ) {
        ppiVar7 = (int **)piVar26[1];
        if (ppiVar14 == ppiVar7) {
          if (ppiVar13[2] != (int *)piVar26[2]) goto LAB_0c95d0b8;
          goto LAB_0c95d0ce;
        }
        if (ppiVar7 < ppiRam2013da1c) break;
        if (ppiVar19 !=
            (int **)((int)ppiVar7 - (int)ppiRam2013da1c * ((uint)ppiVar7 / (uint)ppiRam2013da1c)))
        goto LAB_0c95dc04;
LAB_0c95d0b8:
        piVar26 = (int *)*piVar26;
        if (piVar26 == (int *)0x0) goto LAB_0c95dc04;
      }
      if (ppiVar19 == ppiVar7) goto LAB_0c95d0b8;
    }
LAB_0c95dc04:
    fVar38 = (float)(uRam2013da24 + 1);
    fVar37 = (float)ppiRam2013da1c * fRam2013da28;
    if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37))) goto LAB_0c95dae0;
    uVar9 = (uint)ppiRam2013da1c & uVar30;
    goto LAB_0c95da8c;
  }
  fVar37 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
  ppiVar19 = (int **)((uint)(0.0 < fVar37) * (int)fVar37);
  if (ppiVar19 < (int **)0x2) {
    ppiVar14 = (int **)FUN_0c689664(8);
    if (ppiRam2013da18 != (int **)0x0) {
      ppiVar19 = (int **)0x2;
      ppiVar7 = ppiRam2013da18;
      ppiRam2013da18 = ppiVar14;
LAB_0c95d9d6:
      FUN_0c688864(ppiVar7,(int)ppiRam2013da1c << 2);
      goto LAB_0c95d9e4;
    }
    ppiVar19 = (int **)0x2;
    ppiRam2013da18 = ppiVar14;
    *ppiVar14 = (int *)0x0;
    ppiRam2013da1c = (int **)0x2;
LAB_0c95d9f2:
    iVar4 = 4;
    do {
      *(undefined4 *)((int)ppiRam2013da18 + iVar4) = 0;
      ppiVar14 = ppiRam2013da20;
      iVar4 = iVar4 + 4;
    } while (iVar4 != (int)ppiVar19 * 4);
    if (ppiRam2013da20 != (int **)0x0) {
      uVar9 = (int)ppiVar19 - 1;
      ppiVar7 = (int **)ppiRam2013da20[1];
      if ((uVar9 & (uint)ppiVar19) == 0) goto LAB_0c95def8;
      if (ppiVar19 <= ppiVar7) {
        ppiVar7 = (int **)((int)ppiVar7 - (int)ppiVar19 * ((uint)ppiVar7 / (uint)ppiVar19));
      }
      ppiRam2013da18[(int)ppiVar7] = (int *)0x2013da20;
      ppiVar5 = (int **)*ppiVar14;
      if (ppiVar5 == (int **)0x0) goto LAB_0c95da7e;
      do {
        ppiVar40 = (int **)ppiVar5[1];
        if (ppiVar19 <= ppiVar40) {
          ppiVar40 = (int **)((int)ppiVar40 - (int)ppiVar19 * ((uint)ppiVar40 / (uint)ppiVar19));
        }
        if (ppiVar40 == ppiVar7) {
LAB_0c95da72:
          ppiVar23 = (int **)*ppiVar5;
          ppiVar14 = ppiVar5;
          ppiVar7 = ppiVar40;
        }
        else {
          if (ppiRam2013da18[(int)ppiVar40] == (int *)0x0) {
            ppiRam2013da18[(int)ppiVar40] = (int *)ppiVar14;
            goto LAB_0c95da72;
          }
          *ppiVar14 = *ppiVar5;
          *ppiVar5 = (int *)*ppiRam2013da18[(int)ppiVar40];
          *ppiRam2013da18[(int)ppiVar40] = (int)ppiVar5;
          ppiVar23 = (int **)*ppiVar14;
        }
        ppiVar5 = ppiVar23;
      } while (ppiVar5 != (int **)0x0);
    }
  }
  else {
    if (ppiVar19 == (int **)0x0) {
      ppiVar19 = (int **)0x1;
    }
    ppiVar5 = (int **)((int)ppiVar19 + -1);
    if (((uint)ppiVar5 & (uint)ppiVar19) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
    cVar36 = SBORROW4((int)ppiVar19,0x40000000);
    cVar34 = (int)(ppiVar19 + -0x10000000) < 0;
    if ((int **)0x3fffffff < ppiVar19) goto LAB_0c95e8d0;
    ppiVar14 = (int **)FUN_0c689664((int)ppiVar19 << 2);
    bVar35 = ppiRam2013da18 != (int **)0x0;
    ppiVar7 = ppiRam2013da18;
    ppiRam2013da18 = ppiVar14;
    if (bVar35) goto LAB_0c95d9d6;
LAB_0c95d9e4:
    uVar9 = 0;
    ppiRam2013da1c = ppiVar19;
    *ppiRam2013da18 = (int *)0x0;
    if (ppiVar19 != (int **)0x1) goto LAB_0c95d9f2;
    if (ppiRam2013da20 != (int **)0x0) {
      ppiVar7 = (int **)ppiRam2013da20[1];
LAB_0c95def8:
      ppiVar14 = ppiRam2013da20;
      ppiRam2013da18[(uint)ppiVar7 & uVar9] = (int *)0x2013da20;
      uVar30 = (uint)ppiVar7 & uVar9;
      ppiVar19 = (int **)*ppiVar14;
      while (ppiVar7 = ppiVar19, ppiVar7 != (int **)0x0) {
        uVar25 = (uint)ppiVar7[1] & uVar9;
        if (uVar25 != uVar30) {
          if (ppiRam2013da18[uVar25] == (int *)0x0) {
            ppiRam2013da18[uVar25] = (int *)ppiVar14;
          }
          else {
            *ppiVar14 = *ppiVar7;
            *ppiVar7 = (int *)*ppiRam2013da18[uVar25];
            *ppiRam2013da18[uVar25] = (int)ppiVar7;
            ppiVar7 = ppiVar14;
            uVar25 = uVar30;
          }
        }
        uVar30 = uVar25;
        ppiVar14 = ppiVar7;
        ppiVar19 = (int **)*ppiVar7;
      }
    }
  }
LAB_0c95da7e:
  uVar30 = (int)ppiRam2013da1c - 1;
  ppiVar14 = (int **)ppiVar13[1];
  uVar9 = (uint)ppiRam2013da1c & uVar30;
LAB_0c95da8c:
  ppiVar5 = ppiRam2013da1c;
  ppiVar7 = ppiRam2013da18;
  if (uVar9 == 0) {
LAB_0c95db8a:
    ppiVar14 = (int **)((uint)ppiVar14 & uVar30);
    puVar22 = (uint *)ppiVar7[(int)ppiVar14];
    uVar9 = 0;
    if (puVar22 != (uint *)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
    *ppiVar13 = (int *)ppiRam2013da20;
    ppiRam2013da20 = ppiVar13;
    ppiRam2013da18[(int)ppiVar14] = (int *)0x2013da20;
    if (*ppiVar13 != (int *)0x0) {
      ppiVar14 = (int **)(*ppiVar13)[1];
      if (uVar9 == 0) {
        ppiVar14 = (int **)((uint)ppiVar14 & uVar30);
      }
      else if (ppiVar5 <= ppiVar14) {
        ppiVar14 = (int **)((int)ppiVar14 - (int)ppiVar5 * ((uint)ppiVar14 / (uint)ppiVar5));
      }
      ppiRam2013da18[(int)ppiVar14] = (int *)ppiVar13;
    }
  }
  else {
    if (ppiRam2013da1c <= ppiVar14) {
      ppiVar14 = (int **)((int)ppiVar14 -
                         (int)ppiRam2013da1c * ((uint)ppiVar14 / (uint)ppiRam2013da1c));
    }
    puVar22 = (uint *)ppiRam2013da18[(int)ppiVar14];
    if (puVar22 == (uint *)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
    *ppiVar13 = (int *)*puVar22;
    *puVar22 = (uint)ppiVar13;
  }
  uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
  if (piVar28 != (int *)0x0) {
    bVar1 = *(byte *)(piVar28 + 5);
    piVar26 = (int *)*piVar28;
    while( true ) {
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(piVar28,0x24);
        if (piVar26 != (int *)0x0) goto LAB_0c95d0e6;
        break;
      }
      FUN_0c688864(piVar28[7],piVar28[5] & 0xfffffffe);
      FUN_0c688864(piVar28,0x24);
      if (piVar26 == (int *)0x0) break;
LAB_0c95d0e6:
      bVar1 = *(byte *)(piVar26 + 5);
      piVar28 = piVar26;
      piVar26 = (int *)*piVar26;
    }
  }
LAB_0c95d10c:
  if ((int)(auStack_70[0] << 0x1f) < 0) {
    FUN_0c688864(uStack_68,auStack_70[0] & 0xfffffffe);
  }
  piVar28 = piRam2013da14;
  ppiVar14 = ppiRam2013da10;
  ppiVar5 = (int **)((uint)piRam2013da0c & 0xff);
  ppiVar13 = (int **)0x2013da0c;
  if ((int)ppiVar5 << 0x1f < 0) {
    if (ppiRam2013da10 < (int **)0xb) {
      auStack_60[0] = (char)((int)ppiRam2013da10 << 1);
      piVar26 = (int *)(auStack_60 + 1);
    }
    else {
      cVar36 = SCARRY4((int)ppiRam2013da10,0x11);
      cVar34 = (int)ppiRam2013da10 + 0x11 < 0;
      ppiVar19 = ppiRam2013da10;
      if ((int **)0xffffffef < ppiRam2013da10) goto LAB_0c95e8d0;
      ppiVar19 = ppiRam2013da10 + 4;
      piVar26 = (int *)FUN_0c689664((uint)ppiVar19 & 0xfffffff0);
      auStack_60 = (undefined1  [4])((uint)ppiVar19 & 0xfffffff0 | 1);
      ppiStack_5c = ppiVar14;
      piStack_58 = piVar26;
    }
    func_0x0ca00680(piVar26,piVar28,(int)ppiVar14 + 1);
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
  piVar28 = piRam2013da14;
  ppiVar14 = ppiRam2013da10;
  ppiVar5 = (int **)((uint)piRam2013da0c & 0xff);
  if (-1 < (int)ppiVar5 << 0x1f) {
    *ppiStack_cc = piRam2013da0c;
    ppiStack_cc[1] = (int *)ppiRam2013da10;
    ppiStack_cc[2] = piRam2013da14;
    goto LAB_0c95d158;
  }
  if (ppiRam2013da10 < (int **)0xb) {
    auStack_60[0] = (char)((int)ppiRam2013da10 << 1);
    piVar26 = (int *)(auStack_60 + 1);
  }
  else {
    cVar36 = SCARRY4((int)ppiRam2013da10,0x11);
    cVar34 = (int)ppiRam2013da10 + 0x11 < 0;
    ppiVar19 = ppiRam2013da10;
    if ((int **)0xffffffef < ppiRam2013da10) goto LAB_0c95e8d0;
    ppiVar19 = ppiRam2013da10 + 4;
    piVar26 = (int *)FUN_0c689664((uint)ppiVar19 & 0xfffffff0);
    auStack_60 = (undefined1  [4])((uint)ppiVar19 & 0xfffffff0 | 1);
    ppiStack_5c = ppiVar14;
    piStack_58 = piVar26;
  }
  func_0x0ca00680(piVar26,piVar28,(int)ppiVar14 + 1);
LAB_0c95d158:
  uVar3 = FUN_0c8cb898();
  FUN_0c95c21c(ppiStack_cc,0x2013da18,uVar3);
  if ((int)auStack_60 << 0x1f < 0) {
    FUN_0c688864(piStack_58,(uint)auStack_60 & 0xfffffffe);
    return;
  }
  return;
LAB_0c95c68a:
  piVar28 = (int *)unaff_r7[1];
  if (unaff_r7[2] == 0) {
LAB_0c95c694:
    pbVar31 = (byte *)unaff_r7[5] + 1;
    uVar30 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar9 = uVar30;
    pbVar24 = pbVar31;
    if (3 < uVar30) goto LAB_0c95c4ac;
LAB_0c95c6a8:
    uVar25 = uVar9;
    uVar30 = uVar9;
    pbVar31 = pbVar24;
    if (uVar9 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
    uVar9 = uVar9 ^ (uint)pbVar24[1] << 8;
  }
  else {
LAB_0c95c49e:
    uVar30 = *(uint *)(unaff_r7[5] + 4);
    pbVar31 = *(byte **)(unaff_r7[5] + 8);
    uVar9 = uVar30;
    pbVar24 = pbVar31;
    if (uVar30 < 4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
    pbVar24 = pbVar31 + (uVar30 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar31;
    uVar9 = uVar30;
    do {
      pbVar10 = pbVar2 + 4;
      uVar9 = uVar9 * 0x5bd1e995 ^
              (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar2 = pbVar10;
    } while (pbVar10 != pbVar24);
    uVar25 = uVar30 & 3;
    if (uVar25 == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
    if (uVar25 == 3) {
      uVar9 = uVar9 ^ (uint)pbVar24[2] << 0x10 ^ (uint)pbVar24[1] << 8;
    }
    else if (uVar25 != 1) goto LAB_0c95c4f8;
  }
  uVar9 = (*pbVar24 ^ uVar9) * 0x5bd1e995;
LAB_0c95c4f8:
  if (unaff_r8 != (int *)0x0) {
    uVar25 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    uVar9 = (int)unaff_r8 - 1;
    piVar26 = (int *)(uVar25 ^ uVar25 >> 0xf);
    unaff_r7[5] = uVar9 & (uint)unaff_r8;
    if ((uVar9 & (uint)unaff_r8) == 0) {
      piVar27 = (int *)((uint)piVar26 & uVar9);
    }
    else {
      piVar27 = piVar26;
      if (unaff_r8 <= piVar26) {
        piVar27 = (int *)((int)piVar26 - (int)unaff_r8 * ((uint)piVar26 / (uint)unaff_r8));
      }
    }
    piVar28 = *(int **)(*piVar28 + (int)piVar27 * 4);
    if (piVar28 != (int *)0x0) {
      for (piVar28 = (int *)*piVar28; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
        piVar16 = (int *)piVar28[1];
        if (piVar26 == piVar16) {
LAB_0c95c55a:
          uVar25 = (uint)*(byte *)(piVar28 + 2);
          pbVar24 = (byte *)(piVar28 + 2);
          if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
          if (uVar30 == uVar25 >> 1) {
            if (uVar30 == 0) goto LAB_0c95c712;
            pbVar10 = pbVar31 + -1;
            pbVar2 = pbVar24;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar10 = pbVar10 + 1;
              if (*pbVar2 != *pbVar10) break;
              if (pbVar24 + ((uVar25 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c95c712;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (unaff_r8 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)unaff_r8 * ((uint)piVar16 / (uint)unaff_r8));
              }
              if (piVar27 != piVar16) {
                return;
              }
              piVar28 = (int *)*piVar28;
              if (piVar28 == (int *)0x0) {
                return;
              }
              piVar16 = (int *)piVar28[1];
            } while (piVar26 != piVar16);
            goto LAB_0c95c55a;
          }
          do {
            if (piVar27 != (int *)((uint)piVar16 & uVar9)) {
              return;
            }
            piVar28 = (int *)*piVar28;
            if (piVar28 == (int *)0x0) {
              return;
            }
            piVar16 = (int *)piVar28[1];
          } while (piVar16 != piVar26);
          uVar25 = (uint)*(byte *)(piVar28 + 2);
          pbVar24 = (byte *)(piVar28 + 2);
          if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
          if (*(uint *)(pbVar24 + 4) == uVar30) {
            uVar3 = *(undefined4 *)(pbVar24 + 8);
            unaff_r7[4] = (int)pbVar31;
            iVar4 = FUN_0c130b48(uVar3,pbVar31,uVar30);
            pbVar31 = (byte *)unaff_r7[4];
            if (iVar4 == 0) {
LAB_0c95c712:
              piVar26 = *(int **)(unaff_r7[3] + 8);
              if (piVar26 == (int *)0x0) {
                return;
              }
              piVar28 = piVar28 + 6;
              do {
                piVar16 = *(int **)(pbVar24 + 0x10);
                piVar11 = piVar28;
                piVar27 = piVar28;
                if (piVar16 != (int *)0x0) {
                  iVar4 = piVar16[4];
                  do {
                    piVar11 = piVar16;
                    if (piVar26[2] < iVar4) {
                      piVar17 = (int *)*piVar16;
                      piVar27 = piVar16;
                    }
                    else {
                      if (piVar26[2] <= iVar4) {
                        if (*piVar27 != 0) goto LAB_0c95c830;
                        break;
                      }
                      piVar17 = (int *)piVar16[1];
                      piVar27 = piVar16 + 1;
                    }
                    if (piVar17 == (int *)0x0) break;
                    iVar4 = piVar17[4];
                    piVar16 = piVar17;
                  } while( true );
                }
                piVar16 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar26[2];
                *piVar16 = 0;
                piVar16[1] = 0;
                piVar16[4] = iVar4;
                piVar16[2] = (int)piVar11;
                *piVar27 = (int)piVar16;
                iVar4 = **(int **)(pbVar24 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar24 + 0xc) = iVar4;
                  piVar16 = (int *)*piVar27;
                }
                piVar27 = *(int **)(pbVar24 + 0x10);
                bVar35 = piVar27 == piVar16;
                if (bVar35) {
                  iVar4 = 1;
                }
                uVar15 = (undefined1)iVar4;
                if (!bVar35) {
                  uVar15 = 0;
                }
                *(undefined1 *)(piVar16 + 3) = uVar15;
                if (!bVar35) {
                  do {
                    piVar11 = (int *)piVar16[2];
                    if ((char)piVar11[3] != '\0') break;
                    piVar18 = (int *)piVar11[2];
                    piVar17 = (int *)*piVar18;
                    if (piVar11 == piVar17) {
                      piVar17 = (int *)piVar18[1];
                      if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                        if ((int *)*piVar11 != piVar16) {
                          piVar27 = (int *)piVar11[1];
                          iVar4 = *piVar27;
                          piVar11[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar11;
                            piVar18 = (int *)piVar11[2];
                          }
                          piVar27[2] = (int)piVar18;
                          piVar16 = (int *)*piVar18;
                          if (piVar11 == piVar16) {
                            *piVar18 = (int)piVar27;
                          }
                          if (piVar11 != piVar16) {
                            piVar18[1] = (int)piVar27;
                          }
                          *piVar27 = (int)piVar11;
                          piVar11[2] = (int)piVar27;
                          piVar18 = (int *)piVar27[2];
                          piVar11 = piVar27;
                        }
                        *(undefined1 *)(piVar11 + 3) = 1;
                        iVar12 = *piVar18;
                        *(undefined1 *)(piVar18 + 3) = 0;
                        iVar4 = *(int *)(iVar12 + 4);
                        *piVar18 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar18;
                        }
                        piVar16 = (int *)piVar18[2];
                        *(int **)(iVar12 + 8) = piVar16;
                        piVar27 = (int *)*piVar16;
                        if (piVar27 == piVar18) {
                          *piVar16 = iVar12;
                        }
                        if (piVar27 != piVar18) {
                          piVar16[1] = iVar12;
                        }
                        *(int **)(iVar12 + 4) = piVar18;
                        piVar18[2] = iVar12;
                        break;
                      }
                    }
                    else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                      if ((int *)*piVar11 == piVar16) {
                        iVar4 = piVar16[1];
                        *piVar11 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar11;
                          piVar18 = (int *)piVar11[2];
                        }
                        piVar16[2] = (int)piVar18;
                        piVar27 = (int *)*piVar18;
                        if (piVar11 == piVar27) {
                          *piVar18 = (int)piVar16;
                        }
                        if (piVar11 != piVar27) {
                          piVar18[1] = (int)piVar16;
                        }
                        piVar16[1] = (int)piVar11;
                        piVar11[2] = (int)piVar16;
                        piVar18 = (int *)piVar16[2];
                        piVar11 = piVar16;
                      }
                      *(undefined1 *)(piVar11 + 3) = 1;
                      piVar27 = (int *)piVar18[1];
                      *(undefined1 *)(piVar18 + 3) = 0;
                      iVar4 = *piVar27;
                      piVar18[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar18;
                      }
                      puVar6 = (undefined4 *)piVar18[2];
                      piVar27[2] = (int)puVar6;
                      piVar16 = (int *)*puVar6;
                      if (piVar16 == piVar18) {
                        *puVar6 = piVar27;
                      }
                      if (piVar16 != piVar18) {
                        puVar6[1] = piVar27;
                      }
                      *piVar27 = (int)piVar18;
                      piVar18[2] = (int)piVar27;
                      *(int *)(pbVar24 + 0x14) = *(int *)(pbVar24 + 0x14) + 1;
                      goto LAB_0c95c830;
                    }
                    *(undefined1 *)(piVar11 + 3) = 1;
                    *(bool *)(piVar18 + 3) = piVar27 == piVar18;
                    *(undefined1 *)(piVar17 + 3) = 1;
                    piVar16 = piVar18;
                  } while (piVar27 != piVar18);
                }
                *(int *)(pbVar24 + 0x14) = *(int *)(pbVar24 + 0x14) + 1;
LAB_0c95c830:
                piVar26 = (int *)*piVar26;
                if (piVar26 == (int *)0x0) {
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


