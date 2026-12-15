// FUN_0c42fe30 @ 0xc42fe30  (thumb)

void FUN_0c42fe30(int param_1,char **param_2)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  char **ppcVar6;
  char *pcVar7;
  char ***pppcVar8;
  undefined1 *puVar9;
  char **ppcVar10;
  char **ppcVar11;
  char ***pppcVar12;
  undefined4 uVar13;
  char **ppcVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  int *piVar20;
  uint *puVar21;
  uint *unaff_r9;
  uint *puVar22;
  uint *puVar23;
  int unaff_r10;
  uint uVar24;
  uint *puVar25;
  char *unaff_r11;
  char ***pppcVar26;
  uint *puVar27;
  undefined4 uVar28;
  bool bVar29;
  undefined8 uVar30;
  char **ppcStack_d8;
  char *pcStack_d0;
  undefined4 uStack_cc;
  char **ppcStack_c8;
  undefined2 uStack_c4;
  ushort uStack_c2;
  char *pcStack_c0;
  undefined4 uStack_bc;
  char **ppcStack_b8;
  undefined2 uStack_b4;
  ushort uStack_b2;
  char *pcStack_b0;
  undefined4 uStack_ac;
  char **ppcStack_a8;
  undefined2 uStack_a4;
  ushort uStack_a2;
  char **ppcStack_a0;
  char **ppcStack_9c;
  char ***pppcStack_98;
  undefined2 uStack_94;
  ushort uStack_92;
  char **ppcStack_90;
  char **ppcStack_8c;
  char ***pppcStack_88;
  undefined2 uStack_84;
  ushort uStack_82;
  uint uStack_80;
  uint uStack_7c;
  char *pcStack_78;
  char *pcStack_74;
  char *pcStack_70;
  char **ppcStack_6c;
  char **ppcStack_68;
  int iStack_64;
  char *pcStack_60;
  char *pcStack_5c;
  char **ppcStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  char **ppcStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  int iStack_2c;
  
  ppcVar6 = &pcStack_60;
  pcStack_60 = (char *)0x0;
  uStack_48 = 0;
  iStack_44 = 0;
  piStack_50 = (int *)0x0;
  piStack_4c = (int *)0x0;
  iStack_40 = 0;
  ppcStack_3c = (char **)0x0;
  uStack_38 = 0;
  uStack_34 = 0x400;
  pcStack_5c = (char *)0x0;
  ppcStack_58 = (char **)0x0;
  bStack_30 = 0;
  iStack_2c = 0;
  uStack_54 = (char *)0x0;
  piStack_50 = (int *)FUN_0c9c1e5c(0x14);
  ppcVar10 = ppcStack_68;
  if (piStack_50 != (int *)0x0) {
    piStack_50[2] = 0;
    piStack_50[3] = 0;
    *piStack_50 = 0;
    piStack_50[4] = 0;
    piStack_50[1] = 0x10000;
  }
  uStack_80 = uStack_48;
  uStack_7c = 0;
  pcStack_78 = (char *)0x0;
  pcStack_74 = (char *)0x0;
  pcStack_70 = (char *)0x0;
  ppcStack_6c = (char **)0x100;
  ppcStack_68 = (char **)((uint)ppcStack_68 & 0xffffff00);
  iStack_64 = 0;
  ppcVar14 = param_2;
  do {
    ppcStack_a0 = ppcVar14;
    uVar16 = (uint)(byte)(*(byte *)ppcStack_a0 - 9);
    ppcStack_9c = param_2;
    ppcStack_90 = ppcStack_a0;
    ppcStack_8c = param_2;
    piStack_4c = piStack_50;
    if (0x17 < uVar16) {
      if (*(byte *)ppcStack_a0 == 0) {
        iStack_2c = (int)ppcStack_a0 - (int)param_2;
        ppcStack_68._1_3_ = SUB43(ppcVar10,1);
        ppcStack_68 = (char **)CONCAT31(ppcStack_68._1_3_,1);
        bStack_30 = 1;
        pcStack_74 = (char *)0x0;
        goto LAB_0c42ff6a;
      }
      break;
    }
    ppcVar14 = (char **)((int)ppcStack_a0 + 1);
  } while ((int)((0x800013U >> uVar16) << 0x1f) < 0);
  FUN_0c387590(&uStack_80,&ppcStack_a0,ppcVar6);
  if (((uint)ppcStack_68 & 0xff) == 0) {
    ppcStack_8c = ppcStack_9c;
    ppcVar10 = ppcStack_a0;
    do {
      ppcStack_a0 = ppcVar10;
      uVar16 = *(byte *)ppcStack_a0 - 9 & 0xff;
      if (0x17 < uVar16) break;
      param_2 = (char **)((0x800013U >> uVar16) << 0x1f);
      ppcVar10 = (char **)((int)ppcStack_a0 + 1);
    } while ((int)param_2 < 0);
    bStack_30 = *(byte *)ppcStack_a0;
    ppcVar10 = ppcStack_a0;
    ppcStack_90 = ppcStack_a0;
    if (bStack_30 == 0) {
      iStack_2c = iStack_64;
      pcStack_74 = pcStack_78;
      if ((int)ppcStack_3c - iStack_40 == 0x10) {
        ppcVar10 = ppcStack_3c + -4;
        if (ppcVar10 == ppcVar6) {
          ppcStack_3c = ppcVar10;
          FUN_0ca3dfe4(0x2cc09220,0x2f5,0);
          goto LAB_0c430180;
        }
        pcStack_60 = *ppcVar10;
        pcStack_5c = ppcStack_3c[-3];
        ppcStack_58 = (char **)ppcStack_3c[-2];
        uStack_54 = ppcStack_3c[-1];
        ((byte *)((int)ppcStack_3c + -2))[0] = 0;
        ((byte *)((int)ppcStack_3c + -2))[1] = 0;
        ppcStack_3c = ppcVar10;
        goto LAB_0c42ff6a;
      }
      ppcVar10 = ppcStack_3c;
      FUN_0ca3dfe4(0x2cc09220,0x872,0);
    }
    pcStack_74 = pcStack_78;
    iStack_2c = (int)ppcVar10 - (int)ppcStack_9c;
    ppcStack_68 = (char **)CONCAT31(ppcStack_68._1_3_,2);
    bStack_30 = 2;
  }
  else {
    bStack_30 = (byte)ppcStack_68;
    pcStack_74 = pcStack_78;
    iStack_2c = iStack_64;
  }
LAB_0c42ff6a:
  pcStack_78 = pcStack_74;
  iStack_64 = iStack_2c;
  FUN_0ca57f88(iStack_40);
  iStack_40 = 0;
  ppcStack_3c = (char **)0x0;
  uStack_38 = 0;
  FUN_0ca57f88(pcStack_78);
  if (uStack_7c != 0) {
    FUN_0c9c1eac(uStack_7c,1);
  }
  if (bStack_30 == 0) {
    if (uStack_54._2_2_ == 4) {
      puVar22 = *(uint **)(param_1 + 0xc0);
      puVar21 = *(uint **)(param_1 + 0xc4);
      if (puVar22 == *(uint **)(param_1 + 0xc4)) {
LAB_0c42ffc6:
        unaff_r11 = (char *)0x0;
LAB_0c42ffca:
        if (unaff_r11 < pcStack_60) {
          unaff_r10 = (int)unaff_r11 << 4;
          param_2 = ppcStack_58 + (int)unaff_r11 * 4;
          if (*(short *)((int)param_2 + 0xe) == 3) {
            unaff_r9 = &uStack_80;
            pcStack_74 = (char *)0x0;
            pcStack_70 = (char *)0x0;
            ppcStack_6c = (char **)0x0;
            ppcStack_68 = (char **)0x0;
            uStack_80 = 0;
            uStack_7c = 0;
            pcStack_78 = (char *)0x0;
            pcVar15 = (char *)0x2ccd0384;
            do {
              pcStack_d0 = pcVar15;
              pcVar15 = pcStack_d0 + 1;
            } while (*pcVar15 != '\0');
            pcStack_d0 = pcStack_d0 + -0x2ccd0383;
            uStack_c4 = 0;
            uStack_c2 = 0x405;
            ppcStack_c8 = (char **)0x2ccd0384;
            uStack_cc = 0;
            ppcVar6 = ppcStack_58;
            if (*(short *)((int)param_2 + 0xe) != 3) goto LAB_0c430296;
            ppcVar14 = (char **)param_2[2];
            sVar4 = 3;
            ppcVar10 = ppcVar14;
LAB_0c430022:
            ppcStack_d8 = ppcVar10;
            if (ppcVar10 == ppcVar14 + (int)*param_2 * 8) goto LAB_0c4302aa;
            if ((int)((uint)uStack_c2 << 0x15) < 0) {
              uVar2 = *(ushort *)((int)ppcVar10 + 0xe);
              if ((uVar2 & 0x400) != 0) {
                ppcVar14 = ppcStack_c8;
                if ((uStack_c2 & 0x1000) == 0) {
                  pcVar15 = pcStack_d0;
                  if ((uVar2 & 0x1000) != 0) goto LAB_0c430134;
                  if (pcStack_d0 == *ppcVar10) goto LAB_0c430184;
                }
                else {
                  pcVar15 = (char *)(0xd - (uint)uStack_c4._1_1_);
                  if ((uVar2 & 0x1000) == 0) {
                    if ((char *)(0xd - (uint)uStack_c4._1_1_) == *ppcVar10) {
LAB_0c430180:
                      ppcVar14 = &pcStack_d0;
                      ppcStack_d8 = ppcVar10;
LAB_0c430184:
                      ppcVar10 = (char **)ppcStack_d8[2];
                      goto LAB_0c430186;
                    }
                  }
                  else {
LAB_0c430134:
                    if (pcVar15 == (char *)(0xd - (uint)*(byte *)((int)ppcVar10 + 0xd))) {
                      if ((uStack_c2 & 0x1000) != 0) goto LAB_0c4302a2;
LAB_0c430186:
                      do {
                        if (ppcVar10 != ppcVar14) {
                          iVar5 = FUN_0ca4ed90();
                          if (iVar5 != 0) goto code_r0x0c43019a;
                          if (*(short *)((int)param_2 + 0xe) != 3) goto LAB_0c430448;
                        }
LAB_0c4302aa:
                        if (ppcStack_d8 !=
                            (char **)(param_2[2] + *(int *)((int)ppcVar6 + unaff_r10) * 0x20)) {
                          if ((int)((uint)*(ushort *)((int)ppcStack_d8 + 0x1e) << 0x15) < 0) {
                            if ((int)((uint)*(ushort *)((int)ppcStack_d8 + 0x1e) << 0x13) < 0) {
                              ppcStack_d8 = ppcStack_d8 + 4;
                            }
                            else {
                              ppcStack_d8 = (char **)ppcStack_d8[6];
                            }
                            FUN_0c9c2d70(unaff_r9,ppcStack_d8);
                          }
                          else {
                            FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb68);
                            FUN_0c9c2d70(unaff_r9,0x2ccef414);
                          }
                        }
                        pcVar15 = (char *)0x2cbdacdc;
                        do {
                          pcStack_c0 = pcVar15;
                          pcVar15 = pcStack_c0 + 1;
                        } while (*pcVar15 != '\0');
                        pcStack_c0 = pcStack_c0 + -0x2cbdacdb;
                        uStack_b4 = 0;
                        uStack_b2 = 0x405;
                        ppcStack_b8 = (char **)0x2cbdacdc;
                        uStack_bc = 0;
                        if (*(short *)((int)param_2 + 0xe) == 3) {
                          ppcVar10 = (char **)param_2[2];
                          sVar4 = 3;
                          ppcStack_d8 = ppcVar6;
                          if (ppcVar10 == ppcVar10 + (int)*param_2 * 8) goto LAB_0c430358;
LAB_0c43030a:
                          if ((int)((uint)uStack_b2 << 0x15) < 0) {
                            uVar2 = *(ushort *)((int)ppcVar10 + 0xe);
                            if ((uVar2 & 0x400) != 0) {
                              ppcVar6 = ppcStack_b8;
                              ppcVar14 = ppcVar10;
                              if ((uStack_b2 & 0x1000) == 0) {
                                pcVar15 = pcStack_c0;
                                if ((uVar2 & 0x1000) == 0) {
                                  if (pcStack_c0 != *ppcVar10) goto LAB_0c430336;
                                  goto LAB_0c430402;
                                }
                              }
                              else {
                                pcVar15 = (char *)(0xd - (uint)uStack_b4._1_1_);
                                if ((uVar2 & 0x1000) == 0) {
                                  if (*ppcVar10 == (char *)(0xd - (uint)uStack_b4._1_1_))
                                  goto LAB_0c430454;
                                  goto LAB_0c430336;
                                }
                              }
                              if (pcVar15 != (char *)(0xd - (uint)*(byte *)((int)ppcVar10 + 0xd)))
                              goto LAB_0c430336;
                              if ((uStack_b2 & 0x1000) != 0) {
                                ppcVar6 = &pcStack_c0;
                              }
LAB_0c430404:
                              bVar29 = ppcVar10 == ppcVar6;
                              ppcVar10 = ppcVar14;
                              if (bVar29) {
LAB_0c430358:
                                if (ppcVar10 !=
                                    (char **)(param_2[2] +
                                             *(int *)((int)ppcStack_d8 + unaff_r10) * 0x20)) {
                                  uVar2 = *(ushort *)((int)ppcVar10 + 0x1e);
                                  if ((uVar2 & 0x20) == 0) {
                                    FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb84);
                                    pcStack_74 = (char *)(uVar2 & 0x20);
                                  }
                                  else {
                                    pcStack_74 = ppcVar10[4];
                                  }
                                }
                                pcVar15 = (char *)0x2cbe094c;
                                do {
                                  pcStack_b0 = pcVar15;
                                  pcVar15 = pcStack_b0 + 1;
                                } while (*pcVar15 != '\0');
                                pcStack_b0 = pcStack_b0 + -0x2cbe094b;
                                uStack_a4 = 0;
                                uStack_a2 = 0x405;
                                ppcStack_a8 = (char **)0x2cbe094c;
                                uStack_ac = 0;
                                ppcVar6 = ppcStack_d8;
                                if (*(short *)((int)param_2 + 0xe) == 3) {
                                  sVar4 = 3;
                                  ppcVar14 = (char **)param_2[2];
                                  ppcVar10 = ppcVar14;
                                  while (ppcVar10 != ppcVar14 + (int)*param_2 * 8) {
                                    if (-1 < (int)((uint)uStack_a2 << 0x15)) goto LAB_0c43024a;
                                    uVar2 = *(ushort *)((int)ppcVar10 + 0xe);
                                    if ((uVar2 & 0x400) == 0) goto LAB_0c430256;
                                    ppcVar14 = ppcStack_a8;
                                    if ((uStack_a2 & 0x1000) == 0) {
                                      pcVar15 = pcStack_b0;
                                      if ((uVar2 & 0x1000) != 0) goto LAB_0c430462;
                                      if (pcStack_b0 == *ppcVar10) goto LAB_0c43048c;
                                    }
                                    else {
                                      pcVar15 = (char *)(0xd - (uint)uStack_a4._1_1_);
                                      if ((uVar2 & 0x1000) == 0) {
                                        if ((char *)(0xd - (uint)uStack_a4._1_1_) != *ppcVar10)
                                        goto LAB_0c4303e2;
                                        ppcVar14 = &pcStack_b0;
LAB_0c43048c:
                                        ppcVar11 = (char **)ppcVar10[2];
                                      }
                                      else {
LAB_0c430462:
                                        if (pcVar15 !=
                                            (char *)(0xd - (uint)*(byte *)((int)ppcVar10 + 0xd)))
                                        goto LAB_0c4303e2;
                                        ppcVar11 = ppcVar10;
                                        if ((uStack_a2 & 0x1000) != 0) {
                                          ppcVar14 = &pcStack_b0;
                                        }
                                      }
                                      if (ppcVar11 == ppcVar14) break;
                                      iVar5 = FUN_0ca4ed90();
                                      if (iVar5 == 0) {
                                        if (*(short *)((int)param_2 + 0xe) != 3) goto LAB_0c430448;
                                        break;
                                      }
                                      sVar4 = *(short *)((int)param_2 + 0xe);
                                    }
LAB_0c4303e2:
                                    ppcVar10 = ppcVar10 + 8;
                                    if (sVar4 != 3) goto LAB_0c43023e;
                                    ppcVar14 = (char **)param_2[2];
                                  }
                                  if (ppcVar10 !=
                                      (char **)(param_2[2] +
                                               *(int *)((int)ppcStack_d8 + unaff_r10) * 0x20)) {
                                    uVar2 = *(ushort *)((int)ppcVar10 + 0x1e);
                                    if ((uVar2 & 0x20) == 0) {
                                      FUN_0c45f594(2,0x2cc1cb24,0x2cc1cba0);
                                      pcStack_70 = (char *)(uVar2 & 0x20);
                                    }
                                    else {
                                      pcStack_70 = ppcVar10[4];
                                    }
                                  }
                                  pcVar15 = (char *)0x2cc1bd64;
                                  do {
                                    pcVar7 = pcVar15;
                                    pcVar15 = pcVar7 + 1;
                                  } while (*pcVar7 != '\0');
                                  ppcStack_a0 = (char **)(pcVar7 + -0x2cc1bd64);
                                  pppcStack_98 = (char ***)0x2cc1bd64;
                                  uStack_94 = 0;
                                  uStack_92 = 0x405;
                                  ppcStack_9c = (char **)0x0;
                                  if (*(short *)((int)param_2 + 0xe) == 3) {
                                    pppcVar26 = (char ***)param_2[2];
                                    sVar4 = 3;
                                    do {
                                      if (sVar4 != 3) goto LAB_0c43023e;
                                      if (pppcVar26 == (char ***)(param_2[2] + (int)*param_2 * 0x20)
                                         ) goto LAB_0c4305e4;
                                      if ((uStack_92 & 0x400) == 0) goto LAB_0c43024a;
                                      uVar2 = *(ushort *)((int)pppcVar26 + 0xe);
                                      if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c430256;
                                      ppcVar10 = ppcStack_a0;
                                      if ((uStack_92 & 0x1000) != 0) {
                                        ppcVar10 = (char **)(0xd - (uint)uStack_94._1_1_);
                                      }
                                      if ((uVar2 & 0x1000) == 0) {
                                        ppcVar14 = *pppcVar26;
                                      }
                                      else {
                                        ppcVar14 = (char **)(0xd - (uint)*(byte *)((int)pppcVar26 +
                                                                                  0xd));
                                      }
                                      if (ppcVar10 == ppcVar14) {
                                        pppcVar8 = &ppcStack_a0;
                                        if ((uStack_92 & 0x1000) == 0) {
                                          pppcVar8 = pppcStack_98;
                                        }
                                        pppcVar12 = pppcVar26;
                                        if ((uVar2 & 0x1000) == 0) {
                                          pppcVar12 = (char ***)pppcVar26[2];
                                        }
                                        if (pppcVar8 == pppcVar12) goto LAB_0c4305e4;
                                        iVar5 = FUN_0ca4ed90();
                                        if (iVar5 == 0) goto LAB_0c4306a4;
                                        sVar4 = *(short *)((int)param_2 + 0xe);
                                      }
                                      pppcVar26 = pppcVar26 + 8;
                                    } while( true );
                                  }
                                }
                                goto LAB_0c430296;
                              }
                              iVar5 = FUN_0ca4ed90();
                              if (iVar5 == 0) {
                                ppcVar6 = ppcStack_d8;
                                if (*(short *)((int)param_2 + 0xe) == 3) goto LAB_0c430358;
                                goto LAB_0c430448;
                              }
                              sVar4 = *(short *)((int)param_2 + 0xe);
LAB_0c430336:
                              ppcVar10 = ppcVar10 + 8;
                              if (sVar4 != 3) goto LAB_0c43023e;
                              if (ppcVar10 == (char **)(param_2[2] + (int)*param_2 * 0x20))
                              goto LAB_0c430358;
                              goto LAB_0c43030a;
                            }
                            goto LAB_0c430256;
                          }
                          goto LAB_0c43024a;
                        }
LAB_0c430296:
                        ppcVar10 = (char **)0x405;
                        FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c4302a2:
                        ppcVar14 = &pcStack_d0;
                        ppcStack_d8 = ppcVar10;
                      } while( true );
                    }
                  }
                }
                goto LAB_0c43005c;
              }
              goto LAB_0c430256;
            }
            goto LAB_0c43024a;
          }
          goto LAB_0c430262;
        }
        goto LAB_0c43026e;
      }
      do {
        while (puVar23 = puVar21 + -7, (int)((uint)(byte)*puVar23 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar21[-5],*puVar23 & 0xfffffffe);
          puVar21 = puVar23;
          if (puVar23 == puVar22) goto LAB_0c42ffb6;
        }
        puVar21 = puVar23;
      } while (puVar23 != puVar22);
LAB_0c42ffb6:
      *(uint **)(param_1 + 0xc4) = puVar22;
      if (uStack_54._2_2_ == 4) goto LAB_0c42ffc6;
LAB_0c430232:
      FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
LAB_0c43023e:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c43024a:
      FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c430256:
      FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c430262:
      FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb4c,unaff_r11);
LAB_0c43026e:
      piVar20 = piStack_4c;
      if (piStack_4c == (int *)0x0) goto LAB_0c4300a8;
      iVar5 = *piStack_4c;
      while (iVar5 != 0) {
        if (piVar20[2] == iVar5) goto LAB_0c430092;
        iVar5 = *(int *)(iVar5 + 8);
        FUN_0ca57f88();
        *piVar20 = iVar5;
      }
      goto LAB_0c430096;
    }
    FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb3c);
  }
  else {
    FUN_0c45f594(2,0x2cc1cb24,0x2cc1c5cc);
  }
  piVar20 = piStack_4c;
  if (piStack_4c == (int *)0x0) goto LAB_0c4300a8;
  iVar5 = *piStack_4c;
  while (iVar5 != 0) {
    if (piVar20[2] == iVar5) goto LAB_0c430092;
    iVar5 = *(int *)(iVar5 + 8);
    FUN_0ca57f88();
    *piVar20 = iVar5;
  }
LAB_0c430096:
  if (piVar20[4] != 0) {
    FUN_0c9c1eac(piVar20[4],1);
  }
  FUN_0c9c1eac(piVar20,0x14);
LAB_0c4300a8:
  FUN_0ca57f88(iStack_40);
  if (iStack_44 != 0) {
    FUN_0c9c1eac(iStack_44,1);
  }
  return;
code_r0x0c43019a:
  sVar4 = *(short *)((int)param_2 + 0xe);
  ppcVar10 = ppcStack_d8;
LAB_0c43005c:
  ppcVar10 = ppcVar10 + 8;
  if (sVar4 != 3) goto LAB_0c43023e;
  ppcVar14 = (char **)param_2[2];
  goto LAB_0c430022;
LAB_0c4306a4:
  if (*(short *)((int)param_2 + 0xe) == 3) {
LAB_0c4305e4:
    if (pppcVar26 != (char ***)(param_2[2] + *(int *)((int)ppcStack_d8 + unaff_r10) * 0x20)) {
      uVar2 = *(ushort *)((int)pppcVar26 + 0x1e);
      if ((uVar2 & 0x20) == 0) {
        FUN_0c45f594(2,0x2cc1cb24,0x2cc1cbbc);
        ppcStack_6c = (char **)(uVar2 & 0x20);
      }
      else {
        ppcStack_6c = pppcVar26[4];
      }
    }
    pcVar15 = (char *)0x2cc1bd54;
    do {
      pcVar7 = pcVar15;
      pcVar15 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    ppcStack_90 = (char **)(pcVar7 + -0x2cc1bd54);
    pppcStack_88 = (char ***)0x2cc1bd54;
    uStack_84 = 0;
    uStack_82 = 0x405;
    ppcStack_8c = (char **)0x0;
    if (*(short *)((int)param_2 + 0xe) == 3) {
      pppcVar26 = (char ***)param_2[2];
      sVar4 = 3;
      do {
        if (sVar4 != 3) goto LAB_0c43023e;
        if (pppcVar26 == (char ***)(param_2[2] + (int)*param_2 * 0x20)) goto LAB_0c4301c0;
        if ((uStack_82 & 0x400) == 0) goto LAB_0c43024a;
        uVar2 = *(ushort *)((int)pppcVar26 + 0xe);
        if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c430256;
        ppcVar10 = ppcStack_90;
        if ((uStack_82 & 0x1000) != 0) {
          ppcVar10 = (char **)(0xd - (uint)uStack_84._1_1_);
        }
        if ((uVar2 & 0x1000) == 0) {
          ppcVar14 = *pppcVar26;
        }
        else {
          ppcVar14 = (char **)(0xd - (uint)*(byte *)((int)pppcVar26 + 0xd));
        }
        if (ppcVar10 == ppcVar14) {
          pppcVar8 = &ppcStack_90;
          if ((uStack_82 & 0x1000) == 0) {
            pppcVar8 = pppcStack_88;
          }
          pppcVar12 = pppcVar26;
          if ((uVar2 & 0x1000) == 0) {
            pppcVar12 = (char ***)pppcVar26[2];
          }
          if (pppcVar8 == pppcVar12) goto LAB_0c4301c0;
          iVar5 = FUN_0ca4ed90();
          if (iVar5 == 0) goto LAB_0c4308b6;
          sVar4 = *(short *)((int)param_2 + 0xe);
        }
        pppcVar26 = pppcVar26 + 8;
      } while( true );
    }
    goto LAB_0c430296;
  }
  goto LAB_0c430448;
LAB_0c4308b6:
  if (*(short *)((int)param_2 + 0xe) == 3) goto LAB_0c4301c0;
LAB_0c430448:
  FUN_0ca3dfe4(0x2cc09220,0x437,0);
  ppcVar10 = param_2;
  param_2 = ppcVar6;
LAB_0c430454:
  ppcVar6 = &pcStack_c0;
  ppcVar14 = ppcVar10;
LAB_0c430402:
  ppcVar10 = (char **)ppcVar14[2];
  goto LAB_0c430404;
LAB_0c4301c0:
  if (pppcVar26 != (char ***)(param_2[2] + *(int *)((int)ppcStack_d8 + unaff_r10) * 0x20)) {
    uVar2 = *(ushort *)((int)pppcVar26 + 0x1e);
    if ((uVar2 & 0x20) == 0) {
      FUN_0c45f594(2,0x2cc1cb24,0x2cc1cbd4);
      ppcStack_68 = (char **)(uVar2 & 0x20);
    }
    else {
      ppcStack_68 = pppcVar26[4];
    }
  }
  pcVar15 = pcStack_78;
  uVar16 = uStack_7c;
  puVar21 = *(uint **)(param_1 + 0xc4);
  if (*(uint **)(param_1 + 200) != puVar21) {
    if (puVar21 != (uint *)0x0) {
      uVar17 = uStack_80 & 0xff;
      if ((int)(uVar17 << 0x1f) < 0) {
        if (uStack_7c < 0xb) {
          puVar9 = (undefined1 *)((int)puVar21 + 1);
          *(char *)puVar21 = (char)(uStack_7c << 1);
        }
        else {
          if (0xffffffef < uStack_7c) goto LAB_0c4308f0;
          uVar17 = uStack_7c + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar17);
          puVar21[2] = (uint)puVar9;
          *puVar21 = uVar17 | 1;
          puVar21[1] = uVar16;
        }
        func_0x0c595c58(puVar9,pcVar15,uVar16 + 1);
      }
      else {
        uVar16 = unaff_r9[1];
        uVar17 = unaff_r9[2];
        *puVar21 = *unaff_r9;
        puVar21[1] = uVar16;
        puVar21[2] = uVar17;
      }
      puVar21[5] = (uint)ppcStack_6c;
      puVar21[6] = (uint)ppcStack_68;
      puVar21[3] = (uint)pcStack_74;
      puVar21[4] = (uint)pcStack_70;
    }
    *(uint **)(param_1 + 0xc4) = puVar21 + 7;
    goto LAB_0c43021a;
  }
  uVar24 = (int)*(uint **)(param_1 + 200) - *(int *)(param_1 + 0xc0);
  iVar5 = (int)uVar24 >> 2;
  uVar17 = 0x9249249;
  uVar16 = iVar5 * -0x49249249 + 1;
  if (0x9249249 < uVar16) goto LAB_0c4308f0;
  if (uVar24 < 0x7fffffd5) {
    uVar18 = iVar5 * 0x6db6db6e;
    if (((uint)(iVar5 * 0x6db6db6e) < uVar16) || (uVar16 = uVar18, uVar18 != 0)) goto LAB_0c43080e;
  }
  else {
    uVar16 = 0x9249249;
LAB_0c43080e:
    uVar18 = uVar16;
    uVar16 = FUN_0c9c1e5c(uVar18 * 0x1c);
  }
  pcVar15 = pcStack_78;
  uVar3 = uStack_7c;
  puVar21 = (uint *)(uVar16 + uVar24);
  if (puVar21 != (uint *)0x0) {
    uVar17 = uStack_80 & 0xff;
    if ((int)(uVar17 << 0x1f) < 0) {
      if (uStack_7c < 0xb) {
        puVar9 = (undefined1 *)((int)puVar21 + 1);
        *(char *)puVar21 = (char)(uStack_7c << 1);
      }
      else {
        if (0xffffffef < uStack_7c) {
LAB_0c4308f0:
          uVar28 = 0xc4308f5;
          uVar30 = FUN_0ca47fd4();
          uVar13 = (undefined4)((ulonglong)uVar30 >> 0x20);
          piVar20 = (int *)uVar30;
          if ((char)piVar20[0x2d] == '\x01') {
            FUN_0c45f594(1,0x2cc1cc28,0x2cc1cbec,uVar17 + 0x18,*(undefined4 *)(uVar17 + 4),
                         *(undefined4 *)(uVar17 + 0x14),*(undefined4 *)(uVar17 + 0xc),uVar28);
            func_0x0c595ea0(piVar20[0x2c]);
            FUN_0c42fe30(piVar20,uVar13);
            cVar1 = (char)piVar20[0x2d];
          }
          else {
            FUN_0c42fe30(piVar20,uVar13,*(undefined4 *)(uVar17 + 0x10));
            cVar1 = (char)piVar20[0x2d];
          }
          if (cVar1 != '\x01') {
            if (*(char *)((int)piVar20 + 0xda) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c430936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*piVar20 + 0xa8))(piVar20,0x2cbe7f20);
              return;
            }
            return;
          }
          (*(code *)0x1c064fed)(piVar20[0x2c]);
          return;
        }
        uVar17 = uStack_7c + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar17);
        puVar21[2] = (uint)puVar9;
        *puVar21 = uVar17 | 1;
        puVar21[1] = uVar3;
      }
      func_0x0c595c58(puVar9,pcVar15,uVar3 + 1);
    }
    else {
      uVar17 = unaff_r9[1];
      uVar24 = unaff_r9[2];
      *puVar21 = *unaff_r9;
      puVar21[1] = uVar17;
      puVar21[2] = uVar24;
    }
    puVar21[4] = (uint)pcStack_70;
    puVar21[5] = (uint)ppcStack_6c;
    puVar21[6] = (uint)ppcStack_68;
    puVar21[3] = (uint)pcStack_74;
  }
  puVar27 = *(uint **)(param_1 + 0xc4);
  puVar25 = *(uint **)(param_1 + 0xc0);
  puVar22 = puVar27;
  puVar23 = puVar21;
  while (puVar25 != puVar22) {
    puVar19 = puVar22 + -7;
    uVar17 = puVar22[-6];
    uVar24 = puVar22[-5];
    puVar23[-7] = *puVar19;
    puVar23[-6] = uVar17;
    puVar23[-5] = uVar24;
    *puVar19 = 0;
    puVar22[-6] = 0;
    puVar22[-5] = 0;
    puVar23[-3] = puVar22[-3];
    puVar23[-2] = puVar22[-2];
    puVar23[-1] = puVar22[-1];
    puVar23[-4] = puVar22[-4];
    puVar22 = puVar19;
    puVar23 = puVar23 + -7;
  }
  puVar23 = *(uint **)(param_1 + 0xc0);
  iVar5 = *(int *)(param_1 + 200);
  *(uint **)(param_1 + 0xc0) =
       puVar21 + (((uint)((int)puVar27 - (int)puVar25) >> 2) * 0x36db6db7 & 0x3fffffff) * -7;
  *(uint *)(param_1 + 200) = uVar18 * 0x1c + uVar16;
  puVar22 = *(uint **)(param_1 + 0xc4);
  *(uint **)(param_1 + 0xc4) = puVar21 + 7;
  while (puVar21 = puVar22, puVar23 != puVar21) {
    puVar22 = puVar21 + -7;
    if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar21[-5],*puVar22 & 0xfffffffe);
    }
  }
  if (puVar23 != (uint *)0x0) {
    FUN_0c9c1eac(puVar23,iVar5 - (int)puVar23);
  }
LAB_0c43021a:
  if ((int)(uStack_80 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_78,uStack_80 & 0xfffffffe);
  }
  unaff_r11 = unaff_r11 + 1;
  if (uStack_54._2_2_ != 4) goto LAB_0c430232;
  goto LAB_0c42ffca;
LAB_0c430092:
  *(undefined4 *)(iVar5 + 4) = 0;
  goto LAB_0c430096;
}


