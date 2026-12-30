// FUN_0c7e6470 @ 0xc7e6470  (thumb)

void FUN_0c7e6470(int param_1,code *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  code *unaff_r4;
  int *piVar11;
  undefined4 unaff_r6;
  int *piVar12;
  int unaff_r7;
  code *pcVar13;
  code *unaff_r8;
  int *piVar14;
  int unaff_r9;
  int *piVar15;
  int unaff_r10;
  code *pcVar16;
  int unaff_r11;
  int *in_r12;
  int iVar17;
  int iVar18;
  bool bVar19;
  
  if (in_r12 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else if (in_r12 == (int *)(*(int *)(unaff_r7 + 0x14) + 0x10)) {
    *(int *)(*(int *)(unaff_r7 + 0x10) + 0x20) = *(int *)(unaff_r7 + 0x10) + 0x10;
    pcVar7 = *(code **)(*in_r12 + 0xc);
    if (pcVar7 == param_2) {
      iVar17 = *(int *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0xc) = param_4;
      iVar18 = *(int *)(unaff_r7 + 0x10);
      *(undefined4 *)(iVar18 + 0x10) = unaff_r6;
      FUN_0c7eb64c(iVar18 + 0x18,iVar17 + 0x18);
      param_4 = *(int *)(unaff_r7 + 0xc);
    }
    else {
      *(int *)(unaff_r7 + 0x14) = param_4;
      (*pcVar7)();
      param_4 = *(int *)(unaff_r7 + 0x14);
    }
  }
  else {
    pcVar7 = *(code **)(*in_r12 + 8);
    if (pcVar7 == unaff_r8) {
      *(int *)(unaff_r7 + 0x14) = param_4;
      *(int **)(unaff_r7 + 0xc) = in_r12;
      puVar1 = (undefined4 *)FUN_0c689664(0x28);
      param_4 = *(int *)(unaff_r7 + 0x14);
      if (puVar1 != (undefined4 *)0x0) {
        iVar17 = *(int *)(unaff_r7 + 0xc);
        *puVar1 = unaff_r6;
        FUN_0c7eb64c(puVar1 + 2,iVar17 + 8);
        param_4 = *(int *)(unaff_r7 + 0x14);
      }
    }
    else {
      *(int *)(unaff_r7 + 0x14) = param_4;
      puVar1 = (undefined4 *)(*pcVar7)();
      param_4 = *(int *)(unaff_r7 + 0x14);
    }
    *(undefined4 **)(*(int *)(unaff_r7 + 0x10) + 0x20) = puVar1;
  }
  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x10);
  *(int *)(param_4 + 0x20) = unaff_r11;
  *(int *)(unaff_r10 + 0x20) = param_4;
  *(int *)(unaff_r9 + 0x20) = unaff_r10;
  *(int *)(unaff_r7 + 0x58) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  puVar1 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = *(undefined4 *)(unaff_r7 + 0x30);
    pcVar7 = *(code **)(unaff_r7 + 0x48);
    *puVar1 = 0x2cda6cf4;
    if (pcVar7 == (code *)0x0) {
      puVar1[8] = 0;
    }
    else if (pcVar7 == unaff_r4) {
      iVar17 = *(int *)(unaff_r7 + 0x38);
      puVar1[8] = puVar1 + 4;
      pcVar7 = *(code **)(iVar17 + 0xc);
      if (pcVar7 == (code *)&UNK_0c8a4889) {
        uVar2 = *(undefined4 *)(unaff_r7 + 0x40);
        puVar1[4] = 0x2cda6d18;
        puVar1[6] = uVar2;
        piVar12 = *(int **)(unaff_r7 + 0x58);
        if (piVar12 == (int *)0x0) {
          puVar1[0xc] = 0;
        }
        else if (piVar12 == (int *)(unaff_r7 + 0x48)) {
          pcVar7 = *(code **)(unaff_r7 + 0x44);
          puVar1[0xc] = puVar1 + 8;
          if (pcVar7 == (code *)&UNK_0c8a4889) {
            puVar1[8] = 0x2cda6d18;
            puVar1[10] = *(undefined4 *)(unaff_r7 + 0x50);
            piVar12 = *(int **)(unaff_r7 + 0x68);
            if (piVar12 == (int *)0x0) {
              puVar1[0x10] = 0;
            }
            else {
              piVar14 = (int *)(unaff_r7 + 0x58);
              bVar19 = piVar12 == piVar14;
              if (bVar19) {
                piVar14 = puVar1 + 0xc;
              }
              if (bVar19) {
                puVar1[0x10] = piVar14;
              }
              pcVar7 = *(code **)(*piVar12 + 8);
              *(undefined **)(unaff_r7 + 0x14) = &UNK_0c8a4889;
              if (pcVar7 == (code *)&UNK_0c8a3d61) {
                *(undefined4 **)(unaff_r7 + 0x10) = puVar1;
                puVar3 = (undefined4 *)FUN_0c689664(0x28);
                puVar1 = *(undefined4 **)(unaff_r7 + 0x10);
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = 0x2cda6d18;
                  pcVar7 = *(code **)(unaff_r7 + 0x14);
                  puVar3[2] = piVar12[2];
                  piVar14 = (int *)piVar12[8];
                  if (piVar14 == (int *)0x0) {
                    puVar3[8] = 0;
                  }
                  else if (piVar14 == piVar12 + 4) {
                    puVar3[8] = puVar3 + 4;
                    iVar17 = *piVar14;
                    *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
                    if (*(code **)(iVar17 + 0xc) == pcVar7) {
                      puVar3[4] = 0x2cda6d18;
                      FUN_0c7eb64c(puVar3 + 6,piVar12 + 6);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
                    }
                    else {
                      (**(code **)(iVar17 + 0xc))(piVar14,puVar3 + 4);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
                    }
                  }
                  else {
                    iVar17 = *piVar14;
                    *(code **)(unaff_r7 + 0x10) = pcVar7;
                    pcVar7 = *(code **)(iVar17 + 8);
                    *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
                    if (pcVar7 == (code *)&UNK_0c8a3d61) {
                      puVar4 = (undefined4 *)FUN_0c689664(0x28);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
                      if (puVar4 != (undefined4 *)0x0) {
                        *puVar4 = 0x2cda6d18;
                        pcVar7 = *(code **)(unaff_r7 + 0x10);
                        puVar4[2] = piVar14[2];
                        piVar12 = (int *)piVar14[8];
                        if (piVar12 == (int *)0x0) {
                          puVar4[8] = 0;
                        }
                        else if (piVar12 == piVar14 + 4) {
                          puVar4[8] = puVar4 + 4;
                          iVar17 = *piVar12;
                          *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
                          if (*(code **)(iVar17 + 0xc) == pcVar7) {
                            puVar4[4] = 0x2cda6d18;
                            FUN_0c7eb64c(puVar4 + 6,piVar14 + 6);
                            puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
                          }
                          else {
                            (**(code **)(iVar17 + 0xc))(piVar12,puVar4 + 4);
                            puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
                          }
                        }
                        else {
                          pcVar7 = *(code **)(*piVar12 + 8);
                          if (pcVar7 == (code *)&UNK_0c8a3d61) {
                            *(int **)(unaff_r7 + 0x10) = piVar12;
                            *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
                            puVar5 = (undefined4 *)FUN_0c689664(0x28);
                            puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
                            if (puVar5 != (undefined4 *)0x0) {
                              iVar17 = *(int *)(unaff_r7 + 0x10);
                              *puVar5 = 0x2cda6d18;
                              FUN_0c7eb64c(puVar5 + 2,iVar17 + 8);
                              puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
                            }
                          }
                          else {
                            *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
                            puVar5 = (undefined4 *)(*pcVar7)(piVar12);
                            puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
                          }
                          puVar4[8] = puVar5;
                        }
                      }
                    }
                    else {
                      puVar4 = (undefined4 *)(*pcVar7)(piVar14);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
                    }
                    puVar3[8] = puVar4;
                  }
                }
              }
              else {
                *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
                puVar3 = (undefined4 *)(*pcVar7)(piVar12);
                puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
              }
              puVar1[0x10] = puVar3;
            }
          }
          else {
            *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
            (*pcVar7)(piVar12,puVar1 + 8);
            puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
          }
        }
        else {
          pcVar7 = *(code **)(*piVar12 + 8);
          *(undefined **)(unaff_r7 + 0x14) = &UNK_0c8a4889;
          if (pcVar7 == (code *)&UNK_0c8a3d61) {
            *(undefined4 **)(unaff_r7 + 0x10) = puVar1;
            puVar3 = (undefined4 *)FUN_0c689664(0x28);
            puVar1 = *(undefined4 **)(unaff_r7 + 0x10);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = 0x2cda6d18;
              pcVar7 = *(code **)(unaff_r7 + 0x14);
              puVar3[2] = piVar12[2];
              piVar14 = (int *)piVar12[8];
              if (piVar14 == (int *)0x0) {
                puVar3[8] = 0;
              }
              else if (piVar14 == piVar12 + 4) {
                puVar3[8] = puVar3 + 4;
                iVar17 = *piVar14;
                *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
                if (*(code **)(iVar17 + 0xc) == pcVar7) {
                  puVar3[4] = 0x2cda6d18;
                  FUN_0c7eb64c(puVar3 + 6,piVar14 + 2);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
                }
                else {
                  (**(code **)(iVar17 + 0xc))(piVar14,puVar3 + 4);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
                }
              }
              else {
                iVar17 = *piVar14;
                *(code **)(unaff_r7 + 0x10) = pcVar7;
                pcVar7 = *(code **)(iVar17 + 8);
                if (pcVar7 == (code *)&UNK_0c8a3d61) {
                  *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                  puVar4 = (undefined4 *)FUN_0c689664(0x28);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                  *(undefined4 **)(unaff_r7 + 0x14) = puVar4;
                  if (puVar4 != (undefined4 *)0x0) {
                    *puVar4 = 0x2cda6d18;
                    pcVar7 = *(code **)(unaff_r7 + 0x10);
                    puVar4[2] = piVar14[2];
                    piVar12 = (int *)piVar14[8];
                    if (piVar12 == (int *)0x0) {
                      puVar4[8] = 0;
                    }
                    else if (piVar12 == piVar14 + 4) {
                      *(undefined4 **)(unaff_r7 + 0x10) = puVar1;
                      iVar17 = *(int *)(unaff_r7 + 0x14) + 0x10;
                      *(int *)(*(int *)(unaff_r7 + 0x14) + 0x20) = iVar17;
                      if (*(code **)(*piVar12 + 0xc) == pcVar7) {
                        iVar17 = *(int *)(unaff_r7 + 0x14);
                        *(undefined4 *)(iVar17 + 0x10) = 0x2cda6d18;
                        FUN_0c7eb64c(iVar17 + 0x18,piVar14 + 6);
                        puVar1 = *(undefined4 **)(unaff_r7 + 0x10);
                      }
                      else {
                        (**(code **)(*piVar12 + 0xc))(piVar12,iVar17);
                        puVar1 = *(undefined4 **)(unaff_r7 + 0x10);
                      }
                    }
                    else {
                      iVar17 = *piVar12;
                      *(code **)(unaff_r7 + 0xc) = pcVar7;
                      pcVar7 = *(code **)(iVar17 + 8);
                      if (pcVar7 == (code *)&UNK_0c8a3d61) {
                        *(undefined4 **)(unaff_r7 + 8) = puVar1;
                        puVar4 = (undefined4 *)FUN_0c689664(0x28);
                        puVar1 = *(undefined4 **)(unaff_r7 + 8);
                        *(undefined4 **)(unaff_r7 + 0x10) = puVar4;
                        if (puVar4 != (undefined4 *)0x0) {
                          *puVar4 = 0x2cda6d18;
                          pcVar7 = *(code **)(unaff_r7 + 0xc);
                          puVar4[2] = piVar12[2];
                          piVar14 = (int *)piVar12[8];
                          if (piVar14 == (int *)0x0) {
                            puVar4[8] = 0;
                          }
                          else if (piVar14 == piVar12 + 4) {
                            *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                            iVar17 = *(int *)(unaff_r7 + 0x10) + 0x10;
                            *(int *)(*(int *)(unaff_r7 + 0x10) + 0x20) = iVar17;
                            if (*(code **)(*piVar14 + 0xc) == pcVar7) {
                              iVar17 = *(int *)(unaff_r7 + 0x10);
                              *(undefined4 *)(iVar17 + 0x10) = 0x2cda6d18;
                              FUN_0c7eb64c(iVar17 + 0x18,piVar12 + 6);
                              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                            }
                            else {
                              (**(code **)(*piVar14 + 0xc))(piVar14,iVar17);
                              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                            }
                          }
                          else {
                            iVar17 = *piVar14;
                            *(code **)(unaff_r7 + 8) = pcVar7;
                            pcVar7 = *(code **)(iVar17 + 8);
                            *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                            if (pcVar7 == (code *)&UNK_0c8a3d61) {
                              puVar4 = (undefined4 *)FUN_0c689664(0x28);
                              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                              if (puVar4 != (undefined4 *)0x0) {
                                *puVar4 = 0x2cda6d18;
                                pcVar7 = *(code **)(unaff_r7 + 8);
                                puVar4[2] = piVar14[2];
                                piVar12 = (int *)piVar14[8];
                                if (piVar12 == (int *)0x0) {
                                  puVar4[8] = 0;
                                }
                                else if (piVar12 == piVar14 + 4) {
                                  puVar4[8] = puVar4 + 4;
                                  iVar17 = *piVar12;
                                  *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                                  if (*(code **)(iVar17 + 0xc) == pcVar7) {
                                    puVar4[4] = 0x2cda6d18;
                                    FUN_0c7eb64c(puVar4 + 6,piVar14 + 6);
                                    puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                                  }
                                  else {
                                    (**(code **)(iVar17 + 0xc))(piVar12,puVar4 + 4);
                                    puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                                  }
                                }
                                else {
                                  iVar17 = *piVar12;
                                  *(code **)(unaff_r7 + 4) = pcVar7;
                                  pcVar7 = *(code **)(iVar17 + 8);
                                  if (pcVar7 == (code *)&UNK_0c8a3d61) {
                                    *(int **)(unaff_r7 + 8) = piVar12;
                                    *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                                    puVar5 = (undefined4 *)FUN_0c689664(0x28);
                                    puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                                    if (puVar5 != (undefined4 *)0x0) {
                                      iVar18 = *(int *)(unaff_r7 + 8);
                                      *puVar5 = 0x2cda6d18;
                                      pcVar7 = *(code **)(unaff_r7 + 4);
                                      puVar5[2] = *(undefined4 *)(iVar18 + 8);
                                      iVar17 = *(int *)(iVar18 + 0x20);
                                      *(int *)(unaff_r7 + 0xc) = iVar17;
                                      if (iVar17 == 0) {
                                        puVar5[8] = 0;
                                      }
                                      else {
                                        piVar12 = *(int **)(unaff_r7 + 0xc);
                                        if (piVar12 == (int *)(iVar18 + 0x10)) {
                                          puVar5[8] = puVar5 + 4;
                                          pcVar10 = *(code **)(*piVar12 + 0xc);
                                          if (pcVar10 == pcVar7) {
                                            puVar5[4] = 0x2cda6d18;
                                            *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                                            FUN_0c7eb64c(puVar5 + 6,iVar18 + 0x18);
                                            puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                                          }
                                          else {
                                            *(undefined4 **)(unaff_r7 + 8) = puVar1;
                                            (*pcVar10)(*(undefined4 *)(unaff_r7 + 0xc),puVar5 + 4);
                                            puVar1 = *(undefined4 **)(unaff_r7 + 8);
                                          }
                                        }
                                        else {
                                          *(undefined4 **)(unaff_r7 + 8) = puVar1;
                                          pcVar7 = *(code **)(**(int **)(unaff_r7 + 0xc) + 8);
                                          if (pcVar7 == (code *)&UNK_0c8a3d61) {
                                            puVar6 = (undefined4 *)FUN_0c689664(0x28);
                                            puVar1 = *(undefined4 **)(unaff_r7 + 8);
                                            if (puVar6 != (undefined4 *)0x0) {
                                              iVar17 = *(int *)(unaff_r7 + 0xc);
                                              *puVar6 = 0x2cda6d18;
                                              FUN_0c7eb64c(puVar6 + 2,iVar17 + 8);
                                              puVar1 = *(undefined4 **)(unaff_r7 + 8);
                                            }
                                          }
                                          else {
                                            puVar6 = (undefined4 *)
                                                     (*pcVar7)(*(undefined4 *)(unaff_r7 + 0xc));
                                            puVar1 = *(undefined4 **)(unaff_r7 + 8);
                                          }
                                          puVar5[8] = puVar6;
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                                    puVar5 = (undefined4 *)(*pcVar7)(piVar12);
                                    puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                                  }
                                  puVar4[8] = puVar5;
                                }
                              }
                            }
                            else {
                              puVar4 = (undefined4 *)(*pcVar7)(piVar14);
                              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                            }
                            *(undefined4 **)(*(int *)(unaff_r7 + 0x10) + 0x20) = puVar4;
                          }
                        }
                      }
                      else {
                        *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                        uVar2 = (*pcVar7)(piVar12);
                        puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                        *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
                      }
                      *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x20) =
                           *(undefined4 *)(unaff_r7 + 0x10);
                    }
                  }
                }
                else {
                  *(undefined4 **)(unaff_r7 + 0x10) = puVar1;
                  uVar2 = (*pcVar7)(piVar14);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0x10);
                  *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
                }
                puVar3[8] = *(undefined4 *)(unaff_r7 + 0x14);
              }
            }
          }
          else {
            *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
            puVar3 = (undefined4 *)(*pcVar7)(piVar12);
            puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
          }
          puVar1[0xc] = puVar3;
        }
      }
      else {
        *(undefined4 **)(unaff_r7 + 0x14) = puVar1;
        (*pcVar7)();
        puVar1 = *(undefined4 **)(unaff_r7 + 0x14);
      }
    }
    else {
      puVar1[8] = pcVar7;
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
    }
  }
  *(undefined4 **)(unaff_r7 + 0x28) = puVar1;
  FUN_0c862008();
  pcVar7 = *(code **)(unaff_r7 + 0x28);
  if (pcVar7 == (code *)(unaff_r7 + 0x18)) {
    pcVar10 = *(code **)(*(int *)(unaff_r7 + 0x18) + 0x10);
    if (pcVar10 == (code *)&UNK_0c8a9655) {
      piVar12 = *(int **)(unaff_r7 + 0x38);
      if (piVar12 == (int *)(unaff_r7 + 0x28)) {
        if (pcVar7 == (code *)&UNK_0c8a50c1) {
          piVar12 = *(int **)(unaff_r7 + 0x48);
          if (piVar12 != (int *)0x0) {
            if (*(code **)(*piVar12 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar14 = (int *)piVar12[8];
              if (piVar14 == piVar12 + 4) {
                pcVar7 = *(code **)(*piVar14 + 0x10);
                if (pcVar7 == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar12 + 6);
                }
                else {
LAB_0c7e750e:
                  (*pcVar7)(piVar14);
                }
              }
              else if (piVar14 != (int *)0x0) {
                if (*(code **)(*piVar14 + 0x14) == (code *)&UNK_0c8a57fd) {
                  piVar11 = (int *)piVar14[8];
                  if (piVar11 == piVar14 + 4) {
                    if (*(code **)(*piVar11 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(piVar11 + 2);
                    }
                    else {
                      (**(code **)(*piVar11 + 0x10))(piVar11);
                    }
                  }
                  else if (piVar11 != (int *)0x0) {
                    if (*(code **)(*piVar11 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(piVar11 + 2);
                      FUN_0c688864(piVar11,0x28);
                    }
                    else {
                      (**(code **)(*piVar11 + 0x14))(piVar11);
                    }
                  }
LAB_0c7e6968:
                  FUN_0c688864(piVar14,0x28);
                }
                else {
                  (**(code **)(*piVar14 + 0x14))(piVar14);
                }
              }
              goto LAB_0c7e6632;
            }
            (**(code **)(*piVar12 + 0x14))(piVar12);
          }
        }
        else {
          (*pcVar7)(piVar12);
        }
      }
      else if (piVar12 != (int *)0x0) {
        if (*(code **)(*piVar12 + 0x14) == (code *)&UNK_0c8a57fd) {
          piVar11 = (int *)piVar12[8];
          if (piVar11 == piVar12 + 4) {
            if (*(code **)(*piVar11 + 0x10) == (code *)&UNK_0c8a50c1) {
              piVar14 = (int *)piVar11[8];
              if (piVar14 == piVar11 + 4) {
                if (*(code **)(*piVar14 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar12 + 10);
                }
                else {
                  (**(code **)(*piVar14 + 0x10))(piVar14);
                }
              }
              else if (piVar14 != (int *)0x0) {
                pcVar7 = *(code **)(*piVar14 + 0x14);
                if (pcVar7 == (code *)&UNK_0c8a57fd) {
                  check_update_snap_remaining(piVar14 + 2);
                  goto LAB_0c7e6968;
                }
                goto LAB_0c7e750e;
              }
            }
            else {
              (**(code **)(*piVar11 + 0x10))(piVar11);
            }
          }
          else if (piVar11 != (int *)0x0) {
            if (*(code **)(*piVar11 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar14 = (int *)piVar11[8];
              if (piVar14 == piVar11 + 4) {
                if (*(code **)(*piVar14 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar14 + 2);
                }
                else {
                  (**(code **)(*piVar14 + 0x10))(piVar14);
                }
              }
              else if (piVar14 != (int *)0x0) {
                if (*(code **)(*piVar14 + 0x14) == (code *)&UNK_0c8a57fd) {
                  piVar15 = (int *)piVar14[8];
                  if (piVar15 == piVar14 + 4) {
                    if (*(code **)(*piVar15 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(piVar14 + 6);
                    }
                    else {
                      (**(code **)(*piVar15 + 0x10))(piVar15);
                    }
                  }
                  else if (piVar15 != (int *)0x0) {
                    if (*(code **)(*piVar15 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(piVar15 + 2);
                      FUN_0c688864(piVar15,0x28);
                    }
                    else {
                      (**(code **)(*piVar15 + 0x14))(piVar15);
                    }
                  }
                  FUN_0c688864(piVar14,0x28);
                }
                else {
                  (**(code **)(*piVar14 + 0x14))(piVar14);
                }
              }
              FUN_0c688864(piVar11,0x28);
            }
            else {
              (**(code **)(*piVar11 + 0x14))(piVar11);
            }
          }
LAB_0c7e6632:
          FUN_0c688864(piVar12,0x28);
        }
        else {
          (**(code **)(*piVar12 + 0x14))(piVar12);
        }
      }
    }
    else {
LAB_0c7e69d6:
      (*pcVar10)(pcVar7);
    }
  }
  else if (pcVar7 != (code *)0x0) {
    pcVar10 = *(code **)(*(int *)pcVar7 + 0x14);
    if (pcVar10 != (code *)0xc8a9ef5) goto LAB_0c7e69d6;
    pcVar10 = *(code **)(pcVar7 + 0x20);
    if (pcVar10 == pcVar7 + 0x10) {
      if (*(code **)(*(int *)pcVar10 + 0x10) == (code *)&UNK_0c8a50c1) {
        pcVar13 = *(code **)(pcVar10 + 0x20);
        if (pcVar13 == pcVar10 + 0x10) {
          if (*(code **)(*(int *)pcVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
            pcVar8 = *(code **)(pcVar13 + 0x20);
            if (pcVar8 == pcVar13 + 0x10) {
              if (*(code **)(*(int *)pcVar8 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar10 + 0x28);
              }
              else {
                (**(code **)(*(int *)pcVar8 + 0x10))(pcVar8);
              }
            }
            else if (pcVar8 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar8 + 0x14) == (code *)&UNK_0c8a57fd) {
                check_update_snap_remaining(pcVar8 + 8);
                FUN_0c688864(pcVar8,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar8 + 0x14))(pcVar8);
              }
            }
          }
          else {
            (**(code **)(*(int *)pcVar13 + 0x10))(pcVar13);
          }
        }
        else if (pcVar13 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar13 + 0x14) == (code *)&UNK_0c8a57fd) {
            pcVar10 = *(code **)(pcVar13 + 0x20);
            if (pcVar10 == pcVar13 + 0x10) {
              if (*(code **)(*(int *)pcVar10 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar10 + 8);
              }
              else {
                (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
              }
            }
            else if (pcVar10 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar10 + 0x14) == (code *)&UNK_0c8a57fd) {
                pcVar8 = *(code **)(pcVar10 + 0x20);
                if (pcVar8 == pcVar10 + 0x10) {
                  if (*(code **)(*(int *)pcVar8 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar10 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar8 + 0x10))(pcVar8);
                  }
                }
                else if (pcVar8 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar8 + 0x14) == (code *)&UNK_0c8a57fd) {
                    check_update_snap_remaining(pcVar8 + 8);
                    FUN_0c688864(pcVar8,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar8 + 0x14))(pcVar8);
                  }
                }
                FUN_0c688864(pcVar10,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
              }
            }
            FUN_0c688864(pcVar13,0x28);
          }
          else {
            (**(code **)(*(int *)pcVar13 + 0x14))(pcVar13);
          }
        }
      }
      else {
        (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
      }
    }
    else if (pcVar10 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar10 + 0x14) == (code *)&UNK_0c8a57fd) {
        pcVar13 = *(code **)(pcVar10 + 0x20);
        if (pcVar13 == pcVar10 + 0x10) {
          if (*(code **)(*(int *)pcVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
            pcVar8 = *(code **)(pcVar13 + 0x20);
            if (pcVar8 == pcVar13 + 0x10) {
              pcVar13 = *(code **)(*(int *)pcVar8 + 0x10);
              if (pcVar13 == (code *)&UNK_0c8a50c1) {
                pcVar13 = *(code **)(pcVar8 + 0x20);
                if (pcVar13 == pcVar8 + 0x10) {
                  if (*(code **)(*(int *)pcVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar8 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar13 + 0x10))(pcVar13);
                  }
                }
                else if (pcVar13 != (code *)0x0) {
                  pcVar8 = *(code **)(*(int *)pcVar13 + 0x14);
                  if (pcVar8 != (code *)&UNK_0c8a57fd) goto LAB_0c7e706a;
                  check_update_snap_remaining(pcVar13 + 8);
                  FUN_0c688864(pcVar13,0x28);
                }
              }
              else {
LAB_0c7e73d6:
                (*pcVar13)(pcVar8);
              }
            }
            else if (pcVar8 != (code *)0x0) {
              pcVar13 = *(code **)(*(int *)pcVar8 + 0x14);
              if (pcVar13 != (code *)&UNK_0c8a57fd) goto LAB_0c7e73d6;
              pcVar13 = *(code **)(pcVar8 + 0x20);
              if (pcVar13 == pcVar8 + 0x10) {
                if (*(code **)(*(int *)pcVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pcVar8 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar13 + 0x10))(pcVar13);
                }
              }
              else if (pcVar13 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar13 + 0x14) == (code *)&UNK_0c8a57fd) {
                  pcVar9 = *(code **)(pcVar13 + 0x20);
                  if (pcVar9 == pcVar13 + 0x10) {
                    if (*(code **)(*(int *)pcVar9 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(pcVar13 + 0x18);
                    }
                    else {
                      (**(code **)(*(int *)pcVar9 + 0x10))(pcVar9);
                    }
                  }
                  else if (pcVar9 != (code *)0x0) {
                    if (*(code **)(*(int *)pcVar9 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(pcVar9 + 8);
                      FUN_0c688864(pcVar9,0x28);
                    }
                    else {
                      (**(code **)(*(int *)pcVar9 + 0x14))(pcVar9);
                    }
                  }
                  FUN_0c688864(pcVar13,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar13 + 0x14))(pcVar13);
                }
              }
              FUN_0c688864(pcVar8,0x28);
            }
          }
          else {
            (**(code **)(*(int *)pcVar13 + 0x10))(pcVar13);
          }
        }
        else if (pcVar13 != (code *)0x0) {
          pcVar8 = *(code **)(*(int *)pcVar13 + 0x14);
          if (pcVar8 == (code *)&UNK_0c8a57fd) {
            pcVar8 = *(code **)(pcVar13 + 0x20);
            if (pcVar8 == pcVar13 + 0x10) {
              pcVar9 = *(code **)(*(int *)pcVar8 + 0x10);
              if (pcVar9 == (code *)&UNK_0c8a50c1) {
                pcVar9 = *(code **)(pcVar8 + 0x20);
                if (pcVar9 == pcVar8 + 0x10) {
                  if (*(code **)(*(int *)pcVar9 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar8 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar9 + 0x10))(pcVar9);
                  }
                }
                else if (pcVar9 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar9 + 0x14) == (code *)&UNK_0c8a57fd) {
                    check_update_snap_remaining(pcVar9 + 8);
                    FUN_0c688864(pcVar9,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar9 + 0x14))(pcVar9);
                  }
                }
              }
              else {
LAB_0c7e7242:
                (*pcVar9)(pcVar8);
              }
            }
            else if (pcVar8 != (code *)0x0) {
              pcVar9 = *(code **)(*(int *)pcVar8 + 0x14);
              if (pcVar9 != (code *)&UNK_0c8a57fd) goto LAB_0c7e7242;
              pcVar9 = *(code **)(pcVar8 + 0x20);
              if (pcVar9 == pcVar8 + 0x10) {
                if (*(code **)(*(int *)pcVar9 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pcVar8 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar9 + 0x10))(pcVar9);
                }
              }
              else if (pcVar9 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar9 + 0x14) == (code *)&UNK_0c8a57fd) {
                  pcVar16 = *(code **)(pcVar9 + 0x20);
                  if (pcVar16 == pcVar9 + 0x10) {
                    if (*(code **)(*(int *)pcVar16 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(pcVar9 + 0x18);
                    }
                    else {
                      (**(code **)(*(int *)pcVar16 + 0x10))(pcVar16);
                    }
                  }
                  else if (pcVar16 != (code *)0x0) {
                    if (*(code **)(*(int *)pcVar16 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(pcVar16 + 8);
                      FUN_0c688864(pcVar16,0x28);
                    }
                    else {
                      (**(code **)(*(int *)pcVar16 + 0x14))(pcVar16);
                    }
                  }
                  FUN_0c688864(pcVar9,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar9 + 0x14))(pcVar9);
                }
              }
              FUN_0c688864(pcVar8,0x28);
            }
            FUN_0c688864(pcVar13,0x28);
          }
          else {
LAB_0c7e706a:
            (*pcVar8)(pcVar13);
          }
        }
        FUN_0c688864(pcVar10,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
      }
    }
    FUN_0c688864(pcVar7,0x28);
  }
  pcVar7 = *(code **)(unaff_r7 + 0x48);
  if (pcVar7 == unaff_r4) {
    pcVar7 = *(code **)(*(int *)(unaff_r7 + 0x38) + 0x10);
    if (pcVar7 != (code *)&UNK_0c8a50c1) {
      (*pcVar7)();
      return;
    }
    pcVar7 = *(code **)(unaff_r7 + 0x58);
    if (pcVar7 != (code *)(unaff_r7 + 0x48)) {
      if (pcVar7 == (code *)0x0) {
        return;
      }
      if (*(code **)(*(int *)pcVar7 + 0x14) != (code *)&UNK_0c8a57fd) {
        (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
        return;
      }
      pcVar8 = *(code **)(pcVar7 + 0x20);
      if (pcVar8 == pcVar7 + 0x10) {
        if (*(code **)(*(int *)pcVar8 + 0x10) != (code *)&UNK_0c8a50c1) {
          (**(code **)(*(int *)pcVar8 + 0x10))(pcVar8);
          goto LAB_0c7e656c;
        }
        pcVar13 = *(code **)(pcVar8 + 0x20);
        if (pcVar13 == pcVar8 + 0x10) {
          pcVar10 = *(code **)(*(int *)pcVar13 + 0x10);
          if (pcVar10 == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar7 + 0x28);
            goto LAB_0c7e656c;
          }
LAB_0c7e7638:
          (*pcVar10)(pcVar13);
          goto LAB_0c7e656c;
        }
        if (pcVar13 == (code *)0x0) goto LAB_0c7e656c;
        pcVar10 = *(code **)(*(int *)pcVar13 + 0x14);
        if (pcVar10 != (code *)&UNK_0c8a57fd) {
LAB_0c7e6ff0:
          (*pcVar10)(pcVar13);
          goto LAB_0c7e656c;
        }
LAB_0c7e6fb4:
        check_update_snap_remaining(pcVar13 + 8);
        FUN_0c688864(pcVar13,0x28);
        goto LAB_0c7e656c;
      }
      if (pcVar8 == (code *)0x0) goto LAB_0c7e656c;
      pcVar10 = *(code **)(*(int *)pcVar8 + 0x14);
      if (pcVar10 == (code *)&UNK_0c8a57fd) {
        pcVar10 = *(code **)(pcVar8 + 0x20);
        if (pcVar10 == pcVar8 + 0x10) {
          if (*(code **)(*(int *)pcVar10 + 0x10) == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar10 + 8);
          }
          else {
            (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
          }
        }
        else if (pcVar10 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar10 + 0x14) == (code *)&UNK_0c8a57fd) {
            pcVar13 = *(code **)(pcVar10 + 0x20);
            if (pcVar13 == pcVar10 + 0x10) {
              pcVar9 = *(code **)(*(int *)pcVar13 + 0x10);
              if (pcVar9 != (code *)&UNK_0c8a50c1) goto LAB_0c7e744c;
              check_update_snap_remaining(pcVar10 + 0x18);
            }
            else if (pcVar13 != (code *)0x0) {
              pcVar9 = *(code **)(*(int *)pcVar13 + 0x14);
              if (pcVar9 != (code *)&UNK_0c8a57fd) goto LAB_0c7e72d8;
              check_update_snap_remaining(pcVar13 + 8);
              FUN_0c688864(pcVar13,0x28);
            }
            goto LAB_0c7e655c;
          }
          (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
        }
        goto LAB_0c7e6564;
      }
LAB_0c7e6e62:
      (*pcVar10)(pcVar8);
      goto LAB_0c7e656c;
    }
    if (unaff_r4 != (code *)&UNK_0c8a50c1) {
      (*unaff_r4)(pcVar7);
      return;
    }
    pcVar7 = *(code **)(unaff_r7 + 0x68);
    if (pcVar7 == (code *)0x0) {
      return;
    }
    pcVar10 = *(code **)(*(int *)pcVar7 + 0x14);
    if (pcVar10 != (code *)&UNK_0c8a57fd) goto LAB_0c7e6af6;
    pcVar10 = *(code **)(pcVar7 + 0x20);
    if (pcVar10 == pcVar7 + 0x10) {
      pcVar13 = *(code **)(*(int *)pcVar10 + 0x10);
      if (pcVar13 == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(pcVar7 + 0x18);
        goto LAB_0c7e656c;
      }
LAB_0c7e7324:
      (*pcVar13)(pcVar10);
      goto LAB_0c7e656c;
    }
    if (pcVar10 == (code *)0x0) goto LAB_0c7e656c;
    if (*(code **)(*(int *)pcVar10 + 0x14) != (code *)&UNK_0c8a57fd) {
      (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
      goto LAB_0c7e656c;
    }
    pcVar13 = *(code **)(pcVar10 + 0x20);
    if (pcVar13 == pcVar10 + 0x10) {
      pcVar8 = *(code **)(*(int *)pcVar13 + 0x10);
joined_r0x0c7e7646:
      if (pcVar8 == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(pcVar13 + 8);
      }
      else {
        (*pcVar8)(pcVar13);
      }
    }
    else if (pcVar13 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar13 + 0x14) == (code *)&UNK_0c8a57fd) {
        check_update_snap_remaining(pcVar13 + 8);
        FUN_0c688864(pcVar13,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar13 + 0x14))(pcVar13);
      }
    }
  }
  else {
    if (pcVar7 == (code *)0x0) {
      return;
    }
    pcVar10 = *(code **)(*(int *)pcVar7 + 0x14);
    if (pcVar10 != (code *)&UNK_0c8a57fd) {
LAB_0c7e6af6:
      (*pcVar10)(pcVar7);
      return;
    }
    pcVar8 = *(code **)(pcVar7 + 0x20);
    if (pcVar8 != pcVar7 + 0x10) {
      if (pcVar8 == (code *)0x0) goto LAB_0c7e656c;
      if (*(code **)(*(int *)pcVar8 + 0x14) != (code *)&UNK_0c8a57fd) {
        (**(code **)(*(int *)pcVar8 + 0x14))(pcVar8);
        goto LAB_0c7e656c;
      }
      pcVar10 = *(code **)(pcVar8 + 0x20);
      if (pcVar10 == pcVar8 + 0x10) {
        pcVar13 = *(code **)(*(int *)pcVar10 + 0x10);
        if (pcVar13 == (code *)&UNK_0c8a50c1) {
          pcVar13 = *(code **)(pcVar10 + 0x20);
          if (pcVar13 == pcVar10 + 0x10) {
            if (*(code **)(*(int *)pcVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
              check_update_snap_remaining(pcVar13 + 8);
            }
            else {
              (**(code **)(*(int *)pcVar13 + 0x10))(pcVar13);
            }
          }
          else if (pcVar13 != (code *)0x0) {
            if (*(code **)(*(int *)pcVar13 + 0x14) == (code *)&UNK_0c8a57fd) {
              check_update_snap_remaining(pcVar13 + 8);
              FUN_0c688864(pcVar13,0x28);
            }
            else {
              (**(code **)(*(int *)pcVar13 + 0x14))(pcVar13);
            }
          }
        }
        else {
LAB_0c7e7036:
          (*pcVar13)(pcVar10);
        }
      }
      else if (pcVar10 != (code *)0x0) {
        pcVar13 = *(code **)(*(int *)pcVar10 + 0x14);
        if (pcVar13 != (code *)&UNK_0c8a57fd) goto LAB_0c7e7036;
        pcVar13 = *(code **)(pcVar10 + 0x20);
        if (pcVar13 == pcVar10 + 0x10) {
          pcVar9 = *(code **)(*(int *)pcVar13 + 0x10);
          if (pcVar9 == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar13 + 8);
          }
          else {
LAB_0c7e744c:
            (*pcVar9)(pcVar13);
          }
        }
        else if (pcVar13 != (code *)0x0) {
          pcVar9 = *(code **)(*(int *)pcVar13 + 0x14);
          if (pcVar9 == (code *)&UNK_0c8a57fd) {
            pcVar9 = *(code **)(pcVar13 + 0x20);
            if (pcVar9 == pcVar13 + 0x10) {
              if (*(code **)(*(int *)pcVar9 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar13 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar9 + 0x10))(pcVar9);
              }
            }
            else if (pcVar9 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar9 + 0x14) == (code *)&UNK_0c8a57fd) {
                check_update_snap_remaining(pcVar9 + 8);
                FUN_0c688864(pcVar9,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar9 + 0x14))(pcVar9);
              }
            }
            FUN_0c688864(pcVar13,0x28);
          }
          else {
LAB_0c7e72d8:
            (*pcVar9)(pcVar13);
          }
        }
LAB_0c7e655c:
        FUN_0c688864(pcVar10,0x28);
      }
LAB_0c7e6564:
      FUN_0c688864(pcVar8,0x28);
      goto LAB_0c7e656c;
    }
    pcVar10 = *(code **)(*(int *)pcVar8 + 0x10);
    if (pcVar10 != (code *)&UNK_0c8a50c1) goto LAB_0c7e6e62;
    pcVar10 = *(code **)(pcVar8 + 0x20);
    if (pcVar10 == pcVar8 + 0x10) {
      pcVar13 = *(code **)(*(int *)pcVar10 + 0x10);
      if (pcVar13 != (code *)&UNK_0c8a50c1) goto LAB_0c7e7324;
      pcVar13 = *(code **)(pcVar10 + 0x20);
      if (pcVar13 == pcVar10 + 0x10) {
        pcVar10 = *(code **)(*(int *)pcVar13 + 0x10);
        if (pcVar10 == (code *)&UNK_0c8a50c1) {
          check_update_snap_remaining(pcVar8 + 0x28);
          goto LAB_0c7e656c;
        }
        goto LAB_0c7e7638;
      }
      if (pcVar13 == (code *)0x0) goto LAB_0c7e656c;
      pcVar10 = *(code **)(*(int *)pcVar13 + 0x14);
      if (pcVar10 != (code *)&UNK_0c8a57fd) goto LAB_0c7e6ff0;
      goto LAB_0c7e6fb4;
    }
    if (pcVar10 == (code *)0x0) goto LAB_0c7e656c;
    if (*(code **)(*(int *)pcVar10 + 0x14) != (code *)&UNK_0c8a57fd) {
      (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
      goto LAB_0c7e656c;
    }
    pcVar13 = *(code **)(pcVar10 + 0x20);
    if (pcVar13 == pcVar10 + 0x10) {
      pcVar8 = *(code **)(*(int *)pcVar13 + 0x10);
      goto joined_r0x0c7e7646;
    }
    if (pcVar13 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar13 + 0x14) == (code *)&UNK_0c8a57fd) {
        pcVar8 = *(code **)(pcVar13 + 0x20);
        if (pcVar8 == pcVar13 + 0x10) {
          if (*(code **)(*(int *)pcVar8 + 0x10) == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar13 + 0x18);
          }
          else {
            (**(code **)(*(int *)pcVar8 + 0x10))(pcVar8);
          }
        }
        else if (pcVar8 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar8 + 0x14) == (code *)&UNK_0c8a57fd) {
            check_update_snap_remaining(pcVar8 + 8);
            FUN_0c688864(pcVar8,0x28);
          }
          else {
            (**(code **)(*(int *)pcVar8 + 0x14))(pcVar8);
          }
        }
        FUN_0c688864(pcVar13,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar13 + 0x14))(pcVar13);
      }
    }
  }
  FUN_0c688864(pcVar10,0x28);
LAB_0c7e656c:
  FUN_0c688864(pcVar7,0x28);
  return;
}


