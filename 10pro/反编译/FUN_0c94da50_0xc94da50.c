// FUN_0c94da50 @ 0xc94da50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c94f12a) */
/* WARNING: Removing unreachable block (ram,0x0c94f376) */
/* WARNING: Removing unreachable block (ram,0x0c94f630) */
/* WARNING: Removing unreachable block (ram,0x0c94f382) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c94da50(void)

{
  undefined1 auVar1 [4];
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *******pppppppbVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  byte ***pppbVar15;
  byte ******ppppppbVar16;
  uint *puVar17;
  undefined1 uVar18;
  byte bVar19;
  byte *******pppppppbVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  byte ***pppbVar25;
  byte ****ppppbVar26;
  byte *******pppppppbVar27;
  byte *******pppppppbVar28;
  byte *******pppppppbVar29;
  byte ****ppppbVar30;
  byte ******ppppppbVar31;
  uint *puVar32;
  uint uVar33;
  uint unaff_r4;
  int *piVar34;
  byte *******pppppppbVar35;
  uint *puVar36;
  uint *puVar37;
  int unaff_r5;
  int *piVar38;
  uint *puVar39;
  uint *puVar40;
  int *unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  byte ***pppbVar41;
  byte *******pppppppbVar42;
  int iVar43;
  byte *******unaff_r9;
  uint uVar44;
  int iVar45;
  uint uVar46;
  uint unaff_r10;
  uint unaff_r11;
  byte *pbVar47;
  uint *puVar48;
  byte *in_r12;
  uint in_lr;
  bool bVar49;
  bool bVar50;
  float fVar51;
  byte ******ppppppbVar52;
  float fVar53;
  float fVar54;
  undefined8 uVar55;
  int *piStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  uint *puStack_d0;
  uint *puStack_cc;
  undefined1 *puStack_c8;
  uint *puStack_c4;
  uint *puStack_c0;
  uint *puStack_bc;
  uint *puStack_b8;
  uint *puStack_b4;
  undefined1 auStack_b0 [4];
  uint *puStack_ac;
  int *piStack_a8;
  undefined1 auStack_a4 [4];
  uint *puStack_a0;
  uint *puStack_9c;
  undefined *puStack_98;
  uint uStack_94;
  byte *******pppppppbStack_8c;
  byte *******pppppppbStack_88;
  byte *******pppppppbStack_84;
  undefined1 *puStack_80;
  byte *******pppppppbStack_7c;
  byte *******pppppppbStack_78;
  byte *******pppppppbStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte *******pppppppbStack_68;
  byte *******pppppppbStack_64;
  byte *******pppppppbStack_60;
  byte *******pppppppbStack_5c;
  byte *******pppppppbStack_58;
  byte *******pppppppbStack_54;
  byte *******pppppppbStack_4c;
  byte *******pppppppbStack_48;
  byte ******ppppppbStack_44;
  undefined1 auStack_40 [4];
  byte *******pppppppbStack_3c;
  byte *******pppppppbStack_38;
  byte *******pppppppbStack_34;
  byte *******pppppppbStack_30;
  byte ******ppppppbStack_2c;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
code_r0x0c94da50:
  pbVar7 = (byte *)(unaff_r5 + -1);
  pbVar47 = in_r12;
  while( true ) {
    pbVar47 = pbVar47 + 1;
    pbVar7 = pbVar7 + 1;
    pppppppbVar9 = (byte *******)(uint)*pbVar7;
    if ((byte *******)(uint)*pbVar47 != pppppppbVar9) break;
    if (in_r12 + (in_lr - (int)pbVar47) == (byte *)0x0) goto LAB_0c94da6a;
  }
LAB_0c94da16:
  while (unaff_r6 = (int *)*unaff_r6, unaff_r6 != (int *)0x0) {
    uVar10 = unaff_r6[1];
    if (unaff_r4 == uVar10) {
LAB_0c94d9f6:
      bVar19 = *(byte *)(unaff_r6 + 2);
    }
    else {
      pppppppbVar9 = (byte *******)unaff_r7[4];
      if (pppppppbVar9 != (byte *******)0x0) {
        do {
          if (unaff_r8 <= uVar10) {
            pppppppbVar9 = (byte *******)(uVar10 / unaff_r8);
            uVar10 = uVar10 - unaff_r8 * (int)pppppppbVar9;
          }
          if ((unaff_r10 != uVar10) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0))
          goto LAB_0c94da1c;
          uVar10 = unaff_r6[1];
        } while (unaff_r4 != uVar10);
        goto LAB_0c94d9f6;
      }
      do {
        if ((unaff_r10 != (unaff_r11 & uVar10)) ||
           (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)) goto LAB_0c94da1c;
        uVar10 = unaff_r6[1];
      } while (unaff_r4 != uVar10);
      bVar19 = *(byte *)(unaff_r6 + 2);
    }
    pppppppbVar9 = (byte *******)((uint)bVar19 << 0x1f);
    in_r12 = (byte *)(unaff_r6 + 2);
    if (-1 < (int)pppppppbVar9) goto LAB_0c94da40;
    if ((*(byte ********)(in_r12 + 4) == unaff_r9) &&
       (pppppppbVar9 = unaff_r9, iVar3 = FUN_0c130b48(*(undefined4 *)(in_r12 + 8)), iVar3 == 0))
    goto LAB_0c94da6a;
  }
LAB_0c94da1c:
  piVar38 = (int *)unaff_r7[1];
  piVar12 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar12;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar21 = piVar12;
  if (unaff_r7[2] == 0) {
    piVar34 = (int *)unaff_r7[5];
    iVar3 = piVar34[1];
    iVar14 = piVar34[2];
    unaff_r7[10] = *piVar34;
    unaff_r7[0xb] = iVar3;
    unaff_r7[0xc] = iVar14;
  }
  else {
    uVar10 = *(uint *)(unaff_r7[5] + 4);
    uVar2 = *(undefined4 *)(unaff_r7[5] + 8);
    if (uVar10 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar10 << 1);
      iVar3 = (int)unaff_r7 + 0x29;
    }
    else {
      if (0xffffffef < uVar10) goto LAB_0c94e1bc;
      uVar44 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar44);
      unaff_r7[10] = uVar44 | 1;
      unaff_r7[0xb] = uVar10;
      unaff_r7[0xc] = iVar3;
      piVar21 = (int *)unaff_r7[7];
    }
    func_0x0ca00680(iVar3,uVar2,uVar10 + 1);
  }
  unaff_r7[0xd] = (int)piVar21;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[7] = (int)piVar12;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
  }
  bVar19 = *(byte *)(unaff_r7 + 10);
  bVar49 = (bVar19 & 1) == 0;
  if (bVar49) {
    bVar19 = bVar19 >> 1;
  }
  pppppppbVar42 = (byte *******)(uint)bVar19;
  if (bVar49) {
    pbVar47 = (byte *)((int)unaff_r7 + 0x29);
  }
  else {
    pppppppbVar42 = (byte *******)unaff_r7[0xb];
    pbVar47 = (byte *)unaff_r7[0xc];
  }
  pppppppbVar9 = pppppppbVar42;
  pppppppbVar20 = pppppppbVar42;
  pbVar7 = pbVar47;
  if ((byte *******)0x3 < pppppppbVar42) {
    do {
      pbVar6 = pbVar7 + 4;
      pppppppbVar20 =
           (byte *******)
           ((*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995
           ^ (int)pppppppbVar20 * 0x5bd1e995);
      pbVar7 = pbVar6;
    } while (pbVar6 != pbVar47 + ((uint)(pppppppbVar42 + -1) & 0xfffffffc) + 4);
    pppppppbVar9 = (byte *******)((uint)pppppppbVar42 & 3);
    pbVar7 = pbVar47 + ((uint)(pppppppbVar42 + -1) & 0xfffffffc) + 4;
  }
  if (pppppppbVar9 == (byte *******)0x2) {
LAB_0c94dd24:
    pppppppbVar20 = (byte *******)((uint)pppppppbVar20 ^ (uint)pbVar7[1] << 8);
LAB_0c94d718:
    pppppppbVar9 = (byte *******)((uint)*pbVar7 ^ (uint)pppppppbVar20);
    pppppppbVar20 = (byte *******)((int)pppppppbVar9 * 0x5bd1e995);
  }
  else {
    if (pppppppbVar9 == (byte *******)0x3) {
      pppppppbVar20 = (byte *******)((uint)pppppppbVar20 ^ (uint)pbVar7[2] << 0x10);
      goto LAB_0c94dd24;
    }
    if (pppppppbVar9 == (byte *******)0x1) goto LAB_0c94d718;
  }
  piVar21 = (int *)piVar38[1];
  uVar10 = ((uint)pppppppbVar20 ^ (uint)pppppppbVar20 >> 0xd) * 0x5bd1e995;
  piVar12 = (int *)(uVar10 ^ uVar10 >> 0xf);
  if (piVar21 != (int *)0x0) {
    uVar10 = (int)piVar21 - 1;
    unaff_r7[1] = (uint)piVar21 & uVar10;
    if (((uint)piVar21 & uVar10) == 0) {
      piVar34 = (int *)((uint)piVar12 & uVar10);
    }
    else {
      piVar34 = piVar12;
      if (piVar21 <= piVar12) {
        piVar34 = (int *)((int)piVar12 - (int)piVar21 * ((uint)piVar12 / (uint)piVar21));
      }
    }
    pppppppbVar9 = (byte *******)((int)piVar34 << 2);
    piVar13 = *(int **)(*piVar38 + (int)piVar34 * 4);
    unaff_r7[2] = (int)pppppppbVar9;
    if ((piVar13 == (int *)0x0) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
    goto LAB_0c94d7bc;
    unaff_r7[4] = (int)piVar38;
    do {
      piVar38 = (int *)piVar13[1];
      if (piVar12 != piVar38) {
        pppppppbVar9 = (byte *******)unaff_r7[1];
        if (pppppppbVar9 == (byte *******)0x0) {
          while ((piVar34 == (int *)((uint)piVar38 & uVar10) &&
                 (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0))) {
            piVar38 = (int *)piVar13[1];
            if (piVar12 == piVar38) {
              bVar19 = *(byte *)(piVar13 + 2);
              goto joined_r0x0c94dca0;
            }
          }
        }
        else {
          while( true ) {
            if (piVar21 <= piVar38) {
              pppppppbVar9 = (byte *******)((uint)piVar38 / (uint)piVar21);
              piVar38 = (int *)((int)piVar38 - (int)piVar21 * (int)pppppppbVar9);
            }
            if ((piVar34 != piVar38) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) break;
            piVar38 = (int *)piVar13[1];
            if (piVar12 == piVar38) goto LAB_0c94d78e;
          }
        }
LAB_0c94d7ba:
        piVar38 = (int *)unaff_r7[4];
        goto LAB_0c94d7bc;
      }
LAB_0c94d78e:
      bVar19 = *(byte *)(piVar13 + 2);
joined_r0x0c94dca0:
      if (-1 < (int)((uint)bVar19 << 0x1f)) {
        if (pppppppbVar42 != (byte *******)(uint)(bVar19 >> 1)) goto LAB_0c94d7b4;
        if (pppppppbVar42 != (byte *******)0x0) {
          pbVar6 = pbVar47 + -1;
          pbVar7 = (byte *)(piVar13 + 2);
          do {
            pbVar7 = pbVar7 + 1;
            pbVar6 = pbVar6 + 1;
            pppppppbVar9 = (byte *******)(uint)*pbVar6;
            if ((byte *******)(uint)*pbVar7 != pppppppbVar9) goto LAB_0c94d7b4;
          } while ((byte *)((int)(piVar13 + 2) + ((uint)(bVar19 >> 1) - (int)pbVar7)) != (byte *)0x0
                  );
        }
LAB_0c94dcd4:
        piVar38 = (int *)unaff_r7[4];
LAB_0c94d852:
        if (unaff_r7[0xe] != 0) {
          FUN_0c94cfd0();
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
        }
        if (unaff_r7[8] != 0) {
          FUN_0c94cfd0();
        }
        unaff_r8 = piVar38[1];
        if ((*(byte *)unaff_r7[5] & 1) != 0) goto LAB_0c94d87e;
        goto LAB_0c94da74;
      }
      if (((byte *******)piVar13[3] == pppppppbVar42) &&
         (pppppppbVar9 = pppppppbVar42, iVar3 = FUN_0c130b48(piVar13[4],pbVar47), iVar3 == 0))
      goto LAB_0c94dcd4;
LAB_0c94d7b4:
      piVar13 = (int *)*piVar13;
      if (piVar13 == (int *)0x0) goto LAB_0c94d7ba;
    } while( true );
  }
  unaff_r7[2] = 0;
LAB_0c94d7bc:
  unaff_r6 = (int *)FUN_0c689664(0x20);
  if (unaff_r6 + 2 != (int *)0x0) {
    iVar45 = unaff_r7[0xe];
    iVar43 = unaff_r7[0xf];
    unaff_r6[5] = unaff_r7[0xd];
    unaff_r6[6] = iVar45;
    iVar3 = unaff_r7[10];
    iVar14 = unaff_r7[0xb];
    pppppppbVar9 = (byte *******)unaff_r7[0xc];
    unaff_r6[7] = iVar43;
    unaff_r7[10] = 0;
    unaff_r6[2] = iVar3;
    unaff_r6[3] = iVar14;
    unaff_r6[4] = (int)pppppppbVar9;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar43 == 0) {
      pppppppbVar9 = (byte *******)(unaff_r6 + 6);
      unaff_r6[5] = (int)pppppppbVar9;
    }
    else {
      *(int **)(iVar45 + 8) = unaff_r6 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar51 = (float)piVar38[4];
  fVar54 = (float)(piVar38[3] + 1);
  fVar53 = (float)piVar21 * fVar51;
  unaff_r6[1] = (int)piVar12;
  *unaff_r6 = 0;
  if (fVar54 == fVar53 || fVar54 < fVar53 != (NAN(fVar54) || NAN(fVar53))) {
    if (piVar21 == (int *)0x0) {
      piVar34 = (int *)0x1;
      goto LAB_0c94dd3c;
    }
    iVar3 = *piVar38;
    iVar14 = unaff_r7[2];
LAB_0c94d83e:
    piVar12 = *(int **)(iVar3 + iVar14);
    if (piVar12 == (int *)0x0) {
      iVar14 = piVar38[2];
      piVar38[2] = (int)unaff_r6;
      *unaff_r6 = iVar14;
      *(int **)(iVar3 + unaff_r7[2]) = piVar38 + 2;
      if (*unaff_r6 != 0) {
        piVar12 = *(int **)(*unaff_r6 + 4);
        if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
          piVar12 = (int *)((uint)piVar12 & (int)piVar21 - 1U);
        }
        else if (piVar21 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar21 * ((uint)piVar12 / (uint)piVar21));
        }
        *(int **)(*piVar38 + (int)piVar12 * 4) = unaff_r6;
      }
    }
    else {
      *unaff_r6 = *piVar12;
      *piVar12 = (int)unaff_r6;
    }
    piVar38[3] = piVar38[3] + 1;
    goto LAB_0c94d852;
  }
  piVar34 = (int *)((int)piVar21 * 2);
  if (piVar21 < (int *)0x3) {
    piVar34 = (int *)((int)piVar34 + 1);
  }
  else if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
    piVar34 = (int *)((int)piVar34 + 1);
  }
LAB_0c94dd3c:
  fVar51 = (float)FPRoundInt(fVar54 / fVar51,0x20,1,0);
  piVar13 = (int *)((uint)(0.0 < fVar51) * (int)fVar51);
  if (piVar13 < piVar34) {
    piVar13 = piVar34;
  }
  if (piVar13 == (int *)0x1) {
    piVar21 = (int *)piVar38[1];
    if ((int *)0x1 < piVar21) {
      piVar13 = (int *)0x2;
      goto LAB_0c94de6c;
    }
    puVar8 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *piVar38;
    *piVar38 = (int)puVar8;
    if (iVar3 != 0) {
      piVar13 = (int *)0x2;
LAB_0c94dd84:
      FUN_0c688864(iVar3,piVar38[1] << 2);
      puVar8 = (undefined4 *)*piVar38;
      goto LAB_0c94dd8e;
    }
    piVar13 = (int *)0x2;
    *puVar8 = 0;
    piVar38[1] = 2;
LAB_0c94dda0:
    iVar3 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar8 + iVar3) = 0;
      iVar3 = iVar3 + 4;
      if ((int)piVar13 * 4 == iVar3) break;
      puVar8 = (undefined4 *)*piVar38;
    }
    piVar21 = (int *)piVar38[2];
    if (piVar21 != (int *)0x0) {
      uVar10 = (int)piVar13 - 1;
      piVar34 = (int *)piVar21[1];
      if ((uVar10 & (uint)piVar13) == 0) {
LAB_0c94e080:
        *(int **)(*piVar38 + ((uint)piVar34 & uVar10) * 4) = piVar38 + 2;
        uVar44 = (uint)piVar34 & uVar10;
        piVar34 = (int *)*piVar21;
        while (piVar13 = piVar34, piVar13 != (int *)0x0) {
          uVar33 = piVar13[1] & uVar10;
          if (uVar33 != uVar44) {
            if (*(int *)(*piVar38 + uVar33 * 4) == 0) {
              *(int **)(*piVar38 + uVar33 * 4) = piVar21;
            }
            else {
              *piVar21 = *piVar13;
              *piVar13 = **(int **)(*piVar38 + uVar33 * 4);
              **(undefined4 **)(*piVar38 + uVar33 * 4) = piVar13;
              uVar33 = uVar44;
              piVar13 = piVar21;
            }
          }
          uVar44 = uVar33;
          piVar21 = piVar13;
          piVar34 = (int *)*piVar13;
        }
      }
      else {
        if (piVar13 <= piVar34) {
          piVar34 = (int *)((int)piVar34 - (int)piVar13 * ((uint)piVar34 / (uint)piVar13));
        }
        *(int **)(*piVar38 + (int)piVar34 * 4) = piVar38 + 2;
        for (piVar23 = (int *)*piVar21; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
          piVar24 = (int *)piVar23[1];
          if (piVar13 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)piVar13 * ((uint)piVar24 / (uint)piVar13));
          }
          if (piVar24 != piVar34) {
            if (*(int *)(*piVar38 + (int)piVar24 * 4) == 0) {
              *(int **)(*piVar38 + (int)piVar24 * 4) = piVar21;
            }
            else {
              *piVar21 = *piVar23;
              *piVar23 = **(undefined4 **)(*piVar38 + (int)piVar24 * 4);
              **(int **)(*piVar38 + (int)piVar24 * 4) = (int)piVar23;
              piVar24 = piVar34;
              piVar23 = piVar21;
            }
          }
          piVar21 = piVar23;
          piVar34 = piVar24;
        }
      }
    }
    goto LAB_0c94de32;
  }
  if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
    piVar13 = (int *)FUN_0c14b6ec(piVar13);
  }
  piVar21 = (int *)piVar38[1];
  if (piVar13 <= piVar21) {
LAB_0c94de6c:
    if (piVar13 < piVar21) {
      fVar51 = (float)FPRoundInt((float)(uint)piVar38[3] / (float)piVar38[4],0x20,1,0);
      piVar34 = (int *)((uint)(0.0 < fVar51) * (int)fVar51);
      if (((int *)0x2 < piVar21) && (((int)piVar21 - 1U & (uint)piVar21) == 0)) {
        if ((int *)0x1 < piVar34) {
          piVar34 = (int *)(1 << (0x20U - LZCOUNT((int)piVar34 + -1) & 0xff));
          if (piVar13 < piVar34) goto LAB_0c94dea0;
          goto LAB_0c94dea4;
        }
        if (piVar34 <= piVar13) goto LAB_0c94e0fe;
        piVar13 = (int *)0x1;
LAB_0c94deac:
        puVar8 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
        iVar3 = *piVar38;
        *piVar38 = (int)puVar8;
        if (iVar3 == 0) {
          piVar38[1] = (int)piVar13;
        }
        else {
          FUN_0c688864(iVar3,piVar38[1] << 2);
          puVar8 = (undefined4 *)*piVar38;
          piVar38[1] = (int)piVar13;
        }
        *puVar8 = 0;
        if (piVar13 == (int *)0x1) {
          piVar21 = (int *)piVar38[2];
          if (piVar21 != (int *)0x0) {
            uVar10 = 0;
            piVar34 = (int *)piVar21[1];
LAB_0c94e14c:
            *(int **)(*piVar38 + ((uint)piVar34 & uVar10) * 4) = piVar38 + 2;
            uVar44 = (uint)piVar34 & uVar10;
            piVar34 = (int *)*piVar21;
            while (piVar13 = piVar34, piVar13 != (int *)0x0) {
              uVar33 = piVar13[1] & uVar10;
              if (uVar33 != uVar44) {
                if (*(int *)(*piVar38 + uVar33 * 4) == 0) {
                  *(int **)(*piVar38 + uVar33 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar13;
                  *piVar13 = **(undefined4 **)(*piVar38 + uVar33 * 4);
                  **(int **)(*piVar38 + uVar33 * 4) = (int)piVar13;
                  uVar33 = uVar44;
                  piVar13 = piVar21;
                }
              }
              uVar44 = uVar33;
              piVar21 = piVar13;
              piVar34 = (int *)*piVar13;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*piVar38 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)piVar13 * 4 != iVar3);
          piVar21 = (int *)piVar38[2];
          if (piVar21 != (int *)0x0) {
            uVar10 = (int)piVar13 - 1;
            piVar34 = (int *)piVar21[1];
            if ((uVar10 & (uint)piVar13) == 0) goto LAB_0c94e14c;
            if (piVar13 <= piVar34) {
              piVar34 = (int *)((int)piVar34 - (int)piVar13 * ((uint)piVar34 / (uint)piVar13));
            }
            *(int **)(*piVar38 + (int)piVar34 * 4) = piVar38 + 2;
            for (piVar23 = (int *)*piVar21; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
              piVar24 = (int *)piVar23[1];
              if (piVar13 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar13 * ((uint)piVar24 / (uint)piVar13));
              }
              if (piVar24 != piVar34) {
                if (*(int *)(*piVar38 + (int)piVar24 * 4) == 0) {
                  *(int **)(*piVar38 + (int)piVar24 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar23;
                  *piVar23 = **(int **)(*piVar38 + (int)piVar24 * 4);
                  **(undefined4 **)(*piVar38 + (int)piVar24 * 4) = piVar23;
                  piVar24 = piVar34;
                  piVar23 = piVar21;
                }
              }
              piVar21 = piVar23;
              piVar34 = piVar24;
            }
          }
        }
LAB_0c94de32:
        piVar21 = (int *)piVar38[1];
        goto LAB_0c94de36;
      }
      piVar34 = (int *)FUN_0c14b6ec();
      if (piVar13 < piVar34) {
LAB_0c94dea0:
        piVar13 = piVar34;
        if (piVar21 <= piVar34) goto LAB_0c94de32;
LAB_0c94dea4:
        if ((int *)0x3fffffff < piVar13) goto LAB_0c94e1bc;
        goto LAB_0c94deac;
      }
LAB_0c94e0fe:
      if (piVar13 != (int *)0x0) goto LAB_0c94dea4;
      iVar3 = *piVar38;
      *piVar38 = 0;
      if (iVar3 == 0) {
        piVar38[1] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(iVar3,piVar38[1] << 2);
        iVar3 = *piVar38;
        piVar38[1] = 0;
      }
      piVar21 = (int *)0x0;
    }
    else {
LAB_0c94de36:
      iVar3 = *piVar38;
      if (((int)piVar21 - 1U & (uint)piVar21) == 0) {
        piVar12 = (int *)((uint)piVar12 & (int)piVar21 - 1U);
      }
      else if (piVar21 <= piVar12) {
        iVar14 = ((int)piVar12 - (int)piVar21 * ((uint)piVar12 / (uint)piVar21)) * 4;
        unaff_r7[2] = iVar14;
        goto LAB_0c94d83e;
      }
    }
    iVar14 = (int)piVar12 << 2;
    unaff_r7[2] = iVar14;
    goto LAB_0c94d83e;
  }
  if (piVar13 < (int *)0x40000000) {
    puVar8 = (undefined4 *)FUN_0c689664((int)piVar13 << 2);
    iVar3 = *piVar38;
    *piVar38 = (int)puVar8;
    if (iVar3 != 0) goto LAB_0c94dd84;
LAB_0c94dd8e:
    uVar10 = 0;
    piVar38[1] = (int)piVar13;
    *puVar8 = 0;
    if (piVar13 != (int *)0x1) {
      puVar8 = (undefined4 *)*piVar38;
      goto LAB_0c94dda0;
    }
    piVar21 = (int *)piVar38[2];
    if (piVar21 != (int *)0x0) {
      piVar34 = (int *)piVar21[1];
      goto LAB_0c94e080;
    }
    goto LAB_0c94de32;
  }
LAB_0c94e1bc:
  uVar55 = heapcheck();
  pbVar47 = (byte *)uVar55;
  bVar19 = *pbVar47;
  pppppppbVar42 = (byte *******)(bVar19 & 1);
  if ((bVar19 & 1) == 0) {
    pppbVar41 = (byte ***)(uint)(bVar19 >> 1);
    pbVar47 = pbVar47 + 1;
  }
  else {
    pppbVar41 = *(byte ****)(pbVar47 + 4);
    pbVar47 = *(byte **)(pbVar47 + 8);
  }
  pppbVar15 = pppbVar41;
  pppbVar25 = pppbVar41;
  pbVar7 = pbVar47;
  if ((byte ***)0x3 < pppbVar41) {
    do {
      pbVar6 = pbVar7 + 4;
      pppbVar15 = (byte ***)
                  ((int)pppbVar15 * 0x5bd1e995 ^
                  (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                  0x5bd1e995);
      pbVar7 = pbVar6;
    } while (pbVar6 != pbVar47 + ((uint)(pppbVar41 + -1) & 0xfffffffc) + 4);
    pppbVar25 = (byte ***)((uint)pppbVar41 & 3);
    pbVar7 = pbVar47 + ((uint)(pppbVar41 + -1) & 0xfffffffc) + 4;
  }
  piStack_24 = piVar12;
  piStack_20 = piVar38;
  piStack_1c = unaff_r6;
  if (pppbVar25 == (byte ***)0x2) {
LAB_0c94e2e2:
    pppbVar15 = (byte ***)((uint)pppbVar15 ^ (uint)pbVar7[1] << 8);
LAB_0c94e2e8:
    pppppppbVar20 = (byte *******)pppppppbVar9[1];
    pppbVar15 = (byte ***)(((uint)*pbVar7 ^ (uint)pppbVar15) * 0x5bd1e995);
    if (pppppppbVar20 == (byte *******)0x0) goto LAB_0c94e2f8;
LAB_0c94e230:
    uVar10 = ((uint)pppbVar15 ^ (uint)pppbVar15 >> 0xd) * 0x5bd1e995;
    pbVar7 = (byte *)((int)pppppppbVar20 + -1);
    pppppppbStack_54 = (byte *******)((uint)pppppppbVar20 & (uint)pbVar7);
    pppppppbVar35 = (byte *******)(uVar10 ^ uVar10 >> 0xf);
    if (pppppppbStack_54 == (byte *******)0x0) {
      pppppppbVar28 = (byte *******)((uint)pppppppbVar35 & (uint)pbVar7);
    }
    else {
      pppppppbVar28 = pppppppbVar35;
      if (pppppppbVar20 <= pppppppbVar35) {
        pppppppbVar28 =
             (byte *******)
             ((int)pppppppbVar35 - (int)pppppppbVar20 * ((uint)pppppppbVar35 / (uint)pppppppbVar20))
        ;
      }
    }
    if ((*pppppppbVar9)[(int)pppppppbVar28] == (byte *****)0x0) goto LAB_0c94e2f8;
    ppppbVar26 = *(*pppppppbVar9)[(int)pppppppbVar28];
    do {
      if (ppppbVar26 == (byte ****)0x0) goto LAB_0c94e2f8;
      pppppppbStack_58 = (byte *******)((ulonglong)uVar55 >> 0x20);
      pppppppbStack_60 = (byte *******)uVar55;
      pppppppbVar27 = (byte *******)ppppbVar26[1];
      pppppppbStack_64 = pppppppbVar9;
      pppppppbStack_5c = pppppppbVar42;
      if (pppppppbVar35 != pppppppbVar27) {
        if (pppppppbStack_54 == (byte *******)0x0) {
          while ((pppppppbVar28 == (byte *******)((uint)pbVar7 & (uint)pppppppbVar27) &&
                 (ppppbVar26 = (byte ****)*ppppbVar26, ppppbVar26 != (byte ****)0x0))) {
            pppppppbVar27 = (byte *******)ppppbVar26[1];
            if (pppppppbVar35 == pppppppbVar27) {
              bVar19 = *(byte *)(ppppbVar26 + 2);
              goto joined_r0x0c94e604;
            }
          }
        }
        else {
          while( true ) {
            if (pppppppbVar20 <= pppppppbVar27) {
              pppppppbVar27 =
                   (byte *******)
                   ((int)pppppppbVar27 -
                   (int)pppppppbVar20 * ((uint)pppppppbVar27 / (uint)pppppppbVar20));
            }
            if ((pppppppbVar28 != pppppppbVar27) ||
               (ppppbVar26 = (byte ****)*ppppbVar26, ppppbVar26 == (byte ****)0x0)) break;
            pppppppbVar27 = (byte *******)ppppbVar26[1];
            if (pppppppbVar35 == pppppppbVar27) goto LAB_0c94e2a4;
          }
        }
        goto LAB_0c94e2f8;
      }
LAB_0c94e2a4:
      bVar19 = *(byte *)(ppppbVar26 + 2);
joined_r0x0c94e604:
      if (-1 < (int)((uint)bVar19 << 0x1f)) {
        if (pppbVar41 != (byte ***)(uint)(bVar19 >> 1)) goto LAB_0c94e2ca;
        if (pppbVar41 != (byte ***)0x0) {
          pbVar6 = pbVar47 + -1;
          ppppbVar30 = ppppbVar26 + 2;
          do {
            ppppbVar30 = (byte ****)((int)ppppbVar30 + 1);
            pbVar6 = pbVar6 + 1;
            if (*(byte *)ppppbVar30 != *pbVar6) goto LAB_0c94e2ca;
          } while ((byte *)((int)(ppppbVar26 + 2) + ((uint)(bVar19 >> 1) - (int)ppppbVar30)) !=
                   (byte *)0x0);
        }
LAB_0c94e636:
        pppppppbStack_60 = (byte *******)uVar55;
        pppppppbVar9 = pppppppbStack_64;
        if (pppppppbStack_5c != (byte *******)0x0) goto LAB_0c94e500;
LAB_0c94e644:
        pppppppbStack_5c = (byte *******)((int)pppppppbStack_60 + 1);
        ppppppbVar52 = (byte ******)(uint)(*(byte *)pppppppbStack_60 >> 1);
joined_r0x0c94e652:
        ppppppbVar16 = ppppppbVar52;
        if (ppppppbVar52 < (byte ******)0x4) {
          ppppppbVar31 = ppppppbVar52;
          pbVar47 = (byte *)pppppppbStack_5c;
          if (ppppppbVar52 != (byte ******)0x2) goto LAB_0c94e544;
LAB_0c94e662:
          ppppppbVar16 = (byte ******)((uint)ppppppbVar16 ^ (uint)pbVar47[1] << 8);
LAB_0c94e54e:
          ppppppbVar16 = (byte ******)(((uint)*pbVar47 ^ (uint)ppppppbVar16) * 0x5bd1e995);
        }
        else {
          pbVar47 = (byte *)((int)pppppppbStack_5c + ((uint)(ppppppbVar52 + -1) & 0xfffffffc) + 4);
          pbVar7 = (byte *)pppppppbStack_5c;
          do {
            pbVar6 = pbVar7 + 4;
            ppppppbVar16 = (byte ******)
                           ((int)ppppppbVar16 * 0x5bd1e995 ^
                           (*(int *)pbVar7 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar7 = pbVar6;
          } while (pbVar6 != pbVar47);
          ppppppbVar31 = (byte ******)((uint)ppppppbVar52 & 3);
          if ((byte ******)((uint)ppppppbVar52 & 3) == (byte ******)0x2) goto LAB_0c94e662;
LAB_0c94e544:
          if (ppppppbVar31 == (byte ******)0x3) {
            ppppppbVar16 = (byte ******)
                           ((uint)ppppppbVar16 ^ (uint)pbVar47[2] << 0x10 ^ (uint)pbVar47[1] << 8);
            goto LAB_0c94e54e;
          }
          if (ppppppbVar31 == (byte ******)0x1) goto LAB_0c94e54e;
        }
        if (pppppppbVar20 == (byte *******)0x0) {
          return;
        }
        uVar10 = ((uint)ppppppbVar16 ^ (uint)ppppppbVar16 >> 0xd) * 0x5bd1e995;
        pbVar47 = (byte *)((int)pppppppbVar20 + -1);
        pppppppbStack_54 = (byte *******)((uint)pbVar47 & (uint)pppppppbVar20);
        pppppppbVar35 = (byte *******)(uVar10 ^ uVar10 >> 0xf);
        if (pppppppbStack_54 == (byte *******)0x0) {
          pppppppbVar28 = (byte *******)((uint)pppppppbVar35 & (uint)pbVar47);
        }
        else {
          pppppppbVar28 = pppppppbVar35;
          if (pppppppbVar20 <= pppppppbVar35) {
            pppppppbVar28 =
                 (byte *******)
                 ((int)pppppppbVar35 -
                 (int)pppppppbVar20 * ((uint)pppppppbVar35 / (uint)pppppppbVar20));
          }
        }
        if ((*pppppppbVar9)[(int)pppppppbVar28] == (byte *****)0x0) {
          return;
        }
        ppppbVar26 = *(*pppppppbVar9)[(int)pppppppbVar28];
        do {
          pppppppbStack_58 = (byte *******)((ulonglong)uVar55 >> 0x20);
          pppppppbStack_60 = (byte *******)uVar55;
          if (ppppbVar26 == (byte ****)0x0) {
            return;
          }
          pppppppbVar9 = (byte *******)ppppbVar26[1];
          if (pppppppbVar35 == pppppppbVar9) {
LAB_0c94e5aa:
            uVar10 = (uint)*(byte *)(ppppbVar26 + 2);
            pppppppbVar42 = (byte *******)(ppppbVar26 + 2);
            if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c94e68e;
LAB_0c94e5bc:
            if (pppppppbVar42[1] == ppppppbVar52) {
              iVar3 = FUN_0c130b48(pppppppbVar42[2],pppppppbStack_5c,ppppppbVar52);
              uVar55 = CONCAT44(pppppppbStack_58,pppppppbStack_60);
              if (iVar3 != 0) goto LAB_0c94e5d6;
              goto LAB_0c94e6b8;
            }
          }
          else {
            if (pppppppbStack_54 != (byte *******)0x0) {
              do {
                while (pppppppbVar20 <= pppppppbVar9) {
                  if (pppppppbVar28 !=
                      (byte *******)
                      ((int)pppppppbVar9 -
                      (int)pppppppbVar20 * ((uint)pppppppbVar9 / (uint)pppppppbVar20))) {
                    return;
                  }
                  ppppbVar26 = (byte ****)*ppppbVar26;
                  if (ppppbVar26 == (byte ****)0x0) {
                    return;
                  }
                  pppppppbVar9 = (byte *******)ppppbVar26[1];
                  if (pppppppbVar9 == pppppppbVar35) goto LAB_0c94e5aa;
                }
                if (pppppppbVar9 != pppppppbVar28) {
                  return;
                }
                ppppbVar26 = (byte ****)*ppppbVar26;
                if (ppppbVar26 == (byte ****)0x0) {
                  return;
                }
                pppppppbVar9 = (byte *******)ppppbVar26[1];
              } while (pppppppbVar35 != pppppppbVar9);
              goto LAB_0c94e5aa;
            }
            do {
              if (pppppppbVar28 != (byte *******)((uint)pppppppbVar9 & (uint)pbVar47)) {
                return;
              }
              ppppbVar26 = (byte ****)*ppppbVar26;
              if (ppppbVar26 == (byte ****)0x0) {
                return;
              }
              pppppppbVar9 = (byte *******)ppppbVar26[1];
            } while (pppppppbVar35 != pppppppbVar9);
            uVar10 = (uint)*(byte *)(ppppbVar26 + 2);
            pppppppbVar42 = (byte *******)(ppppbVar26 + 2);
            if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c94e5bc;
LAB_0c94e68e:
            if (ppppppbVar52 == (byte ******)(uVar10 >> 1)) {
              if (ppppppbVar52 != (byte ******)0x0) {
                pbVar7 = (byte *)((int)pppppppbStack_5c + -1);
                pppppppbVar9 = pppppppbVar42;
                do {
                  pppppppbVar9 = (byte *******)((int)pppppppbVar9 + 1);
                  pbVar7 = pbVar7 + 1;
                  if (*(byte *)pppppppbVar9 != *pbVar7) goto LAB_0c94e5d6;
                } while ((byte *)((int)pppppppbVar42 + ((uVar10 >> 1) - (int)pppppppbVar9)) !=
                         (byte *)0x0);
              }
LAB_0c94e6b8:
              pppppppbVar28 = *(byte ********)((int)pppppppbStack_58 + 8);
              if (pppppppbVar28 == (byte *******)0x0) {
                return;
              }
              pppppppbStack_5c = (byte *******)(ppppbVar26 + 6);
              pppppppbStack_58 = pppppppbVar42;
              pppppppbStack_54 = pppppppbVar28;
              do {
                pppppppbVar9 = (byte *******)pppppppbStack_58[4];
                pppppppbStack_60 = pppppppbStack_54 + 2;
                pppppppbVar35 = pppppppbStack_5c;
                pppppppbVar20 = pppppppbStack_5c;
                if (pppppppbVar9 != (byte *******)0x0) {
                  if ((*(byte *)(pppppppbStack_54 + 2) & 1) == 0) {
                    pppppppbVar27 = (byte *******)(uint)(*(byte *)(pppppppbStack_54 + 2) >> 1);
                    pbVar47 = (byte *)((int)pppppppbStack_54 + 9);
LAB_0c94e764:
                    do {
                      pppppppbVar35 = pppppppbVar9;
                      if ((int)((uint)*(byte *)(pppppppbVar35 + 4) << 0x1f) < 0) {
                        pppppppbVar9 = (byte *******)pppppppbVar35[5];
                        pppppppbVar42 = (byte *******)pppppppbVar35[6];
                      }
                      else {
                        pppppppbVar9 = (byte *******)(uint)(*(byte *)(pppppppbVar35 + 4) >> 1);
                        pppppppbVar42 = (byte *******)((int)pppppppbVar35 + 0x11);
                      }
                      pppppppbVar28 = pppppppbVar27;
                      if (pppppppbVar9 <= pppppppbVar27) {
                        pppppppbVar28 = pppppppbVar9;
                      }
                      iVar3 = FUN_0c130b48(pbVar47,pppppppbVar42,pppppppbVar28);
                      if (iVar3 == 0) {
                        if (pppppppbVar9 <= pppppppbVar27) goto LAB_0c94e78e;
                      }
                      else if (-1 < iVar3) {
LAB_0c94e78e:
                        iVar3 = FUN_0c130b48(pppppppbVar42,pbVar47,pppppppbVar28);
                        if (iVar3 == 0) {
                          if (pppppppbVar27 <= pppppppbVar9) goto LAB_0c94e6e6;
                          pppppppbVar9 = (byte *******)pppppppbVar35[1];
                          if (pppppppbVar9 != (byte *******)0x0) goto LAB_0c94e7a4;
                          goto LAB_0c94e7c0;
                        }
                        if (-1 < iVar3) goto LAB_0c94e6e6;
                        pppppppbVar9 = (byte *******)pppppppbVar35[1];
                        if (pppppppbVar9 == (byte *******)0x0) {
LAB_0c94e7c0:
                          pppppppbVar20 = pppppppbVar35 + 1;
                          goto LAB_0c94e7c6;
                        }
LAB_0c94e7a4:
                        pppppppbVar20 = pppppppbVar35 + 1;
                        goto LAB_0c94e764;
                      }
                      pppppppbVar9 = (byte *******)*pppppppbVar35;
                      pppppppbVar20 = pppppppbVar35;
                      if ((byte *******)*pppppppbVar35 == (byte *******)0x0) goto LAB_0c94e7c6;
                    } while( true );
                  }
                  pppppppbVar27 = (byte *******)pppppppbStack_54[3];
                  ppppppbVar52 = pppppppbStack_54[4];
LAB_0c94e718:
                  while( true ) {
                    pppppppbVar35 = pppppppbVar9;
                    if ((int)((uint)*(byte *)(pppppppbVar35 + 4) << 0x1f) < 0) {
                      pppppppbVar9 = (byte *******)pppppppbVar35[5];
                      pppppppbVar28 = (byte *******)pppppppbVar35[6];
                    }
                    else {
                      pppppppbVar9 = (byte *******)(uint)(*(byte *)(pppppppbVar35 + 4) >> 1);
                      pppppppbVar28 = (byte *******)((int)pppppppbVar35 + 0x11);
                    }
                    pppppppbVar42 = pppppppbVar9;
                    if (pppppppbVar27 <= pppppppbVar9) {
                      pppppppbVar42 = pppppppbVar27;
                    }
                    iVar3 = FUN_0c130b48(ppppppbVar52,pppppppbVar28,pppppppbVar42);
                    if (iVar3 == 0) break;
                    if (-1 < iVar3) goto LAB_0c94e6d4;
LAB_0c94e740:
                    pppppppbVar9 = (byte *******)*pppppppbVar35;
                    pppppppbVar20 = pppppppbVar35;
                    if ((byte *******)*pppppppbVar35 == (byte *******)0x0) goto LAB_0c94e7c6;
                  }
                  if (pppppppbVar27 < pppppppbVar9) goto LAB_0c94e740;
LAB_0c94e6d4:
                  iVar3 = FUN_0c130b48(pppppppbVar28,ppppppbVar52,pppppppbVar42);
                  if (iVar3 == 0) goto code_r0x0c94e6e2;
                  if (iVar3 < 0) goto LAB_0c94e750;
LAB_0c94e6e6:
                  if (*pppppppbVar20 == (byte ******)0x0) goto LAB_0c94e7c6;
                  goto LAB_0c94e6ec;
                }
LAB_0c94e7c6:
                pppppppbVar9 = (byte *******)FUN_0c689664(0x1c);
                if ((int)((uint)*(byte *)pppppppbStack_60 << 0x1f) < 0) {
                  pppppppbVar27 = (byte *******)pppppppbStack_60[1];
                  ppppppbVar52 = pppppppbStack_60[2];
                  uVar55 = CONCAT44(pppppppbStack_58,ppppppbVar52);
                  if (pppppppbVar27 < (byte *******)0xb) {
                    *(byte *)(pppppppbVar9 + 4) = (byte)((int)pppppppbVar27 << 1);
                    ppppppbVar16 = (byte ******)((int)pppppppbVar9 + 0x11);
                  }
                  else {
                    if ((byte *******)0xffffffef < pppppppbVar27) goto LAB_0c94eea6;
                    pppppppbStack_60 = (byte *******)((uint)(pppppppbVar27 + 4) & 0xfffffff0);
                    ppppppbVar16 = (byte ******)FUN_0c689664(pppppppbStack_60);
                    pppppppbVar9[6] = ppppppbVar16;
                    pppppppbVar9[4] = (byte ******)((uint)pppppppbStack_60 | 1);
                    pppppppbVar9[5] = (byte ******)pppppppbVar27;
                  }
                  func_0x0ca00680(ppppppbVar16,ppppppbVar52,(byte *)((int)pppppppbVar27 + 1));
                }
                else {
                  ppppppbVar52 = pppppppbStack_60[1];
                  ppppppbVar16 = pppppppbStack_60[2];
                  pppppppbVar9[4] = *pppppppbStack_60;
                  pppppppbVar9[5] = ppppppbVar52;
                  pppppppbVar9[6] = ppppppbVar16;
                }
                *pppppppbVar9 = (byte ******)0x0;
                pppppppbVar9[1] = (byte ******)0x0;
                pppppppbVar9[2] = (byte ******)pppppppbVar35;
                *pppppppbVar20 = (byte ******)pppppppbVar9;
                if ((byte ******)*pppppppbStack_58[3] != (byte ******)0x0) {
                  pppppppbStack_58[3] = (byte ******)*pppppppbStack_58[3];
                  pppppppbVar9 = (byte *******)*pppppppbVar20;
                }
                pppppppbVar35 = (byte *******)pppppppbStack_58[4];
                bVar49 = pppppppbVar35 == pppppppbVar9;
                pppppppbVar20 = pppppppbStack_58;
                if (bVar49) {
                  pppppppbVar20 = (byte *******)0x1;
                }
                bVar19 = (byte)pppppppbVar20;
                if (!bVar49) {
                  bVar19 = 0;
                }
                *(byte *)(pppppppbVar9 + 3) = bVar19;
                if (!bVar49) {
                  while (pppppppbVar20 = (byte *******)pppppppbVar9[2],
                        *(byte *)(pppppppbVar20 + 3) == 0) {
                    pppppppbVar29 = (byte *******)pppppppbVar20[2];
                    pppppppbVar27 = (byte *******)*pppppppbVar29;
                    if (pppppppbVar20 == pppppppbVar27) {
                      pppppppbVar27 = (byte *******)pppppppbVar29[1];
                      if ((pppppppbVar27 == (byte *******)0x0) ||
                         (*(byte *)(pppppppbVar27 + 3) != 0)) {
                        if ((byte *******)*pppppppbVar20 != pppppppbVar9) {
                          pppppppbVar9 = (byte *******)pppppppbVar20[1];
                          ppppppbVar52 = *pppppppbVar9;
                          pppppppbVar20[1] = ppppppbVar52;
                          if (ppppppbVar52 != (byte ******)0x0) {
                            ppppppbVar52[2] = (byte *****)pppppppbVar20;
                            pppppppbVar29 = (byte *******)pppppppbVar20[2];
                          }
                          pppppppbVar9[2] = (byte ******)pppppppbVar29;
                          pppppppbVar35 = (byte *******)*pppppppbVar29;
                          if (pppppppbVar20 == pppppppbVar35) {
                            *pppppppbVar29 = (byte ******)pppppppbVar9;
                          }
                          if (pppppppbVar20 != pppppppbVar35) {
                            pppppppbVar29[1] = (byte ******)pppppppbVar9;
                          }
                          *pppppppbVar9 = (byte ******)pppppppbVar20;
                          pppppppbVar20[2] = (byte ******)pppppppbVar9;
                          pppppppbVar29 = (byte *******)pppppppbVar9[2];
                          pppppppbVar20 = pppppppbVar9;
                        }
                        *(byte *)(pppppppbVar20 + 3) = 1;
                        ppppppbVar16 = *pppppppbVar29;
                        *(byte *)(pppppppbVar29 + 3) = 0;
                        ppppppbVar52 = (byte ******)ppppppbVar16[1];
                        *pppppppbVar29 = ppppppbVar52;
                        if (ppppppbVar52 != (byte ******)0x0) {
                          ppppppbVar52[2] = (byte *****)pppppppbVar29;
                        }
                        ppppppbVar52 = pppppppbVar29[2];
                        ppppppbVar16[2] = (byte *****)ppppppbVar52;
                        pppppppbVar9 = (byte *******)*ppppppbVar52;
                        if (pppppppbVar9 == pppppppbVar29) {
                          *ppppppbVar52 = (byte *****)ppppppbVar16;
                        }
                        if (pppppppbVar9 != pppppppbVar29) {
                          ppppppbVar52[1] = (byte *****)ppppppbVar16;
                        }
                        ppppppbVar16[1] = (byte *****)pppppppbVar29;
                        pppppppbVar29[2] = ppppppbVar16;
                        break;
                      }
                    }
                    else if ((pppppppbVar27 == (byte *******)0x0) ||
                            (*(byte *)(pppppppbVar27 + 3) != 0)) {
                      if ((byte *******)*pppppppbVar20 == pppppppbVar9) {
                        ppppppbVar52 = pppppppbVar9[1];
                        *pppppppbVar20 = ppppppbVar52;
                        if (ppppppbVar52 != (byte ******)0x0) {
                          ppppppbVar52[2] = (byte *****)pppppppbVar20;
                          pppppppbVar29 = (byte *******)pppppppbVar20[2];
                        }
                        pppppppbVar9[2] = (byte ******)pppppppbVar29;
                        pppppppbVar35 = (byte *******)*pppppppbVar29;
                        if (pppppppbVar20 == pppppppbVar35) {
                          *pppppppbVar29 = (byte ******)pppppppbVar9;
                        }
                        if (pppppppbVar20 != pppppppbVar35) {
                          pppppppbVar29[1] = (byte ******)pppppppbVar9;
                        }
                        pppppppbVar9[1] = (byte ******)pppppppbVar20;
                        pppppppbVar20[2] = (byte ******)pppppppbVar9;
                        pppppppbVar29 = (byte *******)pppppppbVar9[2];
                        pppppppbVar20 = pppppppbVar9;
                      }
                      *(byte *)(pppppppbVar20 + 3) = 1;
                      ppppppbVar16 = pppppppbVar29[1];
                      *(byte *)(pppppppbVar29 + 3) = 0;
                      ppppppbVar52 = (byte ******)*ppppppbVar16;
                      pppppppbVar29[1] = ppppppbVar52;
                      if (ppppppbVar52 != (byte ******)0x0) {
                        ppppppbVar52[2] = (byte *****)pppppppbVar29;
                      }
                      ppppppbVar52 = pppppppbVar29[2];
                      ppppppbVar16[2] = (byte *****)ppppppbVar52;
                      pppppppbVar9 = (byte *******)*ppppppbVar52;
                      if (pppppppbVar9 == pppppppbVar29) {
                        *ppppppbVar52 = (byte *****)ppppppbVar16;
                      }
                      if (pppppppbVar9 != pppppppbVar29) {
                        ppppppbVar52[1] = (byte *****)ppppppbVar16;
                      }
                      *ppppppbVar16 = (byte *****)pppppppbVar29;
                      pppppppbVar29[2] = ppppppbVar16;
                      pppppppbStack_58[5] = (byte ******)((int)pppppppbStack_58[5] + 1);
                      goto LAB_0c94e6ec;
                    }
                    *(byte *)(pppppppbVar20 + 3) = 1;
                    *(bool *)(pppppppbVar29 + 3) = pppppppbVar35 == pppppppbVar29;
                    *(byte *)(pppppppbVar27 + 3) = 1;
                    pppppppbVar9 = pppppppbVar29;
                    if (pppppppbVar35 == pppppppbVar29) break;
                  }
                }
                pppppppbStack_58[5] = (byte ******)((int)pppppppbStack_58[5] + 1);
LAB_0c94e6ec:
                pppppppbStack_54 = (byte *******)*pppppppbStack_54;
                if (pppppppbStack_54 == (byte *******)0x0) {
                  return;
                }
              } while( true );
            }
          }
LAB_0c94e5d6:
          ppppbVar26 = (byte ****)*ppppbVar26;
        } while( true );
      }
      if (ppppbVar26[3] == pppbVar41) {
        iVar3 = FUN_0c130b48(ppppbVar26[4],pbVar47,pppbVar41);
        uVar55 = CONCAT44(pppppppbStack_58,pppppppbStack_60);
        if (iVar3 == 0) goto LAB_0c94e636;
      }
LAB_0c94e2ca:
      pppppppbStack_60 = (byte *******)uVar55;
      ppppbVar26 = (byte ****)*ppppbVar26;
      pppppppbVar42 = pppppppbStack_5c;
      pppppppbVar9 = pppppppbStack_64;
    } while( true );
  }
  if (pppbVar25 == (byte ***)0x3) {
    pppbVar15 = (byte ***)((uint)pppbVar15 ^ (uint)pbVar7[2] << 0x10);
    goto LAB_0c94e2e2;
  }
  if (pppbVar25 == (byte ***)0x1) goto LAB_0c94e2e8;
  pppppppbVar20 = (byte *******)pppppppbVar9[1];
  if (pppppppbVar20 != (byte *******)0x0) goto LAB_0c94e230;
LAB_0c94e2f8:
  pppppppbStack_58 = (byte *******)((ulonglong)uVar55 >> 0x20);
  pbVar47 = (byte *)uVar55;
  pppppppbVar35 = (byte *******)&pppppppbStack_48;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  pppppppbStack_4c = pppppppbVar35;
  if (pppppppbVar42 == (byte *******)0x0) {
    auStack_40 = *(undefined1 (*) [4])pbVar47;
    pppppppbStack_3c = *(byte ********)(pbVar47 + 4);
    pppppppbStack_38 = *(byte ********)(pbVar47 + 8);
    pppppppbVar20 = pppppppbVar35;
LAB_0c94e31a:
    ppppppbStack_2c = ppppppbStack_44;
    pppppppbStack_30 = pppppppbStack_48;
    if (ppppppbStack_44 == (byte ******)0x0) {
      pppppppbStack_34 = (byte *******)&pppppppbStack_30;
      if (((uint)auStack_40 & 1) != 0) goto LAB_0c94e346;
LAB_0c94e9c0:
      pppppppbStack_54 = (byte *******)(auStack_40 + 1);
      pppppppbVar20 = (byte *******)((uint)auStack_40 >> 1 & 0x7f);
    }
    else {
      pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
      pppppppbStack_48 = (byte *******)0x0;
      ppppppbStack_44 = (byte ******)0x0;
      pppppppbStack_4c = pppppppbVar35;
      pppppppbStack_34 = pppppppbVar20;
      if (((uint)auStack_40 & 1) == 0) goto LAB_0c94e9c0;
LAB_0c94e346:
      pppppppbStack_54 = pppppppbStack_38;
      pppppppbVar20 = pppppppbStack_3c;
    }
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbVar35 = pppppppbVar20;
    pppppppbVar28 = pppppppbVar20;
    pppppppbVar27 = pppppppbStack_54;
    if ((byte *******)0x3 < pppppppbVar20) {
      pppppppbVar27 =
           (byte *******)((int)pppppppbStack_54 + ((uint)(pppppppbVar20 + -1) & 0xfffffffc) + 4);
      pppppppbVar35 = pppppppbStack_54;
      do {
        pppppppbVar29 = pppppppbVar35 + 1;
        pppppppbVar28 =
             (byte *******)
             (((int)*pppppppbVar35 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar35 * 0x5bd1e995) >> 0x18)
              * 0x5bd1e995 ^ (int)pppppppbVar28 * 0x5bd1e995);
        pppppppbVar35 = pppppppbVar29;
      } while (pppppppbVar29 != pppppppbVar27);
      pppppppbVar35 = (byte *******)((uint)pppppppbVar20 & 3);
    }
    if (pppppppbVar35 == (byte *******)0x2) {
LAB_0c94ea0c:
      pppppppbVar28 =
           (byte *******)((uint)pppppppbVar28 ^ (uint)*(byte *)((int)pppppppbVar27 + 1) << 8);
LAB_0c94e39a:
      pppppppbVar28 =
           (byte *******)(((uint)*(byte *)pppppppbVar27 ^ (uint)pppppppbVar28) * 0x5bd1e995);
    }
    else {
      if (pppppppbVar35 == (byte *******)0x3) {
        pppppppbVar28 =
             (byte *******)((uint)pppppppbVar28 ^ (uint)*(byte *)((int)pppppppbVar27 + 2) << 0x10);
        goto LAB_0c94ea0c;
      }
      if (pppppppbVar35 == (byte *******)0x1) goto LAB_0c94e39a;
    }
    pppppppbVar27 = (byte *******)pppppppbVar9[1];
    uVar10 = ((uint)pppppppbVar28 ^ (uint)pppppppbVar28 >> 0xd) * 0x5bd1e995;
    pppppppbVar35 = (byte *******)(uVar10 ^ uVar10 >> 0xf);
    if (pppppppbVar27 == (byte *******)0x0) {
      pppppppbStack_60 = (byte *******)0x0;
LAB_0c94e43e:
      pppppppbVar20 = (byte *******)FUN_0c689664(0x20);
      auVar1 = auStack_40;
      if (pppppppbVar20 + 2 != (byte *******)0x0) {
        pppppppbVar20[5] = (byte ******)pppppppbStack_34;
        pppppppbVar20[6] = (byte ******)pppppppbStack_30;
        pppppppbVar20[7] = ppppppbStack_2c;
        auStack_40 = (undefined1  [4])0x0;
        pppppppbVar20[2] = (byte ******)auVar1;
        pppppppbVar20[3] = (byte ******)pppppppbStack_3c;
        pppppppbVar20[4] = (byte ******)pppppppbStack_38;
        pppppppbStack_3c = (byte *******)0x0;
        pppppppbStack_38 = (byte *******)0x0;
        pppppppbVar42 = pppppppbStack_30;
        if (ppppppbStack_2c == (byte ******)0x0) {
          pppppppbVar20[5] = (byte ******)(pppppppbVar20 + 6);
        }
        else {
          pppppppbStack_30[2] = (byte ******)(pppppppbVar20 + 6);
          pppppppbStack_34 = pppppppbStack_68;
          ppppppbStack_2c = (byte ******)0x0;
          pppppppbStack_30 = (byte *******)0x0;
        }
      }
      ppppppbVar52 = pppppppbVar9[4];
      fVar53 = (float)((int)pppppppbVar9[3] + 1);
      fVar51 = (float)pppppppbVar27 * (float)ppppppbVar52;
      pppppppbVar20[1] = (byte ******)pppppppbVar35;
      *pppppppbVar20 = (byte ******)0x0;
      if (fVar53 == fVar51 || fVar53 < fVar51 != (NAN(fVar53) || NAN(fVar51))) {
        if (pppppppbVar27 == (byte *******)0x0) {
          pppppppbVar29 = (byte *******)0x1;
          goto LAB_0c94ea24;
        }
        ppppppbVar52 = *pppppppbVar9;
      }
      else {
        pppppppbVar29 = (byte *******)((int)pppppppbVar27 * 2);
        if (pppppppbVar27 < (byte *******)0x3) {
          pppppppbVar29 = (byte *******)((int)pppppppbVar29 + 1);
        }
        else if (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) != 0) {
          pppppppbVar29 = (byte *******)((int)pppppppbVar29 + 1);
        }
LAB_0c94ea24:
        fVar51 = (float)FPRoundInt(fVar53 / (float)ppppppbVar52,0x20,1,0);
        pppppppbVar28 = (byte *******)((uint)(0.0 < fVar51) * (int)fVar51);
        if (pppppppbVar28 < pppppppbVar29) {
          pppppppbVar28 = pppppppbVar29;
        }
        if (pppppppbVar28 == (byte *******)0x1) {
          pppppppbVar27 = (byte *******)pppppppbVar9[1];
          if ((byte *******)0x1 < pppppppbVar27) {
            pppppppbVar28 = (byte *******)0x2;
            goto LAB_0c94eb54;
          }
          ppppppbVar16 = (byte ******)FUN_0c689664(8);
          ppppppbVar52 = *pppppppbVar9;
          *pppppppbVar9 = ppppppbVar16;
          if (ppppppbVar52 != (byte ******)0x0) {
            pppppppbVar28 = (byte *******)0x2;
LAB_0c94ea6c:
            FUN_0c688864(ppppppbVar52,(int)pppppppbVar9[1] << 2);
            ppppppbVar16 = *pppppppbVar9;
            goto LAB_0c94ea76;
          }
          pppppppbVar28 = (byte *******)0x2;
          *ppppppbVar16 = (byte *****)0x0;
          pppppppbVar9[1] = (byte ******)0x2;
LAB_0c94ea88:
          iVar3 = 4;
          while( true ) {
            *(undefined4 *)((int)ppppppbVar16 + iVar3) = 0;
            iVar3 = iVar3 + 4;
            if ((int)pppppppbVar28 * 4 == iVar3) break;
            ppppppbVar16 = *pppppppbVar9;
          }
          ppppppbVar52 = pppppppbVar9[2];
          if (ppppppbVar52 != (byte ******)0x0) {
            pbVar7 = (byte *)((int)pppppppbVar28 + -1);
            pppppppbVar42 = (byte *******)ppppppbVar52[1];
            if (((uint)pbVar7 & (uint)pppppppbVar28) == 0) goto LAB_0c94ed6c;
            if (pppppppbVar28 <= pppppppbVar42) {
              pppppppbVar42 =
                   (byte *******)
                   ((int)pppppppbVar42 -
                   (int)pppppppbVar28 * ((uint)pppppppbVar42 / (uint)pppppppbVar28));
            }
            (*pppppppbVar9)[(int)pppppppbVar42] = (byte *****)(pppppppbVar9 + 2);
            for (ppppppbVar16 = (byte ******)*ppppppbVar52; ppppppbVar16 != (byte ******)0x0;
                ppppppbVar16 = (byte ******)*ppppppbVar16) {
              pppppppbVar27 = (byte *******)ppppppbVar16[1];
              if (pppppppbVar28 <= pppppppbVar27) {
                pppppppbVar27 =
                     (byte *******)
                     ((int)pppppppbVar27 -
                     (int)pppppppbVar28 * ((uint)pppppppbVar27 / (uint)pppppppbVar28));
              }
              if (pppppppbVar27 != pppppppbVar42) {
                if ((*pppppppbVar9)[(int)pppppppbVar27] == (byte *****)0x0) {
                  (*pppppppbVar9)[(int)pppppppbVar27] = (byte *****)ppppppbVar52;
                }
                else {
                  *ppppppbVar52 = *ppppppbVar16;
                  *ppppppbVar16 = (byte *****)*(*pppppppbVar9)[(int)pppppppbVar27];
                  *(*pppppppbVar9)[(int)pppppppbVar27] = (byte ****)ppppppbVar16;
                  pppppppbVar27 = pppppppbVar42;
                  ppppppbVar16 = ppppppbVar52;
                }
              }
              ppppppbVar52 = ppppppbVar16;
              pppppppbVar42 = pppppppbVar27;
            }
          }
LAB_0c94eb1a:
          pppppppbVar27 = (byte *******)pppppppbVar9[1];
LAB_0c94eb1e:
          ppppppbVar52 = *pppppppbVar9;
          if (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) == 0) {
            pppppppbVar35 = (byte *******)((uint)pppppppbVar35 & (uint)((int)pppppppbVar27 + -1));
          }
          else if (pppppppbVar27 <= pppppppbVar35) {
            pppppppbStack_60 =
                 (byte *******)
                 (((int)pppppppbVar35 -
                  (int)pppppppbVar27 * ((uint)pppppppbVar35 / (uint)pppppppbVar27)) * 4);
            goto LAB_0c94e4c0;
          }
        }
        else {
          if (((uint)((int)pppppppbVar28 + -1) & (uint)pppppppbVar28) != 0) {
            pppppppbVar28 = (byte *******)FUN_0c14b6ec(pppppppbVar28);
          }
          uVar55 = CONCAT44(pppppppbStack_58,pbVar47);
          pppppppbVar27 = (byte *******)pppppppbVar9[1];
          if (pppppppbVar27 < pppppppbVar28) {
            if ((byte *******)0x3fffffff < pppppppbVar28) goto LAB_0c94eea6;
            ppppppbVar16 = (byte ******)FUN_0c689664((int)pppppppbVar28 << 2);
            ppppppbVar52 = *pppppppbVar9;
            *pppppppbVar9 = ppppppbVar16;
            if (ppppppbVar52 != (byte ******)0x0) goto LAB_0c94ea6c;
LAB_0c94ea76:
            pbVar7 = (byte *)0x0;
            pppppppbVar9[1] = (byte ******)pppppppbVar28;
            *ppppppbVar16 = (byte *****)0x0;
            if (pppppppbVar28 != (byte *******)0x1) {
              ppppppbVar16 = *pppppppbVar9;
              goto LAB_0c94ea88;
            }
            ppppppbVar52 = pppppppbVar9[2];
            if (ppppppbVar52 != (byte ******)0x0) {
              pppppppbVar42 = (byte *******)ppppppbVar52[1];
LAB_0c94ed6c:
              (*pppppppbVar9)[(uint)pppppppbVar42 & (uint)pbVar7] = (byte *****)(pppppppbVar9 + 2);
              uVar10 = (uint)pppppppbVar42 & (uint)pbVar7;
              ppppppbVar16 = (byte ******)*ppppppbVar52;
              while (ppppppbVar31 = ppppppbVar16, ppppppbVar31 != (byte ******)0x0) {
                uVar44 = (uint)ppppppbVar31[1] & (uint)pbVar7;
                if (uVar44 != uVar10) {
                  if ((*pppppppbVar9)[uVar44] == (byte *****)0x0) {
                    (*pppppppbVar9)[uVar44] = (byte *****)ppppppbVar52;
                  }
                  else {
                    *ppppppbVar52 = *ppppppbVar31;
                    *ppppppbVar31 = (byte *****)*(*pppppppbVar9)[uVar44];
                    *(*pppppppbVar9)[uVar44] = (byte ****)ppppppbVar31;
                    uVar44 = uVar10;
                    ppppppbVar31 = ppppppbVar52;
                  }
                }
                uVar10 = uVar44;
                ppppppbVar52 = ppppppbVar31;
                ppppppbVar16 = (byte ******)*ppppppbVar31;
              }
            }
            goto LAB_0c94eb1a;
          }
LAB_0c94eb54:
          if (pppppppbVar27 <= pppppppbVar28) goto LAB_0c94eb1e;
          fVar51 = (float)FPRoundInt((float)pppppppbVar9[3] / (float)pppppppbVar9[4],0x20,1,0);
          pppppppbVar29 = (byte *******)((uint)(0.0 < fVar51) * (int)fVar51);
          pppppppbVar42 = pppppppbVar28;
          if (((byte *******)0x2 < pppppppbVar27) &&
             (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) == 0)) {
            if ((byte *******)0x1 < pppppppbVar29) {
              pppppppbVar29 =
                   (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar29 + -1)) & 0xff));
              if (pppppppbVar28 < pppppppbVar29) goto LAB_0c94eb88;
              goto LAB_0c94eb8c;
            }
            if (pppppppbVar29 <= pppppppbVar28) goto LAB_0c94edea;
            pppppppbVar42 = (byte *******)0x1;
LAB_0c94eb94:
            ppppppbVar52 = (byte ******)FUN_0c689664((int)pppppppbVar42 * 4);
            ppppppbVar16 = *pppppppbVar9;
            *pppppppbVar9 = ppppppbVar52;
            if (ppppppbVar16 == (byte ******)0x0) {
              pppppppbVar9[1] = (byte ******)pppppppbVar42;
            }
            else {
              FUN_0c688864(ppppppbVar16,(int)pppppppbVar9[1] << 2);
              ppppppbVar52 = *pppppppbVar9;
              pppppppbVar9[1] = (byte ******)pppppppbVar42;
            }
            *ppppppbVar52 = (byte *****)0x0;
            if (pppppppbVar42 == (byte *******)0x1) {
              ppppppbVar52 = pppppppbVar9[2];
              if (ppppppbVar52 != (byte ******)0x0) {
                pbVar7 = (byte *)0x0;
                pppppppbVar28 = (byte *******)ppppppbVar52[1];
LAB_0c94ee42:
                (*pppppppbVar9)[(uint)pppppppbVar28 & (uint)pbVar7] = (byte *****)(pppppppbVar9 + 2)
                ;
                uVar10 = (uint)pppppppbVar28 & (uint)pbVar7;
                ppppppbVar16 = (byte ******)*ppppppbVar52;
                while (ppppppbVar31 = ppppppbVar16, ppppppbVar31 != (byte ******)0x0) {
                  uVar44 = (uint)ppppppbVar31[1] & (uint)pbVar7;
                  if (uVar44 != uVar10) {
                    if ((*pppppppbVar9)[uVar44] == (byte *****)0x0) {
                      (*pppppppbVar9)[uVar44] = (byte *****)ppppppbVar52;
                    }
                    else {
                      *ppppppbVar52 = *ppppppbVar31;
                      *ppppppbVar31 = (byte *****)*(*pppppppbVar9)[uVar44];
                      *(*pppppppbVar9)[uVar44] = (byte ****)ppppppbVar31;
                      uVar44 = uVar10;
                      ppppppbVar31 = ppppppbVar52;
                    }
                  }
                  uVar10 = uVar44;
                  ppppppbVar52 = ppppppbVar31;
                  ppppppbVar16 = (byte ******)*ppppppbVar31;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)*pppppppbVar9 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while ((int)pppppppbVar42 * 4 != iVar3);
              ppppppbVar52 = pppppppbVar9[2];
              if (ppppppbVar52 != (byte ******)0x0) {
                pbVar7 = (byte *)((int)pppppppbVar42 + -1);
                pppppppbVar28 = (byte *******)ppppppbVar52[1];
                if (((uint)pppppppbVar42 & (uint)pbVar7) == 0) goto LAB_0c94ee42;
                if (pppppppbVar42 <= pppppppbVar28) {
                  pppppppbVar28 =
                       (byte *******)
                       ((int)pppppppbVar28 -
                       (int)pppppppbVar42 * ((uint)pppppppbVar28 / (uint)pppppppbVar42));
                }
                (*pppppppbVar9)[(int)pppppppbVar28] = (byte *****)(pppppppbVar9 + 2);
                for (ppppppbVar16 = (byte ******)*ppppppbVar52; ppppppbVar16 != (byte ******)0x0;
                    ppppppbVar16 = (byte ******)*ppppppbVar16) {
                  pppppppbVar27 = (byte *******)ppppppbVar16[1];
                  if (pppppppbVar42 <= pppppppbVar27) {
                    pppppppbVar27 =
                         (byte *******)
                         ((int)pppppppbVar27 -
                         (int)pppppppbVar42 * ((uint)pppppppbVar27 / (uint)pppppppbVar42));
                  }
                  if (pppppppbVar27 != pppppppbVar28) {
                    if ((*pppppppbVar9)[(int)pppppppbVar27] == (byte *****)0x0) {
                      (*pppppppbVar9)[(int)pppppppbVar27] = (byte *****)ppppppbVar52;
                    }
                    else {
                      *ppppppbVar52 = *ppppppbVar16;
                      *ppppppbVar16 = (byte *****)*(*pppppppbVar9)[(int)pppppppbVar27];
                      *(*pppppppbVar9)[(int)pppppppbVar27] = (byte ****)ppppppbVar16;
                      pppppppbVar27 = pppppppbVar28;
                      ppppppbVar16 = ppppppbVar52;
                    }
                  }
                  ppppppbVar52 = ppppppbVar16;
                  pppppppbVar28 = pppppppbVar27;
                }
              }
            }
            goto LAB_0c94eb1a;
          }
          pppppppbVar29 = (byte *******)FUN_0c14b6ec();
          if (pppppppbVar28 < pppppppbVar29) {
LAB_0c94eb88:
            pppppppbVar42 = pppppppbVar29;
            if (pppppppbVar27 <= pppppppbVar29) goto LAB_0c94eb1a;
LAB_0c94eb8c:
            uVar55 = CONCAT44(pppppppbStack_58,pbVar47);
            if ((byte *******)0x3fffffff < pppppppbVar42) goto LAB_0c94eea6;
            goto LAB_0c94eb94;
          }
LAB_0c94edea:
          if (pppppppbVar28 != (byte *******)0x0) goto LAB_0c94eb8c;
          ppppppbVar52 = *pppppppbVar9;
          *pppppppbVar9 = (byte ******)0x0;
          if (ppppppbVar52 == (byte ******)0x0) {
            pppppppbVar9[1] = (byte ******)0x0;
            ppppppbVar52 = (byte ******)0x0;
          }
          else {
            FUN_0c688864(ppppppbVar52,(int)pppppppbVar9[1] << 2);
            ppppppbVar52 = *pppppppbVar9;
            pppppppbVar9[1] = (byte ******)0x0;
          }
          pppppppbVar27 = (byte *******)0x0;
        }
        pppppppbStack_60 = (byte *******)((int)pppppppbVar35 << 2);
      }
LAB_0c94e4c0:
      puVar8 = *(undefined4 **)((int)ppppppbVar52 + (int)pppppppbStack_60);
      if (puVar8 == (undefined4 *)0x0) {
        ppppppbVar16 = pppppppbVar9[2];
        pppppppbVar9[2] = (byte ******)pppppppbVar20;
        *pppppppbVar20 = ppppppbVar16;
        *(byte ********)((int)ppppppbVar52 + (int)pppppppbStack_60) = pppppppbVar9 + 2;
        if (*pppppppbVar20 != (byte ******)0x0) {
          pppppppbVar42 = (byte *******)(*pppppppbVar20)[1];
          if (((uint)pppppppbVar27 & (uint)((int)pppppppbVar27 + -1)) == 0) {
            pppppppbVar42 = (byte *******)((uint)pppppppbVar42 & (uint)((int)pppppppbVar27 + -1));
          }
          else if (pppppppbVar27 <= pppppppbVar42) {
            pppppppbVar42 =
                 (byte *******)
                 ((int)pppppppbVar42 -
                 (int)pppppppbVar27 * ((uint)pppppppbVar42 / (uint)pppppppbVar27));
          }
          (*pppppppbVar9)[(int)pppppppbVar42] = (byte *****)pppppppbVar20;
        }
      }
      else {
        *pppppppbVar20 = (byte ******)*puVar8;
        *puVar8 = pppppppbVar20;
      }
      pppppppbVar9[3] = (byte ******)((int)pppppppbVar9[3] + 1);
LAB_0c94e4d4:
      if (pppppppbStack_30 != (byte *******)0x0) {
        FUN_0c94d160();
      }
      if ((int)auStack_40 << 0x1f < 0) {
        FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
      }
      if (pppppppbStack_48 != (byte *******)0x0) {
        FUN_0c94d160();
      }
      uVar55 = CONCAT44(pppppppbStack_58,pppppppbStack_60);
      pppppppbVar20 = (byte *******)pppppppbVar9[1];
      pppppppbStack_60 = (byte *******)pbVar47;
      if ((*pbVar47 & 1) == 0) goto LAB_0c94e644;
LAB_0c94e500:
      ppppppbVar52 = *(byte *******)((int)pppppppbStack_60 + 4);
      pppppppbStack_5c = *(byte ********)((int)pppppppbStack_60 + 8);
      goto joined_r0x0c94e652;
    }
    pbVar7 = (byte *)((int)pppppppbVar27 + -1);
    pppppppbStack_64 = (byte *******)((uint)pppppppbVar27 & (uint)pbVar7);
    if (pppppppbStack_64 == (byte *******)0x0) {
      pppppppbVar42 = (byte *******)((uint)pppppppbVar35 & (uint)pbVar7);
    }
    else {
      pppppppbVar42 = pppppppbVar35;
      if (pppppppbVar27 <= pppppppbVar35) {
        pppppppbVar42 =
             (byte *******)
             ((int)pppppppbVar35 - (int)pppppppbVar27 * ((uint)pppppppbVar35 / (uint)pppppppbVar27))
        ;
      }
    }
    pppppppbStack_60 = (byte *******)((int)pppppppbVar42 << 2);
    if ((*pppppppbVar9)[(int)pppppppbVar42] == (byte *****)0x0) goto LAB_0c94e43e;
    ppppbVar26 = *(*pppppppbVar9)[(int)pppppppbVar42];
    do {
      if (ppppbVar26 == (byte ****)0x0) goto LAB_0c94e43e;
      pppppppbVar28 = (byte *******)ppppbVar26[1];
      pppppppbStack_5c = pppppppbVar9;
      if (pppppppbVar35 == pppppppbVar28) {
LAB_0c94e410:
        bVar19 = *(byte *)(ppppbVar26 + 2);
      }
      else {
        if (pppppppbStack_64 != (byte *******)0x0) {
          do {
            if (pppppppbVar27 <= pppppppbVar28) {
              pppppppbVar28 =
                   (byte *******)
                   ((int)pppppppbVar28 -
                   (int)pppppppbVar27 * ((uint)pppppppbVar28 / (uint)pppppppbVar27));
            }
            if ((pppppppbVar42 != pppppppbVar28) ||
               (ppppbVar26 = (byte ****)*ppppbVar26, ppppbVar26 == (byte ****)0x0))
            goto LAB_0c94e43e;
            pppppppbVar28 = (byte *******)ppppbVar26[1];
          } while (pppppppbVar35 != pppppppbVar28);
          goto LAB_0c94e410;
        }
        do {
          if ((pppppppbVar42 != (byte *******)((uint)pppppppbVar28 & (uint)pbVar7)) ||
             (ppppbVar26 = (byte ****)*ppppbVar26, ppppbVar26 == (byte ****)0x0)) goto LAB_0c94e43e;
          pppppppbVar28 = (byte *******)ppppbVar26[1];
        } while (pppppppbVar35 != pppppppbVar28);
        bVar19 = *(byte *)(ppppbVar26 + 2);
      }
      if (-1 < (int)((uint)bVar19 << 0x1f)) {
        if (pppppppbVar20 != (byte *******)(uint)(bVar19 >> 1)) goto LAB_0c94e436;
        if (pppppppbVar20 != (byte *******)0x0) {
          pbVar6 = (byte *)((int)pppppppbStack_54 + -1);
          ppppbVar30 = ppppbVar26 + 2;
          do {
            ppppbVar30 = (byte ****)((int)ppppbVar30 + 1);
            pbVar6 = pbVar6 + 1;
            if (*(byte *)ppppbVar30 != *pbVar6) goto LAB_0c94e436;
          } while ((byte *)((int)(ppppbVar26 + 2) + ((uint)(bVar19 >> 1) - (int)ppppbVar30)) !=
                   (byte *)0x0);
        }
        goto LAB_0c94e4d4;
      }
      if (((byte *******)ppppbVar26[3] == pppppppbVar20) &&
         (iVar3 = FUN_0c130b48(ppppbVar26[4],pppppppbStack_54,pppppppbVar20),
         pppppppbVar9 = pppppppbStack_5c, iVar3 == 0)) goto LAB_0c94e4d4;
LAB_0c94e436:
      ppppbVar26 = (byte ****)*ppppbVar26;
      pppppppbVar9 = pppppppbStack_5c;
    } while( true );
  }
  pppppppbVar27 = *(byte ********)(pbVar47 + 4);
  pppppppbVar28 = *(byte ********)(pbVar47 + 8);
  if (pppppppbVar27 < (byte *******)0xb) {
    auStack_40[0] = (char)((int)pppppppbVar27 << 1);
    pppppppbVar29 = (byte *******)(auStack_40 + 1);
LAB_0c94e9fa:
    pppppppbVar20 = pppppppbStack_4c;
    func_0x0ca00680(pppppppbVar29,pppppppbVar28,(byte *)((int)pppppppbVar27 + 1));
    goto LAB_0c94e31a;
  }
  if (pppppppbVar27 < (byte *******)0xfffffff0) {
    pppppppbVar29 = (byte *******)FUN_0c689664((uint)(pppppppbVar27 + 4) & 0xfffffff0);
    auStack_40 = (undefined1  [4])((uint)(pppppppbVar27 + 4) & 0xfffffff0 | 1);
    pppppppbStack_3c = pppppppbVar27;
    pppppppbStack_38 = pppppppbVar29;
    goto LAB_0c94e9fa;
  }
LAB_0c94eea6:
  pppppppbStack_58 = (byte *******)((ulonglong)uVar55 >> 0x20);
  uVar2 = 0xc94eeab;
  heapcheck();
  pppppppbStack_8c = pppppppbVar35;
  pppppppbStack_88 = pppppppbVar9;
  pppppppbStack_84 = pppppppbVar20;
  puStack_80 = (undefined1 *)&pppppppbStack_68;
  pppppppbStack_7c = pppppppbVar27;
  pppppppbStack_78 = pppppppbVar28;
  pppppppbStack_74 = pppppppbVar42;
  uStack_70 = (int)uVar55;
  uStack_6c = uVar2;
  puStack_9c = (uint *)FUN_0c689664(0x20);
  uStack_94 = CONCAT31(uStack_94._1_3_,2);
  piVar21 = (int *)0x2013d9b0;
  *(byte *)((int)puStack_9c + 0x11) = 0;
  uVar33 = uRam2cca79ec;
  uVar44 = uRam2cca79e4;
  uVar10 = uRam2cca79e0;
  puVar37 = puRam2013d9b4;
  auStack_a4 = (undefined1  [4])0x21;
  puStack_a0 = (uint *)0x11;
  puStack_98 = &UNK_0ca0c591;
  puStack_9c[2] = uRam2cca79e8;
  bVar19 = bRam2cca79f0;
  *puStack_9c = uVar10;
  puStack_9c[1] = uVar44;
  puStack_9c[3] = uVar33;
  *(byte *)(puStack_9c + 4) = bVar19;
  if (puVar37 == (uint *)0x0) {
LAB_0c94f118:
    puVar37 = puRam2013d9b4;
    puStack_bc = (uint *)auStack_a4;
    uVar10 = 0x11;
    puVar32 = puStack_9c;
    do {
      puVar5 = puVar32 + 1;
      uVar10 = uVar10 * 0x5bd1e995 ^
               (*puVar32 * 0x5bd1e995 ^ *puVar32 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar32 = puVar5;
    } while (puVar5 != puStack_9c + 4);
    uVar10 = ((byte)puStack_9c[4] ^ uVar10) * 0x5bd1e995;
    puVar5 = (uint *)0x11;
    puVar32 = (uint *)0x5bd1e995;
    uVar10 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    puVar17 = (uint *)(uVar10 ^ uVar10 >> 0xf);
    puVar40 = puStack_c0;
    if (puRam2013d9b4 == (uint *)0x0) {
      puStack_b4 = puRam2013d9b4;
    }
    else {
      pbVar47 = (byte *)((int)puRam2013d9b4 + -1);
      puStack_b8 = (uint *)((uint)puRam2013d9b4 & (uint)pbVar47);
      if (puStack_b8 == (uint *)0x0) {
        puVar39 = (uint *)((uint)puVar17 & (uint)pbVar47);
      }
      else {
        puVar39 = puVar17;
        if (puRam2013d9b4 <= puVar17) {
          puVar39 = (uint *)((int)puVar17 -
                            (int)puRam2013d9b4 * ((uint)puVar17 / (uint)puRam2013d9b4));
        }
      }
      puStack_b4 = (uint *)((int)puVar39 << 2);
      puVar32 = puStack_b4;
      if ((int *)puRam2013d9b0[(int)puVar39] != (int *)0x0) {
        puStack_c0 = puStack_9c;
        for (piVar12 = *(int **)puRam2013d9b0[(int)puVar39]; piVar12 != (int *)0x0;
            piVar12 = (int *)*piVar12) {
          puVar48 = (uint *)piVar12[1];
          if (puVar17 != puVar48) {
            puVar32 = puStack_b8;
            puVar40 = puStack_c0;
            if (puStack_b8 == (uint *)0x0) {
              while ((puVar39 == (uint *)((uint)pbVar47 & (uint)puVar48) &&
                     (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0))) {
                puVar48 = (uint *)piVar12[1];
                if (puVar17 == puVar48) {
                  bVar19 = *(byte *)(piVar12 + 2);
                  goto joined_r0x0c94f334;
                }
              }
            }
            else {
              while( true ) {
                if (puVar37 <= puVar48) {
                  puVar32 = (uint *)((uint)puVar48 / (uint)puVar37);
                  puVar48 = (uint *)((int)puVar48 - (int)puVar37 * (int)puVar32);
                }
                if ((puVar39 != puVar48) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                break;
                puVar48 = (uint *)piVar12[1];
                if (puVar17 == puVar48) goto LAB_0c94f1f0;
              }
            }
            break;
          }
LAB_0c94f1f0:
          bVar19 = *(byte *)(piVar12 + 2);
joined_r0x0c94f334:
          puVar32 = (uint *)((uint)bVar19 << 0x1f);
          if ((int)puVar32 < 0) {
            if ((piVar12[3] == 0x11) &&
               (puVar32 = puVar5, iVar3 = FUN_0c130b48(piVar12[4],puStack_c0), iVar3 == 0)) {
LAB_0c94f2a0:
              do {
                if ((int)auStack_a4 << 0x1f < 0) {
                  FUN_0c688864(puStack_9c,(uint)auStack_a4 & 0xfffffffe);
                }
                piVar12 = piRam2013d9ac;
                puVar37 = puRam2013d9a8;
                puVar17 = (uint *)0x2013d9a4;
                if (-1 < (int)(uRam2013d9a4 & 0xff) << 0x1f) {
                  auStack_b0 = (undefined1  [4])uRam2013d9a4;
                  puStack_ac = puRam2013d9a8;
                  piStack_a8 = piRam2013d9ac;
LAB_0c94f2be:
                  auStack_a4 = (undefined1  [4])0x0;
                  puStack_a0 = (uint *)0x0;
                  puStack_9c = (uint *)0x0;
                  puStack_98 = (undefined *)0x0;
                  uStack_94 = 0x3f800000;
                  uVar2 = FUN_0c8cb898();
                  FUN_0c94d5fc(auStack_b0,puStack_bc,uVar2);
                  if ((int)auStack_b0 << 0x1f < 0) {
                    FUN_0c688864(piStack_a8,(uint)auStack_b0 & 0xfffffffe);
                  }
                  piVar21 = piRam2013d9ac;
                  puVar37 = puRam2013d9a8;
                  puVar32 = (uint *)((int)(uRam2013d9a4 & 0xff) << 0x1f);
                  if (-1 < (int)puVar32) {
                    *puStack_bc = uRam2013d9a4;
                    puStack_bc[1] = (uint)puRam2013d9a8;
                    puStack_bc[2] = (uint)piRam2013d9ac;
                    goto LAB_0c94f2f6;
                  }
                  if (puRam2013d9a8 < (uint *)0xb) {
                    auStack_a4[0] = (char)((int)puRam2013d9a8 << 1);
                    puVar32 = (uint *)(auStack_a4 + 1);
                  }
                  else {
                    bVar50 = (uint *)0xffffffee < puRam2013d9a8;
                    bVar49 = puRam2013d9a8 == (uint *)0xffffffef;
                    puVar39 = (uint *)(uRam2013d9a4 & 0xff);
                    puVar40 = puRam2013d9a8;
                    if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
                    puVar5 = puRam2013d9a8 + 4;
                    puVar32 = (uint *)FUN_0c689664((uint)puVar5 & 0xfffffff0);
                    auStack_a4 = (undefined1  [4])((uint)puVar5 & 0xfffffff0 | 1);
                    puStack_a0 = puVar37;
                    puStack_9c = puVar32;
                  }
                  func_0x0ca00680(puVar32,piVar21,(byte *)((int)puVar37 + 1));
LAB_0c94f2f6:
                  uVar2 = FUN_0c8cb8ac();
                  FUN_0c94e1c0(puStack_bc,0x2013d9b0,uVar2);
                  if ((int)auStack_a4 << 0x1f < 0) {
                    FUN_0c688864(puStack_9c,(uint)auStack_a4 & 0xfffffffe);
                    return;
                  }
                  return;
                }
                if (puRam2013d9a8 < (uint *)0xb) {
                  auStack_b0[0] = (char)((int)puRam2013d9a8 << 1);
                  piVar21 = (int *)(auStack_b0 + 1);
LAB_0c94fc1e:
                  func_0x0ca00680(piVar21,piVar12,(byte *)((int)puVar37 + 1));
                  goto LAB_0c94f2be;
                }
                bVar50 = (uint *)0xffffffee < puRam2013d9a8;
                bVar49 = puRam2013d9a8 == (uint *)0xffffffef;
                puVar39 = (uint *)(uRam2013d9a4 & 0xff);
                puVar40 = puRam2013d9a8;
                if (puRam2013d9a8 < (uint *)0xfffffff0) {
                  puVar32 = puRam2013d9a8 + 4;
                  piVar21 = (int *)FUN_0c689664((uint)puVar32 & 0xfffffff0);
                  auStack_b0 = (undefined1  [4])((uint)puVar32 & 0xfffffff0 | 1);
                  puStack_ac = puVar37;
                  piStack_a8 = piVar21;
                  goto LAB_0c94fc1e;
                }
LAB_0c94fd6c:
                puVar36 = (uint *)0xc94fd71;
                heapcheck();
                uStack_d4 = uRam00000023;
                iStack_d8 = iRam0000001f;
                piStack_dc = piRam0000001b;
                uVar10 = uRam00000017;
                iVar3 = iRam00000013;
                if (bVar50 && !bVar49) {
                  uRam00000023 = 0x3f800000;
                  iRam00000013 = 0;
                  iRam0000001f = 0;
                  uRam00000017 = 0;
                  piRam0000001b = (int *)0x0;
                  if (iStack_d8 != 0) {
                    uVar44 = piStack_dc[1];
                    if ((uVar10 & uVar10 - 1) == 0) {
                      uVar44 = uVar44 & uVar10 - 1;
                    }
                    else if (uVar10 <= uVar44) {
                      uVar44 = uVar44 - uVar10 * (uVar44 / uVar10);
                    }
                    *(int ***)(iVar3 + uVar44 * 4) = &piStack_dc;
                    if (iRam0000001f != 0) {
                      uVar44 = *(uint *)((int)piRam0000001b + 4);
                      if ((uRam00000017 & uRam00000017 - 1) == 0) {
                        uVar44 = uVar44 & uRam00000017 - 1;
                      }
                      else if (uRam00000017 <= uVar44) {
                        uVar44 = uVar44 - uRam00000017 * (uVar44 / uRam00000017);
                      }
                      *(undefined4 *)(iRam00000013 + uVar44 * 4) = 0x1b;
                    }
                  }
                  puStack_d0 = puVar17;
                  puStack_cc = puVar40;
                  puStack_c8 = (undefined1 *)&puStack_c0;
                  puStack_c4 = puVar36;
                  if (piStack_dc != (int *)0x0) {
                    bVar19 = *(byte *)(piStack_dc + 2);
                    piVar12 = (int *)*piStack_dc;
                    piVar21 = piStack_dc;
                    puStack_c8 = (undefined1 *)&puStack_c0;
                    while( true ) {
                      piVar38 = piVar12;
                      if ((int)((uint)bVar19 << 0x1f) < 0) {
                        FUN_0c688864(piVar21[4],piVar21[2] & 0xfffffffe);
                        FUN_0c688864(piVar21,0x1c);
                      }
                      else {
                        FUN_0c688864(piVar21,0x1c);
                      }
                      if (piVar38 == (int *)0x0) break;
                      bVar19 = *(byte *)(piVar38 + 2);
                      piVar12 = (int *)*piVar38;
                      piVar21 = piVar38;
                    }
                  }
                  if (iVar3 != 0) {
                    FUN_0c688864(iVar3,uVar10 << 2);
                  }
                  return;
                }
                while (puVar17 = puVar36, puVar48 = puVar40, puVar37 = puVar39,
                      puVar40 = (uint *)*puVar48, puVar40 != (uint *)0x0) {
LAB_0c94fcdc:
                  puVar39 = (uint *)(puVar40[1] & (uint)puVar32);
                  puVar36 = puVar17;
                  if (puVar39 != puVar37) {
                    if (*(int *)(*piVar21 + (int)puVar39 * 4) == 0) {
                      *(uint **)(*piVar21 + (int)puVar39 * 4) = puVar48;
                    }
                    else {
                      *puVar48 = *puVar40;
                      *puVar40 = **(uint **)(*piVar21 + (int)puVar39 * 4);
                      **(undefined4 **)(*piVar21 + (int)puVar39 * 4) = puVar40;
                      puVar39 = puVar37;
                      puVar40 = puVar48;
                    }
                  }
                }
LAB_0c94f48e:
                puVar37 = (uint *)piVar21[1];
LAB_0c94f492:
                puVar39 = (uint *)*piVar21;
                if (((uint)((int)puVar37 + -1) & (uint)puVar37) == 0) {
                  puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar37 + -1));
LAB_0c94f4ea:
                  puStack_b4 = (uint *)((int)puVar17 << 2);
LAB_0c94f288:
                  puVar8 = *(undefined4 **)((int)puVar39 + (int)puStack_b4);
                }
                else {
                  if (puVar17 < puVar37) goto LAB_0c94f4ea;
                  iVar3 = (int)puVar17 - (int)puVar37 * ((uint)puVar17 / (uint)puVar37);
                  puStack_b4 = (uint *)(iVar3 * 4);
                  puVar8 = (undefined4 *)puVar39[iVar3];
                }
                if (puVar8 == (undefined4 *)0x0) {
                  *puVar5 = piVar21[2];
                  piVar21[2] = (int)puVar5;
                  pbVar47 = (byte *)((int)puVar39 + (int)puStack_b4);
                  pbVar47[0] = 0xb8;
                  pbVar47[1] = 0xd9;
                  pbVar47[2] = 0x13;
                  pbVar47[3] = 0x20;
                  puVar32 = puStack_b4;
                  if (*puVar5 != 0) {
                    puVar40 = *(uint **)(*puVar5 + 4);
                    if (((uint)puVar37 & (uint)((int)puVar37 + -1)) == 0) {
                      puVar40 = (uint *)((uint)puVar40 & (uint)((int)puVar37 + -1));
                    }
                    else if (puVar37 <= puVar40) {
                      puVar40 = (uint *)((int)puVar40 -
                                        (int)puVar37 * ((uint)puVar40 / (uint)puVar37));
                    }
                    puVar32 = (uint *)*piVar21;
                    puVar32[(int)puVar40] = (uint)puVar5;
                  }
                }
                else {
                  puVar32 = (uint *)*puVar8;
                  *puVar5 = (uint)puVar32;
                  *puVar8 = puVar5;
                }
                piVar21[3] = piVar21[3] + 1;
              } while( true );
            }
          }
          else if (bVar19 >> 1 == 0x11) {
            pbVar6 = (byte *)((int)puStack_c0 + -1);
            pbVar7 = (byte *)(piVar12 + 2);
            while( true ) {
              pbVar7 = pbVar7 + 1;
              pbVar6 = pbVar6 + 1;
              puVar32 = (uint *)(uint)*pbVar6;
              if ((uint *)(uint)*pbVar7 != puVar32) break;
              puVar32 = (uint *)((int)(piVar12 + 2) + -(int)pbVar7);
              if ((byte *)((int)puVar32 + (uint)(bVar19 >> 1)) == (byte *)0x0) goto LAB_0c94f2a0;
            }
          }
          puVar40 = puStack_c0;
        }
      }
    }
    puStack_c0 = puVar40;
    puVar5 = (uint *)FUN_0c689664(0x1c);
    puVar40 = puVar5 + 2;
    if (puVar40 != (uint *)0x0) {
      if (((uint)auStack_a4 & 1) == 0) {
        uVar10 = puStack_bc[1];
        uVar44 = puStack_bc[2];
        *puVar40 = *puStack_bc;
        puVar5[3] = uVar10;
        puVar5[4] = uVar44;
      }
      else {
        uVar10 = puStack_bc[1];
        uVar44 = puStack_bc[2];
        if (uVar10 < 0xb) {
          *(byte *)(puVar5 + 2) = (byte)(uVar10 << 1);
          pbVar47 = (byte *)((int)puVar5 + 9);
        }
        else {
          bVar50 = 0xffffffee < uVar10;
          bVar49 = uVar10 == 0xffffffef;
          puVar39 = puStack_bc;
          if (0xffffffef < uVar10) goto LAB_0c94fd6c;
          puStack_b8 = (uint *)(uVar10 + 0x10 & 0xfffffff0);
          pbVar47 = (byte *)FUN_0c689664(puStack_b8);
          puVar5[4] = (uint)pbVar47;
          puVar5[2] = (uint)puStack_b8 | 1;
          puVar5[3] = uVar10;
        }
        func_0x0ca00680(pbVar47,uVar44,uVar10 + 1);
      }
      puVar5[5] = (uint)puStack_98;
      puVar5[6] = uStack_94;
    }
    fVar51 = fRam2013d9c0;
    fVar54 = (float)(uRam2013d9bc + 1);
    fVar53 = (float)puVar37 * fRam2013d9c0;
    puVar32 = (uint *)0x0;
    puVar5[1] = (uint)puVar17;
    *puVar5 = 0;
    if (fVar54 == fVar53 || fVar54 < fVar53 != (NAN(fVar54) || NAN(fVar53))) {
      puVar39 = puRam2013d9b0;
      if (puVar37 != (uint *)0x0) goto LAB_0c94f288;
      puVar39 = (uint *)0x1;
    }
    else {
      puVar39 = (uint *)((int)puVar37 * 2);
      if (puVar37 < (uint *)0x3) {
        puVar39 = (uint *)((int)puVar39 + 1);
      }
      else if (((uint)((int)puVar37 + -1) & (uint)puVar37) != 0) {
        puVar39 = (uint *)((int)puVar39 + 1);
      }
    }
    fVar51 = (float)FPRoundInt(fVar54 / fVar51,0x20,1,0);
    puVar40 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
    if (puVar40 < puVar39) {
      puVar40 = puVar39;
    }
    if (puVar40 == (uint *)0x1) {
      if ((uint *)0x1 < puRam2013d9b4) {
        puVar40 = (uint *)0x2;
        puVar39 = (uint *)0x1;
        goto LAB_0c94f4fe;
      }
      puVar37 = (uint *)FUN_0c689664(8);
      if (puRam2013d9b0 != (uint *)0x0) {
        puVar40 = (uint *)0x2;
        puVar32 = puRam2013d9b0;
        puRam2013d9b0 = puVar37;
        goto LAB_0c94f3ec;
      }
      puRam2013d9b0 = puVar37;
      *puVar37 = 0;
      puVar40 = (uint *)0x2;
      puRam2013d9b4 = (uint *)0x2;
    }
    else {
      puVar39 = (uint *)((int)puVar40 + -1);
      if (((uint)puVar39 & (uint)puVar40) != 0) {
        puVar40 = (uint *)FUN_0c14b6ec(puVar40);
      }
      if (puVar40 <= puRam2013d9b4) {
LAB_0c94f4fe:
        puVar37 = puRam2013d9b4;
        if (puRam2013d9b4 <= puVar40) goto LAB_0c94f492;
        fVar51 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
        puVar36 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
        puVar48 = puVar40;
        if ((puRam2013d9b4 < (uint *)0x3) ||
           (puVar39 = (uint *)((int)puRam2013d9b4 + -1), ((uint)puVar39 & (uint)puRam2013d9b4) != 0)
           ) {
          puVar36 = (uint *)FUN_0c14b6ec();
          if (puVar40 < puVar36) {
LAB_0c94f614:
            puVar48 = puVar36;
            if (puVar37 <= puVar36) goto LAB_0c94f48e;
          }
          else {
LAB_0c94f740:
            puVar37 = puRam2013d9b0;
            if (puVar40 == (uint *)0x0) {
              bVar49 = puRam2013d9b0 != (uint *)0x0;
              puVar39 = puRam2013d9b0;
              puRam2013d9b0 = puVar40;
              if (bVar49) {
                FUN_0c688864(puVar37,(int)puRam2013d9b4 << 2);
                puVar39 = puRam2013d9b0;
              }
              puStack_b4 = (uint *)((int)puVar17 << 2);
              puVar37 = (uint *)0x0;
              puRam2013d9b4 = puVar40;
              goto LAB_0c94f288;
            }
          }
LAB_0c94f54c:
          bVar50 = (uint *)0x3fffffff < puVar48;
          bVar49 = puVar48 == (uint *)0x40000000;
          if (bVar50) goto LAB_0c94fd6c;
        }
        else {
          if ((uint *)0x1 < puVar36) {
            puVar39 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar36 + -1)));
            puVar36 = (uint *)(1 << ((uint)puVar39 & 0xff));
            if (puVar40 < puVar36) goto LAB_0c94f614;
            goto LAB_0c94f54c;
          }
          if (puVar36 <= puVar40) goto LAB_0c94f740;
          puVar48 = (uint *)0x1;
        }
        puVar32 = (uint *)FUN_0c689664((int)puVar48 * 4);
        puVar37 = puRam2013d9b0;
        bVar49 = puRam2013d9b0 != (uint *)0x0;
        puRam2013d9b0 = puVar32;
        if (bVar49) {
          FUN_0c688864(puVar37,(int)puRam2013d9b4 << 2);
        }
        puVar32 = (uint *)0x0;
        puRam2013d9b4 = puVar48;
        *puRam2013d9b0 = 0;
        if (puVar48 == (uint *)0x1) {
          if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
          puVar37 = (uint *)puRam2013d9b8[1];
        }
        else {
          iVar3 = 4;
          do {
            pbVar47 = (byte *)((int)puRam2013d9b0 + iVar3);
            pbVar47[0] = 0;
            puVar40 = puRam2013d9b8;
            pbVar47[1] = 0;
            pbVar47[2] = 0;
            pbVar47[3] = 0;
            iVar3 = iVar3 + 4;
          } while ((int)puVar48 * 4 != iVar3);
          if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
          puVar32 = (uint *)((int)puVar48 + -1);
          puVar37 = (uint *)puRam2013d9b8[1];
          if (((uint)puVar32 & (uint)puVar48) != 0) {
            if (puVar48 <= puVar37) {
              puVar37 = (uint *)((int)puVar37 - (int)puVar48 * ((uint)puVar37 / (uint)puVar48));
            }
            puRam2013d9b0[(int)puVar37] = 0x2013d9b8;
            puVar32 = (uint *)*puVar40;
            do {
              while( true ) {
                puVar39 = puVar32;
                if (puVar39 == (uint *)0x0) goto LAB_0c94f48e;
                puVar36 = (uint *)puVar39[1];
                if (puVar48 <= puVar36) {
                  puVar36 = (uint *)((int)puVar36 - (int)puVar48 * ((uint)puVar36 / (uint)puVar48));
                }
                if (puVar36 != puVar37) break;
LAB_0c94f5fe:
                puVar32 = (uint *)*puVar39;
                puVar37 = puVar36;
                puVar40 = puVar39;
              }
              if (puRam2013d9b0[(int)puVar36] == 0) {
                puRam2013d9b0[(int)puVar36] = (uint)puVar40;
                goto LAB_0c94f5fe;
              }
              *puVar40 = *puVar39;
              *puVar39 = *(uint *)puRam2013d9b0[(int)puVar36];
              *(uint **)puRam2013d9b0[(int)puVar36] = puVar39;
              puVar32 = (uint *)*puVar40;
            } while( true );
          }
        }
        puVar48 = puRam2013d9b8;
        puVar37 = (uint *)((uint)puVar37 & (uint)puVar32);
        puRam2013d9b0[(int)puVar37] = 0x2013d9b8;
        puVar40 = (uint *)*puVar48;
        if (puVar40 == (uint *)0x0) goto LAB_0c94f48e;
        goto LAB_0c94fcdc;
      }
      bVar50 = (uint *)0x3fffffff < puVar40;
      bVar49 = puVar40 == (uint *)0x40000000;
      if (bVar50) goto LAB_0c94fd6c;
      puVar37 = (uint *)FUN_0c689664((int)puVar40 << 2);
      bVar49 = puRam2013d9b0 != (uint *)0x0;
      puVar32 = puRam2013d9b0;
      puRam2013d9b0 = puVar37;
      if (bVar49) {
LAB_0c94f3ec:
        FUN_0c688864(puVar32,(int)puRam2013d9b4 << 2);
      }
      pbVar47 = (byte *)0x0;
      puRam2013d9b4 = puVar40;
      *puRam2013d9b0 = 0;
      if (puVar40 == (uint *)0x1) {
        if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
        puVar37 = (uint *)puRam2013d9b8[1];
        goto LAB_0c94f68e;
      }
    }
    iVar3 = 4;
    do {
      pbVar47 = (byte *)((int)puRam2013d9b0 + iVar3);
      pbVar47[0] = 0;
      puVar32 = puRam2013d9b8;
      pbVar47[1] = 0;
      pbVar47[2] = 0;
      pbVar47[3] = 0;
      iVar3 = iVar3 + 4;
    } while (iVar3 != (int)puVar40 * 4);
    if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
    pbVar47 = (byte *)((int)puVar40 + -1);
    puVar37 = (uint *)puRam2013d9b8[1];
    if (((uint)pbVar47 & (uint)puVar40) == 0) {
LAB_0c94f68e:
      puVar32 = puRam2013d9b8;
      puRam2013d9b0[(uint)puVar37 & (uint)pbVar47] = 0x2013d9b8;
      uVar10 = (uint)puVar37 & (uint)pbVar47;
      puVar37 = (uint *)*puVar32;
      do {
        puVar40 = puVar37;
        if (puVar40 == (uint *)0x0) goto LAB_0c94f48e;
        uVar44 = puVar40[1] & (uint)pbVar47;
        if (uVar44 != uVar10) {
          if (puRam2013d9b0[uVar44] == 0) {
            puRam2013d9b0[uVar44] = (uint)puVar32;
          }
          else {
            *puVar32 = *puVar40;
            *puVar40 = *(uint *)puRam2013d9b0[uVar44];
            *(uint **)puRam2013d9b0[uVar44] = puVar40;
            uVar44 = uVar10;
            puVar40 = puVar32;
          }
        }
        uVar10 = uVar44;
        puVar37 = (uint *)*puVar40;
        puVar32 = puVar40;
      } while( true );
    }
    if (puVar40 <= puVar37) {
      puVar37 = (uint *)((int)puVar37 - (int)puVar40 * ((uint)puVar37 / (uint)puVar40));
    }
    puRam2013d9b0[(int)puVar37] = 0x2013d9b8;
    puVar39 = (uint *)*puVar32;
    do {
      while( true ) {
        puVar48 = puVar39;
        if (puVar48 == (uint *)0x0) goto LAB_0c94f48e;
        puVar36 = (uint *)puVar48[1];
        if (puVar40 <= puVar36) {
          puVar36 = (uint *)((int)puVar36 - (int)puVar40 * ((uint)puVar36 / (uint)puVar40));
        }
        if (puVar36 != puVar37) break;
LAB_0c94f486:
        puVar39 = (uint *)*puVar48;
        puVar37 = puVar36;
        puVar32 = puVar48;
      }
      if (puRam2013d9b0[(int)puVar36] == 0) {
        puRam2013d9b0[(int)puVar36] = (uint)puVar32;
        goto LAB_0c94f486;
      }
      *puVar32 = *puVar48;
      *puVar48 = *(uint *)puRam2013d9b0[(int)puVar36];
      *(uint **)puRam2013d9b0[(int)puVar36] = puVar48;
      puVar39 = (uint *)*puVar32;
    } while( true );
  }
  puVar32 = (uint *)0x0;
  do {
    puRam2013d9b0[(int)puVar32] = 0;
    puVar5 = puRam2013d9b8;
    puVar32 = (uint *)((int)puVar32 + 1);
  } while (puVar37 != puVar32);
  puRam2013d9b8 = (uint *)0x0;
  uRam2013d9bc = 0;
  if (puVar5 == (uint *)0x0) goto LAB_0c94f118;
  puStack_bc = (uint *)auStack_a4;
  puVar37 = puVar5 + 2;
  FUN_0c15daf8(puVar37,puStack_bc);
  puVar5[5] = (uint)puStack_98;
  *(byte *)(puVar5 + 6) = (byte)uStack_94;
  if ((int)((uint)(byte)puVar5[2] << 0x1f) < 0) {
    puVar39 = (uint *)puVar5[3];
    puVar17 = (uint *)puVar5[4];
  }
  else {
    puVar39 = (uint *)(uint)(byte)((byte)puVar5[2] >> 1);
    puVar17 = (uint *)((int)puVar5 + 9);
  }
  puVar48 = (uint *)*puVar5;
  puVar32 = puVar17;
  puVar40 = puVar39;
  if ((uint *)0x3 < puVar39) {
    puVar4 = (uint *)(((uint)(puVar39 + -1) & 0xfffffffc) + 4 + (int)puVar17);
    puVar36 = puVar39;
    do {
      puVar32 = puVar17 + 1;
      puVar36 = (uint *)((int)puVar36 * 0x5bd1e995 ^
                        (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar17 = puVar32;
    } while (puVar32 != puVar4);
    puVar40 = (uint *)((uint)puVar39 & 3);
    puVar17 = puVar4;
    puVar39 = puVar36;
  }
  if (puVar40 == (uint *)0x2) {
LAB_0c94f8fe:
    puVar39 = (uint *)((uint)puVar39 ^ (uint)*(byte *)((int)puVar17 + 1) << 8);
LAB_0c94ef92:
    puVar32 = (uint *)0x5bd1e995;
    puVar39 = (uint *)(((uint)(byte)*puVar17 ^ (uint)puVar39) * 0x5bd1e995);
  }
  else {
    if (puVar40 == (uint *)0x3) {
      puVar39 = (uint *)((uint)puVar39 ^ (uint)*(byte *)((int)puVar17 + 2) << 0x10);
      goto LAB_0c94f8fe;
    }
    if (puVar40 == (uint *)0x1) goto LAB_0c94ef92;
  }
  uVar10 = ((uint)puVar39 ^ (uint)puVar39 >> 0xd) * 0x5bd1e995;
  puVar39 = (uint *)(uVar10 ^ uVar10 >> 0xf);
  puVar5[1] = (uint)puVar39;
  puVar36 = puRam2013d9b4;
  if (puRam2013d9b4 == (uint *)0x0) {
    fVar51 = (float)FPRoundInt((float)(uRam2013d9bc + 1) / fRam2013d9c0,0x20,1,0);
    puVar17 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
    if (puVar17 < (uint *)0x2) {
      puVar37 = (uint *)FUN_0c689664(8);
      if (puRam2013d9b0 != (uint *)0x0) {
        puVar17 = (uint *)0x2;
        puVar32 = puRam2013d9b0;
        puRam2013d9b0 = puVar37;
        goto LAB_0c94f808;
      }
      puRam2013d9b0 = puVar37;
      *puVar37 = 0;
      puVar17 = (uint *)0x2;
      puRam2013d9b4 = (uint *)0x2;
LAB_0c94f81e:
      iVar3 = 4;
      do {
        pbVar47 = (byte *)((int)puRam2013d9b0 + iVar3);
        pbVar47[0] = 0;
        puVar37 = puRam2013d9b8;
        pbVar47[1] = 0;
        pbVar47[2] = 0;
        pbVar47[3] = 0;
        iVar3 = iVar3 + 4;
      } while (iVar3 != (int)puVar17 * 4);
      puVar36 = puRam2013d9b4;
      if (puRam2013d9b8 != (uint *)0x0) {
        pbVar47 = (byte *)((int)puVar17 + -1);
        puVar32 = (uint *)puRam2013d9b8[1];
        if (((uint)pbVar47 & (uint)puVar17) == 0) goto LAB_0c94faf2;
        if (puVar17 <= puVar32) {
          puVar32 = (uint *)((int)puVar32 - (int)puVar17 * ((uint)puVar32 / (uint)puVar17));
        }
        puRam2013d9b0[(int)puVar32] = 0x2013d9b8;
        puVar40 = (uint *)*puVar37;
        while (puVar39 = puVar40, puVar36 = puRam2013d9b4, puVar39 != (uint *)0x0) {
          while( true ) {
            puVar36 = (uint *)puVar39[1];
            if (puVar17 <= puVar36) {
              puVar36 = (uint *)((int)puVar36 - (int)puVar17 * ((uint)puVar36 / (uint)puVar17));
            }
            if (puVar36 == puVar32) goto LAB_0c94f896;
            if (puRam2013d9b0[(int)puVar36] == 0) break;
            *puVar37 = *puVar39;
            *puVar39 = *(uint *)puRam2013d9b0[(int)puVar36];
            *(uint **)puRam2013d9b0[(int)puVar36] = puVar39;
            puVar39 = (uint *)*puVar37;
            puVar36 = puRam2013d9b4;
            if (puVar39 == (uint *)0x0) goto LAB_0c94f8a0;
          }
          puRam2013d9b0[(int)puVar36] = (uint)puVar37;
LAB_0c94f896:
          puVar32 = puVar36;
          puVar37 = puVar39;
          puVar40 = (uint *)*puVar39;
        }
      }
    }
    else {
      if (puVar17 == (uint *)0x0) {
        puVar17 = (uint *)0x1;
      }
      puVar39 = (uint *)((int)puVar17 + -1);
      if (((uint)puVar39 & (uint)puVar17) != 0) goto LAB_0c94fac6;
LAB_0c94f7f2:
      bVar50 = (uint *)0x3fffffff < puVar17;
      bVar49 = puVar17 == (uint *)0x40000000;
      if (bVar50) goto LAB_0c94fd6c;
      puVar37 = (uint *)FUN_0c689664((int)puVar17 << 2);
      bVar49 = puRam2013d9b0 != (uint *)0x0;
      puVar32 = puRam2013d9b0;
      puRam2013d9b0 = puVar37;
      if (bVar49) {
LAB_0c94f808:
        FUN_0c688864(puVar32,(int)puRam2013d9b4 << 2);
      }
      pbVar47 = (byte *)0x0;
      puRam2013d9b4 = puVar17;
      *puRam2013d9b0 = 0;
      if (puVar17 != (uint *)0x1) goto LAB_0c94f81e;
      puVar36 = puRam2013d9b4;
      if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f8a0;
      puVar32 = (uint *)puRam2013d9b8[1];
LAB_0c94faf2:
      puVar37 = puRam2013d9b8;
      puRam2013d9b0[(uint)puVar32 & (uint)pbVar47] = 0x2013d9b8;
      uVar10 = (uint)puVar32 & (uint)pbVar47;
      puVar32 = (uint *)*puVar37;
      while (puVar40 = puVar32, puVar36 = puRam2013d9b4, puVar40 != (uint *)0x0) {
        uVar44 = puVar40[1] & (uint)pbVar47;
        if (uVar44 != uVar10) {
          if (puRam2013d9b0[uVar44] == 0) {
            puRam2013d9b0[uVar44] = (uint)puVar37;
          }
          else {
            *puVar37 = *puVar40;
            *puVar40 = *(uint *)puRam2013d9b0[uVar44];
            *(uint **)puRam2013d9b0[uVar44] = puVar40;
            uVar44 = uVar10;
            puVar40 = puVar37;
          }
        }
        uVar10 = uVar44;
        puVar37 = puVar40;
        puVar32 = (uint *)*puVar40;
      }
    }
LAB_0c94f8a0:
    uVar10 = (uint)puVar36 & (uint)((int)puVar36 + -1);
    puVar39 = (uint *)puVar5[1];
    puVar37 = puRam2013d9b0;
    puVar32 = (uint *)((int)puVar36 + -1);
joined_r0x0c94f08a:
    puRam2013d9b0 = puVar37;
    if (uVar10 == 0) {
      puVar39 = (uint *)((uint)puVar39 & (uint)puVar32);
LAB_0c94f8bc:
      uVar10 = 0;
      puVar8 = (undefined4 *)puVar37[(int)puVar39];
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c94f0a4;
LAB_0c94f8c6:
      *puVar5 = (uint)puRam2013d9b8;
      puRam2013d9b8 = puVar5;
      puRam2013d9b0[(int)puVar39] = 0x2013d9b8;
      puVar37 = puRam2013d9b0;
      puVar17 = puVar5;
      if (*puVar5 != 0) {
        puVar40 = *(uint **)(*puVar5 + 4);
        if (uVar10 == 0) {
          puVar40 = (uint *)((uint)puVar40 & (uint)puVar32);
        }
        else if (puVar36 <= puVar40) {
          puVar40 = (uint *)((int)puVar40 - (int)puVar36 * ((uint)puVar40 / (uint)puVar36));
        }
        puRam2013d9b0[(int)puVar40] = (uint)puVar5;
        puVar32 = puVar37;
      }
    }
    else {
      if (puVar36 <= puVar39) {
        puVar39 = (uint *)((int)puVar39 - (int)puVar36 * ((uint)puVar39 / (uint)puVar36));
      }
      puVar8 = (undefined4 *)puVar37[(int)puVar39];
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c94f8c6;
LAB_0c94f0a4:
      puVar32 = (uint *)*puVar8;
      *puVar5 = (uint)puVar32;
      *puVar8 = puVar5;
      puVar17 = puVar5;
    }
    uRam2013d9bc = uRam2013d9bc + 1;
LAB_0c94f0b4:
    puVar5 = puVar17;
    if (puVar48 == (uint *)0x0) goto LAB_0c94f2a0;
    puVar32 = (uint *)(uint)(byte)puVar48[2];
    puVar37 = (uint *)*puVar48;
    if ((int)puVar32 << 0x1f < 0) goto LAB_0c94f0e8;
    do {
      FUN_0c688864(puVar48,0x1c);
      puVar48 = puVar37;
      while( true ) {
        if (puVar48 == (uint *)0x0) goto LAB_0c94f2a0;
        puVar32 = (uint *)(uint)(byte)puVar48[2];
        puVar37 = (uint *)*puVar48;
        if (-1 < (int)puVar32 << 0x1f) break;
LAB_0c94f0e8:
        FUN_0c688864(puVar48[4],puVar48[2] & 0xfffffffe);
        FUN_0c688864(puVar48,0x1c);
        puVar48 = puVar37;
      }
    } while( true );
  }
  puVar32 = (uint *)((int)puRam2013d9b4 + -1);
  uVar10 = (uint)puRam2013d9b4 & (uint)puVar32;
  puStack_b4 = puVar32;
  if (uVar10 != 0) {
    puVar17 = puVar39;
    if (puRam2013d9b4 <= puVar39) {
      puVar17 = (uint *)((int)puVar39 - (int)puRam2013d9b4 * ((uint)puVar39 / (uint)puRam2013d9b4));
    }
    puVar8 = (undefined4 *)puRam2013d9b0[(int)puVar17];
    if (puVar8 != (undefined4 *)0x0) goto LAB_0c94efda;
LAB_0c94f946:
    fVar53 = (float)(uRam2013d9bc + 1);
    fVar51 = (float)puRam2013d9b4 * fRam2013d9c0;
    puVar37 = puRam2013d9b0;
    if (fVar53 == fVar51 || fVar53 < fVar51 != (NAN(fVar53) || NAN(fVar51)))
    goto joined_r0x0c94f08a;
LAB_0c94f96e:
    puVar37 = (uint *)((int)puVar36 * 2);
    if (puVar36 < (uint *)0x3) {
      fVar51 = (float)FPRoundInt(fVar53 / fRam2013d9c0,0x20,1,0);
      puVar39 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
      puVar17 = (uint *)((int)puVar37 + 1);
      if ((uint *)((int)puVar37 + 1) < puVar39) {
        puVar17 = puVar39;
      }
      puVar39 = (uint *)((int)puVar17 + -1);
      if (((uint)puVar39 & (uint)puVar17) == 0) goto LAB_0c94f7f2;
LAB_0c94fac6:
      puVar17 = (uint *)FUN_0c14b6ec(puVar17);
      puVar36 = puRam2013d9b4;
LAB_0c94f9a6:
      if (puVar36 < puVar17) goto LAB_0c94f7f2;
      if (puVar17 < puVar36) goto LAB_0c94f9b0;
      goto LAB_0c94f8a0;
    }
    fVar51 = (float)FPRoundInt(fVar53 / fRam2013d9c0,0x20,1,0);
    puVar39 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
    if (uVar10 != 0) {
      puVar37 = (uint *)((int)puVar37 + 1);
    }
    puVar17 = puVar37;
    if (puVar37 < puVar39) {
      puVar17 = puVar39;
    }
    if (puVar17 != (uint *)0x1) {
      puVar39 = (uint *)((int)puVar17 + -1);
      if (((uint)puVar39 & (uint)puVar17) != 0) goto LAB_0c94fac6;
      goto LAB_0c94f9a6;
    }
    puVar17 = (uint *)0x2;
LAB_0c94f9b0:
    fVar51 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
    puVar37 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
    puVar40 = puVar17;
    if (((uint *)0x2 < puVar36) &&
       (puVar39 = (uint *)((int)puVar36 + -1), ((uint)puVar39 & (uint)puVar36) == 0)) {
      if ((uint *)0x1 < puVar37) {
        puVar39 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar37 + -1)));
        puVar37 = (uint *)(1 << ((uint)puVar39 & 0xff));
        if (puVar17 < puVar37) goto LAB_0c94fae2;
        goto LAB_0c94f9f8;
      }
      puVar39 = puVar37;
      if (puVar37 <= puVar17) goto LAB_0c94fb82;
      puVar40 = (uint *)0x1;
LAB_0c94fa00:
      puVar32 = (uint *)FUN_0c689664((int)puVar40 * 4);
      puVar37 = puRam2013d9b0;
      bVar49 = puRam2013d9b0 != (uint *)0x0;
      puRam2013d9b0 = puVar32;
      if (bVar49) {
        FUN_0c688864(puVar37,(int)puRam2013d9b4 << 2);
      }
      pbVar47 = (byte *)0x0;
      puRam2013d9b4 = puVar40;
      *puRam2013d9b0 = 0;
      if (puVar40 == (uint *)0x1) {
        puVar36 = puRam2013d9b4;
        if (puRam2013d9b8 != (uint *)0x0) {
          puVar37 = (uint *)puRam2013d9b8[1];
LAB_0c94fd0c:
          puVar32 = puRam2013d9b8;
          puRam2013d9b0[(uint)puVar37 & (uint)pbVar47] = 0x2013d9b8;
          uVar10 = (uint)puVar37 & (uint)pbVar47;
          puVar37 = (uint *)*puVar32;
          while (puVar40 = puVar37, puVar36 = puRam2013d9b4, puVar40 != (uint *)0x0) {
            uVar44 = puVar40[1] & (uint)pbVar47;
            if (uVar44 != uVar10) {
              if (puRam2013d9b0[uVar44] == 0) {
                puRam2013d9b0[uVar44] = (uint)puVar32;
              }
              else {
                *puVar32 = *puVar40;
                *puVar40 = *(uint *)puRam2013d9b0[uVar44];
                *(uint **)puRam2013d9b0[uVar44] = puVar40;
                uVar44 = uVar10;
                puVar40 = puVar32;
              }
            }
            uVar10 = uVar44;
            puVar32 = puVar40;
            puVar37 = (uint *)*puVar40;
          }
        }
      }
      else {
        iVar3 = 4;
        do {
          pbVar47 = (byte *)((int)puRam2013d9b0 + iVar3);
          pbVar47[0] = 0;
          puVar32 = puRam2013d9b8;
          pbVar47[1] = 0;
          pbVar47[2] = 0;
          pbVar47[3] = 0;
          iVar3 = iVar3 + 4;
        } while ((int)puVar40 * 4 - iVar3 != 0);
        puVar36 = puRam2013d9b4;
        if (puRam2013d9b8 != (uint *)0x0) {
          pbVar47 = (byte *)((int)puVar40 + -1);
          puVar37 = (uint *)puRam2013d9b8[1];
          if (((uint)pbVar47 & (uint)puVar40) == 0) goto LAB_0c94fd0c;
          if (puVar40 <= puVar37) {
            puVar37 = (uint *)((int)puVar37 - (int)puVar40 * ((uint)puVar37 / (uint)puVar40));
          }
          puRam2013d9b0[(int)puVar37] = 0x2013d9b8;
          puVar17 = (uint *)*puVar32;
          while (puVar39 = puVar17, puVar36 = puRam2013d9b4, puVar39 != (uint *)0x0) {
            puVar36 = (uint *)puVar39[1];
            if (puVar40 <= puVar36) {
              puVar36 = (uint *)((int)puVar36 - (int)puVar40 * ((uint)puVar36 / (uint)puVar40));
            }
            if (puVar36 != puVar37) {
              if (puRam2013d9b0[(int)puVar36] == 0) {
                puRam2013d9b0[(int)puVar36] = (uint)puVar32;
              }
              else {
                *puVar32 = *puVar39;
                *puVar39 = *(uint *)puRam2013d9b0[(int)puVar36];
                *(uint **)puRam2013d9b0[(int)puVar36] = puVar39;
                puVar39 = puVar32;
                puVar36 = puVar37;
              }
            }
            puVar37 = puVar36;
            puVar32 = puVar39;
            puVar17 = (uint *)*puVar39;
          }
        }
      }
      goto LAB_0c94f8a0;
    }
    puVar37 = (uint *)FUN_0c14b6ec(puVar37);
    if (puVar17 < puVar37) {
LAB_0c94fae2:
      bVar49 = puVar36 <= puVar37;
      puVar40 = puVar37;
      puVar36 = puRam2013d9b4;
      if (bVar49) goto LAB_0c94f8a0;
LAB_0c94f9f8:
      bVar50 = (uint *)0x3fffffff < puVar40;
      bVar49 = puVar40 == (uint *)0x40000000;
      if (bVar50) goto LAB_0c94fd6c;
      goto LAB_0c94fa00;
    }
LAB_0c94fb82:
    puVar37 = puRam2013d9b0;
    if (puVar17 != (uint *)0x0) goto LAB_0c94f9f8;
    bVar49 = puRam2013d9b0 != (uint *)0x0;
    puRam2013d9b0 = puVar17;
    if (bVar49) {
      FUN_0c688864(puVar37,(int)puRam2013d9b4 << 2);
      puVar37 = puRam2013d9b0;
    }
    puVar32 = (uint *)0xffffffff;
    puVar39 = (uint *)puVar5[1];
    puVar36 = (uint *)0x0;
    puRam2013d9b4 = puVar17;
    goto LAB_0c94f8bc;
  }
  puVar17 = (uint *)((uint)puVar32 & (uint)puVar39);
  puVar8 = (undefined4 *)puRam2013d9b0[(int)puVar17];
  if (puVar8 == (undefined4 *)0x0) goto LAB_0c94f946;
LAB_0c94efda:
  puVar40 = (uint *)*puVar8;
  if (puVar40 == (uint *)0x0) goto LAB_0c94f946;
  puStack_c0 = puVar5;
  puStack_b8 = puVar48;
  do {
    puVar48 = (uint *)puVar40[1];
    if (puVar39 != puVar48) {
      if (uVar10 == 0) {
        while ((puVar32 = puStack_b4, puVar17 == (uint *)((uint)puVar48 & (uint)puStack_b4) &&
               (puVar40 = (uint *)*puVar40, puVar40 != (uint *)0x0))) {
          puVar48 = (uint *)puVar40[1];
          if (puVar39 == puVar48) goto LAB_0c94f016;
        }
      }
      else {
        while( true ) {
          if (puVar36 <= puVar48) {
            puVar32 = (uint *)((uint)puVar48 / (uint)puVar36);
            puVar48 = (uint *)((int)puVar48 - (int)puVar36 * (int)puVar32);
          }
          if ((puVar17 != puVar48) || (puVar40 = (uint *)*puVar40, puVar40 == (uint *)0x0)) break;
          puVar48 = (uint *)puVar40[1];
          if (puVar39 == puVar48) goto LAB_0c94f016;
        }
      }
LAB_0c94f04c:
      fVar53 = (float)(uRam2013d9bc + 1);
      fVar51 = (float)puVar36 * fRam2013d9c0;
      puVar5 = puStack_c0;
      puVar48 = puStack_b8;
      if (fVar53 != fVar51 && fVar53 < fVar51 == (NAN(fVar53) || NAN(fVar51))) goto LAB_0c94f96e;
      uVar10 = (uint)puVar36 & (uint)puStack_b4;
      puVar37 = puRam2013d9b0;
      puVar32 = puStack_b4;
      goto joined_r0x0c94f08a;
    }
LAB_0c94f016:
    bVar19 = (byte)puVar40[2];
    if ((bVar19 & 1) == 0) {
      puVar32 = (uint *)(uint)(bVar19 >> 1);
      if ((int)((uint)(byte)*puVar37 << 0x1f) < 0) goto LAB_0c94f762;
      if (puVar32 != (uint *)(uint)(byte)((byte)*puVar37 >> 1)) goto LAB_0c94f046;
      pbVar47 = (byte *)((int)puVar5 + 9);
LAB_0c94f77a:
      puVar48 = puStack_b8;
      if (puVar32 != (uint *)0x0) {
        pbVar47 = pbVar47 + -1;
        puVar4 = puVar40 + 2;
        do {
          puVar4 = (uint *)((int)puVar4 + 1);
          pbVar47 = pbVar47 + 1;
          if (*(byte *)puVar4 != *pbVar47) goto LAB_0c94f046;
        } while ((byte *)((int)puVar40 + (int)((int)puVar32 + (8 - (int)puVar4))) != (byte *)0x0);
      }
      goto LAB_0c94f0b4;
    }
    puVar32 = (uint *)puVar40[3];
    if ((int)((uint)(byte)*puVar37 << 0x1f) < 0) {
LAB_0c94f762:
      if ((uint *)puVar5[3] == puVar32) {
        pbVar47 = (byte *)puVar5[4];
        if ((bVar19 & 1) == 0) goto LAB_0c94f77a;
        uVar44 = puVar40[4];
        goto LAB_0c94f03c;
      }
    }
    else if (puVar32 == (uint *)(uint)(byte)((byte)*puVar37 >> 1)) {
      uVar44 = puVar40[4];
      pbVar47 = (byte *)((int)puVar5 + 9);
LAB_0c94f03c:
      iVar3 = FUN_0c130b48(uVar44,pbVar47);
      puVar48 = puStack_b8;
      if (iVar3 == 0) goto LAB_0c94f0b4;
    }
LAB_0c94f046:
    puVar40 = (uint *)*puVar40;
    if (puVar40 == (uint *)0x0) goto LAB_0c94f04c;
  } while( true );
LAB_0c94da40:
  in_lr = (uint)(bVar19 >> 1);
  if (unaff_r9 == (byte *******)(uint)(bVar19 >> 1)) goto code_r0x0c94da4a;
  goto LAB_0c94da16;
code_r0x0c94da4a:
  if (unaff_r9 == (byte *******)0x0) goto LAB_0c94da6a;
  goto code_r0x0c94da50;
code_r0x0c94e6e2:
  if (pppppppbVar27 <= pppppppbVar9) goto LAB_0c94e6e6;
LAB_0c94e750:
  if ((byte *******)pppppppbVar35[1] == (byte *******)0x0) goto LAB_0c94e7c0;
  pppppppbVar9 = (byte *******)pppppppbVar35[1];
  pppppppbVar20 = pppppppbVar35 + 1;
  goto LAB_0c94e718;
LAB_0c94da6a:
  piVar38 = (int *)unaff_r7[1];
  if (unaff_r7[2] == 0) {
LAB_0c94da74:
    pbVar47 = (byte *)unaff_r7[5] + 1;
    uVar44 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar10 = uVar44;
    pbVar7 = pbVar47;
    if (3 < uVar44) goto LAB_0c94d88c;
LAB_0c94da88:
    uVar33 = uVar10;
    uVar44 = uVar10;
    pbVar47 = pbVar7;
    if (uVar10 != 2) goto LAB_0c94d8c4;
LAB_0c94da94:
    uVar10 = uVar10 ^ (uint)pbVar7[1] << 8;
  }
  else {
LAB_0c94d87e:
    uVar44 = *(uint *)(unaff_r7[5] + 4);
    pbVar47 = *(byte **)(unaff_r7[5] + 8);
    uVar10 = uVar44;
    pbVar7 = pbVar47;
    if (uVar44 < 4) goto LAB_0c94da88;
LAB_0c94d88c:
    pbVar7 = pbVar47 + (uVar44 - 4 & 0xfffffffc) + 4;
    pbVar6 = pbVar47;
    uVar10 = uVar44;
    do {
      pbVar11 = pbVar6 + 4;
      uVar10 = uVar10 * 0x5bd1e995 ^
               (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar6 = pbVar11;
    } while (pbVar11 != pbVar7);
    uVar33 = uVar44 & 3;
    if (uVar33 == 2) goto LAB_0c94da94;
LAB_0c94d8c4:
    if (uVar33 == 3) {
      uVar10 = uVar10 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
    }
    else if (uVar33 != 1) goto LAB_0c94d8d8;
  }
  uVar10 = (*pbVar7 ^ uVar10) * 0x5bd1e995;
LAB_0c94d8d8:
  if (unaff_r8 != 0) {
    uVar33 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    uVar10 = unaff_r8 - 1;
    uVar33 = uVar33 ^ uVar33 >> 0xf;
    unaff_r7[5] = uVar10 & unaff_r8;
    if ((uVar10 & unaff_r8) == 0) {
      uVar46 = uVar33 & uVar10;
    }
    else {
      uVar46 = uVar33;
      if (unaff_r8 <= uVar33) {
        uVar46 = uVar33 - unaff_r8 * (uVar33 / unaff_r8);
      }
    }
    piVar21 = *(int **)(*piVar38 + uVar46 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar22 = piVar21[1];
        if (uVar33 == uVar22) {
LAB_0c94d93a:
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar7 = (byte *)(piVar21 + 2);
          if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c94d946;
LAB_0c94dac6:
          if (uVar44 == uVar22 >> 1) {
            if (uVar44 == 0) goto LAB_0c94daf2;
            pbVar11 = pbVar47 + -1;
            pbVar6 = pbVar7;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar11 = pbVar11 + 1;
              if (*pbVar6 != *pbVar11) break;
              if (pbVar7 + ((uVar22 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c94daf2;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (unaff_r8 <= uVar22) {
                uVar22 = uVar22 - unaff_r8 * (uVar22 / unaff_r8);
              }
              if (uVar46 != uVar22) {
                return;
              }
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) {
                return;
              }
              uVar22 = piVar21[1];
            } while (uVar33 != uVar22);
            goto LAB_0c94d93a;
          }
          do {
            if (uVar46 != (uVar22 & uVar10)) {
              return;
            }
            piVar21 = (int *)*piVar21;
            if (piVar21 == (int *)0x0) {
              return;
            }
            uVar22 = piVar21[1];
          } while (uVar22 != uVar33);
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar7 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c94dac6;
LAB_0c94d946:
          if (*(uint *)(pbVar7 + 4) == uVar44) {
            uVar2 = *(undefined4 *)(pbVar7 + 8);
            unaff_r7[4] = (int)pbVar47;
            iVar3 = FUN_0c130b48(uVar2,pbVar47,uVar44);
            pbVar47 = (byte *)unaff_r7[4];
            if (iVar3 == 0) {
LAB_0c94daf2:
              piVar12 = *(int **)(unaff_r7[3] + 8);
              if (piVar12 == (int *)0x0) {
                return;
              }
              piVar21 = piVar21 + 6;
              do {
                piVar34 = *(int **)(pbVar7 + 0x10);
                piVar13 = piVar21;
                piVar38 = piVar21;
                if (piVar34 != (int *)0x0) {
                  iVar3 = piVar34[4];
                  do {
                    piVar13 = piVar34;
                    if (piVar12[2] < iVar3) {
                      piVar23 = (int *)*piVar34;
                      piVar38 = piVar34;
                    }
                    else {
                      if (piVar12[2] <= iVar3) {
                        if (*piVar38 != 0) goto LAB_0c94dc10;
                        break;
                      }
                      piVar23 = (int *)piVar34[1];
                      piVar38 = piVar34 + 1;
                    }
                    if (piVar23 == (int *)0x0) break;
                    iVar3 = piVar23[4];
                    piVar34 = piVar23;
                  } while( true );
                }
                piVar34 = (int *)FUN_0c689664(0x14);
                iVar3 = piVar12[2];
                *piVar34 = 0;
                piVar34[1] = 0;
                piVar34[4] = iVar3;
                piVar34[2] = (int)piVar13;
                *piVar38 = (int)piVar34;
                iVar3 = **(int **)(pbVar7 + 0xc);
                if (iVar3 != 0) {
                  *(int *)(pbVar7 + 0xc) = iVar3;
                  piVar34 = (int *)*piVar38;
                }
                piVar38 = *(int **)(pbVar7 + 0x10);
                bVar49 = piVar38 == piVar34;
                if (bVar49) {
                  iVar3 = 1;
                }
                uVar18 = (undefined1)iVar3;
                if (!bVar49) {
                  uVar18 = 0;
                }
                *(undefined1 *)(piVar34 + 3) = uVar18;
                if (!bVar49) {
                  do {
                    piVar13 = (int *)piVar34[2];
                    if ((char)piVar13[3] != '\0') break;
                    piVar24 = (int *)piVar13[2];
                    piVar23 = (int *)*piVar24;
                    if (piVar13 == piVar23) {
                      piVar23 = (int *)piVar24[1];
                      if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                        if ((int *)*piVar13 != piVar34) {
                          piVar38 = (int *)piVar13[1];
                          iVar3 = *piVar38;
                          piVar13[1] = iVar3;
                          if (iVar3 != 0) {
                            *(int **)(iVar3 + 8) = piVar13;
                            piVar24 = (int *)piVar13[2];
                          }
                          piVar38[2] = (int)piVar24;
                          piVar34 = (int *)*piVar24;
                          if (piVar13 == piVar34) {
                            *piVar24 = (int)piVar38;
                          }
                          if (piVar13 != piVar34) {
                            piVar24[1] = (int)piVar38;
                          }
                          *piVar38 = (int)piVar13;
                          piVar13[2] = (int)piVar38;
                          piVar24 = (int *)piVar38[2];
                          piVar13 = piVar38;
                        }
                        *(undefined1 *)(piVar13 + 3) = 1;
                        iVar14 = *piVar24;
                        *(undefined1 *)(piVar24 + 3) = 0;
                        iVar3 = *(int *)(iVar14 + 4);
                        *piVar24 = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar24;
                        }
                        piVar34 = (int *)piVar24[2];
                        *(int **)(iVar14 + 8) = piVar34;
                        piVar38 = (int *)*piVar34;
                        if (piVar38 == piVar24) {
                          *piVar34 = iVar14;
                        }
                        if (piVar38 != piVar24) {
                          piVar34[1] = iVar14;
                        }
                        *(int **)(iVar14 + 4) = piVar24;
                        piVar24[2] = iVar14;
                        break;
                      }
                    }
                    else if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                      if ((int *)*piVar13 == piVar34) {
                        iVar3 = piVar34[1];
                        *piVar13 = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar13;
                          piVar24 = (int *)piVar13[2];
                        }
                        piVar34[2] = (int)piVar24;
                        piVar38 = (int *)*piVar24;
                        if (piVar13 == piVar38) {
                          *piVar24 = (int)piVar34;
                        }
                        if (piVar13 != piVar38) {
                          piVar24[1] = (int)piVar34;
                        }
                        piVar34[1] = (int)piVar13;
                        piVar13[2] = (int)piVar34;
                        piVar24 = (int *)piVar34[2];
                        piVar13 = piVar34;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      piVar38 = (int *)piVar24[1];
                      *(undefined1 *)(piVar24 + 3) = 0;
                      iVar3 = *piVar38;
                      piVar24[1] = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar24;
                      }
                      puVar8 = (undefined4 *)piVar24[2];
                      piVar38[2] = (int)puVar8;
                      piVar34 = (int *)*puVar8;
                      if (piVar34 == piVar24) {
                        *puVar8 = piVar38;
                      }
                      if (piVar34 != piVar24) {
                        puVar8[1] = piVar38;
                      }
                      *piVar38 = (int)piVar24;
                      piVar24[2] = (int)piVar38;
                      *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
                      goto LAB_0c94dc10;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    *(bool *)(piVar24 + 3) = piVar38 == piVar24;
                    *(undefined1 *)(piVar23 + 3) = 1;
                    piVar34 = piVar24;
                  } while (piVar38 != piVar24);
                }
                *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
LAB_0c94dc10:
                piVar12 = (int *)*piVar12;
                if (piVar12 == (int *)0x0) {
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


