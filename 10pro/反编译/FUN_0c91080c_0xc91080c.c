// FUN_0c91080c @ 0xc91080c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c912822) */
/* WARNING: Removing unreachable block (ram,0x0c91282e) */
/* WARNING: Removing unreachable block (ram,0x0c91283a) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffecc : 0x0c913c4a */
/* WARNING: Removing unreachable block (ram,0x0c912f32) */
/* WARNING: Removing unreachable block (ram,0x0c91264c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c91080c(int param_1,byte *param_2,int param_3)

{
  undefined1 auVar1 [4];
  undefined *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte **********ppppppppppbVar7;
  undefined *puVar8;
  int iVar9;
  byte *pbVar10;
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
  uint uVar21;
  int *piVar22;
  uint uVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  byte *******pppppppbVar28;
  byte ********ppppppppbVar29;
  byte ***********pppppppppppbVar30;
  byte ***********pppppppppppbVar31;
  byte ***********pppppppppppbVar32;
  byte ********ppppppppbVar33;
  byte ***********pppppppppppbVar34;
  byte ***********pppppppppppbVar35;
  byte ***********pppppppppppbVar36;
  byte *********pppppppppbVar37;
  byte *unaff_r4;
  uint uVar38;
  int *piVar39;
  int *piVar40;
  byte ***********pppppppppppbVar41;
  int *unaff_r5;
  uint unaff_r6;
  byte ***********pppppppppppbVar42;
  undefined4 *unaff_r7;
  undefined1 *puVar43;
  uint uVar44;
  byte *******pppppppbVar45;
  byte ***********unaff_r9;
  int iVar46;
  int iVar47;
  byte ***********pppppppppppbVar48;
  int unaff_r11;
  byte *pbVar49;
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
  
  for (; uVar20 = param_3 * (param_3 * param_1 ^ (uint)(param_3 * param_1) >> 0x18) ^ unaff_r6,
      param_2 != unaff_r4; param_2 = param_2 + 4) {
    param_1 = *(int *)param_2;
    unaff_r6 = param_3 * uVar20;
  }
  pppppppppppbVar14 = (byte ***********)((uint)unaff_r9 & 3);
  if (pppppppppppbVar14 == (byte ***********)0x2) {
LAB_0c910e40:
    uVar20 = uVar20 ^ (uint)unaff_r4[1] << 8;
LAB_0c910834:
    pppppppppppbVar14 = (byte ***********)(*unaff_r4 ^ uVar20);
    uVar20 = (int)pppppppppppbVar14 * 0x5bd1e995;
  }
  else {
    if (pppppppppppbVar14 == (byte ***********)0x3) {
      uVar20 = uVar20 ^ (uint)unaff_r4[2] << 0x10;
      goto LAB_0c910e40;
    }
    if (pppppppppppbVar14 == (byte ***********)0x1) goto LAB_0c910834;
  }
  uVar44 = unaff_r5[1];
  uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
  uVar20 = uVar20 ^ uVar20 >> 0xf;
  if (uVar44 == 0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar21 = uVar44 - 1;
    unaff_r7[1] = uVar44 & uVar21;
    if ((uVar44 & uVar21) == 0) {
      uVar38 = uVar20 & uVar21;
    }
    else {
      uVar38 = uVar20;
      if (uVar44 <= uVar20) {
        uVar38 = uVar20 - uVar44 * (uVar20 / uVar44);
      }
    }
    pppppppppppbVar14 = (byte ***********)(uVar38 << 2);
    piVar22 = *(int **)(*unaff_r5 + uVar38 * 4);
    unaff_r7[2] = pppppppppppbVar14;
    if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
      unaff_r7[4] = unaff_r5;
      do {
        uVar23 = piVar22[1];
        if (uVar20 == uVar23) {
LAB_0c9108aa:
          uVar23 = (uint)*(byte *)(piVar22 + 2);
          pbVar10 = (byte *)(piVar22 + 2);
          if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c9108b6;
LAB_0c910dc0:
          if (unaff_r9 == (byte ***********)(uVar23 >> 1)) {
            if (unaff_r9 != (byte ***********)0x0) {
              pbVar6 = (byte *)(unaff_r11 + -1);
              pbVar49 = pbVar10;
              while( true ) {
                pbVar49 = pbVar49 + 1;
                pbVar6 = pbVar6 + 1;
                pppppppppppbVar14 = (byte ***********)(uint)*pbVar6;
                if ((byte ***********)(uint)*pbVar49 != pppppppppppbVar14) break;
                if (pbVar10 + ((uVar23 >> 1) - (int)pbVar49) == (byte *)0x0) goto LAB_0c910df0;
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
              if (uVar44 <= uVar23) {
                pppppppppppbVar14 = (byte ***********)(uVar23 / uVar44);
                uVar23 = uVar23 - uVar44 * (int)pppppppppppbVar14;
              }
              if ((uVar38 != uVar23) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
              goto LAB_0c9108d6;
              uVar23 = piVar22[1];
            } while (uVar20 != uVar23);
            goto LAB_0c9108aa;
          }
          do {
            if ((uVar38 != (uVar23 & uVar21)) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
            goto LAB_0c9108d6;
            uVar23 = piVar22[1];
          } while (uVar20 != uVar23);
          uVar23 = (uint)*(byte *)(piVar22 + 2);
          pbVar10 = (byte *)(piVar22 + 2);
          if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c910dc0;
LAB_0c9108b6:
          if ((*(byte ************)(pbVar10 + 4) == unaff_r9) &&
             (pppppppppppbVar14 = unaff_r9, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar10 + 8)),
             iVar3 == 0)) {
LAB_0c910df0:
            unaff_r5 = (int *)unaff_r7[4];
            goto LAB_0c91096e;
          }
        }
LAB_0c9108d0:
        piVar22 = (int *)*piVar22;
      } while (piVar22 != (int *)0x0);
LAB_0c9108d6:
      unaff_r5 = (int *)unaff_r7[4];
    }
  }
  piVar22 = (int *)FUN_0c689664(0x20);
  if (piVar22 + 2 != (int *)0x0) {
    iVar47 = unaff_r7[0xe];
    iVar46 = unaff_r7[0xf];
    piVar22[5] = unaff_r7[0xd];
    piVar22[6] = iVar47;
    iVar3 = unaff_r7[10];
    iVar9 = unaff_r7[0xb];
    pppppppppppbVar14 = (byte ***********)unaff_r7[0xc];
    piVar22[7] = iVar46;
    unaff_r7[10] = 0;
    piVar22[2] = iVar3;
    piVar22[3] = iVar9;
    piVar22[4] = (int)pppppppppppbVar14;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar46 == 0) {
      pppppppppppbVar14 = (byte ***********)(piVar22 + 6);
      piVar22[5] = (int)pppppppppppbVar14;
    }
    else {
      *(int **)(iVar47 + 8) = piVar22 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar55 = (float)unaff_r5[4];
  fVar58 = (float)(unaff_r5[3] + 1);
  fVar57 = (float)uVar44 * fVar55;
  piVar22[1] = uVar20;
  *piVar22 = 0;
  if (fVar58 == fVar57 || fVar58 < fVar57 != (NAN(fVar58) || NAN(fVar57))) {
    if (uVar44 == 0) {
      uVar21 = 1;
      goto LAB_0c910e58;
    }
    iVar3 = *unaff_r5;
    iVar9 = unaff_r7[2];
  }
  else {
    uVar21 = uVar44 * 2;
    if (uVar44 < 3) {
      uVar21 = uVar21 + 1;
    }
    else if ((uVar44 - 1 & uVar44) != 0) {
      uVar21 = uVar21 + 1;
    }
LAB_0c910e58:
    fVar55 = (float)FPRoundInt(fVar58 / fVar55,0x20,1,0);
    uVar38 = (uint)(0.0 < fVar55) * (int)fVar55;
    if (uVar38 < uVar21) {
      uVar38 = uVar21;
    }
    if (uVar38 == 1) {
      uVar44 = unaff_r5[1];
      if (1 < uVar44) {
        uVar38 = 2;
        goto LAB_0c910f88;
      }
      puVar11 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r5;
      *unaff_r5 = (int)puVar11;
      if (iVar3 != 0) {
        uVar38 = 2;
LAB_0c910ea0:
        FUN_0c688864(iVar3,unaff_r5[1] << 2);
        puVar11 = (undefined4 *)*unaff_r5;
        goto LAB_0c910eaa;
      }
      uVar38 = 2;
      *puVar11 = 0;
      unaff_r5[1] = 2;
LAB_0c910ebc:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar11 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if (uVar38 * 4 == iVar3) break;
        puVar11 = (undefined4 *)*unaff_r5;
      }
      piVar24 = (int *)unaff_r5[2];
      if (piVar24 != (int *)0x0) {
        uVar44 = uVar38 - 1;
        uVar21 = piVar24[1];
        if ((uVar44 & uVar38) == 0) {
LAB_0c91119c:
          *(int **)(*unaff_r5 + (uVar21 & uVar44) * 4) = unaff_r5 + 2;
          uVar21 = uVar21 & uVar44;
          piVar40 = (int *)*piVar24;
          while (piVar39 = piVar40, piVar39 != (int *)0x0) {
            uVar38 = piVar39[1] & uVar44;
            if (uVar38 != uVar21) {
              if (*(int *)(*unaff_r5 + uVar38 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar38 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar39;
                *piVar39 = **(int **)(*unaff_r5 + uVar38 * 4);
                **(undefined4 **)(*unaff_r5 + uVar38 * 4) = piVar39;
                uVar38 = uVar21;
                piVar39 = piVar24;
              }
            }
            uVar21 = uVar38;
            piVar24 = piVar39;
            piVar40 = (int *)*piVar39;
          }
        }
        else {
          if (uVar38 <= uVar21) {
            uVar21 = uVar21 - uVar38 * (uVar21 / uVar38);
          }
          *(int **)(*unaff_r5 + uVar21 * 4) = unaff_r5 + 2;
          for (piVar40 = (int *)*piVar24; piVar40 != (int *)0x0; piVar40 = (int *)*piVar40) {
            uVar44 = piVar40[1];
            if (uVar38 <= uVar44) {
              uVar44 = uVar44 - uVar38 * (uVar44 / uVar38);
            }
            if (uVar44 != uVar21) {
              if (*(int *)(*unaff_r5 + uVar44 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar44 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar40;
                *piVar40 = **(undefined4 **)(*unaff_r5 + uVar44 * 4);
                **(int **)(*unaff_r5 + uVar44 * 4) = (int)piVar40;
                uVar44 = uVar21;
                piVar40 = piVar24;
              }
            }
            piVar24 = piVar40;
            uVar21 = uVar44;
          }
        }
      }
      goto LAB_0c910f4e;
    }
    if ((uVar38 - 1 & uVar38) != 0) {
      uVar38 = FUN_0c14b6ec(uVar38);
    }
    uVar44 = unaff_r5[1];
    if (uVar44 < uVar38) {
      if (uVar38 < 0x40000000) {
        puVar11 = (undefined4 *)FUN_0c689664(uVar38 << 2);
        iVar3 = *unaff_r5;
        *unaff_r5 = (int)puVar11;
        if (iVar3 != 0) goto LAB_0c910ea0;
LAB_0c910eaa:
        uVar44 = 0;
        unaff_r5[1] = uVar38;
        *puVar11 = 0;
        if (uVar38 != 1) {
          puVar11 = (undefined4 *)*unaff_r5;
          goto LAB_0c910ebc;
        }
        piVar24 = (int *)unaff_r5[2];
        if (piVar24 != (int *)0x0) {
          uVar21 = piVar24[1];
          goto LAB_0c91119c;
        }
        goto LAB_0c910f4e;
      }
LAB_0c9112d8:
      uVar59 = heapcheck();
      pbVar10 = (byte *)uVar59;
      bVar19 = *pbVar10;
      pppppppppppbVar48 = (byte ***********)(bVar19 & 1);
      if ((bVar19 & 1) == 0) {
        pppppppbVar45 = (byte *******)(uint)(bVar19 >> 1);
        pbVar10 = pbVar10 + 1;
      }
      else {
        pppppppbVar45 = *(byte ********)(pbVar10 + 4);
        pbVar10 = *(byte **)(pbVar10 + 8);
      }
      pppppppbVar16 = pppppppbVar45;
      pppppppbVar28 = pppppppbVar45;
      pbVar49 = pbVar10;
      if ((byte *******)0x3 < pppppppbVar45) {
        do {
          pbVar6 = pbVar49 + 4;
          pppppppbVar16 =
               (byte *******)
               ((int)pppppppbVar16 * 0x5bd1e995 ^
               (*(int *)pbVar49 * 0x5bd1e995 ^ (uint)(*(int *)pbVar49 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995);
          pbVar49 = pbVar6;
        } while (pbVar6 != pbVar10 + ((uint)(pppppppbVar45 + -1) & 0xfffffffc) + 4);
        pppppppbVar28 = (byte *******)((uint)pppppppbVar45 & 3);
        pbVar49 = pbVar10 + ((uint)(pppppppbVar45 + -1) & 0xfffffffc) + 4;
      }
      if (pppppppbVar28 == (byte *******)0x2) {
LAB_0c9113fe:
        pppppppbVar16 = (byte *******)((uint)pppppppbVar16 ^ (uint)pbVar49[1] << 8);
LAB_0c911404:
        pppppppppppbVar42 = (byte ***********)pppppppppppbVar14[1];
        pppppppbVar16 = (byte *******)(((uint)*pbVar49 ^ (uint)pppppppbVar16) * 0x5bd1e995);
      }
      else {
        if (pppppppbVar28 == (byte *******)0x3) {
          pppppppbVar16 = (byte *******)((uint)pppppppbVar16 ^ (uint)pbVar49[2] << 0x10);
          goto LAB_0c9113fe;
        }
        if (pppppppbVar28 == (byte *******)0x1) goto LAB_0c911404;
        pppppppppppbVar42 = (byte ***********)pppppppppppbVar14[1];
      }
      uStack_24 = uVar20;
      piStack_20 = unaff_r5;
      piStack_1c = piVar22;
      if (pppppppppppbVar42 != (byte ***********)0x0) {
        uVar20 = ((uint)pppppppbVar16 ^ (uint)pppppppbVar16 >> 0xd) * 0x5bd1e995;
        pbVar49 = (byte *)((int)pppppppppppbVar42 + -1);
        pppppppppppbStack_54 = (byte ***********)((uint)pppppppppppbVar42 & (uint)pbVar49);
        pppppppppppbVar41 = (byte ***********)(uVar20 ^ uVar20 >> 0xf);
        if (pppppppppppbStack_54 == (byte ***********)0x0) {
          pppppppppppbVar31 = (byte ***********)((uint)pppppppppppbVar41 & (uint)pbVar49);
        }
        else {
          pppppppppppbVar31 = pppppppppppbVar41;
          if (pppppppppppbVar42 <= pppppppppppbVar41) {
            pppppppppppbVar31 =
                 (byte ***********)
                 ((int)pppppppppppbVar41 -
                 (int)pppppppppppbVar42 * ((uint)pppppppppppbVar41 / (uint)pppppppppppbVar42));
          }
        }
        if ((*pppppppppppbVar14)[(int)pppppppppppbVar31] != (byte *********)0x0) {
          ppppppppbVar29 = *(*pppppppppppbVar14)[(int)pppppppppppbVar31];
          for (; ppppppppbVar29 != (byte ********)0x0;
              ppppppppbVar29 = (byte ********)*ppppppppbVar29) {
            pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
            pppppppppppbStack_60 = (byte ***********)uVar59;
            pppppppppppbVar30 = (byte ***********)ppppppppbVar29[1];
            pppppppppppbStack_5c = pppppppppppbVar48;
            pppppppppppbStack_64 = pppppppppppbVar14;
            if (pppppppppppbVar41 == pppppppppppbVar30) {
LAB_0c9113c0:
              uVar20 = (uint)*(byte *)(ppppppppbVar29 + 2);
              ppppppppbVar50 = ppppppppbVar29 + 2;
              if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c9113cc;
LAB_0c911724:
              if (pppppppbVar45 == (byte *******)(uVar20 >> 1)) {
                if (pppppppbVar45 != (byte *******)0x0) {
                  pbVar6 = pbVar10 + -1;
                  ppppppppbVar33 = ppppppppbVar50;
                  while( true ) {
                    ppppppppbVar33 = (byte ********)((int)ppppppppbVar33 + 1);
                    pbVar6 = pbVar6 + 1;
                    if (*(byte *)ppppppppbVar33 != *pbVar6) break;
                    if ((byte *)((int)ppppppppbVar50 + ((uVar20 >> 1) - (int)ppppppppbVar33)) ==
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
                  if (pppppppppppbVar42 <= pppppppppppbVar30) {
                    pppppppppppbVar30 =
                         (byte ***********)
                         ((int)pppppppppppbVar30 -
                         (int)pppppppppppbVar42 *
                         ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar42));
                  }
                  if ((pppppppppppbVar31 != pppppppppppbVar30) ||
                     (ppppppppbVar29 = (byte ********)*ppppppppbVar29,
                     ppppppppbVar29 == (byte ********)0x0)) goto LAB_0c911414;
                  pppppppppppbVar30 = (byte ***********)ppppppppbVar29[1];
                } while (pppppppppppbVar41 != pppppppppppbVar30);
                goto LAB_0c9113c0;
              }
              do {
                if ((pppppppppppbVar31 !=
                     (byte ***********)((uint)pbVar49 & (uint)pppppppppppbVar30)) ||
                   (ppppppppbVar29 = (byte ********)*ppppppppbVar29,
                   ppppppppbVar29 == (byte ********)0x0)) goto LAB_0c911414;
                pppppppppppbVar30 = (byte ***********)ppppppppbVar29[1];
              } while (pppppppppppbVar41 != pppppppppppbVar30);
              uVar20 = (uint)*(byte *)(ppppppppbVar29 + 2);
              ppppppppbVar50 = ppppppppbVar29 + 2;
              if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c911724;
LAB_0c9113cc:
              if (ppppppppbVar50[1] == pppppppbVar45) {
                iVar3 = FUN_0c130b48(ppppppppbVar50[2],pbVar10,pppppppbVar45);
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
            pppppppppppbVar48 = pppppppppppbStack_5c;
            pppppppppppbVar14 = pppppppppppbStack_64;
          }
        }
      }
LAB_0c911414:
      pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
      pbVar10 = (byte *)uVar59;
      pppppppppppbVar41 = (byte ***********)&pppppppppppbStack_48;
      pppppppppppbStack_48 = (byte ***********)0x0;
      ppppppppppbStack_44 = (byte **********)0x0;
      pppppppppppbStack_4c = pppppppppppbVar41;
      if (pppppppppppbVar48 != (byte ***********)0x0) {
        pppppppppppbVar30 = *(byte ************)(pbVar10 + 4);
        pppppppppppbVar31 = *(byte ************)(pbVar10 + 8);
        if (pppppppppppbVar30 < (byte ***********)0xb) {
          auStack_40[0] = (char)((int)pppppppppppbVar30 << 1);
          pppppppppppbVar42 = (byte ***********)(auStack_40 + 1);
LAB_0c911b16:
          pppppppppppbVar32 = pppppppppppbStack_4c;
          func_0x0ca00680(pppppppppppbVar42,pppppppppppbVar31,(byte *)((int)pppppppppppbVar30 + 1));
          goto LAB_0c911436;
        }
        if (pppppppppppbVar30 < (byte ***********)0xfffffff0) {
          pppppppppppbVar42 =
               (byte ***********)FUN_0c689664((uint)(pppppppppppbVar30 + 4) & 0xfffffff0);
          auStack_40 = (undefined1  [4])((uint)(pppppppppppbVar30 + 4) & 0xfffffff0 | 1);
          pppppppppppbStack_3c = pppppppppppbVar30;
          pppppppppppbStack_38 = pppppppppppbVar42;
          goto LAB_0c911b16;
        }
LAB_0c911fc2:
        pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
        uVar5 = 0xc911fc7;
        heapcheck();
        pppppppppppbVar32 = pppppppbRam2013d654;
        uStack_6c = uVar5;
        uStack_70 = (int)uVar59;
        pppppppppppbStack_74 = pppppppppppbVar48;
        pppppppppppbStack_78 = pppppppppppbVar31;
        pppppppppppbStack_7c = pppppppppppbVar30;
        puStack_80 = (undefined1 *)&pppppppppppbStack_68;
        pppppppppppbStack_84 = pppppppppppbVar42;
        pppppppppppbStack_88 = pppppppppppbVar14;
        pppppppppppbStack_8c = pppppppppppbVar41;
        puVar43 = auStack_110;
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
            pppppppppppbVar48 = pppppppbRam2013d658;
            pppppppppppbVar14 = (byte ***********)((int)pppppppppppbVar14 + 1);
          } while (pppppppppppbVar32 != pppppppppppbVar14);
          pppppppbRam2013d658 = (byte ***********)0x0;
          uRam2013d65c = 0;
          if (pppppppppppbVar48 != (byte ***********)0x0) {
            pppppppppppbVar14 = &ppppppppppbStack_c8;
            do {
              pppppppppppbVar31 = pppppppppppbVar48 + 2;
              pppppppppppbVar48[2] = pppppppppppbVar14[-7];
              pppppppppppbVar48[3] = pppppppppppbVar14[-6];
              pppppppppppbVar48[4] = pppppppppppbVar14[-5];
              pppppppppppbStack_fc = pppppppppppbVar14;
              FUN_0c15daf8(pppppppppppbVar48 + 5,pppppppppppbVar14 + -4);
              pppppppppppbVar41 = (byte ***********)*pppppppppppbVar31;
              *(undefined1 *)(pppppppppppbVar48 + 8) = *(undefined1 *)(pppppppppppbVar14 + -1);
              pppppppppppbVar42 = (byte ***********)*pppppppppppbVar48;
              pppppppppppbVar48[1] = (byte **********)pppppppppppbVar41;
              if (pppppppbRam2013d654 == (byte ***********)0x0) {
                fVar55 = (float)FPRoundInt((float)(uRam2013d65c + 1) / fRam2013d660,0x20,1,0);
                pppppppppppbVar31 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar31 < (byte ***********)0x2) {
                  pppppppppppbVar41 = (byte ***********)FUN_0c689664(8);
                  if (pppppppbRam2013d650 != (byte ***********)0x0) {
                    pppppppppppbVar31 = (byte ***********)0x2;
                    pppppppppppbVar30 = pppppppbRam2013d650;
                    pppppppbRam2013d650 = pppppppppppbVar41;
                    goto LAB_0c9133dc;
                  }
                  pppppppppppbVar31 = (byte ***********)0x2;
                  pppppppbRam2013d650 = pppppppppppbVar41;
                  *pppppppppppbVar41 = (byte **********)0x0;
                  pppppppbRam2013d654 = (byte ***********)0x2;
LAB_0c9133f8:
                  iVar3 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d650 + iVar3) = 0;
                    pppppppppppbVar41 = pppppppbRam2013d658;
                    iVar3 = iVar3 + 4;
                  } while ((int)pppppppppppbVar31 * 4 - iVar3 != 0);
                  if (pppppppbRam2013d658 != (byte ***********)0x0) {
                    pbVar10 = (byte *)((int)pppppppppppbVar31 + -1);
                    pppppppppppbVar30 = (byte ***********)pppppppbRam2013d658[1];
                    if (((uint)pbVar10 & (uint)pppppppppppbVar31) != 0) {
                      if (pppppppppppbVar31 <= pppppppppppbVar30) {
                        pppppppppppbVar30 =
                             (byte ***********)
                             ((int)pppppppppppbVar30 -
                             (int)pppppppppppbVar31 *
                             ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar31));
                      }
                      pppppppbRam2013d650[(int)pppppppppppbVar30] =
                           (byte **********)&pppppppbRam2013d658;
                      pppppppppppbVar32 = (byte ***********)*pppppppppppbVar41;
joined_r0x0c913436:
                      if (pppppppppppbVar32 != (byte ***********)0x0) {
                        do {
                          pppppppppppbVar34 = (byte ***********)pppppppppppbVar32[1];
                          if (pppppppppppbVar31 <= pppppppppppbVar34) {
                            pppppppppppbVar34 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar34 -
                                 (int)pppppppppppbVar31 *
                                 ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar31));
                          }
                          if (pppppppppppbVar34 != pppppppppppbVar30) {
                            if (pppppppbRam2013d650[(int)pppppppppppbVar34] != (byte **********)0x0)
                            goto code_r0x0c913448;
                            pppppppbRam2013d650[(int)pppppppppppbVar34] =
                                 (byte **********)pppppppppppbVar41;
                          }
                          pppppppppppbVar36 = (byte ***********)*pppppppppppbVar32;
                          pppppppppppbVar30 = pppppppppppbVar34;
                          pppppppppppbVar41 = pppppppppppbVar32;
                          pppppppppppbVar32 = pppppppppppbVar36;
                          if (pppppppppppbVar36 == (byte ***********)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c913488;
                    }
                    goto LAB_0c913784;
                  }
                }
                else {
                  if (pppppppppppbVar31 == (byte ***********)0x0) {
                    pppppppppppbVar31 = (byte ***********)0x1;
                  }
                  if (((uint)((int)pppppppppppbVar31 + -1) & (uint)pppppppppppbVar31) != 0)
                  goto LAB_0c913666;
LAB_0c9133c2:
                  cVar54 = SBORROW4((int)pppppppppppbVar31,0x40000000);
                  pppppppppppbVar41 = pppppppbRam2013d654;
                  if ((byte ***********)0x3fffffff < pppppppppppbVar31) goto LAB_0c913b98;
                  pppppppppppbVar41 = (byte ***********)FUN_0c689664((int)pppppppppppbVar31 << 2);
                  bVar53 = pppppppbRam2013d650 != (byte ***********)0x0;
                  pppppppppppbVar30 = pppppppbRam2013d650;
                  pppppppbRam2013d650 = pppppppppppbVar41;
                  if (bVar53) {
LAB_0c9133dc:
                    FUN_0c688864(pppppppppppbVar30,(int)pppppppbRam2013d654 << 2);
                  }
                  pppppppbRam2013d654 = pppppppppppbVar31;
                  *pppppppbRam2013d650 = (byte **********)0x0;
                  if (pppppppppppbVar31 != (byte ***********)0x1) goto LAB_0c9133f8;
                  if (pppppppbRam2013d658 == (byte ***********)0x0) goto LAB_0c913488;
                  pbVar10 = (byte *)0x0;
                  pppppppppppbVar30 = (byte ***********)pppppppbRam2013d658[1];
LAB_0c913784:
                  pppppppppppbVar41 = pppppppbRam2013d658;
                  pppppppbRam2013d650[(uint)pppppppppppbVar30 & (uint)pbVar10] =
                       (byte **********)&pppppppbRam2013d658;
                  uVar20 = (uint)pppppppppppbVar30 & (uint)pbVar10;
                  pppppppppppbVar31 = (byte ***********)*pppppppppppbVar41;
                  while (pppppppppppbVar30 = pppppppppppbVar31,
                        pppppppppppbVar30 != (byte ***********)0x0) {
                    uVar44 = (uint)pppppppppppbVar30[1] & (uint)pbVar10;
                    if (uVar44 != uVar20) {
                      if (pppppppbRam2013d650[uVar44] == (byte **********)0x0) {
                        pppppppbRam2013d650[uVar44] = (byte **********)pppppppppppbVar41;
                      }
                      else {
                        *pppppppppppbVar41 = *pppppppppppbVar30;
                        *pppppppppppbVar30 = (byte **********)*pppppppbRam2013d650[uVar44];
                        *pppppppbRam2013d650[uVar44] = (byte *********)pppppppppppbVar30;
                        uVar44 = uVar20;
                        pppppppppppbVar30 = pppppppppppbVar41;
                      }
                    }
                    uVar20 = uVar44;
                    pppppppppppbVar41 = pppppppppppbVar30;
                    pppppppppppbVar31 = (byte ***********)*pppppppppppbVar30;
                  }
                }
LAB_0c913488:
                uVar20 = (int)pppppppbRam2013d654 - 1;
                pppppppppppbVar41 = (byte ***********)pppppppppppbVar48[1];
                pppppppppppbVar30 = (byte ***********)((uint)pppppppbRam2013d654 & uVar20);
LAB_0c913498:
                pppppppppppbVar34 = pppppppbRam2013d654;
                pppppppppppbVar32 = pppppppbRam2013d650;
                if (pppppppppppbVar30 == (byte ***********)0x0) goto LAB_0c9135a2;
                if (pppppppbRam2013d654 <= pppppppppppbVar41) {
                  pppppppppppbVar41 =
                       (byte ***********)
                       ((int)pppppppppppbVar41 -
                       (int)pppppppbRam2013d654 *
                       ((uint)pppppppppppbVar41 / (uint)pppppppbRam2013d654));
                }
                ppppppppppbVar56 = pppppppbRam2013d650[(int)pppppppppppbVar41];
                if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c9134b2;
LAB_0c9135b0:
                *pppppppppppbVar48 = (byte **********)pppppppbRam2013d658;
                pppppppbRam2013d658 = pppppppppppbVar48;
                pppppppbRam2013d650[(int)pppppppppppbVar41] = (byte **********)&pppppppbRam2013d658;
                if (*pppppppppppbVar48 != (byte **********)0x0) {
                  pppppppppppbVar41 = (byte ***********)(*pppppppppppbVar48)[1];
                  if (pppppppppppbVar30 == (byte ***********)0x0) {
                    pppppppppppbVar41 = (byte ***********)((uint)pppppppppppbVar41 & uVar20);
                  }
                  else if (pppppppppppbVar34 <= pppppppppppbVar41) {
                    pppppppppppbVar41 =
                         (byte ***********)
                         ((int)pppppppppppbVar41 -
                         (int)pppppppppppbVar34 *
                         ((uint)pppppppppppbVar41 / (uint)pppppppppppbVar34));
                  }
                  pppppppbRam2013d650[(int)pppppppppppbVar41] = (byte **********)pppppppppppbVar48;
                }
              }
              else {
                uVar20 = (int)pppppppbRam2013d654 - 1;
                pppppppppppbVar30 = (byte ***********)((uint)pppppppbRam2013d654 & uVar20);
                if (pppppppppppbVar30 == (byte ***********)0x0) {
                  pppppppppppbStack_100 = (byte ***********)((uint)pppppppppppbVar41 & uVar20);
LAB_0c912098:
                  ppppppppppbVar56 = pppppppbRam2013d650[(int)pppppppppppbStack_100];
                  if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c913604;
LAB_0c9120a6:
                  pppppppppbVar12 = *ppppppppppbVar56;
                  if (pppppppppbVar12 == (byte *********)0x0) goto LAB_0c913604;
                  if (pppppppppppbVar30 == (byte ***********)0x0) {
                    do {
                      while (pppppppppppbVar32 = pppppppppppbStack_100,
                            pppppppppppbVar41 != (byte ***********)pppppppppbVar12[1]) {
                        if ((pppppppppppbStack_100 !=
                             (byte ***********)(uVar20 & (uint)pppppppppbVar12[1])) ||
                           (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                           pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c9134d2;
                      }
                      if ((byte **********)pppppppppbVar12[2] == *pppppppppppbVar31)
                      goto LAB_0c912102;
                      pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                    } while (pppppppppbVar12 != (byte *********)0x0);
                  }
                  else {
                    do {
                      pppppppppppbVar34 = (byte ***********)pppppppppbVar12[1];
                      pppppppppppbVar32 = pppppppppppbVar30;
                      if (pppppppppppbVar41 == pppppppppppbVar34) {
                        if (*pppppppppppbVar31 == (byte **********)pppppppppbVar12[2])
                        goto LAB_0c912102;
                      }
                      else {
                        if (pppppppbRam2013d654 <= pppppppppppbVar34) {
                          pppppppppppbVar34 =
                               (byte ***********)
                               ((int)pppppppppppbVar34 -
                               (int)pppppppbRam2013d654 *
                               ((uint)pppppppppppbVar34 / (uint)pppppppbRam2013d654));
                        }
                        if (pppppppppppbStack_100 != pppppppppppbVar34) break;
                      }
                      pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                    } while (pppppppppbVar12 != (byte *********)0x0);
                  }
LAB_0c9134d2:
                  pppppppppppbStack_100 = pppppppppppbVar32;
                  fVar57 = (float)(uRam2013d65c + 1);
                  fVar55 = (float)pppppppbRam2013d654 * fRam2013d660;
                  if (fVar57 != fVar55 && fVar57 < fVar55 == (NAN(fVar57) || NAN(fVar55)))
                  goto LAB_0c9134fc;
                  pppppppppppbVar30 = (byte ***********)((uint)pppppppbRam2013d654 & uVar20);
                  goto LAB_0c913498;
                }
                pppppppppppbStack_100 = pppppppppppbVar41;
                if (pppppppppppbVar41 < pppppppbRam2013d654) goto LAB_0c912098;
                pppppppppppbStack_100 =
                     (byte ***********)
                     ((int)pppppppppppbVar41 -
                     (int)pppppppbRam2013d654 *
                     ((uint)pppppppppppbVar41 / (uint)pppppppbRam2013d654));
                ppppppppppbVar56 = pppppppbRam2013d650[(int)pppppppppppbStack_100];
                if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c9120a6;
LAB_0c913604:
                fVar57 = (float)(uRam2013d65c + 1);
                fVar55 = (float)pppppppbRam2013d654 * fRam2013d660;
                if (fVar57 == fVar55 || fVar57 < fVar55 != (NAN(fVar57) || NAN(fVar55)))
                goto LAB_0c913498;
LAB_0c9134fc:
                pppppppppppbVar41 = (byte ***********)((int)pppppppbRam2013d654 * 2);
                if (pppppppbRam2013d654 < (byte ***********)0x3) {
                  fVar55 = (float)FPRoundInt(fVar57 / fRam2013d660,0x20,1,0);
                  pppppppppppbVar31 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                  if (pppppppppppbVar31 < (byte ***********)((int)pppppppppppbVar41 + 1)) {
                    pppppppppppbVar31 = (byte ***********)((int)pppppppppppbVar41 + 1);
                  }
                  if (((uint)((int)pppppppppppbVar31 + -1) & (uint)pppppppppppbVar31) == 0)
                  goto LAB_0c9133c2;
LAB_0c913666:
                  pppppppppppbVar31 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar31);
LAB_0c913530:
                  if (pppppppbRam2013d654 < pppppppppppbVar31) goto LAB_0c9133c2;
                  if (pppppppppppbVar31 < pppppppbRam2013d654) goto LAB_0c913538;
                  goto LAB_0c913488;
                }
                fVar55 = (float)FPRoundInt(fVar57 / fRam2013d660,0x20,1,0);
                pppppppppppbVar32 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar30 != (byte ***********)0x0) {
                  pppppppppppbVar41 = (byte ***********)((int)pppppppppppbVar41 + 1);
                }
                pppppppppppbVar31 = pppppppppppbVar41;
                if (pppppppppppbVar41 < pppppppppppbVar32) {
                  pppppppppppbVar31 = pppppppppppbVar32;
                }
                if (pppppppppppbVar31 != (byte ***********)0x1) {
                  if (((uint)((int)pppppppppppbVar31 + -1) & (uint)pppppppppppbVar31) != 0)
                  goto LAB_0c913666;
                  goto LAB_0c913530;
                }
                pppppppppppbVar31 = (byte ***********)0x2;
LAB_0c913538:
                pppppppppppbVar41 = pppppppbRam2013d654;
                fVar55 = (float)FPRoundInt((float)uRam2013d65c / fRam2013d660,0x20,1,0);
                pppppppppppbVar30 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (((byte ***********)0x2 < pppppppbRam2013d654) &&
                   (((int)pppppppbRam2013d654 - 1U & (uint)pppppppbRam2013d654) == 0)) {
                  if ((byte ***********)0x1 < pppppppppppbVar30) {
                    pppppppppppbVar30 =
                         (byte ***********)
                         (1 << (0x20U - LZCOUNT((int)pppppppppppbVar30 + -1) & 0xff));
                    if (pppppppppppbVar31 < pppppppppppbVar30) goto LAB_0c9136ae;
                    goto LAB_0c9136b4;
                  }
                  if (pppppppppppbVar30 <= pppppppppppbVar31) goto LAB_0c91356e;
                  pppppppppppbVar31 = (byte ***********)0x1;
LAB_0c9136bc:
                  pppppppppppbVar30 = (byte ***********)FUN_0c689664((int)pppppppppppbVar31 * 4);
                  pppppppppppbVar41 = pppppppbRam2013d650;
                  bVar53 = pppppppbRam2013d650 != (byte ***********)0x0;
                  pppppppbRam2013d650 = pppppppppppbVar30;
                  if (bVar53) {
                    FUN_0c688864(pppppppppppbVar41,(int)pppppppbRam2013d654 << 2);
                  }
                  uVar20 = 0;
                  pppppppbRam2013d654 = pppppppppppbVar31;
                  *pppppppbRam2013d650 = (byte **********)0x0;
                  if (pppppppppppbVar31 == (byte ***********)0x1) {
                    if (pppppppbRam2013d658 != (byte ***********)0x0) {
                      pppppppppppbVar41 = (byte ***********)pppppppbRam2013d658[1];
LAB_0c913ac0:
                      pppppppppppbVar31 = pppppppbRam2013d658;
                      pppppppbRam2013d650[(uint)pppppppppppbVar41 & uVar20] =
                           (byte **********)&pppppppbRam2013d658;
                      uVar44 = (uint)pppppppppppbVar41 & uVar20;
                      pppppppppppbVar41 = (byte ***********)*pppppppppppbVar31;
                      while (pppppppppppbVar30 = pppppppppppbVar41,
                            pppppppppppbVar30 != (byte ***********)0x0) {
                        uVar21 = (uint)pppppppppppbVar30[1] & uVar20;
                        if (uVar21 != uVar44) {
                          if (pppppppbRam2013d650[uVar21] == (byte **********)0x0) {
                            pppppppbRam2013d650[uVar21] = (byte **********)pppppppppppbVar31;
                          }
                          else {
                            *pppppppppppbVar31 = *pppppppppppbVar30;
                            *pppppppppppbVar30 = (byte **********)*pppppppbRam2013d650[uVar21];
                            *pppppppbRam2013d650[uVar21] = (byte *********)pppppppppppbVar30;
                            uVar21 = uVar44;
                            pppppppppppbVar30 = pppppppppppbVar31;
                          }
                        }
                        uVar44 = uVar21;
                        pppppppppppbVar31 = pppppppppppbVar30;
                        pppppppppppbVar41 = (byte ***********)*pppppppppppbVar30;
                      }
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d650 + iVar3) = 0;
                      pppppppppppbVar30 = pppppppbRam2013d658;
                      iVar3 = iVar3 + 4;
                    } while ((int)pppppppppppbVar31 * 4 != iVar3);
                    if (pppppppbRam2013d658 != (byte ***********)0x0) {
                      uVar20 = (int)pppppppppppbVar31 - 1;
                      pppppppppppbVar41 = (byte ***********)pppppppbRam2013d658[1];
                      if ((uVar20 & (uint)pppppppppppbVar31) == 0) goto LAB_0c913ac0;
                      if (pppppppppppbVar31 <= pppppppppppbVar41) {
                        pppppppppppbVar41 =
                             (byte ***********)
                             ((int)pppppppppppbVar41 -
                             (int)pppppppppppbVar31 *
                             ((uint)pppppppppppbVar41 / (uint)pppppppppppbVar31));
                      }
                      pppppppbRam2013d650[(int)pppppppppppbVar41] =
                           (byte **********)&pppppppbRam2013d658;
LAB_0c91372a:
                      pppppppppppbVar34 = pppppppppppbVar30;
                      pppppppppppbVar32 = pppppppppppbVar41;
                      pppppppppppbVar30 = (byte ***********)*pppppppppppbVar34;
                      if (pppppppppppbVar30 != (byte ***********)0x0) {
                        while( true ) {
                          pppppppppppbVar41 = (byte ***********)pppppppppppbVar30[1];
                          if (pppppppppppbVar31 <= pppppppppppbVar41) {
                            pppppppppppbVar41 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar41 -
                                 (int)pppppppppppbVar31 *
                                 ((uint)pppppppppppbVar41 / (uint)pppppppppppbVar31));
                          }
                          if (pppppppppppbVar41 == pppppppppppbVar32) goto LAB_0c91372a;
                          if (pppppppbRam2013d650[(int)pppppppppppbVar41] == (byte **********)0x0)
                          break;
                          *pppppppppppbVar34 = *pppppppppppbVar30;
                          *pppppppppppbVar30 =
                               (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar41];
                          *pppppppbRam2013d650[(int)pppppppppppbVar41] =
                               (byte *********)pppppppppppbVar30;
                          pppppppppppbVar30 = (byte ***********)*pppppppppppbVar34;
                          if (pppppppppppbVar30 == (byte ***********)0x0) goto LAB_0c913488;
                        }
                        pppppppbRam2013d650[(int)pppppppppppbVar41] =
                             (byte **********)pppppppppppbVar34;
                        goto LAB_0c91372a;
                      }
                    }
                  }
                  goto LAB_0c913488;
                }
                pppppppppppbVar30 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar30);
                if (pppppppppppbVar31 < pppppppppppbVar30) {
LAB_0c9136ae:
                  pppppppppppbVar31 = pppppppppppbVar30;
                  if (pppppppppppbVar41 <= pppppppppppbVar30) goto LAB_0c913488;
LAB_0c9136b4:
                  cVar54 = SBORROW4((int)pppppppppppbVar31,0x40000000);
                  if (pppppppppppbVar31 < (byte ***********)0x40000000) goto LAB_0c9136bc;
                  goto LAB_0c913b98;
                }
LAB_0c91356e:
                pppppppppppbVar30 = pppppppbRam2013d650;
                if (pppppppppppbVar31 != (byte ***********)0x0) goto LAB_0c9136b4;
                if (pppppppbRam2013d650 == (byte ***********)0x0) {
                  pppppppppppbVar32 = (byte ***********)0x0;
                  pppppppbRam2013d650 = pppppppppppbVar31;
                }
                else {
                  pppppppbRam2013d650 = pppppppppppbVar31;
                  FUN_0c688864(pppppppppppbVar30,(int)pppppppbRam2013d654 << 2);
                  pppppppppppbVar32 = pppppppbRam2013d650;
                }
                uVar20 = 0xffffffff;
                pppppppppppbVar41 = (byte ***********)pppppppppppbVar48[1];
                pppppppppppbVar34 = (byte ***********)0x0;
                pppppppbRam2013d654 = pppppppppppbVar31;
LAB_0c9135a2:
                pppppppppppbVar41 = (byte ***********)((uint)pppppppppppbVar41 & uVar20);
                ppppppppppbVar56 = pppppppppppbVar32[(int)pppppppppppbVar41];
                pppppppppppbVar30 = (byte ***********)0x0;
                if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c9135b0;
LAB_0c9134b2:
                *pppppppppppbVar48 = (byte **********)*ppppppppppbVar56;
                *ppppppppppbVar56 = (byte *********)pppppppppppbVar48;
              }
              uRam2013d65c = uRam2013d65c + 1;
              pppppppppppbVar32 = pppppppppppbStack_100;
LAB_0c912102:
              pppppppppppbStack_100 = pppppppppppbVar32;
              if (pppppppppppbVar42 == (byte ***********)0x0) goto LAB_0c91214e;
              pppppppppppbVar14 = pppppppppppbVar14 + 7;
              pppppppppppbVar48 = pppppppppppbVar42;
            } while (&pppppppppppbStack_74 != (byte ************)pppppppppppbVar14);
            bVar19 = *(byte *)(pppppppppppbVar42 + 5);
            pppppppppppbVar14 = (byte ***********)*pppppppppppbVar42;
            while( true ) {
              if ((int)((uint)bVar19 << 0x1f) < 0) {
                FUN_0c688864(pppppppppppbVar42[7],(uint)pppppppppppbVar42[5] & 0xfffffffe);
                FUN_0c688864(pppppppppppbVar42,0x24);
              }
              else {
                FUN_0c688864(pppppppppppbVar42,0x24);
              }
              if (pppppppppppbVar14 == (byte ***********)0x0) break;
              bVar19 = *(byte *)(pppppppppppbVar14 + 5);
              pppppppppppbVar42 = pppppppppppbVar14;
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
            pppppppppppbVar48 = (byte ***********)0x0;
            ppppppppppbStack_ec = (byte **********)&UNK_0c9d05c5;
            uStack_f3 = 0;
            auStack_f8._1_3_ = (undefined3)uRam2cb9d86c;
            auStack_f8[0] = 8;
            cStack_f4 = (char)((uint)uRam2cb9d86c >> 0x18);
            ppppppppppbStack_e8 = (byte **********)CONCAT31(ppppppppppbStack_e8._1_3_,2);
            if (pppppppbRam2013d640 == (byte ***********)0x0) {
LAB_0c9125ee:
              pppppppppppbVar14 = pppppppbRam2013d640;
              uVar20 = 4;
              pppppppppppbVar48 = (byte ***********)(auStack_f8 + 1);
              do {
                pppppppppppbVar42 = pppppppppppbVar48 + 1;
                uVar20 = uVar20 * 0x5bd1e995 ^
                         ((int)*pppppppppppbVar48 * 0x5bd1e995 ^
                         (uint)((int)*pppppppppppbVar48 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                pppppppppppbVar48 = pppppppppppbVar42;
              } while (pppppppppppbVar42 != (byte ***********)&uStack_f3);
              uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
              pppppppppppbVar41 = (byte ***********)(uVar20 ^ uVar20 >> 0xf);
              pppppppppppbVar48 = pppppppppppbStack_104;
              if (pppppppbRam2013d640 == (byte ***********)0x0) {
                pppppppppppbStack_fc = pppppppbRam2013d640;
              }
              else {
                uVar20 = (int)pppppppbRam2013d640 - 1;
                pppppppppppbStack_100 = (byte ***********)((uint)pppppppbRam2013d640 & uVar20);
                if (pppppppppppbStack_100 == (byte ***********)0x0) {
                  pppppppppppbVar42 = (byte ***********)((uint)pppppppppppbVar41 & uVar20);
                }
                else {
                  pppppppppppbVar42 = pppppppppppbVar41;
                  if (pppppppbRam2013d640 <= pppppppppppbVar41) {
                    pppppppppppbVar42 =
                         (byte ***********)
                         ((int)pppppppppppbVar41 -
                         (int)pppppppbRam2013d640 *
                         ((uint)pppppppppppbVar41 / (uint)pppppppbRam2013d640));
                  }
                }
                pppppppppppbStack_fc = (byte ***********)((int)pppppppppppbVar42 << 2);
                if (pppppppbRam2013d63c[(int)pppppppppppbVar42] != (byte **********)0x0) {
                  pppppppppppbStack_104 = (byte ***********)(auStack_f8 + 1);
                  for (pppppppppbVar12 = *pppppppbRam2013d63c[(int)pppppppppppbVar42];
                      pppppppppbVar12 != (byte *********)0x0;
                      pppppppppbVar12 = (byte *********)*pppppppppbVar12) {
                    pppppppppppbVar31 = (byte ***********)pppppppppbVar12[1];
                    if (pppppppppppbVar41 == pppppppppppbVar31) {
LAB_0c9126c0:
                      uVar44 = (uint)*(byte *)(pppppppppbVar12 + 2);
                      pppppppppbVar52 = pppppppppbVar12 + 2;
                      if ((int)(uVar44 << 0x1f) < 0) goto LAB_0c9126cc;
LAB_0c9127f0:
                      if (uVar44 >> 1 == 4) {
                        pcVar13 = (char *)((int)pppppppppppbStack_104 + -1);
                        pppppppppbVar37 = pppppppppbVar52;
                        while( true ) {
                          pppppppppbVar37 = (byte *********)((int)pppppppppbVar37 + 1);
                          pcVar13 = pcVar13 + 1;
                          if (*(char *)pppppppppbVar37 != *pcVar13) break;
                          if ((int)pppppppppbVar52 + ((uVar44 >> 1) - (int)pppppppppbVar37) == 0)
                          goto LAB_0c91276a;
                        }
                      }
                    }
                    else {
                      pppppppppppbVar48 = pppppppppppbStack_104;
                      if (pppppppppppbStack_100 != (byte ***********)0x0) {
                        do {
                          if (pppppppppppbVar14 <= pppppppppppbVar31) {
                            pppppppppppbVar31 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar31 -
                                 (int)pppppppppppbVar14 *
                                 ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar14));
                          }
                          if ((pppppppppppbVar42 != pppppppppppbVar31) ||
                             (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                             pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c9126ea;
                          pppppppppppbVar31 = (byte ***********)pppppppppbVar12[1];
                        } while (pppppppppppbVar41 != pppppppppppbVar31);
                        goto LAB_0c9126c0;
                      }
                      do {
                        if ((pppppppppppbVar42 !=
                             (byte ***********)(uVar20 & (uint)pppppppppppbVar31)) ||
                           (pppppppppbVar12 = (byte *********)*pppppppppbVar12,
                           pppppppppbVar12 == (byte *********)0x0)) goto LAB_0c9126ea;
                        pppppppppppbVar31 = (byte ***********)pppppppppbVar12[1];
                      } while (pppppppppppbVar41 != pppppppppppbVar31);
                      uVar44 = (uint)*(byte *)(pppppppppbVar12 + 2);
                      pppppppppbVar52 = pppppppppbVar12 + 2;
                      if (-1 < (int)(uVar44 << 0x1f)) goto LAB_0c9127f0;
LAB_0c9126cc:
                      if ((pppppppppbVar52[1] == (byte ********)0x4) &&
                         (iVar3 = FUN_0c130b48(pppppppppbVar52[2],pppppppppppbStack_104), iVar3 == 0
                         )) goto LAB_0c91276a;
                    }
                    pppppppppppbVar48 = pppppppppppbStack_104;
                  }
                }
              }
LAB_0c9126ea:
              pppppppppppbStack_104 = pppppppppppbVar48;
              pppppppppppbVar42 = (byte ***********)FUN_0c689664(0x1c);
              ppppppppppbVar56 = ppppppppppbStack_f0;
              if (pppppppppppbVar42 + 2 != (byte ***********)0x0) {
                if ((int)auStack_f8 << 0x1f < 0) {
                  ppppppppppbVar17 =
                       (byte **********)CONCAT22(uStack_f2,CONCAT11(uStack_f3,cStack_f4));
                  if (ppppppppppbVar17 < (byte **********)0xb) {
                    *(char *)(pppppppppppbVar42 + 2) = cStack_f4 << 1;
                    ppppppppppbVar7 = (byte **********)((int)pppppppppppbVar42 + 9);
                  }
                  else {
                    cVar54 = SCARRY4((int)ppppppppppbVar17,0x11);
                    if ((byte **********)0xffffffef < ppppppppppbVar17) goto LAB_0c913b98;
                    pppppppppppbStack_100 =
                         (byte ***********)((uint)(ppppppppppbVar17 + 4) & 0xfffffff0);
                    ppppppppppbVar7 = (byte **********)FUN_0c689664(pppppppppppbStack_100);
                    pppppppppppbVar42[4] = ppppppppppbVar7;
                    pppppppppppbVar42[2] = (byte **********)((uint)pppppppppppbStack_100 | 1);
                    pppppppppppbVar42[3] = ppppppppppbVar17;
                  }
                  func_0x0ca00680(ppppppppppbVar7,ppppppppppbVar56,(int)ppppppppppbVar17 + 1);
                }
                else {
                  pppppppppppbVar42[2] = (byte **********)auStack_f8;
                  pppppppppppbVar42[3] =
                       (byte **********)CONCAT22(uStack_f2,CONCAT11(uStack_f3,cStack_f4));
                  pppppppppppbVar42[4] = ppppppppppbStack_f0;
                }
                pppppppppppbVar42[5] = ppppppppppbStack_ec;
                pppppppppppbVar42[6] = ppppppppppbStack_e8;
              }
              fVar55 = fRam2013d64c;
              fVar58 = (float)(uRam2013d648 + 1);
              fVar57 = (float)pppppppppppbVar14 * fRam2013d64c;
              pppppppppppbVar42[1] = (byte **********)pppppppppppbVar41;
              *pppppppppppbVar42 = (byte **********)0x0;
              if (fVar58 == fVar57 || fVar58 < fVar57 != (NAN(fVar58) || NAN(fVar57))) {
                pppppppppppbVar48 = pppppppbRam2013d63c;
                if (pppppppppppbVar14 == (byte ***********)0x0) {
                  pppppppppppbVar48 = (byte ***********)0x1;
                  goto LAB_0c91286c;
                }
LAB_0c912756:
                ppppppppppbVar56 =
                     *(byte ***********)((int)pppppppppppbVar48 + (int)pppppppppppbStack_fc);
                if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c91275e;
LAB_0c912984:
                *pppppppppppbVar42 = (byte **********)pppppppbRam2013d644;
                pppppppbRam2013d644 = pppppppppppbVar42;
                *(byte *********)((int)pppppppppppbVar48 + (int)pppppppppppbStack_fc) =
                     &pppppppbRam2013d644;
                if (*pppppppppppbVar42 != (byte **********)0x0) {
                  pppppppppppbVar48 = (byte ***********)(*pppppppppppbVar42)[1];
                  if (((uint)pppppppppppbVar14 & (int)pppppppppppbVar14 - 1U) == 0) {
                    pppppppppppbVar48 =
                         (byte ***********)((uint)pppppppppppbVar48 & (int)pppppppppppbVar14 - 1U);
                  }
                  else if (pppppppppppbVar14 <= pppppppppppbVar48) {
                    pppppppppppbVar48 =
                         (byte ***********)
                         ((int)pppppppppppbVar48 -
                         (int)pppppppppppbVar14 *
                         ((uint)pppppppppppbVar48 / (uint)pppppppppppbVar14));
                  }
                  pppppppbRam2013d63c[(int)pppppppppppbVar48] = (byte **********)pppppppppppbVar42;
                }
              }
              else {
                pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar14 * 2);
                if (pppppppppppbVar14 < (byte ***********)0x3) {
                  pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar48 + 1);
                }
                else if (((int)pppppppppppbVar14 - 1U & (uint)pppppppppppbVar14) != 0) {
                  pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar48 + 1);
                }
LAB_0c91286c:
                fVar55 = (float)FPRoundInt(fVar58 / fVar55,0x20,1,0);
                pppppppppppbVar31 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar31 < pppppppppppbVar48) {
                  pppppppppppbVar31 = pppppppppppbVar48;
                }
                if (pppppppppppbVar31 == (byte ***********)0x1) {
                  if ((byte ***********)0x1 < pppppppbRam2013d640) {
                    pppppppppppbVar31 = (byte ***********)0x2;
                    goto LAB_0c912b94;
                  }
                  pppppppppppbVar14 = (byte ***********)FUN_0c689664(8);
                  if (pppppppbRam2013d63c != (byte ***********)0x0) {
                    pppppppppppbVar31 = (byte ***********)0x2;
                    pppppppppppbVar48 = pppppppbRam2013d63c;
                    pppppppbRam2013d63c = pppppppppppbVar14;
LAB_0c9128b6:
                    FUN_0c688864(pppppppppppbVar48,(int)pppppppbRam2013d640 << 2);
                    goto LAB_0c9128c0;
                  }
                  pppppppppppbVar31 = (byte ***********)0x2;
                  pppppppbRam2013d63c = pppppppppppbVar14;
                  *pppppppppppbVar14 = (byte **********)0x0;
                  pppppppbRam2013d640 = (byte ***********)0x2;
LAB_0c9128d0:
                  iVar3 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d63c + iVar3) = 0;
                    pppppppppppbVar14 = pppppppbRam2013d644;
                    iVar3 = iVar3 + 4;
                  } while ((int)pppppppppppbVar31 * 4 != iVar3);
                  if (pppppppbRam2013d644 != (byte ***********)0x0) {
                    uVar20 = (int)pppppppppppbVar31 - 1;
                    pppppppppppbVar48 = (byte ***********)pppppppbRam2013d644[1];
                    if ((uVar20 & (uint)pppppppppppbVar31) != 0) {
                      if (pppppppppppbVar31 <= pppppppppppbVar48) {
                        pppppppppppbVar48 =
                             (byte ***********)
                             ((int)pppppppppppbVar48 -
                             (int)pppppppppppbVar31 *
                             ((uint)pppppppppppbVar48 / (uint)pppppppppppbVar31));
                      }
                      pppppppbRam2013d63c[(int)pppppppppppbVar48] =
                           (byte **********)&pppppppbRam2013d644;
                      pppppppppppbVar30 = (byte ***********)*pppppppppppbVar14;
joined_r0x0c912910:
                      if (pppppppppppbVar30 != (byte ***********)0x0) {
                        do {
                          pppppppppppbVar32 = pppppppppppbVar30;
                          pppppppppppbVar34 = (byte ***********)pppppppppppbVar32[1];
                          if (pppppppppppbVar31 <= pppppppppppbVar34) {
                            pppppppppppbVar34 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar34 -
                                 (int)pppppppppppbVar31 *
                                 ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar31));
                          }
                          if (pppppppppppbVar34 != pppppppppppbVar48) {
                            if (pppppppbRam2013d63c[(int)pppppppppppbVar34] != (byte **********)0x0)
                            goto code_r0x0c912920;
                            pppppppbRam2013d63c[(int)pppppppppppbVar34] =
                                 (byte **********)pppppppppppbVar14;
                          }
                          pppppppppppbVar30 = (byte ***********)*pppppppppppbVar32;
                          pppppppppppbVar14 = pppppppppppbVar32;
                          pppppppppppbVar48 = pppppppppppbVar34;
                          if ((byte ***********)*pppppppppppbVar32 == (byte ***********)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c91295c;
                    }
LAB_0c91302a:
                    pppppppppppbVar14 = pppppppbRam2013d644;
                    pppppppbRam2013d63c[(uint)pppppppppppbVar48 & uVar20] =
                         (byte **********)&pppppppbRam2013d644;
                    uVar44 = (uint)pppppppppppbVar48 & uVar20;
                    pppppppppppbVar48 = (byte ***********)*pppppppppppbVar14;
                    while (pppppppppppbVar31 = pppppppppppbVar48,
                          pppppppppppbVar31 != (byte ***********)0x0) {
                      while (uVar21 = (uint)pppppppppppbVar31[1] & uVar20, uVar21 != uVar44) {
                        if (pppppppbRam2013d63c[uVar21] == (byte **********)0x0) {
                          pppppppbRam2013d63c[uVar21] = (byte **********)pppppppppppbVar14;
                          break;
                        }
                        *pppppppppppbVar14 = *pppppppppppbVar31;
                        *pppppppppppbVar31 = (byte **********)*pppppppbRam2013d63c[uVar21];
                        *pppppppbRam2013d63c[uVar21] = (byte *********)pppppppppppbVar31;
                        pppppppppppbVar31 = (byte ***********)*pppppppppppbVar14;
                        if (pppppppppppbVar31 == (byte ***********)0x0) goto LAB_0c91295c;
                      }
                      uVar44 = uVar21;
                      pppppppppppbVar14 = pppppppppppbVar31;
                      pppppppppppbVar48 = (byte ***********)*pppppppppppbVar31;
                    }
                  }
                }
                else {
                  if (((int)pppppppppppbVar31 - 1U & (uint)pppppppppppbVar31) != 0) {
                    pppppppppppbVar31 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar31);
                  }
                  if (pppppppbRam2013d640 < pppppppppppbVar31) {
                    cVar54 = SBORROW4((int)pppppppppppbVar31,0x40000000);
                    if ((byte ***********)0x3fffffff < pppppppppppbVar31) goto LAB_0c913b98;
                    pppppppppppbVar14 = (byte ***********)FUN_0c689664((int)pppppppppppbVar31 << 2);
                    bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                    pppppppppppbVar48 = pppppppbRam2013d63c;
                    pppppppbRam2013d63c = pppppppppppbVar14;
                    if (bVar53) goto LAB_0c9128b6;
LAB_0c9128c0:
                    uVar20 = 0;
                    pppppppbRam2013d640 = pppppppppppbVar31;
                    *pppppppbRam2013d63c = (byte **********)0x0;
                    if (pppppppppppbVar31 != (byte ***********)0x1) goto LAB_0c9128d0;
                    if (pppppppbRam2013d644 != (byte ***********)0x0) {
                      pppppppppppbVar48 = (byte ***********)pppppppbRam2013d644[1];
                      goto LAB_0c91302a;
                    }
                  }
                  else {
LAB_0c912b94:
                    pppppppppppbVar14 = pppppppbRam2013d640;
                    if (pppppppppppbVar31 < pppppppbRam2013d640) {
                      fVar55 = (float)FPRoundInt((float)uRam2013d648 / fRam2013d64c,0x20,1,0);
                      pppppppppppbVar48 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                      if ((pppppppbRam2013d640 < (byte ***********)0x3) ||
                         (((int)pppppppbRam2013d640 - 1U & (uint)pppppppbRam2013d640) != 0)) {
                        pppppppppppbVar48 = (byte ***********)FUN_0c14b6ec();
                        if (pppppppppppbVar31 < pppppppppppbVar48) {
LAB_0c912ca6:
                          pppppppppppbVar31 = pppppppppppbVar48;
                          if (pppppppppppbVar14 <= pppppppppppbVar48) goto LAB_0c91295c;
                        }
                        else {
LAB_0c9131c8:
                          pppppppppppbVar14 = pppppppbRam2013d63c;
                          if (pppppppppppbVar31 == (byte ***********)0x0) {
                            bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                            pppppppppppbVar48 = pppppppbRam2013d63c;
                            pppppppbRam2013d63c = pppppppppppbVar31;
                            if (bVar53) {
                              FUN_0c688864(pppppppppppbVar14,(int)pppppppbRam2013d640 << 2);
                              pppppppppppbVar48 = pppppppbRam2013d63c;
                            }
                            pppppppppppbStack_fc = (byte ***********)((int)pppppppppppbVar41 << 2);
                            pppppppppppbVar14 = (byte ***********)0x0;
                            pppppppbRam2013d640 = pppppppppppbVar31;
                            goto LAB_0c912756;
                          }
                        }
LAB_0c912be4:
                        cVar54 = SBORROW4((int)pppppppppppbVar31,0x40000000);
                        if ((byte ***********)0x3fffffff < pppppppppppbVar31) goto LAB_0c913b98;
                      }
                      else {
                        if ((byte ***********)0x1 < pppppppppppbVar48) {
                          pppppppppppbVar48 =
                               (byte ***********)
                               (1 << (0x20U - LZCOUNT((int)pppppppppppbVar48 + -1) & 0xff));
                          if (pppppppppppbVar31 < pppppppppppbVar48) goto LAB_0c912ca6;
                          goto LAB_0c912be4;
                        }
                        if (pppppppppppbVar48 <= pppppppppppbVar31) goto LAB_0c9131c8;
                        pppppppppppbVar31 = (byte ***********)0x1;
                      }
                      pppppppppppbVar48 = (byte ***********)FUN_0c689664((int)pppppppppppbVar31 * 4)
                      ;
                      pppppppppppbVar14 = pppppppbRam2013d63c;
                      bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                      pppppppbRam2013d63c = pppppppppppbVar48;
                      if (bVar53) {
                        FUN_0c688864(pppppppppppbVar14,(int)pppppppbRam2013d640 << 2);
                      }
                      uVar20 = 0;
                      pppppppbRam2013d640 = pppppppppppbVar31;
                      *pppppppbRam2013d63c = (byte **********)0x0;
                      if (pppppppppppbVar31 == (byte ***********)0x1) {
                        if (pppppppbRam2013d644 != (byte ***********)0x0) {
                          pppppppppppbVar14 = (byte ***********)pppppppbRam2013d644[1];
LAB_0c913992:
                          pppppppppppbVar48 = pppppppbRam2013d644;
                          pppppppbRam2013d63c[(uint)pppppppppppbVar14 & uVar20] =
                               (byte **********)&pppppppbRam2013d644;
                          uVar44 = (uint)pppppppppppbVar14 & uVar20;
                          pppppppppppbVar14 = (byte ***********)*pppppppppppbVar48;
                          while (pppppppppppbVar31 = pppppppppppbVar14,
                                pppppppppppbVar31 != (byte ***********)0x0) {
                            uVar21 = (uint)pppppppppppbVar31[1] & uVar20;
                            if (uVar21 != uVar44) {
                              if (pppppppbRam2013d63c[uVar21] == (byte **********)0x0) {
                                pppppppbRam2013d63c[uVar21] = (byte **********)pppppppppppbVar48;
                              }
                              else {
                                *pppppppppppbVar48 = *pppppppppppbVar31;
                                *pppppppppppbVar31 = (byte **********)*pppppppbRam2013d63c[uVar21];
                                *pppppppbRam2013d63c[uVar21] = (byte *********)pppppppppppbVar31;
                                pppppppppppbVar31 = pppppppppppbVar48;
                                uVar21 = uVar44;
                              }
                            }
                            uVar44 = uVar21;
                            pppppppppppbVar48 = pppppppppppbVar31;
                            pppppppppppbVar14 = (byte ***********)*pppppppppppbVar31;
                          }
                        }
                      }
                      else {
                        iVar3 = 4;
                        do {
                          *(undefined4 *)((int)pppppppbRam2013d63c + iVar3) = 0;
                          pppppppppppbVar48 = pppppppbRam2013d644;
                          iVar3 = iVar3 + 4;
                        } while ((int)pppppppppppbVar31 * 4 != iVar3);
                        if (pppppppbRam2013d644 != (byte ***********)0x0) {
                          uVar20 = (int)pppppppppppbVar31 - 1;
                          pppppppppppbVar14 = (byte ***********)pppppppbRam2013d644[1];
                          if ((uVar20 & (uint)pppppppppppbVar31) == 0) goto LAB_0c913992;
                          if (pppppppppppbVar31 <= pppppppppppbVar14) {
                            pppppppppppbVar14 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar14 -
                                 (int)pppppppppppbVar31 *
                                 ((uint)pppppppppppbVar14 / (uint)pppppppppppbVar31));
                          }
                          pppppppbRam2013d63c[(int)pppppppppppbVar14] =
                               (byte **********)&pppppppbRam2013d644;
                          pppppppppppbVar30 = (byte ***********)*pppppppppppbVar48;
                          while (pppppppppppbVar32 = pppppppppppbVar30,
                                pppppppppppbVar32 != (byte ***********)0x0) {
                            pppppppppppbVar34 = (byte ***********)pppppppppppbVar32[1];
                            if (pppppppppppbVar31 <= pppppppppppbVar34) {
                              pppppppppppbVar34 =
                                   (byte ***********)
                                   ((int)pppppppppppbVar34 -
                                   (int)pppppppppppbVar31 *
                                   ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar31));
                            }
                            if (pppppppppppbVar34 != pppppppppppbVar14) {
                              if (pppppppbRam2013d63c[(int)pppppppppppbVar34] ==
                                  (byte **********)0x0) {
                                pppppppbRam2013d63c[(int)pppppppppppbVar34] =
                                     (byte **********)pppppppppppbVar48;
                              }
                              else {
                                *pppppppppppbVar48 = *pppppppppppbVar32;
                                *pppppppppppbVar32 =
                                     (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar34];
                                *pppppppbRam2013d63c[(int)pppppppppppbVar34] =
                                     (byte *********)pppppppppppbVar32;
                                pppppppppppbVar32 = pppppppppppbVar48;
                                pppppppppppbVar34 = pppppppppppbVar14;
                              }
                            }
                            pppppppppppbVar14 = pppppppppppbVar34;
                            pppppppppppbVar48 = pppppppppppbVar32;
                            pppppppppppbVar30 = (byte ***********)*pppppppppppbVar32;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c91295c:
                pppppppppppbVar14 = pppppppbRam2013d640;
                pppppppppppbVar48 = pppppppbRam2013d63c;
                if (((int)pppppppbRam2013d640 - 1U & (uint)pppppppbRam2013d640) == 0) {
                  pppppppppppbVar41 =
                       (byte ***********)((uint)pppppppppppbVar41 & (int)pppppppbRam2013d640 - 1U);
LAB_0c912b6c:
                  pppppppppppbStack_fc = (byte ***********)((int)pppppppppppbVar41 << 2);
                  goto LAB_0c912756;
                }
                if (pppppppppppbVar41 < pppppppbRam2013d640) goto LAB_0c912b6c;
                iVar3 = (int)pppppppppppbVar41 -
                        (int)pppppppbRam2013d640 *
                        ((uint)pppppppppppbVar41 / (uint)pppppppbRam2013d640);
                pppppppppppbStack_fc = (byte ***********)(iVar3 * 4);
                ppppppppppbVar56 = pppppppbRam2013d63c[iVar3];
                if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c912984;
LAB_0c91275e:
                *pppppppppppbVar42 = (byte **********)*ppppppppppbVar56;
                *ppppppppppbVar56 = (byte *********)pppppppppppbVar42;
              }
              uRam2013d648 = uRam2013d648 + 1;
            }
            else {
              do {
                pppppppbRam2013d63c[(int)pppppppppppbVar48] = (byte **********)0x0;
                pppppppppppbVar31 = pppppppbRam2013d644;
                pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar48 + 1);
              } while (pppppppppppbVar14 != pppppppppppbVar48);
              pppppppbRam2013d644 = (byte ***********)0x0;
              uRam2013d648 = 0;
              if (pppppppppppbVar31 == (byte ***********)0x0) goto LAB_0c9125ee;
              pppppppppppbVar14 = pppppppppppbVar31 + 2;
              FUN_0c15daf8(pppppppppppbVar14,auStack_f8);
              pppppppppppbVar31[5] = ppppppppppbStack_ec;
              *(undefined1 *)(pppppppppppbVar31 + 6) = ppppppppppbStack_e8._0_1_;
              if ((int)((uint)*(byte *)(pppppppppppbVar31 + 2) << 0x1f) < 0) {
                pppppppppppbVar48 = (byte ***********)pppppppppppbVar31[3];
                ppppppppppbVar56 = pppppppppppbVar31[4];
              }
              else {
                pppppppppppbVar48 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar31 + 2) >> 1);
                ppppppppppbVar56 = (byte **********)((int)pppppppppppbVar31 + 9);
              }
              pppppppppppbVar30 = (byte ***********)*pppppppppppbVar31;
              pppppppppppbVar42 = pppppppppppbVar48;
              if ((byte ***********)0x3 < pppppppppppbVar48) {
                ppppppppppbVar17 =
                     (byte **********)
                     ((int)ppppppppppbVar56 + ((uint)(pppppppppppbVar48 + -1) & 0xfffffffc) + 4);
                pppppppppppbVar41 = pppppppppppbVar48;
                do {
                  ppppppppppbVar7 = ppppppppppbVar56 + 1;
                  pppppppppppbVar41 =
                       (byte ***********)
                       ((int)pppppppppppbVar41 * 0x5bd1e995 ^
                       ((int)*ppppppppppbVar56 * 0x5bd1e995 ^
                       (uint)((int)*ppppppppppbVar56 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                  ppppppppppbVar56 = ppppppppppbVar7;
                } while (ppppppppppbVar7 != ppppppppppbVar17);
                pppppppppppbVar42 = (byte ***********)((uint)pppppppppppbVar48 & 3);
                ppppppppppbVar56 = ppppppppppbVar17;
                pppppppppppbVar48 = pppppppppppbVar41;
              }
              if (pppppppppppbVar42 == (byte ***********)0x2) {
LAB_0c912e1c:
                pppppppppppbVar48 =
                     (byte ***********)
                     ((uint)pppppppppppbVar48 ^ (uint)*(byte *)((int)ppppppppppbVar56 + 1) << 8);
LAB_0c912230:
                pppppppppppbVar48 =
                     (byte ***********)
                     (((uint)*(byte *)ppppppppppbVar56 ^ (uint)pppppppppppbVar48) * 0x5bd1e995);
              }
              else {
                if (pppppppppppbVar42 == (byte ***********)0x3) {
                  pppppppppppbVar48 =
                       (byte ***********)
                       ((uint)pppppppppppbVar48 ^ (uint)*(byte *)((int)ppppppppppbVar56 + 2) << 0x10
                       );
                  goto LAB_0c912e1c;
                }
                if (pppppppppppbVar42 == (byte ***********)0x1) goto LAB_0c912230;
              }
              uVar20 = ((uint)pppppppppppbVar48 ^ (uint)pppppppppppbVar48 >> 0xd) * 0x5bd1e995;
              pppppppppppbVar34 = (byte ***********)(uVar20 ^ uVar20 >> 0xf);
              pppppppppppbVar31[1] = (byte **********)pppppppppppbVar34;
              pppppppppppbVar48 = pppppppbRam2013d640;
              pppppppppppbVar32 = pppppppppppbVar31;
              if (pppppppbRam2013d640 == (byte ***********)0x0) {
                fVar55 = fRam2013d64c * 0.0;
                fVar57 = (float)(uRam2013d648 + 1);
                if (fVar57 == fVar55 || fVar57 < fVar55 != (NAN(fVar57) || NAN(fVar55))) {
                  pppppppppppbVar14 = (byte ***********)0x1;
                }
                else {
                  pppppppppppbVar41 = (byte ***********)0x0;
LAB_0c91301a:
                  pppppppppppbVar14 = (byte ***********)((int)pppppppppppbVar41 + 1);
                  pppppppppppbVar32 = pppppppppppbVar31;
                }
                fVar55 = (float)FPRoundInt(fVar57 / fRam2013d64c,0x20,1,0);
                pppppppppppbVar41 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (pppppppppppbVar41 < pppppppppppbVar14) {
                  pppppppppppbVar41 = pppppppppppbVar14;
                }
                if (pppppppppppbVar41 == (byte ***********)0x1) {
                  if ((byte ***********)0x1 < pppppppppppbVar48) {
                    pppppppppppbVar41 = (byte ***********)0x2;
                    goto LAB_0c912e8a;
                  }
                  pppppppppppbVar14 = (byte ***********)FUN_0c689664(8);
                  if (pppppppbRam2013d63c != (byte ***********)0x0) {
                    pppppppppppbVar41 = (byte ***********)0x2;
                    pppppppppppbVar48 = pppppppbRam2013d63c;
                    pppppppbRam2013d63c = pppppppppppbVar14;
LAB_0c912374:
                    FUN_0c688864(pppppppppppbVar48,(int)pppppppbRam2013d640 << 2);
                    goto LAB_0c91237e;
                  }
                  pppppppppppbVar41 = (byte ***********)0x2;
                  pppppppbRam2013d63c = pppppppppppbVar14;
                  *pppppppppppbVar14 = (byte **********)0x0;
                  pppppppbRam2013d640 = (byte ***********)0x2;
LAB_0c91238a:
                  iVar3 = 4;
                  do {
                    *(undefined4 *)((int)pppppppbRam2013d63c + iVar3) = 0;
                    pppppppppppbVar14 = pppppppbRam2013d644;
                    iVar3 = iVar3 + 4;
                  } while (iVar3 != (int)pppppppppppbVar41 * 4);
                  pppppppppppbVar48 = pppppppbRam2013d640;
                  if (pppppppbRam2013d644 != (byte ***********)0x0) {
                    uVar20 = (int)pppppppppppbVar41 - 1;
                    pppppppppppbVar42 = (byte ***********)pppppppbRam2013d644[1];
                    if ((uVar20 & (uint)pppppppppppbVar41) != 0) {
                      if (pppppppppppbVar41 <= pppppppppppbVar42) {
                        pppppppppppbVar42 =
                             (byte ***********)
                             ((int)pppppppppppbVar42 -
                             (int)pppppppppppbVar41 *
                             ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar41));
                      }
                      pppppppbRam2013d63c[(int)pppppppppppbVar42] =
                           (byte **********)&pppppppbRam2013d644;
                      pppppppppppbVar31 = (byte ***********)*pppppppppppbVar14;
joined_r0x0c9123bc:
                      pppppppppppbVar48 = pppppppbRam2013d640;
                      if (pppppppppppbVar31 != (byte ***********)0x0) {
                        do {
                          pppppppppppbVar34 = pppppppppppbVar31;
                          pppppppppppbVar36 = (byte ***********)pppppppppppbVar34[1];
                          if (pppppppppppbVar41 <= pppppppppppbVar36) {
                            pppppppppppbVar36 =
                                 (byte ***********)
                                 ((int)pppppppppppbVar36 -
                                 (int)pppppppppppbVar41 *
                                 ((uint)pppppppppppbVar36 / (uint)pppppppppppbVar41));
                          }
                          if (pppppppppppbVar36 != pppppppppppbVar42) {
                            if (pppppppbRam2013d63c[(int)pppppppppppbVar36] != (byte **********)0x0)
                            goto code_r0x0c9123e0;
                            pppppppbRam2013d63c[(int)pppppppppppbVar36] =
                                 (byte **********)pppppppppppbVar14;
                          }
                          pppppppppppbVar31 = (byte ***********)*pppppppppppbVar34;
                          pppppppppppbVar14 = pppppppppppbVar34;
                          pppppppppppbVar48 = pppppppbRam2013d640;
                          pppppppppppbVar42 = pppppppppppbVar36;
                          if ((byte ***********)*pppppppppppbVar34 == (byte ***********)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c91241a;
                    }
LAB_0c9131fc:
                    pppppppppppbVar14 = pppppppbRam2013d644;
                    pppppppbRam2013d63c[(uint)pppppppppppbVar42 & uVar20] =
                         (byte **********)&pppppppbRam2013d644;
                    uVar44 = (uint)pppppppppppbVar42 & uVar20;
                    pppppppppppbVar48 = (byte ***********)*pppppppppppbVar14;
                    while (pppppppppppbVar42 = pppppppppppbVar48,
                          pppppppppppbVar48 = pppppppbRam2013d640,
                          pppppppppppbVar42 != (byte ***********)0x0) {
                      uVar21 = (uint)pppppppppppbVar42[1] & uVar20;
                      if (uVar21 != uVar44) {
                        if (pppppppbRam2013d63c[uVar21] == (byte **********)0x0) {
                          pppppppbRam2013d63c[uVar21] = (byte **********)pppppppppppbVar14;
                        }
                        else {
                          *pppppppppppbVar14 = *pppppppppppbVar42;
                          *pppppppppppbVar42 = (byte **********)*pppppppbRam2013d63c[uVar21];
                          *pppppppbRam2013d63c[uVar21] = (byte *********)pppppppppppbVar42;
                          pppppppppppbVar42 = pppppppppppbVar14;
                          uVar21 = uVar44;
                        }
                      }
                      uVar44 = uVar21;
                      pppppppppppbVar14 = pppppppppppbVar42;
                      pppppppppppbVar48 = (byte ***********)*pppppppppppbVar42;
                    }
                  }
                }
                else {
LAB_0c912350:
                  if (((int)pppppppppppbVar41 - 1U & (uint)pppppppppppbVar41) != 0) {
                    pppppppppppbVar41 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar41);
                    pppppppppppbVar48 = pppppppbRam2013d640;
                  }
                  if (pppppppppppbVar48 < pppppppppppbVar41) {
                    cVar54 = SBORROW4((int)pppppppppppbVar41,0x40000000);
                    if ((byte ***********)0x3fffffff < pppppppppppbVar41) goto LAB_0c913b98;
                    pppppppppppbVar14 = (byte ***********)FUN_0c689664((int)pppppppppppbVar41 << 2);
                    bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                    pppppppppppbVar48 = pppppppbRam2013d63c;
                    pppppppbRam2013d63c = pppppppppppbVar14;
                    if (bVar53) goto LAB_0c912374;
LAB_0c91237e:
                    uVar20 = 0;
                    pppppppbRam2013d640 = pppppppppppbVar41;
                    *pppppppbRam2013d63c = (byte **********)0x0;
                    if (pppppppppppbVar41 != (byte ***********)0x1) goto LAB_0c91238a;
                    pppppppppppbVar48 = pppppppbRam2013d640;
                    if (pppppppbRam2013d644 != (byte ***********)0x0) {
                      pppppppppppbVar42 = (byte ***********)pppppppbRam2013d644[1];
                      goto LAB_0c9131fc;
                    }
                  }
                  else {
LAB_0c912e8a:
                    if (pppppppppppbVar41 < pppppppppppbVar48) goto LAB_0c912e90;
                  }
                }
                goto LAB_0c91241a;
              }
              pppppppppppbStack_fc = (byte ***********)((int)pppppppbRam2013d640 + -1);
              uVar20 = (uint)pppppppbRam2013d640 & (uint)pppppppppppbStack_fc;
              if (uVar20 == 0) {
                pppppppppppbVar41 =
                     (byte ***********)((uint)pppppppppppbStack_fc & (uint)pppppppppppbVar34);
              }
              else {
                pppppppppppbVar41 = pppppppppppbVar34;
                if (pppppppbRam2013d640 <= pppppppppppbVar34) {
                  pppppppppppbVar41 =
                       (byte ***********)
                       ((int)pppppppppppbVar34 -
                       (int)pppppppbRam2013d640 *
                       ((uint)pppppppppppbVar34 / (uint)pppppppbRam2013d640));
                }
              }
              pppppppppppbVar36 = pppppppbRam2013d63c;
              pppppppppppbVar51 = pppppppppppbStack_fc;
              if ((pppppppbRam2013d63c[(int)pppppppppppbVar41] != (byte **********)0x0) &&
                 (pppppppppppbVar42 = (byte ***********)*pppppppbRam2013d63c[(int)pppppppppppbVar41]
                 , pppppppppppbVar42 != (byte ***********)0x0)) {
                pppppppppppbStack_104 = pppppppppppbVar31;
                pppppppppppbStack_10c = pppppppbRam2013d63c;
                pppppppppppbStack_108 = pppppppppppbStack_fc;
                pppppppppppbStack_100 = pppppppppppbVar30;
                do {
                  pppppppppppbVar35 = (byte ***********)pppppppppppbVar42[1];
                  pppppppppppbVar30 = pppppppppppbStack_100;
                  if (pppppppppppbVar34 != pppppppppppbVar35) {
                    pppppppppppbVar36 = pppppppppppbStack_10c;
                    pppppppppppbVar32 = pppppppppppbStack_104;
                    pppppppppppbVar51 = pppppppppppbStack_108;
                    if (uVar20 == 0) {
                      do {
                        if ((pppppppppppbVar41 !=
                             (byte ***********)
                             ((uint)pppppppppppbVar35 & (uint)pppppppppppbStack_fc)) ||
                           (pppppppppppbVar42 = (byte ***********)*pppppppppppbVar42,
                           pppppppppppbVar42 == (byte ***********)0x0)) goto LAB_0c9122f4;
                        pppppppppppbVar35 = (byte ***********)pppppppppppbVar42[1];
                      } while (pppppppppppbVar34 != pppppppppppbVar35);
                    }
                    else {
                      do {
                        if (pppppppppppbVar48 <= pppppppppppbVar35) {
                          pppppppppppbVar35 =
                               (byte ***********)
                               ((int)pppppppppppbVar35 -
                               (int)pppppppppppbVar48 *
                               ((uint)pppppppppppbVar35 / (uint)pppppppppppbVar48));
                        }
                        if ((pppppppppppbVar41 != pppppppppppbVar35) ||
                           (pppppppppppbVar42 = (byte ***********)*pppppppppppbVar42,
                           pppppppppppbVar42 == (byte ***********)0x0)) goto LAB_0c9122f4;
                        pppppppppppbVar35 = (byte ***********)pppppppppppbVar42[1];
                      } while (pppppppppppbVar34 != pppppppppppbVar35);
                    }
                  }
                  bVar19 = *(byte *)(pppppppppppbVar42 + 2);
                  if ((bVar19 & 1) == 0) {
                    ppppppppppbVar56 = (byte **********)(uint)(bVar19 >> 1);
                    if ((int)((uint)*(byte *)pppppppppppbVar14 << 0x1f) < 0) goto LAB_0c912b4e;
                    if (ppppppppppbVar56 != (byte **********)(uint)(*(byte *)pppppppppppbVar14 >> 1)
                       ) goto LAB_0c9122e2;
                    ppppppppppbVar17 = (byte **********)((int)pppppppppppbVar31 + 9);
LAB_0c912b26:
                    if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c912456;
                    pcVar13 = (char *)((int)ppppppppppbVar17 + -1);
                    pppppppppppbVar32 = pppppppppppbVar42 + 2;
                    while( true ) {
                      pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar32 + 1);
                      pcVar13 = pcVar13 + 1;
                      if (*(char *)pppppppppppbVar32 != *pcVar13) break;
                      if ((int)pppppppppppbVar42 +
                          (int)ppppppppppbVar56 + (8 - (int)pppppppppppbVar32) == 0)
                      goto LAB_0c912456;
                    }
                  }
                  else {
                    ppppppppppbVar56 = pppppppppppbVar42[3];
                    if ((int)((uint)*(byte *)pppppppppppbVar14 << 0x1f) < 0) {
LAB_0c912b4e:
                      if (ppppppppppbVar56 == pppppppppppbVar31[3]) {
                        ppppppppppbVar17 = pppppppppppbVar31[4];
                        if ((bVar19 & 1) == 0) goto LAB_0c912b26;
                        ppppppppppbVar56 = pppppppppppbVar42[4];
                        goto LAB_0c9122d8;
                      }
                    }
                    else if (ppppppppppbVar56 ==
                             (byte **********)(uint)(*(byte *)pppppppppppbVar14 >> 1)) {
                      ppppppppppbVar56 = pppppppppppbVar42[4];
                      ppppppppppbVar17 = (byte **********)((int)pppppppppppbVar31 + 9);
LAB_0c9122d8:
                      iVar3 = FUN_0c130b48(ppppppppppbVar56,ppppppppppbVar17);
                      pppppppppppbVar30 = pppppppppppbStack_100;
                      if (iVar3 == 0) goto LAB_0c912456;
                    }
                  }
LAB_0c9122e2:
                  pppppppppppbVar42 = (byte ***********)*pppppppppppbVar42;
                  pppppppppppbVar36 = pppppppppppbStack_10c;
                  pppppppppppbVar32 = pppppppppppbStack_104;
                  pppppppppppbVar30 = pppppppppppbStack_100;
                  pppppppppppbVar51 = pppppppppppbStack_108;
                } while (pppppppppppbVar42 != (byte ***********)0x0);
              }
LAB_0c9122f4:
              fVar57 = (float)(uRam2013d648 + 1);
              fVar55 = (float)pppppppppppbVar48 * fRam2013d64c;
              if (fVar57 == fVar55 || fVar57 < fVar55 != (NAN(fVar57) || NAN(fVar55))) {
LAB_0c912428:
                if (uVar20 == 0) goto LAB_0c912ee4;
                if (pppppppppppbVar48 <= pppppppppppbVar34) {
                  pppppppppppbVar34 =
                       (byte ***********)
                       ((int)pppppppppppbVar34 -
                       (int)pppppppppppbVar48 * ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar48))
                  ;
                }
                ppppppppppbVar56 = pppppppppppbVar36[(int)pppppppppppbVar34];
                if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c912ef6;
LAB_0c912446:
                *pppppppppppbVar32 = (byte **********)*ppppppppppbVar56;
                *ppppppppppbVar56 = (byte *********)pppppppppppbVar32;
              }
              else {
                pppppppppppbVar41 = (byte ***********)((int)pppppppppppbVar48 * 2);
                pppppppppppbVar31 = pppppppppppbVar32;
                if (pppppppppppbVar48 < (byte ***********)0x3) goto LAB_0c91301a;
                fVar55 = (float)FPRoundInt(fVar57 / fRam2013d64c,0x20,1,0);
                pppppppppppbVar14 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                if (((uint)pppppppppppbStack_fc & (uint)pppppppppppbVar48) != 0) {
                  pppppppppppbVar41 = (byte ***********)((int)pppppppppppbVar41 + 1);
                }
                if (pppppppppppbVar41 < pppppppppppbVar14) {
                  pppppppppppbVar41 = pppppppppppbVar14;
                }
                if (pppppppppppbVar41 != (byte ***********)0x1) goto LAB_0c912350;
                pppppppppppbVar41 = (byte ***********)0x2;
LAB_0c912e90:
                fVar55 = (float)FPRoundInt((float)uRam2013d648 / fRam2013d64c,0x20,1,0);
                pppppppppppbVar14 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                pppppppppppbVar42 = pppppppppppbVar41;
                if (((byte ***********)0x2 < pppppppppppbVar48) &&
                   (((int)pppppppppppbVar48 - 1U & (uint)pppppppppppbVar48) == 0)) {
                  if ((byte ***********)0x1 < pppppppppppbVar14) {
                    pppppppppppbVar14 =
                         (byte ***********)
                         (1 << (0x20U - LZCOUNT((int)pppppppppppbVar14 + -1) & 0xff));
                    if (pppppppppppbVar41 < pppppppppppbVar14) goto LAB_0c9132c2;
                    goto LAB_0c9132c8;
                  }
                  if (pppppppppppbVar14 <= pppppppppppbVar41) goto LAB_0c912ec0;
                  pppppppppppbVar42 = (byte ***********)0x1;
LAB_0c9132d0:
                  pppppppppppbVar48 = (byte ***********)FUN_0c689664((int)pppppppppppbVar42 * 4);
                  pppppppppppbVar14 = pppppppbRam2013d63c;
                  bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                  pppppppbRam2013d63c = pppppppppppbVar48;
                  if (bVar53) {
                    FUN_0c688864(pppppppppppbVar14,(int)pppppppbRam2013d640 << 2);
                  }
                  uVar20 = 0;
                  pppppppbRam2013d640 = pppppppppppbVar42;
                  *pppppppbRam2013d63c = (byte **********)0x0;
                  if (pppppppppppbVar42 == (byte ***********)0x1) {
                    pppppppppppbVar48 = pppppppbRam2013d640;
                    if (pppppppbRam2013d644 != (byte ***********)0x0) {
                      pppppppppppbVar14 = (byte ***********)pppppppbRam2013d644[1];
LAB_0c913b22:
                      pppppppppppbVar42 = pppppppbRam2013d644;
                      pppppppbRam2013d63c[(uint)pppppppppppbVar14 & uVar20] =
                           (byte **********)&pppppppbRam2013d644;
                      uVar44 = (uint)pppppppppppbVar14 & uVar20;
                      pppppppppppbVar14 = (byte ***********)*pppppppppppbVar42;
                      while (pppppppppppbVar41 = pppppppppppbVar14,
                            pppppppppppbVar48 = pppppppbRam2013d640,
                            pppppppppppbVar41 != (byte ***********)0x0) {
                        uVar21 = (uint)pppppppppppbVar41[1] & uVar20;
                        if (uVar21 != uVar44) {
                          if (pppppppbRam2013d63c[uVar21] == (byte **********)0x0) {
                            pppppppbRam2013d63c[uVar21] = (byte **********)pppppppppppbVar42;
                          }
                          else {
                            *pppppppppppbVar42 = *pppppppppppbVar41;
                            *pppppppppppbVar41 = (byte **********)*pppppppbRam2013d63c[uVar21];
                            *pppppppbRam2013d63c[uVar21] = (byte *********)pppppppppppbVar41;
                            uVar21 = uVar44;
                            pppppppppppbVar41 = pppppppppppbVar42;
                          }
                        }
                        uVar44 = uVar21;
                        pppppppppppbVar42 = pppppppppppbVar41;
                        pppppppppppbVar14 = (byte ***********)*pppppppppppbVar41;
                      }
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d63c + iVar3) = 0;
                      pppppppppppbVar41 = pppppppbRam2013d644;
                      iVar3 = iVar3 + 4;
                    } while ((int)pppppppppppbVar42 * 4 - iVar3 != 0);
                    pppppppppppbVar48 = pppppppbRam2013d640;
                    if (pppppppbRam2013d644 != (byte ***********)0x0) {
                      uVar20 = (int)pppppppppppbVar42 - 1;
                      pppppppppppbVar14 = (byte ***********)pppppppbRam2013d644[1];
                      if ((uVar20 & (uint)pppppppppppbVar42) == 0) goto LAB_0c913b22;
                      if (pppppppppppbVar42 <= pppppppppppbVar14) {
                        pppppppppppbVar14 =
                             (byte ***********)
                             ((int)pppppppppppbVar14 -
                             (int)pppppppppppbVar42 *
                             ((uint)pppppppppppbVar14 / (uint)pppppppppppbVar42));
                      }
                      pppppppbRam2013d63c[(int)pppppppppppbVar14] =
                           (byte **********)&pppppppbRam2013d644;
                      pppppppppppbVar48 = (byte ***********)*pppppppppppbVar41;
                      while (pppppppppppbVar31 = pppppppppppbVar48,
                            pppppppppppbVar48 = pppppppbRam2013d640,
                            pppppppppppbVar31 != (byte ***********)0x0) {
                        pppppppppppbVar34 = (byte ***********)pppppppppppbVar31[1];
                        if (pppppppppppbVar42 <= pppppppppppbVar34) {
                          pppppppppppbVar34 =
                               (byte ***********)
                               ((int)pppppppppppbVar34 -
                               (int)pppppppppppbVar42 *
                               ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar42));
                        }
                        if (pppppppppppbVar34 != pppppppppppbVar14) {
                          if (pppppppbRam2013d63c[(int)pppppppppppbVar34] == (byte **********)0x0) {
                            pppppppbRam2013d63c[(int)pppppppppppbVar34] =
                                 (byte **********)pppppppppppbVar41;
                          }
                          else {
                            *pppppppppppbVar41 = *pppppppppppbVar31;
                            *pppppppppppbVar31 =
                                 (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar34];
                            *pppppppbRam2013d63c[(int)pppppppppppbVar34] =
                                 (byte *********)pppppppppppbVar31;
                            pppppppppppbVar31 = pppppppppppbVar41;
                            pppppppppppbVar34 = pppppppppppbVar14;
                          }
                        }
                        pppppppppppbVar14 = pppppppppppbVar34;
                        pppppppppppbVar41 = pppppppppppbVar31;
                        pppppppppppbVar48 = (byte ***********)*pppppppppppbVar31;
                      }
                    }
                  }
LAB_0c91241a:
                  pppppppppppbVar51 = (byte ***********)((int)pppppppppppbVar48 + -1);
                  pppppppppppbVar34 = (byte ***********)pppppppppppbVar32[1];
                  uVar20 = (uint)pppppppppppbVar48 & (uint)pppppppppppbVar51;
                  pppppppppppbVar36 = pppppppbRam2013d63c;
                  goto LAB_0c912428;
                }
                pppppppppppbVar14 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar14);
                if (pppppppppppbVar41 < pppppppppppbVar14) {
LAB_0c9132c2:
                  bVar53 = pppppppppppbVar48 <= pppppppppppbVar14;
                  pppppppppppbVar42 = pppppppppppbVar14;
                  pppppppppppbVar48 = pppppppbRam2013d640;
                  if (bVar53) goto LAB_0c91241a;
LAB_0c9132c8:
                  cVar54 = SBORROW4((int)pppppppppppbVar42,0x40000000);
                  if ((byte ***********)0x3fffffff < pppppppppppbVar42) goto LAB_0c913b98;
                  goto LAB_0c9132d0;
                }
LAB_0c912ec0:
                pppppppppppbVar14 = pppppppbRam2013d63c;
                if (pppppppppppbVar41 != (byte ***********)0x0) goto LAB_0c9132c8;
                bVar53 = pppppppbRam2013d63c != (byte ***********)0x0;
                pppppppppppbVar36 = pppppppbRam2013d63c;
                pppppppbRam2013d63c = pppppppppppbVar41;
                if (bVar53) {
                  FUN_0c688864(pppppppppppbVar14,(int)pppppppbRam2013d640 << 2);
                  pppppppppppbVar36 = pppppppbRam2013d63c;
                }
                pppppppppppbVar48 = (byte ***********)0x0;
                pppppppppppbVar51 = (byte ***********)0xffffffff;
                pppppppppppbVar34 = (byte ***********)pppppppppppbVar32[1];
                pppppppbRam2013d640 = pppppppppppbVar41;
LAB_0c912ee4:
                pppppppppppbVar34 =
                     (byte ***********)((uint)pppppppppppbVar34 & (uint)pppppppppppbVar51);
                ppppppppppbVar56 = pppppppppppbVar36[(int)pppppppppppbVar34];
                uVar20 = 0;
                if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c912446;
LAB_0c912ef6:
                *pppppppppppbVar32 = (byte **********)pppppppbRam2013d644;
                pppppppbRam2013d644 = pppppppppppbVar32;
                pppppppbRam2013d63c[(int)pppppppppppbVar34] = (byte **********)&pppppppbRam2013d644;
                if (*pppppppppppbVar32 != (byte **********)0x0) {
                  pppppppppppbVar14 = (byte ***********)(*pppppppppppbVar32)[1];
                  if (uVar20 == 0) {
                    pppppppppppbVar14 =
                         (byte ***********)((uint)pppppppppppbVar14 & (uint)pppppppppppbVar51);
                  }
                  else if (pppppppppppbVar48 <= pppppppppppbVar14) {
                    pppppppppppbVar14 =
                         (byte ***********)
                         ((int)pppppppppppbVar14 -
                         (int)pppppppppppbVar48 *
                         ((uint)pppppppppppbVar14 / (uint)pppppppppppbVar48));
                  }
                  pppppppbRam2013d63c[(int)pppppppppppbVar14] = (byte **********)pppppppppppbVar32;
                }
              }
              uRam2013d648 = uRam2013d648 + 1;
LAB_0c912456:
              if (pppppppppppbVar30 != (byte ***********)0x0) {
                bVar19 = *(byte *)(pppppppppppbVar30 + 2);
                pppppppppppbVar14 = (byte ***********)*pppppppppppbVar30;
                while( true ) {
                  pppppppppppbVar48 = pppppppppppbVar14;
                  if ((int)((uint)bVar19 << 0x1f) < 0) {
                    FUN_0c688864(pppppppppppbVar30[4],(uint)pppppppppppbVar30[2] & 0xfffffffe);
                    FUN_0c688864(pppppppppppbVar30,0x1c);
                  }
                  else {
                    FUN_0c688864(pppppppppppbVar30,0x1c);
                  }
                  if (pppppppppppbVar48 == (byte ***********)0x0) break;
                  bVar19 = *(byte *)(pppppppppppbVar48 + 2);
                  pppppppppppbVar14 = (byte ***********)*pppppppppppbVar48;
                  pppppppppppbVar30 = pppppppppppbVar48;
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
                pppppppppppbVar41 = (byte ***********)&ppppppbRam2013d630;
                pppppppppppbVar42 = pppppppbRam2013d634;
                if ((byte ***********)0xffffffef < pppppppbRam2013d634) goto LAB_0c913b98;
                pppppppppppbVar48 = pppppppbRam2013d634 + 4;
                puVar8 = (undefined *)FUN_0c689664((uint)pppppppppppbVar48 & 0xfffffff0);
                uStack_e4 = (byte **********)((uint)pppppppppppbVar48 & 0xfffffff0 | 1);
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
                pppppppppppbVar41 = (byte ***********)&ppppppbRam2013d630;
                pppppppppppbVar42 = (byte ***********)&uStack_e4;
                if ((byte ***********)0xffffffef < pppppppppppbVar14) {
LAB_0c913b98:
                  uVar5 = 0xc913b9d;
                  iVar46 = heapcheck();
                  iVar9 = iRam0000001f;
                  piVar22 = piRam0000001b;
                  uVar20 = uRam00000017;
                  iVar3 = iRam00000013;
                  if (cVar54 == '\0') {
                    uStack_114 = uVar5;
                    puStack_118 = auStack_110;
                    pppppppppppbStack_11c = pppppppppppbVar42;
                    pppppppppppbStack_120 = pppppppppppbVar41;
                    uStack_124 = uRam00000023;
                    uRam00000023 = 0x3f800000;
                    iRam00000013 = 0;
                    iRam0000001f = 0;
                    iStack_134 = iVar3;
                    uStack_130 = uRam00000017;
                    uRam00000017 = 0;
                    piStack_12c = piRam0000001b;
                    piRam0000001b = (int *)0x0;
                    iStack_128 = iVar9;
                    if (iVar9 != 0) {
                      uVar44 = piVar22[1];
                      if ((uVar20 & uVar20 - 1) == 0) {
                        uVar44 = uVar44 & uVar20 - 1;
                      }
                      else if (uVar20 <= uVar44) {
                        uVar44 = uVar44 - uVar20 * (uVar44 / uVar20);
                      }
                      *(int ***)(iVar3 + uVar44 * 4) = &piStack_12c;
                      if (iRam0000001f != 0) {
                        uVar20 = piRam0000001b[1];
                        if ((uRam00000017 & uRam00000017 - 1) == 0) {
                          uVar20 = uVar20 & uRam00000017 - 1;
                        }
                        else if (uRam00000017 <= uVar20) {
                          uVar20 = uVar20 - uRam00000017 * (uVar20 / uRam00000017);
                        }
                        *(undefined4 *)(iRam00000013 + uVar20 * 4) = 0x1b;
                      }
                    }
                    if (piVar22 != (int *)0x0) {
                      bVar19 = *(byte *)(piVar22 + 5);
                      piVar24 = (int *)*piVar22;
                      while( true ) {
                        piVar40 = piVar24;
                        if ((int)((uint)bVar19 << 0x1f) < 0) {
                          FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
                          FUN_0c688864(piVar22,0x24);
                        }
                        else {
                          FUN_0c688864(piVar22,0x24);
                        }
                        if (piVar40 == (int *)0x0) break;
                        bVar19 = *(byte *)(piVar40 + 5);
                        piVar24 = (int *)*piVar40;
                        piVar22 = piVar40;
                      }
                    }
                    iVar46 = iStack_134;
                    puVar43 = auStack_138;
                    iStack_134 = 0;
                    if (iVar46 == 0) {
                      return;
                    }
                  }
                  FUN_0c688864(iVar46,*(int *)(puVar43 + 8) << 2);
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
        pppppppppppbVar42 = (byte ***********)*pppppppppppbStack_fc;
        pppppppppppbVar41 = pppppppbRam2013d654;
        do {
          pppppppppppbVar48 = pppppppppppbVar41;
          pppppppbRam2013d654 = pppppppppppbVar41;
          if (pppppppppppbVar41 != (byte ***********)0x0) {
            uVar20 = (int)pppppppppppbVar41 - 1;
            if (((uint)pppppppppppbVar41 & uVar20) == 0) {
              pppppppppppbVar31 = (byte ***********)((uint)pppppppppppbVar42 & uVar20);
            }
            else {
              pppppppppppbVar31 = pppppppppppbVar42;
              if (pppppppppppbVar41 <= pppppppppppbVar42) {
                pppppppppppbVar31 =
                     (byte ***********)
                     ((int)pppppppppppbVar42 -
                     (int)pppppppppppbVar41 * ((uint)pppppppppppbVar42 / (uint)pppppppppppbVar41));
              }
            }
            pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar31 << 2);
            if ((pppppppbRam2013d650[(int)pppppppppppbVar31] != (byte **********)0x0) &&
               (pppppppppbVar12 = *pppppppbRam2013d650[(int)pppppppppppbVar31],
               pppppppppbVar12 != (byte *********)0x0)) {
              if (((uint)pppppppppppbVar41 & uVar20) == 0) {
                do {
                  if (pppppppppppbVar42 == (byte ***********)pppppppppbVar12[1]) {
                    if (pppppppppppbVar42 == (byte ***********)pppppppppbVar12[2])
                    goto joined_r0x0c9125ea;
                  }
                  else if (pppppppppppbVar31 !=
                           (byte ***********)((uint)pppppppppbVar12[1] & uVar20)) break;
                  pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                } while (pppppppppbVar12 != (byte *********)0x0);
              }
              else {
                do {
                  pppppppppppbVar30 = (byte ***********)pppppppppbVar12[1];
                  if (pppppppppppbVar42 == pppppppppppbVar30) {
                    if (pppppppppppbVar42 == (byte ***********)pppppppppbVar12[2])
                    goto joined_r0x0c9125ea;
                  }
                  else {
                    if (pppppppppppbVar41 <= pppppppppppbVar30) {
                      pppppppppppbVar30 =
                           (byte ***********)
                           ((int)pppppppppppbVar30 -
                           (int)pppppppppppbVar41 *
                           ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar41));
                    }
                    if (pppppppppppbVar31 != pppppppppppbVar30) break;
                  }
                  pppppppppbVar12 = (byte *********)*pppppppppbVar12;
                } while (pppppppppbVar12 != (byte *********)0x0);
              }
            }
          }
          pppppppppppbVar30 = (byte ***********)FUN_0c689664(0x24);
          pppppppppppbVar31 = pppppppppppbVar30 + 2;
          if (pppppppppppbVar31 != (byte ***********)0x0) {
            ppppppppppbVar56 = pppppppppppbVar14[-5];
            pppppppppppbVar30[2] = pppppppppppbVar14[-7];
            pppppppppppbVar30[4] = ppppppppppbVar56;
            bVar19 = *(byte *)(pppppppppppbVar14 + -4);
            pppppppppppbVar30[3] = pppppppppppbVar14[-6];
            if ((int)((uint)bVar19 << 0x1f) < 0) {
              pppppppppppbVar32 = (byte ***********)pppppppppppbVar14[-3];
              pppppppppppbStack_fc = (byte ***********)pppppppppppbVar14[-2];
              if (pppppppppppbVar32 < (byte ***********)0xb) {
                *(char *)(pppppppppppbVar30 + 5) = (char)((int)pppppppppppbVar32 << 1);
                ppppppppppbVar56 = (byte **********)((int)pppppppppppbVar30 + 0x15);
                pppppppppppbStack_100 = pppppppppppbVar31;
              }
              else {
                cVar54 = SCARRY4((int)pppppppppppbVar32,0x11);
                pppppppppppbStack_108 = pppppppppppbVar31;
                if ((byte ***********)0xffffffef < pppppppppppbVar32) goto LAB_0c913b98;
                pppppppppppbStack_100 =
                     (byte ***********)((uint)(pppppppppppbVar32 + 4) & 0xfffffff0);
                pppppppppppbStack_104 = pppppppppppbVar32;
                ppppppppppbVar56 = (byte **********)FUN_0c689664(pppppppppppbStack_100);
                pppppppppppbStack_108[4] = (byte **********)pppppppppppbStack_104;
                pppppppppppbStack_108[5] = ppppppppppbVar56;
                pppppppppppbStack_108[3] = (byte **********)((uint)pppppppppppbStack_100 | 1);
                pppppppppppbVar32 = pppppppppppbStack_104;
                pppppppppppbStack_100 = pppppppppppbStack_108;
              }
              func_0x0ca00680(ppppppppppbVar56,pppppppppppbStack_fc,(int)pppppppppppbVar32 + 1);
              pppppppppppbVar31 = pppppppppppbStack_100;
            }
            else {
              ppppppppppbVar56 = pppppppppppbVar14[-3];
              ppppppppppbVar17 = pppppppppppbVar14[-2];
              pppppppppppbVar30[5] = pppppppppppbVar14[-4];
              pppppppppppbVar30[6] = ppppppppppbVar56;
              pppppppppppbVar30[7] = ppppppppppbVar17;
            }
            *(undefined1 *)(pppppppppppbVar31 + 6) = *(undefined1 *)(pppppppppppbVar14 + -1);
          }
          fVar55 = fRam2013d660;
          fVar58 = (float)(uRam2013d65c + 1);
          fVar57 = (float)pppppppppppbVar41 * fRam2013d660;
          pppppppppppbVar30[1] = (byte **********)pppppppppppbVar42;
          *pppppppppppbVar30 = (byte **********)0x0;
          if (fVar58 == fVar57 || fVar58 < fVar57 != (NAN(fVar58) || NAN(fVar57))) {
            pppppppppppbVar31 = pppppppbRam2013d650;
            if (pppppppppppbVar41 == (byte ***********)0x0) {
              pppppppppppbVar48 = (byte ***********)0x1;
              goto LAB_0c9129be;
            }
LAB_0c9125a0:
            ppppppppppbVar56 = *(byte ***********)((int)pppppppppppbVar31 + (int)pppppppppppbVar48);
            if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c9125aa;
LAB_0c912ade:
            pppppppppppbVar42 = pppppppppppbVar30;
            *pppppppppppbVar30 = (byte **********)pppppppbRam2013d658;
            pppppppbRam2013d658 = pppppppppppbVar42;
            *(byte *********)((int)pppppppppppbVar31 + (int)pppppppppppbVar48) =
                 &pppppppbRam2013d658;
            if (*pppppppppppbVar30 != (byte **********)0x0) {
              pppppppppppbVar48 = (byte ***********)(*pppppppppppbVar30)[1];
              if (((uint)pppppppppppbVar41 & (uint)((int)pppppppppppbVar41 + -1)) == 0) {
                pppppppppppbVar48 =
                     (byte ***********)
                     ((uint)pppppppppppbVar48 & (uint)((int)pppppppppppbVar41 + -1));
              }
              else if (pppppppppppbVar41 <= pppppppppppbVar48) {
                pppppppppppbVar48 =
                     (byte ***********)
                     ((int)pppppppppppbVar48 -
                     (int)pppppppppppbVar41 * ((uint)pppppppppppbVar48 / (uint)pppppppppppbVar41));
              }
              pppppppbRam2013d650[(int)pppppppppppbVar48] = (byte **********)pppppppppppbVar30;
            }
          }
          else {
            pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar41 * 2);
            if (pppppppppppbVar41 < (byte ***********)0x3) {
              pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar48 + 1);
            }
            else if (((int)pppppppppppbVar41 - 1U & (uint)pppppppppppbVar41) != 0) {
              pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar48 + 1);
            }
LAB_0c9129be:
            fVar55 = (float)FPRoundInt(fVar58 / fVar55,0x20,1,0);
            pppppppppppbVar32 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
            if (pppppppppppbVar32 < pppppppppppbVar48) {
              pppppppppppbVar32 = pppppppppppbVar48;
            }
            if (pppppppppppbVar32 == (byte ***********)0x1) {
              if ((byte ***********)0x1 < pppppppbRam2013d654) {
                pppppppppppbVar32 = (byte ***********)0x2;
                goto LAB_0c912cba;
              }
              pppppppppppbVar48 = (byte ***********)FUN_0c689664(8);
              if (pppppppbRam2013d650 != (byte ***********)0x0) {
                pppppppppppbVar32 = (byte ***********)0x2;
                pppppppppppbVar41 = pppppppbRam2013d650;
                pppppppbRam2013d650 = pppppppppppbVar48;
                goto LAB_0c912a0c;
              }
              pppppppbRam2013d650 = pppppppppppbVar48;
              *pppppppppppbVar48 = (byte **********)0x0;
              pppppppppppbVar32 = (byte ***********)0x2;
              pppppppbRam2013d654 = (byte ***********)0x2;
LAB_0c912a2a:
              iVar3 = 4;
              do {
                *(undefined4 *)((int)pppppppbRam2013d650 + iVar3) = 0;
                pppppppppppbVar48 = pppppppbRam2013d658;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)pppppppppppbVar32 * 4);
              if (pppppppbRam2013d658 != (byte ***********)0x0) {
                pbVar10 = (byte *)((int)pppppppppppbVar32 + -1);
                pppppppppppbVar41 = (byte ***********)pppppppbRam2013d658[1];
                if (((uint)pbVar10 & (uint)pppppppppppbVar32) != 0) {
                  if (pppppppppppbVar32 <= pppppppppppbVar41) {
                    pppppppppppbVar41 =
                         (byte ***********)
                         ((int)pppppppppppbVar41 -
                         (int)pppppppppppbVar32 *
                         ((uint)pppppppppppbVar41 / (uint)pppppppppppbVar32));
                  }
                  pppppppbRam2013d650[(int)pppppppppppbVar41] =
                       (byte **********)&pppppppbRam2013d658;
                  pppppppppppbVar31 = (byte ***********)*pppppppppppbVar48;
joined_r0x0c912a68:
                  if (pppppppppppbVar31 != (byte ***********)0x0) {
                    do {
                      pppppppppppbVar34 = (byte ***********)pppppppppppbVar31[1];
                      if (pppppppppppbVar32 <= pppppppppppbVar34) {
                        pppppppppppbVar34 =
                             (byte ***********)
                             ((int)pppppppppppbVar34 -
                             (int)pppppppppppbVar32 *
                             ((uint)pppppppppppbVar34 / (uint)pppppppppppbVar32));
                      }
                      if (pppppppppppbVar34 != pppppppppppbVar41) {
                        if (pppppppbRam2013d650[(int)pppppppppppbVar34] != (byte **********)0x0)
                        goto code_r0x0c912a7a;
                        pppppppbRam2013d650[(int)pppppppppppbVar34] =
                             (byte **********)pppppppppppbVar48;
                      }
                      pppppppppppbVar36 = (byte ***********)*pppppppppppbVar31;
                      pppppppppppbVar41 = pppppppppppbVar34;
                      pppppppppppbVar48 = pppppppppppbVar31;
                      pppppppppppbVar31 = pppppppppppbVar36;
                      if (pppppppppppbVar36 == (byte ***********)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c912aba;
                }
LAB_0c9130b4:
                pppppppppppbVar48 = pppppppbRam2013d658;
                pppppppbRam2013d650[(uint)pppppppppppbVar41 & (uint)pbVar10] =
                     (byte **********)&pppppppbRam2013d658;
                uVar20 = (uint)pppppppppppbVar41 & (uint)pbVar10;
                pppppppppppbVar41 = (byte ***********)*pppppppppppbVar48;
                while (pppppppppppbVar31 = pppppppppppbVar41,
                      pppppppppppbVar31 != (byte ***********)0x0) {
                  uVar44 = (uint)pppppppppppbVar31[1] & (uint)pbVar10;
                  if (uVar44 != uVar20) {
                    if (pppppppbRam2013d650[uVar44] == (byte **********)0x0) {
                      pppppppbRam2013d650[uVar44] = (byte **********)pppppppppppbVar48;
                    }
                    else {
                      *pppppppppppbVar48 = *pppppppppppbVar31;
                      *pppppppppppbVar31 = (byte **********)*pppppppbRam2013d650[uVar44];
                      *pppppppbRam2013d650[uVar44] = (byte *********)pppppppppppbVar31;
                      uVar44 = uVar20;
                      pppppppppppbVar31 = pppppppppppbVar48;
                    }
                  }
                  uVar20 = uVar44;
                  pppppppppppbVar48 = pppppppppppbVar31;
                  pppppppppppbVar41 = (byte ***********)*pppppppppppbVar31;
                }
              }
            }
            else {
              if (((int)pppppppppppbVar32 - 1U & (uint)pppppppppppbVar32) != 0) {
                pppppppppppbVar32 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar32);
              }
              if (pppppppbRam2013d654 < pppppppppppbVar32) {
                cVar54 = SBORROW4((int)pppppppppppbVar32,0x40000000);
                pppppppppppbVar41 = pppppppbRam2013d654;
                if ((byte ***********)0x3fffffff < pppppppppppbVar32) goto LAB_0c913b98;
                pppppppppppbVar48 = (byte ***********)FUN_0c689664((int)pppppppppppbVar32 << 2);
                bVar53 = pppppppbRam2013d650 != (byte ***********)0x0;
                pppppppppppbVar41 = pppppppbRam2013d650;
                pppppppbRam2013d650 = pppppppppppbVar48;
                if (bVar53) {
LAB_0c912a0c:
                  FUN_0c688864(pppppppppppbVar41,(int)pppppppbRam2013d654 << 2);
                }
                pppppppbRam2013d654 = pppppppppppbVar32;
                *pppppppbRam2013d650 = (byte **********)0x0;
                if (pppppppppppbVar32 != (byte ***********)0x1) goto LAB_0c912a2a;
                if (pppppppbRam2013d658 != (byte ***********)0x0) {
                  pbVar10 = (byte *)0x0;
                  pppppppppppbVar41 = (byte ***********)pppppppbRam2013d658[1];
                  goto LAB_0c9130b4;
                }
              }
              else {
LAB_0c912cba:
                pppppppppppbVar41 = pppppppbRam2013d654;
                if (pppppppppppbVar32 < pppppppbRam2013d654) {
                  fVar55 = (float)FPRoundInt((float)uRam2013d65c / fRam2013d660,0x20,1,0);
                  pppppppppppbVar48 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
                  if ((pppppppbRam2013d654 < (byte ***********)0x3) ||
                     (((int)pppppppbRam2013d654 - 1U & (uint)pppppppbRam2013d654) != 0)) {
                    pppppppppppbVar48 = (byte ***********)FUN_0c14b6ec();
                    if (pppppppppppbVar32 < pppppppppppbVar48) {
LAB_0c912de8:
                      pppppppppppbVar32 = pppppppppppbVar48;
                      if (pppppppppppbVar41 <= pppppppppppbVar48) goto LAB_0c912aba;
                    }
                    else {
LAB_0c913250:
                      pppppppppppbVar48 = pppppppbRam2013d650;
                      if (pppppppppppbVar32 == (byte ***********)0x0) {
                        if (pppppppbRam2013d650 == (byte ***********)0x0) {
                          pppppppppppbVar31 = (byte ***********)0x0;
                          pppppppbRam2013d650 = pppppppppppbVar32;
                        }
                        else {
                          pppppppbRam2013d650 = pppppppppppbVar32;
                          FUN_0c688864(pppppppppppbVar48,(int)pppppppbRam2013d654 << 2);
                          pppppppppppbVar31 = pppppppbRam2013d650;
                        }
                        pppppppppppbVar41 = (byte ***********)0x0;
                        pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar42 << 2);
                        pppppppbRam2013d654 = pppppppppppbVar32;
                        goto LAB_0c9125a0;
                      }
                    }
LAB_0c912d00:
                    cVar54 = SBORROW4((int)pppppppppppbVar32,0x40000000);
                    if ((byte ***********)0x3fffffff < pppppppppppbVar32) goto LAB_0c913b98;
                  }
                  else {
                    if ((byte ***********)0x1 < pppppppppppbVar48) {
                      pppppppppppbVar48 =
                           (byte ***********)
                           (1 << (0x20U - LZCOUNT((int)pppppppppppbVar48 + -1) & 0xff));
                      if (pppppppppppbVar32 < pppppppppppbVar48) goto LAB_0c912de8;
                      goto LAB_0c912d00;
                    }
                    if (pppppppppppbVar48 <= pppppppppppbVar32) goto LAB_0c913250;
                    pppppppppppbVar32 = (byte ***********)0x1;
                  }
                  pppppppppppbStack_fc = pppppppppppbVar32;
                  pppppppppppbVar41 = (byte ***********)FUN_0c689664((int)pppppppppppbVar32 * 4);
                  pppppppppppbVar48 = pppppppbRam2013d650;
                  bVar53 = pppppppbRam2013d650 != (byte ***********)0x0;
                  pppppppbRam2013d650 = pppppppppppbVar41;
                  if (bVar53) {
                    FUN_0c688864(pppppppppppbVar48,(int)pppppppbRam2013d654 << 2);
                  }
                  uVar20 = 0;
                  pppppppbRam2013d654 = pppppppppppbStack_fc;
                  *pppppppbRam2013d650 = (byte **********)0x0;
                  if (pppppppppppbStack_fc == (byte ***********)0x1) {
                    if (pppppppbRam2013d658 != (byte ***********)0x0) {
                      pppppppppppbVar48 = (byte ***********)pppppppbRam2013d658[1];
                      goto LAB_0c913a40;
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      *(undefined4 *)((int)pppppppbRam2013d650 + iVar3) = 0;
                      pppppppppppbVar41 = pppppppbRam2013d658;
                      iVar3 = iVar3 + 4;
                    } while ((int)pppppppppppbVar32 * 4 - iVar3 != 0);
                    if (pppppppbRam2013d658 != (byte ***********)0x0) {
                      uVar20 = (int)pppppppppppbStack_fc - 1;
                      pppppppppppbVar48 = (byte ***********)pppppppbRam2013d658[1];
                      if ((uVar20 & (uint)pppppppppppbStack_fc) != 0) {
                        if (pppppppppppbStack_fc <= pppppppppppbVar48) {
                          pppppppppppbVar48 =
                               (byte ***********)
                               ((int)pppppppppppbVar48 -
                               (int)pppppppppppbStack_fc *
                               ((uint)pppppppppppbVar48 / (uint)pppppppppppbStack_fc));
                        }
                        pppppppbRam2013d650[(int)pppppppppppbVar48] =
                             (byte **********)&pppppppbRam2013d658;
                        pppppppppppbVar31 = (byte ***********)*pppppppppppbVar41;
joined_r0x0c912d84:
                        if (pppppppppppbVar31 != (byte ***********)0x0) {
                          do {
                            pppppppppppbVar32 = (byte ***********)pppppppppppbVar31[1];
                            if (pppppppppppbStack_fc <= pppppppppppbVar32) {
                              pppppppppppbVar32 =
                                   (byte ***********)
                                   ((int)pppppppppppbVar32 -
                                   (int)pppppppppppbStack_fc *
                                   ((uint)pppppppppppbVar32 / (uint)pppppppppppbStack_fc));
                            }
                            if (pppppppppppbVar32 != pppppppppppbVar48) {
                              if (pppppppbRam2013d650[(int)pppppppppppbVar32] !=
                                  (byte **********)0x0) goto code_r0x0c912d9c;
                              pppppppbRam2013d650[(int)pppppppppppbVar32] =
                                   (byte **********)pppppppppppbVar41;
                            }
                            pppppppppppbVar34 = (byte ***********)*pppppppppppbVar31;
                            pppppppppppbVar41 = pppppppppppbVar31;
                            pppppppppppbVar31 = pppppppppppbVar34;
                            pppppppppppbVar48 = pppppppppppbVar32;
                            if (pppppppppppbVar34 == (byte ***********)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c912aba;
                      }
LAB_0c913a40:
                      pppppppppppbVar41 = pppppppbRam2013d658;
                      pppppppbRam2013d650[(uint)pppppppppppbVar48 & uVar20] =
                           (byte **********)&pppppppbRam2013d658;
                      uVar44 = (uint)pppppppppppbVar48 & uVar20;
                      pppppppppppbVar48 = (byte ***********)*pppppppppppbVar41;
                      while (pppppppppppbVar31 = pppppppppppbVar48,
                            pppppppppppbVar31 != (byte ***********)0x0) {
                        uVar21 = (uint)pppppppppppbVar31[1] & uVar20;
                        if (uVar21 != uVar44) {
                          if (pppppppbRam2013d650[uVar21] == (byte **********)0x0) {
                            pppppppbRam2013d650[uVar21] = (byte **********)pppppppppppbVar41;
                          }
                          else {
                            *pppppppppppbVar41 = *pppppppppppbVar31;
                            *pppppppppppbVar31 = (byte **********)*pppppppbRam2013d650[uVar21];
                            *pppppppbRam2013d650[uVar21] = (byte *********)pppppppppppbVar31;
                            pppppppppppbVar31 = pppppppppppbVar41;
                            uVar21 = uVar44;
                          }
                        }
                        uVar44 = uVar21;
                        pppppppppppbVar41 = pppppppppppbVar31;
                        pppppppppppbVar48 = (byte ***********)*pppppppppppbVar31;
                      }
                    }
                  }
                }
              }
            }
LAB_0c912aba:
            pppppppppppbVar41 = pppppppbRam2013d654;
            pppppppppppbVar31 = pppppppbRam2013d650;
            if (((int)pppppppbRam2013d654 - 1U & (uint)pppppppbRam2013d654) == 0) {
              pppppppppppbVar42 =
                   (byte ***********)((uint)pppppppppppbVar42 & (int)pppppppbRam2013d654 - 1U);
LAB_0c912b74:
              pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar42 << 2);
              goto LAB_0c9125a0;
            }
            if (pppppppppppbVar42 < pppppppbRam2013d654) goto LAB_0c912b74;
            iVar3 = (int)pppppppppppbVar42 -
                    (int)pppppppbRam2013d654 * ((uint)pppppppppppbVar42 / (uint)pppppppbRam2013d654)
            ;
            pppppppppppbVar48 = (byte ***********)(iVar3 * 4);
            ppppppppppbVar56 = pppppppbRam2013d650[iVar3];
            if (ppppppppppbVar56 == (byte **********)0x0) goto LAB_0c912ade;
LAB_0c9125aa:
            *pppppppppppbVar30 = (byte **********)*ppppppppppbVar56;
            *ppppppppppbVar56 = (byte *********)pppppppppppbVar30;
          }
          uRam2013d65c = uRam2013d65c + 1;
joined_r0x0c9125ea:
          if (pppppppppppbVar14 == &ppppppppppbStack_90) goto LAB_0c91215a;
          pppppppppppbVar14 = pppppppppppbVar14 + 7;
          pppppppppppbVar42 = (byte ***********)pppppppppppbVar14[-7];
          pppppppppppbVar41 = pppppppbRam2013d654;
        } while( true );
      }
      auStack_40 = *(undefined1 (*) [4])pbVar10;
      pppppppppppbStack_3c = *(byte ************)(pbVar10 + 4);
      pppppppppppbStack_38 = *(byte ************)(pbVar10 + 8);
      pppppppppppbVar32 = pppppppppppbVar41;
LAB_0c911436:
      ppppppppppbStack_2c = ppppppppppbStack_44;
      pppppppppppbStack_30 = pppppppppppbStack_48;
      if (ppppppppppbStack_44 == (byte **********)0x0) {
        pppppppppppbStack_34 = (byte ***********)&pppppppppppbStack_30;
        if (((uint)auStack_40 & 1) == 0) goto LAB_0c911adc;
LAB_0c911462:
        pppppppppppbStack_54 = pppppppppppbStack_38;
        pppppppppppbVar42 = pppppppppppbStack_3c;
      }
      else {
        pppppppppppbStack_48[2] = (byte **********)&pppppppppppbStack_30;
        pppppppppppbStack_48 = (byte ***********)0x0;
        ppppppppppbStack_44 = (byte **********)0x0;
        pppppppppppbStack_4c = pppppppppppbVar41;
        pppppppppppbStack_34 = pppppppppppbVar32;
        if (((uint)auStack_40 & 1) != 0) goto LAB_0c911462;
LAB_0c911adc:
        pppppppppppbStack_54 = (byte ***********)(auStack_40 + 1);
        pppppppppppbVar42 = (byte ***********)((uint)auStack_40 >> 1 & 0x7f);
      }
      pppppppppppbStack_68 = (byte ***********)&pppppppppppbStack_30;
      pppppppppppbVar41 = pppppppppppbVar42;
      pppppppppppbVar31 = pppppppppppbVar42;
      pppppppppppbVar30 = pppppppppppbStack_54;
      if ((byte ***********)0x3 < pppppppppppbVar42) {
        pppppppppppbVar30 =
             (byte ***********)
             ((int)pppppppppppbStack_54 + ((uint)(pppppppppppbVar42 + -1) & 0xfffffffc) + 4);
        pppppppppppbVar41 = pppppppppppbStack_54;
        do {
          pppppppppppbVar32 = pppppppppppbVar41 + 1;
          pppppppppppbVar31 =
               (byte ***********)
               (((int)*pppppppppppbVar41 * 0x5bd1e995 ^
                (uint)((int)*pppppppppppbVar41 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
               (int)pppppppppppbVar31 * 0x5bd1e995);
          pppppppppppbVar41 = pppppppppppbVar32;
        } while (pppppppppppbVar32 != pppppppppppbVar30);
        pppppppppppbVar41 = (byte ***********)((uint)pppppppppppbVar42 & 3);
      }
      if (pppppppppppbVar41 == (byte ***********)0x2) {
LAB_0c911b28:
        pppppppppppbVar31 =
             (byte ***********)
             ((uint)pppppppppppbVar31 ^ (uint)*(byte *)((int)pppppppppppbVar30 + 1) << 8);
LAB_0c9114b6:
        pppppppppppbVar31 =
             (byte ***********)
             (((uint)*(byte *)pppppppppppbVar30 ^ (uint)pppppppppppbVar31) * 0x5bd1e995);
      }
      else {
        if (pppppppppppbVar41 == (byte ***********)0x3) {
          pppppppppppbVar31 =
               (byte ***********)
               ((uint)pppppppppppbVar31 ^ (uint)*(byte *)((int)pppppppppppbVar30 + 2) << 0x10);
          goto LAB_0c911b28;
        }
        if (pppppppppppbVar41 == (byte ***********)0x1) goto LAB_0c9114b6;
      }
      pppppppppppbVar30 = (byte ***********)pppppppppppbVar14[1];
      uVar20 = ((uint)pppppppppppbVar31 ^ (uint)pppppppppppbVar31 >> 0xd) * 0x5bd1e995;
      pppppppppppbVar41 = (byte ***********)(uVar20 ^ uVar20 >> 0xf);
      if (pppppppppppbVar30 == (byte ***********)0x0) {
        pppppppppppbStack_60 = (byte ***********)0x0;
      }
      else {
        pbVar49 = (byte *)((int)pppppppppppbVar30 + -1);
        pppppppppppbStack_64 = (byte ***********)((uint)pppppppppppbVar30 & (uint)pbVar49);
        if (pppppppppppbStack_64 == (byte ***********)0x0) {
          pppppppppppbVar48 = (byte ***********)((uint)pppppppppppbVar41 & (uint)pbVar49);
        }
        else {
          pppppppppppbVar48 = pppppppppppbVar41;
          if (pppppppppppbVar30 <= pppppppppppbVar41) {
            pppppppppppbVar48 =
                 (byte ***********)
                 ((int)pppppppppppbVar41 -
                 (int)pppppppppppbVar30 * ((uint)pppppppppppbVar41 / (uint)pppppppppppbVar30));
          }
        }
        pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar48 << 2);
        if ((*pppppppppppbVar14)[(int)pppppppppppbVar48] != (byte *********)0x0) {
          ppppppppbVar29 = *(*pppppppppppbVar14)[(int)pppppppppppbVar48];
          for (; ppppppppbVar29 != (byte ********)0x0;
              ppppppppbVar29 = (byte ********)*ppppppppbVar29) {
            pppppppppppbVar31 = (byte ***********)ppppppppbVar29[1];
            pppppppppppbStack_5c = pppppppppppbVar14;
            if (pppppppppppbVar41 == pppppppppppbVar31) {
LAB_0c91152c:
              uVar20 = (uint)*(byte *)(ppppppppbVar29 + 2);
              ppppppppbVar50 = ppppppppbVar29 + 2;
              if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c911538;
LAB_0c911a94:
              if (pppppppppppbVar42 == (byte ***********)(uVar20 >> 1)) {
                if (pppppppppppbVar42 == (byte ***********)0x0) goto LAB_0c9115f0;
                pbVar6 = (byte *)((int)pppppppppppbStack_54 + -1);
                ppppppppbVar33 = ppppppppbVar50;
                while( true ) {
                  ppppppppbVar33 = (byte ********)((int)ppppppppbVar33 + 1);
                  pbVar6 = pbVar6 + 1;
                  if (*(byte *)ppppppppbVar33 != *pbVar6) break;
                  if ((byte *)((int)ppppppppbVar50 + ((uVar20 >> 1) - (int)ppppppppbVar33)) ==
                      (byte *)0x0) goto LAB_0c9115f0;
                }
              }
            }
            else {
              if (pppppppppppbStack_64 != (byte ***********)0x0) {
                do {
                  if (pppppppppppbVar30 <= pppppppppppbVar31) {
                    pppppppppppbVar31 =
                         (byte ***********)
                         ((int)pppppppppppbVar31 -
                         (int)pppppppppppbVar30 *
                         ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar30));
                  }
                  if ((pppppppppppbVar48 != pppppppppppbVar31) ||
                     (ppppppppbVar29 = (byte ********)*ppppppppbVar29,
                     ppppppppbVar29 == (byte ********)0x0)) goto LAB_0c91155a;
                  pppppppppppbVar31 = (byte ***********)ppppppppbVar29[1];
                } while (pppppppppppbVar41 != pppppppppppbVar31);
                goto LAB_0c91152c;
              }
              do {
                if ((pppppppppppbVar48 !=
                     (byte ***********)((uint)pppppppppppbVar31 & (uint)pbVar49)) ||
                   (ppppppppbVar29 = (byte ********)*ppppppppbVar29,
                   ppppppppbVar29 == (byte ********)0x0)) goto LAB_0c91155a;
                pppppppppppbVar31 = (byte ***********)ppppppppbVar29[1];
              } while (pppppppppppbVar41 != pppppppppppbVar31);
              uVar20 = (uint)*(byte *)(ppppppppbVar29 + 2);
              ppppppppbVar50 = ppppppppbVar29 + 2;
              if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c911a94;
LAB_0c911538:
              if (((byte ***********)ppppppppbVar50[1] == pppppppppppbVar42) &&
                 (iVar3 = FUN_0c130b48(ppppppppbVar50[2],pppppppppppbStack_54,pppppppppppbVar42),
                 pppppppppppbVar14 = pppppppppppbStack_5c, iVar3 == 0)) goto LAB_0c9115f0;
            }
            pppppppppppbVar14 = pppppppppppbStack_5c;
          }
        }
      }
LAB_0c91155a:
      pppppppppppbVar42 = (byte ***********)FUN_0c689664(0x20);
      auVar1 = auStack_40;
      if (pppppppppppbVar42 + 2 != (byte ***********)0x0) {
        pppppppppppbVar42[5] = (byte **********)pppppppppppbStack_34;
        pppppppppppbVar42[6] = (byte **********)pppppppppppbStack_30;
        pppppppppppbVar42[7] = ppppppppppbStack_2c;
        auStack_40 = (undefined1  [4])0x0;
        pppppppppppbVar42[2] = (byte **********)auVar1;
        pppppppppppbVar42[3] = (byte **********)pppppppppppbStack_3c;
        pppppppppppbVar42[4] = (byte **********)pppppppppppbStack_38;
        pppppppppppbStack_3c = (byte ***********)0x0;
        pppppppppppbStack_38 = (byte ***********)0x0;
        pppppppppppbVar48 = pppppppppppbStack_30;
        if (ppppppppppbStack_2c == (byte **********)0x0) {
          pppppppppppbVar42[5] = (byte **********)(pppppppppppbVar42 + 6);
        }
        else {
          pppppppppppbStack_30[2] = (byte **********)(pppppppppppbVar42 + 6);
          pppppppppppbStack_34 = pppppppppppbStack_68;
          ppppppppppbStack_2c = (byte **********)0x0;
          pppppppppppbStack_30 = (byte ***********)0x0;
        }
      }
      ppppppppppbVar56 = pppppppppppbVar14[4];
      fVar57 = (float)((int)pppppppppppbVar14[3] + 1);
      fVar55 = (float)pppppppppppbVar30 * (float)ppppppppppbVar56;
      pppppppppppbVar42[1] = (byte **********)pppppppppppbVar41;
      *pppppppppppbVar42 = (byte **********)0x0;
      if (fVar57 == fVar55 || fVar57 < fVar55 != (NAN(fVar57) || NAN(fVar55))) {
        if (pppppppppppbVar30 == (byte ***********)0x0) {
          pppppppppppbVar32 = (byte ***********)0x1;
          goto LAB_0c911b40;
        }
        ppppppppppbVar56 = *pppppppppppbVar14;
      }
      else {
        pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar30 * 2);
        if (pppppppppppbVar30 < (byte ***********)0x3) {
          pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar32 + 1);
        }
        else if (((uint)((int)pppppppppppbVar30 + -1) & (uint)pppppppppppbVar30) != 0) {
          pppppppppppbVar32 = (byte ***********)((int)pppppppppppbVar32 + 1);
        }
LAB_0c911b40:
        fVar55 = (float)FPRoundInt(fVar57 / (float)ppppppppppbVar56,0x20,1,0);
        pppppppppppbVar31 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
        if (pppppppppppbVar31 < pppppppppppbVar32) {
          pppppppppppbVar31 = pppppppppppbVar32;
        }
        if (pppppppppppbVar31 == (byte ***********)0x1) {
          pppppppppppbVar30 = (byte ***********)pppppppppppbVar14[1];
          if ((byte ***********)0x1 < pppppppppppbVar30) {
            pppppppppppbVar31 = (byte ***********)0x2;
            goto LAB_0c911c70;
          }
          ppppppppppbVar17 = (byte **********)FUN_0c689664(8);
          ppppppppppbVar56 = *pppppppppppbVar14;
          *pppppppppppbVar14 = ppppppppppbVar17;
          if (ppppppppppbVar56 != (byte **********)0x0) {
            pppppppppppbVar31 = (byte ***********)0x2;
LAB_0c911b88:
            FUN_0c688864(ppppppppppbVar56,(int)pppppppppppbVar14[1] << 2);
            ppppppppppbVar17 = *pppppppppppbVar14;
            goto LAB_0c911b92;
          }
          pppppppppppbVar31 = (byte ***********)0x2;
          *ppppppppppbVar17 = (byte *********)0x0;
          pppppppppppbVar14[1] = (byte **********)0x2;
LAB_0c911ba4:
          iVar3 = 4;
          while( true ) {
            *(undefined4 *)((int)ppppppppppbVar17 + iVar3) = 0;
            iVar3 = iVar3 + 4;
            if ((int)pppppppppppbVar31 * 4 == iVar3) break;
            ppppppppppbVar17 = *pppppppppppbVar14;
          }
          ppppppppppbVar56 = pppppppppppbVar14[2];
          if (ppppppppppbVar56 != (byte **********)0x0) {
            pbVar49 = (byte *)((int)pppppppppppbVar31 + -1);
            pppppppppppbVar48 = (byte ***********)ppppppppppbVar56[1];
            if (((uint)pbVar49 & (uint)pppppppppppbVar31) == 0) {
LAB_0c911e88:
              (*pppppppppppbVar14)[(uint)pppppppppppbVar48 & (uint)pbVar49] =
                   (byte *********)(pppppppppppbVar14 + 2);
              uVar20 = (uint)pppppppppppbVar48 & (uint)pbVar49;
              ppppppppppbVar17 = (byte **********)*ppppppppppbVar56;
              while (ppppppppppbVar7 = ppppppppppbVar17, ppppppppppbVar7 != (byte **********)0x0) {
                uVar44 = (uint)ppppppppppbVar7[1] & (uint)pbVar49;
                if (uVar44 != uVar20) {
                  if ((*pppppppppppbVar14)[uVar44] == (byte *********)0x0) {
                    (*pppppppppppbVar14)[uVar44] = (byte *********)ppppppppppbVar56;
                  }
                  else {
                    *ppppppppppbVar56 = *ppppppppppbVar7;
                    *ppppppppppbVar7 = (byte *********)*(*pppppppppppbVar14)[uVar44];
                    *(*pppppppppppbVar14)[uVar44] = (byte ********)ppppppppppbVar7;
                    uVar44 = uVar20;
                    ppppppppppbVar7 = ppppppppppbVar56;
                  }
                }
                uVar20 = uVar44;
                ppppppppppbVar56 = ppppppppppbVar7;
                ppppppppppbVar17 = (byte **********)*ppppppppppbVar7;
              }
            }
            else {
              if (pppppppppppbVar31 <= pppppppppppbVar48) {
                pppppppppppbVar48 =
                     (byte ***********)
                     ((int)pppppppppppbVar48 -
                     (int)pppppppppppbVar31 * ((uint)pppppppppppbVar48 / (uint)pppppppppppbVar31));
              }
              (*pppppppppppbVar14)[(int)pppppppppppbVar48] = (byte *********)(pppppppppppbVar14 + 2)
              ;
              for (ppppppppppbVar17 = (byte **********)*ppppppppppbVar56;
                  ppppppppppbVar17 != (byte **********)0x0;
                  ppppppppppbVar17 = (byte **********)*ppppppppppbVar17) {
                pppppppppppbVar30 = (byte ***********)ppppppppppbVar17[1];
                if (pppppppppppbVar31 <= pppppppppppbVar30) {
                  pppppppppppbVar30 =
                       (byte ***********)
                       ((int)pppppppppppbVar30 -
                       (int)pppppppppppbVar31 * ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar31))
                  ;
                }
                if (pppppppppppbVar30 != pppppppppppbVar48) {
                  if ((*pppppppppppbVar14)[(int)pppppppppppbVar30] == (byte *********)0x0) {
                    (*pppppppppppbVar14)[(int)pppppppppppbVar30] = (byte *********)ppppppppppbVar56;
                  }
                  else {
                    *ppppppppppbVar56 = *ppppppppppbVar17;
                    *ppppppppppbVar17 =
                         (byte *********)*(*pppppppppppbVar14)[(int)pppppppppppbVar30];
                    *(*pppppppppppbVar14)[(int)pppppppppppbVar30] = (byte ********)ppppppppppbVar17;
                    pppppppppppbVar30 = pppppppppppbVar48;
                    ppppppppppbVar17 = ppppppppppbVar56;
                  }
                }
                ppppppppppbVar56 = ppppppppppbVar17;
                pppppppppppbVar48 = pppppppppppbVar30;
              }
            }
          }
LAB_0c911c36:
          pppppppppppbVar30 = (byte ***********)pppppppppppbVar14[1];
LAB_0c911c3a:
          ppppppppppbVar56 = *pppppppppppbVar14;
          if (((uint)((int)pppppppppppbVar30 + -1) & (uint)pppppppppppbVar30) == 0) {
            pppppppppppbVar41 =
                 (byte ***********)((uint)pppppppppppbVar41 & (uint)((int)pppppppppppbVar30 + -1));
          }
          else if (pppppppppppbVar30 <= pppppppppppbVar41) {
            pppppppppppbStack_60 =
                 (byte ***********)
                 (((int)pppppppppppbVar41 -
                  (int)pppppppppppbVar30 * ((uint)pppppppppppbVar41 / (uint)pppppppppppbVar30)) * 4)
            ;
            goto LAB_0c9115dc;
          }
        }
        else {
          if (((uint)((int)pppppppppppbVar31 + -1) & (uint)pppppppppppbVar31) != 0) {
            pppppppppppbVar31 = (byte ***********)FUN_0c14b6ec(pppppppppppbVar31);
          }
          uVar59 = CONCAT44(pppppppppppbStack_58,pbVar10);
          pppppppppppbVar30 = (byte ***********)pppppppppppbVar14[1];
          if (pppppppppppbVar30 < pppppppppppbVar31) {
            if ((byte ***********)0x3fffffff < pppppppppppbVar31) goto LAB_0c911fc2;
            ppppppppppbVar17 = (byte **********)FUN_0c689664((int)pppppppppppbVar31 << 2);
            ppppppppppbVar56 = *pppppppppppbVar14;
            *pppppppppppbVar14 = ppppppppppbVar17;
            if (ppppppppppbVar56 != (byte **********)0x0) goto LAB_0c911b88;
LAB_0c911b92:
            pbVar49 = (byte *)0x0;
            pppppppppppbVar14[1] = (byte **********)pppppppppppbVar31;
            *ppppppppppbVar17 = (byte *********)0x0;
            if (pppppppppppbVar31 != (byte ***********)0x1) {
              ppppppppppbVar17 = *pppppppppppbVar14;
              goto LAB_0c911ba4;
            }
            ppppppppppbVar56 = pppppppppppbVar14[2];
            if (ppppppppppbVar56 != (byte **********)0x0) {
              pppppppppppbVar48 = (byte ***********)ppppppppppbVar56[1];
              goto LAB_0c911e88;
            }
            goto LAB_0c911c36;
          }
LAB_0c911c70:
          if (pppppppppppbVar30 <= pppppppppppbVar31) goto LAB_0c911c3a;
          fVar55 = (float)FPRoundInt((float)pppppppppppbVar14[3] / (float)pppppppppppbVar14[4],0x20,
                                     1,0);
          pppppppppppbVar32 = (byte ***********)((uint)(0.0 < fVar55) * (int)fVar55);
          pppppppppppbVar48 = pppppppppppbVar31;
          if (((byte ***********)0x2 < pppppppppppbVar30) &&
             (((uint)((int)pppppppppppbVar30 + -1) & (uint)pppppppppppbVar30) == 0)) {
            if ((byte ***********)0x1 < pppppppppppbVar32) {
              pppppppppppbVar32 =
                   (byte ***********)
                   (1 << (0x20U - LZCOUNT((byte *)((int)pppppppppppbVar32 + -1)) & 0xff));
              if (pppppppppppbVar31 < pppppppppppbVar32) goto LAB_0c911ca4;
              goto LAB_0c911ca8;
            }
            if (pppppppppppbVar32 <= pppppppppppbVar31) goto LAB_0c911f06;
            pppppppppppbVar48 = (byte ***********)0x1;
LAB_0c911cb0:
            ppppppppppbVar56 = (byte **********)FUN_0c689664((int)pppppppppppbVar48 * 4);
            ppppppppppbVar17 = *pppppppppppbVar14;
            *pppppppppppbVar14 = ppppppppppbVar56;
            if (ppppppppppbVar17 == (byte **********)0x0) {
              pppppppppppbVar14[1] = (byte **********)pppppppppppbVar48;
            }
            else {
              FUN_0c688864(ppppppppppbVar17,(int)pppppppppppbVar14[1] << 2);
              ppppppppppbVar56 = *pppppppppppbVar14;
              pppppppppppbVar14[1] = (byte **********)pppppppppppbVar48;
            }
            *ppppppppppbVar56 = (byte *********)0x0;
            if (pppppppppppbVar48 == (byte ***********)0x1) {
              ppppppppppbVar56 = pppppppppppbVar14[2];
              if (ppppppppppbVar56 != (byte **********)0x0) {
                pbVar49 = (byte *)0x0;
                pppppppppppbVar31 = (byte ***********)ppppppppppbVar56[1];
LAB_0c911f5e:
                (*pppppppppppbVar14)[(uint)pppppppppppbVar31 & (uint)pbVar49] =
                     (byte *********)(pppppppppppbVar14 + 2);
                uVar20 = (uint)pppppppppppbVar31 & (uint)pbVar49;
                ppppppppppbVar17 = (byte **********)*ppppppppppbVar56;
                while (ppppppppppbVar7 = ppppppppppbVar17, ppppppppppbVar7 != (byte **********)0x0)
                {
                  uVar44 = (uint)ppppppppppbVar7[1] & (uint)pbVar49;
                  if (uVar44 != uVar20) {
                    if ((*pppppppppppbVar14)[uVar44] == (byte *********)0x0) {
                      (*pppppppppppbVar14)[uVar44] = (byte *********)ppppppppppbVar56;
                    }
                    else {
                      *ppppppppppbVar56 = *ppppppppppbVar7;
                      *ppppppppppbVar7 = (byte *********)*(*pppppppppppbVar14)[uVar44];
                      *(*pppppppppppbVar14)[uVar44] = (byte ********)ppppppppppbVar7;
                      uVar44 = uVar20;
                      ppppppppppbVar7 = ppppppppppbVar56;
                    }
                  }
                  uVar20 = uVar44;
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
              } while ((int)pppppppppppbVar48 * 4 != iVar3);
              ppppppppppbVar56 = pppppppppppbVar14[2];
              if (ppppppppppbVar56 != (byte **********)0x0) {
                pbVar49 = (byte *)((int)pppppppppppbVar48 + -1);
                pppppppppppbVar31 = (byte ***********)ppppppppppbVar56[1];
                if (((uint)pppppppppppbVar48 & (uint)pbVar49) == 0) goto LAB_0c911f5e;
                if (pppppppppppbVar48 <= pppppppppppbVar31) {
                  pppppppppppbVar31 =
                       (byte ***********)
                       ((int)pppppppppppbVar31 -
                       (int)pppppppppppbVar48 * ((uint)pppppppppppbVar31 / (uint)pppppppppppbVar48))
                  ;
                }
                (*pppppppppppbVar14)[(int)pppppppppppbVar31] =
                     (byte *********)(pppppppppppbVar14 + 2);
                for (ppppppppppbVar17 = (byte **********)*ppppppppppbVar56;
                    ppppppppppbVar17 != (byte **********)0x0;
                    ppppppppppbVar17 = (byte **********)*ppppppppppbVar17) {
                  pppppppppppbVar30 = (byte ***********)ppppppppppbVar17[1];
                  if (pppppppppppbVar48 <= pppppppppppbVar30) {
                    pppppppppppbVar30 =
                         (byte ***********)
                         ((int)pppppppppppbVar30 -
                         (int)pppppppppppbVar48 *
                         ((uint)pppppppppppbVar30 / (uint)pppppppppppbVar48));
                  }
                  if (pppppppppppbVar30 != pppppppppppbVar31) {
                    if ((*pppppppppppbVar14)[(int)pppppppppppbVar30] == (byte *********)0x0) {
                      (*pppppppppppbVar14)[(int)pppppppppppbVar30] =
                           (byte *********)ppppppppppbVar56;
                    }
                    else {
                      *ppppppppppbVar56 = *ppppppppppbVar17;
                      *ppppppppppbVar17 =
                           (byte *********)*(*pppppppppppbVar14)[(int)pppppppppppbVar30];
                      *(*pppppppppppbVar14)[(int)pppppppppppbVar30] =
                           (byte ********)ppppppppppbVar17;
                      pppppppppppbVar30 = pppppppppppbVar31;
                      ppppppppppbVar17 = ppppppppppbVar56;
                    }
                  }
                  ppppppppppbVar56 = ppppppppppbVar17;
                  pppppppppppbVar31 = pppppppppppbVar30;
                }
              }
            }
            goto LAB_0c911c36;
          }
          pppppppppppbVar32 = (byte ***********)FUN_0c14b6ec();
          if (pppppppppppbVar31 < pppppppppppbVar32) {
LAB_0c911ca4:
            pppppppppppbVar48 = pppppppppppbVar32;
            if (pppppppppppbVar30 <= pppppppppppbVar32) goto LAB_0c911c36;
LAB_0c911ca8:
            uVar59 = CONCAT44(pppppppppppbStack_58,pbVar10);
            if ((byte ***********)0x3fffffff < pppppppppppbVar48) goto LAB_0c911fc2;
            goto LAB_0c911cb0;
          }
LAB_0c911f06:
          if (pppppppppppbVar31 != (byte ***********)0x0) goto LAB_0c911ca8;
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
          pppppppppppbVar30 = (byte ***********)0x0;
        }
        pppppppppppbStack_60 = (byte ***********)((int)pppppppppppbVar41 << 2);
      }
LAB_0c9115dc:
      puVar11 = *(undefined4 **)((int)ppppppppppbVar56 + (int)pppppppppppbStack_60);
      if (puVar11 == (undefined4 *)0x0) {
        ppppppppppbVar17 = pppppppppppbVar14[2];
        pppppppppppbVar14[2] = (byte **********)pppppppppppbVar42;
        *pppppppppppbVar42 = ppppppppppbVar17;
        *(byte ************)((int)ppppppppppbVar56 + (int)pppppppppppbStack_60) =
             pppppppppppbVar14 + 2;
        if (*pppppppppppbVar42 != (byte **********)0x0) {
          pppppppppppbVar48 = (byte ***********)(*pppppppppppbVar42)[1];
          if (((uint)pppppppppppbVar30 & (uint)((int)pppppppppppbVar30 + -1)) == 0) {
            pppppppppppbVar48 =
                 (byte ***********)((uint)pppppppppppbVar48 & (uint)((int)pppppppppppbVar30 + -1));
          }
          else if (pppppppppppbVar30 <= pppppppppppbVar48) {
            pppppppppppbVar48 =
                 (byte ***********)
                 ((int)pppppppppppbVar48 -
                 (int)pppppppppppbVar30 * ((uint)pppppppppppbVar48 / (uint)pppppppppppbVar30));
          }
          (*pppppppppppbVar14)[(int)pppppppppppbVar48] = (byte *********)pppppppppppbVar42;
        }
      }
      else {
        *pppppppppppbVar42 = (byte **********)*puVar11;
        *puVar11 = pppppppppppbVar42;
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
      pppppppppppbVar42 = (byte ***********)pppppppppppbVar14[1];
      pppppppppppbStack_60 = (byte ***********)pbVar10;
      if ((*pbVar10 & 1) == 0) {
LAB_0c911760:
        pbVar10 = (byte *)((int)pppppppppppbStack_60 + 1);
        ppppppppppbVar56 = (byte **********)(uint)(*(byte *)pppppppppppbStack_60 >> 1);
        ppppppppppbVar17 = ppppppppppbVar56;
        pppppppppppbStack_5c = (byte ***********)pbVar10;
        if (ppppppppppbVar56 < (byte **********)0x4) goto LAB_0c911772;
LAB_0c911628:
        pbVar10 = (byte *)((int)pppppppppppbStack_5c +
                          ((uint)(ppppppppppbVar17 + -1) & 0xfffffffc) + 4);
        pbVar49 = (byte *)pppppppppppbStack_5c;
        ppppppppppbVar56 = ppppppppppbVar17;
        do {
          pbVar6 = pbVar49 + 4;
          ppppppppppbVar56 =
               (byte **********)
               ((int)ppppppppppbVar56 * 0x5bd1e995 ^
               (*(int *)pbVar49 * 0x5bd1e995 ^ (uint)(*(int *)pbVar49 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995);
          pbVar49 = pbVar6;
        } while (pbVar6 != pbVar10);
        ppppppppppbVar7 = (byte **********)((uint)ppppppppppbVar17 & 3);
        if ((byte **********)((uint)ppppppppppbVar17 & 3) != (byte **********)0x2)
        goto LAB_0c911660;
LAB_0c91177e:
        ppppppppppbVar56 = (byte **********)((uint)ppppppppppbVar56 ^ (uint)pbVar10[1] << 8);
      }
      else {
LAB_0c91161c:
        ppppppppppbVar56 = *(byte ***********)((int)pppppppppppbStack_60 + 4);
        pbVar10 = *(byte **)((int)pppppppppppbStack_60 + 8);
        ppppppppppbVar17 = ppppppppppbVar56;
        pppppppppppbStack_5c = (byte ***********)pbVar10;
        if ((byte **********)0x3 < ppppppppppbVar56) goto LAB_0c911628;
LAB_0c911772:
        ppppppppppbVar7 = ppppppppppbVar56;
        ppppppppppbVar17 = ppppppppppbVar56;
        pppppppppppbStack_5c = (byte ***********)pbVar10;
        if (ppppppppppbVar56 == (byte **********)0x2) goto LAB_0c91177e;
LAB_0c911660:
        if (ppppppppppbVar7 == (byte **********)0x3) {
          ppppppppppbVar56 =
               (byte **********)
               ((uint)ppppppppppbVar56 ^ (uint)pbVar10[2] << 0x10 ^ (uint)pbVar10[1] << 8);
        }
        else if (ppppppppppbVar7 != (byte **********)0x1) goto LAB_0c911674;
      }
      ppppppppppbVar56 = (byte **********)(((uint)*pbVar10 ^ (uint)ppppppppppbVar56) * 0x5bd1e995);
LAB_0c911674:
      if (pppppppppppbVar42 != (byte ***********)0x0) {
        uVar20 = ((uint)ppppppppppbVar56 ^ (uint)ppppppppppbVar56 >> 0xd) * 0x5bd1e995;
        pbVar10 = (byte *)((int)pppppppppppbVar42 + -1);
        pppppppppppbStack_54 = (byte ***********)((uint)pbVar10 & (uint)pppppppppppbVar42);
        pppppppppppbVar41 = (byte ***********)(uVar20 ^ uVar20 >> 0xf);
        if (pppppppppppbStack_54 == (byte ***********)0x0) {
          pppppppppppbVar31 = (byte ***********)((uint)pppppppppppbVar41 & (uint)pbVar10);
        }
        else {
          pppppppppppbVar31 = pppppppppppbVar41;
          if (pppppppppppbVar42 <= pppppppppppbVar41) {
            pppppppppppbVar31 =
                 (byte ***********)
                 ((int)pppppppppppbVar41 -
                 (int)pppppppppppbVar42 * ((uint)pppppppppppbVar41 / (uint)pppppppppppbVar42));
          }
        }
        if ((*pppppppppppbVar14)[(int)pppppppppppbVar31] != (byte *********)0x0) {
          ppppppppbVar29 = *(*pppppppppppbVar14)[(int)pppppppppppbVar31];
          while( true ) {
            pppppppppppbStack_58 = (byte ***********)((ulonglong)uVar59 >> 0x20);
            pppppppppppbStack_60 = (byte ***********)uVar59;
            if (ppppppppbVar29 == (byte ********)0x0) break;
            pppppppppppbVar14 = (byte ***********)ppppppppbVar29[1];
            if (pppppppppppbVar41 == pppppppppppbVar14) {
LAB_0c9116c6:
              uVar20 = (uint)*(byte *)(ppppppppbVar29 + 2);
              pppppppppppbVar48 = (byte ***********)(ppppppppbVar29 + 2);
              if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c9116d8;
LAB_0c9117aa:
              if (ppppppppppbVar17 == (byte **********)(uVar20 >> 1)) {
                if (ppppppppppbVar17 != (byte **********)0x0) {
                  pbVar49 = (byte *)((int)pppppppppppbStack_5c + -1);
                  pppppppppppbVar14 = pppppppppppbVar48;
                  while( true ) {
                    pppppppppppbVar14 = (byte ***********)((int)pppppppppppbVar14 + 1);
                    pbVar49 = pbVar49 + 1;
                    if (*(byte *)pppppppppppbVar14 != *pbVar49) break;
                    if ((byte *)((int)pppppppppppbVar48 + ((uVar20 >> 1) - (int)pppppppppppbVar14))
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
                  while (pppppppppppbVar14 < pppppppppppbVar42) {
                    if (pppppppppppbVar14 != pppppppppppbVar31) {
                      return;
                    }
                    ppppppppbVar29 = (byte ********)*ppppppppbVar29;
                    if (ppppppppbVar29 == (byte ********)0x0) {
                      return;
                    }
                    pppppppppppbVar14 = (byte ***********)ppppppppbVar29[1];
                    if (pppppppppppbVar41 == pppppppppppbVar14) goto LAB_0c9116c6;
                  }
                  if (pppppppppppbVar31 !=
                      (byte ***********)
                      ((int)pppppppppppbVar14 -
                      (int)pppppppppppbVar42 * ((uint)pppppppppppbVar14 / (uint)pppppppppppbVar42)))
                  {
                    return;
                  }
                  ppppppppbVar29 = (byte ********)*ppppppppbVar29;
                  if (ppppppppbVar29 == (byte ********)0x0) {
                    return;
                  }
                  pppppppppppbVar14 = (byte ***********)ppppppppbVar29[1];
                } while (pppppppppppbVar14 != pppppppppppbVar41);
                goto LAB_0c9116c6;
              }
              do {
                if (pppppppppppbVar31 != (byte ***********)((uint)pppppppppppbVar14 & (uint)pbVar10)
                   ) {
                  return;
                }
                ppppppppbVar29 = (byte ********)*ppppppppbVar29;
                if (ppppppppbVar29 == (byte ********)0x0) {
                  return;
                }
                pppppppppppbVar14 = (byte ***********)ppppppppbVar29[1];
              } while (pppppppppppbVar41 != pppppppppppbVar14);
              uVar20 = (uint)*(byte *)(ppppppppbVar29 + 2);
              pppppppppppbVar48 = (byte ***********)(ppppppppbVar29 + 2);
              if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c9117aa;
LAB_0c9116d8:
              if (pppppppppppbVar48[1] == ppppppppppbVar17) {
                iVar3 = FUN_0c130b48(pppppppppppbVar48[2],pppppppppppbStack_5c,ppppppppppbVar17);
                uVar59 = CONCAT44(pppppppppppbStack_58,pppppppppppbStack_60);
                if (iVar3 == 0) {
LAB_0c9117d4:
                  pppppppppppbVar31 = *(byte ************)((int)pppppppppppbStack_58 + 8);
                  if (pppppppppppbVar31 == (byte ***********)0x0) {
                    return;
                  }
                  pppppppppppbStack_5c = (byte ***********)(ppppppppbVar29 + 6);
                  pppppppppppbStack_58 = pppppppppppbVar48;
                  pppppppppppbStack_54 = pppppppppppbVar31;
                  goto LAB_0c911814;
                }
              }
            }
LAB_0c9116f2:
            ppppppppbVar29 = (byte ********)*ppppppppbVar29;
          }
        }
      }
      return;
    }
LAB_0c910f88:
    if (uVar38 < uVar44) {
      fVar55 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      uVar21 = (uint)(0.0 < fVar55) * (int)fVar55;
      if ((2 < uVar44) && ((uVar44 - 1 & uVar44) == 0)) {
        if (1 < uVar21) {
          uVar21 = 1 << (0x20U - LZCOUNT(uVar21 - 1) & 0xff);
          if (uVar38 < uVar21) goto LAB_0c910fbc;
          goto LAB_0c910fc0;
        }
        if (uVar21 <= uVar38) goto LAB_0c91121a;
        uVar38 = 1;
LAB_0c910fc8:
        puVar11 = (undefined4 *)FUN_0c689664(uVar38 * 4);
        iVar3 = *unaff_r5;
        *unaff_r5 = (int)puVar11;
        if (iVar3 == 0) {
          unaff_r5[1] = uVar38;
        }
        else {
          FUN_0c688864(iVar3,unaff_r5[1] << 2);
          puVar11 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = uVar38;
        }
        *puVar11 = 0;
        if (uVar38 == 1) {
          piVar24 = (int *)unaff_r5[2];
          if (piVar24 != (int *)0x0) {
            uVar21 = 0;
            uVar44 = piVar24[1];
LAB_0c911268:
            *(int **)(*unaff_r5 + (uVar44 & uVar21) * 4) = unaff_r5 + 2;
            uVar44 = uVar44 & uVar21;
            piVar40 = (int *)*piVar24;
            while (piVar39 = piVar40, piVar39 != (int *)0x0) {
              uVar38 = piVar39[1] & uVar21;
              if (uVar38 != uVar44) {
                if (*(int *)(*unaff_r5 + uVar38 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar38 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar39;
                  *piVar39 = **(undefined4 **)(*unaff_r5 + uVar38 * 4);
                  **(int **)(*unaff_r5 + uVar38 * 4) = (int)piVar39;
                  uVar38 = uVar44;
                  piVar39 = piVar24;
                }
              }
              uVar44 = uVar38;
              piVar24 = piVar39;
              piVar40 = (int *)*piVar39;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while (uVar38 * 4 != iVar3);
          piVar24 = (int *)unaff_r5[2];
          if (piVar24 != (int *)0x0) {
            uVar21 = uVar38 - 1;
            uVar44 = piVar24[1];
            if ((uVar21 & uVar38) == 0) goto LAB_0c911268;
            if (uVar38 <= uVar44) {
              uVar44 = uVar44 - uVar38 * (uVar44 / uVar38);
            }
            *(int **)(*unaff_r5 + uVar44 * 4) = unaff_r5 + 2;
            for (piVar40 = (int *)*piVar24; piVar40 != (int *)0x0; piVar40 = (int *)*piVar40) {
              uVar21 = piVar40[1];
              if (uVar38 <= uVar21) {
                uVar21 = uVar21 - uVar38 * (uVar21 / uVar38);
              }
              if (uVar21 != uVar44) {
                if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar21 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar40;
                  *piVar40 = **(int **)(*unaff_r5 + uVar21 * 4);
                  **(undefined4 **)(*unaff_r5 + uVar21 * 4) = piVar40;
                  uVar21 = uVar44;
                  piVar40 = piVar24;
                }
              }
              piVar24 = piVar40;
              uVar44 = uVar21;
            }
          }
        }
LAB_0c910f4e:
        uVar44 = unaff_r5[1];
        goto LAB_0c910f52;
      }
      uVar21 = FUN_0c14b6ec();
      if (uVar38 < uVar21) {
LAB_0c910fbc:
        uVar38 = uVar21;
        if (uVar44 <= uVar21) goto LAB_0c910f4e;
LAB_0c910fc0:
        if (0x3fffffff < uVar38) goto LAB_0c9112d8;
        goto LAB_0c910fc8;
      }
LAB_0c91121a:
      if (uVar38 != 0) goto LAB_0c910fc0;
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
      uVar44 = 0;
    }
    else {
LAB_0c910f52:
      iVar3 = *unaff_r5;
      if ((uVar44 - 1 & uVar44) == 0) {
        uVar20 = uVar20 & uVar44 - 1;
      }
      else if (uVar44 <= uVar20) {
        iVar9 = (uVar20 - uVar44 * (uVar20 / uVar44)) * 4;
        unaff_r7[2] = iVar9;
        goto LAB_0c91095a;
      }
    }
    iVar9 = uVar20 << 2;
    unaff_r7[2] = iVar9;
  }
LAB_0c91095a:
  piVar24 = *(int **)(iVar3 + iVar9);
  if (piVar24 == (int *)0x0) {
    iVar9 = unaff_r5[2];
    unaff_r5[2] = (int)piVar22;
    *piVar22 = iVar9;
    *(int **)(iVar3 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar22 != 0) {
      uVar20 = *(uint *)(*piVar22 + 4);
      if ((uVar44 & uVar44 - 1) == 0) {
        uVar20 = uVar20 & uVar44 - 1;
      }
      else if (uVar44 <= uVar20) {
        uVar20 = uVar20 - uVar44 * (uVar20 / uVar44);
      }
      *(int **)(*unaff_r5 + uVar20 * 4) = piVar22;
    }
  }
  else {
    *piVar22 = *piVar24;
    *piVar24 = (int)piVar22;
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
  uVar20 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar49 = (byte *)unaff_r7[5] + 1;
    uVar44 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar21 = uVar44;
    pbVar10 = pbVar49;
    if (uVar44 < 4) goto LAB_0c910ba4;
LAB_0c9109a8:
    pbVar49 = pbVar10 + (uVar21 - 4 & 0xfffffffc) + 4;
    pbVar6 = pbVar10;
    uVar44 = uVar21;
    do {
      pbVar4 = pbVar6 + 4;
      uVar44 = uVar44 * 0x5bd1e995 ^
               (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar6 = pbVar4;
    } while (pbVar4 != pbVar49);
    uVar38 = uVar21 & 3;
    if ((uVar21 & 3) != 2) goto LAB_0c9109e0;
LAB_0c910bb0:
    uVar44 = uVar44 ^ (uint)pbVar49[1] << 8;
  }
  else {
    uVar44 = *(uint *)(unaff_r7[5] + 4);
    pbVar49 = *(byte **)(unaff_r7[5] + 8);
    uVar21 = uVar44;
    pbVar10 = pbVar49;
    if (3 < uVar44) goto LAB_0c9109a8;
LAB_0c910ba4:
    uVar38 = uVar44;
    uVar21 = uVar44;
    pbVar10 = pbVar49;
    if (uVar44 == 2) goto LAB_0c910bb0;
LAB_0c9109e0:
    if (uVar38 == 3) {
      uVar44 = uVar44 ^ (uint)pbVar49[2] << 0x10 ^ (uint)pbVar49[1] << 8;
    }
    else if (uVar38 != 1) goto LAB_0c9109f4;
  }
  uVar44 = (*pbVar49 ^ uVar44) * 0x5bd1e995;
LAB_0c9109f4:
  if (uVar20 != 0) {
    uVar38 = (uVar44 ^ uVar44 >> 0xd) * 0x5bd1e995;
    uVar44 = uVar20 - 1;
    uVar38 = uVar38 ^ uVar38 >> 0xf;
    unaff_r7[5] = uVar44 & uVar20;
    if ((uVar44 & uVar20) == 0) {
      uVar23 = uVar38 & uVar44;
    }
    else {
      uVar23 = uVar38;
      if (uVar20 <= uVar38) {
        uVar23 = uVar38 - uVar20 * (uVar38 / uVar20);
      }
    }
    piVar22 = *(int **)(*unaff_r5 + uVar23 * 4);
    if (piVar22 != (int *)0x0) {
      for (piVar22 = (int *)*piVar22; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
        uVar25 = piVar22[1];
        if (uVar38 == uVar25) {
LAB_0c910a56:
          uVar25 = (uint)*(byte *)(piVar22 + 2);
          pbVar49 = (byte *)(piVar22 + 2);
          if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c910a62;
LAB_0c910be2:
          if (uVar21 == uVar25 >> 1) {
            if (uVar21 == 0) goto LAB_0c910c0e;
            pbVar4 = pbVar10 + -1;
            pbVar6 = pbVar49;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar6 != *pbVar4) break;
              if (pbVar49 + ((uVar25 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c910c0e;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar20 <= uVar25) {
                uVar25 = uVar25 - uVar20 * (uVar25 / uVar20);
              }
              if (uVar23 != uVar25) {
                return;
              }
              piVar22 = (int *)*piVar22;
              if (piVar22 == (int *)0x0) {
                return;
              }
              uVar25 = piVar22[1];
            } while (uVar38 != uVar25);
            goto LAB_0c910a56;
          }
          do {
            if (uVar23 != (uVar25 & uVar44)) {
              return;
            }
            piVar22 = (int *)*piVar22;
            if (piVar22 == (int *)0x0) {
              return;
            }
            uVar25 = piVar22[1];
          } while (uVar25 != uVar38);
          uVar25 = (uint)*(byte *)(piVar22 + 2);
          pbVar49 = (byte *)(piVar22 + 2);
          if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c910be2;
LAB_0c910a62:
          if (*(uint *)(pbVar49 + 4) == uVar21) {
            uVar5 = *(undefined4 *)(pbVar49 + 8);
            unaff_r7[4] = pbVar10;
            iVar3 = FUN_0c130b48(uVar5,pbVar10,uVar21);
            pbVar10 = (byte *)unaff_r7[4];
            if (iVar3 == 0) {
LAB_0c910c0e:
              piVar24 = *(int **)(unaff_r7[3] + 8);
              if (piVar24 == (int *)0x0) {
                return;
              }
              piVar22 = piVar22 + 6;
              do {
                piVar39 = *(int **)(pbVar49 + 0x10);
                piVar15 = piVar22;
                piVar40 = piVar22;
                if (piVar39 != (int *)0x0) {
                  iVar3 = piVar39[4];
                  do {
                    piVar15 = piVar39;
                    if (piVar24[2] < iVar3) {
                      piVar26 = (int *)*piVar39;
                      piVar40 = piVar39;
                    }
                    else {
                      if (piVar24[2] <= iVar3) {
                        if (*piVar40 != 0) goto LAB_0c910d2c;
                        break;
                      }
                      piVar26 = (int *)piVar39[1];
                      piVar40 = piVar39 + 1;
                    }
                    if (piVar26 == (int *)0x0) break;
                    iVar3 = piVar26[4];
                    piVar39 = piVar26;
                  } while( true );
                }
                piVar39 = (int *)FUN_0c689664(0x14);
                iVar3 = piVar24[2];
                *piVar39 = 0;
                piVar39[1] = 0;
                piVar39[4] = iVar3;
                piVar39[2] = (int)piVar15;
                *piVar40 = (int)piVar39;
                iVar3 = **(int **)(pbVar49 + 0xc);
                if (iVar3 != 0) {
                  *(int *)(pbVar49 + 0xc) = iVar3;
                  piVar39 = (int *)*piVar40;
                }
                piVar40 = *(int **)(pbVar49 + 0x10);
                bVar53 = piVar40 == piVar39;
                if (bVar53) {
                  iVar3 = 1;
                }
                uVar18 = (undefined1)iVar3;
                if (!bVar53) {
                  uVar18 = 0;
                }
                *(undefined1 *)(piVar39 + 3) = uVar18;
                if (!bVar53) {
                  do {
                    piVar15 = (int *)piVar39[2];
                    if ((char)piVar15[3] != '\0') break;
                    piVar27 = (int *)piVar15[2];
                    piVar26 = (int *)*piVar27;
                    if (piVar15 == piVar26) {
                      piVar26 = (int *)piVar27[1];
                      if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                        if ((int *)*piVar15 != piVar39) {
                          piVar40 = (int *)piVar15[1];
                          iVar3 = *piVar40;
                          piVar15[1] = iVar3;
                          if (iVar3 != 0) {
                            *(int **)(iVar3 + 8) = piVar15;
                            piVar27 = (int *)piVar15[2];
                          }
                          piVar40[2] = (int)piVar27;
                          piVar39 = (int *)*piVar27;
                          if (piVar15 == piVar39) {
                            *piVar27 = (int)piVar40;
                          }
                          if (piVar15 != piVar39) {
                            piVar27[1] = (int)piVar40;
                          }
                          *piVar40 = (int)piVar15;
                          piVar15[2] = (int)piVar40;
                          piVar27 = (int *)piVar40[2];
                          piVar15 = piVar40;
                        }
                        *(undefined1 *)(piVar15 + 3) = 1;
                        iVar9 = *piVar27;
                        *(undefined1 *)(piVar27 + 3) = 0;
                        iVar3 = *(int *)(iVar9 + 4);
                        *piVar27 = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar27;
                        }
                        piVar39 = (int *)piVar27[2];
                        *(int **)(iVar9 + 8) = piVar39;
                        piVar40 = (int *)*piVar39;
                        if (piVar40 == piVar27) {
                          *piVar39 = iVar9;
                        }
                        if (piVar40 != piVar27) {
                          piVar39[1] = iVar9;
                        }
                        *(int **)(iVar9 + 4) = piVar27;
                        piVar27[2] = iVar9;
                        break;
                      }
                    }
                    else if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                      if ((int *)*piVar15 == piVar39) {
                        iVar3 = piVar39[1];
                        *piVar15 = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar15;
                          piVar27 = (int *)piVar15[2];
                        }
                        piVar39[2] = (int)piVar27;
                        piVar40 = (int *)*piVar27;
                        if (piVar15 == piVar40) {
                          *piVar27 = (int)piVar39;
                        }
                        if (piVar15 != piVar40) {
                          piVar27[1] = (int)piVar39;
                        }
                        piVar39[1] = (int)piVar15;
                        piVar15[2] = (int)piVar39;
                        piVar27 = (int *)piVar39[2];
                        piVar15 = piVar39;
                      }
                      *(undefined1 *)(piVar15 + 3) = 1;
                      piVar40 = (int *)piVar27[1];
                      *(undefined1 *)(piVar27 + 3) = 0;
                      iVar3 = *piVar40;
                      piVar27[1] = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar27;
                      }
                      puVar11 = (undefined4 *)piVar27[2];
                      piVar40[2] = (int)puVar11;
                      piVar39 = (int *)*puVar11;
                      if (piVar39 == piVar27) {
                        *puVar11 = piVar40;
                      }
                      if (piVar39 != piVar27) {
                        puVar11[1] = piVar40;
                      }
                      *piVar40 = (int)piVar27;
                      piVar27[2] = (int)piVar40;
                      *(int *)(pbVar49 + 0x14) = *(int *)(pbVar49 + 0x14) + 1;
                      goto LAB_0c910d2c;
                    }
                    *(undefined1 *)(piVar15 + 3) = 1;
                    *(bool *)(piVar27 + 3) = piVar40 == piVar27;
                    *(undefined1 *)(piVar26 + 3) = 1;
                    piVar39 = piVar27;
                  } while (piVar40 != piVar27);
                }
                *(int *)(pbVar49 + 0x14) = *(int *)(pbVar49 + 0x14) + 1;
LAB_0c910d2c:
                piVar24 = (int *)*piVar24;
                if (piVar24 == (int *)0x0) {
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
  pppppppppppbVar41 = pppppppppppbStack_5c;
  pppppppppppbVar42 = pppppppppppbStack_5c;
  if (pppppppppppbVar14 != (byte ***********)0x0) {
    if ((*(byte *)(pppppppppppbStack_54 + 2) & 1) == 0) {
      pppppppppppbVar30 = (byte ***********)(uint)(*(byte *)(pppppppppppbStack_54 + 2) >> 1);
      pbVar10 = (byte *)((int)pppppppppppbStack_54 + 9);
      do {
        while( true ) {
          pppppppppppbVar41 = pppppppppppbVar14;
          if ((int)((uint)*(byte *)(pppppppppppbVar41 + 4) << 0x1f) < 0) {
            pppppppppppbVar14 = (byte ***********)pppppppppppbVar41[5];
            pppppppppppbVar48 = (byte ***********)pppppppppppbVar41[6];
          }
          else {
            pppppppppppbVar14 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar41 + 4) >> 1);
            pppppppppppbVar48 = (byte ***********)((int)pppppppppppbVar41 + 0x11);
          }
          pppppppppppbVar31 = pppppppppppbVar30;
          if (pppppppppppbVar14 <= pppppppppppbVar30) {
            pppppppppppbVar31 = pppppppppppbVar14;
          }
          iVar3 = FUN_0c130b48(pbVar10,pppppppppppbVar48,pppppppppppbVar31);
          if (iVar3 == 0) break;
          if (iVar3 < 0) goto LAB_0c9118c8;
LAB_0c9118aa:
          iVar3 = FUN_0c130b48(pppppppppppbVar48,pbVar10,pppppppppppbVar31);
          if (iVar3 == 0) {
            if (pppppppppppbVar30 <= pppppppppppbVar14) goto LAB_0c911802;
            pppppppppppbVar14 = (byte ***********)pppppppppppbVar41[1];
          }
          else {
            if (-1 < iVar3) goto LAB_0c911802;
            pppppppppppbVar14 = (byte ***********)pppppppppppbVar41[1];
          }
          if (pppppppppppbVar14 == (byte ***********)0x0) goto LAB_0c9118dc;
          pppppppppppbVar42 = pppppppppppbVar41 + 1;
        }
        if (pppppppppppbVar14 <= pppppppppppbVar30) goto LAB_0c9118aa;
LAB_0c9118c8:
        pppppppppppbVar14 = (byte ***********)*pppppppppppbVar41;
        pppppppppppbVar42 = pppppppppppbVar41;
      } while ((byte ***********)*pppppppppppbVar41 != (byte ***********)0x0);
    }
    else {
      pppppppppppbVar30 = (byte ***********)pppppppppppbStack_54[3];
      ppppppppppbVar56 = pppppppppppbStack_54[4];
LAB_0c911834:
      do {
        pppppppppppbVar41 = pppppppppppbVar14;
        if ((int)((uint)*(byte *)(pppppppppppbVar41 + 4) << 0x1f) < 0) {
          pppppppppppbVar14 = (byte ***********)pppppppppppbVar41[5];
          pppppppppppbVar31 = (byte ***********)pppppppppppbVar41[6];
        }
        else {
          pppppppppppbVar14 = (byte ***********)(uint)(*(byte *)(pppppppppppbVar41 + 4) >> 1);
          pppppppppppbVar31 = (byte ***********)((int)pppppppppppbVar41 + 0x11);
        }
        pppppppppppbVar48 = pppppppppppbVar14;
        if (pppppppppppbVar30 <= pppppppppppbVar14) {
          pppppppppppbVar48 = pppppppppppbVar30;
        }
        iVar3 = FUN_0c130b48(ppppppppppbVar56,pppppppppppbVar31,pppppppppppbVar48);
        if (iVar3 == 0) {
          if (pppppppppppbVar14 <= pppppppppppbVar30) {
LAB_0c9117f0:
            iVar3 = FUN_0c130b48(pppppppppppbVar31,ppppppppppbVar56,pppppppppppbVar48);
            if (iVar3 == 0) {
              if (pppppppppppbVar30 <= pppppppppppbVar14) goto LAB_0c911802;
            }
            else if (-1 < iVar3) goto LAB_0c911802;
            if ((byte ***********)pppppppppppbVar41[1] == (byte ***********)0x0) goto LAB_0c9118dc;
            pppppppppppbVar14 = (byte ***********)pppppppppppbVar41[1];
            pppppppppppbVar42 = pppppppppppbVar41 + 1;
            goto LAB_0c911834;
          }
        }
        else if (-1 < iVar3) goto LAB_0c9117f0;
        pppppppppppbVar14 = (byte ***********)*pppppppppppbVar41;
        pppppppppppbVar42 = pppppppppppbVar41;
      } while ((byte ***********)*pppppppppppbVar41 != (byte ***********)0x0);
    }
  }
  goto LAB_0c9118e2;
LAB_0c911802:
  if (*pppppppppppbVar42 != (byte **********)0x0) goto LAB_0c911808;
  goto LAB_0c9118e2;
LAB_0c9118dc:
  pppppppppppbVar42 = pppppppppppbVar41 + 1;
LAB_0c9118e2:
  pppppppppppbVar14 = (byte ***********)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)pppppppppppbStack_60 << 0x1f) < 0) {
    pppppppppppbVar30 = (byte ***********)pppppppppppbStack_60[1];
    ppppppppppbVar56 = pppppppppppbStack_60[2];
    uVar59 = CONCAT44(pppppppppppbStack_58,ppppppppppbVar56);
    if (pppppppppppbVar30 < (byte ***********)0xb) {
      *(byte *)(pppppppppppbVar14 + 4) = (byte)((int)pppppppppppbVar30 << 1);
      ppppppppppbVar17 = (byte **********)((int)pppppppppppbVar14 + 0x11);
    }
    else {
      if ((byte ***********)0xffffffef < pppppppppppbVar30) goto LAB_0c911fc2;
      pppppppppppbStack_60 = (byte ***********)((uint)(pppppppppppbVar30 + 4) & 0xfffffff0);
      ppppppppppbVar17 = (byte **********)FUN_0c689664(pppppppppppbStack_60);
      pppppppppppbVar14[6] = ppppppppppbVar17;
      pppppppppppbVar14[4] = (byte **********)((uint)pppppppppppbStack_60 | 1);
      pppppppppppbVar14[5] = (byte **********)pppppppppppbVar30;
    }
    func_0x0ca00680(ppppppppppbVar17,ppppppppppbVar56,(byte *)((int)pppppppppppbVar30 + 1));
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
  pppppppppppbVar14[2] = (byte **********)pppppppppppbVar41;
  *pppppppppppbVar42 = (byte **********)pppppppppppbVar14;
  if ((byte **********)*pppppppppppbStack_58[3] != (byte **********)0x0) {
    pppppppppppbStack_58[3] = (byte **********)*pppppppppppbStack_58[3];
    pppppppppppbVar14 = (byte ***********)*pppppppppppbVar42;
  }
  pppppppppppbVar41 = (byte ***********)pppppppppppbStack_58[4];
  bVar53 = pppppppppppbVar41 == pppppppppppbVar14;
  pppppppppppbVar42 = pppppppppppbStack_58;
  if (bVar53) {
    pppppppppppbVar42 = (byte ***********)0x1;
  }
  bVar19 = (byte)pppppppppppbVar42;
  if (!bVar53) {
    bVar19 = 0;
  }
  *(byte *)(pppppppppppbVar14 + 3) = bVar19;
  if (!bVar53) {
    do {
      pppppppppppbVar42 = (byte ***********)pppppppppppbVar14[2];
      if (*(byte *)(pppppppppppbVar42 + 3) != 0) break;
      pppppppppppbVar32 = (byte ***********)pppppppppppbVar42[2];
      pppppppppppbVar30 = (byte ***********)*pppppppppppbVar32;
      if (pppppppppppbVar42 == pppppppppppbVar30) {
        pppppppppppbVar30 = (byte ***********)pppppppppppbVar32[1];
        if ((pppppppppppbVar30 == (byte ***********)0x0) || (*(byte *)(pppppppppppbVar30 + 3) != 0))
        {
          if ((byte ***********)*pppppppppppbVar42 != pppppppppppbVar14) {
            pppppppppppbVar14 = (byte ***********)pppppppppppbVar42[1];
            ppppppppppbVar56 = *pppppppppppbVar14;
            pppppppppppbVar42[1] = ppppppppppbVar56;
            if (ppppppppppbVar56 != (byte **********)0x0) {
              ppppppppppbVar56[2] = (byte *********)pppppppppppbVar42;
              pppppppppppbVar32 = (byte ***********)pppppppppppbVar42[2];
            }
            pppppppppppbVar14[2] = (byte **********)pppppppppppbVar32;
            pppppppppppbVar41 = (byte ***********)*pppppppppppbVar32;
            if (pppppppppppbVar42 == pppppppppppbVar41) {
              *pppppppppppbVar32 = (byte **********)pppppppppppbVar14;
            }
            if (pppppppppppbVar42 != pppppppppppbVar41) {
              pppppppppppbVar32[1] = (byte **********)pppppppppppbVar14;
            }
            *pppppppppppbVar14 = (byte **********)pppppppppppbVar42;
            pppppppppppbVar42[2] = (byte **********)pppppppppppbVar14;
            pppppppppppbVar32 = (byte ***********)pppppppppppbVar14[2];
            pppppppppppbVar42 = pppppppppppbVar14;
          }
          *(byte *)(pppppppppppbVar42 + 3) = 1;
          ppppppppppbVar17 = *pppppppppppbVar32;
          *(byte *)(pppppppppppbVar32 + 3) = 0;
          ppppppppppbVar56 = (byte **********)ppppppppppbVar17[1];
          *pppppppppppbVar32 = ppppppppppbVar56;
          if (ppppppppppbVar56 != (byte **********)0x0) {
            ppppppppppbVar56[2] = (byte *********)pppppppppppbVar32;
          }
          ppppppppppbVar56 = pppppppppppbVar32[2];
          ppppppppppbVar17[2] = (byte *********)ppppppppppbVar56;
          pppppppppppbVar14 = (byte ***********)*ppppppppppbVar56;
          if (pppppppppppbVar14 == pppppppppppbVar32) {
            *ppppppppppbVar56 = (byte *********)ppppppppppbVar17;
          }
          if (pppppppppppbVar14 != pppppppppppbVar32) {
            ppppppppppbVar56[1] = (byte *********)ppppppppppbVar17;
          }
          ppppppppppbVar17[1] = (byte *********)pppppppppppbVar32;
          pppppppppppbVar32[2] = ppppppppppbVar17;
          break;
        }
      }
      else if ((pppppppppppbVar30 == (byte ***********)0x0) ||
              (*(byte *)(pppppppppppbVar30 + 3) != 0)) {
        if ((byte ***********)*pppppppppppbVar42 == pppppppppppbVar14) {
          ppppppppppbVar56 = pppppppppppbVar14[1];
          *pppppppppppbVar42 = ppppppppppbVar56;
          if (ppppppppppbVar56 != (byte **********)0x0) {
            ppppppppppbVar56[2] = (byte *********)pppppppppppbVar42;
            pppppppppppbVar32 = (byte ***********)pppppppppppbVar42[2];
          }
          pppppppppppbVar14[2] = (byte **********)pppppppppppbVar32;
          pppppppppppbVar41 = (byte ***********)*pppppppppppbVar32;
          if (pppppppppppbVar42 == pppppppppppbVar41) {
            *pppppppppppbVar32 = (byte **********)pppppppppppbVar14;
          }
          if (pppppppppppbVar42 != pppppppppppbVar41) {
            pppppppppppbVar32[1] = (byte **********)pppppppppppbVar14;
          }
          pppppppppppbVar14[1] = (byte **********)pppppppppppbVar42;
          pppppppppppbVar42[2] = (byte **********)pppppppppppbVar14;
          pppppppppppbVar32 = (byte ***********)pppppppppppbVar14[2];
          pppppppppppbVar42 = pppppppppppbVar14;
        }
        *(byte *)(pppppppppppbVar42 + 3) = 1;
        ppppppppppbVar17 = pppppppppppbVar32[1];
        *(byte *)(pppppppppppbVar32 + 3) = 0;
        ppppppppppbVar56 = (byte **********)*ppppppppppbVar17;
        pppppppppppbVar32[1] = ppppppppppbVar56;
        if (ppppppppppbVar56 != (byte **********)0x0) {
          ppppppppppbVar56[2] = (byte *********)pppppppppppbVar32;
        }
        ppppppppppbVar56 = pppppppppppbVar32[2];
        ppppppppppbVar17[2] = (byte *********)ppppppppppbVar56;
        pppppppppppbVar14 = (byte ***********)*ppppppppppbVar56;
        if (pppppppppppbVar14 == pppppppppppbVar32) {
          *ppppppppppbVar56 = (byte *********)ppppppppppbVar17;
        }
        if (pppppppppppbVar14 != pppppppppppbVar32) {
          ppppppppppbVar56[1] = (byte *********)ppppppppppbVar17;
        }
        *ppppppppppbVar17 = (byte *********)pppppppppppbVar32;
        pppppppppppbVar32[2] = ppppppppppbVar17;
        pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
        goto LAB_0c911808;
      }
      *(byte *)(pppppppppppbVar42 + 3) = 1;
      *(bool *)(pppppppppppbVar32 + 3) = pppppppppppbVar41 == pppppppppppbVar32;
      *(byte *)(pppppppppppbVar30 + 3) = 1;
      pppppppppppbVar14 = pppppppppppbVar32;
    } while (pppppppppppbVar41 != pppppppppppbVar32);
  }
  pppppppppppbStack_58[5] = (byte **********)((int)pppppppppppbStack_58[5] + 1);
LAB_0c911808:
  pppppppppppbStack_54 = (byte ***********)*pppppppppppbStack_54;
  if (pppppppppppbStack_54 == (byte ***********)0x0) {
    return;
  }
  goto LAB_0c911814;
code_r0x0c913448:
  *pppppppppppbVar41 = *pppppppppppbVar32;
  *pppppppppppbVar32 = (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar34];
  *pppppppbRam2013d650[(int)pppppppppppbVar34] = (byte *********)pppppppppppbVar32;
  pppppppppppbVar32 = (byte ***********)*pppppppppppbVar41;
  goto joined_r0x0c913436;
code_r0x0c912d9c:
  *pppppppppppbVar41 = *pppppppppppbVar31;
  *pppppppppppbVar31 = (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar32];
  *pppppppbRam2013d650[(int)pppppppppppbVar32] = (byte *********)pppppppppppbVar31;
  pppppppppppbVar31 = (byte ***********)*pppppppppppbVar41;
  goto joined_r0x0c912d84;
code_r0x0c912a7a:
  *pppppppppppbVar48 = *pppppppppppbVar31;
  *pppppppppppbVar31 = (byte **********)*pppppppbRam2013d650[(int)pppppppppppbVar34];
  *pppppppbRam2013d650[(int)pppppppppppbVar34] = (byte *********)pppppppppppbVar31;
  pppppppppppbVar31 = (byte ***********)*pppppppppppbVar48;
  goto joined_r0x0c912a68;
code_r0x0c912920:
  *pppppppppppbVar14 = *pppppppppppbVar32;
  *pppppppppppbVar32 = (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar34];
  *pppppppbRam2013d63c[(int)pppppppppppbVar34] = (byte *********)pppppppppppbVar32;
  pppppppppppbVar30 = (byte ***********)*pppppppppppbVar14;
  goto joined_r0x0c912910;
code_r0x0c9123e0:
  *pppppppppppbVar14 = *pppppppppppbVar34;
  *pppppppppppbVar34 = (byte **********)*pppppppbRam2013d63c[(int)pppppppppppbVar36];
  *pppppppbRam2013d63c[(int)pppppppppppbVar36] = (byte *********)pppppppppppbVar34;
  pppppppppppbVar31 = (byte ***********)*pppppppppppbVar14;
  goto joined_r0x0c9123bc;
}


