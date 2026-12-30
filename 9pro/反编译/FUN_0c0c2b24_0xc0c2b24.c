// FUN_0c0c2b24 @ 0xc0c2b24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c0c2b24(int param_1,int *param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  undefined1 uVar16;
  int iVar17;
  uint uVar18;
  undefined1 uVar19;
  int iVar20;
  code *pcVar21;
  int iVar22;
  undefined1 *puVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  bool bVar32;
  undefined1 *puStack_f4;
  uint *puStack_f0;
  uint *puStack_ec;
  undefined1 *puStack_e8;
  int *piStack_e4;
  uint *puStack_e0;
  int *piStack_dc;
  undefined1 *puStack_d8;
  undefined1 *puStack_d4;
  uint *puStack_d0;
  undefined1 *puStack_c8;
  uint auStack_c4 [2];
  int iStack_bc;
  uint *puStack_b8;
  uint *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint *puStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  ushort uStack_90;
  uint uStack_8c;
  uint uStack_84;
  int iStack_80;
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  byte *pbStack_70;
  undefined1 *puStack_6c;
  byte *pbStack_68;
  undefined1 *puStack_64;
  undefined1 *puStack_60;
  undefined1 *puStack_5c;
  uint *puStack_58;
  undefined1 *puStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  int iStack_48;
  int iStack_40;
  
  uVar24 = *(undefined4 *)(param_2[0x18] + 4);
  iStack_bc = 0;
  piStack_e4 = (int *)param_2[0x87];
  auStack_c4[0] = param_3;
  if (piStack_e4 == (int *)0x0) {
    piVar3 = (int *)FUN_0c0b5b3e(uVar24,0x2c6361c0);
    if ((piVar3 == (int *)0x0) || (piStack_e4 = *(int **)(*piVar3 + 0x14), piStack_e4 == (int *)0x0)
       ) {
      return (uint *)0xb;
    }
    param_2[0x87] = (int)piStack_e4;
    param_2[0x81] = *piStack_e4;
  }
  iVar4 = FUN_0c0b5bd0(param_2[0x18],0x2c636f89,1);
  param_2[0x88] = iVar4;
  if (param_2[0x89] == 0) {
    uVar5 = FUN_0c0b5b3e(uVar24,0x2c636f9a);
    iVar4 = FUN_0c0b5bd0(uVar5,0x2c6363c2,0);
    param_2[0x89] = iVar4;
  }
  if (param_2[0x8a] == 0) {
    uVar24 = FUN_0c0b5b3e(uVar24,0x2c636f9a);
    iVar4 = FUN_0c0b5bd0(uVar24,0x2c6363d0,0);
    param_2[0x8a] = iVar4;
  }
  uVar24 = *(undefined4 *)(param_1 + 0x1c);
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  while( true ) {
    uVar5 = *(undefined4 *)(param_1 + 8);
    iVar4 = FUN_0c0b631c(param_1,&puStack_b8);
    if (puStack_b8 != (uint *)0x0) break;
    if (iVar4 == 0x774f4646) {
      puStack_b8 = (uint *)FUN_0c0b61a8(param_1,uVar5);
      if (puStack_b8 != (uint *)0x0) break;
      iVar4 = *(int *)(param_1 + 0x1c);
      puStack_b4 = puStack_b8;
      puStack_b4 = (uint *)FUN_0c0b6de8(param_1,0x2c638d78,&puStack_9c);
      puVar9 = puStack_b4;
      if (puStack_b4 == (uint *)0x0) {
        if ((((uStack_98 == 0x774f4646) || (uStack_98 == 0x74746366)) ||
            (uStack_94 != *(uint *)(param_1 + 4))) ||
           (((uVar11 = (uint)uStack_90, uVar11 == 0 || (uStack_94 <= uVar11 * 0x14 + 0x2c)) ||
            ((uVar11 = uVar11 * 0x10 + 0xc, uStack_8c <= uVar11 || ((uStack_8c & 3) != 0)))))) {
          return (uint *)0x8;
        }
        if (uStack_84 == 0) {
          if (iStack_80 != 0 || iStack_7c != 0) {
            return (uint *)0x8;
          }
        }
        else if ((iStack_80 != 0) && (iStack_7c == 0)) {
          return (uint *)0x8;
        }
        if ((uStack_78 == 0) && (iStack_74 != 0)) {
          return (uint *)0x8;
        }
        puStack_d4 = (undefined1 *)lv_chart_get_point_pos_by_id(iVar4,uVar11,&puStack_b4);
        puStack_ec = puStack_b4;
        if (puStack_b4 == (uint *)0x0) {
          piStack_dc = (int *)lv_chart_get_point_pos_by_id(iVar4,0x28,&puStack_b4);
          puStack_e0 = puStack_ec;
          if (puStack_b4 == (uint *)0x0) {
            iVar17 = 0;
            for (uVar11 = (uint)uStack_90; uVar11 != 0; uVar11 = uVar11 >> 1) {
              iVar17 = iVar17 + 1;
            }
            uVar11 = iVar17 - 1;
            *puStack_d4 = uStack_98._3_1_;
            iVar17 = 0x10 << (uVar11 & 0xff);
            puStack_d4[1] = (char)((uint)uStack_98 >> 0x10);
            iVar20 = (uint)uStack_90 * 0x10 - iVar17;
            puStack_d4[2] = (char)((uint)uStack_98 >> 8);
            puStack_d4[3] = (char)uStack_98;
            puStack_d4[4] = (char)(uStack_90 >> 8);
            puStack_d4[7] = (char)iVar17;
            puStack_d4[5] = (char)uStack_90;
            puStack_d4[8] = (char)(uVar11 >> 8);
            puStack_d4[6] = (char)((uint)iVar17 >> 8);
            puStack_d4[9] = (char)uVar11;
            puStack_d4[10] = (char)((uint)iVar20 >> 8);
            puStack_d4[0xb] = (char)iVar20;
            puStack_ec = (uint *)FUN_0c0b6396(iVar4,0x18,0,uStack_90,0,&puStack_b4);
            if (puStack_b4 == (uint *)0x0) {
              puStack_e0 = (uint *)FUN_0c0b6396(iVar4,4,0,uStack_90,0,&puStack_b4);
              if ((puStack_b4 == (uint *)0x0) &&
                 (puStack_b4 = (uint *)FUN_0c0b6cf8(param_1,(uint)uStack_90 * 0x14),
                 puStack_b4 == (uint *)0x0)) {
                puVar9 = puStack_ec;
                uVar11 = 0;
                for (iVar17 = 0; iVar17 < (int)(uint)uStack_90; iVar17 = iVar17 + 1) {
                  uVar18 = FUN_0c0b626c(param_1);
                  *puVar9 = uVar18;
                  uVar18 = FUN_0c0b626c(param_1);
                  puVar9[1] = uVar18;
                  uVar18 = FUN_0c0b626c(param_1);
                  puVar9[2] = uVar18;
                  uVar18 = FUN_0c0b626c(param_1);
                  puVar9[3] = uVar18;
                  uVar18 = FUN_0c0b626c(param_1);
                  puVar9[4] = uVar18;
                  uVar18 = *puVar9;
                  if (uVar18 <= uVar11) {
                    FUN_0c0b6dca(param_1);
                    goto LAB_0c0c2ed6;
                  }
                  puStack_e0[iVar17] = (uint)puVar9;
                  puVar9 = puVar9 + 6;
                  uVar11 = uVar18;
                }
                FUN_0c0b6dca(param_1);
                FUN_0c065434(puStack_e0,uStack_90,4,&UNK_0c13e751);
                uVar18 = (uint)uStack_90;
                uVar11 = uVar18 * 0x14 + 0x2c;
                uVar25 = uVar18 * 0x10 + 0xc;
                for (iVar17 = 0; iVar17 < (int)uVar18; iVar17 = iVar17 + 1) {
                  uVar29 = puStack_e0[iVar17];
                  if ((((*(uint *)(uVar29 + 4) != uVar11) ||
                       (uVar31 = *(uint *)(uVar29 + 8), uStack_94 < uVar31)) ||
                      (uStack_94 - uVar31 < uVar11)) ||
                     (((uVar6 = *(uint *)(uVar29 + 0xc), uStack_8c < uVar6 ||
                       (uStack_8c - uVar6 < uVar25)) || (uVar6 < uVar31)))) goto LAB_0c0c2ed6;
                  *(uint *)(uVar29 + 0x14) = uVar25;
                  uVar11 = uVar11 + (uVar31 + 3 & 0xfffffffc);
                  uVar25 = uVar25 + (uVar6 + 3 & 0xfffffffc);
                }
                if (((uStack_84 == 0) ||
                    ((uVar11 == uStack_84 && (uVar11 = iStack_80 + uVar11, uVar11 <= uStack_94))))
                   && (((uStack_78 == 0 ||
                        ((uStack_78 == (uVar11 + 3 & 0xfffffffc) &&
                         (uVar11 = uStack_78 + iStack_74, uVar11 <= uStack_94)))) &&
                       ((uStack_8c == uVar25 && (uStack_94 == uVar11)))))) {
                  puStack_d4 = (undefined1 *)
                               FUN_0c0b6396(iVar4,1,uVar18 * 0x10 + 0xc,uStack_8c,puStack_d4,
                                            &puStack_b4);
                  puStack_f0 = puStack_b4;
                  if (puStack_b4 == (uint *)0x0) {
                    puStack_d8 = puStack_d4 + 0x1c;
                    puStack_d0 = puStack_ec;
LAB_0c0c2e2c:
                    if ((int)puStack_f0 < (int)(uint)uStack_90) {
                      puStack_d8[-0x10] = *(undefined1 *)((int)puStack_d0 + 3);
                      puStack_d8[-0xf] = (char)*(undefined2 *)((int)puStack_d0 + 2);
                      puStack_d8[-0xe] = (char)(*puStack_d0 >> 8);
                      puStack_d8[-0xd] = (char)*puStack_d0;
                      puStack_d8[-0xc] = *(undefined1 *)((int)puStack_d0 + 0x13);
                      puStack_d8[-0xb] = (char)*(undefined2 *)((int)puStack_d0 + 0x12);
                      puStack_d8[-10] = (char)(puStack_d0[4] >> 8);
                      puStack_d8[-9] = (char)puStack_d0[4];
                      puStack_d8[-8] = *(undefined1 *)((int)puStack_d0 + 0x17);
                      puStack_d8[-7] = (char)*(undefined2 *)((int)puStack_d0 + 0x16);
                      puStack_d8[-6] = (char)(puStack_d0[5] >> 8);
                      puStack_d8[-5] = (char)puStack_d0[5];
                      puStack_d8[-4] = *(undefined1 *)((int)puStack_d0 + 0xf);
                      puStack_d8[-3] = (char)*(undefined2 *)((int)puStack_d0 + 0xe);
                      puStack_d8[-2] = (char)(puStack_d0[3] >> 8);
                      puStack_d8[-1] = (char)puStack_d0[3];
                      puStack_b4 = (uint *)FUN_0c0b61a8(param_1,puStack_d0[1]);
                      if ((puStack_b4 == (uint *)0x0) &&
                         (puStack_b4 = (uint *)FUN_0c0b6cf8(param_1,puStack_d0[2]),
                         puStack_b4 == (uint *)0x0)) {
                        puStack_f4 = (undefined1 *)puStack_d0[3];
                        if ((undefined1 *)puStack_d0[2] != puStack_f4) {
                          if ((iVar4 != 0) && (puStack_d4 + puStack_d0[5] != (undefined1 *)0x0)) {
                            pcStack_50 = (code *)&UNK_0c148dd3;
                            pcStack_4c = (code *)&UNK_0c148931;
                            pbStack_70 = *(byte **)(param_1 + 0x20);
                            puStack_6c = (undefined1 *)puStack_d0[2];
                            puStack_64 = puStack_d4 + puStack_d0[5];
                            puStack_60 = puStack_f4;
                            puStack_58 = puStack_b4;
                            iStack_48 = iVar4;
                            puVar7 = (undefined1 *)FUN_0c0c8dd2(iVar4,1,0x18);
                            puStack_54 = puVar7;
                            if (puVar7 == (undefined1 *)0x0) goto LAB_0c0c310c;
                            *(undefined4 *)(puVar7 + 0x14) = 0;
                            *(undefined4 *)(puVar7 + 0xc) = 0;
                            *(undefined4 *)(puVar7 + 0x10) = 0xf;
                            puVar8 = (undefined1 *)FUN_0c0c8dd2(iVar4,1,0x40);
                            if (puVar8 == (undefined1 *)0x0) {
LAB_0c0c3100:
                              *(undefined4 *)(puVar7 + 0x14) = 0;
                              FUN_0c0ccd06(&pbStack_70);
                              goto LAB_0c0c310c;
                            }
                            iVar17 = FUN_0c0c8dd2(iVar4,8,0x5a0);
                            *(int *)(puVar8 + 0x24) = iVar17;
                            if (iVar17 == 0) {
LAB_0c0c30f6:
                              FUN_0c0c8930(iVar4,puVar8);
                              goto LAB_0c0c3100;
                            }
                            iVar17 = FUN_0c0c8dd2(iVar4,1,0x8000);
                            *(int *)(puVar8 + 0x28) = iVar17;
                            if (iVar17 == 0) {
                              FUN_0c0c8930(iVar4,*(undefined4 *)(puVar8 + 0x24));
                              goto LAB_0c0c30f6;
                            }
                            *(undefined **)(puVar8 + 0x38) = &UNK_0c147f43;
                            *(int *)(puVar8 + 0x2c) = iVar17 + 0x8000;
                            *puVar8 = 0;
                            FUN_0c0cccbc(puVar8,&pbStack_70,0);
                            *(undefined1 **)(puVar7 + 0x14) = puVar8;
                            if (puStack_54 != (undefined1 *)0x0) {
                              puStack_5c = (undefined1 *)0x0;
                              pbStack_68 = (byte *)0x0;
                              puStack_58 = (uint *)0x0;
                              iVar17 = *(int *)(puStack_54 + 0xc);
                              bVar32 = iVar17 != 0;
                              if (bVar32) {
                                iVar17 = 7;
                              }
                              uVar16 = (undefined1)iVar17;
                              if (!bVar32) {
                                uVar16 = 0;
                              }
                              *puStack_54 = uVar16;
                              FUN_0c0cccbc(*(undefined4 *)(puStack_54 + 0x14),&pbStack_70,0);
                              if ((puStack_54 != (undefined1 *)0x0) && (pbStack_70 != (byte *)0x0))
                              {
code_r0x0c0c318e:
                                iVar17 = -5;
code_r0x0c0c3192:
                                uVar16 = *puStack_54;
                                switch(uVar16) {
                                case 0:
                                  goto code_r0x0c0c3206;
                                case 1:
                                  goto code_r0x0c0c325e;
                                case 2:
                                  goto code_r0x0c0c32ac;
                                case 3:
                                  goto code_r0x0c0c32dc;
                                case 4:
                                  goto code_r0x0c0c3312;
                                case 5:
                                  goto code_r0x0c0c3348;
                                case 6:
                                  *puStack_54 = 0xd;
                                  puStack_58 = (uint *)0x2c636fa3;
                                  *(undefined4 *)(puStack_54 + 4) = 0;
                                  break;
                                case 7:
                                  puVar8 = *(undefined1 **)(puStack_54 + 0x14);
                                  puVar26 = *(undefined1 **)(puVar8 + 0x30);
                                  puVar7 = *(undefined1 **)(puVar8 + 0x34);
                                  if (puVar26 <= puVar7) {
                                    iVar20 = *(int *)(puVar8 + 0x2c);
                                  }
                                  else {
                                    iVar20 = (int)puVar26 - (int)puVar7;
                                  }
                                  puStack_c8 = puStack_6c;
                                  if (puVar26 <= puVar7) {
                                    puVar26 = (undefined1 *)(iVar20 - (int)puVar7);
                                  }
                                  else {
                                    puVar26 = (undefined1 *)(iVar20 + -1);
                                  }
                                  uVar18 = *(uint *)(puVar8 + 0x1c);
                                  uVar11 = *(uint *)(puVar8 + 0x20);
                                  pbVar12 = pbStack_70;
code_r0x0c0c33dc:
                                  switch(*puVar8) {
                                  case 0:
                                    for (; uVar18 < 3; uVar18 = uVar18 + 8) {
                                      if (puStack_c8 == (undefined1 *)0x0) goto code_r0x0c0c39aa;
                                      iVar17 = 0;
                                      puStack_c8 = puStack_c8 + -1;
                                      uVar11 = uVar11 | (uint)*pbVar12 << (uVar18 & 0xff);
                                      pbVar12 = pbVar12 + 1;
                                    }
                                    uVar25 = (uVar11 << 0x1d) >> 0x1e;
                                    *(uint *)(puVar8 + 0x18) = uVar11 & 1;
                                    if (uVar25 != 2) {
                                      if (uVar25 != 3) {
                                        if (uVar25 == 1) {
                                          puVar27 = (undefined1 *)(*pcStack_50)(iStack_48,1,0x1c);
                                          if (puVar27 != (undefined1 *)0x0) {
                                            *puVar27 = 0;
                                            *(undefined2 *)(puVar27 + 0x10) = 0x509;
                                            *(undefined4 *)(puVar27 + 0x14) = 0x2c6375fc;
                                            *(undefined4 *)(puVar27 + 0x18) = 0x2c6374fc;
                                          }
                                          *(undefined1 **)(puVar8 + 4) = puVar27;
                                          if (puVar27 == (undefined1 *)0x0) goto code_r0x0c0c346e;
                                          uVar19 = 6;
                                          uVar11 = uVar11 >> 3;
                                          uVar18 = uVar18 - 3;
                                        }
                                        else {
                                          uVar25 = uVar18 - 3 & 7;
                                          uVar11 = (uVar11 >> 3) >> uVar25;
                                          uVar18 = (uVar18 - 3) - uVar25;
                                          uVar19 = 1;
                                        }
                                        goto code_r0x0c0c3444;
                                      }
                                      *puVar8 = 9;
                                      uVar18 = uVar18 - 3;
                                      puStack_58 = (uint *)0x2c62623b;
                                      *(uint *)(puVar8 + 0x20) = uVar11 >> 3;
                                      goto code_r0x0c0c34be;
                                    }
                                    uVar19 = 3;
                                    uVar11 = uVar11 >> 3;
                                    uVar18 = uVar18 - 3;
code_r0x0c0c3444:
                                    *puVar8 = uVar19;
                                    goto code_r0x0c0c33dc;
                                  case 1:
                                    for (; uVar18 < 0x20; uVar18 = uVar18 + 8) {
                                      if (puStack_c8 == (undefined1 *)0x0) goto code_r0x0c0c39aa;
                                      iVar17 = 0;
                                      puStack_c8 = puStack_c8 + -1;
                                      uVar11 = uVar11 | (uint)*pbVar12 << (uVar18 & 0xff);
                                      pbVar12 = pbVar12 + 1;
                                    }
                                    uVar25 = ~uVar11 >> 0x10;
                                    if ((uVar11 & 0xffff) == ~uVar11 >> 0x10) {
                                      *(uint *)(puVar8 + 4) = uVar25;
                                      if (uVar25 == 0) {
                                        uVar19 = uVar16;
                                        if (*(int *)(puVar8 + 0x18) == 0) {
                                          uVar19 = 0;
                                        }
                                      }
                                      else {
                                        uVar19 = 2;
                                      }
                                      uVar18 = 0;
                                      *puVar8 = uVar19;
                                      uVar11 = uVar18;
                                      goto code_r0x0c0c33dc;
                                    }
                                    *puVar8 = 9;
                                    puStack_58 = (uint *)0x2c62624e;
                                    break;
                                  case 2:
                                    if (puStack_c8 == (undefined1 *)0x0) {
                                      *(uint *)(puVar8 + 0x1c) = uVar18;
                                      *(uint *)(puVar8 + 0x20) = uVar11;
                                      iVar20 = iVar17;
                                      goto code_r0x0c0c354a;
                                    }
                                    puVar27 = puVar7;
                                    if (puVar26 == (undefined1 *)0x0) {
                                      if (*(undefined1 **)(puVar8 + 0x2c) == puVar7) {
                                        puVar26 = *(undefined1 **)(puVar8 + 0x30);
                                        puVar27 = *(undefined1 **)(puVar8 + 0x28);
                                        if (puVar26 != puVar27) {
                                          if (puVar27 < puVar26) {
                                            puVar26 = puVar26 + (-1 - (int)puVar27);
                                          }
                                          else {
                                            puVar26 = puVar7 + -(int)puVar27;
                                          }
                                          puVar7 = puVar27;
                                          if (puVar26 != (undefined1 *)0x0) goto code_r0x0c0c361a;
                                        }
                                      }
                                      *(undefined1 **)(puVar8 + 0x34) = puVar7;
                                      iVar20 = FUN_0c0ccbf8(puVar8,&pbStack_70,iVar17);
                                      puVar7 = *(undefined1 **)(puVar8 + 0x30);
                                      puVar27 = *(undefined1 **)(puVar8 + 0x34);
                                      if (puVar27 < puVar7) {
                                        puVar26 = puVar7 + (-1 - (int)puVar27);
                                      }
                                      else {
                                        puVar26 = *(undefined1 **)(puVar8 + 0x2c) + -(int)puVar27;
                                      }
                                      if ((puVar27 == *(undefined1 **)(puVar8 + 0x2c)) &&
                                         (puVar13 = *(undefined1 **)(puVar8 + 0x28),
                                         puVar7 != puVar13)) {
                                        if (puVar13 < puVar7) {
                                          puVar26 = puVar7 + (-1 - (int)puVar13);
                                          puVar27 = puVar13;
                                        }
                                        else {
                                          puVar26 = puVar27 + -(int)puVar13;
                                          puVar27 = puVar13;
                                        }
                                      }
                                      if (puVar26 == (undefined1 *)0x0) {
                                        *(uint *)(puVar8 + 0x1c) = uVar18;
                                        *(uint *)(puVar8 + 0x20) = uVar11;
                                        puStack_6c = puStack_c8;
                                        pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
                                        *(undefined1 **)(puVar8 + 0x34) = puVar27;
                                        pbStack_70 = pbVar12;
                                        goto code_r0x0c0c35f8;
                                      }
                                    }
code_r0x0c0c361a:
                                    puVar13 = *(undefined1 **)(puVar8 + 4);
                                    if (puStack_c8 <= *(undefined1 **)(puVar8 + 4)) {
                                      puVar13 = puStack_c8;
                                    }
                                    if (puVar26 <= puVar13) {
                                      puVar13 = puVar26;
                                    }
                                    func_0x0c4349f0(puVar27,pbVar12,puVar13);
                                    pbVar12 = pbVar12 + (int)puVar13;
                                    puStack_c8 = puStack_c8 + -(int)puVar13;
                                    iVar17 = *(int *)(puVar8 + 4);
                                    puVar7 = puVar27 + (int)puVar13;
                                    puVar26 = puVar26 + -(int)puVar13;
                                    *(int *)(puVar8 + 4) = iVar17 - (int)puVar13;
                                    if (iVar17 - (int)puVar13 == 0) {
                                      uVar19 = uVar16;
                                      if (*(int *)(puVar8 + 0x18) == 0) {
                                        uVar19 = 0;
                                      }
                                      *puVar8 = uVar19;
                                    }
                                    goto code_r0x0c0c365c;
                                  case 3:
                                    for (; uVar18 < 0xe; uVar18 = uVar18 + 8) {
                                      if (puStack_c8 == (undefined1 *)0x0) goto code_r0x0c0c39aa;
                                      iVar17 = 0;
                                      puStack_c8 = puStack_c8 + -1;
                                      uVar11 = uVar11 | (uint)*pbVar12 << (uVar18 & 0xff);
                                      pbVar12 = pbVar12 + 1;
                                    }
                                    *(uint *)(puVar8 + 4) = uVar11 & 0x3fff;
                                    if (((uVar11 & 0x1f) < 0x1e) &&
                                       (uVar25 = ((uVar11 & 0x3fff) << 0x16) >> 0x1b, uVar25 < 0x1e)
                                       ) {
                                      iVar20 = (*pcStack_50)(iStack_48,
                                                             (uVar11 & 0x1f) + 0x102 + uVar25,4);
                                      *(int *)(puVar8 + 0xc) = iVar20;
                                      if (iVar20 != 0) {
                                        *(undefined4 *)(puVar8 + 8) = 0;
                                        uVar11 = uVar11 >> 0xe;
                                        uVar18 = uVar18 - 0xe;
                                        *puVar8 = 4;
                                        goto code_r0x0c0c36c8;
                                      }
                                      goto code_r0x0c0c346e;
                                    }
                                    *puVar8 = 9;
                                    puStack_58 = (uint *)0x2c62626b;
                                    break;
                                  case 4:
code_r0x0c0c36c8:
                                    iVar28 = iStack_48;
                                    while (uVar25 = *(uint *)(puVar8 + 8),
                                          uVar25 < (*(uint *)(puVar8 + 4) >> 10) + 4) {
                                      for (; uVar18 < 3; uVar18 = uVar18 + 8) {
                                        if (puStack_c8 == (undefined1 *)0x0) goto code_r0x0c0c39aa;
                                        iVar17 = 0;
                                        puStack_c8 = puStack_c8 + -1;
                                        uVar11 = uVar11 | (uint)*pbVar12 << (uVar18 & 0xff);
                                        pbVar12 = pbVar12 + 1;
                                      }
                                      iVar20 = *(int *)(uVar25 * 4 + 0x2c6372c8);
                                      *(uint *)(puVar8 + 8) = uVar25 + 1;
                                      *(uint *)(*(int *)(puVar8 + 0xc) + iVar20 * 4) = uVar11 & 7;
                                      uVar11 = uVar11 >> 3;
                                      uVar18 = uVar18 - 3;
                                    }
                                    while( true ) {
                                      uVar25 = *(uint *)(puVar8 + 8);
                                      iVar20 = *(int *)(puVar8 + 0xc);
                                      if (0x12 < uVar25) break;
                                      *(uint *)(puVar8 + 8) = uVar25 + 1;
                                      *(undefined4 *)
                                       (iVar20 + *(int *)(uVar25 * 4 + 0x2c6372c8) * 4) = 0;
                                    }
                                    *(undefined4 *)(puVar8 + 0x10) = 7;
                                    uVar5 = *(undefined4 *)(puVar8 + 0x24);
                                    uStack_a0 = 0;
                                    iVar30 = (*pcStack_50)(iStack_48,0x13,4);
                                    if (iVar30 == 0) goto code_r0x0c0c3762;
                                    iVar20 = FUN_0c0cc8bc(iVar20,0x13,0x13,0,0,puVar8 + 0x14,
                                                          puVar8 + 0x10,uVar5,&uStack_a0,iVar30);
                                    pcVar21 = pcStack_4c;
                                    if (iVar20 == -3) {
                                      puStack_58 = (uint *)0x2c636fb3;
                                    }
                                    else if ((iVar20 == -5) || (*(int *)(puVar8 + 0x10) == 0)) {
                                      iVar20 = -3;
                                      puStack_58 = (uint *)0x2c636fdb;
                                    }
                                    (*pcStack_4c)(iVar28,iVar30);
                                    if (iVar20 == 0) {
                                      *(undefined4 *)(puVar8 + 8) = 0;
                                      *puVar8 = 5;
                                      goto code_r0x0c0c380e;
                                    }
                                    if (iVar20 != -3) goto code_r0x0c0c3766;
                                    uVar5 = *(undefined4 *)(puVar8 + 0xc);
code_r0x0c0c37ea:
                                    (*pcVar21)(0,uVar5);
                                    *puVar8 = 9;
                                    goto code_r0x0c0c3766;
                                  case 5:
code_r0x0c0c380e:
                                    while( true ) {
                                      iVar28 = iStack_48;
                                      pcVar21 = pcStack_50;
                                      uVar29 = *(uint *)(puVar8 + 8);
                                      uVar31 = *(uint *)(puVar8 + 4) & 0x1f;
                                      uVar25 = (*(uint *)(puVar8 + 4) << 0x16) >> 0x1b;
                                      uVar6 = uVar31 + 0x102 + uVar25;
                                      if (uVar6 <= uVar29) break;
                                      for (; uVar18 < *(uint *)(puVar8 + 0x10); uVar18 = uVar18 + 8)
                                      {
                                        if (puStack_c8 == (undefined1 *)0x0) goto code_r0x0c0c39aa;
                                        puStack_c8 = puStack_c8 + -1;
                                        iVar17 = 0;
                                        uVar11 = uVar11 | (uint)*pbVar12 << (uVar18 & 0xff);
                                        pbVar12 = pbVar12 + 1;
                                      }
                                      iVar20 = *(int *)(puVar8 + 0x14) +
                                               (uVar11 & *(uint *)(*(uint *)(puVar8 + 0x10) * 4 +
                                                                  0x2c63860c)) * 8;
                                      uVar25 = *(uint *)(iVar20 + 4);
                                      uVar31 = (uint)*(byte *)(iVar20 + 1);
                                      if (uVar25 < 0x10) {
                                        uVar11 = uVar11 >> uVar31;
                                        uVar18 = uVar18 - uVar31;
                                        *(uint *)(puVar8 + 8) = uVar29 + 1;
                                        *(uint *)(*(int *)(puVar8 + 0xc) + uVar29 * 4) = uVar25;
                                      }
                                      else {
                                        if (uVar25 == 0x12) {
                                          iVar20 = 0xb;
                                          uVar14 = 7;
                                        }
                                        else {
                                          iVar20 = 3;
                                          uVar14 = uVar25 - 0xe;
                                        }
                                        for (; uVar18 < uVar14 + uVar31; uVar18 = uVar18 + 8) {
                                          if (puStack_c8 == (undefined1 *)0x0)
                                          goto code_r0x0c0c39aa;
                                          puStack_c8 = puStack_c8 + -1;
                                          iVar17 = 0;
                                          uVar11 = uVar11 | (uint)*pbVar12 << (uVar18 & 0xff);
                                          pbVar12 = pbVar12 + 1;
                                        }
                                        uVar18 = uVar18 - (uVar14 + uVar31);
                                        uVar31 = uVar11 >> uVar31;
                                        uVar11 = uVar31 >> (uVar14 & 0xff);
                                        uVar31 = (uVar31 & *(uint *)(uVar14 * 4 + 0x2c63860c)) +
                                                 iVar20 + uVar29;
                                        if (uVar6 < uVar31) {
code_r0x0c0c3980:
                                          (*pcStack_4c)(iStack_48);
                                          *puVar8 = 9;
                                          puStack_58 = (uint *)0x2c6262a8;
                                          goto code_r0x0c0c3522;
                                        }
                                        if (uVar25 == 0x10) {
                                          if (uVar29 == 0) goto code_r0x0c0c3980;
                                          uVar5 = *(undefined4 *)
                                                   (*(int *)(puVar8 + 0xc) +
                                                   (uVar29 + 0x3fffffff) * 4);
                                        }
                                        else {
                                          uVar5 = 0;
                                        }
                                        do {
                                          *(undefined4 *)(*(int *)(puVar8 + 0xc) + uVar29 * 4) =
                                               uVar5;
                                          uVar29 = uVar29 + 1;
                                        } while (uVar31 != uVar29);
                                        *(uint *)(puVar8 + 8) = uVar31;
                                      }
                                    }
                                    iVar15 = uVar31 + 0x101;
                                    iVar22 = *(int *)(puVar8 + 0xc);
                                    *(undefined4 *)(puVar8 + 0x14) = 0;
                                    uVar5 = *(undefined4 *)(puVar8 + 0x24);
                                    uStack_a0 = 0;
                                    iStack_b0 = 9;
                                    iStack_ac = 6;
                                    iVar30 = (*pcStack_50)(iStack_48,0x120,4);
                                    if (iVar30 == 0) {
code_r0x0c0c3762:
                                      iVar20 = -4;
code_r0x0c0c3766:
                                      *(uint *)(puVar8 + 0x1c) = uVar18;
                                      *(uint *)(puVar8 + 0x20) = uVar11;
                                      puStack_6c = puStack_c8;
                                      pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
                                      *(undefined1 **)(puVar8 + 0x34) = puVar7;
                                      pbStack_70 = pbVar12;
                                    }
                                    else {
                                      iVar20 = FUN_0c0cc8bc(iVar22,iVar15,0x101,0x2c637404,
                                                            0x2c637480,&uStack_a8,&iStack_b0,uVar5,
                                                            &uStack_a0,iVar30);
                                      if (iVar20 == 0) {
                                        if (iStack_b0 == 0) {
code_r0x0c0c3a26:
                                          puStack_58 = (uint *)0x2c637022;
code_r0x0c0c3a28:
                                          iVar20 = -3;
                                          goto code_r0x0c0c3a02;
                                        }
                                        iVar20 = FUN_0c0cc8bc(iVar22 + iVar15 * 4,uVar25 + 1,0,
                                                              0x2c63738c,0x2c637314,&uStack_a4,
                                                              &iStack_ac,uVar5,&uStack_a0,iVar30);
                                        if (iVar20 != 0) {
                                          if (iVar20 == -3) {
                                            puStack_58 = (uint *)0x2c637041;
                                          }
                                          else {
                                            if (iVar20 == -5) {
                                              puStack_58 = (uint *)0x2c63705e;
                                              goto code_r0x0c0c3a28;
                                            }
                                            if (iVar20 != -4) goto code_r0x0c0c38f2;
                                          }
                                          goto code_r0x0c0c3a02;
                                        }
                                        if ((iStack_ac == 0) && (iVar15 != 0x101)) {
code_r0x0c0c38f2:
                                          puStack_58 = (uint *)0x2c637077;
                                          goto code_r0x0c0c3a28;
                                        }
                                        (*pcStack_4c)(iVar28,iVar30);
                                      }
                                      else {
                                        if (iVar20 == -3) {
                                          puStack_58 = (uint *)0x2c636fff;
                                        }
                                        else if (iVar20 != -4) goto code_r0x0c0c3a26;
code_r0x0c0c3a02:
                                        (*pcStack_4c)(iVar28,iVar30);
                                        if (iVar20 != 0) {
                                          if (iVar20 == -3) {
                                            uVar5 = *(undefined4 *)(puVar8 + 0xc);
                                            pcVar21 = pcStack_4c;
                                            goto code_r0x0c0c37ea;
                                          }
                                          goto code_r0x0c0c3766;
                                        }
                                      }
                                      uVar2 = uStack_a4;
                                      uVar5 = uStack_a8;
                                      iVar15 = iStack_ac;
                                      iVar30 = iStack_b0;
                                      puVar26 = (undefined1 *)(*pcVar21)(iVar28,1,0x1c);
                                      if (puVar26 != (undefined1 *)0x0) {
                                        *puVar26 = (char)iVar20;
                                        puVar26[0x10] = (char)iVar30;
                                        puVar26[0x11] = (char)iVar15;
                                        *(undefined4 *)(puVar26 + 0x14) = uVar5;
                                        *(undefined4 *)(puVar26 + 0x18) = uVar2;
                                        *(undefined1 **)(puVar8 + 4) = puVar26;
                                        (*pcStack_4c)(iVar28,*(undefined4 *)(puVar8 + 0xc));
                                        *puVar8 = 6;
code_r0x0c0c3a9c:
                                        *(uint *)(puVar8 + 0x1c) = uVar18;
                                        *(uint *)(puVar8 + 0x20) = uVar11;
                                        puStack_6c = puStack_c8;
                                        pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
                                        puVar26 = *(undefined1 **)(puVar8 + 0x30);
                                        puVar27 = *(undefined1 **)(puVar8 + 4);
                                        if (puVar26 <= puVar7) {
                                          iVar20 = *(int *)(puVar8 + 0x2c);
                                        }
                                        else {
                                          iVar20 = (int)puVar26 - (int)puVar7;
                                        }
                                        *(undefined1 **)(puVar8 + 0x34) = puVar7;
                                        pbStack_70 = pbVar12;
                                        if (puVar26 <= puVar7) {
                                          puVar26 = (undefined1 *)(iVar20 - (int)puVar7);
                                        }
                                        else {
                                          puVar26 = (undefined1 *)(iVar20 + -1);
                                        }
                                        do {
                                          switch(*puVar27) {
                                          case 0:
                                            *(uint *)(puVar27 + 0xc) = (uint)(byte)puVar27[0x10];
                                            *(undefined4 *)(puVar27 + 8) =
                                                 *(undefined4 *)(puVar27 + 0x14);
                                            *puVar27 = 1;
                                          case 1:
                                            for (; uVar18 < *(uint *)(puVar27 + 0xc);
                                                uVar18 = uVar18 + 8) {
                                              if (puStack_c8 == (undefined1 *)0x0)
                                              goto code_r0x0c0c3d62;
                                              puStack_c8 = puStack_c8 + -1;
                                              iVar17 = 0;
                                              uVar11 = uVar11 | (uint)*pbVar12 << (uVar18 & 0xff);
                                              pbVar12 = pbVar12 + 1;
                                            }
                                            uVar25 = uVar11 & *(uint *)(*(uint *)(puVar27 + 0xc) * 4
                                                                       + 0x2c63860c);
                                            iVar20 = *(int *)(puVar27 + 8) + uVar25 * 8;
                                            uVar25 = (uint)*(byte *)(*(int *)(puVar27 + 8) +
                                                                    uVar25 * 8);
                                            uVar11 = uVar11 >> (uint)*(byte *)(iVar20 + 1);
                                            uVar18 = uVar18 - *(byte *)(iVar20 + 1);
                                            if (uVar25 == 0) {
                                              *(undefined4 *)(puVar27 + 8) =
                                                   *(undefined4 *)(iVar20 + 4);
                                              iVar20 = 6;
                                            }
                                            else if ((int)(uVar25 << 0x1b) < 0) {
                                              *(uint *)(puVar27 + 8) = uVar25 & 0xf;
                                              *(undefined4 *)(puVar27 + 4) =
                                                   *(undefined4 *)(iVar20 + 4);
                                              iVar20 = 2;
                                            }
                                            else {
                                              if (-1 < (int)(uVar25 << 0x19)) {
                                                *(uint *)(puVar27 + 0xc) = uVar25;
                                                iVar20 = iVar20 + *(int *)(iVar20 + 4) * 8;
code_r0x0c0c3b72:
                                                *(int *)(puVar27 + 8) = iVar20;
                                                break;
                                              }
                                              if (-1 < (int)(uVar25 << 0x1a)) {
                                                *puVar27 = 9;
                                                puStack_58 = (uint *)0x2c62634d;
code_r0x0c0c3b88:
                                                *(uint *)(puVar8 + 0x1c) = uVar18;
                                                *(uint *)(puVar8 + 0x20) = uVar11;
                                                puStack_6c = puStack_c8;
                                                pbStack_68 = pbVar12 + ((int)pbStack_68 -
                                                                       (int)pbStack_70);
                                                iVar17 = -3;
                                                *(undefined1 **)(puVar8 + 0x34) = puVar7;
                                                pbStack_70 = pbVar12;
                                                goto code_r0x0c0c3d88;
                                              }
                                              iVar20 = 7;
                                            }
code_r0x0c0c3b32:
                                            *puVar27 = (char)iVar20;
                                            break;
                                          case 2:
                                            uVar25 = *(uint *)(puVar27 + 8);
                                            for (; uVar18 < uVar25; uVar18 = uVar18 + 8) {
                                              if (puStack_c8 == (undefined1 *)0x0)
                                              goto code_r0x0c0c3d62;
                                              puStack_c8 = puStack_c8 + -1;
                                              iVar17 = 0;
                                              uVar11 = uVar11 | (uint)*pbVar12 << (uVar18 & 0xff);
                                              pbVar12 = pbVar12 + 1;
                                            }
                                            uVar18 = uVar18 - uVar25;
                                            uVar29 = uVar11 & *(uint *)(uVar25 * 4 + 0x2c63860c);
                                            uVar11 = uVar11 >> (uVar25 & 0xff);
                                            *(uint *)(puVar27 + 0xc) = (uint)(byte)puVar27[0x11];
                                            *(undefined4 *)(puVar27 + 8) =
                                                 *(undefined4 *)(puVar27 + 0x18);
                                            *(uint *)(puVar27 + 4) = *(int *)(puVar27 + 4) + uVar29;
                                            *puVar27 = 3;
                                          case 3:
                                            for (; uVar18 < *(uint *)(puVar27 + 0xc);
                                                uVar18 = uVar18 + 8) {
                                              if (puStack_c8 == (undefined1 *)0x0)
                                              goto code_r0x0c0c3d62;
                                              puStack_c8 = puStack_c8 + -1;
                                              iVar17 = 0;
                                              uVar11 = uVar11 | (uint)*pbVar12 << (uVar18 & 0xff);
                                              pbVar12 = pbVar12 + 1;
                                            }
                                            uVar25 = uVar11 & *(uint *)(*(uint *)(puVar27 + 0xc) * 4
                                                                       + 0x2c63860c);
                                            iVar20 = *(int *)(puVar27 + 8) + uVar25 * 8;
                                            uVar25 = (uint)*(byte *)(*(int *)(puVar27 + 8) +
                                                                    uVar25 * 8);
                                            uVar11 = uVar11 >> (uint)*(byte *)(iVar20 + 1);
                                            uVar18 = uVar18 - *(byte *)(iVar20 + 1);
                                            if (-1 < (int)(uVar25 << 0x1b)) {
                                              if (-1 < (int)(uVar25 << 0x19)) {
                                                *(uint *)(puVar27 + 0xc) = uVar25;
                                                iVar20 = iVar20 + *(int *)(iVar20 + 4) * 8;
                                                goto code_r0x0c0c3b72;
                                              }
                                              *puVar27 = 9;
                                              puStack_58 = (uint *)0x2c626337;
                                              goto code_r0x0c0c3b88;
                                            }
                                            *(uint *)(puVar27 + 8) = uVar25 & 0xf;
                                            *(undefined4 *)(puVar27 + 0xc) =
                                                 *(undefined4 *)(iVar20 + 4);
                                            iVar20 = 4;
                                            goto code_r0x0c0c3b32;
                                          case 4:
                                            uVar25 = *(uint *)(puVar27 + 8);
                                            for (; uVar18 < uVar25; uVar18 = uVar18 + 8) {
                                              if (puStack_c8 == (undefined1 *)0x0)
                                              goto code_r0x0c0c3d62;
                                              puStack_c8 = puStack_c8 + -1;
                                              iVar17 = 0;
                                              uVar11 = uVar11 | (uint)*pbVar12 << (uVar18 & 0xff);
                                              pbVar12 = pbVar12 + 1;
                                            }
                                            uVar18 = uVar18 - uVar25;
                                            uVar29 = uVar11 & *(uint *)(_lv_gpu_decoder_info +
                                                                       uVar25 * 4);
                                            uVar11 = uVar11 >> (uVar25 & 0xff);
                                            *puVar27 = 5;
                                            *(uint *)(puVar27 + 0xc) =
                                                 *(int *)(puVar27 + 0xc) + uVar29;
                                          case 5:
                                            for (puStack_e8 = puVar7 + -*(int *)(puVar27 + 0xc);
                                                puVar13 = puVar7,
                                                puStack_e8 < *(undefined1 **)(puVar8 + 0x28);
                                                puStack_e8 = puStack_e8 +
                                                             (*(int *)(puVar8 + 0x2c) -
                                                             (int)*(undefined1 **)(puVar8 + 0x28)))
                                            {
                                            }
                                            while (iVar20 = *(int *)(puVar27 + 4), puVar7 = puVar13,
                                                  iVar20 != 0) {
                                              if (puVar26 == (undefined1 *)0x0) {
                                                if (*(undefined1 **)(puVar8 + 0x2c) == puVar13) {
                                                  puVar26 = *(undefined1 **)(puVar8 + 0x30);
                                                  puVar7 = *(undefined1 **)(puVar8 + 0x28);
                                                  if (puVar26 != puVar7) {
                                                    if (puVar7 < puVar26) {
                                                      puVar26 = puVar26 + (-1 - (int)puVar7);
                                                    }
                                                    else {
                                                      puVar26 = puVar13 + -(int)puVar7;
                                                    }
                                                    puVar13 = puVar7;
                                                    if (puVar26 != (undefined1 *)0x0)
                                                    goto code_r0x0c0c3da8;
                                                  }
                                                }
                                                *(undefined1 **)(puVar8 + 0x34) = puVar13;
                                                iVar17 = FUN_0c0ccbf8(puVar8,&pbStack_70,iVar17);
                                                puVar13 = *(undefined1 **)(puVar8 + 0x30);
                                                puVar7 = *(undefined1 **)(puVar8 + 0x34);
                                                if (puVar7 < puVar13) {
                                                  puVar26 = puVar13 + (-1 - (int)puVar7);
                                                }
                                                else {
                                                  puVar26 = *(undefined1 **)(puVar8 + 0x2c) +
                                                            -(int)puVar7;
                                                }
                                                if ((puVar7 == *(undefined1 **)(puVar8 + 0x2c)) &&
                                                   (puVar23 = *(undefined1 **)(puVar8 + 0x28),
                                                   puVar13 != puVar23)) {
                                                  if (puVar23 < puVar13) {
                                                    puVar26 = puVar13 + (-1 - (int)puVar23);
                                                    puVar7 = puVar23;
                                                  }
                                                  else {
                                                    puVar26 = puVar7 + -(int)puVar23;
                                                    puVar7 = puVar23;
                                                  }
                                                }
                                                if (puVar26 == (undefined1 *)0x0)
                                                goto code_r0x0c0c3d22;
                                              }
code_r0x0c0c3da8:
                                              iVar17 = 0;
                                              puVar23 = puStack_e8 + 1;
                                              puVar26 = puVar26 + -1;
                                              puVar13 = puVar7 + 1;
                                              *puVar7 = *puStack_e8;
                                              if (puVar23 == *(undefined1 **)(puVar8 + 0x2c)) {
                                                puVar23 = *(undefined1 **)(puVar8 + 0x28);
                                              }
                                              *(int *)(puVar27 + 4) = *(int *)(puVar27 + 4) + -1;
                                              puStack_e8 = puVar23;
                                            }
                                            goto code_r0x0c0c3b32;
                                          case 6:
                                            if (puVar26 == (undefined1 *)0x0) {
                                              puVar23 = *(undefined1 **)(puVar8 + 0x2c);
                                              puVar13 = puVar7;
                                              if (puVar7 == puVar23) {
                                                puVar26 = *(undefined1 **)(puVar8 + 0x30);
                                                puVar7 = *(undefined1 **)(puVar8 + 0x28);
                                                puVar13 = puVar23;
                                                if (puVar26 != puVar7) {
                                                  if (puVar7 < puVar26) {
                                                    puVar26 = puVar26 + (-1 - (int)puVar7);
                                                  }
                                                  else {
                                                    puVar26 = puVar23 + -(int)puVar7;
                                                  }
                                                  puVar13 = puVar7;
                                                  if (puVar26 != (undefined1 *)0x0)
                                                  goto code_r0x0c0c3e38;
                                                }
                                              }
                                              *(undefined1 **)(puVar8 + 0x34) = puVar13;
                                              iVar17 = FUN_0c0ccbf8(puVar8,&pbStack_70,iVar17);
                                              puVar13 = *(undefined1 **)(puVar8 + 0x30);
                                              puVar7 = *(undefined1 **)(puVar8 + 0x34);
                                              if (puVar7 < puVar13) {
                                                puVar26 = puVar13 + (-1 - (int)puVar7);
                                              }
                                              else {
                                                puVar26 = *(undefined1 **)(puVar8 + 0x2c) +
                                                          -(int)puVar7;
                                              }
                                              if ((puVar7 == *(undefined1 **)(puVar8 + 0x2c)) &&
                                                 (puVar23 = *(undefined1 **)(puVar8 + 0x28),
                                                 puVar13 != puVar23)) {
                                                if (puVar23 < puVar13) {
                                                  puVar26 = puVar13 + (-1 - (int)puVar23);
                                                  puVar7 = puVar23;
                                                }
                                                else {
                                                  puVar26 = puVar7 + -(int)puVar23;
                                                  puVar7 = puVar23;
                                                }
                                              }
                                              if (puVar26 != (undefined1 *)0x0)
                                              goto code_r0x0c0c3e38;
code_r0x0c0c3d22:
                                              *(uint *)(puVar8 + 0x1c) = uVar18;
                                              *(uint *)(puVar8 + 0x20) = uVar11;
                                              puStack_6c = puStack_c8;
                                              pbStack_68 = pbVar12 + ((int)pbStack_68 -
                                                                     (int)pbStack_70);
                                              *(undefined1 **)(puVar8 + 0x34) = puVar7;
                                              pbStack_70 = pbVar12;
                                              goto code_r0x0c0c3d88;
                                            }
code_r0x0c0c3e38:
                                            iVar17 = 0;
                                            *puVar7 = (char)*(undefined4 *)(puVar27 + 8);
                                            puVar26 = puVar26 + -1;
                                            *puVar27 = 0;
                                            puVar7 = puVar7 + 1;
                                            break;
                                          case 7:
                                            goto code_r0x0c0c3e54;
                                          case 8:
                                            goto code_r0x0c0c3ea4;
                                          case 9:
                                            goto code_r0x0c0c3b88;
                                          default:
                                            *(uint *)(puVar8 + 0x1c) = uVar18;
                                            *(uint *)(puVar8 + 0x20) = uVar11;
                                            puStack_6c = puStack_c8;
                                            pbStack_68 = pbVar12 + ((int)pbStack_68 -
                                                                   (int)pbStack_70);
                                            iVar17 = -2;
                                            *(undefined1 **)(puVar8 + 0x34) = puVar7;
                                            pbStack_70 = pbVar12;
                                            goto code_r0x0c0c3d88;
                                          }
                                        } while( true );
                                      }
code_r0x0c0c346e:
                                      *(uint *)(puVar8 + 0x1c) = uVar18;
                                      *(uint *)(puVar8 + 0x20) = uVar11;
                                      puStack_6c = puStack_c8;
                                      pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
                                      iVar20 = -4;
                                      *(undefined1 **)(puVar8 + 0x34) = puVar7;
                                      pbStack_70 = pbVar12;
                                    }
                                    goto code_r0x0c0c35f8;
                                  case 6:
                                    goto code_r0x0c0c3a9c;
                                  case 7:
                                    goto code_r0x0c0c3f32;
                                  case 8:
                                    goto code_r0x0c0c3f78;
                                  case 9:
                                    break;
                                  default:
                                    *(uint *)(puVar8 + 0x1c) = uVar18;
                                    *(uint *)(puVar8 + 0x20) = uVar11;
                                    puStack_6c = puStack_c8;
                                    pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
                                    iVar20 = -2;
                                    *(undefined1 **)(puVar8 + 0x34) = puVar7;
                                    pbStack_70 = pbVar12;
                                    goto code_r0x0c0c35f8;
                                  }
code_r0x0c0c3522:
                                  *(uint *)(puVar8 + 0x20) = uVar11;
code_r0x0c0c34be:
                                  *(uint *)(puVar8 + 0x1c) = uVar18;
                                  puStack_6c = puStack_c8;
                                  pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
                                  iVar20 = -3;
                                  *(undefined1 **)(puVar8 + 0x34) = puVar7;
                                  pbStack_70 = pbVar12;
                                  goto code_r0x0c0c35f8;
                                case 8:
                                  goto code_r0x0c0c4000;
                                case 9:
                                  goto code_r0x0c0c4036;
                                case 10:
                                  goto FUN_0c0c4070;
                                case 0xb:
                                  goto code_r0x0c0c40aa;
                                case 0xc:
                                  goto code_r0x0c0c40ee;
                                case 0xd:
                                  iVar17 = -3;
                                  goto FUN_0c0c31c4;
                                default:
                                  break;
                                }
                              }
                            }
                            iVar17 = -2;
                            goto FUN_0c0c31c4;
                          }
LAB_0c0c310c:
                          puStack_b4 = (uint *)0x6;
                          goto LAB_0c0c31e8;
                        }
                        func_0x0c4349f0();
                        goto LAB_0c0c305c;
                      }
                    }
                    else {
                      *piStack_dc = (int)puStack_d4;
                      piStack_dc[1] = uStack_8c;
                      piStack_dc[5] = 0;
                      piStack_dc[6] = 0;
                      piStack_dc[2] = 0;
                      piStack_dc[8] = 0;
                      piStack_dc[7] = *(int *)(param_1 + 0x1c);
                      piStack_dc[6] = (int)&UNK_0c13e9a9;
                      FUN_0c0b6ac8(param_2[0x1a],(uint)(param_2[2] << 0x15) >> 0x1f);
                      param_2[0x1a] = (int)piStack_dc;
                      param_2[2] = param_2[2] & 0xfffffbff;
                    }
                  }
                }
                else {
LAB_0c0c2ed6:
                  puStack_b4 = (uint *)0x8;
                }
              }
            }
            else {
              puStack_e0 = (uint *)0x0;
            }
          }
        }
        else {
          puStack_e0 = (uint *)0x0;
          piStack_dc = (int *)0x0;
          puStack_ec = puStack_e0;
        }
LAB_0c0c2eda:
        FUN_0c0b66ba(iVar4,puStack_ec);
        FUN_0c0b66ba(iVar4,puStack_e0);
        puVar9 = puStack_b4;
        if (puStack_b4 != (uint *)0x0) {
          FUN_0c0b66ba(iVar4,puStack_d4);
          FUN_0c0b619a(piStack_dc);
          FUN_0c0b66ba(iVar4,piStack_dc);
          puVar9 = puStack_b4;
        }
      }
    }
    else {
      if (iVar4 != 0x774f4632) {
        if (((((iVar4 != 0x10000) && (iVar4 != 0x74746366)) && (iVar4 != 0x4f54544f)) &&
            ((iVar4 != 0x74727565 && (iVar4 != 0x74797031)))) &&
           ((iVar4 != -0x5a949d9c && ((iVar4 != -0x5a938c8c && (iVar4 != 0x20000)))))) {
          return (uint *)0x2;
        }
        param_2[0x21] = 0x74746366;
        if (iVar4 == 0x74746366) {
          puStack_b8 = (uint *)FUN_0c0b6de8(param_1,0x2c638d2c,param_2 + 0x21);
          if (puStack_b8 == (uint *)0x0) {
            uVar11 = param_2[0x23];
            if (uVar11 == 0) {
              return (uint *)0x8;
            }
            if (*(uint *)(param_1 + 4) >> 5 < uVar11) {
              return (uint *)0xa;
            }
            iVar4 = FUN_0c0b6396(uVar24,4,0,uVar11,0,&puStack_b8);
            param_2[0x24] = iVar4;
            if ((puStack_b8 == (uint *)0x0) &&
               (puVar9 = (uint *)FUN_0c0b6cf8(param_1,param_2[0x23] << 2), puStack_b8 = puVar9,
               puVar9 == (uint *)0x0)) {
              for (; (int)puVar9 < param_2[0x23]; puVar9 = (uint *)((int)puVar9 + 1)) {
                iVar4 = param_2[0x24];
                uVar24 = FUN_0c0b626c(param_1);
                *(undefined4 *)(iVar4 + (int)puVar9 * 4) = uVar24;
              }
              FUN_0c0b6dca(param_1);
            }
          }
        }
        else {
          param_2[0x22] = 0x10000;
          param_2[0x23] = 1;
          puVar10 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar24,4,&puStack_b8);
          param_2[0x24] = (int)puVar10;
          if (puStack_b8 == (uint *)0x0) {
            *puVar10 = uVar5;
          }
        }
        break;
      }
      puStack_b8 = (uint *)FUN_0c0b61a8(param_1,uVar5);
      if (puStack_b8 != (uint *)0x0) break;
      puVar9 = (uint *)FUN_0c0c0eb8(param_1,param_2,auStack_c4,&iStack_bc);
    }
    puStack_b8 = puVar9;
    if (puVar9 != (uint *)0x0) break;
    param_1 = param_2[0x1a];
  }
  if (puStack_b8 != (uint *)0x0) {
    return puStack_b8;
  }
  uVar11 = (auStack_c4[0] ^ (int)auStack_c4[0] >> 0x1f) - ((int)auStack_c4[0] >> 0x1f) & 0xffff;
  if ((int)auStack_c4[0] < 0) {
    uVar11 = uVar11 - 1;
  }
  if ((int)uVar11 < param_2[0x23]) {
LAB_0c0c425e:
    iVar4 = param_2[0x1a];
    puStack_9c = puStack_b8;
    puStack_9c = (uint *)FUN_0c0b61a8(iVar4,*(undefined4 *)(param_2[0x24] + uVar11 * 4));
    if (puStack_9c != (uint *)0x0) {
      return puStack_9c;
    }
    puStack_9c = (uint *)(*(code *)piStack_e4[0x16])(param_2,iVar4);
    if (puStack_9c != (uint *)0x0) {
      return puStack_9c;
    }
    iVar17 = param_2[0x19];
    uVar11 = auStack_c4[0];
    if ((int)auStack_c4[0] < 0) {
      uVar11 = -auStack_c4[0];
    }
    iVar20 = (*(code *)param_2[0x81])(param_2,0x66766172,iVar4,&pbStack_70);
    if ((((((iVar20 == 0) && ((byte *)0x13 < pbStack_70)) &&
          (iVar20 = FUN_0c0b631c(iVar4,&puStack_9c), puStack_9c == (uint *)0x0)) &&
         ((iVar28 = FUN_0c0b62d2(iVar4,&puStack_9c), puStack_9c == (uint *)0x0 &&
          (puStack_9c = (uint *)FUN_0c0b61cc(iVar4,2), puStack_9c == (uint *)0x0)))) &&
        (uVar18 = FUN_0c0b62d2(iVar4,&puStack_9c), puStack_9c == (uint *)0x0)) &&
       (((puStack_d0 = (uint *)FUN_0c0b62d2(iVar4,&puStack_9c), puStack_9c == (uint *)0x0 &&
         (uVar25 = FUN_0c0b62d2(iVar4,&puStack_9c), puStack_9c == (uint *)0x0)) &&
        (iVar30 = FUN_0c0b62d2(iVar4,&puStack_9c), puStack_9c == (uint *)0x0)))) {
      if ((((iVar20 != 0x10000) || (puStack_d0 != (uint *)0x14)) || (uVar18 == 0)) ||
         ((((0x3ffe < uVar18 || ((iVar30 != (uVar18 + 1) * 4 && (iVar30 != (uVar18 + 1) * 4 + 2))))
           || (0x7eff < uVar25)) ||
          (pbStack_70 < (byte *)(iVar30 * uVar25 + uVar18 * 0x14 + iVar28))))) goto LAB_0c0c42c0;
      param_2[0xb9] = param_2[0xb9] | 1;
    }
    else {
      iVar30 = 0;
      uVar18 = 0;
      iVar28 = 0;
      puStack_d0 = (uint *)0x0;
LAB_0c0c42c0:
      uVar25 = 0;
    }
    if ((param_2[0xb9] & 1U) == 0) {
      uVar24 = 0;
      puStack_c8 = (undefined1 *)0x0;
    }
    else {
      iVar20 = uVar18 << 2;
      puStack_c8 = (undefined1 *)lv_chart_get_point_pos_by_id(iVar17,iVar20,&puStack_9c);
      if (puStack_9c == (uint *)0x0) {
        uVar24 = lv_chart_get_point_pos_by_id(iVar17,iVar20,&puStack_9c);
        if (puStack_9c == (uint *)0x0) {
          iVar28 = *(int *)(iVar4 + 8) + iVar28;
          iVar15 = iVar28 + -8;
          for (uVar29 = 0; uVar29 < uVar18; uVar29 = uVar29 + 1) {
            puStack_9c = (uint *)FUN_0c0b61da(iVar4,iVar15,(int)puStack_c8 + uVar29 * 4,4);
            iVar15 = iVar15 + (int)puStack_d0;
          }
          iVar28 = uVar18 * (int)puStack_d0 + iVar28 + -0xc;
          for (uVar18 = 0; uVar18 < uVar25; uVar18 = uVar18 + 1) {
            puStack_9c = (uint *)FUN_0c0b61da(iVar4,iVar28,uVar24,iVar20);
            iVar15 = FUN_0c06674e(puStack_c8,uVar24,iVar20);
            if (iVar15 == 0) goto LAB_0c0c4482;
            iVar28 = iVar28 + iVar30;
          }
          if (uVar25 == uVar18) {
            uVar25 = uVar25 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar24 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(iVar17,puStack_c8);
    FUN_0c0b66ba(iVar17,uVar24);
    iVar17 = (*(code *)param_2[0x81])(param_2,0x676c7966,iVar4,0);
    if (((iVar17 != 0) &&
        (iVar17 = (*(code *)param_2[0x81])(param_2,0x43464632,iVar4,0), iVar17 != 0)) &&
       (iVar4 = (*(code *)param_2[0x81])(param_2,0x43464620,iVar4,0), iVar4 == 0)) {
      uVar25 = 0;
    }
    if ((int)uVar25 < (int)uVar11 >> 0x10) {
      if (-1 < (int)auStack_c4[0]) goto LAB_0c0c44dc;
      uVar25 = 0;
    }
    param_2[3] = uVar25 << 0x10;
    param_2[1] = auStack_c4[0];
    iVar4 = param_2[0x23];
    if (iStack_bc != 0) {
      iVar4 = iStack_bc;
    }
    *param_2 = iVar4;
  }
  else {
    if ((int)auStack_c4[0] < 0) {
      uVar11 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    puStack_9c = (uint *)0x6;
  }
  return puStack_9c;
code_r0x0c0c3e54:
  if (7 < uVar18) {
    uVar18 = uVar18 - 8;
    puStack_c8 = puStack_c8 + 1;
    pbVar12 = pbVar12 + -1;
  }
  *(undefined1 **)(puVar8 + 0x34) = puVar7;
  iVar17 = FUN_0c0ccbf8(puVar8,&pbStack_70,iVar17);
  puVar7 = *(undefined1 **)(puVar8 + 0x34);
  if (puVar7 == *(undefined1 **)(puVar8 + 0x30)) {
    *puVar27 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar8 + 0x1c) = uVar18;
    *(uint *)(puVar8 + 0x20) = uVar11;
    puStack_6c = puStack_c8;
    pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
    iVar17 = 1;
    *(undefined1 **)(puVar8 + 0x34) = puVar7;
    pbStack_70 = pbVar12;
  }
  else {
    *(uint *)(puVar8 + 0x1c) = uVar18;
    *(uint *)(puVar8 + 0x20) = uVar11;
    puStack_6c = puStack_c8;
    pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
    pbStack_70 = pbVar12;
  }
code_r0x0c0c3d88:
  iVar20 = FUN_0c0ccbf8(puVar8,&pbStack_70,iVar17);
  if (iVar20 != 1) goto code_r0x0c0c35f8;
  (*pcStack_4c)(iStack_48,*(undefined4 *)(puVar8 + 4));
  puVar26 = *(undefined1 **)(puVar8 + 0x30);
  puVar7 = *(undefined1 **)(puVar8 + 0x34);
  puStack_c8 = puStack_6c;
  uVar18 = *(uint *)(puVar8 + 0x1c);
  uVar11 = *(uint *)(puVar8 + 0x20);
  bVar32 = puVar26 <= puVar7;
  if (bVar32) {
    puVar26 = *(undefined1 **)(puVar8 + 0x2c);
  }
  if (bVar32) {
    iVar17 = -(int)puVar7;
  }
  else {
    iVar17 = -1 - (int)puVar7;
  }
  puVar26 = puVar26 + iVar17;
  pbVar12 = pbStack_70;
  if (*(int *)(puVar8 + 0x18) != 0) {
    iVar17 = 0;
    *puVar8 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar8 = 0;
code_r0x0c0c365c:
  iVar17 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar8 + 0x1c) = uVar18;
  *(uint *)(puVar8 + 0x20) = uVar11;
  puStack_6c = puStack_c8;
  pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
  *(undefined1 **)(puVar8 + 0x34) = puVar7;
  pbStack_70 = pbVar12;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar8 + 0x34) = puVar7;
  iVar20 = FUN_0c0ccbf8(puVar8,&pbStack_70,iVar17);
  puVar7 = *(undefined1 **)(puVar8 + 0x34);
  if (puVar7 == *(undefined1 **)(puVar8 + 0x30)) {
    *puVar8 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar8 + 0x1c) = uVar18;
    *(uint *)(puVar8 + 0x20) = uVar11;
    puStack_6c = puStack_c8;
    pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
    iVar20 = 1;
    *(undefined1 **)(puVar8 + 0x34) = puVar7;
    pbStack_70 = pbVar12;
  }
  else {
    *(uint *)(puVar8 + 0x1c) = uVar18;
    *(uint *)(puVar8 + 0x20) = uVar11;
    puStack_6c = puStack_c8;
    pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
    pbStack_70 = pbVar12;
  }
code_r0x0c0c35f8:
  iVar17 = FUN_0c0ccbf8(puVar8,&pbStack_70,iVar20);
  if (iVar17 != -3) {
    if (iVar17 == 0) {
      iVar17 = -5;
      goto FUN_0c0c31c4;
    }
    if (iVar17 != 1) goto FUN_0c0c31c4;
    FUN_0c0cccbc(*(undefined4 *)(puStack_54 + 0x14),&pbStack_70,puStack_54 + 4);
    if (*(int *)(puStack_54 + 0xc) != 0) {
      uVar16 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar17 = -5;
    *puStack_54 = 8;
code_r0x0c0c4000:
    if (puStack_6c == (undefined1 *)0x0) goto FUN_0c0c31c4;
    puStack_6c = puStack_6c + -1;
    iVar17 = -5;
    pbStack_68 = pbStack_68 + 1;
    *(uint *)(puStack_54 + 8) = (uint)*pbStack_70 << 0x18;
    *puStack_54 = 9;
    pbStack_70 = pbStack_70 + 1;
code_r0x0c0c4036:
    if (puStack_6c == (undefined1 *)0x0) goto FUN_0c0c31c4;
    puStack_6c = puStack_6c + -1;
    pbStack_68 = pbStack_68 + 1;
    iVar17 = -5;
    *(uint *)(puStack_54 + 8) = *(int *)(puStack_54 + 8) + (uint)*pbStack_70 * 0x10000;
    *puStack_54 = 10;
    pbStack_70 = pbStack_70 + 1;
FUN_0c0c4070:
    if (puStack_6c == (undefined1 *)0x0) goto FUN_0c0c31c4;
    puStack_6c = puStack_6c + -1;
    pbStack_68 = pbStack_68 + 1;
    iVar17 = -5;
    *(uint *)(puStack_54 + 8) = *(int *)(puStack_54 + 8) + (uint)*pbStack_70 * 0x100;
    *puStack_54 = 0xb;
    pbStack_70 = pbStack_70 + 1;
code_r0x0c0c40aa:
    if (puStack_6c == (undefined1 *)0x0) goto FUN_0c0c31c4;
    puStack_6c = puStack_6c + -1;
    pbStack_68 = pbStack_68 + 1;
    bVar1 = *pbStack_70;
    iVar17 = *(int *)(puStack_54 + 8);
    *(uint *)(puStack_54 + 8) = (uint)bVar1 + iVar17;
    if ((uint)bVar1 + iVar17 != *(int *)(puStack_54 + 4)) {
      *puStack_54 = 0xd;
      puStack_58 = (uint *)0x2c626369;
      pbStack_70 = pbStack_70 + 1;
      goto code_r0x0c0c323a;
    }
    *puStack_54 = 0xc;
    pbStack_70 = pbStack_70 + 1;
code_r0x0c0c40ee:
    puStack_f4 = puStack_5c;
    iVar17 = FUN_0c0ccd06(&pbStack_70);
    goto code_r0x0c0c31cc;
  }
  *puStack_54 = 0xd;
  *(undefined4 *)(puStack_54 + 4) = 0;
  goto code_r0x0c0c3192;
code_r0x0c0c39aa:
  *(uint *)(puVar8 + 0x1c) = uVar18;
  *(uint *)(puVar8 + 0x20) = uVar11;
  iVar20 = iVar17;
code_r0x0c0c354a:
  puStack_6c = puStack_c8;
  pbStack_68 = pbVar12 + ((int)pbStack_68 - (int)pbStack_70);
  *(undefined1 **)(puVar8 + 0x34) = puVar7;
  pbStack_70 = pbVar12;
  goto code_r0x0c0c35f8;
code_r0x0c0c3206:
  if (puStack_6c == (undefined1 *)0x0) goto FUN_0c0c31c4;
  puStack_6c = puStack_6c + -1;
  pbStack_68 = pbStack_68 + 1;
  pbVar12 = pbStack_70 + 1;
  bVar1 = *pbStack_70;
  *(uint *)(puStack_54 + 4) = (uint)bVar1;
  pbStack_70 = pbVar12;
  if ((bVar1 & 0xf) == 8) {
    if (*(uint *)(puStack_54 + 0x10) < (bVar1 >> 4) + 8) {
      *puStack_54 = 0xd;
      puStack_58 = (uint *)0x2c6261fa;
    }
    else {
      iVar17 = -5;
      *puStack_54 = 1;
code_r0x0c0c325e:
      if (puStack_6c == (undefined1 *)0x0) goto FUN_0c0c31c4;
      puStack_6c = puStack_6c + -1;
      pbStack_68 = pbStack_68 + 1;
      pbVar12 = pbStack_70 + 1;
      if (((uint)*pbStack_70 + *(int *)(puStack_54 + 4) * 0x100) * -0x42108421 < 0x8421085) {
        if ((int)((uint)*pbStack_70 << 0x1a) < 0) goto code_r0x0c0c32a4;
        uVar16 = 7;
        pbStack_70 = pbVar12;
code_r0x0c0c32a0:
        *puStack_54 = uVar16;
        goto code_r0x0c0c318e;
      }
      *puStack_54 = 0xd;
      puStack_58 = (uint *)0x2c6261c8;
      pbStack_70 = pbVar12;
    }
  }
  else {
    *puStack_54 = 0xd;
    puStack_58 = (uint *)0x2c6261df;
  }
code_r0x0c0c323a:
  *(undefined4 *)(puStack_54 + 4) = 5;
  goto code_r0x0c0c318e;
code_r0x0c0c32a4:
  iVar17 = -5;
  *puStack_54 = 2;
  pbStack_70 = pbVar12;
code_r0x0c0c32ac:
  if (puStack_6c != (undefined1 *)0x0) {
    puStack_6c = puStack_6c + -1;
    iVar17 = -5;
    pbStack_68 = pbStack_68 + 1;
    *(uint *)(puStack_54 + 8) = (uint)*pbStack_70 << 0x18;
    *puStack_54 = 3;
    pbStack_70 = pbStack_70 + 1;
code_r0x0c0c32dc:
    if (puStack_6c != (undefined1 *)0x0) {
      puStack_6c = puStack_6c + -1;
      iVar17 = -5;
      pbStack_68 = pbStack_68 + 1;
      *(uint *)(puStack_54 + 8) = *(int *)(puStack_54 + 8) + (uint)*pbStack_70 * 0x10000;
      *puStack_54 = 4;
      pbStack_70 = pbStack_70 + 1;
code_r0x0c0c3312:
      if (puStack_6c != (undefined1 *)0x0) {
        puStack_6c = puStack_6c + -1;
        iVar17 = -5;
        pbStack_68 = pbStack_68 + 1;
        *(uint *)(puStack_54 + 8) = *(int *)(puStack_54 + 8) + (uint)*pbStack_70 * 0x100;
        *puStack_54 = 5;
        pbStack_70 = pbStack_70 + 1;
code_r0x0c0c3348:
        if (puStack_6c != (undefined1 *)0x0) {
          puStack_6c = puStack_6c + -1;
          iVar17 = 2;
          pbStack_68 = pbStack_68 + 1;
          iStack_40 = (uint)*pbStack_70 + *(int *)(puStack_54 + 8);
          *(int *)(puStack_54 + 8) = iStack_40;
          *puStack_54 = 6;
          pbStack_70 = pbStack_70 + 1;
        }
      }
    }
  }
FUN_0c0c31c4:
  FUN_0c0ccd06(&pbStack_70);
code_r0x0c0c31cc:
  if (iVar17 == -4) {
    puStack_b4 = (uint *)0x40;
  }
  else if (iVar17 == -5) {
    puStack_b4 = (uint *)0xa;
  }
  else {
    puStack_b4 = (uint *)((uint)(iVar17 == -3) << 3);
  }
LAB_0c0c31e8:
  if (puStack_b4 == (uint *)0x0) {
    if ((undefined1 *)puStack_d0[3] == puStack_f4) {
LAB_0c0c305c:
      FUN_0c0b6dca(param_1);
      for (uVar11 = puStack_d0[5] + puStack_d0[3]; (uVar11 & 3) != 0; uVar11 = uVar11 + 1) {
        puStack_d4[uVar11] = 0;
      }
      puStack_f0 = (uint *)((int)puStack_f0 + 1);
      puStack_d8 = puStack_d8 + 0x10;
      puStack_d0 = puStack_d0 + 6;
      goto LAB_0c0c2e2c;
    }
    puStack_b4 = (uint *)0x8;
  }
  FUN_0c0b6dca(param_1);
  goto LAB_0c0c2eda;
}


