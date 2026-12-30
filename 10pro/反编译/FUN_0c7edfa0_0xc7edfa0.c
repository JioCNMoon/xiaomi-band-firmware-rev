// FUN_0c7edfa0 @ 0xc7edfa0  (thumb)

void FUN_0c7edfa0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 uVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  int *piVar11;
  code *unaff_r5;
  undefined4 unaff_r6;
  int *piVar12;
  int unaff_r7;
  code *pcVar13;
  code *unaff_r8;
  int *piVar14;
  int unaff_r9;
  int *piVar15;
  code *pcVar16;
  int unaff_r11;
  int iVar17;
  int iVar18;
  bool bVar19;
  
  iVar17 = *(int *)(unaff_r7 + 8);
  if (param_1 != (undefined4 *)0x0) {
    iVar17 = *(int *)(unaff_r7 + 0xc);
    *param_1 = unaff_r6;
    FUN_0c7eb64c(param_1 + 2,iVar17 + 8);
    iVar17 = *(int *)(unaff_r7 + 8);
  }
  *(undefined4 **)(iVar17 + 0x20) = param_1;
  *(int *)(unaff_r9 + 0x20) = iVar17;
  *(int *)(unaff_r11 + 0x20) = unaff_r9;
  *(int *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  puVar1 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = *(undefined4 *)(unaff_r7 + 0x28);
    pcVar8 = *(code **)(unaff_r7 + 0x40);
    *puVar1 = 0x2cda6d18;
    if (pcVar8 == (code *)0x0) {
      puVar1[8] = 0;
    }
    else if (pcVar8 == unaff_r5) {
      iVar17 = *(int *)(unaff_r7 + 0x30);
      puVar1[8] = puVar1 + 4;
      pcVar8 = *(code **)(iVar17 + 0xc);
      if (pcVar8 == (code *)&UNK_0c8a4889) {
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        puVar1[4] = 0x2cda6d18;
        puVar1[6] = uVar7;
        piVar12 = *(int **)(unaff_r7 + 0x50);
        if (piVar12 == (int *)0x0) {
          puVar1[0xc] = 0;
        }
        else if (piVar12 == (int *)(unaff_r7 + 0x40)) {
          pcVar8 = *(code **)(unaff_r7 + 0x3c);
          puVar1[0xc] = puVar1 + 8;
          if (pcVar8 == (code *)&UNK_0c8a4889) {
            puVar1[8] = 0x2cda6d18;
            puVar1[10] = *(undefined4 *)(unaff_r7 + 0x48);
            piVar12 = *(int **)(unaff_r7 + 0x60);
            if (piVar12 == (int *)0x0) {
              puVar1[0x10] = 0;
            }
            else {
              piVar11 = (int *)(unaff_r7 + 0x50);
              bVar19 = piVar12 == piVar11;
              if (bVar19) {
                piVar11 = puVar1 + 0xc;
              }
              if (bVar19) {
                puVar1[0x10] = piVar11;
              }
              pcVar8 = *(code **)(*piVar12 + 8);
              *(undefined **)(unaff_r7 + 0xc) = &UNK_0c8a3d61;
              if (pcVar8 == (code *)&UNK_0c8a3d61) {
                *(undefined4 **)(unaff_r7 + 8) = puVar1;
                puVar2 = (undefined4 *)FUN_0c689664(0x28);
                puVar1 = *(undefined4 **)(unaff_r7 + 8);
                if (puVar2 != (undefined4 *)0x0) {
                  *puVar2 = 0x2cda6d18;
                  pcVar8 = *(code **)(unaff_r7 + 0xc);
                  puVar2[2] = piVar12[2];
                  piVar11 = (int *)piVar12[8];
                  if (piVar11 == (int *)0x0) {
                    puVar2[8] = 0;
                  }
                  else if (piVar11 == piVar12 + 4) {
                    puVar2[8] = puVar2 + 4;
                    iVar17 = *piVar11;
                    *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                    if (*(code **)(iVar17 + 0xc) == (code *)&UNK_0c8a4889) {
                      puVar2[4] = 0x2cda6d18;
                      FUN_0c7eb64c(puVar2 + 6,piVar12 + 6);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                    }
                    else {
                      (**(code **)(iVar17 + 0xc))(piVar11);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                    }
                  }
                  else {
                    iVar17 = *piVar11;
                    *(code **)(unaff_r7 + 4) = pcVar8;
                    pcVar6 = *(code **)(iVar17 + 8);
                    if (pcVar6 == pcVar8) {
                      *(int **)(unaff_r7 + 8) = piVar11;
                      *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                      puVar3 = (undefined4 *)FUN_0c689664(0x28);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                      if (puVar3 != (undefined4 *)0x0) {
                        iVar18 = *(int *)(unaff_r7 + 8);
                        *puVar3 = 0x2cda6d18;
                        pcVar8 = *(code **)(unaff_r7 + 4);
                        puVar3[2] = *(undefined4 *)(iVar18 + 8);
                        iVar17 = *(int *)(iVar18 + 0x20);
                        *(int *)(unaff_r7 + 0xc) = iVar17;
                        if (iVar17 == 0) {
                          puVar3[8] = 0;
                        }
                        else {
                          piVar12 = *(int **)(unaff_r7 + 0xc);
                          if (piVar12 == (int *)(iVar18 + 0x10)) {
                            puVar3[8] = puVar3 + 4;
                            pcVar8 = *(code **)(*piVar12 + 0xc);
                            if (pcVar8 == (code *)&UNK_0c8a4889) {
                              puVar3[4] = 0x2cda6d18;
                              *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                              FUN_0c7eb64c(puVar3 + 6,iVar18 + 0x18);
                              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                            }
                            else {
                              *(undefined4 **)(unaff_r7 + 8) = puVar1;
                              (*pcVar8)(*(undefined4 *)(unaff_r7 + 0xc));
                              puVar1 = *(undefined4 **)(unaff_r7 + 8);
                            }
                          }
                          else {
                            *(undefined4 **)(unaff_r7 + 8) = puVar1;
                            pcVar6 = *(code **)(**(int **)(unaff_r7 + 0xc) + 8);
                            if (pcVar6 == pcVar8) {
                              puVar4 = (undefined4 *)FUN_0c689664(0x28);
                              puVar1 = *(undefined4 **)(unaff_r7 + 8);
                              if (puVar4 != (undefined4 *)0x0) {
                                iVar17 = *(int *)(unaff_r7 + 0xc);
                                *puVar4 = 0x2cda6d18;
                                FUN_0c7eb64c(puVar4 + 2,iVar17 + 8);
                                puVar1 = *(undefined4 **)(unaff_r7 + 8);
                              }
                            }
                            else {
                              puVar4 = (undefined4 *)(*pcVar6)(*(undefined4 *)(unaff_r7 + 0xc));
                              puVar1 = *(undefined4 **)(unaff_r7 + 8);
                            }
                            puVar3[8] = puVar4;
                          }
                        }
                      }
                    }
                    else {
                      *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                      puVar3 = (undefined4 *)(*pcVar6)(piVar11);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                    }
                    puVar2[8] = puVar3;
                  }
                }
              }
              else {
                *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                puVar2 = (undefined4 *)(*pcVar8)(piVar12);
                puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
              }
              puVar1[0x10] = puVar2;
            }
          }
          else {
            *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
            (*pcVar8)(piVar12);
            puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
          }
        }
        else {
          pcVar8 = *(code **)(*piVar12 + 8);
          *(undefined **)(unaff_r7 + 0xc) = &UNK_0c8a3d61;
          if (pcVar8 == (code *)&UNK_0c8a3d61) {
            *(undefined4 **)(unaff_r7 + 8) = puVar1;
            puVar2 = (undefined4 *)FUN_0c689664(0x28);
            puVar1 = *(undefined4 **)(unaff_r7 + 8);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = 0x2cda6d18;
              pcVar8 = *(code **)(unaff_r7 + 0xc);
              puVar2[2] = piVar12[2];
              piVar11 = (int *)piVar12[8];
              if (piVar11 == (int *)0x0) {
                puVar2[8] = 0;
              }
              else if (piVar11 == piVar12 + 4) {
                puVar2[8] = puVar2 + 4;
                iVar17 = *piVar11;
                *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                if (*(code **)(iVar17 + 0xc) == (code *)&UNK_0c8a4889) {
                  puVar2[4] = 0x2cda6d18;
                  FUN_0c7eb64c(puVar2 + 6,piVar11 + 2);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                }
                else {
                  (**(code **)(iVar17 + 0xc))(piVar11);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                }
              }
              else {
                iVar17 = *piVar11;
                *(code **)(unaff_r7 + 8) = pcVar8;
                pcVar6 = *(code **)(iVar17 + 8);
                if (pcVar6 == pcVar8) {
                  *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                  *(int **)(unaff_r7 + 4) = piVar11;
                  puVar3 = (undefined4 *)FUN_0c689664(0x28);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                  if (puVar3 != (undefined4 *)0x0) {
                    iVar17 = *(int *)(unaff_r7 + 4);
                    *puVar3 = 0x2cda6d18;
                    pcVar8 = *(code **)(unaff_r7 + 8);
                    puVar3[2] = *(undefined4 *)(iVar17 + 8);
                    piVar12 = *(int **)(iVar17 + 0x20);
                    *(int **)(unaff_r7 + 0xc) = piVar12;
                    if (piVar12 == (int *)0x0) {
                      puVar3[8] = 0;
                    }
                    else if (piVar12 == (int *)(iVar17 + 0x10)) {
                      puVar3[8] = puVar3 + 4;
                      pcVar8 = *(code **)(*piVar12 + 0xc);
                      if (pcVar8 == (code *)&UNK_0c8a4889) {
                        puVar3[4] = 0x2cda6d18;
                        *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                        FUN_0c7eb64c(puVar3 + 6,iVar17 + 0x18);
                        puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                      }
                      else {
                        *(undefined4 **)(unaff_r7 + 8) = puVar1;
                        (*pcVar8)(*(undefined4 *)(unaff_r7 + 0xc));
                        puVar1 = *(undefined4 **)(unaff_r7 + 8);
                      }
                    }
                    else {
                      iVar17 = *piVar12;
                      *(code **)(unaff_r7 + 4) = pcVar8;
                      *(undefined4 **)(unaff_r7 + 8) = puVar1;
                      if (*(code **)(iVar17 + 8) == pcVar8) {
                        puVar4 = (undefined4 *)FUN_0c689664(0x28);
                        puVar1 = *(undefined4 **)(unaff_r7 + 8);
                        if (puVar4 != (undefined4 *)0x0) {
                          iVar17 = *(int *)(unaff_r7 + 0xc);
                          *puVar4 = 0x2cda6d18;
                          puVar4[2] = *(undefined4 *)(iVar17 + 8);
                          piVar12 = *(int **)(iVar17 + 0x20);
                          pcVar8 = *(code **)(unaff_r7 + 4);
                          *(int **)(unaff_r7 + 8) = piVar12;
                          if (piVar12 == (int *)0x0) {
                            puVar4[8] = 0;
                          }
                          else if (piVar12 == (int *)(*(int *)(unaff_r7 + 0xc) + 0x10)) {
                            puVar4[8] = puVar4 + 4;
                            pcVar8 = *(code **)(*piVar12 + 0xc);
                            if (pcVar8 == (code *)&UNK_0c8a4889) {
                              iVar17 = *(int *)(unaff_r7 + 0xc);
                              puVar4[4] = 0x2cda6d18;
                              *(undefined4 **)(unaff_r7 + 8) = puVar1;
                              *(undefined4 **)(unaff_r7 + 0xc) = puVar4;
                              FUN_0c7eb64c(puVar4 + 6,iVar17 + 0x18);
                              puVar1 = *(undefined4 **)(unaff_r7 + 8);
                              puVar4 = *(undefined4 **)(unaff_r7 + 0xc);
                            }
                            else {
                              *(undefined4 **)(unaff_r7 + 4) = puVar4;
                              *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                              (*pcVar8)(*(undefined4 *)(unaff_r7 + 8));
                              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                              puVar4 = *(undefined4 **)(unaff_r7 + 4);
                            }
                          }
                          else {
                            iVar17 = *piVar12;
                            *(undefined4 **)(unaff_r7 + 4) = puVar4;
                            pcVar6 = *(code **)(iVar17 + 8);
                            *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                            if (pcVar6 == pcVar8) {
                              puVar5 = (undefined4 *)FUN_0c689664(0x28);
                              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                              puVar4 = *(undefined4 **)(unaff_r7 + 4);
                              if (puVar5 != (undefined4 *)0x0) {
                                iVar17 = *(int *)(unaff_r7 + 8);
                                *puVar5 = 0x2cda6d18;
                                FUN_0c7eb64c(puVar5 + 2,iVar17 + 8);
                                puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                                puVar4 = *(undefined4 **)(unaff_r7 + 4);
                              }
                            }
                            else {
                              puVar5 = (undefined4 *)(*pcVar6)(*(undefined4 *)(unaff_r7 + 8));
                              puVar4 = *(undefined4 **)(unaff_r7 + 4);
                              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                            }
                            puVar4[8] = puVar5;
                          }
                        }
                      }
                      else {
                        puVar4 = (undefined4 *)
                                 (**(code **)(iVar17 + 8))(*(undefined4 *)(unaff_r7 + 0xc));
                        puVar1 = *(undefined4 **)(unaff_r7 + 8);
                      }
                      puVar3[8] = puVar4;
                    }
                  }
                }
                else {
                  *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                  puVar3 = (undefined4 *)(*pcVar6)(piVar11);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                }
                puVar2[8] = puVar3;
              }
            }
          }
          else {
            *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
            puVar2 = (undefined4 *)(*pcVar8)(piVar12);
            puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
          }
          puVar1[0xc] = puVar2;
        }
      }
      else {
        *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
        (*pcVar8)();
        puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
      }
    }
    else {
      puVar1[8] = pcVar8;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
    }
  }
  *(undefined4 **)(unaff_r7 + 0x20) = puVar1;
  (*unaff_r8)();
  pcVar8 = *(code **)(unaff_r7 + 0x20);
  if (pcVar8 == (code *)(unaff_r7 + 0x10)) {
    pcVar6 = *(code **)(*(int *)(unaff_r7 + 0x10) + 0x10);
    if (pcVar6 == (code *)&UNK_0c8a50c1) {
      piVar12 = *(int **)(unaff_r7 + 0x30);
      if (piVar12 == (int *)(unaff_r7 + 0x20)) {
        if (pcVar8 == (code *)&UNK_0c8a50c1) {
          piVar12 = *(int **)(unaff_r7 + 0x40);
          if (piVar12 != (int *)0x0) {
            if (*(code **)(*piVar12 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar11 = (int *)piVar12[8];
              if (piVar11 == piVar12 + 4) {
                if (*(code **)(*piVar11 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar12 + 6);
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
                      check_update_snap_remaining(piVar14 + 2);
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
              goto LAB_0c7ee122;
            }
            (**(code **)(*piVar12 + 0x14))(piVar12);
          }
        }
        else {
          (*pcVar8)(piVar12);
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
                if (*(code **)(*piVar14 + 0x14) == (code *)&UNK_0c8a57fd) {
                  check_update_snap_remaining(piVar14 + 2);
                  FUN_0c688864(piVar14,0x28);
                }
                else {
                  (**(code **)(*piVar14 + 0x14))(piVar14);
                }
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
LAB_0c7ee122:
          FUN_0c688864(piVar12,0x28);
        }
        else {
          (**(code **)(*piVar12 + 0x14))(piVar12);
        }
      }
    }
    else {
LAB_0c7ee356:
      (*pcVar6)(pcVar8);
    }
  }
  else if (pcVar8 != (code *)0x0) {
    pcVar6 = *(code **)(*(int *)pcVar8 + 0x14);
    if (pcVar6 != (code *)&UNK_0c8a57fd) goto LAB_0c7ee356;
    pcVar6 = *(code **)(pcVar8 + 0x20);
    if (pcVar6 == pcVar8 + 0x10) {
      if (*(code **)(*(int *)pcVar6 + 0x10) == (code *)&UNK_0c8a50c1) {
        pcVar13 = *(code **)(pcVar6 + 0x20);
        if (pcVar13 == pcVar6 + 0x10) {
          if (*(code **)(*(int *)pcVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
            pcVar9 = *(code **)(pcVar13 + 0x20);
            if (pcVar9 == pcVar13 + 0x10) {
              if (*(code **)(*(int *)pcVar9 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar6 + 0x28);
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
            (**(code **)(*(int *)pcVar13 + 0x10))(pcVar13);
          }
        }
        else if (pcVar13 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar13 + 0x14) == (code *)&UNK_0c8a57fd) {
            pcVar6 = *(code **)(pcVar13 + 0x20);
            if (pcVar6 == pcVar13 + 0x10) {
              if (*(code **)(*(int *)pcVar6 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar6 + 8);
              }
              else {
                (**(code **)(*(int *)pcVar6 + 0x10))(pcVar6);
              }
            }
            else if (pcVar6 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar6 + 0x14) == (code *)&UNK_0c8a57fd) {
                pcVar9 = *(code **)(pcVar6 + 0x20);
                if (pcVar9 == pcVar6 + 0x10) {
                  if (*(code **)(*(int *)pcVar9 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar6 + 0x18);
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
                FUN_0c688864(pcVar6,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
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
        (**(code **)(*(int *)pcVar6 + 0x10))(pcVar6);
      }
    }
    else if (pcVar6 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar6 + 0x14) == (code *)&UNK_0c8a57fd) {
        pcVar13 = *(code **)(pcVar6 + 0x20);
        if (pcVar13 == pcVar6 + 0x10) {
          if (*(code **)(*(int *)pcVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
            pcVar9 = *(code **)(pcVar13 + 0x20);
            if (pcVar9 == pcVar13 + 0x10) {
              pcVar13 = *(code **)(*(int *)pcVar9 + 0x10);
              if (pcVar13 == (code *)&UNK_0c8a50c1) {
                pcVar13 = *(code **)(pcVar9 + 0x20);
                if (pcVar13 == pcVar9 + 0x10) {
                  if (*(code **)(*(int *)pcVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar9 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar13 + 0x10))(pcVar13);
                  }
                }
                else if (pcVar13 != (code *)0x0) {
                  pcVar9 = *(code **)(*(int *)pcVar13 + 0x14);
                  if (pcVar9 != (code *)&UNK_0c8a57fd) goto LAB_0c7ee948;
                  check_update_snap_remaining(pcVar13 + 8);
                  FUN_0c688864(pcVar13,0x28);
                }
              }
              else {
LAB_0c7eebbe:
                (*pcVar13)(pcVar9);
              }
            }
            else if (pcVar9 != (code *)0x0) {
              pcVar13 = *(code **)(*(int *)pcVar9 + 0x14);
              if (pcVar13 != (code *)&UNK_0c8a57fd) goto LAB_0c7eebbe;
              pcVar13 = *(code **)(pcVar9 + 0x20);
              if (pcVar13 == pcVar9 + 0x10) {
                if (*(code **)(*(int *)pcVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pcVar9 + 0x18);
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
                      check_update_snap_remaining(pcVar13 + 0x18);
                    }
                    else {
                      (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
                    }
                  }
                  else if (pcVar10 != (code *)0x0) {
                    if (*(code **)(*(int *)pcVar10 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(pcVar10 + 8);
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
              FUN_0c688864(pcVar9,0x28);
            }
          }
          else {
            (**(code **)(*(int *)pcVar13 + 0x10))(pcVar13);
          }
        }
        else if (pcVar13 != (code *)0x0) {
          pcVar9 = *(code **)(*(int *)pcVar13 + 0x14);
          if (pcVar9 == (code *)&UNK_0c8a57fd) {
            pcVar9 = *(code **)(pcVar13 + 0x20);
            if (pcVar9 == pcVar13 + 0x10) {
              pcVar10 = *(code **)(*(int *)pcVar9 + 0x10);
              if (pcVar10 == (code *)&UNK_0c8a50c1) {
                pcVar10 = *(code **)(pcVar9 + 0x20);
                if (pcVar10 == pcVar9 + 0x10) {
                  if (*(code **)(*(int *)pcVar10 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar9 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
                  }
                }
                else if (pcVar10 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar10 + 0x14) == (code *)&UNK_0c8a57fd) {
                    check_update_snap_remaining(pcVar10 + 8);
                    FUN_0c688864(pcVar10,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
                  }
                }
              }
              else {
LAB_0c7eea70:
                (*pcVar10)(pcVar9);
              }
            }
            else if (pcVar9 != (code *)0x0) {
              pcVar10 = *(code **)(*(int *)pcVar9 + 0x14);
              if (pcVar10 != (code *)&UNK_0c8a57fd) goto LAB_0c7eea70;
              pcVar10 = *(code **)(pcVar9 + 0x20);
              if (pcVar10 == pcVar9 + 0x10) {
                if (*(code **)(*(int *)pcVar10 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pcVar9 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
                }
              }
              else if (pcVar10 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar10 + 0x14) == (code *)&UNK_0c8a57fd) {
                  pcVar16 = *(code **)(pcVar10 + 0x20);
                  if (pcVar16 == pcVar10 + 0x10) {
                    if (*(code **)(*(int *)pcVar16 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(pcVar10 + 0x18);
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
                  FUN_0c688864(pcVar10,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
                }
              }
              FUN_0c688864(pcVar9,0x28);
            }
            FUN_0c688864(pcVar13,0x28);
          }
          else {
LAB_0c7ee948:
            (*pcVar9)(pcVar13);
          }
        }
        FUN_0c688864(pcVar6,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
      }
    }
    FUN_0c688864(pcVar8,0x28);
  }
  pcVar8 = *(code **)(unaff_r7 + 0x40);
  if (pcVar8 == unaff_r5) {
    pcVar8 = *(code **)(*(int *)(unaff_r7 + 0x30) + 0x10);
    if (pcVar8 != (code *)&UNK_0c8a50c1) {
      (*pcVar8)();
      return;
    }
    pcVar8 = *(code **)(unaff_r7 + 0x50);
    if (pcVar8 != (code *)(unaff_r7 + 0x40)) {
      if (pcVar8 == (code *)0x0) {
        return;
      }
      if (*(code **)(*(int *)pcVar8 + 0x14) != (code *)&UNK_0c8a57fd) {
        (**(code **)(*(int *)pcVar8 + 0x14))(pcVar8);
        return;
      }
      pcVar9 = *(code **)(pcVar8 + 0x20);
      if (pcVar9 == pcVar8 + 0x10) {
        if (*(code **)(*(int *)pcVar9 + 0x10) != (code *)&UNK_0c8a50c1) {
          (**(code **)(*(int *)pcVar9 + 0x10))(pcVar9);
          goto LAB_0c7ee064;
        }
        pcVar13 = *(code **)(pcVar9 + 0x20);
        if (pcVar13 == pcVar9 + 0x10) {
          pcVar6 = *(code **)(*(int *)pcVar13 + 0x10);
          if (pcVar6 == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar8 + 0x28);
            goto LAB_0c7ee064;
          }
LAB_0c7eede4:
          (*pcVar6)(pcVar13);
          goto LAB_0c7ee064;
        }
        if (pcVar13 == (code *)0x0) goto LAB_0c7ee064;
        pcVar6 = *(code **)(*(int *)pcVar13 + 0x14);
        if (pcVar6 == (code *)&UNK_0c8a57fd) {
LAB_0c7ee890:
          check_update_snap_remaining(pcVar13 + 8);
          FUN_0c688864(pcVar13,0x28);
          goto LAB_0c7ee064;
        }
LAB_0c7ee90e:
        (*pcVar6)(pcVar13);
        goto LAB_0c7ee064;
      }
      if (pcVar9 == (code *)0x0) goto LAB_0c7ee064;
      pcVar6 = *(code **)(*(int *)pcVar9 + 0x14);
      if (pcVar6 == (code *)&UNK_0c8a57fd) {
        pcVar6 = *(code **)(pcVar9 + 0x20);
        if (pcVar6 == pcVar9 + 0x10) {
          pcVar13 = *(code **)(*(int *)pcVar6 + 0x10);
          if (pcVar13 == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar6 + 8);
          }
          else {
LAB_0c7eedc6:
            (*pcVar13)(pcVar6);
          }
        }
        else if (pcVar6 != (code *)0x0) {
          pcVar13 = *(code **)(*(int *)pcVar6 + 0x14);
          if (pcVar13 == (code *)&UNK_0c8a57fd) {
            pcVar13 = *(code **)(pcVar6 + 0x20);
            if (pcVar13 == pcVar6 + 0x10) {
              if (*(code **)(*(int *)pcVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar6 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar13 + 0x10))(pcVar13);
              }
            }
            else if (pcVar13 != (code *)0x0) {
              pcVar10 = *(code **)(*(int *)pcVar13 + 0x14);
              if (pcVar10 != (code *)&UNK_0c8a57fd) goto LAB_0c7eea62;
              check_update_snap_remaining(pcVar13 + 8);
              FUN_0c688864(pcVar13,0x28);
            }
            goto LAB_0c7ee054;
          }
          goto LAB_0c7ee986;
        }
        goto LAB_0c7ee05c;
      }
LAB_0c7ee826:
      (*pcVar6)(pcVar9);
      goto LAB_0c7ee064;
    }
    if (unaff_r5 != (code *)&UNK_0c8a50c1) {
      (*unaff_r5)(pcVar8);
      return;
    }
    pcVar8 = *(code **)(unaff_r7 + 0x60);
    if (pcVar8 == (code *)0x0) {
      return;
    }
    pcVar6 = *(code **)(*(int *)pcVar8 + 0x14);
    if (pcVar6 != (code *)&UNK_0c8a57fd) goto LAB_0c7ee47c;
    pcVar6 = *(code **)(pcVar8 + 0x20);
    if (pcVar6 == pcVar8 + 0x10) {
      pcVar13 = *(code **)(*(int *)pcVar6 + 0x10);
      if (pcVar13 == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(pcVar8 + 0x18);
        goto LAB_0c7ee064;
      }
LAB_0c7eeb18:
      (*pcVar13)(pcVar6);
      goto LAB_0c7ee064;
    }
    if (pcVar6 == (code *)0x0) goto LAB_0c7ee064;
    if (*(code **)(*(int *)pcVar6 + 0x14) != (code *)&UNK_0c8a57fd) {
      (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
      goto LAB_0c7ee064;
    }
    pcVar13 = *(code **)(pcVar6 + 0x20);
    if (pcVar13 == pcVar6 + 0x10) {
      pcVar9 = *(code **)(*(int *)pcVar13 + 0x10);
joined_r0x0c7eedf2:
      if (pcVar9 == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(pcVar13 + 8);
      }
      else {
        (*pcVar9)(pcVar13);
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
    if (pcVar8 == (code *)0x0) {
      return;
    }
    pcVar6 = *(code **)(*(int *)pcVar8 + 0x14);
    if (pcVar6 != (code *)&UNK_0c8a57fd) {
LAB_0c7ee47c:
      (*pcVar6)(pcVar8);
      return;
    }
    pcVar9 = *(code **)(pcVar8 + 0x20);
    if (pcVar9 != pcVar8 + 0x10) {
      if (pcVar9 == (code *)0x0) goto LAB_0c7ee064;
      if (*(code **)(*(int *)pcVar9 + 0x14) != (code *)&UNK_0c8a57fd) {
        (**(code **)(*(int *)pcVar9 + 0x14))(pcVar9);
        goto LAB_0c7ee064;
      }
      pcVar6 = *(code **)(pcVar9 + 0x20);
      if (pcVar6 == pcVar9 + 0x10) {
        pcVar13 = *(code **)(*(int *)pcVar6 + 0x10);
        if (pcVar13 == (code *)&UNK_0c8a50c1) {
          pcVar10 = *(code **)(pcVar6 + 0x20);
          if (pcVar10 == pcVar6 + 0x10) {
            pcVar6 = *(code **)(*(int *)pcVar10 + 0x10);
            if (pcVar6 == (code *)&UNK_0c8a50c1) {
              pcVar6 = *(code **)(pcVar10 + 0x20);
              if (pcVar6 == pcVar10 + 0x10) {
                pcVar13 = *(code **)(*(int *)pcVar6 + 0x10);
                if (pcVar13 != (code *)&UNK_0c8a50c1) goto LAB_0c7eedc6;
                check_update_snap_remaining(pcVar10 + 0x18);
              }
              else if (pcVar6 != (code *)0x0) {
                pcVar13 = *(code **)(*(int *)pcVar6 + 0x14);
                if (pcVar13 != (code *)&UNK_0c8a57fd) goto LAB_0c7ee940;
                check_update_snap_remaining(pcVar6 + 8);
                FUN_0c688864(pcVar6,0x28);
              }
            }
            else {
LAB_0c7eebb6:
              (*pcVar6)(pcVar10);
            }
          }
          else if (pcVar10 != (code *)0x0) {
            pcVar6 = *(code **)(*(int *)pcVar10 + 0x14);
            if (pcVar6 != (code *)&UNK_0c8a57fd) goto LAB_0c7eebb6;
            pcVar6 = *(code **)(pcVar10 + 0x20);
            if (pcVar6 == pcVar10 + 0x10) {
              if (*(code **)(*(int *)pcVar6 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar10 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar6 + 0x10))(pcVar6);
              }
            }
            else if (pcVar6 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar6 + 0x14) == (code *)&UNK_0c8a57fd) {
                pcVar13 = *(code **)(pcVar6 + 0x20);
                if (pcVar13 == pcVar6 + 0x10) {
                  if (*(code **)(*(int *)pcVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar6 + 0x18);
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
                FUN_0c688864(pcVar6,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
              }
            }
            FUN_0c688864(pcVar10,0x28);
          }
        }
        else {
LAB_0c7ee986:
          (*pcVar13)(pcVar6);
        }
      }
      else if (pcVar6 != (code *)0x0) {
        pcVar13 = *(code **)(*(int *)pcVar6 + 0x14);
        if (pcVar13 == (code *)&UNK_0c8a57fd) {
          pcVar13 = *(code **)(pcVar6 + 0x20);
          if (pcVar13 == pcVar6 + 0x10) {
            pcVar10 = *(code **)(*(int *)pcVar13 + 0x10);
            if (pcVar10 == (code *)&UNK_0c8a50c1) {
              pcVar10 = *(code **)(pcVar13 + 0x20);
              if (pcVar10 == pcVar13 + 0x10) {
                if (*(code **)(*(int *)pcVar10 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pcVar13 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
                }
              }
              else if (pcVar10 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar10 + 0x14) == (code *)&UNK_0c8a57fd) {
                  check_update_snap_remaining(pcVar10 + 8);
                  FUN_0c688864(pcVar10,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
                }
              }
            }
            else {
LAB_0c7eea62:
              (*pcVar10)(pcVar13);
            }
          }
          else if (pcVar13 != (code *)0x0) {
            pcVar10 = *(code **)(*(int *)pcVar13 + 0x14);
            if (pcVar10 != (code *)&UNK_0c8a57fd) goto LAB_0c7eea62;
            pcVar10 = *(code **)(pcVar13 + 0x20);
            if (pcVar10 == pcVar13 + 0x10) {
              if (*(code **)(*(int *)pcVar10 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar13 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
              }
            }
            else if (pcVar10 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar10 + 0x14) == (code *)&UNK_0c8a57fd) {
                pcVar16 = *(code **)(pcVar10 + 0x20);
                if (pcVar16 == pcVar10 + 0x10) {
                  if (*(code **)(*(int *)pcVar16 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar10 + 0x18);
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
                FUN_0c688864(pcVar10,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
              }
            }
            FUN_0c688864(pcVar13,0x28);
          }
LAB_0c7ee054:
          FUN_0c688864(pcVar6,0x28);
        }
        else {
LAB_0c7ee940:
          (*pcVar13)(pcVar6);
        }
      }
LAB_0c7ee05c:
      FUN_0c688864(pcVar9,0x28);
      goto LAB_0c7ee064;
    }
    pcVar6 = *(code **)(*(int *)pcVar9 + 0x10);
    if (pcVar6 != (code *)&UNK_0c8a50c1) goto LAB_0c7ee826;
    pcVar6 = *(code **)(pcVar9 + 0x20);
    if (pcVar6 == pcVar9 + 0x10) {
      pcVar13 = *(code **)(*(int *)pcVar6 + 0x10);
      if (pcVar13 != (code *)&UNK_0c8a50c1) goto LAB_0c7eeb18;
      pcVar13 = *(code **)(pcVar6 + 0x20);
      if (pcVar13 == pcVar6 + 0x10) {
        pcVar6 = *(code **)(*(int *)pcVar13 + 0x10);
        if (pcVar6 == (code *)&UNK_0c8a50c1) {
          check_update_snap_remaining(pcVar9 + 0x28);
          goto LAB_0c7ee064;
        }
        goto LAB_0c7eede4;
      }
      if (pcVar13 == (code *)0x0) goto LAB_0c7ee064;
      pcVar6 = *(code **)(*(int *)pcVar13 + 0x14);
      if (pcVar6 == (code *)&UNK_0c8a57fd) goto LAB_0c7ee890;
      goto LAB_0c7ee90e;
    }
    if (pcVar6 == (code *)0x0) goto LAB_0c7ee064;
    if (*(code **)(*(int *)pcVar6 + 0x14) != (code *)&UNK_0c8a57fd) {
      (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
      goto LAB_0c7ee064;
    }
    pcVar13 = *(code **)(pcVar6 + 0x20);
    if (pcVar13 == pcVar6 + 0x10) {
      pcVar9 = *(code **)(*(int *)pcVar13 + 0x10);
      goto joined_r0x0c7eedf2;
    }
    if (pcVar13 != (code *)0x0) {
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
  }
  FUN_0c688864(pcVar6,0x28);
LAB_0c7ee064:
  FUN_0c688864(pcVar8,0x28);
  return;
}


