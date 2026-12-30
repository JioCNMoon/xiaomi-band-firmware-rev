// FUN_0c910800 @ 0xc910800  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c912822) */
/* WARNING: Removing unreachable block (ram,0x0c91282e) */
/* WARNING: Removing unreachable block (ram,0x0c91283a) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffecc : 0x0c913c4a */
/* WARNING: Removing unreachable block (ram,0x0c912f32) */
/* WARNING: Removing unreachable block (ram,0x0c91264c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c910800(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  undefined1 auVar1 [4];
  undefined *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte **********ppppppppppbVar7;
  undefined *puVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *********pppppppppbVar12;
  char *pcVar13;
  byte ***********pppppppppppbVar14;
  int *piVar15;
  byte *******pppppppbVar16;
  byte **********ppppppppppbVar17;
  undefined1 uVar18;
  byte bVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  uint uVar24;
  int *piVar25;
  int *piVar26;
  byte *******pppppppbVar27;
  byte ********ppppppppbVar28;
  byte ***********pppppppppppbVar29;
  byte ***********pppppppppppbVar30;
  byte ***********pppppppppppbVar31;
  byte ********ppppppppbVar32;
  byte ***********pppppppppppbVar33;
  byte ***********pppppppppppbVar34;
  byte ***********pppppppppppbVar35;
  byte *********pppppppppbVar36;
  int unaff_r4;
  byte *pbVar37;
  uint uVar38;
  uint uVar39;
  int *piVar40;
  int *piVar41;
  byte ***********pppppppppppbVar42;
  int *unaff_r5;
  byte ***********pppppppppppbVar43;
  undefined4 *unaff_r7;
  undefined1 *puVar44;
  uint uVar45;
  byte *******pppppppbVar46;
  byte ***********unaff_r9;
  int iVar47;
  int iVar48;
  byte ***********pppppppppppbVar49;
  int unaff_r11;
  byte ********ppppppppbVar50;
  byte ***********pppppppppppbVar51;
  byte *********pppppppppbVar52;
  bool bVar53;
  char cVar54;
  float fVar55;
  byte **********ppppppppppbVar56;
  float fVar57;
  float fVar58;
  undefined8 uVar59;
  undefined1 auStack_138 [4];
  int iStack_134;
  uint uStack_130;
  int *piStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  byte ***********pppppppppppbStack_120;
  byte ***********pppppppppppbStack_11c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  byte ***********pppppppppppbStack_10c;
  byte ***********pppppppppppbStack_108;
  byte ***********pppppppppppbStack_104;
  byte ***********pppppppppppbStack_100;
  byte ***********pppppppppppbStack_fc;
  undefined1 auStack_f8 [4];
  char cStack_f4;
  undefined1 uStack_f3;
  undefined2 uStack_f2;
  byte **********ppppppppppbStack_f0;
  byte **********ppppppppppbStack_ec;
  byte **********ppppppppppbStack_e8;
  undefined4 uStack_e4;
  byte ***********pppppppppppbStack_e0;
  undefined *puStack_dc;
  uint uStack_d8;
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  byte **********ppppppppppbStack_c8;
  undefined *puStack_c4;
  undefined *puStack_c0;
  uint uStack_bc;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  undefined *puStack_a4;
  uint uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_94;
  byte **********ppppppppppbStack_90;
  byte ***********pppppppppppbStack_8c;
  byte ***********pppppppppppbStack_88;
  byte ***********pppppppppppbStack_84;
  undefined1 *puStack_80;
  byte ***********pppppppppppbStack_7c;
  byte ***********pppppppppppbStack_78;
  byte ***********pppppppppppbStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte ***********pppppppppppbStack_68;
  byte ***********pppppppppppbStack_64;
  byte ***********pppppppppppbStack_60;
  byte ***********pppppppppppbStack_5c;
  byte ***********pppppppppppbStack_58;
  byte ***********pppppppppppbStack_54;
  byte ***********pppppppppppbStack_4c;
  byte ***********pppppppppppbStack_48;
  byte **********ppppppppppbStack_44;
  undefined1 auStack_40 [4];
  byte ***********pppppppppppbStack_3c;
  byte ***********pppppppppppbStack_38;
  byte ***********pppppppppppbStack_34;
  byte ***********pppppppppppbStack_30;
  byte **********ppppppppppbStack_2c;
  uint uStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  pbVar37 = (byte *)(unaff_r4 + unaff_r11);
  do {
    pbVar9 = param_2 + 4;
    param_4 = (*(int *)param_2 * 0x5bd1e995 ^ (uint)(*(int *)param_2 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995 ^ param_4 * 0x5bd1e995;
    param_2 = pbVar9;
  } while (pbVar9 != pbVar37);
  pppppppppppbVar14 = (byte ***********)((uint)unaff_r9 & 3);
  if (pppppppppppbVar14 == (byte ***********)0x2) {
LAB_0c910e40:
    param_4 = param_4 ^ (uint)pbVar37[1] << 8;
LAB_0c910834:
    pppppppppppbVar14 = (byte ***********)(*pbVar37 ^ param_4);
    param_4 = (int)pppppppppppbVar14 * 0x5bd1e995;
  }
  else {
    if (pppppppppppbVar14 == (byte ***********)0x3) {
      param_4 = param_4 ^ (uint)pbVar37[2] << 0x10;
      goto LAB_0c910e40;
    }
    if (pppppppppppbVar14 == (byte ***********)0x1) goto LAB_0c910834;
  }
  uVar45 = unaff_r5[1];
  uVar38 = (param_4 ^ param_4 >> 0xd) * 0x5bd1e995;
  uVar38 = uVar38 ^ uVar38 >> 0xf;
  if (uVar45 == 0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar20 = uVar45 - 1;
    unaff_r7[1] = uVar45 & uVar20;
    if ((uVar45 & uVar20) == 0) {
      uVar39 = uVar38 & uVar20;
    }
    else {
      uVar39 = uVar38;
      if (uVar45 <= uVar38) {
        uVar39 = uVar38 - uVar45 * (uVar38 / uVar45);
      }
    }
    pppppppppppbVar14 = (byte ***********)(uVar39 << 2);
    piVar21 = *(int **)(*unaff_r5 + uVar39 * 4);
    unaff_r7[2] = pppppppppppbVar14;
    if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
      unaff_r7[4] = unaff_r5;
      do {
        uVar22 = piVar21[1];
        if (uVar38 == uVar22) {
LAB_0c9108aa:
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar37 = (byte *)(piVar21 + 2);
          if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c9108b6;
LAB_0c910dc0:
          if (unaff_r9 == (byte ***********)(uVar22 >> 1)) {
            if (unaff_r9 != (byte ***********)0x0) {
              pbVar6 = (byte *)(unaff_r11 + -1);
              pbVar9 = pbVar37;
              while( true ) {
                pbVar9 = pbVar9 + 1;
                pbVar6 = pbVar6 + 1;
                pppppppppppbVar14 = (byte ***********)(uint)*pbVar6;
                if ((byte ***********)(uint)*pbVar9 != pppppppppppbVar14) break;
                if (pbVar37 + ((uVar22 >> 1) - (int)pbVar9) == (byte *)0x0) goto LAB_0c910df0;
              }
              goto LAB_0c9108d0;
            }
            goto LAB_0c910df0;
          }
        }
        else {
          pppppppppppbVar14 = (byte ***********)unaff_r7[1];
          if (pppppppppppbVar14 != (byte ***********)0x0) {
            do {
              if (uVar45 <= uVar22) {
                pppppppppppbVar14 = (byte ***********)(uVar22 / uVar45);
                uVar22 = uVar22 - uVar45 * (int)pppppppppppbVar14;
              }
              if ((uVar39 != uVar22) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
              goto LAB_0c9108d6;
              uVar22 = piVar21[1];
            } while (uVar38 != uVar22);
            goto LAB_0c9108aa;
          }
          do {
            if ((uVar39 != (uVar22 & uVar20)) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
            goto LAB_0c9108d6;
            uVar22 = piVar21[1];
          } while (uVar38 != uVar22);
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar37 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c910dc0;
LAB_0c9108b6:
          if ((*(byte ************)(pbVar37 + 4) == unaff_r9) &&
             (pppppppppppbVar14 = unaff_r9, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar37 + 8)),
             iVar3 == 0)) {
LAB_0c910df0:
            unaff_r5 = (int *)unaff_r7[4];
            goto LAB_0c91096e;
          }
        }
LAB_0c9108d0:
        piVar21 = (int *)*piVar21;
      } while (piVar21 != (int *)0x0);
LAB_0c9108d6:
      unaff_r5 = (int *)unaff_r7[4];
    }
  }
  piVar21 = (int *)FUN_0c689664(0x20);
  if (piVar21 + 2 != (int *)0x0) {
    iVar48 = unaff_r7[0xe];
    iVar47 = unaff_r7[0xf];
    piVar21[5] = unaff_r7[0xd];
    piVar21[6] = iVar48;
    iVar3 = unaff_r7[10];
    iVar10 = unaff_r7[0xb];
    pppppppppppbVar14 = (byte ***********)unaff_r7[0xc];
    piVar21[7] = iVar47;
    unaff_r7[10] = 0;
    piVar21[2] = iVar3;
    piVar21[3] = iVar10;
    piVar21[4] = (int)pppppppppppbVar14;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar47 == 0) {
      pppppppppppbVar14 = (byte ***********)(piVar21 + 6);
      piVar21[5] = (int)pppppppppppbVar14;
    }
    else {
      *(int **)(iVar48 + 8) = piVar21 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar55 = (float)unaff_r5[4];
  fVar58 = (float)(unaff_r5[3] + 1);
  fVar57 = (float)uVar45 * fVar55;
  piVar21[1] = uVar38;
  *piVar21 = 0;
  if (fVar58 == fVar57 || fVar58 < fVar57 != (NAN(fVar58) || NAN(fVar57))) {
    if (uVar45 == 0) {
      uVar20 = 1;
      goto LAB_0c910e58;
    }
    iVar3 = *unaff_r5;
    iVar10 = unaff_r7[2];
  }
  else {
    uVar20 = uVar45 * 2;
    if (uVar45 < 3) {
      uVar20 = uVar20 + 1;
    }
    else if ((uVar45 - 1 & uVar45) != 0) {
      uVar20 = uVar20 + 1;
    }
LAB_0c910e58:
    fVar55 = (float)FPRoundInt(fVar58 / fVar55,0x20,1,0);
    uVar39 = (uint)(0.0 < fVar55) * (int)fVar55;
    if (uVar39 < uVar20) {
      uVar39 = uVar20;
    }
    if (uVar39 == 1) {
      uVar45 = unaff_r5[1];
      if (1 < uVar45) {
        uVar39 = 2;
        goto LAB_0c910f88;
      }
      puVar11 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r5;
      *unaff_r5 = (int)puVar11;
      if (iVar3 != 0) {
        uVar39 = 2;
LAB_0c910ea0:
        FUN_0c688864(iVar3,unaff_r5[1] << 2);
        puVar11 = (undefined4 *)*unaff_r5;
        goto LAB_0c910eaa;
      }
      uVar39 = 2;
      *puVar11 = 0;
      unaff_r5[1] = 2;
LAB_0c910ebc:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar11 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if (uVar39 * 4 == iVar3) break;
        puVar11 = (undefined4 *)*unaff_r5;
      }
      piVar23 = (int *)unaff_r5[2];
      if (piVar23 != (int *)0x0) {
        uVar45 = uVar39 - 1;
        uVar20 = piVar23[1];
        if ((uVar45 & uVar39) == 0) {
LAB_0c91119c:
          *(int **)(*unaff_r5 + (uVar20 & uVar45) * 4) = unaff_r5 + 2;
          uVar20 = uVar20 & uVar45;
          piVar41 = (int *)*piVar23;
          while (piVar40 = piVar41, piVar40 != (int *)0x0) {
            uVar39 = piVar40[1] & uVar45;
            if (uVar39 != uVar20) {
              if (*(int *)(*unaff_r5 + uVar39 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar39 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar40;
                *piVar40 = **(int **)(*unaff_r5 + uVar39 * 4);
                **(undefined4 **)(*unaff_r5 + uVar39 * 4) = piVar40;
                uVar39 = uVar20;
                piVar40 = piVar23;
              }
            }
            uVar20 = uVar39;
            piVar23 = piVar40;
            piVar41 = (int *)*piVar40;
          }
        }
        else {
          if (uVar39 <= uVar20) {
            uVar20 = uVar20 - uVar39 * (uVar20 / uVar39);
          }
          *(int **)(*unaff_r5 + uVar20 * 4) = unaff_r5 + 2;
          for (piVar41 = (int *)*piVar23; piVar41 != (int *)0x0; piVar41 = (int *)*piVar41) {
            uVar45 = piVar41[1];
            if (uVar39 <= uVar45) {
              uVar45 = uVar45 - uVar39 * (uVar45 / uVar39);
            }
            if (uVar45 != uVar20) {
              if (*(int *)(*unaff_r5 + uVar45 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar45 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar41;
                *piVar41 = **(undefined4 **)(*unaff_r5 + uVar45 * 4);
                **(int **)(*unaff_r5 + uVar45 * 4) = (int)piVar41;
                uVar45 = uVar20;
                piVar41 = piVar23;
              }
            }
            piVar23 = piVar41;
            uVar20 = uVar45;
          }
        }
      }
      goto LAB_0c910f4e;
    }
    if ((uVar39 - 1 & uVar39) != 0) {
      uVar39 = FUN_0c14b6ec(uVar39);
    }
    uVar45 = unaff_r5[1];
    if (uVar45 < uVar39) {
      if (uVar39 < 0x40000000) {
        puVar11 = (undefined4 *)FUN_0c689664(uVar39 << 2);
        iVar3 = *unaff_r5;
        *unaff_r5 = (int)puVar11;
        if (iVar3 != 0) goto LAB_0c910ea0;
LAB_0c910eaa:
        uVar45 = 0;
        unaff_r5[1] = uVar39;
        *puVar11 = 0;
        if (uVar39 != 1) {
          puVar11 = (undefined4 *)*unaff_r5;
          goto LAB_0c910ebc;
        }
        piVar23 = (int *)unaff_r5[2];
        if (piVar23 != (int *)0x0) {
          uVar20 = piVar23[1];
          goto LAB_0c91119c;
        }
        goto LAB_0c910f4e;
      }
LAB_0c9112d8:
      uVar59 = heapcheck();
      pbVar37 = (byte *)uVar59;
      bVar19 = *pbVar37;
      pppppppppppbVar49 = (byte ***********)(bVar19 & 1);
      if ((bVar19 & 1) == 0) {
        pppppppbVar46 = (byte *******)(uint)(bVar19 >> 1);
        pbVar37 = pbVar37 + 1;
      }
      else {
        pppppppbVar46 = *(byte ********)(pbVar37 + 4);
        pbVar37 = *(byte **)(pbVar37 + 8);
      }
      pppppppbVar16 = pppppppbVar46;
      pppppppbVar27 = pppppppbVar46;
      pbVar9 = pbVar37;
      if ((byte *******)0x3 < pppppppbVar46) {
        do {
          pbVar6 = pbVar9 + 4;
          pppppppbVar16 =
               (byte *******)
               ((int)pppppppbVar16 * 0x5bd1e995 ^
               (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995);
          pbVar9 = pbVar6;
        } while (pbVar6 != pbVar37 + ((uint)(pppppppbVar46 + -1) & 0xfffffffc) + 4);
        pppppppbVar27 = (byte *******)((uint)pppppppbVar46 & 3);
        pbVar9 = pbVar37 + ((uint)(pppppppbVar46 + -1) & 0xfffffffc) + 4;
      }
      if (pppppppbVar27 == (byte *******)0x2) {
LAB_0c9113fe:
        pppppppbVar16 = (byte *******)((uint)pppppppbVar16 ^ (uint)pbVar9[1] << 8);
LAB_0c911404:
        pppppppppppbVar43 = (byte ***********)pppppppppppbVar14[1];
        pppppppbVar16 = (byte *******)(((uint)*pbVar9 ^ (uint)pppppppbVar16) * 0x5bd1e995);
      }
      else {
        if (pppppppbVar27 == (byte *******)0x3) {
          pppppppbVar16 = (byte *******)((uint)pppppppbVar16 ^ (uint)pbVar9[2] << 0x10);
          goto LAB_0c9113fe;
        }
        if (pppppppbVar27 == (byte *******)0x1) goto LAB_0c911404;
        pppppppppppbVar43 = (byte ***********)pppppppppppbVar14[1];
      }
      uStack_24 = uVar38;
      piStack_20 = unaff_r5;
      piStack_1c = piVar21;
      if (pppppppppppbVar43 != (byte ***********)0x0) {
        uVar45 = ((uint)pppppppbVar16 ^ (uint)pppppppbVar16 >> 0xd) * 0x5bd1e995;
        pbVar9 = (byte *)((int)pppppppppppbVar43 + -1);
        pppppppppppbStack_54 = (byte ***********)((uint)pppppppppppbVar43 & (uint)pbVar9);
        pppppppppppbVar42 = (byte ***********)(uVar45 ^ uVar45 >> 0xf);
        if (pppppppppppbStack_54 == (byte ***********)0x0) {
          pppppppppppbVar30 = (byte ***********)((uint)pppppppppppbVar42 & (uint)pbVar9);
        }
        else {
          pppppppppppbVar30 = pppppppppppbVar42;
          if (pppppppppppbVar43 <= pppppppppppbVar42) {
            pppppppppppbVar30 =
                 (byte ***********)
                 ((int)pppppppppppbVar42 -
                 (int)pppppppppppbVar43 * ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar43));
          }
        }
        if ((*pppppppppppbVar14)[(int)pppppppppppbVar30] != (byte *********)0x0) {
          ppppppppbVar28 = *(*pppppppppppbVar14)[(int)pppppppppppbVar30];
          for (; ppppppppbVar28 != (byte ********)0x0;
              ppppppppbVar28 = (byte ********)*ppppppppbVar28) {
            pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
            pppppppppppbStack_60 = (byte ***********)uVar59;
            pppppppppppbVar29 = (byte ***********)ppppppppbVar28[1];
            pppppppppppbStack_5c = pppppppppppbVar49;
            pppppppppppbStack_64 = pppppppppppbVar14;
            if (pppppppppppbVar42 == pppppppppppbVar29) {
LAB_0c9113c0:
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              ppppppppbVar50 = ppppppppbVar28 + 2;
              if ((int)(uVar45 << 0x1f) < 0) goto LAB_0c9113cc;
LAB_0c911724:
              if (pppppppbVar46 == (byte *******)(uVar45 >> 1)) {
                if (pppppppbVar46 != (byte *******)0x0) {
                  pbVar6 = pbVar37 + -1;
                  ppppppppbVar32 = ppppppppbVar50;
                  while( true ) {
                    ppppppppbVar32 = (byte ********)((int)ppppppppbVar32 + 1);
                    pbVar6 = pbVar6 + 1;
                    if (*(byte *)ppppppppbVar32 != *pbVar6) break;
                    if ((byte *)((int)ppppppppbVar50 + ((uVar45 >> 1) - (int)ppppppppbVar32)) ==
                        (byte *)0x0) goto LAB_0c911752;
                  }
                  goto LAB_0c9113e6;
                }
                goto LAB_0c911752;
              }
            }
            else {
              if (pppppppppppbStack_54 != (byte ***********)0x0) {
                do {
                  if (pppppppppppbVar43 <= pppppppppppbVar29) {
                    pppppppppppbVar29 =
                         (byte ***********)
                         ((int)pppppppppppbVar29 -
                         (int)pppppppppppbVar43 *
                         ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar43));
                  }
                  if ((pppppppppppbVar30 != pppppppppppbVar29) ||
                     (ppppppppbVar28 = (byte ********)*ppppppppbVar28,
                     ppppppppbVar28 == (byte ********)0x0)) goto LAB_0c911414;
                  pppppppppppbVar29 = (byte ***********)ppppppppbVar28[1];
                } while (pppppppppppbVar42 != pppppppppppbVar29);
                goto LAB_0c9113c0;
              }
              do {
                if ((pppppppppppbVar30 != (byte ***********)((uint)pbVar9 & (uint)pppppppppppbVar29)
                    ) || (ppppppppbVar28 = (byte ********)*ppppppppbVar28,
                         ppppppppbVar28 == (byte ********)0x0)) goto LAB_0c911414;
                pppppppppppbVar29 = (byte ***********)ppppppppbVar28[1];
              } while (pppppppppppbVar42 != pppppppppppbVar29);
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              ppppppppbVar50 = ppppppppbVar28 + 2;
              if (-1 < (int)(uVar45 << 0x1f)) goto LAB_0c911724;
LAB_0c9113cc:
              if (ppppppppbVar50[1] == pppppppbVar46) {
                iVar3 = FUN_0c130b48(ppppppppbVar50[2],pbVar37,pppppppbVar46);
                uVar59 = CONCAT44(pppppppppppbStack_58,pppppppppppbStack_60);
                if (iVar3 == 0) {
LAB_0c911752:
                  pppppppppppbStack_60 = (byte ***********)uVar59;
                  pppppppppppbVar14 = pppppppppppbStack_64;
                  if (pppppppppppbStack_5c == (byte ***********)0x0) goto LAB_0c911760;
                  goto LAB_0c91161c;
                }
              }
            }
LAB_0c9113e6:
            pppppppppppbStack_60 = (byte ***********)uVar59;
            pppppppppppbVar49 = pppppppppppbStack_5c;
            pppppppppppbVar14 = pppppppppppbStack_64;
          }
        }
      }
LAB_0c911414:
      pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
      pbVar37 = (byte *)uVar59;
      pppppppppppbVar42 = (byte ***********)&pppppppppppbStack_48;
      pppppppppppbStack_48 = (byte ***********)0x0;
      ppppppppppbStack_44 = (byte **********)0x0;
      pppppppppppbStack_4c = pppppppppppbVar42;
      if (pppppppppppbVar49 != (byte ***********)0x0) {
        pppppppppppbVar29 = *(byte ************)(pbVar37 + 4);
        pppppppppppbVar30 = *(byte ************)(pbVar37 + 8);
        if (pppppppppppbVar29 < (byte ***********)0xb) {
          auStack_40[0] = (char)((int)pppppppppppbVar29 << 1);
          pppppppppppbVar43 = (byte ***********)(auStack_40 + 1);
LAB_0c911b16:
          pppppppppppbVar31 = pppppppppppbStack_4c;
          func_0x0ca00680(pppppppppppbVar43,pppppppppppbVar30,(byte *)((int)pppppppppppbVar29 + 1));
          goto LAB_0c911436;
        }
        if (pppppppppppbVar29 < (byte ***********)0xfffffff0) {
          pppppppppppbVar43 =
               (byte ***********)FUN_0c689664((uint)(pppppppppppbVar29 + 4) & 0xfffffff0);
          auStack_40 = (undefined1  [4])((uint)(pppppppppppbVar29 + 4) & 0xfffffff0 | 1);
          pppppppppppbStack_3c = pppppppppppbVar29;
          pppppppppppbStack_38 = pppppppppppbVar43;
          goto LAB_0c911b16;
        }
LAB_0c911fc2:
        pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
        uVar5 = 0xc911fc7;
        heapcheck();
        pppppppppppbVar31 = pppppppbRam2013d654;
        uStack_6c = uVar5;
        uStack_70 = (int)uVar59;
        pppppppppppbStack_74 = pppppppppppbVar49;
        pppppppppppbStack_78 = pppppppppppbVar30;
        pppppppppppbStack_7c = pppppppppppbVar29;
        puStack_80 = (undefined1 *)&pppppppppppbStack_68;
        pppppppppppbStack_84 = pppppppppppbVar43;
        pppppppppppbStack_88 = pppppppppppbVar14;
        pppppppppppbStack_8c = pppppppppppbVar42;
        puVar44 = auStack_110;
        pppppppppppbVar14 = (byte ***********)0x0;
        ppppppppppbStack_c8 = (byte **********)0xfa8;
        puStack_c4 = &UNK_0c9cf905;
        puStack_c0 = &UNK_0c9cfaed;
        uStack_bc = 0;
        uStack_e4 = (byte **********)0xfa7;
        uStack_cc = 2;
        uStack_b0 = 2;
        uStack_ac = 0xfa9;
        uStack_94 = 2;
        puStack_a8 = &UNK_0c9cfab5;
        puStack_a4 = &UNK_0c9cf911;
        pppppppppppbStack_e0 = (byte ***********)&UNK_0c9cfaa5;
        uStack_d8 = 0;
        uStack_a0 = 0;
        puStack_dc = &UNK_0c9cf8e5;
        if (pppppppbRam2013d654 != (byte ***********)0x0) {
          do {
            pppppppbRam2013d650[(int)pppppppppppbVar14] = (byte **********)0x0;
            pppppppppppbVar49 = pppppppbRam2013d658;
            pppppppppppbVar14 = (byte ***********)((int)pppppppppppbVar14 + 1);
          } while (pppppppppppbVar31 != pppppppppppbVar14);
          pppppppbRam2013d658 = (byte ***********)0x0;
          uRam2013d65c = 0;
          if (pppppppppppbVar49 != (byte ***********)0x0) {
            pppppppppppbVar14 = &ppppppppppbStack_c8;
            do {
              pppppppppppbVar30 = pppppppppppbVar49 + 2;
              pppppppppppbVar49[2] = pppppppppppbVar14[-7];
              pppppppppppbVar49[3] = pppppppppppbVar14[-6];
              pppppppppppbVar49[4] = pppppppppppbVar14[-5];
              pppppppppppbStack_fc = pppppppppppbVar14;
              FUN_0c15daf8(pppppppppppbVar49 + 5,pppppppppppbVar14 + -4);
              pppppppppppbVar42 = (byte ***********)*pppppppppppbVar30;
              *(undefined1 *)(pppppppppppbVar49 + 8) = *(undefined1 *)(pppppppppppbVar14 + -1);
              pppppppppppbVar43 = (byte ***********)*pppppppppppbVar49;
              pppppppppppbVar49[1] = (byte **********)pppppppppppbVar42;
              if (pppppppbRam2013d654 == (byte ***********)0x0) {
                fVar55 = (float)FPRoundInt((float)(uRam2013d65c + 1) / fRam2013d660,0x20,1,0);
                pppppppppppbVar30 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar30 < (byte ***********)0x2) {
                  pppppppppppbVar42 = (byte ***********)FUN_0c689664(8);
                  if (pppppppbRam2013d650 != (byte ***********)0x0) {
                    pppppppppppbVar30 = (byte ***********)0x2;
                    pppppppppppbVar29 = pppppppbRam2013d650;
                    pppppppbRam2013d650 = pppppppppppbVar42;
                    goto LAB_0c9133dc;
                  }
                  pppppppppppbVar30 = (byte ***********)0x2;
                  pppppppbRam2013d650 = pppppppppppbVar42;
                  *pppppppppppbVar42 = (byte **********)0x0;
                  pppppppbRam2013d654 = (byte ***********)0x2;
LAB_0c9133f8:
                  iVar3 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d650 + iVar3) = 0;
                    pppppppppppbVar42 = pppppppbRam2013d658;
                    iVar3 = iVar3 + 4;
                  } while ((int)pppppppppppbVar30 * 4 - iVar3 != 0);
                  if (pppppppbRam2013d658 != (byte ***********)0x0) {
                    pbVar37 = (byte *)((int)pppppppppppbVar30 + -1);
                    pppppppppppbVar29 = (byte ***********)pppppppbRam2013d658[1];
                    if (((uint)pbVar37 & (uint)pppppppppppbVar30) != 0) {
                      if (pppppppppppbVar30 <= pppppppppppbVar29) {
                        pppppppppppbVar29 =
                             (byte ***********)
                             ((int)pppppppppppbVar29 -
                             (int)pppppppppppbVar30 *
                             ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar30));
                      }
                      pppppppbRam2013d650[(int)pppppppppppbVar29] =
                           (byte **********)&pppppppbRam2013d658;
                      pppppppppppbVar31 = (byte ***********)*pppppppppppbVar42;
joined_r0x0c913436:
                      if (pppppppppppbVar31 != (byte ***********)0x0) {
                        do {
                          pppppppppppbVar33 = (byte ***********)pppppppppppbVar31[1];
                          if (pppppppppppbVar30 <= pppppppppppbVar33) {
                            pppppppppppbVar33 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar33 -
                                 (int)pppppppppppbVar30 *
                                 ((uint)pppppppppppbVar33 / (uint)pppppppppppbVar30));
                          }
                          if (pppppppppppbVar33 != pppppppppppbVar29) {
                            if (pppppppbRam2013d650[(int)pppppppppppbVar33] != (byte **********)0x0)
                            goto code_r0x0c913448;
                            pppppppbRam2013d650[(int)pppppppppppbVar33] =
                                 (byte **********)pppppppppppbVar42;
                          }
                          pppppppppppbVar35 = (byte ***********)*pppppppppppbVar31;
                          pppppppppppbVar29 = pppppppppppbVar33;
                          pppppppppppbVar42 = pppppppppppbVar31;
                          pppppppppppbVar31 = pppppppppppbVar35;
                          if (pppppppppppbVar35 == (byte ***********)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c913488;
                    }
                    goto LAB_0c913784;
                  }
                }
                else {
                  if (pppppppppppbVar30 == (byte ***********)0x0) {
                    pppppppppppbVar30 = (byte ***********)0x1;
                  }
                  if (((uint)((int)pppppppppppbVar30 + -1) & (uint)pppppppppppbVar30) != 0)
                  goto LAB_0c913666;
LAB_0c9133c2:
                  cVar54 = SBORROW4((int)pppppppppppbVar30,0x40000000);
                  pppppppppppbVar42 = pppppppbRam2013d654;
                  if ((byte ***********)0x3fffffff < pppppppppppbVar30) goto LAB_0c913b98;
                  pppppppppppbVar42 = (byte ***********)FUN_0c689664((int)pppppppppppbVar30 << 2);
                  bVar53 = pppppppbRam2013d650 != (byte ***********)0x0;
                  pppppppppppbVar29 = pppppppbRam2013d650;
                  pppppppbRam2013d650 = pppppppppppbVar42;
                  if (bVar53) {
LAB_0c9133dc:
                    FUN_0c688864(pppppppppppbVar29,(int)pppppppbRam2013d654 << 2);
                  }
                  pppppppbRam2013d654 = pppppppppppbVar30;
                  *pppppppbRam2013d650 = (byte **********)0x0;
                  if (pppppppppppbVar30 != (byte ***********)0x1) goto LAB_0c9133f8;
                  if (pppppppbRam2013d658 == (byte ***********)0x0) goto LAB_0c913488;
                  pbVar37 = (byte *)0x0;
                  pppppppppppbVar29 = (byte ***********)pppppppbRam2013d658[1];
LAB_0c913784:
                  pppppppppppbVar42 = pppppppbRam2013d658;
                  pppppppbRam2013d650[(uint)pppppppppppbVar29 & (uint)pbVar37] =
                       (byte **********)&pppppppbRam2013d658;
                  uVar45 = (uint)pppppppppppbVar29 & (uint)pbVar37;
                  pppppppppppbVar30 = (byte ***********)*pppppppppppbVar42;
                  while (pppppppppppbVar29 = pppppppppppbVar30,
                        pppppppppppbVar29 != (byte ***********)0x0) {
                    uVar38 = (uint)pppppppppppbVar29[1] & (uint)pbVar37;
                    if (uVar38 != uVar45) {
                      if (pppppppbRam2013d650[uVar38] == (byte **********)0x0) {
                        pppppppbRam2013d650[uVar38] = (byte **********)pppppppppppbVar42;
                      }
                      else {
                        *pppppppppppbVar42 = *pppppppppppbVar29;
                        *pppppppppppbVar29 = (byte **********)*pppppppbRam2013d650[uVar38];
                        *pppppppbRam2013d650[uVar38] = (byte *********)pppppppppppbVar29;
                        uVar38 = uVar45;
                        pppppppppppbVar29 = pppppppppppbVar42;
                      }
                    }
                    uVar45 = uVar38;
                    pppppppppppbVar42 = pppppppppppbVar29;
                    pppppppppppbVar30 = (byte ***********)*pppppppppppbVar29;
                  }
                }
LAB_0c913488:
                uVar45 = (int)pppppppbRam2013d654 - 1;
                pppppppppppbVar42 = (byte ***********)pppppppppppbVar49[1];
                pppppppppppbVar29 = (byte ***********)((uint)pppppppbRam2013d654 & uVar45);
LAB_0c913498:
                pppppppppppbVar33 = pppppppbRam2013d654;
                pppppppppppbVar31 = pppppppbRam2013d650;
                if (pppppppppppbVar29 == (byte ***********)0x0) goto LAB_0c9135a2;
                if (pppppppbRam2013d654 <= pppppppppppbVar42) {
                  pppppppppppbVar42 =
                       (byte ***********)
                       ((int)pppppppppppbVar42 -
                       (int)pppppppbRam2013d654 *
                       ((uint)pppppppppppbVar42 / (uint)pppppppbRam2013d654));
                }
                ppppppppppbVar56 = pppppppbRam2013d650[(int)pppppppppppbVar42];
                if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c9134b2;
LAB_0c9135b0:
                *pppppppppppbVar49 = (byte **********)pppppppbRam2013d658;
                pppppppbRam2013d658 = pppppppppppbVar49;
                pppppppbRam2013d650[(int)pppppppppppbVar42] = (byte **********)&pppppppbRam2013d658;
                if (*pppppppppppbVar49 != (byte **********)0x0) {
                  pppppppppppbVar42 = (byte ***********)(*pppppppppppbVar49)[1];
                  if (pppppppppppbVar29 == (byte ***********)0x0) {
                    pppppppppppbVar42 = (byte ***********)((uint)pppppppppppbVar42 & uVar45);
                  }
                  else if (pppppppppppbVar33 <= pppppppppppbVar42) {
                    pppppppppppbVar42 =
                         (byte ***********)
                         ((int)pppppppppppbVar42 -
                         (int)pppppppppppbVar33 *
                         ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar33));
                  }
                  pppppppbRam2013d650[(int)pppppppppppbVar42] = (byte **********)pppppppppppbVar49;
                }
              }
              else {
                uVar45 = (int)pppppppbRam2013d654 - 1;
                pppppppppppbVar29 = (byte ***********)((uint)pppppppbRam2013d654 & uVar45);
                if (pppppppppppbVar29 == (byte ***********)0x0) {
                  pppppppppppbStack_100 = (byte ***********)((uint)pppppppppppbVar42 & uVar45);
LAB_0c912098:
                  ppppppppppbVar56 = pppppppbRam2013d650[(int)pppppppppppbStack_100];
                  if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c913604;
LAB_0c9120a6:
                  pppppppppbVar12 = *ppppppppppbVar56;
                  if (pppppppppbVar12 == (byte *********)0x0) goto LAB_0c913604;
                  if (pppppppppppbVar29 == (byte ***********)0x0) {
                    do {
                      while (pppppppppppbVar31 = pppppppppppbStack_100,
                            pppppppppppbVar42 != (byte ***********)pppppppppbVar12[1]) {
                        if ((pppppppppppbStack_100 !=
                             (byte ***********)(uVar45 & (uint)pppppppppbVar12[1])) ||
                           (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                           pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c9134d2;
                      }
                      if ((byte **********)pppppppppbVar12[2] == *pppppppppppbVar30)
                      goto LAB_0c912102;
                      pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                    } while (pppppppppbVar12 != (byte *********)0x0);
                  }
                  else {
                    do {
                      pppppppppppbVar33 = (byte ***********)pppppppppbVar12[1];
                      pppppppppppbVar31 = pppppppppppbVar29;
                      if (pppppppppppbVar42 == pppppppppppbVar33) {
                        if (*pppppppppppbVar30 == (byte **********)pppppppppbVar12[2])
                        goto LAB_0c912102;
                      }
                      else {
                        if (pppppppbRam2013d654 <= pppppppppppbVar33) {
                          pppppppppppbVar33 =
                               (byte ***********)
                               ((int)pppppppppppbVar33 -
                               (int)pppppppbRam2013d654 *
                               ((uint)pppppppppppbVar33 / (uint)pppppppbRam2013d654));
                        }
                        if (pppppppppppbStack_100 != pppppppppppbVar33) break;
                      }
                      pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                    } while (pppppppppbVar12 != (byte *********)0x0);
                  }
LAB_0c9134d2:
                  pppppppppppbStack_100 = pppppppppppbVar31;
                  fVar57 = (float)(uRam2013d65c + 1);
                  fVar55 = (float)pppppppbRam2013d654 * fRam2013d660;
                  if (fVar57 != fVar55 && fVar57 < fVar55 == (NAN(fVar57) || NAN(fVar55)))
                  goto LAB_0c9134fc;
                  pppppppppppbVar29 = (byte ***********)((uint)pppppppbRam2013d654 & uVar45);
                  goto LAB_0c913498;
                }
                pppppppppppbStack_100 = pppppppppppbVar42;
                if (pppppppppppbVar42 < pppppppbRam2013d654) goto LAB_0c912098;
                pppppppppppbStack_100 =
                     (byte ***********)
                     ((int)pppppppppppbVar42 -
                     (int)pppppppbRam2013d654 *
                     ((uint)pppppppppppbVar42 / (uint)pppppppbRam2013d654));
                ppppppppppbVar56 = pppppppbRam2013d650[(int)pppppppppppbStack_100];
                if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c9120a6;
LAB_0c913604:
                fVar57 = (float)(uRam2013d65c + 1);
                fVar55 = (float)pppppppbRam2013d654 * fRam2013d660;
                if (fVar57 == fVar55 || fVar57 < fVar55 != (NAN(fVar57) || NAN(fVar55)))
                goto LAB_0c913498;
LAB_0c9134fc:
                pppppppppppbVar42 = (byte ***********)((int)pppppppbRam2013d654 * 2);
                if (pppppppbRam2013d654 < (byte ***********)0x3) {
                  fVar55 = (float)FPRoundInt(fVar57 / fRam2013d660,0x20,1,0);
                  pppppppppppbVar30 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                  if (pppppppppppbVar30 < (byte ***********)((int)pppppppppppbVar42 + 1)) {
                    pppppppppppbVar30 = (byte ***********)((int)pppppppppppbVar42 + 1);
                  }
                  if (((uint)((int)pppppppppppbVar30 + -1) & (uint)pppppppppppbVar30) == 0)
                  goto LAB_0c9133c2;
LAB_0c913666:
                  pppppppppppbVar30 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar30);
LAB_0c913530:
                  if (pppppppbRam2013d654 < pppppppppppbVar30) goto LAB_0c9133c2;
                  if (pppppppppppbVar30 < pppppppbRam2013d654) goto LAB_0c913538;
                  goto LAB_0c913488;
                }
                fVar55 = (float)FPRoundInt(fVar57 / fRam2013d660,0x20,1,0);
                pppppppppppbVar31 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar29 != (byte ***********)0x0) {
                  pppppppppppbVar42 = (byte ***********)((int)pppppppppppbVar42 + 1);
                }
                pppppppppppbVar30 = pppppppppppbVar42;
                if (pppppppppppbVar42 < pppppppppppbVar31) {
                  pppppppppppbVar30 = pppppppppppbVar31;
                }
                if (pppppppppppbVar30 != (byte ***********)0x1) {
                  if (((uint)((int)pppppppppppbVar30 + -1) & (uint)pppppppppppbVar30) != 0)
                  goto LAB_0c913666;
                  goto LAB_0c913530;
                }
                pppppppppppbVar30 = (byte ***********)0x2;
LAB_0c913538:
                pppppppppppbVar42 = pppppppbRam2013d654;
                fVar55 = (float)FPRoundInt((float)uRam2013d65c / fRam2013d660,0x20,1,0);
                pppppppppppbVar29 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (((byte ***********)0x2 < pppppppbRam2013d654) &&
                   (((int)pppppppbRam2013d654 - 1U & (uint)pppppppbRam2013d654) == 0)) {
                  if ((byte ***********)0x1 < pppppppppppbVar29) {
                    pppppppppppbVar29 =
                         (byte ***********)
                         (1 << (0x20U - LZCOUNT((int)pppppppppppbVar29 + -1) & 0xff));
                    if (pppppppppppbVar30 < pppppppppppbVar29) goto LAB_0c9136ae;
                    goto LAB_0c9136b4;
                  }
                  if (pppppppppppbVar29 <= pppppppppppbVar30) goto LAB_0c91356e;
                  pppppppppppbVar30 = (byte ***********)0x1;
LAB_0c9136bc:
                  pppppppppppbVar29 = (byte ***********)FUN_0c689664((int)pppppppppppbVar30 * 4);
                  pppppppppppbVar42 = pppppppbRam2013d650;
                  bVar53 = pppppppbRam2013d650 != (byte ***********)0x0;
                  pppppppbRam2013d650 = pppppppppppbVar29;
                  if (bVar53) {
                    FUN_0c688864(pppppppppppbVar42,(int)pppppppbRam2013d654 << 2);
                  }
                  uVar45 = 0;
                  pppppppbRam2013d654 = pppppppppppbVar30;
                  *pppppppbRam2013d650 = (byte **********)0x0;
                  if (pppppppppppbVar30 == (byte ***********)0x1) {
                    if (pppppppbRam2013d658 != (byte ***********)0x0) {
                      pppppppppppbVar42 = (byte ***********)pppppppbRam2013d658[1];
LAB_0c913ac0:
                      pppppppppppbVar30 = pppppppbRam2013d658;
                      pppppppbRam2013d650[(uint)pppppppppppbVar42 & uVar45] =
                           (byte **********)&pppppppbRam2013d658;
                      uVar38 = (uint)pppppppppppbVar42 & uVar45;
                      pppppppppppbVar42 = (byte ***********)*pppppppppppbVar30;
                      while (pppppppppppbVar29 = pppppppppppbVar42,
                            pppppppppppbVar29 != (byte ***********)0x0) {
                        uVar20 = (uint)pppppppppppbVar29[1] & uVar45;
                        if (uVar20 != uVar38) {
                          if (pppppppbRam2013d650[uVar20] == (byte **********)0x0) {
                            pppppppbRam2013d650[uVar20] = (byte **********)pppppppppppbVar30;
                          }
                          else {
                            *pppppppppppbVar30 = *pppppppppppbVar29;
                            *pppppppppppbVar29 = (byte **********)*pppppppbRam2013d650[uVar20];
                            *pppppppbRam2013d650[uVar20] = (byte *********)pppppppppppbVar29;
                            uVar20 = uVar38;
                            pppppppppppbVar29 = pppppppppppbVar30;
                          }
                        }
                        uVar38 = uVar20;
                        pppppppppppbVar30 = pppppppppppbVar29;
                        pppppppppppbVar42 = (byte ***********)*pppppppppppbVar29;
                      }
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d650 + iVar3) = 0;
                      pppppppppppbVar29 = pppppppbRam2013d658;
                      iVar3 = iVar3 + 4;
                    } while ((int)pppppppppppbVar30 * 4 != iVar3);
                    if (pppppppbRam2013d658 != (byte ***********)0x0) {
                      uVar45 = (int)pppppppppppbVar30 - 1;
                      pppppppppppbVar42 = (byte ***********)pppppppbRam2013d658[1];
                      if ((uVar45 & (uint)pppppppppppbVar30) == 0) goto LAB_0c913ac0;
                      if (pppppppppppbVar30 <= pppppppppppbVar42) {
                        pppppppppppbVar42 =
                             (byte ***********)
                             ((int)pppppppppppbVar42 -
                             (int)pppppppppppbVar30 *
                             ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar30));
                      }
                      pppppppbRam2013d650[(int)pppppppppppbVar42] =
                           (byte **********)&pppppppbRam2013d658;
LAB_0c91372a:
                      pppppppppppbVar33 = pppppppppppbVar29;
                      pppppppppppbVar31 = pppppppppppbVar42;
                      pppppppppppbVar29 = (byte ***********)*pppppppppppbVar33;
                      if (pppppppppppbVar29 != (byte ***********)0x0) {
                        while( true ) {
                          pppppppppppbVar42 = (byte ***********)pppppppppppbVar29[1];
                          if (pppppppppppbVar30 <= pppppppppppbVar42) {
                            pppppppppppbVar42 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar42 -
                                 (int)pppppppppppbVar30 *
                                 ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar30));
                          }
                          if (pppppppppppbVar42 == pppppppppppbVar31) goto LAB_0c91372a;
                          if (pppppppbRam2013d650[(int)pppppppppppbVar42] == (byte **********)0x0)
                          break;
                          *pppppppppppbVar33 = *pppppppppppbVar29;
                          *pppppppppppbVar29 =
                               (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar42];
                          *pppppppbRam2013d650[(int)pppppppppppbVar42] =
                               (byte *********)pppppppppppbVar29;
                          pppppppppppbVar29 = (byte ***********)*pppppppppppbVar33;
                          if (pppppppppppbVar29 == (byte ***********)0x0) goto LAB_0c913488;
                        }
                        pppppppbRam2013d650[(int)pppppppppppbVar42] =
                             (byte **********)pppppppppppbVar33;
                        goto LAB_0c91372a;
                      }
                    }
                  }
                  goto LAB_0c913488;
                }
                pppppppppppbVar29 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar29);
                if (pppppppppppbVar30 < pppppppppppbVar29) {
LAB_0c9136ae:
                  pppppppppppbVar30 = pppppppppppbVar29;
                  if (pppppppppppbVar42 <= pppppppppppbVar29) goto LAB_0c913488;
LAB_0c9136b4:
                  cVar54 = SBORROW4((int)pppppppppppbVar30,0x40000000);
                  if (pppppppppppbVar30 < (byte ***********)0x40000000) goto LAB_0c9136bc;
                  goto LAB_0c913b98;
                }
LAB_0c91356e:
                pppppppppppbVar29 = pppppppbRam2013d650;
                if (pppppppppppbVar30 != (byte ***********)0x0) goto LAB_0c9136b4;
                if (pppppppbRam2013d650 == (byte ***********)0x0) {
                  pppppppppppbVar31 = (byte ***********)0x0;
                  pppppppbRam2013d650 = pppppppppppbVar30;
                }
                else {
                  pppppppbRam2013d650 = pppppppppppbVar30;
                  FUN_0c688864(pppppppppppbVar29,(int)pppppppbRam2013d654 << 2);
                  pppppppppppbVar31 = pppppppbRam2013d650;
                }
                uVar45 = 0xffffffff;
                pppppppppppbVar42 = (byte ***********)pppppppppppbVar49[1];
                pppppppppppbVar33 = (byte ***********)0x0;
                pppppppbRam2013d654 = pppppppppppbVar30;
LAB_0c9135a2:
                pppppppppppbVar42 = (byte ***********)((uint)pppppppppppbVar42 & uVar45);
                ppppppppppbVar56 = pppppppppppbVar31[(int)pppppppppppbVar42];
                pppppppppppbVar29 = (byte ***********)0x0;
                if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c9135b0;
LAB_0c9134b2:
                *pppppppppppbVar49 = (byte **********)*ppppppppppbVar56;
                *ppppppppppbVar56 = (byte *********)pppppppppppbVar49;
              }
              uRam2013d65c = uRam2013d65c + 1;
              pppppppppppbVar31 = pppppppppppbStack_100;
LAB_0c912102:
              pppppppppppbStack_100 = pppppppppppbVar31;
              if (pppppppppppbVar43 == (byte ***********)0x0) goto LAB_0c91214e;
              pppppppppppbVar14 = pppppppppppbVar14 + 7;
              pppppppppppbVar49 = pppppppppppbVar43;
            } while (&pppppppppppbStack_74 != (byte ************)pppppppppppbVar14);
            bVar19 = *(byte *)(pppppppppppbVar43 + 5);
            pppppppppppbVar14 = (byte ***********)*pppppppppppbVar43;
            while( true ) {
              if ((int)((uint)bVar19 << 0x1f) < 0) {
                FUN_0c688864(pppppppppppbVar43[7],(uint)pppppppppppbVar43[5] & 0xfffffffe);
                FUN_0c688864(pppppppppppbVar43,0x24);
              }
              else {
                FUN_0c688864(pppppppppppbVar43,0x24);
              }
              if (pppppppppppbVar14 == (byte ***********)0x0) break;
              bVar19 = *(byte *)(pppppppppppbVar14 + 5);
              pppppppppppbVar43 = pppppppppppbVar14;
              pppppppppppbVar14 = (byte ***********)*pppppppppppbVar14;
            }
LAB_0c91214e:
            if (pppppppppppbStack_fc != &ppppppppppbStack_90) goto LAB_0c9124b0;
LAB_0c91215a:
            if ((int)(uStack_a0 << 0x1f) < 0) {
              FUN_0c688864(uStack_98,uStack_a0 & 0xfffffffe);
            }
            if ((int)(uStack_bc << 0x1f) < 0) {
              FUN_0c688864(uStack_b4,uStack_bc & 0xfffffffe);
            }
            if ((int)(uStack_d8 << 0x1f) < 0) {
              FUN_0c688864(uStack_d0,uStack_d8 & 0xfffffffe);
            }
            pppppppppppbVar14 = pppppppbRam2013d640;
            pppppppppppbVar49 = (byte ***********)0x0;
            ppppppppppbStack_ec = (byte **********)&UNK_0c9d05c5;
            uStack_f3 = 0;
            auStack_f8._1_3_ = (undefined3)uRam2cb9d86c;
            auStack_f8[0] = 8;
            cStack_f4 = (char)((uint)uRam2cb9d86c >> 0x18);
            ppppppppppbStack_e8 = (byte **********)CONCAT31(ppppppppppbStack_e8._1_3_,2);
            if (pppppppbRam2013d640 == (byte ***********)0x0) {
LAB_0c9125ee:
              pppppppppppbVar14 = pppppppbRam2013d640;
              uVar45 = 4;
              pppppppppppbVar49 = (byte ***********)(auStack_f8 + 1);
              do {
                pppppppppppbVar43 = pppppppppppbVar49 + 1;
                uVar45 = uVar45 * 0x5bd1e995 ^
                         ((int)*pppppppppppbVar49 * 0x5bd1e995 ^
                         (uint)((int)*pppppppppppbVar49 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                pppppppppppbVar49 = pppppppppppbVar43;
              } while (pppppppppppbVar43 != (byte ***********)&uStack_f3);
              uVar45 = (uVar45 ^ uVar45 >> 0xd) * 0x5bd1e995;
              pppppppppppbVar42 = (byte ***********)(uVar45 ^ uVar45 >> 0xf);
              pppppppppppbVar49 = pppppppppppbStack_104;
              if (pppppppbRam2013d640 == (byte ***********)0x0) {
                pppppppppppbStack_fc = pppppppbRam2013d640;
              }
              else {
                uVar45 = (int)pppppppbRam2013d640 - 1;
                pppppppppppbStack_100 = (byte ***********)((uint)pppppppbRam2013d640 & uVar45);
                if (pppppppppppbStack_100 == (byte ***********)0x0) {
                  pppppppppppbVar43 = (byte ***********)((uint)pppppppppppbVar42 & uVar45);
                }
                else {
                  pppppppppppbVar43 = pppppppppppbVar42;
                  if (pppppppbRam2013d640 <= pppppppppppbVar42) {
                    pppppppppppbVar43 =
                         (byte ***********)
                         ((int)pppppppppppbVar42 -
                         (int)pppppppbRam2013d640 *
                         ((uint)pppppppppppbVar42 / (uint)pppppppbRam2013d640));
                  }
                }
                pppppppppppbStack_fc = (byte ***********)((int)pppppppppppbVar43 << 2);
                if (pppppppbRam2013d63c[(int)pppppppppppbVar43] != (byte **********)0x0) {
                  pppppppppppbStack_104 = (byte ***********)(auStack_f8 + 1);
                  for (pppppppppbVar12 = *pppppppbRam2013d63c[(int)pppppppppppbVar43];
                      pppppppppbVar12 != (byte *********)0x0;
                      pppppppppbVar12 = (byte *********)*pppppppppbVar12) {
                    pppppppppppbVar30 = (byte ***********)pppppppppbVar12[1];
                    if (pppppppppppbVar42 == pppppppppppbVar30) {
LAB_0c9126c0:
                      uVar38 = (uint)*(byte *)(pppppppppbVar12 + 2);
                      pppppppppbVar52 = pppppppppbVar12 + 2;
                      if ((int)(uVar38 << 0x1f) < 0) goto LAB_0c9126cc;
LAB_0c9127f0:
                      if (uVar38 >> 1 == 4) {
                        pcVar13 = (char *)((int)pppppppppppbStack_104 + -1);
                        pppppppppbVar36 = pppppppppbVar52;
                        while( true ) {
                          pppppppppbVar36 = (byte *********)((int)pppppppppbVar36 + 1);
                          pcVar13 = pcVar13 + 1;
                          if (*(char *)pppppppppbVar36 != *pcVar13) break;
                          if ((int)pppppppppbVar52 + ((uVar38 >> 1) - (int)pppppppppbVar36) == 0)
                          goto LAB_0c91276a;
                        }
                      }
                    }
                    else {
                      pppppppppppbVar49 = pppppppppppbStack_104;
                      if (pppppppppppbStack_100 != (byte ***********)0x0) {
                        do {
                          if (pppppppppppbVar14 <= pppppppppppbVar30) {
                            pppppppppppbVar30 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar30 -
                                 (int)pppppppppppbVar14 *
                                 ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar14));
                          }
                          if ((pppppppppppbVar43 != pppppppppppbVar30) ||
                             (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                             pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c9126ea;
                          pppppppppppbVar30 = (byte ***********)pppppppppbVar12[1];
                        } while (pppppppppppbVar42 != pppppppppppbVar30);
                        goto LAB_0c9126c0;
                      }
                      do {
                        if ((pppppppppppbVar43 !=
                             (byte ***********)(uVar45 & (uint)pppppppppppbVar30)) ||
                           (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                           pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c9126ea;
                        pppppppppppbVar30 = (byte ***********)pppppppppbVar12[1];
                      } while (pppppppppppbVar42 != pppppppppppbVar30);
                      uVar38 = (uint)*(byte *)(pppppppppbVar12 + 2);
                      pppppppppbVar52 = pppppppppbVar12 + 2;
                      if (-1 < (int)(uVar38 << 0x1f)) goto LAB_0c9127f0;
LAB_0c9126cc:
                      if ((pppppppppbVar52[1] == (byte ********)0x4) &&
                         (iVar3 = FUN_0c130b48(pppppppppbVar52[2],pppppppppppbStack_104), iVar3 == 0
                         )) goto LAB_0c91276a;
                    }
                    pppppppppppbVar49 = pppppppppppbStack_104;
                  }
                }
              }
LAB_0c9126ea:
              pppppppppppbStack_104 = pppppppppppbVar49;
              pppppppppppbVar43 = (byte ***********)FUN_0c689664(0x1c);
              ppppppppppbVar56 = ppppppppppbStack_f0;
              if (pppppppppppbVar43 + 2 != (byte ***********)0x0) {
                if ((int)auStack_f8 << 0x1f < 0) {
                  ppppppppppbVar17 =
                       (byte **********)CONCAT22(uStack_f2,CONCAT11(uStack_f3,cStack_f4));
                  if (ppppppppppbVar17 < (byte **********)0xb) {
                    *(char *)(pppppppppppbVar43 + 2) = cStack_f4 << 1;
                    ppppppppppbVar7 = (byte **********)((int)pppppppppppbVar43 + 9);
                  }
                  else {
                    cVar54 = SCARRY4((int)ppppppppppbVar17,0x11);
                    if ((byte **********)0xffffffef < ppppppppppbVar17) goto LAB_0c913b98;
                    pppppppppppbStack_100 =
                         (byte ***********)((uint)(ppppppppppbVar17 + 4) & 0xfffffff0);
                    ppppppppppbVar7 = (byte **********)FUN_0c689664(pppppppppppbStack_100);
                    pppppppppppbVar43[4] = ppppppppppbVar7;
                    pppppppppppbVar43[2] = (byte **********)((uint)pppppppppppbStack_100 | 1);
                    pppppppppppbVar43[3] = ppppppppppbVar17;
                  }
                  func_0x0ca00680(ppppppppppbVar7,ppppppppppbVar56,(int)ppppppppppbVar17 + 1);
                }
                else {
                  pppppppppppbVar43[2] = (byte **********)auStack_f8;
                  pppppppppppbVar43[3] =
                       (byte **********)CONCAT22(uStack_f2,CONCAT11(uStack_f3,cStack_f4));
                  pppppppppppbVar43[4] = ppppppppppbStack_f0;
                }
                pppppppppppbVar43[5] = ppppppppppbStack_ec;
                pppppppppppbVar43[6] = ppppppppppbStack_e8;
              }
              fVar55 = fRam2013d64c;
              fVar58 = (float)(uRam2013d648 + 1);
              fVar57 = (float)pppppppppppbVar14 * fRam2013d64c;
              pppppppppppbVar43[1] = (byte **********)pppppppppppbVar42;
              *pppppppppppbVar43 = (byte **********)0x0;
              if (fVar58 == fVar57 || fVar58 < fVar57 != (NAN(fVar58) || NAN(fVar57))) {
                pppppppppppbVar49 = pppppppbRam2013d63c;
                if (pppppppppppbVar14 == (byte ***********)0x0) {
                  pppppppppppbVar49 = (byte ***********)0x1;
                  goto LAB_0c91286c;
                }
LAB_0c912756:
                ppppppppppbVar56 =
                     *(byte ***********)((int)pppppppppppbVar49 + (int)pppppppppppbStack_fc);
                if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c91275e;
LAB_0c912984:
                *pppppppppppbVar43 = (byte **********)pppppppbRam2013d644;
                pppppppbRam2013d644 = pppppppppppbVar43;
                *(byte *********)((int)pppppppppppbVar49 + (int)pppppppppppbStack_fc) =
                     &pppppppbRam2013d644;
                if (*pppppppppppbVar43 != (byte **********)0x0) {
                  pppppppppppbVar49 = (byte ***********)(*pppppppppppbVar43)[1];
                  if (((uint)pppppppppppbVar14 & (int)pppppppppppbVar14 - 1U) == 0) {
                    pppppppppppbVar49 =
                         (byte ***********)((uint)pppppppppppbVar49 & (int)pppppppppppbVar14 - 1U);
                  }
                  else if (pppppppppppbVar14 <= pppppppppppbVar49) {
                    pppppppppppbVar49 =
                         (byte ***********)
                         ((int)pppppppppppbVar49 -
                         (int)pppppppppppbVar14 *
                         ((uint)pppppppppppbVar49 / (uint)pppppppppppbVar14));
                  }
                  pppppppbRam2013d63c[(int)pppppppppppbVar49] = (byte **********)pppppppppppbVar43;
                }
              }
              else {
                pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar14 * 2);
                if (pppppppppppbVar14 < (byte ***********)0x3) {
                  pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar49 + 1);
                }
                else if (((int)pppppppppppbVar14 - 1U & (uint)pppppppppppbVar14) != 0) {
                  pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar49 + 1);
                }
LAB_0c91286c:
                fVar55 = (float)FPRoundInt(fVar58 / fVar55,0x20,1,0);
                pppppppppppbVar30 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar30 < pppppppppppbVar49) {
                  pppppppppppbVar30 = pppppppppppbVar49;
                }
                if (pppppppppppbVar30 == (byte ***********)0x1) {
                  if ((byte ***********)0x1 < pppppppbRam2013d640) {
                    pppppppppppbVar30 = (byte ***********)0x2;
                    goto LAB_0c912b94;
                  }
                  pppppppppppbVar14 = (byte ***********)FUN_0c689664(8);
                  if (pppppppbRam2013d63c != (byte ***********)0x0) {
                    pppppppppppbVar30 = (byte ***********)0x2;
                    pppppppppppbVar49 = pppppppbRam2013d63c;
                    pppppppbRam2013d63c = pppppppppppbVar14;
LAB_0c9128b6:
                    FUN_0c688864(pppppppppppbVar49,(int)pppppppbRam2013d640 << 2);
                    goto LAB_0c9128c0;
                  }
                  pppppppppppbVar30 = (byte ***********)0x2;
                  pppppppbRam2013d63c = pppppppppppbVar14;
                  *pppppppppppbVar14 = (byte **********)0x0;
                  pppppppbRam2013d640 = (byte ***********)0x2;
LAB_0c9128d0:
                  iVar3 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d63c + iVar3) = 0;
                    pppppppppppbVar14 = pppppppbRam2013d644;
                    iVar3 = iVar3 + 4;
                  } while ((int)pppppppppppbVar30 * 4 != iVar3);
                  if (pppppppbRam2013d644 != (byte ***********)0x0) {
                    uVar45 = (int)pppppppppppbVar30 - 1;
                    pppppppppppbVar49 = (byte ***********)pppppppbRam2013d644[1];
                    if ((uVar45 & (uint)pppppppppppbVar30) != 0) {
                      if (pppppppppppbVar30 <= pppppppppppbVar49) {
                        pppppppppppbVar49 =
                             (byte ***********)
                             ((int)pppppppppppbVar49 -
                             (int)pppppppppppbVar30 *
                             ((uint)pppppppppppbVar49 / (uint)pppppppppppbVar30));
                      }
                      pppppppbRam2013d63c[(int)pppppppppppbVar49] =
                           (byte **********)&pppppppbRam2013d644;
                      pppppppppppbVar29 = (byte ***********)*pppppppppppbVar14;
joined_r0x0c912910:
                      if (pppppppppppbVar29 != (byte ***********)0x0) {
                        do {
                          pppppppppppbVar31 = pppppppppppbVar29;
                          pppppppppppbVar33 = (byte ***********)pppppppppppbVar31[1];
                          if (pppppppppppbVar30 <= pppppppppppbVar33) {
                            pppppppppppbVar33 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar33 -
                                 (int)pppppppppppbVar30 *
                                 ((uint)pppppppppppbVar33 / (uint)pppppppppppbVar30));
                          }
                          if (pppppppppppbVar33 != pppppppppppbVar49) {
                            if (pppppppbRam2013d63c[(int)pppppppppppbVar33] != (byte **********)0x0)
                            goto code_r0x0c912920;
                            pppppppbRam2013d63c[(int)pppppppppppbVar33] =
                                 (byte **********)pppppppppppbVar14;
                          }
                          pppppppppppbVar29 = (byte ***********)*pppppppppppbVar31;
                          pppppppppppbVar14 = pppppppppppbVar31;
                          pppppppppppbVar49 = pppppppppppbVar33;
                          if ((byte ***********)*pppppppppppbVar31 == (byte ***********)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c91295c;
                    }
LAB_0c91302a:
                    pppppppppppbVar14 = pppppppbRam2013d644;
                    pppppppbRam2013d63c[(uint)pppppppppppbVar49 & uVar45] =
                         (byte **********)&pppppppbRam2013d644;
                    uVar38 = (uint)pppppppppppbVar49 & uVar45;
                    pppppppppppbVar49 = (byte ***********)*pppppppppppbVar14;
                    while (pppppppppppbVar30 = pppppppppppbVar49,
                          pppppppppppbVar30 != (byte ***********)0x0) {
                      while (uVar20 = (uint)pppppppppppbVar30[1] & uVar45, uVar20 != uVar38) {
                        if (pppppppbRam2013d63c[uVar20] == (byte **********)0x0) {
                          pppppppbRam2013d63c[uVar20] = (byte **********)pppppppppppbVar14;
                          break;
                        }
                        *pppppppppppbVar14 = *pppppppppppbVar30;
                        *pppppppppppbVar30 = (byte **********)*pppppppbRam2013d63c[uVar20];
                        *pppppppbRam2013d63c[uVar20] = (byte *********)pppppppppppbVar30;
                        pppppppppppbVar30 = (byte ***********)*pppppppppppbVar14;
                        if (pppppppppppbVar30 == (byte ***********)0x0) goto LAB_0c91295c;
                      }
                      uVar38 = uVar20;
                      pppppppppppbVar14 = pppppppppppbVar30;
                      pppppppppppbVar49 = (byte ***********)*pppppppppppbVar30;
                    }
                  }
                }
                else {
                  if (((int)pppppppppppbVar30 - 1U & (uint)pppppppppppbVar30) != 0) {
                    pppppppppppbVar30 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar30);
                  }
                  if (pppppppbRam2013d640 < pppppppppppbVar30) {
                    cVar54 = SBORROW4((int)pppppppppppbVar30,0x40000000);
                    if ((byte ***********)0x3fffffff < pppppppppppbVar30) goto LAB_0c913b98;
                    pppppppppppbVar14 = (byte ***********)FUN_0c689664((int)pppppppppppbVar30 << 2);
                    bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                    pppppppppppbVar49 = pppppppbRam2013d63c;
                    pppppppbRam2013d63c = pppppppppppbVar14;
                    if (bVar53) goto LAB_0c9128b6;
LAB_0c9128c0:
                    uVar45 = 0;
                    pppppppbRam2013d640 = pppppppppppbVar30;
                    *pppppppbRam2013d63c = (byte **********)0x0;
                    if (pppppppppppbVar30 != (byte ***********)0x1) goto LAB_0c9128d0;
                    if (pppppppbRam2013d644 != (byte ***********)0x0) {
                      pppppppppppbVar49 = (byte ***********)pppppppbRam2013d644[1];
                      goto LAB_0c91302a;
                    }
                  }
                  else {
LAB_0c912b94:
                    pppppppppppbVar14 = pppppppbRam2013d640;
                    if (pppppppppppbVar30 < pppppppbRam2013d640) {
                      fVar55 = (float)FPRoundInt((float)uRam2013d648 / fRam2013d64c,0x20,1,0);
                      pppppppppppbVar49 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                      if ((pppppppbRam2013d640 < (byte ***********)0x3) ||
                         (((int)pppppppbRam2013d640 - 1U & (uint)pppppppbRam2013d640) != 0)) {
                        pppppppppppbVar49 = (byte ***********)FUN_0c14b6ec();
                        if (pppppppppppbVar30 < pppppppppppbVar49) {
LAB_0c912ca6:
                          pppppppppppbVar30 = pppppppppppbVar49;
                          if (pppppppppppbVar14 <= pppppppppppbVar49) goto LAB_0c91295c;
                        }
                        else {
LAB_0c9131c8:
                          pppppppppppbVar14 = pppppppbRam2013d63c;
                          if (pppppppppppbVar30 == (byte ***********)0x0) {
                            bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                            pppppppppppbVar49 = pppppppbRam2013d63c;
                            pppppppbRam2013d63c = pppppppppppbVar30;
                            if (bVar53) {
                              FUN_0c688864(pppppppppppbVar14,(int)pppppppbRam2013d640 << 2);
                              pppppppppppbVar49 = pppppppbRam2013d63c;
                            }
                            pppppppppppbStack_fc = (byte ***********)((int)pppppppppppbVar42 << 2);
                            pppppppppppbVar14 = (byte ***********)0x0;
                            pppppppbRam2013d640 = pppppppppppbVar30;
                            goto LAB_0c912756;
                          }
                        }
LAB_0c912be4:
                        cVar54 = SBORROW4((int)pppppppppppbVar30,0x40000000);
                        if ((byte ***********)0x3fffffff < pppppppppppbVar30) goto LAB_0c913b98;
                      }
                      else {
                        if ((byte ***********)0x1 < pppppppppppbVar49) {
                          pppppppppppbVar49 =
                               (byte ***********)
                               (1 << (0x20U - LZCOUNT((int)pppppppppppbVar49 + -1) & 0xff));
                          if (pppppppppppbVar30 < pppppppppppbVar49) goto LAB_0c912ca6;
                          goto LAB_0c912be4;
                        }
                        if (pppppppppppbVar49 <= pppppppppppbVar30) goto LAB_0c9131c8;
                        pppppppppppbVar30 = (byte ***********)0x1;
                      }
                      pppppppppppbVar49 = (byte ***********)FUN_0c689664((int)pppppppppppbVar30 * 4)
                      ;
                      pppppppppppbVar14 = pppppppbRam2013d63c;
                      bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                      pppppppbRam2013d63c = pppppppppppbVar49;
                      if (bVar53) {
                        FUN_0c688864(pppppppppppbVar14,(int)pppppppbRam2013d640 << 2);
                      }
                      uVar45 = 0;
                      pppppppbRam2013d640 = pppppppppppbVar30;
                      *pppppppbRam2013d63c = (byte **********)0x0;
                      if (pppppppppppbVar30 == (byte ***********)0x1) {
                        if (pppppppbRam2013d644 != (byte ***********)0x0) {
                          pppppppppppbVar14 = (byte ***********)pppppppbRam2013d644[1];
LAB_0c913992:
                          pppppppppppbVar49 = pppppppbRam2013d644;
                          pppppppbRam2013d63c[(uint)pppppppppppbVar14 & uVar45] =
                               (byte **********)&pppppppbRam2013d644;
                          uVar38 = (uint)pppppppppppbVar14 & uVar45;
                          pppppppppppbVar14 = (byte ***********)*pppppppppppbVar49;
                          while (pppppppppppbVar30 = pppppppppppbVar14,
                                pppppppppppbVar30 != (byte ***********)0x0) {
                            uVar20 = (uint)pppppppppppbVar30[1] & uVar45;
                            if (uVar20 != uVar38) {
                              if (pppppppbRam2013d63c[uVar20] == (byte **********)0x0) {
                                pppppppbRam2013d63c[uVar20] = (byte **********)pppppppppppbVar49;
                              }
                              else {
                                *pppppppppppbVar49 = *pppppppppppbVar30;
                                *pppppppppppbVar30 = (byte **********)*pppppppbRam2013d63c[uVar20];
                                *pppppppbRam2013d63c[uVar20] = (byte *********)pppppppppppbVar30;
                                pppppppppppbVar30 = pppppppppppbVar49;
                                uVar20 = uVar38;
                              }
                            }
                            uVar38 = uVar20;
                            pppppppppppbVar49 = pppppppppppbVar30;
                            pppppppppppbVar14 = (byte ***********)*pppppppppppbVar30;
                          }
                        }
                      }
                      else {
                        iVar3 = 4;
                        do {
                          *(undefined4 *)((int)pppppppbRam2013d63c + iVar3) = 0;
                          pppppppppppbVar49 = pppppppbRam2013d644;
                          iVar3 = iVar3 + 4;
                        } while ((int)pppppppppppbVar30 * 4 != iVar3);
                        if (pppppppbRam2013d644 != (byte ***********)0x0) {
                          uVar45 = (int)pppppppppppbVar30 - 1;
                          pppppppppppbVar14 = (byte ***********)pppppppbRam2013d644[1];
                          if ((uVar45 & (uint)pppppppppppbVar30) == 0) goto LAB_0c913992;
                          if (pppppppppppbVar30 <= pppppppppppbVar14) {
                            pppppppppppbVar14 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar14 -
                                 (int)pppppppppppbVar30 *
                                 ((uint)pppppppppppbVar14 / (uint)pppppppppppbVar30));
                          }
                          pppppppbRam2013d63c[(int)pppppppppppbVar14] =
                               (byte **********)&pppppppbRam2013d644;
                          pppppppppppbVar29 = (byte ***********)*pppppppppppbVar49;
                          while (pppppppppppbVar31 = pppppppppppbVar29,
                                pppppppppppbVar31 != (byte ***********)0x0) {
                            pppppppppppbVar33 = (byte ***********)pppppppppppbVar31[1];
                            if (pppppppppppbVar30 <= pppppppppppbVar33) {
                              pppppppppppbVar33 =
                                   (byte ***********)
                                   ((int)pppppppppppbVar33 -
                                   (int)pppppppppppbVar30 *
                                   ((uint)pppppppppppbVar33 / (uint)pppppppppppbVar30));
                            }
                            if (pppppppppppbVar33 != pppppppppppbVar14) {
                              if (pppppppbRam2013d63c[(int)pppppppppppbVar33] ==
                                  (byte **********)0x0) {
                                pppppppbRam2013d63c[(int)pppppppppppbVar33] =
                                     (byte **********)pppppppppppbVar49;
                              }
                              else {
                                *pppppppppppbVar49 = *pppppppppppbVar31;
                                *pppppppppppbVar31 =
                                     (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar33];
                                *pppppppbRam2013d63c[(int)pppppppppppbVar33] =
                                     (byte *********)pppppppppppbVar31;
                                pppppppppppbVar31 = pppppppppppbVar49;
                                pppppppppppbVar33 = pppppppppppbVar14;
                              }
                            }
                            pppppppppppbVar14 = pppppppppppbVar33;
                            pppppppppppbVar49 = pppppppppppbVar31;
                            pppppppppppbVar29 = (byte ***********)*pppppppppppbVar31;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c91295c:
                pppppppppppbVar14 = pppppppbRam2013d640;
                pppppppppppbVar49 = pppppppbRam2013d63c;
                if (((int)pppppppbRam2013d640 - 1U & (uint)pppppppbRam2013d640) == 0) {
                  pppppppppppbVar42 =
                       (byte ***********)((uint)pppppppppppbVar42 & (int)pppppppbRam2013d640 - 1U);
LAB_0c912b6c:
                  pppppppppppbStack_fc = (byte ***********)((int)pppppppppppbVar42 << 2);
                  goto LAB_0c912756;
                }
                if (pppppppppppbVar42 < pppppppbRam2013d640) goto LAB_0c912b6c;
                iVar3 = (int)pppppppppppbVar42 -
                        (int)pppppppbRam2013d640 *
                        ((uint)pppppppppppbVar42 / (uint)pppppppbRam2013d640);
                pppppppppppbStack_fc = (byte ***********)(iVar3 * 4);
                ppppppppppbVar56 = pppppppbRam2013d63c[iVar3];
                if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c912984;
LAB_0c91275e:
                *pppppppppppbVar43 = (byte **********)*ppppppppppbVar56;
                *ppppppppppbVar56 = (byte *********)pppppppppppbVar43;
              }
              uRam2013d648 = uRam2013d648 + 1;
            }
            else {
              do {
                pppppppbRam2013d63c[(int)pppppppppppbVar49] = (byte **********)0x0;
                pppppppppppbVar30 = pppppppbRam2013d644;
                pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar49 + 1);
              } while (pppppppppppbVar14 != pppppppppppbVar49);
              pppppppbRam2013d644 = (byte ***********)0x0;
              uRam2013d648 = 0;
              if (pppppppppppbVar30 == (byte ***********)0x0) goto LAB_0c9125ee;
              pppppppppppbVar14 = pppppppppppbVar30 + 2;
              FUN_0c15daf8(pppppppppppbVar14,auStack_f8);
              pppppppppppbVar30[5] = ppppppppppbStack_ec;
              *(undefined1 *)(pppppppppppbVar30 + 6) = ppppppppppbStack_e8._0_1_;
              if ((int)((uint)*(byte *)(pppppppppppbVar30 + 2) << 0x1f) < 0) {
                pppppppppppbVar49 = (byte ***********)pppppppppppbVar30[3];
                ppppppppppbVar56 = pppppppppppbVar30[4];
              }
              else {
                pppppppppppbVar49 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar30 + 2) >> 1);
                ppppppppppbVar56 = (byte **********)((int)pppppppppppbVar30 + 9);
              }
              pppppppppppbVar29 = (byte ***********)*pppppppppppbVar30;
              pppppppppppbVar43 = pppppppppppbVar49;
              if ((byte ***********)0x3 < pppppppppppbVar49) {
                ppppppppppbVar17 =
                     (byte **********)
                     ((int)ppppppppppbVar56 + ((uint)(pppppppppppbVar49 + -1) & 0xfffffffc) + 4);
                pppppppppppbVar42 = pppppppppppbVar49;
                do {
                  ppppppppppbVar7 = ppppppppppbVar56 + 1;
                  pppppppppppbVar42 =
                       (byte ***********)
                       ((int)pppppppppppbVar42 * 0x5bd1e995 ^
                       ((int)*ppppppppppbVar56 * 0x5bd1e995 ^
                       (uint)((int)*ppppppppppbVar56 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                  ppppppppppbVar56 = ppppppppppbVar7;
                } while (ppppppppppbVar7 != ppppppppppbVar17);
                pppppppppppbVar43 = (byte ***********)((uint)pppppppppppbVar49 & 3);
                ppppppppppbVar56 = ppppppppppbVar17;
                pppppppppppbVar49 = pppppppppppbVar42;
              }
              if (pppppppppppbVar43 == (byte ***********)0x2) {
LAB_0c912e1c:
                pppppppppppbVar49 =
                     (byte ***********)
                     ((uint)pppppppppppbVar49 ^ (uint)*(byte *)((int)ppppppppppbVar56 + 1) << 8);
LAB_0c912230:
                pppppppppppbVar49 =
                     (byte ***********)
                     (((uint)*(byte *)ppppppppppbVar56 ^ (uint)pppppppppppbVar49) * 0x5bd1e995);
              }
              else {
                if (pppppppppppbVar43 == (byte ***********)0x3) {
                  pppppppppppbVar49 =
                       (byte ***********)
                       ((uint)pppppppppppbVar49 ^ (uint)*(byte *)((int)ppppppppppbVar56 + 2) << 0x10
                       );
                  goto LAB_0c912e1c;
                }
                if (pppppppppppbVar43 == (byte ***********)0x1) goto LAB_0c912230;
              }
              uVar45 = ((uint)pppppppppppbVar49 ^ (uint)pppppppppppbVar49 >> 0xd) * 0x5bd1e995;
              pppppppppppbVar33 = (byte ***********)(uVar45 ^ uVar45 >> 0xf);
              pppppppppppbVar30[1] = (byte **********)pppppppppppbVar33;
              pppppppppppbVar49 = pppppppbRam2013d640;
              pppppppppppbVar31 = pppppppppppbVar30;
              if (pppppppbRam2013d640 == (byte ***********)0x0) {
                fVar55 = fRam2013d64c * 0.0;
                fVar57 = (float)(uRam2013d648 + 1);
                if (fVar57 == fVar55 || fVar57 < fVar55 != (NAN(fVar57) || NAN(fVar55))) {
                  pppppppppppbVar14 = (byte ***********)0x1;
                }
                else {
                  pppppppppppbVar42 = (byte ***********)0x0;
LAB_0c91301a:
                  pppppppppppbVar14 = (byte ***********)((int)pppppppppppbVar42 + 1);
                  pppppppppppbVar31 = pppppppppppbVar30;
                }
                fVar55 = (float)FPRoundInt(fVar57 / fRam2013d64c,0x20,1,0);
                pppppppppppbVar42 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar42 < pppppppppppbVar14) {
                  pppppppppppbVar42 = pppppppppppbVar14;
                }
                if (pppppppppppbVar42 == (byte ***********)0x1) {
                  if ((byte ***********)0x1 < pppppppppppbVar49) {
                    pppppppppppbVar42 = (byte ***********)0x2;
                    goto LAB_0c912e8a;
                  }
                  pppppppppppbVar14 = (byte ***********)FUN_0c689664(8);
                  if (pppppppbRam2013d63c != (byte ***********)0x0) {
                    pppppppppppbVar42 = (byte ***********)0x2;
                    pppppppppppbVar49 = pppppppbRam2013d63c;
                    pppppppbRam2013d63c = pppppppppppbVar14;
LAB_0c912374:
                    FUN_0c688864(pppppppppppbVar49,(int)pppppppbRam2013d640 << 2);
                    goto LAB_0c91237e;
                  }
                  pppppppppppbVar42 = (byte ***********)0x2;
                  pppppppbRam2013d63c = pppppppppppbVar14;
                  *pppppppppppbVar14 = (byte **********)0x0;
                  pppppppbRam2013d640 = (byte ***********)0x2;
LAB_0c91238a:
                  iVar3 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d63c + iVar3) = 0;
                    pppppppppppbVar14 = pppppppbRam2013d644;
                    iVar3 = iVar3 + 4;
                  } while (iVar3 != (int)pppppppppppbVar42 * 4);
                  pppppppppppbVar49 = pppppppbRam2013d640;
                  if (pppppppbRam2013d644 != (byte ***********)0x0) {
                    uVar45 = (int)pppppppppppbVar42 - 1;
                    pppppppppppbVar43 = (byte ***********)pppppppbRam2013d644[1];
                    if ((uVar45 & (uint)pppppppppppbVar42) != 0) {
                      if (pppppppppppbVar42 <= pppppppppppbVar43) {
                        pppppppppppbVar43 =
                             (byte ***********)
                             ((int)pppppppppppbVar43 -
                             (int)pppppppppppbVar42 *
                             ((uint)pppppppppppbVar43 / (uint)pppppppppppbVar42));
                      }
                      pppppppbRam2013d63c[(int)pppppppppppbVar43] =
                           (byte **********)&pppppppbRam2013d644;
                      pppppppppppbVar30 = (byte ***********)*pppppppppppbVar14;
joined_r0x0c9123bc:
                      pppppppppppbVar49 = pppppppbRam2013d640;
                      if (pppppppppppbVar30 != (byte ***********)0x0) {
                        do {
                          pppppppppppbVar33 = pppppppppppbVar30;
                          pppppppppppbVar35 = (byte ***********)pppppppppppbVar33[1];
                          if (pppppppppppbVar42 <= pppppppppppbVar35) {
                            pppppppppppbVar35 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar35 -
                                 (int)pppppppppppbVar42 *
                                 ((uint)pppppppppppbVar35 / (uint)pppppppppppbVar42));
                          }
                          if (pppppppppppbVar35 != pppppppppppbVar43) {
                            if (pppppppbRam2013d63c[(int)pppppppppppbVar35] != (byte **********)0x0)
                            goto code_r0x0c9123e0;
                            pppppppbRam2013d63c[(int)pppppppppppbVar35] =
                                 (byte **********)pppppppppppbVar14;
                          }
                          pppppppppppbVar30 = (byte ***********)*pppppppppppbVar33;
                          pppppppppppbVar14 = pppppppppppbVar33;
                          pppppppppppbVar49 = pppppppbRam2013d640;
                          pppppppppppbVar43 = pppppppppppbVar35;
                          if ((byte ***********)*pppppppppppbVar33 == (byte ***********)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c91241a;
                    }
LAB_0c9131fc:
                    pppppppppppbVar14 = pppppppbRam2013d644;
                    pppppppbRam2013d63c[(uint)pppppppppppbVar43 & uVar45] =
                         (byte **********)&pppppppbRam2013d644;
                    uVar38 = (uint)pppppppppppbVar43 & uVar45;
                    pppppppppppbVar49 = (byte ***********)*pppppppppppbVar14;
                    while (pppppppppppbVar43 = pppppppppppbVar49,
                          pppppppppppbVar49 = pppppppbRam2013d640,
                          pppppppppppbVar43 != (byte ***********)0x0) {
                      uVar20 = (uint)pppppppppppbVar43[1] & uVar45;
                      if (uVar20 != uVar38) {
                        if (pppppppbRam2013d63c[uVar20] == (byte **********)0x0) {
                          pppppppbRam2013d63c[uVar20] = (byte **********)pppppppppppbVar14;
                        }
                        else {
                          *pppppppppppbVar14 = *pppppppppppbVar43;
                          *pppppppppppbVar43 = (byte **********)*pppppppbRam2013d63c[uVar20];
                          *pppppppbRam2013d63c[uVar20] = (byte *********)pppppppppppbVar43;
                          pppppppppppbVar43 = pppppppppppbVar14;
                          uVar20 = uVar38;
                        }
                      }
                      uVar38 = uVar20;
                      pppppppppppbVar14 = pppppppppppbVar43;
                      pppppppppppbVar49 = (byte ***********)*pppppppppppbVar43;
                    }
                  }
                }
                else {
LAB_0c912350:
                  if (((int)pppppppppppbVar42 - 1U & (uint)pppppppppppbVar42) != 0) {
                    pppppppppppbVar42 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar42);
                    pppppppppppbVar49 = pppppppbRam2013d640;
                  }
                  if (pppppppppppbVar49 < pppppppppppbVar42) {
                    cVar54 = SBORROW4((int)pppppppppppbVar42,0x40000000);
                    if ((byte ***********)0x3fffffff < pppppppppppbVar42) goto LAB_0c913b98;
                    pppppppppppbVar14 = (byte ***********)FUN_0c689664((int)pppppppppppbVar42 << 2);
                    bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                    pppppppppppbVar49 = pppppppbRam2013d63c;
                    pppppppbRam2013d63c = pppppppppppbVar14;
                    if (bVar53) goto LAB_0c912374;
LAB_0c91237e:
                    uVar45 = 0;
                    pppppppbRam2013d640 = pppppppppppbVar42;
                    *pppppppbRam2013d63c = (byte **********)0x0;
                    if (pppppppppppbVar42 != (byte ***********)0x1) goto LAB_0c91238a;
                    pppppppppppbVar49 = pppppppbRam2013d640;
                    if (pppppppbRam2013d644 != (byte ***********)0x0) {
                      pppppppppppbVar43 = (byte ***********)pppppppbRam2013d644[1];
                      goto LAB_0c9131fc;
                    }
                  }
                  else {
LAB_0c912e8a:
                    if (pppppppppppbVar42 < pppppppppppbVar49) goto LAB_0c912e90;
                  }
                }
                goto LAB_0c91241a;
              }
              pppppppppppbStack_fc = (byte ***********)((int)pppppppbRam2013d640 + -1);
              uVar45 = (uint)pppppppbRam2013d640 & (uint)pppppppppppbStack_fc;
              if (uVar45 == 0) {
                pppppppppppbVar42 =
                     (byte ***********)((uint)pppppppppppbStack_fc & (uint)pppppppppppbVar33);
              }
              else {
                pppppppppppbVar42 = pppppppppppbVar33;
                if (pppppppbRam2013d640 <= pppppppppppbVar33) {
                  pppppppppppbVar42 =
                       (byte ***********)
                       ((int)pppppppppppbVar33 -
                       (int)pppppppbRam2013d640 *
                       ((uint)pppppppppppbVar33 / (uint)pppppppbRam2013d640));
                }
              }
              pppppppppppbVar35 = pppppppbRam2013d63c;
              pppppppppppbVar51 = pppppppppppbStack_fc;
              if ((pppppppbRam2013d63c[(int)pppppppppppbVar42] != (byte **********)0x0) &&
                 (pppppppppppbVar43 = (byte ***********)*pppppppbRam2013d63c[(int)pppppppppppbVar42]
                 , pppppppppppbVar43 != (byte ***********)0x0)) {
                pppppppppppbStack_104 = pppppppppppbVar30;
                pppppppppppbStack_10c = pppppppbRam2013d63c;
                pppppppppppbStack_108 = pppppppppppbStack_fc;
                pppppppppppbStack_100 = pppppppppppbVar29;
                do {
                  pppppppppppbVar34 = (byte ***********)pppppppppppbVar43[1];
                  pppppppppppbVar29 = pppppppppppbStack_100;
                  if (pppppppppppbVar33 != pppppppppppbVar34) {
                    pppppppppppbVar35 = pppppppppppbStack_10c;
                    pppppppppppbVar31 = pppppppppppbStack_104;
                    pppppppppppbVar51 = pppppppppppbStack_108;
                    if (uVar45 == 0) {
                      do {
                        if ((pppppppppppbVar42 !=
                             (byte ***********)
                             ((uint)pppppppppppbVar34 & (uint)pppppppppppbStack_fc)) ||
                           (pppppppppppbVar43 = (byte ***********)*pppppppppppbVar43,
                           pppppppppppbVar43 == (byte ***********)0x0)) goto LAB_0c9122f4;
                        pppppppppppbVar34 = (byte ***********)pppppppppppbVar43[1];
                      } while (pppppppppppbVar33 != pppppppppppbVar34);
                    }
                    else {
                      do {
                        if (pppppppppppbVar49 <= pppppppppppbVar34) {
                          pppppppppppbVar34 =
                               (byte ***********)
                               ((int)pppppppppppbVar34 -
                               (int)pppppppppppbVar49 *
                               ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar49));
                        }
                        if ((pppppppppppbVar42 != pppppppppppbVar34) ||
                           (pppppppppppbVar43 = (byte ***********)*pppppppppppbVar43,
                           pppppppppppbVar43 == (byte ***********)0x0)) goto LAB_0c9122f4;
                        pppppppppppbVar34 = (byte ***********)pppppppppppbVar43[1];
                      } while (pppppppppppbVar33 != pppppppppppbVar34);
                    }
                  }
                  bVar19 = *(byte *)(pppppppppppbVar43 + 2);
                  if ((bVar19 & 1) == 0) {
                    ppppppppppbVar56 = (byte **********)(uint)(bVar19 >> 1);
                    if ((int)((uint)*(byte *)pppppppppppbVar14 << 0x1f) < 0) goto LAB_0c912b4e;
                    if (ppppppppppbVar56 != (byte **********)(uint)(*(byte *)pppppppppppbVar14 >> 1)
                       ) goto LAB_0c9122e2;
                    ppppppppppbVar17 = (byte **********)((int)pppppppppppbVar30 + 9);
LAB_0c912b26:
                    if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c912456;
                    pcVar13 = (char *)((int)ppppppppppbVar17 + -1);
                    pppppppppppbVar31 = pppppppppppbVar43 + 2;
                    while( true ) {
                      pppppppppppbVar31 = (byte ***********)((int)pppppppppppbVar31 + 1);
                      pcVar13 = pcVar13 + 1;
                      if (*(char *)pppppppppppbVar31 != *pcVar13) break;
                      if ((int)pppppppppppbVar43 +
                          (int)ppppppppppbVar56 + (8 - (int)pppppppppppbVar31) == 0)
                      goto LAB_0c912456;
                    }
                  }
                  else {
                    ppppppppppbVar56 = pppppppppppbVar43[3];
                    if ((int)((uint)*(byte *)pppppppppppbVar14 << 0x1f) < 0) {
LAB_0c912b4e:
                      if (ppppppppppbVar56 == pppppppppppbVar30[3]) {
                        ppppppppppbVar17 = pppppppppppbVar30[4];
                        if ((bVar19 & 1) == 0) goto LAB_0c912b26;
                        ppppppppppbVar56 = pppppppppppbVar43[4];
                        goto LAB_0c9122d8;
                      }
                    }
                    else if (ppppppppppbVar56 ==
                             (byte **********)(uint)(*(byte *)pppppppppppbVar14 >> 1)) {
                      ppppppppppbVar56 = pppppppppppbVar43[4];
                      ppppppppppbVar17 = (byte **********)((int)pppppppppppbVar30 + 9);
LAB_0c9122d8:
                      iVar3 = FUN_0c130b48(ppppppppppbVar56,ppppppppppbVar17);
                      pppppppppppbVar29 = pppppppppppbStack_100;
                      if (iVar3 == 0) goto LAB_0c912456;
                    }
                  }
LAB_0c9122e2:
                  pppppppppppbVar43 = (byte ***********)*pppppppppppbVar43;
                  pppppppppppbVar35 = pppppppppppbStack_10c;
                  pppppppppppbVar31 = pppppppppppbStack_104;
                  pppppppppppbVar29 = pppppppppppbStack_100;
                  pppppppppppbVar51 = pppppppppppbStack_108;
                } while (pppppppppppbVar43 != (byte ***********)0x0);
              }
LAB_0c9122f4:
              fVar57 = (float)(uRam2013d648 + 1);
              fVar55 = (float)pppppppppppbVar49 * fRam2013d64c;
              if (fVar57 == fVar55 || fVar57 < fVar55 != (NAN(fVar57) || NAN(fVar55))) {
LAB_0c912428:
                if (uVar45 == 0) goto LAB_0c912ee4;
                if (pppppppppppbVar49 <= pppppppppppbVar33) {
                  pppppppppppbVar33 =
                       (byte ***********)
                       ((int)pppppppppppbVar33 -
                       (int)pppppppppppbVar49 * ((uint)pppppppppppbVar33 / (uint)pppppppppppbVar49))
                  ;
                }
                ppppppppppbVar56 = pppppppppppbVar35[(int)pppppppppppbVar33];
                if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c912ef6;
LAB_0c912446:
                *pppppppppppbVar31 = (byte **********)*ppppppppppbVar56;
                *ppppppppppbVar56 = (byte *********)pppppppppppbVar31;
              }
              else {
                pppppppppppbVar42 = (byte ***********)((int)pppppppppppbVar49 * 2);
                pppppppppppbVar30 = pppppppppppbVar31;
                if (pppppppppppbVar49 < (byte ***********)0x3) goto LAB_0c91301a;
                fVar55 = (float)FPRoundInt(fVar57 / fRam2013d64c,0x20,1,0);
                pppppppppppbVar14 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (((uint)pppppppppppbStack_fc & (uint)pppppppppppbVar49) != 0) {
                  pppppppppppbVar42 = (byte ***********)((int)pppppppppppbVar42 + 1);
                }
                if (pppppppppppbVar42 < pppppppppppbVar14) {
                  pppppppppppbVar42 = pppppppppppbVar14;
                }
                if (pppppppppppbVar42 != (byte ***********)0x1) goto LAB_0c912350;
                pppppppppppbVar42 = (byte ***********)0x2;
LAB_0c912e90:
                fVar55 = (float)FPRoundInt((float)uRam2013d648 / fRam2013d64c,0x20,1,0);
                pppppppppppbVar14 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                pppppppppppbVar43 = pppppppppppbVar42;
                if (((byte ***********)0x2 < pppppppppppbVar49) &&
                   (((int)pppppppppppbVar49 - 1U & (uint)pppppppppppbVar49) == 0)) {
                  if ((byte ***********)0x1 < pppppppppppbVar14) {
                    pppppppppppbVar14 =
                         (byte ***********)
                         (1 << (0x20U - LZCOUNT((int)pppppppppppbVar14 + -1) & 0xff));
                    if (pppppppppppbVar42 < pppppppppppbVar14) goto LAB_0c9132c2;
                    goto LAB_0c9132c8;
                  }
                  if (pppppppppppbVar14 <= pppppppppppbVar42) goto LAB_0c912ec0;
                  pppppppppppbVar43 = (byte ***********)0x1;
LAB_0c9132d0:
                  pppppppppppbVar49 = (byte ***********)FUN_0c689664((int)pppppppppppbVar43 * 4);
                  pppppppppppbVar14 = pppppppbRam2013d63c;
                  bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                  pppppppbRam2013d63c = pppppppppppbVar49;
                  if (bVar53) {
                    FUN_0c688864(pppppppppppbVar14,(int)pppppppbRam2013d640 << 2);
                  }
                  uVar45 = 0;
                  pppppppbRam2013d640 = pppppppppppbVar43;
                  *pppppppbRam2013d63c = (byte **********)0x0;
                  if (pppppppppppbVar43 == (byte ***********)0x1) {
                    pppppppppppbVar49 = pppppppbRam2013d640;
                    if (pppppppbRam2013d644 != (byte ***********)0x0) {
                      pppppppppppbVar14 = (byte ***********)pppppppbRam2013d644[1];
LAB_0c913b22:
                      pppppppppppbVar43 = pppppppbRam2013d644;
                      pppppppbRam2013d63c[(uint)pppppppppppbVar14 & uVar45] =
                           (byte **********)&pppppppbRam2013d644;
                      uVar38 = (uint)pppppppppppbVar14 & uVar45;
                      pppppppppppbVar14 = (byte ***********)*pppppppppppbVar43;
                      while (pppppppppppbVar42 = pppppppppppbVar14,
                            pppppppppppbVar49 = pppppppbRam2013d640,
                            pppppppppppbVar42 != (byte ***********)0x0) {
                        uVar20 = (uint)pppppppppppbVar42[1] & uVar45;
                        if (uVar20 != uVar38) {
                          if (pppppppbRam2013d63c[uVar20] == (byte **********)0x0) {
                            pppppppbRam2013d63c[uVar20] = (byte **********)pppppppppppbVar43;
                          }
                          else {
                            *pppppppppppbVar43 = *pppppppppppbVar42;
                            *pppppppppppbVar42 = (byte **********)*pppppppbRam2013d63c[uVar20];
                            *pppppppbRam2013d63c[uVar20] = (byte *********)pppppppppppbVar42;
                            uVar20 = uVar38;
                            pppppppppppbVar42 = pppppppppppbVar43;
                          }
                        }
                        uVar38 = uVar20;
                        pppppppppppbVar43 = pppppppppppbVar42;
                        pppppppppppbVar14 = (byte ***********)*pppppppppppbVar42;
                      }
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d63c + iVar3) = 0;
                      pppppppppppbVar42 = pppppppbRam2013d644;
                      iVar3 = iVar3 + 4;
                    } while ((int)pppppppppppbVar43 * 4 - iVar3 != 0);
                    pppppppppppbVar49 = pppppppbRam2013d640;
                    if (pppppppbRam2013d644 != (byte ***********)0x0) {
                      uVar45 = (int)pppppppppppbVar43 - 1;
                      pppppppppppbVar14 = (byte ***********)pppppppbRam2013d644[1];
                      if ((uVar45 & (uint)pppppppppppbVar43) == 0) goto LAB_0c913b22;
                      if (pppppppppppbVar43 <= pppppppppppbVar14) {
                        pppppppppppbVar14 =
                             (byte ***********)
                             ((int)pppppppppppbVar14 -
                             (int)pppppppppppbVar43 *
                             ((uint)pppppppppppbVar14 / (uint)pppppppppppbVar43));
                      }
                      pppppppbRam2013d63c[(int)pppppppppppbVar14] =
                           (byte **********)&pppppppbRam2013d644;
                      pppppppppppbVar49 = (byte ***********)*pppppppppppbVar42;
                      while (pppppppppppbVar30 = pppppppppppbVar49,
                            pppppppppppbVar49 = pppppppbRam2013d640,
                            pppppppppppbVar30 != (byte ***********)0x0) {
                        pppppppppppbVar33 = (byte ***********)pppppppppppbVar30[1];
                        if (pppppppppppbVar43 <= pppppppppppbVar33) {
                          pppppppppppbVar33 =
                               (byte ***********)
                               ((int)pppppppppppbVar33 -
                               (int)pppppppppppbVar43 *
                               ((uint)pppppppppppbVar33 / (uint)pppppppppppbVar43));
                        }
                        if (pppppppppppbVar33 != pppppppppppbVar14) {
                          if (pppppppbRam2013d63c[(int)pppppppppppbVar33] == (byte **********)0x0) {
                            pppppppbRam2013d63c[(int)pppppppppppbVar33] =
                                 (byte **********)pppppppppppbVar42;
                          }
                          else {
                            *pppppppppppbVar42 = *pppppppppppbVar30;
                            *pppppppppppbVar30 =
                                 (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar33];
                            *pppppppbRam2013d63c[(int)pppppppppppbVar33] =
                                 (byte *********)pppppppppppbVar30;
                            pppppppppppbVar30 = pppppppppppbVar42;
                            pppppppppppbVar33 = pppppppppppbVar14;
                          }
                        }
                        pppppppppppbVar14 = pppppppppppbVar33;
                        pppppppppppbVar42 = pppppppppppbVar30;
                        pppppppppppbVar49 = (byte ***********)*pppppppppppbVar30;
                      }
                    }
                  }
LAB_0c91241a:
                  pppppppppppbVar51 = (byte ***********)((int)pppppppppppbVar49 + -1);
                  pppppppppppbVar33 = (byte ***********)pppppppppppbVar31[1];
                  uVar45 = (uint)pppppppppppbVar49 & (uint)pppppppppppbVar51;
                  pppppppppppbVar35 = pppppppbRam2013d63c;
                  goto LAB_0c912428;
                }
                pppppppppppbVar14 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar14);
                if (pppppppppppbVar42 < pppppppppppbVar14) {
LAB_0c9132c2:
                  bVar53 = pppppppppppbVar49 <= pppppppppppbVar14;
                  pppppppppppbVar43 = pppppppppppbVar14;
                  pppppppppppbVar49 = pppppppbRam2013d640;
                  if (bVar53) goto LAB_0c91241a;
LAB_0c9132c8:
                  cVar54 = SBORROW4((int)pppppppppppbVar43,0x40000000);
                  if ((byte ***********)0x3fffffff < pppppppppppbVar43) goto LAB_0c913b98;
                  goto LAB_0c9132d0;
                }
LAB_0c912ec0:
                pppppppppppbVar14 = pppppppbRam2013d63c;
                if (pppppppppppbVar42 != (byte ***********)0x0) goto LAB_0c9132c8;
                bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                pppppppppppbVar35 = pppppppbRam2013d63c;
                pppppppbRam2013d63c = pppppppppppbVar42;
                if (bVar53) {
                  FUN_0c688864(pppppppppppbVar14,(int)pppppppbRam2013d640 << 2);
                  pppppppppppbVar35 = pppppppbRam2013d63c;
                }
                pppppppppppbVar49 = (byte ***********)0x0;
                pppppppppppbVar51 = (byte ***********)0xffffffff;
                pppppppppppbVar33 = (byte ***********)pppppppppppbVar31[1];
                pppppppbRam2013d640 = pppppppppppbVar42;
LAB_0c912ee4:
                pppppppppppbVar33 =
                     (byte ***********)((uint)pppppppppppbVar33 & (uint)pppppppppppbVar51);
                ppppppppppbVar56 = pppppppppppbVar35[(int)pppppppppppbVar33];
                uVar45 = 0;
                if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c912446;
LAB_0c912ef6:
                *pppppppppppbVar31 = (byte **********)pppppppbRam2013d644;
                pppppppbRam2013d644 = pppppppppppbVar31;
                pppppppbRam2013d63c[(int)pppppppppppbVar33] = (byte **********)&pppppppbRam2013d644;
                if (*pppppppppppbVar31 != (byte **********)0x0) {
                  pppppppppppbVar14 = (byte ***********)(*pppppppppppbVar31)[1];
                  if (uVar45 == 0) {
                    pppppppppppbVar14 =
                         (byte ***********)((uint)pppppppppppbVar14 & (uint)pppppppppppbVar51);
                  }
                  else if (pppppppppppbVar49 <= pppppppppppbVar14) {
                    pppppppppppbVar14 =
                         (byte ***********)
                         ((int)pppppppppppbVar14 -
                         (int)pppppppppppbVar49 *
                         ((uint)pppppppppppbVar14 / (uint)pppppppppppbVar49));
                  }
                  pppppppbRam2013d63c[(int)pppppppppppbVar14] = (byte **********)pppppppppppbVar31;
                }
              }
              uRam2013d648 = uRam2013d648 + 1;
LAB_0c912456:
              if (pppppppppppbVar29 != (byte ***********)0x0) {
                bVar19 = *(byte *)(pppppppppppbVar29 + 2);
                pppppppppppbVar14 = (byte ***********)*pppppppppppbVar29;
                while( true ) {
                  pppppppppppbVar49 = pppppppppppbVar14;
                  if ((int)((uint)bVar19 << 0x1f) < 0) {
                    FUN_0c688864(pppppppppppbVar29[4],(uint)pppppppppppbVar29[2] & 0xfffffffe);
                    FUN_0c688864(pppppppppppbVar29,0x1c);
                  }
                  else {
                    FUN_0c688864(pppppppppppbVar29,0x1c);
                  }
                  if (pppppppppppbVar49 == (byte ***********)0x0) break;
                  bVar19 = *(byte *)(pppppppppppbVar49 + 2);
                  pppppppppppbVar14 = (byte ***********)*pppppppppppbVar49;
                  pppppppppppbVar29 = pppppppppppbVar49;
                }
              }
            }
LAB_0c91276a:
            if ((int)auStack_f8 << 0x1f < 0) {
              FUN_0c688864(ppppppppppbStack_f0,(uint)auStack_f8 & 0xfffffffe);
              if ((int)ppppppbRam2013d630 << 0x1f < 0) goto LAB_0c91384a;
LAB_0c91277c:
              uStack_e4 = ppppppbRam2013d630;
              pppppppppppbStack_e0 = pppppppbRam2013d634;
              puStack_dc = puRam2013d638;
            }
            else {
              if (-1 < (int)ppppppbRam2013d630 << 0x1f) goto LAB_0c91277c;
LAB_0c91384a:
              puVar2 = puRam2013d638;
              pppppppppppbVar14 = pppppppbRam2013d634;
              if (pppppppbRam2013d634 < (byte ***********)0xb) {
                uStack_e4 = (byte **********)
                            CONCAT31(uStack_e4._1_3_,(char)((int)pppppppbRam2013d634 << 1));
                puVar8 = (undefined *)((int)&uStack_e4 + 1);
              }
              else {
                cVar54 = SCARRY4((int)pppppppbRam2013d634,0x11);
                pppppppppppbVar42 = (byte ***********)&ppppppbRam2013d630;
                pppppppppppbVar43 = pppppppbRam2013d634;
                if ((byte ***********)0xffffffef < pppppppbRam2013d634) goto LAB_0c913b98;
                pppppppppppbVar49 = pppppppbRam2013d634 + 4;
                puVar8 = (undefined *)FUN_0c689664((uint)pppppppppppbVar49 & 0xfffffff0);
                uStack_e4 = (byte **********)((uint)pppppppppppbVar49 & 0xfffffff0 | 1);
                pppppppppppbStack_e0 = pppppppppppbVar14;
                puStack_dc = puVar8;
              }
              func_0x0ca00680(puVar8,puVar2,(int)pppppppppppbVar14 + 1);
            }
            uVar5 = FUN_0c8cb898();
            FUN_0c910718(&uStack_e4,&pppppppbRam2013d650,uVar5);
            pppppppppppbVar14 = pppppppbRam2013d634;
            puVar2 = puRam2013d638;
            if ((int)uStack_e4 << 0x1f < 0) {
              FUN_0c688864(puStack_dc,(uint)uStack_e4 & 0xfffffffe);
              pppppppppppbVar14 = pppppppbRam2013d634;
              puVar2 = puRam2013d638;
            }
            pppppppbRam2013d634 = pppppppppppbVar14;
            puRam2013d638 = puVar2;
            ppppppppppbVar56 = ppppppbRam2013d630;
            if ((int)ppppppbRam2013d630 << 0x1f < 0) {
              if (pppppppppppbVar14 < (byte ***********)0xb) {
                uStack_e4._1_3_ = (undefined3)((uint)uStack_e4 >> 8);
                uStack_e4 = (byte **********)
                            CONCAT31(uStack_e4._1_3_,(char)((int)pppppppppppbVar14 << 1));
                puVar8 = (undefined *)((int)&uStack_e4 + 1);
              }
              else {
                cVar54 = SCARRY4((int)pppppppppppbVar14,0x11);
                pppppppppppbVar42 = (byte ***********)&ppppppbRam2013d630;
                pppppppppppbVar43 = (byte ***********)&uStack_e4;
                if ((byte ***********)0xffffffef < pppppppppppbVar14) {
LAB_0c913b98:
                  uVar5 = 0xc913b9d;
                  iVar47 = heapcheck();
                  iVar10 = iRam0000001f;
                  piVar21 = piRam0000001b;
                  uVar45 = uRam00000017;
                  iVar3 = iRam00000013;
                  if (cVar54 == '\0') {
                    uStack_114 = uVar5;
                    puStack_118 = auStack_110;
                    pppppppppppbStack_11c = pppppppppppbVar43;
                    pppppppppppbStack_120 = pppppppppppbVar42;
                    uStack_124 = uRam00000023;
                    uRam00000023 = 0x3f800000;
                    iRam00000013 = 0;
                    iRam0000001f = 0;
                    iStack_134 = iVar3;
                    uStack_130 = uRam00000017;
                    uRam00000017 = 0;
                    piStack_12c = piRam0000001b;
                    piRam0000001b = (int *)0x0;
                    iStack_128 = iVar10;
                    if (iVar10 != 0) {
                      uVar38 = piVar21[1];
                      if ((uVar45 & uVar45 - 1) == 0) {
                        uVar38 = uVar38 & uVar45 - 1;
                      }
                      else if (uVar45 <= uVar38) {
                        uVar38 = uVar38 - uVar45 * (uVar38 / uVar45);
                      }
                      *(int ***)(iVar3 + uVar38 * 4) = &piStack_12c;
                      if (iRam0000001f != 0) {
                        uVar45 = piRam0000001b[1];
                        if ((uRam00000017 & uRam00000017 - 1) == 0) {
                          uVar45 = uVar45 & uRam00000017 - 1;
                        }
                        else if (uRam00000017 <= uVar45) {
                          uVar45 = uVar45 - uRam00000017 * (uVar45 / uRam00000017);
                        }
                        *(undefined4 *)(iRam00000013 + uVar45 * 4) = 0x1b;
                      }
                    }
                    if (piVar21 != (int *)0x0) {
                      bVar19 = *(byte *)(piVar21 + 5);
                      piVar23 = (int *)*piVar21;
                      while( true ) {
                        piVar41 = piVar23;
                        if ((int)((uint)bVar19 << 0x1f) < 0) {
                          FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
                          FUN_0c688864(piVar21,0x24);
                        }
                        else {
                          FUN_0c688864(piVar21,0x24);
                        }
                        if (piVar41 == (int *)0x0) break;
                        bVar19 = *(byte *)(piVar41 + 5);
                        piVar23 = (int *)*piVar41;
                        piVar21 = piVar41;
                      }
                    }
                    iVar47 = iStack_134;
                    puVar44 = auStack_138;
                    iStack_134 = 0;
                    if (iVar47 == 0) {
                      return;
                    }
                  }
                  FUN_0c688864(iVar47,*(int *)(puVar44 + 8) << 2);
                  return;
                }
                puVar8 = (undefined *)FUN_0c689664((uint)(pppppppppppbVar14 + 4) & 0xfffffff0);
                uStack_e4 = (byte **********)((uint)(pppppppppppbVar14 + 4) & 0xfffffff0 | 1);
                pppppppppppbStack_e0 = pppppppppppbVar14;
                puStack_dc = puVar8;
              }
              func_0x0ca00680(puVar8,puVar2,(int)pppppppppppbVar14 + 1);
              ppppppppppbVar56 = uStack_e4;
              pppppppppppbVar14 = pppppppppppbStack_e0;
              puVar2 = puStack_dc;
            }
            puStack_dc = puVar2;
            pppppppppppbStack_e0 = pppppppppppbVar14;
            uStack_e4 = ppppppppppbVar56;
            uVar5 = FUN_0c8cb8ac();
            FUN_0c9112dc(&uStack_e4,&pppppppbRam2013d63c,uVar5);
            if (-1 < (int)uStack_e4 << 0x1f) {
              return;
            }
            FUN_0c688864(puStack_dc,(uint)uStack_e4 & 0xfffffffe);
            return;
          }
        }
        pppppppppppbStack_fc = (byte ***********)&uStack_e4;
LAB_0c9124b0:
        pppppppppppbVar14 = pppppppppppbStack_fc + 7;
        pppppppppppbVar43 = (byte ***********)*pppppppppppbStack_fc;
        pppppppppppbVar42 = pppppppbRam2013d654;
        do {
          pppppppppppbVar49 = pppppppppppbVar42;
          pppppppbRam2013d654 = pppppppppppbVar42;
          if (pppppppppppbVar42 != (byte ***********)0x0) {
            uVar45 = (int)pppppppppppbVar42 - 1;
            if (((uint)pppppppppppbVar42 & uVar45) == 0) {
              pppppppppppbVar30 = (byte ***********)((uint)pppppppppppbVar43 & uVar45);
            }
            else {
              pppppppppppbVar30 = pppppppppppbVar43;
              if (pppppppppppbVar42 <= pppppppppppbVar43) {
                pppppppppppbVar30 =
                     (byte ***********)
                     ((int)pppppppppppbVar43 -
                     (int)pppppppppppbVar42 * ((uint)pppppppppppbVar43 / (uint)pppppppppppbVar42));
              }
            }
            pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar30 << 2);
            if ((pppppppbRam2013d650[(int)pppppppppppbVar30] != (byte **********)0x0) &&
               (pppppppppbVar12 = *pppppppbRam2013d650[(int)pppppppppppbVar30],
               pppppppppbVar12 != (byte *********)0x0)) {
              if (((uint)pppppppppppbVar42 & uVar45) == 0) {
                do {
                  if (pppppppppppbVar43 == (byte ***********)pppppppppbVar12[1]) {
                    if (pppppppppppbVar43 == (byte ***********)pppppppppbVar12[2])
                    goto joined_r0x0c9125ea;
                  }
                  else if (pppppppppppbVar30 !=
                           (byte ***********)((uint)pppppppppbVar12[1] & uVar45)) break;
                  pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                } while (pppppppppbVar12 != (byte *********)0x0);
              }
              else {
                do {
                  pppppppppppbVar29 = (byte ***********)pppppppppbVar12[1];
                  if (pppppppppppbVar43 == pppppppppppbVar29) {
                    if (pppppppppppbVar43 == (byte ***********)pppppppppbVar12[2])
                    goto joined_r0x0c9125ea;
                  }
                  else {
                    if (pppppppppppbVar42 <= pppppppppppbVar29) {
                      pppppppppppbVar29 =
                           (byte ***********)
                           ((int)pppppppppppbVar29 -
                           (int)pppppppppppbVar42 *
                           ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar42));
                    }
                    if (pppppppppppbVar30 != pppppppppppbVar29) break;
                  }
                  pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                } while (pppppppppbVar12 != (byte *********)0x0);
              }
            }
          }
          pppppppppppbVar29 = (byte ***********)FUN_0c689664(0x24);
          pppppppppppbVar30 = pppppppppppbVar29 + 2;
          if (pppppppppppbVar30 != (byte ***********)0x0) {
            ppppppppppbVar56 = pppppppppppbVar14[-5];
            pppppppppppbVar29[2] = pppppppppppbVar14[-7];
            pppppppppppbVar29[4] = ppppppppppbVar56;
            bVar19 = *(byte *)(pppppppppppbVar14 + -4);
            pppppppppppbVar29[3] = pppppppppppbVar14[-6];
            if ((int)((uint)bVar19 << 0x1f) < 0) {
              pppppppppppbVar31 = (byte ***********)pppppppppppbVar14[-3];
              pppppppppppbStack_fc = (byte ***********)pppppppppppbVar14[-2];
              if (pppppppppppbVar31 < (byte ***********)0xb) {
                *(char *)(pppppppppppbVar29 + 5) = (char)((int)pppppppppppbVar31 << 1);
                ppppppppppbVar56 = (byte **********)((int)pppppppppppbVar29 + 0x15);
                pppppppppppbStack_100 = pppppppppppbVar30;
              }
              else {
                cVar54 = SCARRY4((int)pppppppppppbVar31,0x11);
                pppppppppppbStack_108 = pppppppppppbVar30;
                if ((byte ***********)0xffffffef < pppppppppppbVar31) goto LAB_0c913b98;
                pppppppppppbStack_100 =
                     (byte ***********)((uint)(pppppppppppbVar31 + 4) & 0xfffffff0);
                pppppppppppbStack_104 = pppppppppppbVar31;
                ppppppppppbVar56 = (byte **********)FUN_0c689664(pppppppppppbStack_100);
                pppppppppppbStack_108[4] = (byte **********)pppppppppppbStack_104;
                pppppppppppbStack_108[5] = ppppppppppbVar56;
                pppppppppppbStack_108[3] = (byte **********)((uint)pppppppppppbStack_100 | 1);
                pppppppppppbVar31 = pppppppppppbStack_104;
                pppppppppppbStack_100 = pppppppppppbStack_108;
              }
              func_0x0ca00680(ppppppppppbVar56,pppppppppppbStack_fc,(int)pppppppppppbVar31 + 1);
              pppppppppppbVar30 = pppppppppppbStack_100;
            }
            else {
              ppppppppppbVar56 = pppppppppppbVar14[-3];
              ppppppppppbVar17 = pppppppppppbVar14[-2];
              pppppppppppbVar29[5] = pppppppppppbVar14[-4];
              pppppppppppbVar29[6] = ppppppppppbVar56;
              pppppppppppbVar29[7] = ppppppppppbVar17;
            }
            *(undefined1 *)(pppppppppppbVar30 + 6) = *(undefined1 *)(pppppppppppbVar14 + -1);
          }
          fVar55 = fRam2013d660;
          fVar58 = (float)(uRam2013d65c + 1);
          fVar57 = (float)pppppppppppbVar42 * fRam2013d660;
          pppppppppppbVar29[1] = (byte **********)pppppppppppbVar43;
          *pppppppppppbVar29 = (byte **********)0x0;
          if (fVar58 == fVar57 || fVar58 < fVar57 != (NAN(fVar58) || NAN(fVar57))) {
            pppppppppppbVar30 = pppppppbRam2013d650;
            if (pppppppppppbVar42 == (byte ***********)0x0) {
              pppppppppppbVar49 = (byte ***********)0x1;
              goto LAB_0c9129be;
            }
LAB_0c9125a0:
            ppppppppppbVar56 = *(byte ***********)((int)pppppppppppbVar30 + (int)pppppppppppbVar49);
            if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c9125aa;
LAB_0c912ade:
            pppppppppppbVar43 = pppppppppppbVar29;
            *pppppppppppbVar29 = (byte **********)pppppppbRam2013d658;
            pppppppbRam2013d658 = pppppppppppbVar43;
            *(byte *********)((int)pppppppppppbVar30 + (int)pppppppppppbVar49) =
                 &pppppppbRam2013d658;
            if (*pppppppppppbVar29 != (byte **********)0x0) {
              pppppppppppbVar49 = (byte ***********)(*pppppppppppbVar29)[1];
              if (((uint)pppppppppppbVar42 & (uint)((int)pppppppppppbVar42 + -1)) == 0) {
                pppppppppppbVar49 =
                     (byte ***********)
                     ((uint)pppppppppppbVar49 & (uint)((int)pppppppppppbVar42 + -1));
              }
              else if (pppppppppppbVar42 <= pppppppppppbVar49) {
                pppppppppppbVar49 =
                     (byte ***********)
                     ((int)pppppppppppbVar49 -
                     (int)pppppppppppbVar42 * ((uint)pppppppppppbVar49 / (uint)pppppppppppbVar42));
              }
              pppppppbRam2013d650[(int)pppppppppppbVar49] = (byte **********)pppppppppppbVar29;
            }
          }
          else {
            pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar42 * 2);
            if (pppppppppppbVar42 < (byte ***********)0x3) {
              pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar49 + 1);
            }
            else if (((int)pppppppppppbVar42 - 1U & (uint)pppppppppppbVar42) != 0) {
              pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar49 + 1);
            }
LAB_0c9129be:
            fVar55 = (float)FPRoundInt(fVar58 / fVar55,0x20,1,0);
            pppppppppppbVar31 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
            if (pppppppppppbVar31 < pppppppppppbVar49) {
              pppppppppppbVar31 = pppppppppppbVar49;
            }
            if (pppppppppppbVar31 == (byte ***********)0x1) {
              if ((byte ***********)0x1 < pppppppbRam2013d654) {
                pppppppppppbVar31 = (byte ***********)0x2;
                goto LAB_0c912cba;
              }
              pppppppppppbVar49 = (byte ***********)FUN_0c689664(8);
              if (pppppppbRam2013d650 != (byte ***********)0x0) {
                pppppppppppbVar31 = (byte ***********)0x2;
                pppppppppppbVar42 = pppppppbRam2013d650;
                pppppppbRam2013d650 = pppppppppppbVar49;
                goto LAB_0c912a0c;
              }
              pppppppbRam2013d650 = pppppppppppbVar49;
              *pppppppppppbVar49 = (byte **********)0x0;
              pppppppppppbVar31 = (byte ***********)0x2;
              pppppppbRam2013d654 = (byte ***********)0x2;
LAB_0c912a2a:
              iVar3 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d650 + iVar3) = 0;
                pppppppppppbVar49 = pppppppbRam2013d658;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)pppppppppppbVar31 * 4);
              if (pppppppbRam2013d658 != (byte ***********)0x0) {
                pbVar37 = (byte *)((int)pppppppppppbVar31 + -1);
                pppppppppppbVar42 = (byte ***********)pppppppbRam2013d658[1];
                if (((uint)pbVar37 & (uint)pppppppppppbVar31) != 0) {
                  if (pppppppppppbVar31 <= pppppppppppbVar42) {
                    pppppppppppbVar42 =
                         (byte ***********)
                         ((int)pppppppppppbVar42 -
                         (int)pppppppppppbVar31 *
                         ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar31));
                  }
                  pppppppbRam2013d650[(int)pppppppppppbVar42] =
                       (byte **********)&pppppppbRam2013d658;
                  pppppppppppbVar30 = (byte ***********)*pppppppppppbVar49;
joined_r0x0c912a68:
                  if (pppppppppppbVar30 != (byte ***********)0x0) {
                    do {
                      pppppppppppbVar33 = (byte ***********)pppppppppppbVar30[1];
                      if (pppppppppppbVar31 <= pppppppppppbVar33) {
                        pppppppppppbVar33 =
                             (byte ***********)
                             ((int)pppppppppppbVar33 -
                             (int)pppppppppppbVar31 *
                             ((uint)pppppppppppbVar33 / (uint)pppppppppppbVar31));
                      }
                      if (pppppppppppbVar33 != pppppppppppbVar42) {
                        if (pppppppbRam2013d650[(int)pppppppppppbVar33] != (byte **********)0x0)
                        goto code_r0x0c912a7a;
                        pppppppbRam2013d650[(int)pppppppppppbVar33] =
                             (byte **********)pppppppppppbVar49;
                      }
                      pppppppppppbVar35 = (byte ***********)*pppppppppppbVar30;
                      pppppppppppbVar42 = pppppppppppbVar33;
                      pppppppppppbVar49 = pppppppppppbVar30;
                      pppppppppppbVar30 = pppppppppppbVar35;
                      if (pppppppppppbVar35 == (byte ***********)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c912aba;
                }
LAB_0c9130b4:
                pppppppppppbVar49 = pppppppbRam2013d658;
                pppppppbRam2013d650[(uint)pppppppppppbVar42 & (uint)pbVar37] =
                     (byte **********)&pppppppbRam2013d658;
                uVar45 = (uint)pppppppppppbVar42 & (uint)pbVar37;
                pppppppppppbVar42 = (byte ***********)*pppppppppppbVar49;
                while (pppppppppppbVar30 = pppppppppppbVar42,
                      pppppppppppbVar30 != (byte ***********)0x0) {
                  uVar38 = (uint)pppppppppppbVar30[1] & (uint)pbVar37;
                  if (uVar38 != uVar45) {
                    if (pppppppbRam2013d650[uVar38] == (byte **********)0x0) {
                      pppppppbRam2013d650[uVar38] = (byte **********)pppppppppppbVar49;
                    }
                    else {
                      *pppppppppppbVar49 = *pppppppppppbVar30;
                      *pppppppppppbVar30 = (byte **********)*pppppppbRam2013d650[uVar38];
                      *pppppppbRam2013d650[uVar38] = (byte *********)pppppppppppbVar30;
                      uVar38 = uVar45;
                      pppppppppppbVar30 = pppppppppppbVar49;
                    }
                  }
                  uVar45 = uVar38;
                  pppppppppppbVar49 = pppppppppppbVar30;
                  pppppppppppbVar42 = (byte ***********)*pppppppppppbVar30;
                }
              }
            }
            else {
              if (((int)pppppppppppbVar31 - 1U & (uint)pppppppppppbVar31) != 0) {
                pppppppppppbVar31 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar31);
              }
              if (pppppppbRam2013d654 < pppppppppppbVar31) {
                cVar54 = SBORROW4((int)pppppppppppbVar31,0x40000000);
                pppppppppppbVar42 = pppppppbRam2013d654;
                if ((byte ***********)0x3fffffff < pppppppppppbVar31) goto LAB_0c913b98;
                pppppppppppbVar49 = (byte ***********)FUN_0c689664((int)pppppppppppbVar31 << 2);
                bVar53 = pppppppbRam2013d650 != (byte ***********)0x0;
                pppppppppppbVar42 = pppppppbRam2013d650;
                pppppppbRam2013d650 = pppppppppppbVar49;
                if (bVar53) {
LAB_0c912a0c:
                  FUN_0c688864(pppppppppppbVar42,(int)pppppppbRam2013d654 << 2);
                }
                pppppppbRam2013d654 = pppppppppppbVar31;
                *pppppppbRam2013d650 = (byte **********)0x0;
                if (pppppppppppbVar31 != (byte ***********)0x1) goto LAB_0c912a2a;
                if (pppppppbRam2013d658 != (byte ***********)0x0) {
                  pbVar37 = (byte *)0x0;
                  pppppppppppbVar42 = (byte ***********)pppppppbRam2013d658[1];
                  goto LAB_0c9130b4;
                }
              }
              else {
LAB_0c912cba:
                pppppppppppbVar42 = pppppppbRam2013d654;
                if (pppppppppppbVar31 < pppppppbRam2013d654) {
                  fVar55 = (float)FPRoundInt((float)uRam2013d65c / fRam2013d660,0x20,1,0);
                  pppppppppppbVar49 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                  if ((pppppppbRam2013d654 < (byte ***********)0x3) ||
                     (((int)pppppppbRam2013d654 - 1U & (uint)pppppppbRam2013d654) != 0)) {
                    pppppppppppbVar49 = (byte ***********)FUN_0c14b6ec();
                    if (pppppppppppbVar31 < pppppppppppbVar49) {
LAB_0c912de8:
                      pppppppppppbVar31 = pppppppppppbVar49;
                      if (pppppppppppbVar42 <= pppppppppppbVar49) goto LAB_0c912aba;
                    }
                    else {
LAB_0c913250:
                      pppppppppppbVar49 = pppppppbRam2013d650;
                      if (pppppppppppbVar31 == (byte ***********)0x0) {
                        if (pppppppbRam2013d650 == (byte ***********)0x0) {
                          pppppppppppbVar30 = (byte ***********)0x0;
                          pppppppbRam2013d650 = pppppppppppbVar31;
                        }
                        else {
                          pppppppbRam2013d650 = pppppppppppbVar31;
                          FUN_0c688864(pppppppppppbVar49,(int)pppppppbRam2013d654 << 2);
                          pppppppppppbVar30 = pppppppbRam2013d650;
                        }
                        pppppppppppbVar42 = (byte ***********)0x0;
                        pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar43 << 2);
                        pppppppbRam2013d654 = pppppppppppbVar31;
                        goto LAB_0c9125a0;
                      }
                    }
LAB_0c912d00:
                    cVar54 = SBORROW4((int)pppppppppppbVar31,0x40000000);
                    if ((byte ***********)0x3fffffff < pppppppppppbVar31) goto LAB_0c913b98;
                  }
                  else {
                    if ((byte ***********)0x1 < pppppppppppbVar49) {
                      pppppppppppbVar49 =
                           (byte ***********)
                           (1 << (0x20U - LZCOUNT((int)pppppppppppbVar49 + -1) & 0xff));
                      if (pppppppppppbVar31 < pppppppppppbVar49) goto LAB_0c912de8;
                      goto LAB_0c912d00;
                    }
                    if (pppppppppppbVar49 <= pppppppppppbVar31) goto LAB_0c913250;
                    pppppppppppbVar31 = (byte ***********)0x1;
                  }
                  pppppppppppbStack_fc = pppppppppppbVar31;
                  pppppppppppbVar42 = (byte ***********)FUN_0c689664((int)pppppppppppbVar31 * 4);
                  pppppppppppbVar49 = pppppppbRam2013d650;
                  bVar53 = pppppppbRam2013d650 != (byte ***********)0x0;
                  pppppppbRam2013d650 = pppppppppppbVar42;
                  if (bVar53) {
                    FUN_0c688864(pppppppppppbVar49,(int)pppppppbRam2013d654 << 2);
                  }
                  uVar45 = 0;
                  pppppppbRam2013d654 = pppppppppppbStack_fc;
                  *pppppppbRam2013d650 = (byte **********)0x0;
                  if (pppppppppppbStack_fc == (byte ***********)0x1) {
                    if (pppppppbRam2013d658 != (byte ***********)0x0) {
                      pppppppppppbVar49 = (byte ***********)pppppppbRam2013d658[1];
                      goto LAB_0c913a40;
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d650 + iVar3) = 0;
                      pppppppppppbVar42 = pppppppbRam2013d658;
                      iVar3 = iVar3 + 4;
                    } while ((int)pppppppppppbVar31 * 4 - iVar3 != 0);
                    if (pppppppbRam2013d658 != (byte ***********)0x0) {
                      uVar45 = (int)pppppppppppbStack_fc - 1;
                      pppppppppppbVar49 = (byte ***********)pppppppbRam2013d658[1];
                      if ((uVar45 & (uint)pppppppppppbStack_fc) != 0) {
                        if (pppppppppppbStack_fc <= pppppppppppbVar49) {
                          pppppppppppbVar49 =
                               (byte ***********)
                               ((int)pppppppppppbVar49 -
                               (int)pppppppppppbStack_fc *
                               ((uint)pppppppppppbVar49 / (uint)pppppppppppbStack_fc));
                        }
                        pppppppbRam2013d650[(int)pppppppppppbVar49] =
                             (byte **********)&pppppppbRam2013d658;
                        pppppppppppbVar30 = (byte ***********)*pppppppppppbVar42;
joined_r0x0c912d84:
                        if (pppppppppppbVar30 != (byte ***********)0x0) {
                          do {
                            pppppppppppbVar31 = (byte ***********)pppppppppppbVar30[1];
                            if (pppppppppppbStack_fc <= pppppppppppbVar31) {
                              pppppppppppbVar31 =
                                   (byte ***********)
                                   ((int)pppppppppppbVar31 -
                                   (int)pppppppppppbStack_fc *
                                   ((uint)pppppppppppbVar31 / (uint)pppppppppppbStack_fc));
                            }
                            if (pppppppppppbVar31 != pppppppppppbVar49) {
                              if (pppppppbRam2013d650[(int)pppppppppppbVar31] !=
                                  (byte **********)0x0) goto code_r0x0c912d9c;
                              pppppppbRam2013d650[(int)pppppppppppbVar31] =
                                   (byte **********)pppppppppppbVar42;
                            }
                            pppppppppppbVar33 = (byte ***********)*pppppppppppbVar30;
                            pppppppppppbVar42 = pppppppppppbVar30;
                            pppppppppppbVar30 = pppppppppppbVar33;
                            pppppppppppbVar49 = pppppppppppbVar31;
                            if (pppppppppppbVar33 == (byte ***********)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c912aba;
                      }
LAB_0c913a40:
                      pppppppppppbVar42 = pppppppbRam2013d658;
                      pppppppbRam2013d650[(uint)pppppppppppbVar49 & uVar45] =
                           (byte **********)&pppppppbRam2013d658;
                      uVar38 = (uint)pppppppppppbVar49 & uVar45;
                      pppppppppppbVar49 = (byte ***********)*pppppppppppbVar42;
                      while (pppppppppppbVar30 = pppppppppppbVar49,
                            pppppppppppbVar30 != (byte ***********)0x0) {
                        uVar20 = (uint)pppppppppppbVar30[1] & uVar45;
                        if (uVar20 != uVar38) {
                          if (pppppppbRam2013d650[uVar20] == (byte **********)0x0) {
                            pppppppbRam2013d650[uVar20] = (byte **********)pppppppppppbVar42;
                          }
                          else {
                            *pppppppppppbVar42 = *pppppppppppbVar30;
                            *pppppppppppbVar30 = (byte **********)*pppppppbRam2013d650[uVar20];
                            *pppppppbRam2013d650[uVar20] = (byte *********)pppppppppppbVar30;
                            pppppppppppbVar30 = pppppppppppbVar42;
                            uVar20 = uVar38;
                          }
                        }
                        uVar38 = uVar20;
                        pppppppppppbVar42 = pppppppppppbVar30;
                        pppppppppppbVar49 = (byte ***********)*pppppppppppbVar30;
                      }
                    }
                  }
                }
              }
            }
LAB_0c912aba:
            pppppppppppbVar42 = pppppppbRam2013d654;
            pppppppppppbVar30 = pppppppbRam2013d650;
            if (((int)pppppppbRam2013d654 - 1U & (uint)pppppppbRam2013d654) == 0) {
              pppppppppppbVar43 =
                   (byte ***********)((uint)pppppppppppbVar43 & (int)pppppppbRam2013d654 - 1U);
LAB_0c912b74:
              pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar43 << 2);
              goto LAB_0c9125a0;
            }
            if (pppppppppppbVar43 < pppppppbRam2013d654) goto LAB_0c912b74;
            iVar3 = (int)pppppppppppbVar43 -
                    (int)pppppppbRam2013d654 * ((uint)pppppppppppbVar43 / (uint)pppppppbRam2013d654)
            ;
            pppppppppppbVar49 = (byte ***********)(iVar3 * 4);
            ppppppppppbVar56 = pppppppbRam2013d650[iVar3];
            if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c912ade;
LAB_0c9125aa:
            *pppppppppppbVar29 = (byte **********)*ppppppppppbVar56;
            *ppppppppppbVar56 = (byte *********)pppppppppppbVar29;
          }
          uRam2013d65c = uRam2013d65c + 1;
joined_r0x0c9125ea:
          if (pppppppppppbVar14 == &ppppppppppbStack_90) goto LAB_0c91215a;
          pppppppppppbVar14 = pppppppppppbVar14 + 7;
          pppppppppppbVar43 = (byte ***********)pppppppppppbVar14[-7];
          pppppppppppbVar42 = pppppppbRam2013d654;
        } while( true );
      }
      auStack_40 = *(undefined1 (*) [4])pbVar37;
      pppppppppppbStack_3c = *(byte ************)(pbVar37 + 4);
      pppppppppppbStack_38 = *(byte ************)(pbVar37 + 8);
      pppppppppppbVar31 = pppppppppppbVar42;
LAB_0c911436:
      ppppppppppbStack_2c = ppppppppppbStack_44;
      pppppppppppbStack_30 = pppppppppppbStack_48;
      if (ppppppppppbStack_44 == (byte **********)0x0) {
        pppppppppppbStack_34 = (byte ***********)&pppppppppppbStack_30;
        if (((uint)auStack_40 & 1) == 0) goto LAB_0c911adc;
LAB_0c911462:
        pppppppppppbStack_54 = pppppppppppbStack_38;
        pppppppppppbVar43 = pppppppppppbStack_3c;
      }
      else {
        pppppppppppbStack_48[2] = (byte **********)&pppppppppppbStack_30;
        pppppppppppbStack_48 = (byte ***********)0x0;
        ppppppppppbStack_44 = (byte **********)0x0;
        pppppppppppbStack_4c = pppppppppppbVar42;
        pppppppppppbStack_34 = pppppppppppbVar31;
        if (((uint)auStack_40 & 1) != 0) goto LAB_0c911462;
LAB_0c911adc:
        pppppppppppbStack_54 = (byte ***********)(auStack_40 + 1);
        pppppppppppbVar43 = (byte ***********)((uint)auStack_40 >> 1 & 0x7f);
      }
      pppppppppppbStack_68 = (byte ***********)&pppppppppppbStack_30;
      pppppppppppbVar42 = pppppppppppbVar43;
      pppppppppppbVar30 = pppppppppppbVar43;
      pppppppppppbVar29 = pppppppppppbStack_54;
      if ((byte ***********)0x3 < pppppppppppbVar43) {
        pppppppppppbVar29 =
             (byte ***********)
             ((int)pppppppppppbStack_54 + ((uint)(pppppppppppbVar43 + -1) & 0xfffffffc) + 4);
        pppppppppppbVar42 = pppppppppppbStack_54;
        do {
          pppppppppppbVar31 = pppppppppppbVar42 + 1;
          pppppppppppbVar30 =
               (byte ***********)
               (((int)*pppppppppppbVar42 * 0x5bd1e995 ^
                (uint)((int)*pppppppppppbVar42 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
               (int)pppppppppppbVar30 * 0x5bd1e995);
          pppppppppppbVar42 = pppppppppppbVar31;
        } while (pppppppppppbVar31 != pppppppppppbVar29);
        pppppppppppbVar42 = (byte ***********)((uint)pppppppppppbVar43 & 3);
      }
      if (pppppppppppbVar42 == (byte ***********)0x2) {
LAB_0c911b28:
        pppppppppppbVar30 =
             (byte ***********)
             ((uint)pppppppppppbVar30 ^ (uint)*(byte *)((int)pppppppppppbVar29 + 1) << 8);
LAB_0c9114b6:
        pppppppppppbVar30 =
             (byte ***********)
             (((uint)*(byte *)pppppppppppbVar29 ^ (uint)pppppppppppbVar30) * 0x5bd1e995);
      }
      else {
        if (pppppppppppbVar42 == (byte ***********)0x3) {
          pppppppppppbVar30 =
               (byte ***********)
               ((uint)pppppppppppbVar30 ^ (uint)*(byte *)((int)pppppppppppbVar29 + 2) << 0x10);
          goto LAB_0c911b28;
        }
        if (pppppppppppbVar42 == (byte ***********)0x1) goto LAB_0c9114b6;
      }
      pppppppppppbVar29 = (byte ***********)pppppppppppbVar14[1];
      uVar45 = ((uint)pppppppppppbVar30 ^ (uint)pppppppppppbVar30 >> 0xd) * 0x5bd1e995;
      pppppppppppbVar42 = (byte ***********)(uVar45 ^ uVar45 >> 0xf);
      if (pppppppppppbVar29 == (byte ***********)0x0) {
        pppppppppppbStack_60 = (byte ***********)0x0;
      }
      else {
        pbVar9 = (byte *)((int)pppppppppppbVar29 + -1);
        pppppppppppbStack_64 = (byte ***********)((uint)pppppppppppbVar29 & (uint)pbVar9);
        if (pppppppppppbStack_64 == (byte ***********)0x0) {
          pppppppppppbVar49 = (byte ***********)((uint)pppppppppppbVar42 & (uint)pbVar9);
        }
        else {
          pppppppppppbVar49 = pppppppppppbVar42;
          if (pppppppppppbVar29 <= pppppppppppbVar42) {
            pppppppppppbVar49 =
                 (byte ***********)
                 ((int)pppppppppppbVar42 -
                 (int)pppppppppppbVar29 * ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar29));
          }
        }
        pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar49 << 2);
        if ((*pppppppppppbVar14)[(int)pppppppppppbVar49] != (byte *********)0x0) {
          ppppppppbVar28 = *(*pppppppppppbVar14)[(int)pppppppppppbVar49];
          for (; ppppppppbVar28 != (byte ********)0x0;
              ppppppppbVar28 = (byte ********)*ppppppppbVar28) {
            pppppppppppbVar30 = (byte ***********)ppppppppbVar28[1];
            pppppppppppbStack_5c = pppppppppppbVar14;
            if (pppppppppppbVar42 == pppppppppppbVar30) {
LAB_0c91152c:
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              ppppppppbVar50 = ppppppppbVar28 + 2;
              if ((int)(uVar45 << 0x1f) < 0) goto LAB_0c911538;
LAB_0c911a94:
              if (pppppppppppbVar43 == (byte ***********)(uVar45 >> 1)) {
                if (pppppppppppbVar43 == (byte ***********)0x0) goto LAB_0c9115f0;
                pbVar6 = (byte *)((int)pppppppppppbStack_54 + -1);
                ppppppppbVar32 = ppppppppbVar50;
                while( true ) {
                  ppppppppbVar32 = (byte ********)((int)ppppppppbVar32 + 1);
                  pbVar6 = pbVar6 + 1;
                  if (*(byte *)ppppppppbVar32 != *pbVar6) break;
                  if ((byte *)((int)ppppppppbVar50 + ((uVar45 >> 1) - (int)ppppppppbVar32)) ==
                      (byte *)0x0) goto LAB_0c9115f0;
                }
              }
            }
            else {
              if (pppppppppppbStack_64 != (byte ***********)0x0) {
                do {
                  if (pppppppppppbVar29 <= pppppppppppbVar30) {
                    pppppppppppbVar30 =
                         (byte ***********)
                         ((int)pppppppppppbVar30 -
                         (int)pppppppppppbVar29 *
                         ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar29));
                  }
                  if ((pppppppppppbVar49 != pppppppppppbVar30) ||
                     (ppppppppbVar28 = (byte ********)*ppppppppbVar28,
                     ppppppppbVar28 == (byte ********)0x0)) goto LAB_0c91155a;
                  pppppppppppbVar30 = (byte ***********)ppppppppbVar28[1];
                } while (pppppppppppbVar42 != pppppppppppbVar30);
                goto LAB_0c91152c;
              }
              do {
                if ((pppppppppppbVar49 != (byte ***********)((uint)pppppppppppbVar30 & (uint)pbVar9)
                    ) || (ppppppppbVar28 = (byte ********)*ppppppppbVar28,
                         ppppppppbVar28 == (byte ********)0x0)) goto LAB_0c91155a;
                pppppppppppbVar30 = (byte ***********)ppppppppbVar28[1];
              } while (pppppppppppbVar42 != pppppppppppbVar30);
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              ppppppppbVar50 = ppppppppbVar28 + 2;
              if (-1 < (int)(uVar45 << 0x1f)) goto LAB_0c911a94;
LAB_0c911538:
              if (((byte ***********)ppppppppbVar50[1] == pppppppppppbVar43) &&
                 (iVar3 = FUN_0c130b48(ppppppppbVar50[2],pppppppppppbStack_54,pppppppppppbVar43),
                 pppppppppppbVar14 = pppppppppppbStack_5c, iVar3 == 0)) goto LAB_0c9115f0;
            }
            pppppppppppbVar14 = pppppppppppbStack_5c;
          }
        }
      }
LAB_0c91155a:
      pppppppppppbVar43 = (byte ***********)FUN_0c689664(0x20);
      auVar1 = auStack_40;
      if (pppppppppppbVar43 + 2 != (byte ***********)0x0) {
        pppppppppppbVar43[5] = (byte **********)pppppppppppbStack_34;
        pppppppppppbVar43[6] = (byte **********)pppppppppppbStack_30;
        pppppppppppbVar43[7] = ppppppppppbStack_2c;
        auStack_40 = (undefined1  [4])0x0;
        pppppppppppbVar43[2] = (byte **********)auVar1;
        pppppppppppbVar43[3] = (byte **********)pppppppppppbStack_3c;
        pppppppppppbVar43[4] = (byte **********)pppppppppppbStack_38;
        pppppppppppbStack_3c = (byte ***********)0x0;
        pppppppppppbStack_38 = (byte ***********)0x0;
        pppppppppppbVar49 = pppppppppppbStack_30;
        if (ppppppppppbStack_2c == (byte **********)0x0) {
          pppppppppppbVar43[5] = (byte **********)(pppppppppppbVar43 + 6);
        }
        else {
          pppppppppppbStack_30[2] = (byte **********)(pppppppppppbVar43 + 6);
          pppppppppppbStack_34 = pppppppppppbStack_68;
          ppppppppppbStack_2c = (byte **********)0x0;
          pppppppppppbStack_30 = (byte ***********)0x0;
        }
      }
      ppppppppppbVar56 = pppppppppppbVar14[4];
      fVar57 = (float)((int)pppppppppppbVar14[3] + 1);
      fVar55 = (float)pppppppppppbVar29 * (float)ppppppppppbVar56;
      pppppppppppbVar43[1] = (byte **********)pppppppppppbVar42;
      *pppppppppppbVar43 = (byte **********)0x0;
      if (fVar57 == fVar55 || fVar57 < fVar55 != (NAN(fVar57) || NAN(fVar55))) {
        if (pppppppppppbVar29 == (byte ***********)0x0) {
          pppppppppppbVar31 = (byte ***********)0x1;
          goto LAB_0c911b40;
        }
        ppppppppppbVar56 = *pppppppppppbVar14;
      }
      else {
        pppppppppppbVar31 = (byte ***********)((int)pppppppppppbVar29 * 2);
        if (pppppppppppbVar29 < (byte ***********)0x3) {
          pppppppppppbVar31 = (byte ***********)((int)pppppppppppbVar31 + 1);
        }
        else if (((uint)((int)pppppppppppbVar29 + -1) & (uint)pppppppppppbVar29) != 0) {
          pppppppppppbVar31 = (byte ***********)((int)pppppppppppbVar31 + 1);
        }
LAB_0c911b40:
        fVar55 = (float)FPRoundInt(fVar57 / (float)ppppppppppbVar56,0x20,1,0);
        pppppppppppbVar30 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
        if (pppppppppppbVar30 < pppppppppppbVar31) {
          pppppppppppbVar30 = pppppppppppbVar31;
        }
        if (pppppppppppbVar30 == (byte ***********)0x1) {
          pppppppppppbVar29 = (byte ***********)pppppppppppbVar14[1];
          if ((byte ***********)0x1 < pppppppppppbVar29) {
            pppppppppppbVar30 = (byte ***********)0x2;
            goto LAB_0c911c70;
          }
          ppppppppppbVar17 = (byte **********)FUN_0c689664(8);
          ppppppppppbVar56 = *pppppppppppbVar14;
          *pppppppppppbVar14 = ppppppppppbVar17;
          if (ppppppppppbVar56 != (byte **********)0x0) {
            pppppppppppbVar30 = (byte ***********)0x2;
LAB_0c911b88:
            FUN_0c688864(ppppppppppbVar56,(int)pppppppppppbVar14[1] << 2);
            ppppppppppbVar17 = *pppppppppppbVar14;
            goto LAB_0c911b92;
          }
          pppppppppppbVar30 = (byte ***********)0x2;
          *ppppppppppbVar17 = (byte *********)0x0;
          pppppppppppbVar14[1] = (byte **********)0x2;
LAB_0c911ba4:
          iVar3 = 4;
          while( true ) {
            *(undefined4 *)((int)ppppppppppbVar17 + iVar3) = 0;
            iVar3 = iVar3 + 4;
            if ((int)pppppppppppbVar30 * 4 == iVar3) break;
            ppppppppppbVar17 = *pppppppppppbVar14;
          }
          ppppppppppbVar56 = pppppppppppbVar14[2];
          if (ppppppppppbVar56 != (byte **********)0x0) {
            pbVar9 = (byte *)((int)pppppppppppbVar30 + -1);
            pppppppppppbVar49 = (byte ***********)ppppppppppbVar56[1];
            if (((uint)pbVar9 & (uint)pppppppppppbVar30) == 0) {
LAB_0c911e88:
              (*pppppppppppbVar14)[(uint)pppppppppppbVar49 & (uint)pbVar9] =
                   (byte *********)(pppppppppppbVar14 + 2);
              uVar45 = (uint)pppppppppppbVar49 & (uint)pbVar9;
              ppppppppppbVar17 = (byte **********)*ppppppppppbVar56;
              while (ppppppppppbVar7 = ppppppppppbVar17, ppppppppppbVar7 != (byte **********)0x0) {
                uVar38 = (uint)ppppppppppbVar7[1] & (uint)pbVar9;
                if (uVar38 != uVar45) {
                  if ((*pppppppppppbVar14)[uVar38] == (byte *********)0x0) {
                    (*pppppppppppbVar14)[uVar38] = (byte *********)ppppppppppbVar56;
                  }
                  else {
                    *ppppppppppbVar56 = *ppppppppppbVar7;
                    *ppppppppppbVar7 = (byte *********)*(*pppppppppppbVar14)[uVar38];
                    *(*pppppppppppbVar14)[uVar38] = (byte ********)ppppppppppbVar7;
                    uVar38 = uVar45;
                    ppppppppppbVar7 = ppppppppppbVar56;
                  }
                }
                uVar45 = uVar38;
                ppppppppppbVar56 = ppppppppppbVar7;
                ppppppppppbVar17 = (byte **********)*ppppppppppbVar7;
              }
            }
            else {
              if (pppppppppppbVar30 <= pppppppppppbVar49) {
                pppppppppppbVar49 =
                     (byte ***********)
                     ((int)pppppppppppbVar49 -
                     (int)pppppppppppbVar30 * ((uint)pppppppppppbVar49 / (uint)pppppppppppbVar30));
              }
              (*pppppppppppbVar14)[(int)pppppppppppbVar49] = (byte *********)(pppppppppppbVar14 + 2)
              ;
              for (ppppppppppbVar17 = (byte **********)*ppppppppppbVar56;
                  ppppppppppbVar17 != (byte **********)0x0;
                  ppppppppppbVar17 = (byte **********)*ppppppppppbVar17) {
                pppppppppppbVar29 = (byte ***********)ppppppppppbVar17[1];
                if (pppppppppppbVar30 <= pppppppppppbVar29) {
                  pppppppppppbVar29 =
                       (byte ***********)
                       ((int)pppppppppppbVar29 -
                       (int)pppppppppppbVar30 * ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar30))
                  ;
                }
                if (pppppppppppbVar29 != pppppppppppbVar49) {
                  if ((*pppppppppppbVar14)[(int)pppppppppppbVar29] == (byte *********)0x0) {
                    (*pppppppppppbVar14)[(int)pppppppppppbVar29] = (byte *********)ppppppppppbVar56;
                  }
                  else {
                    *ppppppppppbVar56 = *ppppppppppbVar17;
                    *ppppppppppbVar17 =
                         (byte *********)*(*pppppppppppbVar14)[(int)pppppppppppbVar29];
                    *(*pppppppppppbVar14)[(int)pppppppppppbVar29] = (byte ********)ppppppppppbVar17;
                    pppppppppppbVar29 = pppppppppppbVar49;
                    ppppppppppbVar17 = ppppppppppbVar56;
                  }
                }
                ppppppppppbVar56 = ppppppppppbVar17;
                pppppppppppbVar49 = pppppppppppbVar29;
              }
            }
          }
LAB_0c911c36:
          pppppppppppbVar29 = (byte ***********)pppppppppppbVar14[1];
LAB_0c911c3a:
          ppppppppppbVar56 = *pppppppppppbVar14;
          if (((uint)((int)pppppppppppbVar29 + -1) & (uint)pppppppppppbVar29) == 0) {
            pppppppppppbVar42 =
                 (byte ***********)((uint)pppppppppppbVar42 & (uint)((int)pppppppppppbVar29 + -1));
          }
          else if (pppppppppppbVar29 <= pppppppppppbVar42) {
            pppppppppppbStack_60 =
                 (byte ***********)
                 (((int)pppppppppppbVar42 -
                  (int)pppppppppppbVar29 * ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar29)) * 4)
            ;
            goto LAB_0c9115dc;
          }
        }
        else {
          if (((uint)((int)pppppppppppbVar30 + -1) & (uint)pppppppppppbVar30) != 0) {
            pppppppppppbVar30 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar30);
          }
          uVar59 = CONCAT44(pppppppppppbStack_58,pbVar37);
          pppppppppppbVar29 = (byte ***********)pppppppppppbVar14[1];
          if (pppppppppppbVar29 < pppppppppppbVar30) {
            if ((byte ***********)0x3fffffff < pppppppppppbVar30) goto LAB_0c911fc2;
            ppppppppppbVar17 = (byte **********)FUN_0c689664((int)pppppppppppbVar30 << 2);
            ppppppppppbVar56 = *pppppppppppbVar14;
            *pppppppppppbVar14 = ppppppppppbVar17;
            if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c911b88;
LAB_0c911b92:
            pbVar9 = (byte *)0x0;
            pppppppppppbVar14[1] = (byte **********)pppppppppppbVar30;
            *ppppppppppbVar17 = (byte *********)0x0;
            if (pppppppppppbVar30 != (byte ***********)0x1) {
              ppppppppppbVar17 = *pppppppppppbVar14;
              goto LAB_0c911ba4;
            }
            ppppppppppbVar56 = pppppppppppbVar14[2];
            if (ppppppppppbVar56 != (byte **********)0x0) {
              pppppppppppbVar49 = (byte ***********)ppppppppppbVar56[1];
              goto LAB_0c911e88;
            }
            goto LAB_0c911c36;
          }
LAB_0c911c70:
          if (pppppppppppbVar29 <= pppppppppppbVar30) goto LAB_0c911c3a;
          fVar55 = (float)FPRoundInt((float)pppppppppppbVar14[3] / (float)pppppppppppbVar14[4],0x20,
                                     1,0);
          pppppppppppbVar31 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
          pppppppppppbVar49 = pppppppppppbVar30;
          if (((byte ***********)0x2 < pppppppppppbVar29) &&
             (((uint)((int)pppppppppppbVar29 + -1) & (uint)pppppppppppbVar29) == 0)) {
            if ((byte ***********)0x1 < pppppppppppbVar31) {
              pppppppppppbVar31 =
                   (byte ***********)
                   (1 << (0x20U - LZCOUNT((byte *)((int)pppppppppppbVar31 + -1)) & 0xff));
              if (pppppppppppbVar30 < pppppppppppbVar31) goto LAB_0c911ca4;
              goto LAB_0c911ca8;
            }
            if (pppppppppppbVar31 <= pppppppppppbVar30) goto LAB_0c911f06;
            pppppppppppbVar49 = (byte ***********)0x1;
LAB_0c911cb0:
            ppppppppppbVar56 = (byte **********)FUN_0c689664((int)pppppppppppbVar49 * 4);
            ppppppppppbVar17 = *pppppppppppbVar14;
            *pppppppppppbVar14 = ppppppppppbVar56;
            if (ppppppppppbVar17 == (byte **********)0x0) {
              pppppppppppbVar14[1] = (byte **********)pppppppppppbVar49;
            }
            else {
              FUN_0c688864(ppppppppppbVar17,(int)pppppppppppbVar14[1] << 2);
              ppppppppppbVar56 = *pppppppppppbVar14;
              pppppppppppbVar14[1] = (byte **********)pppppppppppbVar49;
            }
            *ppppppppppbVar56 = (byte *********)0x0;
            if (pppppppppppbVar49 == (byte ***********)0x1) {
              ppppppppppbVar56 = pppppppppppbVar14[2];
              if (ppppppppppbVar56 != (byte **********)0x0) {
                pbVar9 = (byte *)0x0;
                pppppppppppbVar30 = (byte ***********)ppppppppppbVar56[1];
LAB_0c911f5e:
                (*pppppppppppbVar14)[(uint)pppppppppppbVar30 & (uint)pbVar9] =
                     (byte *********)(pppppppppppbVar14 + 2);
                uVar45 = (uint)pppppppppppbVar30 & (uint)pbVar9;
                ppppppppppbVar17 = (byte **********)*ppppppppppbVar56;
                while (ppppppppppbVar7 = ppppppppppbVar17, ppppppppppbVar7 != (byte **********)0x0)
                {
                  uVar38 = (uint)ppppppppppbVar7[1] & (uint)pbVar9;
                  if (uVar38 != uVar45) {
                    if ((*pppppppppppbVar14)[uVar38] == (byte *********)0x0) {
                      (*pppppppppppbVar14)[uVar38] = (byte *********)ppppppppppbVar56;
                    }
                    else {
                      *ppppppppppbVar56 = *ppppppppppbVar7;
                      *ppppppppppbVar7 = (byte *********)*(*pppppppppppbVar14)[uVar38];
                      *(*pppppppppppbVar14)[uVar38] = (byte ********)ppppppppppbVar7;
                      uVar38 = uVar45;
                      ppppppppppbVar7 = ppppppppppbVar56;
                    }
                  }
                  uVar45 = uVar38;
                  ppppppppppbVar56 = ppppppppppbVar7;
                  ppppppppppbVar17 = (byte **********)*ppppppppppbVar7;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)*pppppppppppbVar14 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while ((int)pppppppppppbVar49 * 4 != iVar3);
              ppppppppppbVar56 = pppppppppppbVar14[2];
              if (ppppppppppbVar56 != (byte **********)0x0) {
                pbVar9 = (byte *)((int)pppppppppppbVar49 + -1);
                pppppppppppbVar30 = (byte ***********)ppppppppppbVar56[1];
                if (((uint)pppppppppppbVar49 & (uint)pbVar9) == 0) goto LAB_0c911f5e;
                if (pppppppppppbVar49 <= pppppppppppbVar30) {
                  pppppppppppbVar30 =
                       (byte ***********)
                       ((int)pppppppppppbVar30 -
                       (int)pppppppppppbVar49 * ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar49))
                  ;
                }
                (*pppppppppppbVar14)[(int)pppppppppppbVar30] =
                     (byte *********)(pppppppppppbVar14 + 2);
                for (ppppppppppbVar17 = (byte **********)*ppppppppppbVar56;
                    ppppppppppbVar17 != (byte **********)0x0;
                    ppppppppppbVar17 = (byte **********)*ppppppppppbVar17) {
                  pppppppppppbVar29 = (byte ***********)ppppppppppbVar17[1];
                  if (pppppppppppbVar49 <= pppppppppppbVar29) {
                    pppppppppppbVar29 =
                         (byte ***********)
                         ((int)pppppppppppbVar29 -
                         (int)pppppppppppbVar49 *
                         ((uint)pppppppppppbVar29 / (uint)pppppppppppbVar49));
                  }
                  if (pppppppppppbVar29 != pppppppppppbVar30) {
                    if ((*pppppppppppbVar14)[(int)pppppppppppbVar29] == (byte *********)0x0) {
                      (*pppppppppppbVar14)[(int)pppppppppppbVar29] =
                           (byte *********)ppppppppppbVar56;
                    }
                    else {
                      *ppppppppppbVar56 = *ppppppppppbVar17;
                      *ppppppppppbVar17 =
                           (byte *********)*(*pppppppppppbVar14)[(int)pppppppppppbVar29];
                      *(*pppppppppppbVar14)[(int)pppppppppppbVar29] =
                           (byte ********)ppppppppppbVar17;
                      pppppppppppbVar29 = pppppppppppbVar30;
                      ppppppppppbVar17 = ppppppppppbVar56;
                    }
                  }
                  ppppppppppbVar56 = ppppppppppbVar17;
                  pppppppppppbVar30 = pppppppppppbVar29;
                }
              }
            }
            goto LAB_0c911c36;
          }
          pppppppppppbVar31 = (byte ***********)FUN_0c14b6ec();
          if (pppppppppppbVar30 < pppppppppppbVar31) {
LAB_0c911ca4:
            pppppppppppbVar49 = pppppppppppbVar31;
            if (pppppppppppbVar29 <= pppppppppppbVar31) goto LAB_0c911c36;
LAB_0c911ca8:
            uVar59 = CONCAT44(pppppppppppbStack_58,pbVar37);
            if ((byte ***********)0x3fffffff < pppppppppppbVar49) goto LAB_0c911fc2;
            goto LAB_0c911cb0;
          }
LAB_0c911f06:
          if (pppppppppppbVar30 != (byte ***********)0x0) goto LAB_0c911ca8;
          ppppppppppbVar56 = *pppppppppppbVar14;
          *pppppppppppbVar14 = (byte **********)0x0;
          if (ppppppppppbVar56 == (byte **********)0x0) {
            pppppppppppbVar14[1] = (byte **********)0x0;
            ppppppppppbVar56 = (byte **********)0x0;
          }
          else {
            FUN_0c688864(ppppppppppbVar56,(int)pppppppppppbVar14[1] << 2);
            ppppppppppbVar56 = *pppppppppppbVar14;
            pppppppppppbVar14[1] = (byte **********)0x0;
          }
          pppppppppppbVar29 = (byte ***********)0x0;
        }
        pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar42 << 2);
      }
LAB_0c9115dc:
      puVar11 = *(undefined4 **)((int)ppppppppppbVar56 + (int)pppppppppppbStack_60);
      if (puVar11 == (undefined4 *)0x0) {
        ppppppppppbVar17 = pppppppppppbVar14[2];
        pppppppppppbVar14[2] = (byte **********)pppppppppppbVar43;
        *pppppppppppbVar43 = ppppppppppbVar17;
        *(byte ************)((int)ppppppppppbVar56 + (int)pppppppppppbStack_60) =
             pppppppppppbVar14 + 2;
        if (*pppppppppppbVar43 != (byte **********)0x0) {
          pppppppppppbVar49 = (byte ***********)(*pppppppppppbVar43)[1];
          if (((uint)pppppppppppbVar29 & (uint)((int)pppppppppppbVar29 + -1)) == 0) {
            pppppppppppbVar49 =
                 (byte ***********)((uint)pppppppppppbVar49 & (uint)((int)pppppppppppbVar29 + -1));
          }
          else if (pppppppppppbVar29 <= pppppppppppbVar49) {
            pppppppppppbVar49 =
                 (byte ***********)
                 ((int)pppppppppppbVar49 -
                 (int)pppppppppppbVar29 * ((uint)pppppppppppbVar49 / (uint)pppppppppppbVar29));
          }
          (*pppppppppppbVar14)[(int)pppppppppppbVar49] = (byte *********)pppppppppppbVar43;
        }
      }
      else {
        *pppppppppppbVar43 = (byte **********)*puVar11;
        *puVar11 = pppppppppppbVar43;
      }
      pppppppppppbVar14[3] = (byte **********)((int)pppppppppppbVar14[3] + 1);
LAB_0c9115f0:
      if (pppppppppppbStack_30 != (byte ***********)0x0) {
        FUN_0c90fd68();
      }
      if ((int)auStack_40 << 0x1f < 0) {
        FUN_0c688864(pppppppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
      }
      if (pppppppppppbStack_48 != (byte ***********)0x0) {
        FUN_0c90fd68();
      }
      uVar59 = CONCAT44(pppppppppppbStack_58,pppppppppppbStack_60);
      pppppppppppbVar43 = (byte ***********)pppppppppppbVar14[1];
      pppppppppppbStack_60 = (byte ***********)pbVar37;
      if ((*pbVar37 & 1) == 0) {
LAB_0c911760:
        pbVar37 = (byte *)((int)pppppppppppbStack_60 + 1);
        ppppppppppbVar56 = (byte **********)(uint)(*(byte *)pppppppppppbStack_60 >> 1);
        ppppppppppbVar17 = ppppppppppbVar56;
        pppppppppppbStack_5c = (byte ***********)pbVar37;
        if (ppppppppppbVar56 < (byte **********)0x4) goto LAB_0c911772;
LAB_0c911628:
        pbVar37 = (byte *)((int)pppppppppppbStack_5c +
                          ((uint)(ppppppppppbVar17 + -1) & 0xfffffffc) + 4);
        pbVar9 = (byte *)pppppppppppbStack_5c;
        ppppppppppbVar56 = ppppppppppbVar17;
        do {
          pbVar6 = pbVar9 + 4;
          ppppppppppbVar56 =
               (byte **********)
               ((int)ppppppppppbVar56 * 0x5bd1e995 ^
               (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995);
          pbVar9 = pbVar6;
        } while (pbVar6 != pbVar37);
        ppppppppppbVar7 = (byte **********)((uint)ppppppppppbVar17 & 3);
        if ((byte **********)((uint)ppppppppppbVar17 & 3) != (byte **********)0x2)
        goto LAB_0c911660;
LAB_0c91177e:
        ppppppppppbVar56 = (byte **********)((uint)ppppppppppbVar56 ^ (uint)pbVar37[1] << 8);
      }
      else {
LAB_0c91161c:
        ppppppppppbVar56 = *(byte ***********)((int)pppppppppppbStack_60 + 4);
        pbVar37 = *(byte **)((int)pppppppppppbStack_60 + 8);
        ppppppppppbVar17 = ppppppppppbVar56;
        pppppppppppbStack_5c = (byte ***********)pbVar37;
        if ((byte **********)0x3 < ppppppppppbVar56) goto LAB_0c911628;
LAB_0c911772:
        ppppppppppbVar7 = ppppppppppbVar56;
        ppppppppppbVar17 = ppppppppppbVar56;
        pppppppppppbStack_5c = (byte ***********)pbVar37;
        if (ppppppppppbVar56 == (byte **********)0x2) goto LAB_0c91177e;
LAB_0c911660:
        if (ppppppppppbVar7 == (byte **********)0x3) {
          ppppppppppbVar56 =
               (byte **********)
               ((uint)ppppppppppbVar56 ^ (uint)pbVar37[2] << 0x10 ^ (uint)pbVar37[1] << 8);
        }
        else if (ppppppppppbVar7 != (byte **********)0x1) goto LAB_0c911674;
      }
      ppppppppppbVar56 = (byte **********)(((uint)*pbVar37 ^ (uint)ppppppppppbVar56) * 0x5bd1e995);
LAB_0c911674:
      if (pppppppppppbVar43 != (byte ***********)0x0) {
        uVar45 = ((uint)ppppppppppbVar56 ^ (uint)ppppppppppbVar56 >> 0xd) * 0x5bd1e995;
        pbVar37 = (byte *)((int)pppppppppppbVar43 + -1);
        pppppppppppbStack_54 = (byte ***********)((uint)pbVar37 & (uint)pppppppppppbVar43);
        pppppppppppbVar42 = (byte ***********)(uVar45 ^ uVar45 >> 0xf);
        if (pppppppppppbStack_54 == (byte ***********)0x0) {
          pppppppppppbVar30 = (byte ***********)((uint)pppppppppppbVar42 & (uint)pbVar37);
        }
        else {
          pppppppppppbVar30 = pppppppppppbVar42;
          if (pppppppppppbVar43 <= pppppppppppbVar42) {
            pppppppppppbVar30 =
                 (byte ***********)
                 ((int)pppppppppppbVar42 -
                 (int)pppppppppppbVar43 * ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar43));
          }
        }
        if ((*pppppppppppbVar14)[(int)pppppppppppbVar30] != (byte *********)0x0) {
          ppppppppbVar28 = *(*pppppppppppbVar14)[(int)pppppppppppbVar30];
          while( true ) {
            pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
            pppppppppppbStack_60 = (byte ***********)uVar59;
            if (ppppppppbVar28 == (byte ********)0x0) break;
            pppppppppppbVar14 = (byte ***********)ppppppppbVar28[1];
            if (pppppppppppbVar42 == pppppppppppbVar14) {
LAB_0c9116c6:
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              pppppppppppbVar49 = (byte ***********)(ppppppppbVar28 + 2);
              if ((int)(uVar45 << 0x1f) < 0) goto LAB_0c9116d8;
LAB_0c9117aa:
              if (ppppppppppbVar17 == (byte **********)(uVar45 >> 1)) {
                if (ppppppppppbVar17 != (byte **********)0x0) {
                  pbVar9 = (byte *)((int)pppppppppppbStack_5c + -1);
                  pppppppppppbVar14 = pppppppppppbVar49;
                  while( true ) {
                    pppppppppppbVar14 = (byte ***********)((int)pppppppppppbVar14 + 1);
                    pbVar9 = pbVar9 + 1;
                    if (*(byte *)pppppppppppbVar14 != *pbVar9) break;
                    if ((byte *)((int)pppppppppppbVar49 + ((uVar45 >> 1) - (int)pppppppppppbVar14))
                        == (byte *)0x0) goto LAB_0c9117d4;
                  }
                  goto LAB_0c9116f2;
                }
                goto LAB_0c9117d4;
              }
            }
            else {
              if (pppppppppppbStack_54 != (byte ***********)0x0) {
                do {
                  while (pppppppppppbVar14 < pppppppppppbVar43) {
                    if (pppppppppppbVar14 != pppppppppppbVar30) {
                      return;
                    }
                    ppppppppbVar28 = (byte ********)*ppppppppbVar28;
                    if (ppppppppbVar28 == (byte ********)0x0) {
                      return;
                    }
                    pppppppppppbVar14 = (byte ***********)ppppppppbVar28[1];
                    if (pppppppppppbVar42 == pppppppppppbVar14) goto LAB_0c9116c6;
                  }
                  if (pppppppppppbVar30 !=
                      (byte ***********)
                      ((int)pppppppppppbVar14 -
                      (int)pppppppppppbVar43 * ((uint)pppppppppppbVar14 / (uint)pppppppppppbVar43)))
                  {
                    return;
                  }
                  ppppppppbVar28 = (byte ********)*ppppppppbVar28;
                  if (ppppppppbVar28 == (byte ********)0x0) {
                    return;
                  }
                  pppppppppppbVar14 = (byte ***********)ppppppppbVar28[1];
                } while (pppppppppppbVar14 != pppppppppppbVar42);
                goto LAB_0c9116c6;
              }
              do {
                if (pppppppppppbVar30 != (byte ***********)((uint)pppppppppppbVar14 & (uint)pbVar37)
                   ) {
                  return;
                }
                ppppppppbVar28 = (byte ********)*ppppppppbVar28;
                if (ppppppppbVar28 == (byte ********)0x0) {
                  return;
                }
                pppppppppppbVar14 = (byte ***********)ppppppppbVar28[1];
              } while (pppppppppppbVar42 != pppppppppppbVar14);
              uVar45 = (uint)*(byte *)(ppppppppbVar28 + 2);
              pppppppppppbVar49 = (byte ***********)(ppppppppbVar28 + 2);
              if (-1 < (int)(uVar45 << 0x1f)) goto LAB_0c9117aa;
LAB_0c9116d8:
              if (pppppppppppbVar49[1] == ppppppppppbVar17) {
                iVar3 = FUN_0c130b48(pppppppppppbVar49[2],pppppppppppbStack_5c,ppppppppppbVar17);
                uVar59 = CONCAT44(pppppppppppbStack_58,pppppppppppbStack_60);
                if (iVar3 == 0) {
LAB_0c9117d4:
                  pppppppppppbVar30 = *(byte ************)((int)pppppppppppbStack_58 + 8);
                  if (pppppppppppbVar30 == (byte ***********)0x0) {
                    return;
                  }
                  pppppppppppbStack_5c = (byte ***********)(ppppppppbVar28 + 6);
                  pppppppppppbStack_58 = pppppppppppbVar49;
                  pppppppppppbStack_54 = pppppppppppbVar30;
                  goto LAB_0c911814;
                }
              }
            }
LAB_0c9116f2:
            ppppppppbVar28 = (byte ********)*ppppppppbVar28;
          }
        }
      }
      return;
    }
LAB_0c910f88:
    if (uVar39 < uVar45) {
      fVar55 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      uVar20 = (uint)(0.0 < fVar55) * (int)fVar55;
      if ((2 < uVar45) && ((uVar45 - 1 & uVar45) == 0)) {
        if (1 < uVar20) {
          uVar20 = 1 << (0x20U - LZCOUNT(uVar20 - 1) & 0xff);
          if (uVar39 < uVar20) goto LAB_0c910fbc;
          goto LAB_0c910fc0;
        }
        if (uVar20 <= uVar39) goto LAB_0c91121a;
        uVar39 = 1;
LAB_0c910fc8:
        puVar11 = (undefined4 *)FUN_0c689664(uVar39 * 4);
        iVar3 = *unaff_r5;
        *unaff_r5 = (int)puVar11;
        if (iVar3 == 0) {
          unaff_r5[1] = uVar39;
        }
        else {
          FUN_0c688864(iVar3,unaff_r5[1] << 2);
          puVar11 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = uVar39;
        }
        *puVar11 = 0;
        if (uVar39 == 1) {
          piVar23 = (int *)unaff_r5[2];
          if (piVar23 != (int *)0x0) {
            uVar20 = 0;
            uVar45 = piVar23[1];
LAB_0c911268:
            *(int **)(*unaff_r5 + (uVar45 & uVar20) * 4) = unaff_r5 + 2;
            uVar45 = uVar45 & uVar20;
            piVar41 = (int *)*piVar23;
            while (piVar40 = piVar41, piVar40 != (int *)0x0) {
              uVar39 = piVar40[1] & uVar20;
              if (uVar39 != uVar45) {
                if (*(int *)(*unaff_r5 + uVar39 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar39 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar40;
                  *piVar40 = **(undefined4 **)(*unaff_r5 + uVar39 * 4);
                  **(int **)(*unaff_r5 + uVar39 * 4) = (int)piVar40;
                  uVar39 = uVar45;
                  piVar40 = piVar23;
                }
              }
              uVar45 = uVar39;
              piVar23 = piVar40;
              piVar41 = (int *)*piVar40;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while (uVar39 * 4 != iVar3);
          piVar23 = (int *)unaff_r5[2];
          if (piVar23 != (int *)0x0) {
            uVar20 = uVar39 - 1;
            uVar45 = piVar23[1];
            if ((uVar20 & uVar39) == 0) goto LAB_0c911268;
            if (uVar39 <= uVar45) {
              uVar45 = uVar45 - uVar39 * (uVar45 / uVar39);
            }
            *(int **)(*unaff_r5 + uVar45 * 4) = unaff_r5 + 2;
            for (piVar41 = (int *)*piVar23; piVar41 != (int *)0x0; piVar41 = (int *)*piVar41) {
              uVar20 = piVar41[1];
              if (uVar39 <= uVar20) {
                uVar20 = uVar20 - uVar39 * (uVar20 / uVar39);
              }
              if (uVar20 != uVar45) {
                if (*(int *)(*unaff_r5 + uVar20 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar20 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar41;
                  *piVar41 = **(int **)(*unaff_r5 + uVar20 * 4);
                  **(undefined4 **)(*unaff_r5 + uVar20 * 4) = piVar41;
                  uVar20 = uVar45;
                  piVar41 = piVar23;
                }
              }
              piVar23 = piVar41;
              uVar45 = uVar20;
            }
          }
        }
LAB_0c910f4e:
        uVar45 = unaff_r5[1];
        goto LAB_0c910f52;
      }
      uVar20 = FUN_0c14b6ec();
      if (uVar39 < uVar20) {
LAB_0c910fbc:
        uVar39 = uVar20;
        if (uVar45 <= uVar20) goto LAB_0c910f4e;
LAB_0c910fc0:
        if (0x3fffffff < uVar39) goto LAB_0c9112d8;
        goto LAB_0c910fc8;
      }
LAB_0c91121a:
      if (uVar39 != 0) goto LAB_0c910fc0;
      iVar3 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar3 == 0) {
        unaff_r5[1] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(iVar3,unaff_r5[1] << 2);
        iVar3 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      uVar45 = 0;
    }
    else {
LAB_0c910f52:
      iVar3 = *unaff_r5;
      if ((uVar45 - 1 & uVar45) == 0) {
        uVar38 = uVar38 & uVar45 - 1;
      }
      else if (uVar45 <= uVar38) {
        iVar10 = (uVar38 - uVar45 * (uVar38 / uVar45)) * 4;
        unaff_r7[2] = iVar10;
        goto LAB_0c91095a;
      }
    }
    iVar10 = uVar38 << 2;
    unaff_r7[2] = iVar10;
  }
LAB_0c91095a:
  piVar23 = *(int **)(iVar3 + iVar10);
  if (piVar23 == (int *)0x0) {
    iVar10 = unaff_r5[2];
    unaff_r5[2] = (int)piVar21;
    *piVar21 = iVar10;
    *(int **)(iVar3 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar21 != 0) {
      uVar38 = *(uint *)(*piVar21 + 4);
      if ((uVar45 & uVar45 - 1) == 0) {
        uVar38 = uVar38 & uVar45 - 1;
      }
      else if (uVar45 <= uVar38) {
        uVar38 = uVar38 - uVar45 * (uVar38 / uVar45);
      }
      *(int **)(*unaff_r5 + uVar38 * 4) = piVar21;
    }
  }
  else {
    *piVar21 = *piVar23;
    *piVar23 = (int)piVar21;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c91096e:
  if (unaff_r7[0xe] != 0) {
    FUN_0c90fbd8();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c90fbd8();
  }
  uVar45 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar9 = (byte *)unaff_r7[5] + 1;
    uVar38 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar20 = uVar38;
    pbVar37 = pbVar9;
    if (uVar38 < 4) goto LAB_0c910ba4;
LAB_0c9109a8:
    pbVar9 = pbVar37 + (uVar20 - 4 & 0xfffffffc) + 4;
    pbVar6 = pbVar37;
    uVar38 = uVar20;
    do {
      pbVar4 = pbVar6 + 4;
      uVar38 = uVar38 * 0x5bd1e995 ^
               (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar6 = pbVar4;
    } while (pbVar4 != pbVar9);
    uVar39 = uVar20 & 3;
    if ((uVar20 & 3) != 2) goto LAB_0c9109e0;
LAB_0c910bb0:
    uVar38 = uVar38 ^ (uint)pbVar9[1] << 8;
  }
  else {
    uVar38 = *(uint *)(unaff_r7[5] + 4);
    pbVar9 = *(byte **)(unaff_r7[5] + 8);
    uVar20 = uVar38;
    pbVar37 = pbVar9;
    if (3 < uVar38) goto LAB_0c9109a8;
LAB_0c910ba4:
    uVar39 = uVar38;
    uVar20 = uVar38;
    pbVar37 = pbVar9;
    if (uVar38 == 2) goto LAB_0c910bb0;
LAB_0c9109e0:
    if (uVar39 == 3) {
      uVar38 = uVar38 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
    }
    else if (uVar39 != 1) goto LAB_0c9109f4;
  }
  uVar38 = (*pbVar9 ^ uVar38) * 0x5bd1e995;
LAB_0c9109f4:
  if (uVar45 != 0) {
    uVar39 = (uVar38 ^ uVar38 >> 0xd) * 0x5bd1e995;
    uVar38 = uVar45 - 1;
    uVar39 = uVar39 ^ uVar39 >> 0xf;
    unaff_r7[5] = uVar38 & uVar45;
    if ((uVar38 & uVar45) == 0) {
      uVar22 = uVar39 & uVar38;
    }
    else {
      uVar22 = uVar39;
      if (uVar45 <= uVar39) {
        uVar22 = uVar39 - uVar45 * (uVar39 / uVar45);
      }
    }
    piVar21 = *(int **)(*unaff_r5 + uVar22 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar24 = piVar21[1];
        if (uVar39 == uVar24) {
LAB_0c910a56:
          uVar24 = (uint)*(byte *)(piVar21 + 2);
          pbVar9 = (byte *)(piVar21 + 2);
          if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c910a62;
LAB_0c910be2:
          if (uVar20 == uVar24 >> 1) {
            if (uVar20 == 0) goto LAB_0c910c0e;
            pbVar4 = pbVar37 + -1;
            pbVar6 = pbVar9;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar6 != *pbVar4) break;
              if (pbVar9 + ((uVar24 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c910c0e;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar45 <= uVar24) {
                uVar24 = uVar24 - uVar45 * (uVar24 / uVar45);
              }
              if (uVar22 != uVar24) {
                return;
              }
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) {
                return;
              }
              uVar24 = piVar21[1];
            } while (uVar39 != uVar24);
            goto LAB_0c910a56;
          }
          do {
            if (uVar22 != (uVar24 & uVar38)) {
              return;
            }
            piVar21 = (int *)*piVar21;
            if (piVar21 == (int *)0x0) {
              return;
            }
            uVar24 = piVar21[1];
          } while (uVar24 != uVar39);
          uVar24 = (uint)*(byte *)(piVar21 + 2);
          pbVar9 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c910be2;
LAB_0c910a62:
          if (*(uint *)(pbVar9 + 4) == uVar20) {
            uVar5 = *(undefined4 *)(pbVar9 + 8);
            unaff_r7[4] = pbVar37;
            iVar3 = FUN_0c130b48(uVar5,pbVar37,uVar20);
            pbVar37 = (byte *)unaff_r7[4];
            if (iVar3 == 0) {
LAB_0c910c0e:
              piVar23 = *(int **)(unaff_r7[3] + 8);
              if (piVar23 == (int *)0x0) {
                return;
              }
              piVar21 = piVar21 + 6;
              do {
                piVar40 = *(int **)(pbVar9 + 0x10);
                piVar15 = piVar21;
                piVar41 = piVar21;
                if (piVar40 != (int *)0x0) {
                  iVar3 = piVar40[4];
                  do {
                    piVar15 = piVar40;
                    if (piVar23[2] < iVar3) {
                      piVar25 = (int *)*piVar40;
                      piVar41 = piVar40;
                    }
                    else {
                      if (piVar23[2] <= iVar3) {
                        if (*piVar41 != 0) goto LAB_0c910d2c;
                        break;
                      }
                      piVar25 = (int *)piVar40[1];
                      piVar41 = piVar40 + 1;
                    }
                    if (piVar25 == (int *)0x0) break;
                    iVar3 = piVar25[4];
                    piVar40 = piVar25;
                  } while( true );
                }
                piVar40 = (int *)FUN_0c689664(0x14);
                iVar3 = piVar23[2];
                *piVar40 = 0;
                piVar40[1] = 0;
                piVar40[4] = iVar3;
                piVar40[2] = (int)piVar15;
                *piVar41 = (int)piVar40;
                iVar3 = **(int **)(pbVar9 + 0xc);
                if (iVar3 != 0) {
                  *(int *)(pbVar9 + 0xc) = iVar3;
                  piVar40 = (int *)*piVar41;
                }
                piVar41 = *(int **)(pbVar9 + 0x10);
                bVar53 = piVar41 == piVar40;
                if (bVar53) {
                  iVar3 = 1;
                }
                uVar18 = (undefined1)iVar3;
                if (!bVar53) {
                  uVar18 = 0;
                }
                *(undefined1 *)(piVar40 + 3) = uVar18;
                if (!bVar53) {
                  do {
                    piVar15 = (int *)piVar40[2];
                    if ((char)piVar15[3] != '\0') break;
                    piVar26 = (int *)piVar15[2];
                    piVar25 = (int *)*piVar26;
                    if (piVar15 == piVar25) {
                      piVar25 = (int *)piVar26[1];
                      if ((piVar25 == (int *)0x0) || ((char)piVar25[3] != '\0')) {
                        if ((int *)*piVar15 != piVar40) {
                          piVar41 = (int *)piVar15[1];
                          iVar3 = *piVar41;
                          piVar15[1] = iVar3;
                          if (iVar3 != 0) {
                            *(int **)(iVar3 + 8) = piVar15;
                            piVar26 = (int *)piVar15[2];
                          }
                          piVar41[2] = (int)piVar26;
                          piVar40 = (int *)*piVar26;
                          if (piVar15 == piVar40) {
                            *piVar26 = (int)piVar41;
                          }
                          if (piVar15 != piVar40) {
                            piVar26[1] = (int)piVar41;
                          }
                          *piVar41 = (int)piVar15;
                          piVar15[2] = (int)piVar41;
                          piVar26 = (int *)piVar41[2];
                          piVar15 = piVar41;
                        }
                        *(undefined1 *)(piVar15 + 3) = 1;
                        iVar10 = *piVar26;
                        *(undefined1 *)(piVar26 + 3) = 0;
                        iVar3 = *(int *)(iVar10 + 4);
                        *piVar26 = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar26;
                        }
                        piVar40 = (int *)piVar26[2];
                        *(int **)(iVar10 + 8) = piVar40;
                        piVar41 = (int *)*piVar40;
                        if (piVar41 == piVar26) {
                          *piVar40 = iVar10;
                        }
                        if (piVar41 != piVar26) {
                          piVar40[1] = iVar10;
                        }
                        *(int **)(iVar10 + 4) = piVar26;
                        piVar26[2] = iVar10;
                        break;
                      }
                    }
                    else if ((piVar25 == (int *)0x0) || ((char)piVar25[3] != '\0')) {
                      if ((int *)*piVar15 == piVar40) {
                        iVar3 = piVar40[1];
                        *piVar15 = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar15;
                          piVar26 = (int *)piVar15[2];
                        }
                        piVar40[2] = (int)piVar26;
                        piVar41 = (int *)*piVar26;
                        if (piVar15 == piVar41) {
                          *piVar26 = (int)piVar40;
                        }
                        if (piVar15 != piVar41) {
                          piVar26[1] = (int)piVar40;
                        }
                        piVar40[1] = (int)piVar15;
                        piVar15[2] = (int)piVar40;
                        piVar26 = (int *)piVar40[2];
                        piVar15 = piVar40;
                      }
                      *(undefined1 *)(piVar15 + 3) = 1;
                      piVar41 = (int *)piVar26[1];
                      *(undefined1 *)(piVar26 + 3) = 0;
                      iVar3 = *piVar41;
                      piVar26[1] = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar26;
                      }
                      puVar11 = (undefined4 *)piVar26[2];
                      piVar41[2] = (int)puVar11;
                      piVar40 = (int *)*puVar11;
                      if (piVar40 == piVar26) {
                        *puVar11 = piVar41;
                      }
                      if (piVar40 != piVar26) {
                        puVar11[1] = piVar41;
                      }
                      *piVar41 = (int)piVar26;
                      piVar26[2] = (int)piVar41;
                      *(int *)(pbVar9 + 0x14) = *(int *)(pbVar9 + 0x14) + 1;
                      goto LAB_0c910d2c;
                    }
                    *(undefined1 *)(piVar15 + 3) = 1;
                    *(bool *)(piVar26 + 3) = piVar41 == piVar26;
                    *(undefined1 *)(piVar25 + 3) = 1;
                    piVar40 = piVar26;
                  } while (piVar41 != piVar26);
                }
                *(int *)(pbVar9 + 0x14) = *(int *)(pbVar9 + 0x14) + 1;
LAB_0c910d2c:
                piVar23 = (int *)*piVar23;
                if (piVar23 == (int *)0x0) {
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
LAB_0c911814:
  pppppppppppbVar14 = (byte ***********)pppppppppppbStack_58[4];
  pppppppppppbStack_60 = pppppppppppbStack_54 + 2;
  pppppppppppbVar42 = pppppppppppbStack_5c;
  pppppppppppbVar43 = pppppppppppbStack_5c;
  if (pppppppppppbVar14 != (byte ***********)0x0) {
    if ((*(byte *)(pppppppppppbStack_54 + 2) & 1) == 0) {
      pppppppppppbVar29 = (byte ***********)(uint)(*(byte *)(pppppppppppbStack_54 + 2) >> 1);
      pbVar37 = (byte *)((int)pppppppppppbStack_54 + 9);
      do {
        while( true ) {
          pppppppppppbVar42 = pppppppppppbVar14;
          if ((int)((uint)*(byte *)(pppppppppppbVar42 + 4) << 0x1f) < 0) {
            pppppppppppbVar14 = (byte ***********)pppppppppppbVar42[5];
            pppppppppppbVar49 = (byte ***********)pppppppppppbVar42[6];
          }
          else {
            pppppppppppbVar14 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar42 + 4) >> 1);
            pppppppppppbVar49 = (byte ***********)((int)pppppppppppbVar42 + 0x11);
          }
          pppppppppppbVar30 = pppppppppppbVar29;
          if (pppppppppppbVar14 <= pppppppppppbVar29) {
            pppppppppppbVar30 = pppppppppppbVar14;
          }
          iVar3 = FUN_0c130b48(pbVar37,pppppppppppbVar49,pppppppppppbVar30);
          if (iVar3 == 0) break;
          if (iVar3 < 0) goto LAB_0c9118c8;
LAB_0c9118aa:
          iVar3 = FUN_0c130b48(pppppppppppbVar49,pbVar37,pppppppppppbVar30);
          if (iVar3 == 0) {
            if (pppppppppppbVar29 <= pppppppppppbVar14) goto LAB_0c911802;
            pppppppppppbVar14 = (byte ***********)pppppppppppbVar42[1];
          }
          else {
            if (-1 < iVar3) goto LAB_0c911802;
            pppppppppppbVar14 = (byte ***********)pppppppppppbVar42[1];
          }
          if (pppppppppppbVar14 == (byte ***********)0x0) goto LAB_0c9118dc;
          pppppppppppbVar43 = pppppppppppbVar42 + 1;
        }
        if (pppppppppppbVar14 <= pppppppppppbVar29) goto LAB_0c9118aa;
LAB_0c9118c8:
        pppppppppppbVar14 = (byte ***********)*pppppppppppbVar42;
        pppppppppppbVar43 = pppppppppppbVar42;
      } while ((byte ***********)*pppppppppppbVar42 != (byte ***********)0x0);
    }
    else {
      pppppppppppbVar29 = (byte ***********)pppppppppppbStack_54[3];
      ppppppppppbVar56 = pppppppppppbStack_54[4];
LAB_0c911834:
      do {
        pppppppppppbVar42 = pppppppppppbVar14;
        if ((int)((uint)*(byte *)(pppppppppppbVar42 + 4) << 0x1f) < 0) {
          pppppppppppbVar14 = (byte ***********)pppppppppppbVar42[5];
          pppppppppppbVar30 = (byte ***********)pppppppppppbVar42[6];
        }
        else {
          pppppppppppbVar14 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar42 + 4) >> 1);
          pppppppppppbVar30 = (byte ***********)((int)pppppppppppbVar42 + 0x11);
        }
        pppppppppppbVar49 = pppppppppppbVar14;
        if (pppppppppppbVar29 <= pppppppppppbVar14) {
          pppppppppppbVar49 = pppppppppppbVar29;
        }
        iVar3 = FUN_0c130b48(ppppppppppbVar56,pppppppppppbVar30,pppppppppppbVar49);
        if (iVar3 == 0) {
          if (pppppppppppbVar14 <= pppppppppppbVar29) {
LAB_0c9117f0:
            iVar3 = FUN_0c130b48(pppppppppppbVar30,ppppppppppbVar56,pppppppppppbVar49);
            if (iVar3 == 0) {
              if (pppppppppppbVar29 <= pppppppppppbVar14) goto LAB_0c911802;
            }
            else if (-1 < iVar3) goto LAB_0c911802;
            if ((byte ***********)pppppppppppbVar42[1] == (byte ***********)0x0) goto LAB_0c9118dc;
            pppppppppppbVar14 = (byte ***********)pppppppppppbVar42[1];
            pppppppppppbVar43 = pppppppppppbVar42 + 1;
            goto LAB_0c911834;
          }
        }
        else if (-1 < iVar3) goto LAB_0c9117f0;
        pppppppppppbVar14 = (byte ***********)*pppppppppppbVar42;
        pppppppppppbVar43 = pppppppppppbVar42;
      } while ((byte ***********)*pppppppppppbVar42 != (byte ***********)0x0);
    }
  }
  goto LAB_0c9118e2;
LAB_0c911802:
  if (*pppppppppppbVar43 != (byte **********)0x0) goto LAB_0c911808;
  goto LAB_0c9118e2;
LAB_0c9118dc:
  pppppppppppbVar43 = pppppppppppbVar42 + 1;
LAB_0c9118e2:
  pppppppppppbVar14 = (byte ***********)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)pppppppppppbStack_60 << 0x1f) < 0) {
    pppppppppppbVar29 = (byte ***********)pppppppppppbStack_60[1];
    ppppppppppbVar56 = pppppppppppbStack_60[2];
    uVar59 = CONCAT44(pppppppppppbStack_58,ppppppppppbVar56);
    if (pppppppppppbVar29 < (byte ***********)0xb) {
      *(byte *)(pppppppppppbVar14 + 4) = (byte)((int)pppppppppppbVar29 << 1);
      ppppppppppbVar17 = (byte **********)((int)pppppppppppbVar14 + 0x11);
    }
    else {
      if ((byte ***********)0xffffffef < pppppppppppbVar29) goto LAB_0c911fc2;
      pppppppppppbStack_60 = (byte ***********)((uint)(pppppppppppbVar29 + 4) & 0xfffffff0);
      ppppppppppbVar17 = (byte **********)FUN_0c689664(pppppppppppbStack_60);
      pppppppppppbVar14[6] = ppppppppppbVar17;
      pppppppppppbVar14[4] = (byte **********)((uint)pppppppppppbStack_60 | 1);
      pppppppppppbVar14[5] = (byte **********)pppppppppppbVar29;
    }
    func_0x0ca00680(ppppppppppbVar17,ppppppppppbVar56,(byte *)((int)pppppppppppbVar29 + 1));
  }
  else {
    ppppppppppbVar56 = pppppppppppbStack_60[1];
    ppppppppppbVar17 = pppppppppppbStack_60[2];
    pppppppppppbVar14[4] = *pppppppppppbStack_60;
    pppppppppppbVar14[5] = ppppppppppbVar56;
    pppppppppppbVar14[6] = ppppppppppbVar17;
  }
  *pppppppppppbVar14 = (byte **********)0x0;
  pppppppppppbVar14[1] = (byte **********)0x0;
  pppppppppppbVar14[2] = (byte **********)pppppppppppbVar42;
  *pppppppppppbVar43 = (byte **********)pppppppppppbVar14;
  if ((byte **********)*pppppppppppbStack_58[3] != (byte **********)0x0) {
    pppppppppppbStack_58[3] = (byte **********)*pppppppppppbStack_58[3];
    pppppppppppbVar14 = (byte ***********)*pppppppppppbVar43;
  }
  pppppppppppbVar42 = (byte ***********)pppppppppppbStack_58[4];
  bVar53 = pppppppppppbVar42 == pppppppppppbVar14;
  pppppppppppbVar43 = pppppppppppbStack_58;
  if (bVar53) {
    pppppppppppbVar43 = (byte ***********)0x1;
  }
  bVar19 = (byte)pppppppppppbVar43;
  if (!bVar53) {
    bVar19 = 0;
  }
  *(byte *)(pppppppppppbVar14 + 3) = bVar19;
  if (!bVar53) {
    do {
      pppppppppppbVar43 = (byte ***********)pppppppppppbVar14[2];
      if (*(byte *)(pppppppppppbVar43 + 3) != 0) break;
      pppppppppppbVar31 = (byte ***********)pppppppppppbVar43[2];
      pppppppppppbVar29 = (byte ***********)*pppppppppppbVar31;
      if (pppppppppppbVar43 == pppppppppppbVar29) {
        pppppppppppbVar29 = (byte ***********)pppppppppppbVar31[1];
        if ((pppppppppppbVar29 == (byte ***********)0x0) || (*(byte *)(pppppppppppbVar29 + 3) != 0))
        {
          if ((byte ***********)*pppppppppppbVar43 != pppppppppppbVar14) {
            pppppppppppbVar14 = (byte ***********)pppppppppppbVar43[1];
            ppppppppppbVar56 = *pppppppppppbVar14;
            pppppppppppbVar43[1] = ppppppppppbVar56;
            if (ppppppppppbVar56 != (byte **********)0x0) {
              ppppppppppbVar56[2] = (byte *********)pppppppppppbVar43;
              pppppppppppbVar31 = (byte ***********)pppppppppppbVar43[2];
            }
            pppppppppppbVar14[2] = (byte **********)pppppppppppbVar31;
            pppppppppppbVar42 = (byte ***********)*pppppppppppbVar31;
            if (pppppppppppbVar43 == pppppppppppbVar42) {
              *pppppppppppbVar31 = (byte **********)pppppppppppbVar14;
            }
            if (pppppppppppbVar43 != pppppppppppbVar42) {
              pppppppppppbVar31[1] = (byte **********)pppppppppppbVar14;
            }
            *pppppppppppbVar14 = (byte **********)pppppppppppbVar43;
            pppppppppppbVar43[2] = (byte **********)pppppppppppbVar14;
            pppppppppppbVar31 = (byte ***********)pppppppppppbVar14[2];
            pppppppppppbVar43 = pppppppppppbVar14;
          }
          *(byte *)(pppppppppppbVar43 + 3) = 1;
          ppppppppppbVar17 = *pppppppppppbVar31;
          *(byte *)(pppppppppppbVar31 + 3) = 0;
          ppppppppppbVar56 = (byte **********)ppppppppppbVar17[1];
          *pppppppppppbVar31 = ppppppppppbVar56;
          if (ppppppppppbVar56 != (byte **********)0x0) {
            ppppppppppbVar56[2] = (byte *********)pppppppppppbVar31;
          }
          ppppppppppbVar56 = pppppppppppbVar31[2];
          ppppppppppbVar17[2] = (byte *********)ppppppppppbVar56;
          pppppppppppbVar14 = (byte ***********)*ppppppppppbVar56;
          if (pppppppppppbVar14 == pppppppppppbVar31) {
            *ppppppppppbVar56 = (byte *********)ppppppppppbVar17;
          }
          if (pppppppppppbVar14 != pppppppppppbVar31) {
            ppppppppppbVar56[1] = (byte *********)ppppppppppbVar17;
          }
          ppppppppppbVar17[1] = (byte *********)pppppppppppbVar31;
          pppppppppppbVar31[2] = ppppppppppbVar17;
          break;
        }
      }
      else if ((pppppppppppbVar29 == (byte ***********)0x0) ||
              (*(byte *)(pppppppppppbVar29 + 3) != 0)) {
        if ((byte ***********)*pppppppppppbVar43 == pppppppppppbVar14) {
          ppppppppppbVar56 = pppppppppppbVar14[1];
          *pppppppppppbVar43 = ppppppppppbVar56;
          if (ppppppppppbVar56 != (byte **********)0x0) {
            ppppppppppbVar56[2] = (byte *********)pppppppppppbVar43;
            pppppppppppbVar31 = (byte ***********)pppppppppppbVar43[2];
          }
          pppppppppppbVar14[2] = (byte **********)pppppppppppbVar31;
          pppppppppppbVar42 = (byte ***********)*pppppppppppbVar31;
          if (pppppppppppbVar43 == pppppppppppbVar42) {
            *pppppppppppbVar31 = (byte **********)pppppppppppbVar14;
          }
          if (pppppppppppbVar43 != pppppppppppbVar42) {
            pppppppppppbVar31[1] = (byte **********)pppppppppppbVar14;
          }
          pppppppppppbVar14[1] = (byte **********)pppppppppppbVar43;
          pppppppppppbVar43[2] = (byte **********)pppppppppppbVar14;
          pppppppppppbVar31 = (byte ***********)pppppppppppbVar14[2];
          pppppppppppbVar43 = pppppppppppbVar14;
        }
        *(byte *)(pppppppppppbVar43 + 3) = 1;
        ppppppppppbVar17 = pppppppppppbVar31[1];
        *(byte *)(pppppppppppbVar31 + 3) = 0;
        ppppppppppbVar56 = (byte **********)*ppppppppppbVar17;
        pppppppppppbVar31[1] = ppppppppppbVar56;
        if (ppppppppppbVar56 != (byte **********)0x0) {
          ppppppppppbVar56[2] = (byte *********)pppppppppppbVar31;
        }
        ppppppppppbVar56 = pppppppppppbVar31[2];
        ppppppppppbVar17[2] = (byte *********)ppppppppppbVar56;
        pppppppppppbVar14 = (byte ***********)*ppppppppppbVar56;
        if (pppppppppppbVar14 == pppppppppppbVar31) {
          *ppppppppppbVar56 = (byte *********)ppppppppppbVar17;
        }
        if (pppppppppppbVar14 != pppppppppppbVar31) {
          ppppppppppbVar56[1] = (byte *********)ppppppppppbVar17;
        }
        *ppppppppppbVar17 = (byte *********)pppppppppppbVar31;
        pppppppppppbVar31[2] = ppppppppppbVar17;
        pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
        goto LAB_0c911808;
      }
      *(byte *)(pppppppppppbVar43 + 3) = 1;
      *(bool *)(pppppppppppbVar31 + 3) = pppppppppppbVar42 == pppppppppppbVar31;
      *(byte *)(pppppppppppbVar29 + 3) = 1;
      pppppppppppbVar14 = pppppppppppbVar31;
    } while (pppppppppppbVar42 != pppppppppppbVar31);
  }
  pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
LAB_0c911808:
  pppppppppppbStack_54 = (byte ***********)*pppppppppppbStack_54;
  if (pppppppppppbStack_54 == (byte ***********)0x0) {
    return;
  }
  goto LAB_0c911814;
code_r0x0c913448:
  *pppppppppppbVar42 = *pppppppppppbVar31;
  *pppppppppppbVar31 = (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar33];
  *pppppppbRam2013d650[(int)pppppppppppbVar33] = (byte *********)pppppppppppbVar31;
  pppppppppppbVar31 = (byte ***********)*pppppppppppbVar42;
  goto joined_r0x0c913436;
code_r0x0c912d9c:
  *pppppppppppbVar42 = *pppppppppppbVar30;
  *pppppppppppbVar30 = (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar31];
  *pppppppbRam2013d650[(int)pppppppppppbVar31] = (byte *********)pppppppppppbVar30;
  pppppppppppbVar30 = (byte ***********)*pppppppppppbVar42;
  goto joined_r0x0c912d84;
code_r0x0c912a7a:
  *pppppppppppbVar49 = *pppppppppppbVar30;
  *pppppppppppbVar30 = (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar33];
  *pppppppbRam2013d650[(int)pppppppppppbVar33] = (byte *********)pppppppppppbVar30;
  pppppppppppbVar30 = (byte ***********)*pppppppppppbVar49;
  goto joined_r0x0c912a68;
code_r0x0c912920:
  *pppppppppppbVar14 = *pppppppppppbVar31;
  *pppppppppppbVar31 = (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar33];
  *pppppppbRam2013d63c[(int)pppppppppppbVar33] = (byte *********)pppppppppppbVar31;
  pppppppppppbVar29 = (byte ***********)*pppppppppppbVar14;
  goto joined_r0x0c912910;
code_r0x0c9123e0:
  *pppppppppppbVar14 = *pppppppppppbVar33;
  *pppppppppppbVar33 = (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar35];
  *pppppppbRam2013d63c[(int)pppppppppppbVar35] = (byte *********)pppppppppppbVar33;
  pppppppppppbVar30 = (byte ***********)*pppppppppppbVar14;
  goto joined_r0x0c9123bc;
}


