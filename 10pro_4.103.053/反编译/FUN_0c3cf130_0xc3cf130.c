// FUN_0c3cf130 @ 0xc3cf130  (thumb)

undefined4
FUN_0c3cf130(undefined4 param_1,int *param_2,int *param_3,uint *param_4,int *param_5,uint *param_6,
            char *param_7,char *param_8,undefined4 *param_9,int param_10)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  char cVar13;
  undefined4 uVar14;
  int iVar15;
  undefined8 uVar16;
  uint uStack_60;
  int iStack_5c;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint auStack_2c [2];
  
  uStack_4c = 0;
  iStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_50 = 0;
  iVar3 = FUN_0c3a09f4();
  if (iVar3 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc14458,0x427,0x2cc1452c,0x2cc1448c,0x2cd054b0,0x2cc14478);
  }
  pcVar10 = (char *)param_2[1];
  if (pcVar10 == (char *)0x0) {
    pcVar10 = (char *)0x2cc1408c;
  }
  else if (*pcVar10 == '\0') {
    pcVar10 = (char *)0x2cc1408c;
  }
  uVar16 = func_0x0c597140(pcVar10,0x2cc1408c);
  uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 != 0) {
    uVar16 = func_0x0c597140(pcVar10,0x2cc1456c);
    uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 != 0) {
      FUN_0c3cee8c(3,0x2cc14584,0x2cc14570,0x3a6);
      goto LAB_0c3cf1a6;
    }
  }
  puVar7 = (undefined4 *)param_2[2];
  if (puVar7 == (undefined4 *)0x0) {
    FUN_0c3cee8c(3,0x2cc14648,0x2cc14570,0x3d4);
    goto LAB_0c3cf1a6;
  }
  uVar12 = *puVar7;
  uVar14 = puVar7[1];
  uVar16 = FUN_0c3a0100(iVar3,uVar9,uVar12,uVar14);
  if (((int)uVar16 - 5U & 0xff) < 2) {
    iVar4 = FUN_0c3a01e0(iVar3,auStack_2c,uVar12,uVar14);
    if (iVar4 != 0) {
      bVar2 = false;
      goto LAB_0c3cf1f0;
    }
  }
  else if ((int)uVar16 == 3) {
    iVar4 = FUN_0c3a01d0(iVar3,(int)((ulonglong)uVar16 >> 0x20),uVar12,uVar14);
    auStack_2c[0] = func_0x0c5975d8();
    bVar2 = true;
LAB_0c3cf1f0:
    if (auStack_2c[0] != 0) {
      iVar15 = auStack_2c[0] + 1;
      iVar5 = FUN_0ca57fd4(iVar15);
      if (iVar5 == 0) {
        FUN_0c3cee8c(3,0x2cc145d4,0x2cc14570,0x3ba);
        goto LAB_0c3cf1a6;
      }
      func_0x0c596e18(iVar5,0,iVar15);
      iVar15 = func_0x0c597140(pcVar10,0x2cc1456c);
      if (iVar15 == 0) {
        if (bVar2) {
          uVar16 = FUN_0c3c1264(iVar4,auStack_2c[0],iVar5,auStack_2c[0],&uStack_50);
          uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
          if ((int)uVar16 != 0) {
            FUN_0c3cee8c(3,0x2cc145fc,0x2cc14570,0x3c3);
            goto LAB_0c3cf304;
          }
        }
        else {
          func_0x0c595e30(iVar5,iVar4);
          uStack_50 = auStack_2c[0];
          uVar9 = extraout_r1;
        }
LAB_0c3cf22e:
        puVar7 = (undefined4 *)*param_2;
        if (puVar7 != (undefined4 *)0x0) {
          uVar12 = *puVar7;
          uVar14 = puVar7[1];
          uVar16 = FUN_0c3a0100(iVar3,uVar9,uVar12,uVar14);
          if (((int)uVar16 - 5U & 0xff) < 2) {
            *param_8 = '\0';
            iVar4 = FUN_0c3a01e0(iVar3,auStack_2c,uVar12,uVar14);
            if (iVar4 != 0) goto LAB_0c3cf326;
          }
          else if ((int)uVar16 == 3) {
            iVar4 = FUN_0c3a01d0(iVar3,(int)((ulonglong)uVar16 >> 0x20),uVar12,uVar14);
            *param_8 = '\x01';
            auStack_2c[0] = func_0x0c5975d8();
LAB_0c3cf326:
            uVar6 = auStack_2c[0];
            if (auStack_2c[0] != 0) {
              iVar15 = FUN_0ca57fd4(auStack_2c[0]);
              if (iVar15 == 0) {
                FUN_0c3cee8c(3,0x2cc1466c,0x2cc14570,0x3e6);
                FUN_0ca57f88(iVar5);
                goto LAB_0c3cf1a6;
              }
              if ((*param_8 == '\0') || (param_10 != 0)) {
                func_0x0c595e30(iVar15,iVar4,uVar6);
                uStack_4c = auStack_2c[0];
              }
              else {
                iVar4 = FUN_0c3c1264(iVar4,uVar6,iVar15,uVar6,&uStack_4c);
                if (iVar4 != 0) {
                  FUN_0c3cee8c(3,0x2cc14230,0x2cc14570,0x3ee);
                  FUN_0ca57f88(iVar5);
                  FUN_0ca57f88(iVar15);
                  goto LAB_0c3cf1a6;
                }
              }
              iVar4 = func_0x0c597140(pcVar10,0x2cc1408c);
              uVar6 = uStack_50;
              if (iVar4 == 0) {
                if ((((undefined4 *)param_2[3] == (undefined4 *)0x0) ||
                    (pcVar10 = *(char **)param_2[3], pcVar10 == (char *)0x0)) || (*pcVar10 == '\0'))
                {
LAB_0c3cf37e:
                  iVar4 = FUN_0c3c0d20(iVar5,iVar15,uStack_4c,&iStack_48,&uStack_44,param_10);
                  if (iVar4 == 0) {
LAB_0c3cf3a0:
                    if (*param_8 == '\0') {
                      if ((param_10 == 1) && (*param_7 != '\0')) {
                        *param_3 = iStack_48;
                        *param_4 = uStack_44 - uStack_40;
                        *param_5 = iStack_48 + (uStack_44 - uStack_40);
                        *param_6 = uStack_40;
                      }
                      else {
                        *param_3 = iStack_48;
                        *param_4 = uStack_44;
                      }
                    }
                    else {
                      if (param_10 == 1) {
                        iVar3 = (uStack_44 / 3) * 4;
                        if (uStack_44 == (uStack_44 / 3) * 3) {
                          iVar3 = iVar3 + 1;
                        }
                        else {
                          iVar3 = iVar3 + 5;
                        }
                        iVar5 = FUN_0ca57fd4(iVar3);
                        *param_3 = iVar5;
                        if (iVar5 == 0) {
                          FUN_0c3cee8c(3,0x2cc14b18,0x2cc14458,0x4e0);
                          uVar12 = 200;
                          uVar9 = 0x2cc1440c;
                        }
                        else {
                          func_0x0c596e18(iVar5,0,iVar3);
                          if (*param_7 == '\0') {
                            iVar3 = (uStack_44 / 3) * 4;
                            if (uStack_44 == (uStack_44 / 3) * 3) {
                              iVar3 = iVar3 + 1;
                            }
                            else {
                              iVar3 = iVar3 + 5;
                            }
                            iVar3 = FUN_0c3c121c(iStack_48,uStack_44,*param_3,iVar3,param_4);
                            if (iVar3 == 0) {
LAB_0c3cf8c6:
                              if (iStack_48 != 0) {
                                FUN_0ca57f88();
                                iStack_48 = 0;
                              }
                              goto LAB_0c3cf5ea;
                            }
                            uVar9 = 0x503;
                          }
                          else {
                            iVar3 = (uStack_44 / 3) * 4;
                            if (uStack_44 == (uStack_44 / 3) * 3) {
                              iVar3 = iVar3 + 1;
                            }
                            else {
                              iVar3 = iVar3 + 5;
                            }
                            iVar3 = FUN_0c3c121c(iStack_48,uStack_44 - uStack_40,*param_3,iVar3,
                                                 param_4);
                            if (iVar3 == 0) {
                              iVar3 = (uStack_40 / 3) * 4;
                              if (uStack_40 == (uStack_40 / 3) * 3) {
                                iVar3 = iVar3 + 1;
                              }
                              else {
                                iVar3 = iVar3 + 5;
                              }
                              iVar5 = FUN_0ca57fd4(iVar3,uStack_40 * -0x55555555);
                              *param_5 = iVar5;
                              if (iVar5 == 0) {
                                FUN_0c3cee8c(3,0x2cc14b70,0x2cc14458,0x4f2);
                                uVar12 = 200;
                                uVar9 = 0x2cc143f0;
                              }
                              else {
                                func_0x0c596e18(iVar5,0,iVar3);
                                iVar3 = (uStack_40 / 3) * 4;
                                if (uStack_40 * -0x55555555 < 0x55555556) {
                                  iVar3 = iVar3 + 1;
                                }
                                else {
                                  iVar3 = iVar3 + 5;
                                }
                                iVar3 = FUN_0c3c121c(iStack_48 + (uStack_44 - uStack_40),uStack_40,
                                                     *param_5,iVar3,param_6);
                                if (iVar3 == 0) goto LAB_0c3cf8c6;
                                FUN_0c3cee8c(3,0x2cc14b9c,0x2cc14458,0x4fb);
                                uVar12 = 200;
                                uVar9 = 0x2cc143d0;
                              }
                              goto LAB_0c3cf64e;
                            }
                            uVar9 = 0x4ea;
                          }
                          FUN_0c3cee8c(3,0x2cc14b40,0x2cc14458,uVar9);
                          uVar12 = 200;
                          uVar9 = 0x2cc143b4;
                        }
                        goto LAB_0c3cf64e;
                      }
                      uVar6 = 0;
                      do {
                        cVar13 = *(char *)(iStack_48 + uVar6);
                        if (*(char *)(iStack_48 + uVar6) < '\0') {
                          if ((byte)(cVar13 + 0x40U) < 0x20) {
                            iVar3 = 1;
LAB_0c3cf3ea:
                            uVar11 = uVar6 + 1;
                            if (((uVar11 <= uStack_44) &&
                                ((*(byte *)(iStack_48 + uVar11) ^ 0x80) < 0x40)) &&
                               ((iVar3 == 1 ||
                                (((uVar6 + 2 <= uStack_44 &&
                                  ((*(byte *)(iStack_48 + uVar6 + 2) ^ 0x80) < 0x40)) &&
                                 ((iVar3 != 3 ||
                                  ((uVar6 + 3 <= uStack_44 &&
                                   ((*(byte *)(iStack_48 + uVar6 + 3) ^ 0x80) < 0x40)))))))))) {
                              uVar6 = iVar3 + uVar11;
                              goto LAB_0c3cf800;
                            }
                          }
                          else {
                            if ((byte)(cVar13 + 0x20U) < 0x10) {
                              iVar3 = 2;
                              goto LAB_0c3cf3ea;
                            }
                            if ((byte)(cVar13 + 0x10U) < 8) {
                              iVar3 = 3;
                              goto LAB_0c3cf3ea;
                            }
                          }
                          FUN_0c3cee8c(3,0x2cc14bd0,0x2cc14458,0x516);
                          uVar12 = 200;
                          uVar9 = 0x2cc14394;
                          goto LAB_0c3cf64e;
                        }
                        uVar6 = uVar6 + 1;
LAB_0c3cf800:
                      } while (uVar6 <= uStack_44);
                      *param_3 = iStack_48;
                      *param_4 = uStack_44;
                    }
LAB_0c3cf5ea:
                    uVar12 = 0;
                    goto LAB_0c3cf5ec;
                  }
                  uVar12 = 200;
                  iVar4 = 0;
                  FUN_0c3cee8c(3,0x2cc146e4,0x2cc14458,0x440);
                  uVar9 = 0x2cc14380;
                }
                else {
                  puVar7 = (undefined4 *)0x200d5afc;
                  do {
                    uVar12 = *puVar7;
                    uVar9 = func_0x0c5975d8(uVar12);
                    iVar3 = FUN_0ca4eea8(uVar12,pcVar10,uVar9);
                    if ((iVar3 == 0) && (*(char *)(puVar7 + 3) != '\0')) {
                      if (*(char *)((int)puVar7 + 5) == '\x01') {
                        if (uVar6 == *(byte *)(puVar7 + 1)) goto LAB_0c3cf37e;
                      }
                      else if (*(char *)((int)puVar7 + 5) == '\0') goto LAB_0c3cf37e;
                    }
                    puVar7 = puVar7 + 4;
                  } while (puVar7 != (undefined4 *)0x200d5b5c);
                  FUN_0c3cee8c(3,0x2cc14c04,0x2cc14458,0x436);
LAB_0c3cf820:
                  uVar12 = 0xcb;
                  iVar4 = 0;
                  uVar9 = 0x2cc142a4;
                }
              }
              else {
                iVar4 = func_0x0c597140(pcVar10,0x2cc1456c);
                uVar11 = uStack_50;
                uVar6 = uRam200d5acc;
                if (iVar4 == 0) {
                  if ((undefined4 *)param_2[3] == (undefined4 *)0x0) {
                    uStack_38 = uRam200d5acc;
                    if (uStack_50 < uRam200d5acc) {
                      FUN_0c3cee8c(3,0x2cc1470c,0x2cc14458,0x45a,uRam200d5acc,uStack_50);
                      uVar12 = 0xca;
                      uVar9 = 0x2cc1432c;
                      iVar4 = 0;
                    }
                    else {
                      iVar4 = FUN_0ca57fd4(uRam200d5acc);
                      iVar8 = iRam200d5ac8;
                      if (iVar4 != 0) {
                        func_0x0c595e30(iVar4,iVar5,uVar6);
                        uVar1 = 0;
                        uStack_60 = 0;
FUN_0c3cf85a:
                        if (((undefined4 *)param_2[3] == (undefined4 *)0x0) ||
                           ((pcVar10 = *(char **)param_2[3], pcVar10 != (char *)0x0 &&
                            (*pcVar10 == '\0')))) goto LAB_0c3cf4a2;
                        goto LAB_0c3cf86e;
                      }
                      FUN_0c3cee8c(3,0x2cc14740,0x2cc14458,0x462);
                      uVar12 = 200;
                      uVar9 = 0x2cc14260;
                    }
                  }
                  else {
                    pcVar10 = *(char **)param_2[3];
                    if (pcVar10 == (char *)0x0) {
                      iVar8 = 0;
                      iVar4 = 0;
                      uVar1 = 0;
                      uStack_60 = 0;
LAB_0c3cf86e:
                      cVar13 = uStack_60 - 0x2b < 3;
                      *param_7 = cVar13;
                      iStack_5c = param_2[3];
                      if (iStack_5c == 0) {
LAB_0c3cf998:
                        if (cVar13 == '\0') goto LAB_0c3cfaae;
                        if ((param_10 == 0) && ((iStack_3c == 0 || (uStack_40 == 0)))) {
                          FUN_0c3cee8c(3,0x2cc14ab8,0x2cc14458,0x495);
                          uVar12 = 0xca;
                          uVar9 = 0x2cc1435c;
                        }
                        else {
                          iVar3 = uStack_50 * ((uStack_50 + uStack_4c + uStack_40) / uStack_50);
                          iStack_48 = FUN_0ca57fd4(iVar3);
                          if (iStack_48 == 0) {
                            uVar9 = 0x4a0;
                            goto LAB_0c3cfe1a;
                          }
                          func_0x0c596e18(iStack_48,0,iVar3);
                          iVar3 = FUN_0c3c0b90(uStack_60,uVar1,iVar5,uStack_50,iVar4,uStack_38,
                                               iStack_34,uStack_30,iStack_3c,uStack_40,iVar15,
                                               uStack_4c,iStack_48,iVar3,&uStack_44,param_10);
                          if (iVar3 == 0) goto LAB_0c3cf3a0;
                          uVar12 = 200;
                          uVar9 = 0x2cc14440;
                        }
                      }
                      else {
LAB_0c3cf4e2:
                        uStack_38 = 0;
                        pcVar10 = *(char **)(iStack_5c + 4);
                        if ((pcVar10 == (char *)0x0) || (*pcVar10 == '\0')) {
                          if ((bool)cVar13) {
                            FUN_0c3cee8c(3,0x2cc14918,0x2cc147f8,0x33a);
                          }
                          else {
                            uVar6 = *(uint *)(iStack_5c + 0xc);
                            if ((int)uVar6 < 0) {
                              FUN_0c3cee8c(3,0x2cc14810,0x2cc147f8,0x341);
                            }
                            else {
                              if (uVar6 == 0) {
                                uVar6 = uRam200d5acc;
                              }
                              if (uStack_50 < uVar6) {
                                FUN_0c3cee8c(3,0x2cc1470c,0x2cc147f8,0x348,uVar6,uStack_50);
                              }
                              else {
                                iVar4 = FUN_0ca57fd4(uVar6);
                                if (iVar4 != 0) {
                                  func_0x0c595e30(iVar4,iVar5,uVar6);
                                  uStack_38 = uVar6;
LAB_0c3cf58a:
                                  iVar8 = *(int *)(iStack_5c + 8);
                                  if (iVar8 == 0) {
                                    if (iRam200d5ac8 < 0) {
LAB_0c3cfcaa:
                                      FUN_0c3cee8c(3,0x2cc14964,0x2cc147f8,0x362);
                                      FUN_0ca57f88(iVar4);
                                      goto LAB_0c3cf5b8;
                                    }
                                    iVar8 = iRam200d5ac8;
                                    if (iRam200d5ac8 == 0) {
                                      puVar7 = *(undefined4 **)(iStack_5c + 0x10);
                                      if ((puVar7 == (undefined4 *)0x0) ||
                                         (iVar8 = FUN_0c3cf054(iVar3,&iStack_34,*puVar7,puVar7[1],
                                                               &iStack_34,&uStack_30), iVar8 != 0))
                                      {
                                        uVar6 = *(uint *)(iStack_5c + 0x14);
                                        if ((int)uVar6 < 0) {
                                          FUN_0c3cee8c(3,0x2cc14a10,0x2cc147f8,0x379);
                                        }
                                        else {
                                          uStack_40 = uVar6;
                                          if (uVar6 == 0) {
                                            uStack_40 = uRam200d5ad8;
                                          }
                                          puVar7 = *(undefined4 **)(iStack_5c + 0x18);
                                          if ((puVar7 == (undefined4 *)0x0) ||
                                             (iVar3 = FUN_0c3cf054(iVar3,&iStack_3c,*puVar7,
                                                                   puVar7[1],&iStack_3c,&uStack_40),
                                             iVar3 != 0)) {
                                            cVar13 = *param_7;
                                            iVar8 = 0;
                                            goto LAB_0c3cf998;
                                          }
                                          FUN_0c3cee8c(3,0x2cc14a40,0x2cc147f8,0x382);
                                        }
                                      }
                                      else {
                                        FUN_0c3cee8c(3,0x2cc149dc,0x2cc147f8,0x372);
                                      }
                                      iVar3 = iStack_34;
                                      FUN_0ca57f88(iVar4);
                                      if (iVar3 != 0) {
                                        FUN_0ca57f88(iVar3);
                                        iStack_34 = 0;
                                      }
                                      goto LAB_0c3cf5b8;
                                    }
                                  }
                                  else if (iVar8 < 0) goto LAB_0c3cfcaa;
                                  FUN_0c3cee8c(3,0x2cc14998,0x2cc147f8,0x36a,iVar8,uStack_38);
                                  FUN_0ca57f88(iVar4);
                                  goto LAB_0c3cf5b8;
                                }
                                FUN_0c3cee8c(3,0x2cc14740,0x2cc147f8,0x34f);
                              }
                            }
                          }
                        }
                        else if (*(int *)(iStack_5c + 0xc) < 0) {
                          FUN_0c3cee8c(3,0x2cc14810,0x2cc147f8,0x305);
                        }
                        else {
                          uVar6 = func_0x0c5975d8(pcVar10);
                          if ((uVar6 == 0) || ((uVar6 & 3) != 0)) {
                            FUN_0c3cee8c(3,0x2cc14840,0x2cc147f8,0x30e);
                          }
                          else {
                            iVar8 = (uVar6 >> 2) * 3;
                            if (pcVar10[uVar6 - 1] == '=') {
                              iVar8 = iVar8 + -1;
                            }
                            if ((uVar6 != 1) && (pcVar10[uVar6 - 2] == '=')) {
                              iVar8 = iVar8 + -1;
                            }
                            if ((*(int *)(iStack_5c + 0xc) == 0) ||
                               (*(int *)(iStack_5c + 0xc) == iVar8)) {
                              iVar4 = FUN_0ca57fd4(iVar8);
                              if (iVar4 == 0) {
                                FUN_0c3cee8c(3,0x2cc14740,0x2cc147f8,0x323);
                              }
                              else {
                                iVar8 = FUN_0c3c1264(pcVar10,uVar6,iVar4,iVar8,&uStack_38);
                                if (iVar8 == 0) {
                                  if ((!(bool)cVar13) || (uStack_38 - 7 < 7)) goto LAB_0c3cf58a;
                                  FUN_0c3cee8c(3,0x2cc148e0,0x2cc147f8,0x331,uStack_38);
                                  FUN_0ca57f88(iVar4);
                                }
                                else {
                                  FUN_0c3cee8c(3,0x2cc148b4,0x2cc147f8,0x32a);
                                  FUN_0ca57f88(iVar4);
                                }
LAB_0c3cf5b8:
                                if (iStack_3c != 0) {
                                  FUN_0ca57f88();
                                  iStack_3c = 0;
                                }
                              }
                            }
                            else {
                              FUN_0c3cee8c(3,0x2cc14874,0x2cc147f8,0x31b);
                            }
                          }
                        }
                        FUN_0c3cee8c(3,0x2cc14a74,0x2cc14458,0x48a);
                        uVar12 = 0xca;
                        iVar4 = 0;
                        uVar9 = 0x2cc14274;
                      }
                    }
                    else {
                      if (*pcVar10 != '\0') {
                        puVar7 = (undefined4 *)0x200d5b5c;
                        do {
                          uVar12 = *puVar7;
                          uVar9 = func_0x0c5975d8(uVar12);
                          iVar4 = FUN_0ca4eea8(uVar12,pcVar10,uVar9);
                          if ((iVar4 == 0) && (*(char *)(puVar7 + 3) != '\0')) {
                            iVar4 = 0;
                            iVar8 = iVar4;
                            if (*(char *)((int)puVar7 + 5) == '\x01') {
                              if (uVar11 == *(byte *)(puVar7 + 1)) {
                                uStack_60 = (uint)*(byte *)((int)puVar7 + 6);
                                uVar1 = *(undefined2 *)(puVar7 + 2);
                                goto FUN_0c3cf85a;
                              }
                            }
                            else if (*(char *)((int)puVar7 + 5) == '\0') {
                              uVar1 = 0;
                              uStack_60 = 0;
                              goto FUN_0c3cf85a;
                            }
                          }
                          puVar7 = puVar7 + 4;
                        } while (puVar7 != (undefined4 *)0x200d5c6c);
                        FUN_0c3cee8c(3,0x2cc14c30,0x2cc14458,0x44f);
                        goto LAB_0c3cf820;
                      }
                      iVar4 = 0;
                      iVar8 = 0;
LAB_0c3cf4a2:
                      FUN_0c3cf030(1,0x2cc14764,0x2cc14458,0x46f);
                      uVar1 = uRam200d5ac2;
                      if (uStack_50 == 0x10) {
                        uStack_60 = 5;
                      }
                      else if (uStack_50 == 0x18) {
                        uStack_60 = 6;
                      }
                      else {
                        if (uStack_50 != 0x20) {
                          FUN_0c3cee8c(3,0x2cc147ac,0x2cc14458,0x479,uStack_50);
                          uVar12 = 0xcb;
                          uVar9 = 0x2cc142f8;
                          goto LAB_0c3cf64e;
                        }
                        uStack_60 = 7;
                      }
                      cVar13 = false;
                      *param_7 = '\0';
                      iStack_5c = param_2[3];
                      if (iStack_5c != 0) goto LAB_0c3cf4e2;
LAB_0c3cfaae:
                      iVar3 = uStack_50 * ((uStack_50 + uStack_4c) / uStack_50);
                      iStack_48 = FUN_0ca57fd4(iVar3);
                      if (iStack_48 == 0) {
                        uVar9 = 0x4bd;
LAB_0c3cfe1a:
                        FUN_0c3cee8c(3,0x2cc14208,0x2cc14458,uVar9);
                        uVar12 = 200;
                        uVar9 = 0x2cc142e0;
                      }
                      else {
                        func_0x0c596e18(iStack_48,0,iVar3);
                        iVar3 = FUN_0c3c0a30(uStack_60,uVar1,iVar5,uStack_50,iVar4,iVar8,uStack_38,
                                             iVar15,uStack_4c,iStack_48,&uStack_44,param_10);
                        if (iVar3 == 0) goto LAB_0c3cf3a0;
                        uVar12 = 200;
                        uVar9 = 0x2cc14424;
                      }
                    }
                  }
                }
                else {
                  FUN_0c3cee8c(3,0x2cc14af0,0x2cc14458,0x4d2);
                  uVar12 = 0xca;
                  iVar4 = 0;
                  uVar9 = 0x2cc14348;
                }
              }
LAB_0c3cf64e:
              *param_9 = uVar9;
              if (iStack_48 != 0) {
                FUN_0ca57f88();
                iStack_48 = 0;
              }
              if (*param_3 != 0) {
                FUN_0ca57f88();
                *param_3 = 0;
              }
              if (*param_5 != 0) {
                FUN_0ca57f88();
                *param_5 = 0;
              }
LAB_0c3cf5ec:
              iVar5 = param_2[3];
              iVar3 = iVar4;
              if (iVar5 != 0) {
                if ((*(int *)(iVar5 + 0x10) != 0) && (iStack_34 != 0)) {
                  FUN_0ca57f88();
                  iVar5 = param_2[3];
                }
                if ((*(int *)(iVar5 + 0x18) != 0) && (iStack_3c != 0)) {
                  FUN_0ca57f88();
                  iVar5 = param_2[3];
                }
                if (*(char **)(iVar5 + 4) == (char *)0x0) {
                  return uVar12;
                }
                if (**(char **)(iVar5 + 4) == '\0') {
                  return uVar12;
                }
                iVar3 = *(int *)(iVar5 + 0xc);
              }
              if (iVar3 == 0) {
                return uVar12;
              }
              FUN_0ca57f88(iVar4);
              return uVar12;
            }
          }
          FUN_0c3cee8c(3,0x2cc141e0,0x2cc14570,0x3de);
          FUN_0ca57f88(iVar5);
          goto LAB_0c3cf1a6;
        }
        FUN_0c3cee8c(3,0x2cc14694,0x2cc14570,0x3f7);
      }
      else {
        iVar15 = func_0x0c597140(pcVar10,0x2cc1408c);
        if (iVar15 == 0) {
          func_0x0c595e30(iVar5,iVar4,auStack_2c[0]);
          uStack_50 = auStack_2c[0];
          uVar9 = extraout_r1_00;
          goto LAB_0c3cf22e;
        }
        FUN_0c3cee8c(3,0x2cc14628,0x2cc14570,0x3cf);
      }
LAB_0c3cf304:
      FUN_0ca57f88(iVar5);
      goto LAB_0c3cf1a6;
    }
  }
  FUN_0c3cee8c(3,0x2cc145b0,0x2cc14570,0x3b1);
LAB_0c3cf1a6:
  *param_9 = 0x2cc146b8;
  return 0xca;
}


