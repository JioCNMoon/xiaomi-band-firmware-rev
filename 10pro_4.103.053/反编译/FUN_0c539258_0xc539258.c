// FUN_0c539258 @ 0xc539258  (thumb)

uint * FUN_0c539258(uint *param_1)

{
  char ***pppcVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  char ****ppppcVar7;
  byte bVar8;
  char *pcVar9;
  uint uVar10;
  char *****pppppcVar11;
  char *****pppppcVar12;
  char *****pppppcVar13;
  uint uVar14;
  char *****pppppcVar15;
  undefined1 auVar16 [4];
  byte bVar17;
  char *pcVar18;
  char *pcVar19;
  uint uVar20;
  char *****pppppcVar21;
  char *unaff_r4;
  int iVar22;
  int *piVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  char *****unaff_r8;
  char *****unaff_r9;
  char *pcVar27;
  char *unaff_r11;
  char *pcVar28;
  char *pcVar29;
  int iVar30;
  short sVar31;
  undefined4 uVar32;
  int iVar33;
  bool bVar34;
  undefined8 uVar35;
  undefined4 uStack_e4;
  uint uStack_e0;
  int iStack_dc;
  char ***pppcStack_d8;
  undefined4 uStack_d4;
  char ****ppppcStack_d0;
  undefined2 uStack_cc;
  ushort uStack_ca;
  char ***pppcStack_c8;
  undefined4 uStack_c4;
  char ****ppppcStack_c0;
  undefined2 uStack_bc;
  ushort uStack_ba;
  char ****ppppcStack_b8;
  undefined4 uStack_b4;
  char ****ppppcStack_b0;
  undefined2 uStack_ac;
  ushort uStack_aa;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  char ****ppppcStack_a0;
  undefined2 uStack_9c;
  ushort uStack_9a;
  char *pcStack_94;
  uint *puStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  char ****ppppcStack_84;
  char ****ppppcStack_80;
  char *pcStack_7c;
  char *pcStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [4];
  char *pcStack_5c;
  undefined4 uStack_54;
  char *pcStack_50;
  char ***pppcStack_4c;
  char *pcStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  
  FUN_0c9c7e74(&uStack_54);
  pcVar27 = pcStack_50;
  if ((char *)0xffffffef < pcStack_50) goto LAB_0c539570;
  if (pcStack_50 < (char *)0xb) {
    uStack_34 = (char ****)CONCAT31(uStack_34._1_3_,(char)((int)pcStack_50 << 1));
    unaff_r11 = (char *)((int)&uStack_34 + 1);
    if (pcStack_50 != (char *)0x0) goto LAB_0c539428;
  }
  else {
    unaff_r11 = (char *)FUN_0c9c1e5c((uint)(pcStack_50 + 0x10) & 0xfffffff0);
    uStack_34 = (char ****)((uint)(pcStack_50 + 0x10) & 0xfffffff0 | 1);
    pcStack_30 = pcStack_50;
    pcStack_2c = unaff_r11;
LAB_0c539428:
    func_0x0c595c58(unaff_r11,uStack_54,pcStack_50);
  }
  unaff_r8 = (char *****)&pppcStack_4c;
  unaff_r9 = (char *****)&uStack_34;
  unaff_r11[(int)pcStack_50] = '\0';
  pppcStack_4c = (char ***)uStack_34;
  pcStack_48 = pcStack_30;
  pcStack_44 = pcStack_2c;
  uStack_40 = 0;
  pcStack_3c = (char *)0x0;
  pcStack_38 = (char *)0x0;
  unaff_r4 = (char *)0x2cc2a61c;
  do {
    pcVar19 = unaff_r4;
    unaff_r4 = pcVar19 + 1;
  } while (*unaff_r4 != '\0');
  pcVar27 = pcVar19 + -0x2cc2a61b;
  pcVar3 = pcStack_3c;
  if (pcVar27 != (char *)0x0) {
    unaff_r11 = (char *)((int)&uStack_40 + 1);
    if ((unaff_r11 < (char *)0x2cc2a61d) && (0x2cc2a61c < (int)&uStack_40 + 2U)) {
      if ((char *)0xffffffef < pcVar27) goto LAB_0c539570;
      if (pcVar27 < (char *)0xb) {
        uStack_34 = (char ****)CONCAT31(uStack_34._1_3_,(char)pcVar27 * '\x02');
        pcVar3 = (char *)((int)&uStack_34 + 1);
      }
      else {
        unaff_r11 = (char *)((uint)(pcVar19 + -0x2cc2a60b) & 0xfffffff0);
        pcVar3 = (char *)FUN_0c9c1e5c(unaff_r11);
        uStack_34 = (char ****)((uint)unaff_r11 | 1);
        pcStack_30 = pcVar27;
        pcStack_2c = pcVar3;
      }
      if (unaff_r4 != (char *)0x2cc2a61c) {
        pcVar28 = pcVar19 + -0x2cc2a61b;
        pcVar18 = (char *)0x2cc2a61c;
        pcVar27 = pcVar3;
        if ((pcVar19 + -0x2cc2a61c < (char *)0x6) || (pcVar3 + -0x2cc2a61d < (char *)0x3)) {
          do {
            pcVar19 = pcVar18 + 1;
            *pcVar27 = *pcVar18;
            pcVar27 = pcVar27 + 1;
            pcVar18 = pcVar19;
          } while (unaff_r4 != pcVar19);
        }
        else {
          pcVar19 = (char *)((uint)pcVar28 & 0xfffffffc);
          unaff_r11 = (char *)((uint)pcVar28 >> 2);
          do {
            pcVar29 = pcVar27;
            *(undefined4 *)pcVar29 = *(undefined4 *)pcVar18;
            pcVar27 = pcVar29 + 4;
            pcVar18 = pcVar18 + 4;
          } while (pcVar29 + 4 != pcVar3 + (int)pcVar19);
          if (((pcVar19 != pcVar28) &&
              (pcVar3[(int)unaff_r11 * 4] = *(char *)((int)unaff_r11 * 4 + 0x2cc2a61c),
              unaff_r4 != pcVar19 + 0x2cc2a61d)) &&
             (pcVar29[5] = pcVar19[0x2cc2a61d], unaff_r4 != pcVar19 + 0x2cc2a61e)) {
            pcVar29[6] = pcVar19[0x2cc2a61e];
          }
        }
        pcVar3 = pcVar3 + (int)pcVar28;
      }
      *pcVar3 = '\0';
      pcVar27 = pcStack_2c;
      pcVar19 = pcStack_30;
      if (-1 < (int)uStack_34 << 0x1f) {
        pcVar27 = (char *)((int)&uStack_34 + 1);
        pcVar19 = (char *)((uint)uStack_34 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(&uStack_40,pcVar27,pcVar19);
      pcVar3 = pcStack_3c;
      if ((int)uStack_34 << 0x1f < 0) {
        FUN_0c9c1eac(pcStack_2c,(uint)uStack_34 & 0xfffffffe);
        pcVar3 = pcStack_3c;
      }
    }
    else {
      if (pcVar27 < (char *)0xb) {
LAB_0c5393c2:
        pcVar3 = unaff_r11;
      }
      else {
        uStack_6c = 0;
        uStack_68 = 0;
        uStack_70 = 0;
        FUN_0c9c2924(&uStack_40,10,pcVar19 + -0x2cc2a625);
        pcVar3 = pcStack_38;
        if (-1 < (int)(uStack_40 << 0x1f)) goto LAB_0c5393c2;
      }
      pcStack_3c = (char *)0x0;
      if (unaff_r4 != (char *)0x2cc2a61c) {
        pcVar29 = pcVar19 + -0x2cc2a61b;
        pcVar28 = (char *)0x2cc2a61c;
        pcVar18 = pcVar3;
        if ((pcVar19 + -0x2cc2a61c < (char *)0x6) || (pcVar3 + -0x2cc2a61d < (char *)0x3)) {
          do {
            pcVar19 = pcVar28 + 1;
            *pcVar18 = *pcVar28;
            pcVar18 = pcVar18 + 1;
            pcVar28 = pcVar19;
          } while (unaff_r4 != pcVar19);
        }
        else {
          unaff_r11 = (char *)((uint)pcVar29 & 0xfffffffc);
          pcVar18 = pcVar3 + (int)unaff_r11;
          pcVar19 = pcVar3;
          do {
            pcVar9 = pcVar19 + 4;
            *(undefined4 *)pcVar19 = *(undefined4 *)pcVar28;
            pcVar19 = pcVar9;
            pcVar28 = pcVar28 + 4;
          } while (pcVar18 != pcVar9);
          pcStack_5c = unaff_r4;
          if (((pcVar29 != unaff_r11) &&
              (pcVar3[((uint)pcVar29 >> 2) * 4] = *(char *)(((uint)pcVar29 >> 2) * 4 + 0x2cc2a61c),
              unaff_r4 != unaff_r11 + 0x2cc2a61d)) &&
             (pcVar18[1] = unaff_r11[0x2cc2a61d], unaff_r4 != unaff_r11 + 0x2cc2a61e)) {
            pcVar18[2] = unaff_r11[0x2cc2a61e];
          }
        }
        pcVar3 = pcVar3 + (int)pcVar29;
      }
      *pcVar3 = '\0';
      pcVar3 = pcVar27;
      if (-1 < (int)(uStack_40 << 0x1f)) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)pcVar27 * '\x02');
        pcVar3 = pcStack_3c;
      }
    }
  }
  pcStack_3c = pcVar3;
  pcVar27 = pcStack_44;
  pcVar19 = pcStack_48;
  pppcVar1 = pppcStack_4c;
  unaff_r4 = (char *)((uint)pppcStack_4c & 1);
  if (((uint)pppcStack_4c & 1) == 0) {
    *param_1 = (uint)pppcStack_4c;
    param_1[1] = (uint)pcStack_48;
    param_1[2] = (uint)pcStack_44;
  }
  else {
    if (pcStack_48 < (char *)0xb) {
      puVar4 = (undefined1 *)((int)param_1 + 1);
      *(char *)param_1 = (char)((int)pcStack_48 << 1);
    }
    else {
      if ((char *)0xffffffef < pcStack_48) {
LAB_0c539570:
        uVar32 = 0xc539575;
        uVar35 = FUN_0ca47fd4();
        uVar6 = (undefined4)((ulonglong)uVar35 >> 0x20);
        puVar24 = (uint *)uVar35;
        uStack_8c = 0xc5395e8;
        pcStack_94 = unaff_r4;
        puStack_90 = param_1;
        puStack_88 = auStack_60;
        ppppcStack_84 = (char ****)unaff_r8;
        ppppcStack_80 = (char ****)unaff_r9;
        pcStack_7c = pcVar27;
        pcStack_78 = unaff_r11;
        uStack_74 = uVar32;
        uVar5 = FUN_0c9c1e5c(0x188);
        *puVar24 = uVar5;
        func_0x0c596e18(uVar5,0,0x188);
        FUN_0c538854(auStack_a8,uVar6,0x2cce25c4);
        pppppcVar15 = (char *****)ppppcStack_a0;
        if (-1 < (int)auStack_a8 << 0x1f) {
          pppppcVar15 = (char *****)(auStack_a8 + 1);
        }
        FUN_0ca4ee20(uVar5,pppppcVar15,0x7f);
        if ((int)auStack_a8 << 0x1f < 0) {
          FUN_0c9c1eac(ppppcStack_a0,(uint)auStack_a8 & 0xfffffffe);
        }
        uVar5 = *puVar24;
        FUN_0c538854(auStack_a8,uVar6,0x2cc93418);
        pppppcVar15 = (char *****)ppppcStack_a0;
        if (-1 < (int)auStack_a8 << 0x1f) {
          pppppcVar15 = (char *****)(auStack_a8 + 1);
        }
        FUN_0ca4ee20(uVar5 + 0x80,pppppcVar15,0x3f);
        if ((int)auStack_a8 << 0x1f < 0) {
          FUN_0c9c1eac(ppppcStack_a0,(uint)auStack_a8 & 0xfffffffe);
        }
        uVar5 = *puVar24;
        FUN_0c538854(auStack_a8,uVar6,0x2cc1dd8c);
        pppppcVar15 = (char *****)ppppcStack_a0;
        if (-1 < (int)auStack_a8 << 0x1f) {
          pppppcVar15 = (char *****)(auStack_a8 + 1);
        }
        FUN_0ca4ee20(uVar5 + 0xc0,pppppcVar15,0x3f);
        if ((int)auStack_a8 << 0x1f < 0) {
          FUN_0c9c1eac(ppppcStack_a0,(uint)auStack_a8 & 0xfffffffe);
        }
        FUN_0c538854(&uStack_e4,uVar6,0x2cc18bec);
        uVar5 = uStack_e4 & 0xff;
        uVar20 = *puVar24;
        uVar25 = uStack_e4 & 1;
        iVar30 = iStack_dc;
        if ((uStack_e4 & 1) == 0) goto LAB_0c539774;
LAB_0c53964a:
        uVar5 = uStack_e0;
        iVar33 = uVar20 + 0x10c;
        if (uVar5 == 0) goto LAB_0c5396a6;
        uVar14 = 0;
        unaff_r8 = (char *****)(iVar30 + 1);
LAB_0c539664:
        do {
          uVar20 = (uint)*(byte *)(iVar30 + uVar14);
          if ((uVar20 - 0x30 & 0xff) < 10) {
            uVar20 = (uVar20 - 0x30 & 0xf) << 4;
          }
          else if (uVar20 - 0x61 < 6) {
            uVar20 = (uVar20 - 0x57) * 0x10 & 0xff;
          }
          else if (uVar20 - 0x41 < 6) {
            uVar20 = (uVar20 - 0x37 & 0xf) << 4;
          }
          else {
            uVar20 = 0;
          }
          bVar8 = *(byte *)((int)unaff_r8 + uVar14);
          uVar10 = (uint)bVar8;
          unaff_r9 = (char *****)(uVar10 - 0x30 & 0xff);
          if (unaff_r9 < (char *****)0xa) {
            bVar17 = (byte)(uVar10 - 0x30) | (byte)uVar20;
            goto LAB_0c539658;
          }
          unaff_r9 = (char *****)(uVar10 - 0x61);
          if ((char *****)0x5 < unaff_r9) {
            unaff_r9 = (char *****)(uVar10 - 0x41);
            goto code_r0x0c539752;
          }
          uVar10 = uVar14 >> 1;
          uVar14 = uVar14 + 2;
          *(byte *)(iVar33 + uVar10) = bVar8 + 0xa9 | (byte)uVar20;
        } while (uVar14 < uVar5);
LAB_0c5396a4:
        uVar20 = *(uint *)uVar35;
LAB_0c5396a6:
        piVar26 = (int *)((ulonglong)uVar35 >> 0x20);
        piVar23 = (int *)uVar35;
        *(uint *)(uVar20 + 0x120) = uVar5 >> 1;
        uVar6 = FUN_0c538a94(piVar26,0x2cc28cbc);
        *(undefined4 *)(*piVar23 + 0x104) = uVar6;
        uVar6 = FUN_0c538a94(piVar26,0x2cc1dd98);
        *(undefined4 *)(*piVar23 + 0x100) = uVar6;
        uVar6 = FUN_0c538a94(piVar26,0x2cc28cc8);
        *(undefined4 *)(*piVar23 + 0x108) = uVar6;
        pcVar27 = (char *)0x2cc2a628;
        do {
          pcVar19 = pcVar27;
          pcVar27 = pcVar19 + 1;
        } while (*pcVar27 != '\0');
        ppppcStack_d0 = (char ****)0x2cc2a628;
        uStack_cc = 0;
        pppcStack_d8 = (char ***)(pcVar19 + -0x2cc2a627);
        uVar20 = (uint)*(ushort *)((int)piVar26 + 0xe);
        uStack_ca = 0x405;
        uStack_d4 = 0;
        if (uVar20 != 3) goto LAB_0c539820;
        pppppcVar15 = (char *****)piVar26[2];
        iVar30 = *piVar26;
        unaff_r8 = pppppcVar15;
        do {
          while( true ) {
            if (unaff_r8 == pppppcVar15 + iVar30 * 8) goto LAB_0c539856;
            uVar20 = (uint)uStack_ca;
            if (-1 < (int)(uVar20 << 0x15)) goto LAB_0c539808;
            uVar5 = (uint)*(ushort *)((int)unaff_r8 + 0xe);
            if (-1 < (int)(uVar5 << 0x15)) goto LAB_0c539814;
            pppppcVar21 = (char *****)(uVar20 & 0x1000);
            if ((uStack_ca & 0x1000) == 0) break;
            ppppcVar7 = (char ****)(0xd - (uint)uStack_cc._1_1_);
            if ((int)(uVar5 << 0x13) < 0) goto LAB_0c53972c;
            if (*unaff_r8 == ppppcVar7) {
              pppppcVar12 = (char *****)&pppcStack_d8;
              goto LAB_0c53978c;
            }
LAB_0c539738:
            unaff_r8 = unaff_r8 + 8;
          }
          ppppcVar7 = (char ****)pppcStack_d8;
          if ((int)(uVar5 << 0x13) < 0) {
LAB_0c53972c:
            pppppcVar11 = unaff_r8;
            if ((char ****)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd)) == ppppcVar7)
            goto LAB_0c5397fc;
            goto LAB_0c539738;
          }
          pppppcVar12 = (char *****)ppppcStack_d0;
          if ((char ****)pppcStack_d8 != *unaff_r8) goto LAB_0c539738;
LAB_0c53978c:
          pppppcVar11 = (char *****)unaff_r8[2];
LAB_0c539790:
          piVar23 = (int *)((ulonglong)uVar35 >> 0x20);
          if (pppppcVar11 == pppppcVar12) goto LAB_0c539856;
          iVar33 = FUN_0ca4ed90(pppppcVar12,pppppcVar11,ppppcVar7);
          pppppcVar21 = (char *****)(uint)*(ushort *)((int)piVar23 + 0xe);
          if (iVar33 == 0) {
            if (pppppcVar21 == (char *****)0x3) goto LAB_0c539850;
LAB_0c53999a:
            do {
              FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c5399a6:
              piVar23 = (int *)((ulonglong)uVar35 >> 0x20);
            } while (*(short *)((int)piVar23 + 0xe) != 3);
            pppppcVar15 = (char *****)piVar23[2];
            iVar30 = *piVar23;
LAB_0c5399b6:
            pppppcVar12 = (char *****)((ulonglong)uVar35 >> 0x20);
            puVar24 = (uint *)uVar35;
            sVar31 = 3;
            iVar33 = iVar30 * 0x20;
            if (unaff_r9 == pppppcVar15 + iVar30 * 8) {
              pcVar27 = (char *)0x2ccceadc;
              do {
                pcVar19 = pcVar27;
                pcVar27 = pcVar19 + 1;
              } while (*pcVar27 != '\0');
              auStack_a8 = (undefined1  [4])(pcVar19 + -0x2ccceadb);
              ppppcStack_a0 = (char ****)0x2ccceadc;
              iVar22 = iVar30 * 8;
              uStack_9c = 0;
              uStack_9a = 0x405;
              uStack_a4 = 0;
              unaff_r8 = pppppcVar15;
              iVar30 = iVar33;
              if (pppppcVar15 != pppppcVar15 + iVar22) goto LAB_0c539a7a;
            }
            else {
              pcVar27 = (char *)0x2cc2a634;
              do {
                pcVar27 = pcVar27 + 1;
              } while (*pcVar27 != '\0');
              iVar22 = iVar30 * 8;
              ppppcStack_b8 = (char ****)(pcVar27 + -(int)unaff_r8);
              uStack_ac = 0;
              uStack_aa = 0x405;
              uStack_b4 = 0;
              iVar30 = iVar33;
              ppppcStack_b0 = (char ****)unaff_r8;
              if (pppppcVar15 != pppppcVar15 + iVar22) {
                do {
                  uVar20 = (uint)uStack_aa;
                  if (-1 < (int)(uVar20 << 0x15)) goto LAB_0c539808;
                  uVar5 = (uint)*(ushort *)((int)pppppcVar15 + 0xe);
                  if (-1 < (int)(uVar5 << 0x15)) goto LAB_0c539814;
                  pppppcVar21 = (char *****)(uVar20 & 0x1000);
                  pppppcVar11 = (char *****)ppppcStack_b0;
                  if ((uStack_aa & 0x1000) == 0) {
                    pppppcVar13 = (char *****)ppppcStack_b8;
                    if ((int)(uVar5 << 0x13) < 0) goto LAB_0c539b48;
                    pppppcVar21 = (char *****)*pppppcVar15;
                    if (pppppcVar21 == (char *****)ppppcStack_b8) goto LAB_0c539b74;
                  }
                  else {
                    pppppcVar13 = (char *****)(0xd - (uint)uStack_ac._1_1_);
                    if ((int)(uVar5 << 0x13) < 0) {
LAB_0c539b48:
                      if ((char *****)(0xd - (uint)*(byte *)((int)pppppcVar15 + 0xd)) != pppppcVar13
                         ) goto LAB_0c539a24;
                      pppppcVar13 = pppppcVar15;
                      if ((uStack_aa & 0x1000) != 0) {
                        pppppcVar11 = &ppppcStack_b8;
                      }
                    }
                    else {
                      pppppcVar21 = (char *****)*pppppcVar15;
                      if (pppppcVar21 != (char *****)(0xd - (uint)uStack_ac._1_1_))
                      goto LAB_0c539a24;
                      pppppcVar11 = &ppppcStack_b8;
LAB_0c539b74:
                      pppppcVar13 = (char *****)pppppcVar15[2];
                    }
                    if (pppppcVar13 == pppppcVar11) break;
                    iVar33 = FUN_0ca4ed90();
                    sVar31 = *(short *)((int)pppppcVar12 + 0xe);
                    if (iVar33 == 0) {
                      if (sVar31 != 3) goto LAB_0c5397f0;
                      break;
                    }
                  }
LAB_0c539a24:
                  pppppcVar15 = pppppcVar15 + 8;
                  if (sVar31 != 3) goto LAB_0c5397f0;
                  iVar30 = (int)*pppppcVar12 * 0x20;
                } while (pppppcVar15 != (char *****)(pppppcVar12[2] + (int)*pppppcVar12 * 8));
              }
              pppppcVar21 = (char *****)(pppppcVar12[2] + (int)*pppppcVar12 * 8);
              if (pppppcVar15 != pppppcVar21) {
                pppppcVar21 = (char *****)(uint)*(ushort *)((int)pppppcVar15 + 0x1e);
                if (pppppcVar21 == (char *****)0x4) {
                  unaff_r8 = (char *****)0x0;
                  *(char *****)(*puVar24 + 0x130) = pppppcVar15[4];
                  unaff_r9 = (char *****)FUN_0ca57fd4(*(int *)(*puVar24 + 0x130) * 0x50);
                  pppppcVar12 = unaff_r9 + 4;
                  while (pppppcVar21 = (char *****)(uint)*(ushort *)((int)pppppcVar15 + 0x1e),
                        pppppcVar21 == (char *****)0x4) {
                    if (pppppcVar15[4] <= unaff_r8) {
                      *(char ******)(*puVar24 + 0x134) = unaff_r9;
                      goto LAB_0c539b18;
                    }
                    ppppcVar7 = pppppcVar15[6];
                    FUN_0c538854(auStack_a8,ppppcVar7 + (int)unaff_r8 * 4,0x2cc2a65c);
                    pppppcVar21 = (char *****)ppppcStack_a0;
                    if (-1 < (int)auStack_a8 << 0x1f) {
                      pppppcVar21 = (char *****)(auStack_a8 + 1);
                    }
                    FUN_0ca4ee20(pppppcVar12 + -4,pppppcVar21,0xf);
                    if ((int)auStack_a8 << 0x1f < 0) {
                      FUN_0c9c1eac(ppppcStack_a0,(uint)auStack_a8 & 0xfffffffe);
                    }
                    FUN_0c538854(auStack_a8,ppppcVar7 + (int)unaff_r8 * 4,0x2cbeab10);
                    pppppcVar21 = (char *****)ppppcStack_a0;
                    if (-1 < (int)auStack_a8 << 0x1f) {
                      pppppcVar21 = (char *****)(auStack_a8 + 1);
                    }
                    FUN_0ca4ee20(pppppcVar12,pppppcVar21,0x3f);
                    if ((int)auStack_a8 << 0x1f < 0) {
                      FUN_0c9c1eac(ppppcStack_a0,(uint)auStack_a8 & 0xfffffffe);
                    }
                    unaff_r8 = (char *****)((int)unaff_r8 + 1);
                    pppppcVar12 = pppppcVar12 + 0x14;
                  }
                }
                FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
              }
              FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c539c86:
              pppppcVar15 = (char *****)auStack_a8;
              pppppcVar11 = unaff_r8;
LAB_0c539aee:
              unaff_r8 = (char *****)pppppcVar11[2];
              while (uVar35 = CONCAT44(pppppcVar12,puVar24), bVar34 = pppppcVar15 != unaff_r8,
                    unaff_r8 = pppppcVar11, bVar34) {
                iVar33 = FUN_0ca4ed90();
                sVar31 = *(short *)((int)pppppcVar12 + 0xe);
                if (iVar33 == 0) {
                  if (sVar31 != 3) goto LAB_0c53999a;
                  break;
                }
LAB_0c539aaa:
                do {
                  uVar35 = CONCAT44(pppppcVar12,puVar24);
                  unaff_r8 = unaff_r8 + 8;
                  if (sVar31 != 3) goto LAB_0c5397f0;
                  iVar30 = (int)*pppppcVar12 * 0x20;
                  if (unaff_r8 == (char *****)(pppppcVar12[2] + (int)*pppppcVar12 * 8))
                  goto LAB_0c539b0a;
LAB_0c539a7a:
                  uVar35 = CONCAT44(pppppcVar12,puVar24);
                  uVar20 = (uint)uStack_9a;
                  if (-1 < (int)(uVar20 << 0x15)) goto LAB_0c539808;
                  uVar5 = (uint)*(ushort *)((int)unaff_r8 + 0xe);
                  uVar35 = CONCAT44(pppppcVar12,puVar24);
                  if (-1 < (int)(uVar5 << 0x15)) goto LAB_0c539814;
                  pppppcVar21 = (char *****)(uVar20 & 0x1000);
                  pppppcVar15 = (char *****)ppppcStack_a0;
                  pppppcVar11 = unaff_r8;
                  if ((uStack_9a & 0x1000) == 0) {
                    auVar16 = auStack_a8;
                    if (-1 < (int)(uVar5 << 0x13)) {
                      pppppcVar21 = (char *****)*unaff_r8;
                      if (auStack_a8 == (undefined1  [4])pppppcVar21) goto LAB_0c539aee;
                      goto LAB_0c539aaa;
                    }
                  }
                  else {
                    auVar16 = (undefined1  [4])(0xd - (uint)uStack_9c._1_1_);
                    if (-1 < (int)(uVar5 << 0x13)) {
                      pppppcVar21 = (char *****)*unaff_r8;
                      if (pppppcVar21 == (char *****)(0xd - (uint)uStack_9c._1_1_))
                      goto LAB_0c539c86;
                      goto LAB_0c539aaa;
                    }
                  }
                } while ((undefined1  [4])(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd)) != auVar16);
                if ((uStack_9a & 0x1000) != 0) {
                  pppppcVar15 = (char *****)auStack_a8;
                }
              }
            }
LAB_0c539b0a:
            if (unaff_r8 != (char *****)(pppppcVar12[2] + (int)*pppppcVar12 * 8)) {
              *(undefined4 *)(*puVar24 + 0x130) = 1;
              iVar30 = FUN_0ca57fd4(*(int *)(*puVar24 + 0x130) * 0x50);
              FUN_0ca4ee20(iVar30,0x2cbee260,0xf);
              FUN_0c538854(auStack_a8,pppppcVar12,0x2ccceadc);
              pppppcVar15 = (char *****)ppppcStack_a0;
              if (-1 < (int)auStack_a8 << 0x1f) {
                pppppcVar15 = (char *****)(auStack_a8 + 1);
              }
              FUN_0ca4ee20(iVar30 + 0x10,pppppcVar15,0x3f);
              if ((int)auStack_a8 << 0x1f < 0) {
                FUN_0c9c1eac(ppppcStack_a0,(uint)auStack_a8 & 0xfffffffe);
              }
              *(int *)(*puVar24 + 0x134) = iVar30;
            }
LAB_0c539b18:
            if (uVar25 != 0) {
              FUN_0c9c1eac(iStack_dc,uStack_e4 & 0xfffffffe);
            }
            return puVar24;
          }
          unaff_r8 = unaff_r8 + 8;
          if (pppppcVar21 != (char *****)0x3) goto LAB_0c5397f0;
          pppppcVar15 = (char *****)piVar23[2];
          iVar30 = *piVar23;
        } while( true );
      }
      pcVar3 = pcStack_48 + 0x10;
      puVar4 = (undefined1 *)FUN_0c9c1e5c((uint)pcVar3 & 0xfffffff0);
      *param_1 = (uint)pcVar3 & 0xfffffff0 | 1;
      param_1[1] = (uint)pcVar19;
      param_1[2] = (uint)puVar4;
    }
    func_0x0c595c58(puVar4,pcVar27,pcVar19 + 1);
  }
  FUN_0c9c7e38(unaff_r9,&uStack_40);
  if (pcStack_30 == (char *)0x0) {
    FUN_0c9c803c(unaff_r9,param_1);
    if (pcStack_30 != (char *)0x0) {
      FUN_0c9c2adc(param_1,0x2f);
    }
    pcVar27 = pcStack_38;
    pcVar19 = pcStack_3c;
    if (-1 < (int)(uStack_40 << 0x1f)) {
      pcVar27 = (char *)((int)&uStack_40 + 1);
      pcVar19 = (char *)(uStack_40 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(param_1,pcVar27,pcVar19);
  }
  else {
    FUN_0c9c2ef4(param_1,&uStack_40);
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_38,uStack_40 & 0xfffffffe);
  }
  if (((uint)pppcVar1 & 1) != 0) {
    FUN_0c9c1eac(pcStack_44,(uint)pppcStack_4c & 0xfffffffe);
    return param_1;
  }
  return param_1;
LAB_0c539814:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c539820:
  while( true ) {
    uVar6 = (undefined4)((ulonglong)uVar35 >> 0x20);
    uVar14 = 0;
    iVar33 = 0xc53982d;
    uVar5 = FUN_0ca3dfe4(0x2cc09220,0x483);
    uVar25 = 0xc4;
    iVar22 = (int)uVar35 + 0x18;
    uVar35 = CONCAT44(uVar6,iVar22);
    if (iVar22 < 0xca) break;
    uVar10 = (uint)uStack_cc;
    uVar35 = CONCAT44(uVar6,uVar10);
    if (uVar10 < 0xc3) goto LAB_0c539774;
    uVar35 = CONCAT44(0xc5398ec,uVar10);
    uStack_70 = uVar14;
LAB_0c539850:
    piVar23 = (int *)((ulonglong)uVar35 >> 0x20);
    pppppcVar15 = (char *****)piVar23[2];
    iVar30 = *piVar23;
LAB_0c539856:
    piVar26 = (int *)((ulonglong)uVar35 >> 0x20);
    piVar23 = (int *)uVar35;
    if (unaff_r8 == pppppcVar15 + iVar30 * 8) {
      uVar6 = 0x2cc2a63c;
    }
    else {
      uVar6 = 0x2cc2a628;
    }
    uVar2 = FUN_0c538ce4(piVar26,uVar6);
    *(undefined1 *)(*piVar23 + 0x124) = uVar2;
    uVar2 = FUN_0c538ce4(piVar26,0x2cc2a648);
    *(undefined1 *)(*piVar23 + 0x125) = uVar2;
    uVar2 = FUN_0c538ce4(piVar26,0x2cbf715c);
    *(undefined1 *)(*piVar23 + 0x126) = uVar2;
    iVar33 = *piVar23;
    FUN_0c538854(auStack_a8,piVar26,0x2cc2a654);
    pppppcVar15 = (char *****)ppppcStack_a0;
    if (-1 < (int)auStack_a8 << 0x1f) {
      pppppcVar15 = (char *****)(auStack_a8 + 1);
    }
    FUN_0ca4ee20(iVar33 + 0x148,pppppcVar15,0x3f);
    if ((int)auStack_a8 << 0x1f < 0) {
      FUN_0c9c1eac(ppppcStack_a0,(uint)auStack_a8 & 0xfffffffe);
    }
    unaff_r8 = (char *****)0x2cc2a634;
    *(undefined1 *)(*piVar23 + 0x187) = 0;
    pcVar27 = (char *)0x2cc2a634;
    do {
      pcVar19 = pcVar27;
      pcVar27 = pcVar19 + 1;
    } while (*pcVar27 != '\0');
    pppcStack_c8 = (char ***)(pcVar19 + -0x2cc2a633);
    uVar20 = 0x405;
    uStack_bc = 0;
    ppppcStack_c0 = (char ****)0x2cc2a634;
    uStack_ba = 0x405;
    uStack_c4 = 0;
    if (*(short *)((int)piVar26 + 0xe) == 3) goto code_r0x0c5398ee;
  }
  bVar8 = (byte)(uVar5 >> 5);
code_r0x0c539752:
  bVar17 = (byte)uVar20;
  if (unaff_r9 < (char *****)0x6) {
    bVar17 = bVar8 - 0x37 | bVar17;
  }
LAB_0c539658:
  uVar20 = uVar14 >> 1;
  uVar14 = uVar14 + 2;
  *(byte *)(iVar33 + uVar20) = bVar17;
  if (uVar14 < uVar5) goto LAB_0c539664;
  goto LAB_0c5396a4;
LAB_0c539774:
  uStack_e0 = uVar5 >> 1;
  iVar30 = (int)&uStack_e4 + 1;
  goto LAB_0c53964a;
code_r0x0c5398ee:
  pppppcVar15 = (char *****)piVar26[2];
  iVar30 = *piVar26;
  unaff_r9 = pppppcVar15;
  while( true ) {
    if (unaff_r9 == pppppcVar15 + iVar30 * 8) goto LAB_0c5399b6;
    uVar20 = (uint)uStack_ba;
    if (-1 < (int)(uVar20 << 0x15)) goto LAB_0c539808;
    uVar5 = (uint)*(ushort *)((int)unaff_r9 + 0xe);
    if (-1 < (int)(uVar5 << 0x15)) break;
    pppppcVar21 = (char *****)ppppcStack_c0;
    if ((uStack_ba & 0x1000) == 0) {
      ppppcVar7 = (char ****)pppcStack_c8;
      if ((int)(uVar5 << 0x13) < 0) goto LAB_0c53997e;
      if ((char ****)pppcStack_c8 == *unaff_r9) goto LAB_0c53992a;
LAB_0c53996a:
      unaff_r9 = unaff_r9 + 8;
    }
    else {
      ppppcVar7 = (char ****)(0xd - (uint)uStack_bc._1_1_);
      if ((int)(uVar5 << 0x13) < 0) {
LAB_0c53997e:
        if ((char ****)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd)) != ppppcVar7) goto LAB_0c53996a;
        pppppcVar12 = unaff_r9;
        if ((uStack_ba & 0x1000) != 0) {
          pppppcVar21 = (char *****)&pppcStack_c8;
        }
      }
      else {
        if (ppppcVar7 != *unaff_r9) goto LAB_0c53996a;
        pppppcVar21 = (char *****)&pppcStack_c8;
LAB_0c53992a:
        pppppcVar12 = (char *****)unaff_r9[2];
      }
      if (pppppcVar21 == pppppcVar12) goto LAB_0c5399b6;
      iVar33 = FUN_0ca4ed90(pppppcVar21,pppppcVar12,ppppcVar7);
      if (iVar33 == 0) goto LAB_0c5399a6;
      unaff_r9 = unaff_r9 + 8;
      if (*(short *)((int)piVar26 + 0xe) != 3) goto LAB_0c5397f0;
      pppppcVar15 = (char *****)piVar26[2];
      iVar30 = *piVar26;
    }
  }
  goto LAB_0c539814;
LAB_0c539808:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
  goto LAB_0c539814;
LAB_0c5397f0:
  pppppcVar15 = (char *****)0x0;
  ppppcVar7 = (char ****)FUN_0ca3dfe4(0x2cc09220,0x43d);
  pppppcVar11 = unaff_r8;
LAB_0c5397fc:
  pppppcVar12 = (char *****)ppppcStack_d0;
  unaff_r8 = pppppcVar11;
  if (pppppcVar21 != (char *****)0x0) {
    pppppcVar12 = (char *****)&pppcStack_d8;
  }
  goto LAB_0c539790;
}


