// FUN_0c522ef4 @ 0xc522ef4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c522ef4(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  ushort uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  byte **ppbVar17;
  uint *puVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  char *unaff_r5;
  char *pcVar22;
  undefined4 *puVar23;
  uint *puVar24;
  uint uVar25;
  char *unaff_r8;
  char *pcVar26;
  char *pcVar27;
  char *pcVar28;
  undefined4 uVar29;
  bool bVar30;
  undefined8 uVar31;
  byte *pbStack_f0;
  undefined4 uStack_ec;
  byte *pbStack_e8;
  undefined2 uStack_e4;
  ushort uStack_e2;
  int *piStack_dc;
  uint *puStack_d8;
  uint *puStack_d4;
  undefined1 *puStack_d0;
  char *pcStack_cc;
  char *pcStack_c8;
  undefined4 uStack_c4;
  uint auStack_c0 [2];
  uint *puStack_b8;
  undefined2 uStack_b4;
  ushort uStack_b2;
  char *pcStack_ac;
  char *pcStack_a8;
  undefined4 *puStack_a4;
  uint *puStack_a0;
  undefined4 uStack_9c;
  char *pcStack_98;
  char *pcStack_94;
  char *pcStack_90;
  uint uStack_88;
  int iStack_84;
  char *pcStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  char *pcStack_74;
  undefined4 uStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  char *pcStack_60;
  char *pcStack_5c;
  undefined4 uStack_58;
  char *pcStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  char *pcStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  
  pcVar26 = (char *)(param_1 + 4);
  FUN_0c9c803c(&puStack_78,pcVar26);
  pcVar22 = pcStack_74;
  puVar23 = puStack_78;
  if ((char *)0xffffffef < pcStack_74) goto LAB_0c5239b6;
  if (pcStack_74 < (char *)0xb) {
    uStack_34 = (char *)CONCAT31(uStack_34._1_3_,(char)((int)pcStack_74 << 1));
    pcVar12 = (char *)((int)&uStack_34 + 1);
    if (pcStack_74 != (char *)0x0) goto LAB_0c523722;
  }
  else {
    pcVar2 = pcStack_74 + 0x10;
    pcVar12 = (char *)FUN_0c9c1e5c((uint)pcVar2 & 0xfffffff0);
    pcStack_30 = pcVar22;
    unaff_r5 = (char *)((uint)pcVar2 & 0xfffffff0 | 1);
    uStack_34 = unaff_r5;
    pcStack_2c = pcVar12;
LAB_0c523722:
    pcVar12 = (char *)func_0x0c595c58(pcVar12,puStack_78,pcVar22);
  }
  pcVar12[(int)pcVar22] = '\0';
  pcVar12 = pcStack_2c;
  pcVar22 = pcStack_30;
  puVar23 = &uStack_34;
  uStack_64 = uStack_34;
  pcStack_60 = pcStack_30;
  pcStack_5c = pcStack_2c;
  param_4 = (char *)((int)uStack_34 << 0x1f);
  if ((int)param_4 < 0) {
    if (pcStack_30 < (char *)0xb) {
      uStack_70 = (char *)CONCAT31(uStack_70._1_3_,(char)((int)pcStack_30 << 1));
      pcVar2 = (char *)((int)&uStack_70 + 1);
    }
    else {
      unaff_r8 = pcStack_2c;
      if ((char *)0xffffffef < pcStack_30) {
LAB_0c5239b6:
        uVar29 = 0xc5239bb;
        uVar31 = FUN_0ca47fd4();
        puStack_b8 = (uint *)((ulonglong)uVar31 >> 0x20);
        piVar3 = (int *)uVar31;
        *(char **)unaff_r5 = param_4;
        *(char **)(unaff_r5 + 4) = pcVar22;
        *(char **)(unaff_r5 + 8) = unaff_r5;
        *(undefined4 **)(unaff_r5 + 0xc) = puVar23;
        auStack_c0[0] = (uint)(byte)*puStack_b8;
        puVar18 = puStack_b8;
        if (auStack_c0[0] != 0) {
          do {
            puVar18 = (uint *)((int)puVar18 + 1);
          } while (*(byte *)puVar18 != 0);
          auStack_c0[0] = (int)puVar18 - (int)puStack_b8;
        }
        puVar18 = (uint *)0x405;
        uStack_b4 = 0;
        auStack_c0[1] = 0;
        uStack_b2 = 0x405;
        pcStack_ac = pcVar22;
        pcStack_a8 = unaff_r5;
        puStack_a4 = puVar23;
        puStack_a0 = &uStack_88;
        uStack_9c = uVar29;
        if (*(short *)((int)piVar3 + 0xe) != 3) {
LAB_0c523a8a:
          FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c523a94:
          puVar24 = (uint *)piVar3[2];
          iVar4 = *piVar3;
LAB_0c523a98:
          puVar18 = (uint *)((int)puVar18 - (int)(puVar24 + iVar4 * 8));
          if (puVar18 != (uint *)0x0) {
            puVar18 = (uint *)0x1;
          }
          return puVar18;
        }
        puVar24 = (uint *)piVar3[2];
        iVar4 = *piVar3;
        puVar18 = puVar24;
LAB_0c5239f4:
        if (puVar18 == puVar24 + iVar4 * 8) goto LAB_0c523a98;
        if ((uStack_b2 & 0x400) == 0) {
          FUN_0ca3dfe4(0x2cc09220,0x7c9);
        }
        else {
          uVar1 = *(ushort *)((int)puVar18 + 0xe);
          if ((uVar1 & 0x400) != 0) {
            uVar14 = uStack_b2 & 0x1000;
            if ((uStack_b2 & 0x1000) == 0) {
              uVar16 = auStack_c0[0];
              if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c523a1c;
              puVar15 = puStack_b8;
              if (auStack_c0[0] == *puVar18) goto LAB_0c523a32;
            }
            else {
              uVar16 = 0xd - uStack_b4._1_1_;
              if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c523a1c:
                puVar7 = puVar18;
                if (0xd - *(byte *)((int)puVar18 + 0xd) == uVar16) {
                  while( true ) {
                    puVar15 = auStack_c0;
                    puVar18 = puVar7;
                    if (uVar14 == 0) {
                      puVar15 = puStack_b8;
                    }
LAB_0c523a34:
                    if (puVar15 == puVar7) goto LAB_0c523a98;
                    pbVar5 = (byte *)FUN_0ca4ed90(puVar15);
                    uVar14 = (uint)*(ushort *)((int)piVar3 + 0xe);
                    if (pbVar5 == (byte *)0x0) break;
                    puVar7 = puVar18 + 8;
                    if (uVar14 == 3) goto code_r0x0c523a4c;
                    iVar4 = FUN_0ca3dfe4(0x2cc09220,0x43d,0);
                  }
                  if (uVar14 == 3) goto LAB_0c523a94;
                  uVar29 = 0xc523abf;
                  uVar31 = FUN_0ca3dfe4(0x2cc09220,0x437);
                  piVar8 = (int *)((ulonglong)uVar31 >> 0x20);
                  puVar15 = (uint *)uVar31;
                  pbStack_f0 = (byte *)(uint)*pbVar5;
                  pbVar20 = pbVar5;
                  if (pbStack_f0 != (byte *)0x0) {
                    do {
                      pbVar20 = pbVar20 + 1;
                    } while (*pbVar20 != 0);
                    pbStack_f0 = pbVar20 + -(int)pbVar5;
                  }
                  uStack_e4 = 0;
                  uStack_ec = 0;
                  uStack_e2 = 0x405;
                  pbVar20 = pbStack_f0;
                  pbStack_e8 = pbVar5;
                  piStack_dc = piVar3;
                  puStack_d8 = puVar18;
                  puStack_d4 = puVar24;
                  puStack_d0 = (undefined1 *)auStack_c0;
                  pcStack_cc = unaff_r8;
                  pcStack_c8 = pcVar26;
                  uStack_c4 = uVar29;
                  uStack_40 = pbVar5;
                  if (*(short *)((int)piVar8 + 0xe) != 3) {
LAB_0c523b9c:
                    FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c523ba6:
                    pbVar6 = (byte *)piVar8[2];
                    iVar4 = *piVar8;
LAB_0c523bac:
                    if (pbVar20 == pbVar6 + iVar4 * 0x20) {
LAB_0c523bea:
                      *(undefined2 *)puVar15 = 0;
                      return puVar15;
                    }
                    iVar4 = FUN_0c384214(piVar8,pbVar5);
                    if ((int)((uint)*(ushort *)(iVar4 + 0xe) << 0x15) < 0) {
                      if (-1 < (int)((uint)*(ushort *)(iVar4 + 0xe) << 0x13)) {
                        iVar4 = *(int *)(iVar4 + 8);
                      }
                      uVar14 = func_0x0c5975d8(iVar4);
                      if (uVar14 < 0xb) {
                        uVar16 = (int)puVar15 + 1;
                        *(char *)puVar15 = (char)(uVar14 << 1);
                        if (uVar14 == 0) goto LAB_0c523c18;
                      }
                      else {
                        uVar25 = uVar14 + 0x10 & 0xfffffff0;
                        uVar16 = FUN_0c9c1e5c(uVar25);
                        *puVar15 = uVar25 | 1;
                        puVar15[1] = uVar14;
                        puVar15[2] = uVar16;
                      }
                      uVar16 = func_0x0c595c58(uVar16,iVar4,uVar14);
LAB_0c523c18:
                      *(undefined1 *)(uVar16 + uVar14) = 0;
                      return puVar15;
                    }
                    if (uVar14 == 0) goto LAB_0c523bea;
                    pbVar5 = (byte *)func_0x0c5975d8(uVar14);
                    pbVar20 = pbVar5;
                    if ((byte *)0xa < pbVar5) goto LAB_0c523c2e;
                    uVar16 = (int)puVar15 + 1;
                    *(char *)puVar15 = (char)((int)pbVar5 << 1);
                    if (pbVar5 == (byte *)0x0) goto LAB_0c523bde;
LAB_0c523c4a:
                    uVar16 = func_0x0c595c58(uVar16,uVar14,pbVar5);
LAB_0c523bde:
                    pbVar5[uVar16] = 0;
                    return puVar15;
                  }
                  pbVar6 = (byte *)piVar8[2];
                  iVar4 = *piVar8;
                  pbVar20 = pbVar6;
                  puStack_d0 = (undefined1 *)auStack_c0;
LAB_0c523b04:
                  do {
                    if (pbVar20 == pbVar6 + iVar4 * 0x20) goto LAB_0c523bac;
                    if ((uStack_e2 & 0x400) == 0) {
                      FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c523b92:
                      FUN_0ca3dfe4(0x2cc09220,0x7ca);
                      goto LAB_0c523b9c;
                    }
                    uVar1 = *(ushort *)(pbVar20 + 0xe);
                    if ((uVar1 & 0x400) == 0) goto LAB_0c523b92;
                    uVar16 = uStack_e2 & 0x1000;
                    if ((uStack_e2 & 0x1000) != 0) {
                      pbVar10 = (byte *)(0xd - (uint)uStack_e4._1_1_);
                      if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c523b2c;
                      ppbVar17 = &pbStack_f0;
                      if ((byte *)(0xd - (uint)uStack_e4._1_1_) == *(byte **)pbVar20)
                      goto LAB_0c523b42;
LAB_0c523b36:
                      pbVar20 = pbVar20 + 0x20;
                      goto LAB_0c523b04;
                    }
                    pbVar10 = pbStack_f0;
                    if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c523b2c:
                      pbVar21 = pbVar20;
                      if ((byte *)(0xd - (uint)pbVar20[0xd]) == pbVar10) goto LAB_0c523b80;
                      goto LAB_0c523b36;
                    }
                    ppbVar17 = (byte **)pbStack_e8;
                    if (pbStack_f0 != *(byte **)pbVar20) goto LAB_0c523b36;
LAB_0c523b42:
                    pbVar21 = *(byte **)(pbVar20 + 8);
LAB_0c523b44:
                    if (ppbVar17 == (byte **)pbVar21) goto LAB_0c523bac;
                    iVar19 = FUN_0ca4ed90(ppbVar17);
                    uVar16 = (uint)*(ushort *)((int)piVar8 + 0xe);
                    if (iVar19 == 0) {
                      if (uVar16 == 3) goto LAB_0c523ba6;
                      pbVar5 = (byte *)FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c523c2e:
                      uVar16 = FUN_0c9c1e5c((uint)(pbVar5 + 0x10) & 0xfffffff0);
                      *puVar15 = (uint)(pbVar5 + 0x10) & 0xfffffff0 | 1;
                      puVar15[1] = (uint)pbVar20;
                      puVar15[2] = uVar16;
                      pbVar5 = pbVar20;
                      goto LAB_0c523c4a;
                    }
                    pbVar21 = pbVar20 + 0x20;
                    if (uVar16 != 3) {
                      pbVar6 = (byte *)FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c523b80:
                      ppbVar17 = &pbStack_f0;
                      pbVar20 = pbVar21;
                      if (uVar16 == 0) {
                        ppbVar17 = (byte **)pbStack_e8;
                      }
                      goto LAB_0c523b44;
                    }
                    pbVar6 = (byte *)piVar8[2];
                    iVar4 = *piVar8;
                    pbVar20 = pbVar21;
                  } while( true );
                }
              }
              else {
                puVar15 = auStack_c0;
                if (*puVar18 == 0xd - uStack_b4._1_1_) {
LAB_0c523a32:
                  puVar7 = (uint *)puVar18[2];
                  goto LAB_0c523a34;
                }
              }
            }
            puVar18 = puVar18 + 8;
            goto LAB_0c5239f4;
          }
        }
        FUN_0ca3dfe4(0x2cc09220,0x7ca);
        goto LAB_0c523a8a;
      }
      pcVar11 = pcStack_30 + 0x10;
      pcVar2 = (char *)FUN_0c9c1e5c((uint)pcVar11 & 0xfffffff0);
      uStack_70 = (char *)((uint)pcVar11 & 0xfffffff0 | 1);
      pcStack_6c = pcVar22;
      pcStack_68 = pcVar2;
    }
    func_0x0c595c58(pcVar2,pcVar12,pcVar22 + 1);
    FUN_0c9c1eac(pcVar12,(uint)uStack_64 & 0xfffffffe);
  }
  else {
    uStack_70 = uStack_34;
    pcStack_6c = pcStack_30;
    pcStack_68 = pcStack_2c;
  }
  if ((int)uStack_70 << 0x1f < 0) {
    if (pcStack_6c != (char *)0x0) {
      if (pcStack_6c == (char *)0x1) {
LAB_0c5232f6:
        pcStack_98 = (char *)0x1;
        iVar4 = FUN_0c9c2e88(&uStack_70,0,0xffffffff,0x2cc774f8);
        if (iVar4 == 0) goto LAB_0c523310;
        if (-1 < (int)uStack_70 << 0x1f) goto LAB_0c5235d0;
      }
      pcVar22 = pcStack_6c;
      if (pcStack_6c == (char *)0x2) goto LAB_0c5235da;
LAB_0c522f70:
      if (*(char *)(param_1 + 0x10) == '\0') goto LAB_0c5235fc;
      goto LAB_0c522f7a;
    }
LAB_0c523310:
    FUN_0c521604(param_1,0x2cc28b8c);
  }
  else {
    if ((byte)uStack_70 >> 1 == 0) goto LAB_0c523310;
    if ((byte)uStack_70 >> 1 == 1) goto LAB_0c5232f6;
LAB_0c5235d0:
    pcVar22 = (char *)((uint)uStack_70 >> 1 & 0x7f);
    if (pcVar22 != (char *)0x2) goto LAB_0c522f70;
LAB_0c5235da:
    pcStack_98 = pcVar22;
    iVar4 = FUN_0c9c2e88(&uStack_70,0,0xffffffff,0x2cbc9d20);
    if (iVar4 == 0) goto LAB_0c523310;
    if (*(char *)(param_1 + 0x10) != '\0') {
LAB_0c522f7a:
      unaff_r8 = (char *)&uStack_40;
      (**(code **)(**(int **)(param_1 + 0x14) + 8))(*(int **)(param_1 + 0x14),param_1);
      puStack_7c = (undefined4 *)0x2cdba3c4;
      iStack_84 = param_1;
      pcStack_80 = pcVar26;
LAB_0c522f92:
      do {
        uStack_40 = (byte *)0x0;
        pcStack_3c = (char *)0x0;
        puVar9 = puStack_7c + 1;
        unaff_r5 = (char *)*puStack_7c;
        pcStack_38 = (char *)0x0;
        pcVar22 = (char *)0x2cbbc578;
        do {
          pcVar12 = pcVar22;
          pcVar22 = pcVar12 + 1;
        } while (*pcVar22 != '\0');
        pcVar26 = pcVar12 + -0x2cbbc577;
        puStack_7c = puVar9;
        pcVar2 = pcStack_3c;
        if (pcVar26 != (char *)0x0) {
          if (((char *)((int)&uStack_40 + 1) < (char *)0x2cbbc579) &&
             (param_4 = (char *)((int)&uStack_40 + 2), (char *)0x2cbbc578 < param_4)) {
            if ((char *)0xffffffef < pcVar26) goto LAB_0c5239b6;
            if (pcVar26 < (char *)0xb) {
              pcVar26 = (char *)((int)pcVar26 * 2);
              uStack_34 = (char *)CONCAT31(uStack_34._1_3_,(char)pcVar26);
              pcVar2 = (char *)((int)&uStack_34 + 1);
            }
            else {
              pcVar2 = (char *)FUN_0c9c1e5c((uint)(pcVar12 + -0x2cbbc567) & 0xfffffff0);
              uStack_34 = (char *)((uint)(pcVar12 + -0x2cbbc567) & 0xfffffff0 | 1);
              pcStack_30 = pcVar26;
              pcStack_2c = pcVar2;
            }
            pcVar11 = (char *)0x2cbbc578;
            if (pcVar22 != (char *)0x2cbbc578) {
              pcVar27 = pcVar12 + -0x2cbbc577;
              pcVar28 = pcVar2;
              if ((pcVar12 + -0x2cbbc578 < (char *)0x6) || (pcVar2 + -0x2cbbc579 < (char *)0x3)) {
                do {
                  pcVar12 = pcVar11 + 1;
                  *pcVar28 = *pcVar11;
                  pcVar28 = pcVar28 + 1;
                  pcVar11 = pcVar12;
                } while (pcVar22 != pcVar12);
              }
              else {
                pcVar26 = (char *)((uint)pcVar27 & 0xfffffffc);
                pcVar12 = pcVar2;
                do {
                  pcVar28 = pcVar12;
                  pcVar12 = pcVar28 + 4;
                  *(undefined4 *)pcVar28 = *(undefined4 *)pcVar11;
                  pcVar11 = pcVar11 + 4;
                } while (pcVar12 != pcVar2 + (int)pcVar26);
                if (((pcVar27 != pcVar26) &&
                    (*pcVar12 = *(char *)(((uint)pcVar27 & 0xfffffffc) + 0x2cbbc578),
                    pcVar22 != pcVar26 + 0x2cbbc579)) &&
                   (pcVar28[5] = pcVar26[0x2cbbc579], pcVar22 != pcVar26 + 0x2cbbc57a)) {
                  pcVar28[6] = pcVar26[0x2cbbc57a];
                }
              }
              pcVar2 = pcVar2 + (int)pcVar27;
            }
            *pcVar2 = '\0';
            pcVar22 = pcStack_2c;
            pcVar12 = pcStack_30;
            if (-1 < (int)uStack_34 << 0x1f) {
              pcVar22 = (char *)((int)&uStack_34 + 1);
              pcVar12 = (char *)((uint)uStack_34 >> 1 & 0x7f);
            }
            FUN_0c9c25bc(unaff_r8,pcVar22,pcVar12);
            pcVar2 = pcStack_3c;
            if ((int)uStack_34 << 0x1f < 0) {
              FUN_0c9c1eac(pcStack_2c,(uint)uStack_34 & 0xfffffffe);
              pcVar2 = pcStack_3c;
            }
          }
          else {
            if (pcVar26 < (char *)0xb) {
LAB_0c52344c:
              pcVar2 = (char *)((int)&uStack_40 + 1);
            }
            else {
              pcStack_94 = (char *)0x0;
              pcStack_90 = (char *)0x0;
              pcStack_98 = (char *)0x0;
              FUN_0c9c2924(unaff_r8,10,pcVar12 + -0x2cbbc581);
              pcVar2 = pcStack_38;
              if (-1 < (int)uStack_40 << 0x1f) goto LAB_0c52344c;
            }
            pcStack_3c = (char *)0x0;
            pcVar11 = (char *)0x2cbbc578;
            if (pcVar22 != (char *)0x2cbbc578) {
              pcVar27 = pcVar12 + -0x2cbbc577;
              pcVar28 = pcVar2;
              if ((pcVar12 + -0x2cbbc578 < (char *)0x6) || (pcVar2 + -0x2cbbc579 < (char *)0x3)) {
                do {
                  pcVar12 = pcVar11 + 1;
                  *pcVar28 = *pcVar11;
                  pcVar28 = pcVar28 + 1;
                  pcVar11 = pcVar12;
                } while (pcVar22 != pcVar12);
              }
              else {
                pcVar28 = (char *)((uint)pcVar27 & 0xfffffffc);
                uStack_88 = (uint)pcVar27 >> 2;
                pcVar12 = pcVar2;
                do {
                  pcVar13 = pcVar12;
                  pcVar12 = pcVar13 + 4;
                  *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
                  pcVar11 = pcVar11 + 4;
                } while (pcVar12 != pcVar2 + (int)pcVar28);
                if (((pcVar27 != pcVar28) &&
                    (*pcVar12 = *(char *)(uStack_88 * 4 + 0x2cbbc578),
                    pcVar22 != pcVar28 + 0x2cbbc579)) &&
                   (pcVar13[5] = pcVar28[0x2cbbc579], pcVar22 != pcVar28 + 0x2cbbc57a)) {
                  pcVar13[6] = pcVar28[0x2cbbc57a];
                }
              }
              pcVar2 = pcVar2 + (int)pcVar27;
            }
            *pcVar2 = '\0';
            pcVar2 = pcVar26;
            if (-1 < (int)uStack_40 << 0x1f) {
              pcVar26 = (char *)((int)pcVar26 * 2);
              uStack_40 = (byte *)CONCAT31(uStack_40._1_3_,(char)pcVar26);
              pcVar2 = pcStack_3c;
            }
          }
        }
        pcStack_3c = pcVar2;
        uStack_4c = 0;
        pcStack_48 = (char *)0x0;
        pcStack_44 = (char *)0x0;
        pcVar22 = unaff_r5;
        if (*unaff_r5 == '\0') {
LAB_0c5230e8:
          param_4 = (char *)((uint)uStack_40 & 0xff);
          if (-1 < (int)param_4 << 0x1f) goto LAB_0c5230f2;
LAB_0c5233c2:
          pcVar2 = pcStack_38;
          pcVar12 = pcStack_3c;
          pcVar22 = pcStack_3c;
          if (pcStack_3c < (char *)0xb) {
            uStack_34 = (char *)CONCAT31(uStack_34._1_3_,(char)((int)pcStack_3c << 1));
            pcVar11 = (char *)((int)&uStack_34 + 1);
          }
          else {
            unaff_r5 = pcStack_38;
            if ((char *)0xffffffef < pcStack_3c) goto LAB_0c5239b6;
            pcVar26 = (char *)((uint)(pcStack_3c + 0x10) & 0xfffffff0);
            pcVar11 = (char *)FUN_0c9c1e5c(pcVar26);
            uStack_34 = (char *)((uint)pcVar26 | 1);
            pcStack_30 = pcVar22;
            pcStack_2c = pcVar11;
          }
          pcVar12 = pcVar12 + 1;
          func_0x0c595c58(pcVar11,pcVar2);
        }
        else {
          do {
            pcVar22 = pcVar22 + 1;
          } while (*pcVar22 != '\0');
          pcVar26 = pcVar22 + -(int)unaff_r5;
          if (pcVar26 == (char *)0x0) goto LAB_0c5230e8;
          if (((char *)((int)&uStack_4c + 1) <= unaff_r5) &&
             (param_4 = (char *)((int)&uStack_4c + 2), unaff_r5 < param_4)) {
            if (pcVar26 < (char *)0xfffffff0) {
              if (pcVar26 < (char *)0xb) {
                uStack_34 = (char *)CONCAT31(uStack_34._1_3_,(char)pcVar26 * '\x02');
                pcVar12 = (char *)((int)&uStack_34 + 1);
              }
              else {
                pcVar12 = (char *)FUN_0c9c1e5c((uint)(pcVar26 + 0x10) & 0xfffffff0);
                uStack_34 = (char *)((uint)(pcVar26 + 0x10) & 0xfffffff0 | 1);
                pcStack_30 = pcVar26;
                pcStack_2c = pcVar12;
              }
              pcVar2 = pcVar12;
              if (unaff_r5 != pcVar22) {
                if ((pcVar26 + -1 < (char *)0x6) || ((uint)((int)pcVar12 - (int)(unaff_r5 + 1)) < 3)
                   ) {
                  pcVar22 = unaff_r5 + -1;
                  pcVar2 = pcVar12 + (int)pcVar26;
                  do {
                    pcVar22 = pcVar22 + 1;
                    pcVar11 = pcVar12 + 1;
                    *pcVar12 = *pcVar22;
                    pcVar12 = pcVar11;
                  } while (pcVar11 != pcVar2);
                }
                else {
                  pcVar2 = (char *)((uint)pcVar26 & 0xfffffffc);
                  pcVar27 = pcVar2 + (int)pcVar12;
                  pcVar11 = unaff_r5;
                  pcVar28 = pcVar12;
                  do {
                    pcVar13 = pcVar28 + 4;
                    *(undefined4 *)pcVar28 = *(undefined4 *)pcVar11;
                    pcVar11 = pcVar11 + 4;
                    pcVar28 = pcVar13;
                  } while (pcVar27 != pcVar13);
                  pcVar11 = unaff_r5 + (int)pcVar2;
                  if (pcVar2 == pcVar26) {
                    pcVar2 = pcVar2 + (int)pcVar12;
                  }
                  else {
                    *pcVar27 = unaff_r5[(uint)pcVar26 & 0xfffffffc];
                    if ((pcVar22 == pcVar11 + 1) ||
                       (pcVar27[1] = pcVar11[1], pcVar22 == pcVar11 + 2)) {
                      pcVar2 = pcVar12 + (int)pcVar26;
                    }
                    else {
                      pcVar2 = pcVar12 + (int)pcVar26;
                      pcVar27[2] = pcVar11[2];
                    }
                  }
                }
              }
              *pcVar2 = '\0';
              pcVar22 = pcStack_2c;
              pcVar12 = pcStack_30;
              if (-1 < (int)uStack_34 << 0x1f) {
                pcVar22 = (char *)((int)&uStack_34 + 1);
                pcVar12 = (char *)((uint)uStack_34 >> 1 & 0x7f);
              }
              FUN_0c9c25bc(&uStack_4c,pcVar22,pcVar12);
              if ((int)uStack_34 << 0x1f < 0) {
                FUN_0c9c1eac(pcStack_2c,(uint)uStack_34 & 0xfffffffe);
              }
              goto LAB_0c5230e8;
            }
            goto LAB_0c5239b6;
          }
          if (pcVar26 < (char *)0xb) {
LAB_0c52334e:
            pcVar12 = (char *)((int)&uStack_4c + 1);
          }
          else {
            pcStack_94 = (char *)0x0;
            pcStack_90 = (char *)0x0;
            pcStack_98 = (char *)0x0;
            FUN_0c9c2924(&uStack_4c,10,pcVar26 + -10);
            pcVar12 = pcStack_44;
            if (-1 < (int)(uStack_4c << 0x1f)) goto LAB_0c52334e;
          }
          pcStack_48 = (char *)0x0;
          pcVar2 = pcVar12;
          if (unaff_r5 != pcVar22) {
            if ((pcVar26 + -1 < (char *)0x6) || ((uint)((int)pcVar12 - (int)(unaff_r5 + 1)) < 3)) {
              pcVar22 = unaff_r5 + -1;
              pcVar2 = pcVar12 + (int)pcVar26;
              do {
                pcVar22 = pcVar22 + 1;
                pcVar11 = pcVar12 + 1;
                *pcVar12 = *pcVar22;
                pcVar12 = pcVar11;
              } while (pcVar2 != pcVar11);
            }
            else {
              pcVar28 = (char *)((uint)pcVar26 & 0xfffffffc);
              pcVar2 = unaff_r5;
              pcVar11 = pcVar12;
              do {
                pcVar27 = pcVar11;
                pcVar11 = pcVar27 + 4;
                *(undefined4 *)pcVar27 = *(undefined4 *)pcVar2;
                pcVar2 = pcVar2 + 4;
              } while (pcVar11 != pcVar12 + (int)pcVar28);
              pcVar2 = unaff_r5 + (int)pcVar28;
              if ((pcVar26 != pcVar28) &&
                 (*pcVar11 = unaff_r5[(uint)pcVar26 & 0xfffffffc], pcVar22 != pcVar2 + 1)) {
                pcVar27[5] = pcVar2[1];
                pcVar11 = pcVar2 + 2;
                if (pcVar22 != pcVar11) {
                  pcVar2 = (char *)(uint)(byte)pcVar2[2];
                }
                if (pcVar22 != pcVar11) {
                  pcVar27[6] = (char)pcVar2;
                }
              }
              pcVar2 = pcVar12 + (int)pcVar26;
            }
          }
          *pcVar2 = '\0';
          param_4 = (char *)((uint)uStack_40 & 0xff);
          pcVar22 = pcVar26;
          if (-1 < (int)(uStack_4c << 0x1f)) {
            pcVar26 = (char *)((int)pcVar26 * 2);
            uStack_4c = CONCAT31(uStack_4c._1_3_,(char)pcVar26);
            pcVar22 = pcStack_48;
          }
          pcStack_48 = pcVar22;
          if ((int)param_4 << 0x1f < 0) goto LAB_0c5233c2;
LAB_0c5230f2:
          uStack_34 = (char *)uStack_40;
          pcStack_30 = pcStack_3c;
          pcStack_2c = pcStack_38;
          pcVar12 = pcStack_38;
        }
        FUN_0c9c7e38(&uStack_58,&uStack_4c);
        if (pcStack_54 == (char *)0x0) {
          FUN_0c9c803c(&uStack_58,puVar23);
          if (pcStack_54 != (char *)0x0) {
            FUN_0c9c2adc(puVar23,0x2f);
          }
          pcVar22 = pcStack_44;
          pcVar12 = pcStack_48;
          if (-1 < (int)(uStack_4c << 0x1f)) {
            pcVar22 = (char *)((int)&uStack_4c + 1);
            pcVar12 = (char *)(uStack_4c >> 1 & 0x7f);
          }
          FUN_0c9c25bc(puVar23,pcVar22);
        }
        else {
          FUN_0c9c2ef4(puVar23,&uStack_4c);
        }
        pcVar2 = (char *)((uint)uStack_70 & 0xff);
        uStack_58 = 0;
        pcStack_54 = (char *)0x0;
        bVar30 = -1 < (int)pcVar2 << 0x1f;
        if (bVar30) {
          pcVar2 = (char *)((uint)uStack_70 >> 1 & 0x7f);
        }
        pcStack_50 = (char *)0x0;
        pcVar22 = pcStack_68;
        unaff_r5 = pcStack_6c;
        if (bVar30) {
          pcVar22 = (char *)((int)&uStack_70 + 1);
          unaff_r5 = pcVar2;
        }
        if (unaff_r5 == (char *)0x0) {
LAB_0c5231da:
          param_4 = (char *)((uint)uStack_34 & 0xff);
          if (-1 < (int)param_4 << 0x1f) goto LAB_0c5231e4;
LAB_0c523428:
          pcVar12 = pcStack_2c;
          pcVar22 = pcStack_30;
          if (pcStack_30 < (char *)0xb) {
            uStack_64 = (char *)CONCAT31(uStack_64._1_3_,(char)((int)pcStack_30 << 1));
            pcVar26 = (char *)((int)&uStack_64 + 1);
          }
          else {
            unaff_r5 = pcStack_2c;
            if ((char *)0xffffffef < pcStack_30) goto LAB_0c5239b6;
            pcVar2 = pcStack_30 + 0x10;
            pcVar26 = (char *)FUN_0c9c1e5c((uint)pcVar2 & 0xfffffff0);
            uStack_64 = (char *)((uint)pcVar2 & 0xfffffff0 | 1);
            pcStack_60 = pcVar22;
            pcStack_5c = pcVar26;
          }
          func_0x0c595c58(pcVar26,pcVar12,pcVar22 + 1);
        }
        else {
          pcVar2 = (char *)((int)&uStack_58 + 1);
          pcVar26 = pcVar22 + (int)unaff_r5;
          if ((pcVar2 <= pcVar22) && (param_4 = (char *)((int)&uStack_58 + 2), pcVar22 < param_4)) {
            if (unaff_r5 < (char *)0xfffffff0) {
              if (unaff_r5 < (char *)0xb) {
                uStack_64 = (char *)CONCAT31(uStack_64._1_3_,(char)((int)unaff_r5 << 1));
                if (pcVar22 == pcVar26) {
                  pcVar11 = (char *)((int)&uStack_64 + 1);
                }
                else {
                  if ((char *)0x5 < unaff_r5 + -1) {
                    pcVar2 = (char *)((int)&uStack_64 + 1);
                    pcVar12 = pcVar22;
                    goto LAB_0c523872;
                  }
                  pcVar2 = (char *)((int)&uStack_64 + 1);
LAB_0c52319a:
                  pcVar22 = pcVar22 + -1;
                  pcVar11 = unaff_r5 + (int)pcVar2;
                  do {
                    pcVar22 = pcVar22 + 1;
                    pcVar12 = pcVar2 + 1;
                    *pcVar2 = *pcVar22;
                    pcVar2 = pcVar12;
                  } while (pcVar12 != pcVar11);
                }
              }
              else {
                pcVar2 = (char *)FUN_0c9c1e5c((uint)(unaff_r5 + 0x10) & 0xfffffff0);
                if (pcVar22 != pcVar26) {
                  pcVar12 = pcVar22;
                }
                uStack_64 = (char *)((uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1);
                pcStack_60 = unaff_r5;
                pcStack_5c = pcVar2;
                pcVar11 = pcVar2;
                if (pcVar22 != pcVar26) {
LAB_0c523872:
                  if ((uint)((int)pcVar2 - (int)(pcVar22 + 1)) < 3) goto LAB_0c52319a;
                  pcVar27 = (char *)((uint)unaff_r5 & 0xfffffffc);
                  pcVar28 = pcVar27 + (int)pcVar2;
                  pcVar11 = pcVar2;
                  do {
                    pcVar13 = pcVar11 + 4;
                    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
                    pcVar12 = pcVar12 + 4;
                    pcVar11 = pcVar13;
                  } while (pcVar28 != pcVar13);
                  pcVar12 = pcVar22 + (int)pcVar27;
                  if (((unaff_r5 == pcVar27) ||
                      (*pcVar28 = pcVar22[(uint)unaff_r5 & 0xfffffffc], pcVar26 == pcVar12 + 1)) ||
                     (pcVar28[1] = pcVar12[1], pcVar26 == pcVar12 + 2)) {
                    pcVar11 = unaff_r5 + (int)pcVar2;
                  }
                  else {
                    pcVar11 = unaff_r5 + (int)pcVar2;
                    pcVar28[2] = pcVar12[2];
                  }
                }
              }
              *pcVar11 = '\0';
              pcVar22 = pcStack_5c;
              pcVar12 = pcStack_60;
              if (-1 < (int)uStack_64 << 0x1f) {
                pcVar22 = (char *)((int)&uStack_64 + 1);
                pcVar12 = (char *)((uint)uStack_64 >> 1 & 0x7f);
              }
              FUN_0c9c25bc(&uStack_58,pcVar22,pcVar12);
              if ((int)uStack_64 << 0x1f < 0) {
                FUN_0c9c1eac(pcStack_5c,(uint)uStack_64 & 0xfffffffe);
              }
              goto LAB_0c5231da;
            }
            goto LAB_0c5239b6;
          }
          if (unaff_r5 < (char *)0xb) {
            if (pcVar22 != pcVar26) {
              pcVar12 = pcVar2;
              if ((char *)0x5 < unaff_r5 + -1) goto LAB_0c52366a;
LAB_0c5233f8:
              pcStack_54 = (char *)0x0;
              pcVar22 = pcVar22 + -1;
              pcVar2 = pcVar12 + (int)unaff_r5;
              do {
                pcVar22 = pcVar22 + 1;
                pcVar11 = pcVar12 + 1;
                *pcVar12 = *pcVar22;
                pcVar12 = pcVar11;
              } while (pcVar2 != pcVar11);
            }
          }
          else {
            pcStack_94 = (char *)0x0;
            pcStack_90 = (char *)0x0;
            pcStack_98 = (char *)0x0;
            FUN_0c9c2924(&uStack_58,10,unaff_r5 + -10);
            pcStack_54 = (char *)0x0;
            if ((int)(uStack_58 << 0x1f) < 0) {
              pcVar2 = pcStack_50;
            }
            if (pcVar22 != pcVar26) {
LAB_0c52366a:
              pcStack_54 = (char *)0x0;
              pcVar12 = pcVar2;
              if ((uint)((int)pcVar2 - (int)(pcVar22 + 1)) < 3) goto LAB_0c5233f8;
              pcVar28 = (char *)((uint)unaff_r5 & 0xfffffffc);
              pcVar12 = pcVar22;
              pcVar11 = pcVar2;
              do {
                pcVar27 = pcVar11;
                pcVar11 = pcVar27 + 4;
                *(undefined4 *)pcVar27 = *(undefined4 *)pcVar12;
                pcVar12 = pcVar12 + 4;
              } while (pcVar11 != pcVar28 + (int)pcVar2);
              pcVar12 = pcVar22 + (int)pcVar28;
              if ((unaff_r5 != pcVar28) &&
                 (*pcVar11 = pcVar22[(uint)unaff_r5 & 0xfffffffc], pcVar26 != pcVar12 + 1)) {
                pcVar27[5] = pcVar12[1];
                pcVar22 = pcVar12 + 2;
                if (pcVar26 != pcVar22) {
                  pcVar12 = (char *)(uint)(byte)pcVar12[2];
                }
                if (pcVar26 != pcVar22) {
                  pcVar27[6] = (char)pcVar12;
                }
              }
              pcVar2 = pcVar2 + (int)unaff_r5;
            }
          }
          *pcVar2 = '\0';
          param_4 = (char *)((uint)uStack_34 & 0xff);
          pcVar22 = unaff_r5;
          if (-1 < (int)(uStack_58 << 0x1f)) {
            uStack_58 = CONCAT31(uStack_58._1_3_,(char)((int)unaff_r5 << 1));
            pcVar22 = pcStack_54;
          }
          pcStack_54 = pcVar22;
          if ((int)param_4 << 0x1f < 0) goto LAB_0c523428;
LAB_0c5231e4:
          uStack_64 = uStack_34;
          pcStack_60 = pcStack_30;
          pcStack_5c = pcStack_2c;
        }
        FUN_0c9c7e38(&puStack_78,&uStack_58);
        if (pcStack_74 == (char *)0x0) {
          FUN_0c9c803c(&puStack_78,&uStack_64);
          if (pcStack_74 != (char *)0x0) {
            FUN_0c9c2adc(&uStack_64,0x2f);
          }
          pcVar22 = pcStack_50;
          pcVar26 = pcStack_54;
          if (-1 < (int)(uStack_58 << 0x1f)) {
            pcVar22 = (char *)((int)&uStack_58 + 1);
            pcVar26 = (char *)(uStack_58 >> 1 & 0x7f);
          }
          FUN_0c9c25bc(&uStack_64,pcVar22,pcVar26);
        }
        else {
          FUN_0c9c2ef4(&uStack_64,&uStack_58);
        }
        if ((int)(uStack_58 << 0x1f) < 0) {
          FUN_0c9c1eac(pcStack_50,uStack_58 & 0xfffffffe);
        }
        if ((int)uStack_34 << 0x1f < 0) {
          FUN_0c9c1eac(pcStack_2c,(uint)uStack_34 & 0xfffffffe);
        }
        if ((int)(uStack_4c << 0x1f) < 0) {
          FUN_0c9c1eac(pcStack_44,uStack_4c & 0xfffffffe);
        }
        if ((int)uStack_40 << 0x1f < 0) {
          FUN_0c9c1eac(pcStack_38,(uint)uStack_40 & 0xfffffffe);
        }
        uStack_40 = (byte *)0x0;
        pcStack_3c = (char *)FUN_0c9c4dc0();
        FUN_0c534648(&uStack_64,unaff_r8);
        if (uStack_40 != (byte *)0x0) {
          pcVar22 = pcStack_5c;
          if (-1 < (int)uStack_64 << 0x1f) {
            pcVar22 = (char *)((int)&uStack_64 + 1);
          }
          FUN_0c9c4e08(puVar23,unaff_r8);
          pcStack_90 = pcStack_2c;
          if (-1 < (int)uStack_34 << 0x1f) {
            pcStack_90 = (char *)((int)&uStack_34 + 1);
          }
          pcStack_98 = (char *)0x488;
          pcStack_94 = pcVar22;
          FUN_0ca4ef40(3,0,0x2cc28bcc,0x2cc28bbc);
          if ((int)uStack_34 << 0x1f < 0) {
            FUN_0c9c1eac(pcStack_2c,(uint)uStack_34 & 0xfffffffe);
          }
        }
        if ((int)uStack_64 << 0x1f < 0) {
          FUN_0c9c1eac(pcStack_5c,(uint)uStack_64 & 0xfffffffe);
          if (puStack_7c == (undefined4 *)0x2cdba3d8) {
            pcVar22 = (char *)(uint)*(byte *)(iStack_84 + 0x10);
            iVar4 = iStack_84;
            if (pcVar22 != (char *)0x0) goto LAB_0c5232d8;
            goto LAB_0c523568;
          }
          goto LAB_0c522f92;
        }
      } while (puStack_7c != (undefined4 *)0x2cdba3d8);
      pcVar22 = (char *)(uint)*(byte *)(iStack_84 + 0x10);
      iVar4 = iStack_84;
      if (pcVar22 == (char *)0x0) {
LAB_0c523568:
        pcVar26 = pcStack_80;
        iVar4 = iStack_84;
        uStack_40 = (byte *)pcVar22;
        pcStack_3c = (char *)FUN_0c9c4dc0();
        FUN_0c534648(pcVar26,unaff_r8);
        if (uStack_40 != (byte *)0x0) {
          if ((int)((uint)*(byte *)(iVar4 + 4) << 0x1f) < 0) {
            iVar19 = *(int *)(iVar4 + 0xc);
          }
          else {
            iVar19 = iVar4 + 5;
          }
          FUN_0c9c4e08(puVar23,unaff_r8);
          pcVar22 = pcStack_2c;
          if (-1 < (int)uStack_34 << 0x1f) {
            pcVar22 = (char *)((int)&uStack_34 + 1);
          }
          FUN_0c521604(iVar4,0x2cc28c14,iVar19,pcVar22);
          if ((int)uStack_34 << 0x1f < 0) {
            FUN_0c52113c(puVar23);
          }
          goto LAB_0c52332a;
        }
      }
LAB_0c5232d8:
      puVar18 = (uint *)0x1;
      (**(code **)(**(int **)(iVar4 + 0x14) + 0xc))(*(int **)(iVar4 + 0x14),iVar4);
      goto joined_r0x0c5232ea;
    }
LAB_0c5235fc:
    FUN_0c9c7904(puVar23,pcVar26);
    if (1 < (byte)((char)uStack_34 + 1U)) goto LAB_0c522f7a;
    if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
      iVar4 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar4 = param_1 + 5;
    }
    FUN_0c521604(param_1,0x2cc28bfc,iVar4);
  }
LAB_0c52332a:
  puVar18 = (uint *)0x0;
joined_r0x0c5232ea:
  if ((int)uStack_70 << 0x1f < 0) {
    FUN_0c9c1eac(pcStack_68,(uint)uStack_70 & 0xfffffffe);
    return puVar18;
  }
  return puVar18;
code_r0x0c523a4c:
  puVar24 = (uint *)piVar3[2];
  iVar4 = *piVar3;
  puVar18 = puVar7;
  goto LAB_0c5239f4;
}


