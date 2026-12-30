// FUN_0c7edf30 @ 0xc7edf30  (thumb)

void FUN_0c7edf30(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *pcVar6;
  code *pcVar7;
  undefined4 uVar8;
  code *pcVar9;
  code *pcVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  code *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  code *pcVar14;
  code *unaff_r8;
  int *piVar15;
  int *piVar16;
  code *unaff_r10;
  code *pcVar17;
  int unaff_r11;
  int iVar18;
  bool bVar19;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar11 = *(int *)(unaff_r7 + 8);
    *param_1 = unaff_r6;
    pcVar7 = *(code **)(unaff_r7 + 0xc);
    param_1[2] = *(undefined4 *)(iVar11 + 8);
    piVar12 = *(int **)(iVar11 + 0x20);
    if (piVar12 == (int *)0x0) {
      param_1[8] = 0;
    }
    else if (piVar12 == (int *)(iVar11 + 0x10)) {
      param_1[8] = param_1 + 4;
      if (*(code **)(*piVar12 + 0xc) == unaff_r10) {
        param_1[4] = unaff_r6;
        FUN_0c7eb64c(param_1 + 6,iVar11 + 0x18);
      }
      else {
        (**(code **)(*piVar12 + 0xc))(piVar12);
      }
    }
    else {
      iVar11 = *piVar12;
      *(code **)(unaff_r7 + 8) = pcVar7;
      if (*(code **)(iVar11 + 8) == pcVar7) {
        *(int **)(unaff_r7 + 0xc) = piVar12;
        puVar1 = (undefined4 *)FUN_0c689664(0x28);
        if (puVar1 != (undefined4 *)0x0) {
          iVar11 = *(int *)(unaff_r7 + 0xc);
          *puVar1 = unaff_r6;
          pcVar7 = *(code **)(unaff_r7 + 8);
          puVar1[2] = *(undefined4 *)(iVar11 + 8);
          piVar12 = *(int **)(iVar11 + 0x20);
          *(int **)(unaff_r7 + 0xc) = piVar12;
          if (piVar12 == (int *)0x0) {
            puVar1[8] = 0;
          }
          else if (piVar12 == (int *)(iVar11 + 0x10)) {
            puVar1[8] = puVar1 + 4;
            pcVar7 = *(code **)(*piVar12 + 0xc);
            if (pcVar7 == unaff_r10) {
              puVar1[4] = unaff_r6;
              *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
              FUN_0c7eb64c(puVar1 + 6,iVar11 + 0x18);
              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
            }
            else {
              *(undefined4 **)(unaff_r7 + 8) = puVar1;
              (*pcVar7)(*(undefined4 *)(unaff_r7 + 0xc));
              puVar1 = *(undefined4 **)(unaff_r7 + 8);
            }
          }
          else {
            iVar11 = *piVar12;
            *(undefined4 **)(unaff_r7 + 8) = puVar1;
            if (*(code **)(iVar11 + 8) == pcVar7) {
              puVar2 = (undefined4 *)FUN_0c689664(0x28);
              puVar1 = *(undefined4 **)(unaff_r7 + 8);
              if (puVar2 != (undefined4 *)0x0) {
                iVar11 = *(int *)(unaff_r7 + 0xc);
                *puVar2 = unaff_r6;
                FUN_0c7eb64c(puVar2 + 2,iVar11 + 8);
                puVar1 = *(undefined4 **)(unaff_r7 + 8);
              }
            }
            else {
              puVar2 = (undefined4 *)(**(code **)(iVar11 + 8))(*(undefined4 *)(unaff_r7 + 0xc));
              puVar1 = *(undefined4 **)(unaff_r7 + 8);
            }
            puVar1[8] = puVar2;
          }
        }
      }
      else {
        puVar1 = (undefined4 *)(**(code **)(iVar11 + 8))(piVar12);
      }
      param_1[8] = puVar1;
    }
  }
  *(undefined4 **)(unaff_r11 + 0x20) = param_1;
  *(int *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  puVar1 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = *(undefined4 *)(unaff_r7 + 0x28);
    pcVar7 = *(code **)(unaff_r7 + 0x40);
    *puVar1 = 0x2cda6d18;
    if (pcVar7 == (code *)0x0) {
      puVar1[8] = 0;
    }
    else if (pcVar7 == unaff_r5) {
      iVar11 = *(int *)(unaff_r7 + 0x30);
      puVar1[8] = puVar1 + 4;
      pcVar7 = *(code **)(iVar11 + 0xc);
      if (pcVar7 == (code *)&UNK_0c8a4889) {
        uVar8 = *(undefined4 *)(unaff_r7 + 0x38);
        puVar1[4] = 0x2cda6d18;
        puVar1[6] = uVar8;
        piVar12 = *(int **)(unaff_r7 + 0x50);
        if (piVar12 == (int *)0x0) {
          puVar1[0xc] = 0;
        }
        else if (piVar12 == (int *)(unaff_r7 + 0x40)) {
          pcVar7 = *(code **)(unaff_r7 + 0x3c);
          puVar1[0xc] = puVar1 + 8;
          if (pcVar7 == (code *)&UNK_0c8a4889) {
            puVar1[8] = 0x2cda6d18;
            puVar1[10] = *(undefined4 *)(unaff_r7 + 0x48);
            piVar12 = *(int **)(unaff_r7 + 0x60);
            if (piVar12 == (int *)0x0) {
              puVar1[0x10] = 0;
            }
            else {
              piVar13 = (int *)(unaff_r7 + 0x50);
              bVar19 = piVar12 == piVar13;
              if (bVar19) {
                piVar13 = puVar1 + 0xc;
              }
              if (bVar19) {
                puVar1[0x10] = piVar13;
              }
              pcVar7 = *(code **)(*piVar12 + 8);
              *(undefined **)(unaff_r7 + 0xc) = &UNK_0c8a3d61;
              if (pcVar7 == (code *)&UNK_0c8a3d61) {
                *(undefined4 **)(unaff_r7 + 8) = puVar1;
                puVar2 = (undefined4 *)FUN_0c689664(0x28);
                puVar1 = *(undefined4 **)(unaff_r7 + 8);
                if (puVar2 != (undefined4 *)0x0) {
                  *puVar2 = 0x2cda6d18;
                  pcVar7 = *(code **)(unaff_r7 + 0xc);
                  puVar2[2] = piVar12[2];
                  piVar13 = (int *)piVar12[8];
                  if (piVar13 == (int *)0x0) {
                    puVar2[8] = 0;
                  }
                  else if (piVar13 == piVar12 + 4) {
                    puVar2[8] = puVar2 + 4;
                    iVar11 = *piVar13;
                    *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                    if (*(code **)(iVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                      puVar2[4] = 0x2cda6d18;
                      FUN_0c7eb64c(puVar2 + 6,piVar12 + 6);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                    }
                    else {
                      (**(code **)(iVar11 + 0xc))(piVar13);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                    }
                  }
                  else {
                    iVar11 = *piVar13;
                    *(code **)(unaff_r7 + 4) = pcVar7;
                    pcVar6 = *(code **)(iVar11 + 8);
                    if (pcVar6 == pcVar7) {
                      *(int **)(unaff_r7 + 8) = piVar13;
                      *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                      puVar3 = (undefined4 *)FUN_0c689664(0x28);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                      if (puVar3 != (undefined4 *)0x0) {
                        iVar18 = *(int *)(unaff_r7 + 8);
                        *puVar3 = 0x2cda6d18;
                        pcVar7 = *(code **)(unaff_r7 + 4);
                        puVar3[2] = *(undefined4 *)(iVar18 + 8);
                        iVar11 = *(int *)(iVar18 + 0x20);
                        *(int *)(unaff_r7 + 0xc) = iVar11;
                        if (iVar11 == 0) {
                          puVar3[8] = 0;
                        }
                        else {
                          piVar12 = *(int **)(unaff_r7 + 0xc);
                          if (piVar12 == (int *)(iVar18 + 0x10)) {
                            puVar3[8] = puVar3 + 4;
                            pcVar7 = *(code **)(*piVar12 + 0xc);
                            if (pcVar7 == (code *)&UNK_0c8a4889) {
                              puVar3[4] = 0x2cda6d18;
                              *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                              FUN_0c7eb64c(puVar3 + 6,iVar18 + 0x18);
                              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                            }
                            else {
                              *(undefined4 **)(unaff_r7 + 8) = puVar1;
                              (*pcVar7)(*(undefined4 *)(unaff_r7 + 0xc));
                              puVar1 = *(undefined4 **)(unaff_r7 + 8);
                            }
                          }
                          else {
                            *(undefined4 **)(unaff_r7 + 8) = puVar1;
                            pcVar6 = *(code **)(**(int **)(unaff_r7 + 0xc) + 8);
                            if (pcVar6 == pcVar7) {
                              puVar4 = (undefined4 *)FUN_0c689664(0x28);
                              puVar1 = *(undefined4 **)(unaff_r7 + 8);
                              if (puVar4 != (undefined4 *)0x0) {
                                iVar11 = *(int *)(unaff_r7 + 0xc);
                                *puVar4 = 0x2cda6d18;
                                FUN_0c7eb64c(puVar4 + 2,iVar11 + 8);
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
                      puVar3 = (undefined4 *)(*pcVar6)(piVar13);
                      puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                    }
                    puVar2[8] = puVar3;
                  }
                }
              }
              else {
                *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                puVar2 = (undefined4 *)(*pcVar7)(piVar12);
                puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
              }
              puVar1[0x10] = puVar2;
            }
          }
          else {
            *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
            (*pcVar7)(piVar12);
            puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
          }
        }
        else {
          pcVar7 = *(code **)(*piVar12 + 8);
          *(undefined **)(unaff_r7 + 0xc) = &UNK_0c8a3d61;
          if (pcVar7 == (code *)&UNK_0c8a3d61) {
            *(undefined4 **)(unaff_r7 + 8) = puVar1;
            puVar2 = (undefined4 *)FUN_0c689664(0x28);
            puVar1 = *(undefined4 **)(unaff_r7 + 8);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = 0x2cda6d18;
              pcVar7 = *(code **)(unaff_r7 + 0xc);
              puVar2[2] = piVar12[2];
              piVar13 = (int *)piVar12[8];
              if (piVar13 == (int *)0x0) {
                puVar2[8] = 0;
              }
              else if (piVar13 == piVar12 + 4) {
                puVar2[8] = puVar2 + 4;
                iVar11 = *piVar13;
                *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                if (*(code **)(iVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                  puVar2[4] = 0x2cda6d18;
                  FUN_0c7eb64c(puVar2 + 6,piVar13 + 2);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                }
                else {
                  (**(code **)(iVar11 + 0xc))(piVar13);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                }
              }
              else {
                iVar11 = *piVar13;
                *(code **)(unaff_r7 + 8) = pcVar7;
                pcVar6 = *(code **)(iVar11 + 8);
                if (pcVar6 == pcVar7) {
                  *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                  *(int **)(unaff_r7 + 4) = piVar13;
                  puVar3 = (undefined4 *)FUN_0c689664(0x28);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                  if (puVar3 != (undefined4 *)0x0) {
                    iVar11 = *(int *)(unaff_r7 + 4);
                    *puVar3 = 0x2cda6d18;
                    pcVar7 = *(code **)(unaff_r7 + 8);
                    puVar3[2] = *(undefined4 *)(iVar11 + 8);
                    piVar12 = *(int **)(iVar11 + 0x20);
                    *(int **)(unaff_r7 + 0xc) = piVar12;
                    if (piVar12 == (int *)0x0) {
                      puVar3[8] = 0;
                    }
                    else if (piVar12 == (int *)(iVar11 + 0x10)) {
                      puVar3[8] = puVar3 + 4;
                      pcVar7 = *(code **)(*piVar12 + 0xc);
                      if (pcVar7 == (code *)&UNK_0c8a4889) {
                        puVar3[4] = 0x2cda6d18;
                        *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                        FUN_0c7eb64c(puVar3 + 6,iVar11 + 0x18);
                        puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                      }
                      else {
                        *(undefined4 **)(unaff_r7 + 8) = puVar1;
                        (*pcVar7)(*(undefined4 *)(unaff_r7 + 0xc));
                        puVar1 = *(undefined4 **)(unaff_r7 + 8);
                      }
                    }
                    else {
                      iVar11 = *piVar12;
                      *(code **)(unaff_r7 + 4) = pcVar7;
                      *(undefined4 **)(unaff_r7 + 8) = puVar1;
                      if (*(code **)(iVar11 + 8) == pcVar7) {
                        puVar4 = (undefined4 *)FUN_0c689664(0x28);
                        puVar1 = *(undefined4 **)(unaff_r7 + 8);
                        if (puVar4 != (undefined4 *)0x0) {
                          iVar11 = *(int *)(unaff_r7 + 0xc);
                          *puVar4 = 0x2cda6d18;
                          puVar4[2] = *(undefined4 *)(iVar11 + 8);
                          piVar12 = *(int **)(iVar11 + 0x20);
                          pcVar7 = *(code **)(unaff_r7 + 4);
                          *(int **)(unaff_r7 + 8) = piVar12;
                          if (piVar12 == (int *)0x0) {
                            puVar4[8] = 0;
                          }
                          else if (piVar12 == (int *)(*(int *)(unaff_r7 + 0xc) + 0x10)) {
                            puVar4[8] = puVar4 + 4;
                            pcVar7 = *(code **)(*piVar12 + 0xc);
                            if (pcVar7 == (code *)&UNK_0c8a4889) {
                              iVar11 = *(int *)(unaff_r7 + 0xc);
                              puVar4[4] = 0x2cda6d18;
                              *(undefined4 **)(unaff_r7 + 8) = puVar1;
                              *(undefined4 **)(unaff_r7 + 0xc) = puVar4;
                              FUN_0c7eb64c(puVar4 + 6,iVar11 + 0x18);
                              puVar1 = *(undefined4 **)(unaff_r7 + 8);
                              puVar4 = *(undefined4 **)(unaff_r7 + 0xc);
                            }
                            else {
                              *(undefined4 **)(unaff_r7 + 4) = puVar4;
                              *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                              (*pcVar7)(*(undefined4 *)(unaff_r7 + 8));
                              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                              puVar4 = *(undefined4 **)(unaff_r7 + 4);
                            }
                          }
                          else {
                            iVar11 = *piVar12;
                            *(undefined4 **)(unaff_r7 + 4) = puVar4;
                            pcVar6 = *(code **)(iVar11 + 8);
                            *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                            if (pcVar6 == pcVar7) {
                              puVar5 = (undefined4 *)FUN_0c689664(0x28);
                              puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                              puVar4 = *(undefined4 **)(unaff_r7 + 4);
                              if (puVar5 != (undefined4 *)0x0) {
                                iVar11 = *(int *)(unaff_r7 + 8);
                                *puVar5 = 0x2cda6d18;
                                FUN_0c7eb64c(puVar5 + 2,iVar11 + 8);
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
                                 (**(code **)(iVar11 + 8))(*(undefined4 *)(unaff_r7 + 0xc));
                        puVar1 = *(undefined4 **)(unaff_r7 + 8);
                      }
                      puVar3[8] = puVar4;
                    }
                  }
                }
                else {
                  *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
                  puVar3 = (undefined4 *)(*pcVar6)(piVar13);
                  puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
                }
                puVar2[8] = puVar3;
              }
            }
          }
          else {
            *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
            puVar2 = (undefined4 *)(*pcVar7)(piVar12);
            puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
          }
          puVar1[0xc] = puVar2;
        }
      }
      else {
        *(undefined4 **)(unaff_r7 + 0xc) = puVar1;
        (*pcVar7)();
        puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
      }
    }
    else {
      puVar1[8] = pcVar7;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
    }
  }
  *(undefined4 **)(unaff_r7 + 0x20) = puVar1;
  (*unaff_r8)();
  pcVar7 = *(code **)(unaff_r7 + 0x20);
  if (pcVar7 == (code *)(unaff_r7 + 0x10)) {
    pcVar6 = *(code **)(*(int *)(unaff_r7 + 0x10) + 0x10);
    if (pcVar6 == (code *)&UNK_0c8a50c1) {
      piVar12 = *(int **)(unaff_r7 + 0x30);
      if (piVar12 == (int *)(unaff_r7 + 0x20)) {
        if (pcVar7 == (code *)&UNK_0c8a50c1) {
          piVar12 = *(int **)(unaff_r7 + 0x40);
          if (piVar12 != (int *)0x0) {
            if (*(code **)(*piVar12 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar13 = (int *)piVar12[8];
              if (piVar13 == piVar12 + 4) {
                if (*(code **)(*piVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar12 + 6);
                }
                else {
                  (**(code **)(*piVar13 + 0x10))(piVar13);
                }
              }
              else if (piVar13 != (int *)0x0) {
                if (*(code **)(*piVar13 + 0x14) == (code *)&UNK_0c8a57fd) {
                  piVar15 = (int *)piVar13[8];
                  if (piVar15 == piVar13 + 4) {
                    if (*(code **)(*piVar15 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(piVar15 + 2);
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
                  FUN_0c688864(piVar13,0x28);
                }
                else {
                  (**(code **)(*piVar13 + 0x14))(piVar13);
                }
              }
              goto LAB_0c7ee122;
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
          piVar13 = (int *)piVar12[8];
          if (piVar13 == piVar12 + 4) {
            if (*(code **)(*piVar13 + 0x10) == (code *)&UNK_0c8a50c1) {
              piVar15 = (int *)piVar13[8];
              if (piVar15 == piVar13 + 4) {
                if (*(code **)(*piVar15 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar12 + 10);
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
            }
            else {
              (**(code **)(*piVar13 + 0x10))(piVar13);
            }
          }
          else if (piVar13 != (int *)0x0) {
            if (*(code **)(*piVar13 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar15 = (int *)piVar13[8];
              if (piVar15 == piVar13 + 4) {
                if (*(code **)(*piVar15 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar15 + 2);
                }
                else {
                  (**(code **)(*piVar15 + 0x10))(piVar15);
                }
              }
              else if (piVar15 != (int *)0x0) {
                if (*(code **)(*piVar15 + 0x14) == (code *)&UNK_0c8a57fd) {
                  piVar16 = (int *)piVar15[8];
                  if (piVar16 == piVar15 + 4) {
                    if (*(code **)(*piVar16 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(piVar15 + 6);
                    }
                    else {
                      (**(code **)(*piVar16 + 0x10))(piVar16);
                    }
                  }
                  else if (piVar16 != (int *)0x0) {
                    if (*(code **)(*piVar16 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(piVar16 + 2);
                      FUN_0c688864(piVar16,0x28);
                    }
                    else {
                      (**(code **)(*piVar16 + 0x14))(piVar16);
                    }
                  }
                  FUN_0c688864(piVar15,0x28);
                }
                else {
                  (**(code **)(*piVar15 + 0x14))(piVar15);
                }
              }
              FUN_0c688864(piVar13,0x28);
            }
            else {
              (**(code **)(*piVar13 + 0x14))(piVar13);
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
      (*pcVar6)(pcVar7);
    }
  }
  else if (pcVar7 != (code *)0x0) {
    pcVar6 = *(code **)(*(int *)pcVar7 + 0x14);
    if (pcVar6 != (code *)&UNK_0c8a57fd) goto LAB_0c7ee356;
    pcVar6 = *(code **)(pcVar7 + 0x20);
    if (pcVar6 == pcVar7 + 0x10) {
      if (*(code **)(*(int *)pcVar6 + 0x10) == (code *)&UNK_0c8a50c1) {
        pcVar14 = *(code **)(pcVar6 + 0x20);
        if (pcVar14 == pcVar6 + 0x10) {
          if (*(code **)(*(int *)pcVar14 + 0x10) == (code *)&UNK_0c8a50c1) {
            pcVar9 = *(code **)(pcVar14 + 0x20);
            if (pcVar9 == pcVar14 + 0x10) {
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
            (**(code **)(*(int *)pcVar14 + 0x10))(pcVar14);
          }
        }
        else if (pcVar14 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar14 + 0x14) == (code *)&UNK_0c8a57fd) {
            pcVar6 = *(code **)(pcVar14 + 0x20);
            if (pcVar6 == pcVar14 + 0x10) {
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
            FUN_0c688864(pcVar14,0x28);
          }
          else {
            (**(code **)(*(int *)pcVar14 + 0x14))(pcVar14);
          }
        }
      }
      else {
        (**(code **)(*(int *)pcVar6 + 0x10))(pcVar6);
      }
    }
    else if (pcVar6 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar6 + 0x14) == (code *)&UNK_0c8a57fd) {
        pcVar14 = *(code **)(pcVar6 + 0x20);
        if (pcVar14 == pcVar6 + 0x10) {
          if (*(code **)(*(int *)pcVar14 + 0x10) == (code *)&UNK_0c8a50c1) {
            pcVar9 = *(code **)(pcVar14 + 0x20);
            if (pcVar9 == pcVar14 + 0x10) {
              pcVar14 = *(code **)(*(int *)pcVar9 + 0x10);
              if (pcVar14 == (code *)&UNK_0c8a50c1) {
                pcVar14 = *(code **)(pcVar9 + 0x20);
                if (pcVar14 == pcVar9 + 0x10) {
                  if (*(code **)(*(int *)pcVar14 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar9 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar14 + 0x10))(pcVar14);
                  }
                }
                else if (pcVar14 != (code *)0x0) {
                  pcVar9 = *(code **)(*(int *)pcVar14 + 0x14);
                  if (pcVar9 != (code *)&UNK_0c8a57fd) goto LAB_0c7ee948;
                  check_update_snap_remaining(pcVar14 + 8);
                  FUN_0c688864(pcVar14,0x28);
                }
              }
              else {
LAB_0c7eebbe:
                (*pcVar14)(pcVar9);
              }
            }
            else if (pcVar9 != (code *)0x0) {
              pcVar14 = *(code **)(*(int *)pcVar9 + 0x14);
              if (pcVar14 != (code *)&UNK_0c8a57fd) goto LAB_0c7eebbe;
              pcVar14 = *(code **)(pcVar9 + 0x20);
              if (pcVar14 == pcVar9 + 0x10) {
                if (*(code **)(*(int *)pcVar14 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pcVar9 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar14 + 0x10))(pcVar14);
                }
              }
              else if (pcVar14 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar14 + 0x14) == (code *)&UNK_0c8a57fd) {
                  pcVar10 = *(code **)(pcVar14 + 0x20);
                  if (pcVar10 == pcVar14 + 0x10) {
                    if (*(code **)(*(int *)pcVar10 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(pcVar14 + 0x18);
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
                  FUN_0c688864(pcVar14,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar14 + 0x14))(pcVar14);
                }
              }
              FUN_0c688864(pcVar9,0x28);
            }
          }
          else {
            (**(code **)(*(int *)pcVar14 + 0x10))(pcVar14);
          }
        }
        else if (pcVar14 != (code *)0x0) {
          pcVar9 = *(code **)(*(int *)pcVar14 + 0x14);
          if (pcVar9 == (code *)&UNK_0c8a57fd) {
            pcVar9 = *(code **)(pcVar14 + 0x20);
            if (pcVar9 == pcVar14 + 0x10) {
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
                  pcVar17 = *(code **)(pcVar10 + 0x20);
                  if (pcVar17 == pcVar10 + 0x10) {
                    if (*(code **)(*(int *)pcVar17 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(pcVar10 + 0x18);
                    }
                    else {
                      (**(code **)(*(int *)pcVar17 + 0x10))(pcVar17);
                    }
                  }
                  else if (pcVar17 != (code *)0x0) {
                    if (*(code **)(*(int *)pcVar17 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(pcVar17 + 8);
                      FUN_0c688864(pcVar17,0x28);
                    }
                    else {
                      (**(code **)(*(int *)pcVar17 + 0x14))(pcVar17);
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
            FUN_0c688864(pcVar14,0x28);
          }
          else {
LAB_0c7ee948:
            (*pcVar9)(pcVar14);
          }
        }
        FUN_0c688864(pcVar6,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
      }
    }
    FUN_0c688864(pcVar7,0x28);
  }
  pcVar7 = *(code **)(unaff_r7 + 0x40);
  if (pcVar7 == unaff_r5) {
    pcVar7 = *(code **)(*(int *)(unaff_r7 + 0x30) + 0x10);
    if (pcVar7 != (code *)&UNK_0c8a50c1) {
      (*pcVar7)();
      return;
    }
    pcVar7 = *(code **)(unaff_r7 + 0x50);
    if (pcVar7 != (code *)(unaff_r7 + 0x40)) {
      if (pcVar7 == (code *)0x0) {
        return;
      }
      if (*(code **)(*(int *)pcVar7 + 0x14) != (code *)&UNK_0c8a57fd) {
        (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
        return;
      }
      pcVar9 = *(code **)(pcVar7 + 0x20);
      if (pcVar9 == pcVar7 + 0x10) {
        if (*(code **)(*(int *)pcVar9 + 0x10) != (code *)&UNK_0c8a50c1) {
          (**(code **)(*(int *)pcVar9 + 0x10))(pcVar9);
          goto LAB_0c7ee064;
        }
        pcVar14 = *(code **)(pcVar9 + 0x20);
        if (pcVar14 == pcVar9 + 0x10) {
          pcVar6 = *(code **)(*(int *)pcVar14 + 0x10);
          if (pcVar6 == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar7 + 0x28);
            goto LAB_0c7ee064;
          }
LAB_0c7eede4:
          (*pcVar6)(pcVar14);
          goto LAB_0c7ee064;
        }
        if (pcVar14 == (code *)0x0) goto LAB_0c7ee064;
        pcVar6 = *(code **)(*(int *)pcVar14 + 0x14);
        if (pcVar6 == (code *)&UNK_0c8a57fd) {
LAB_0c7ee890:
          check_update_snap_remaining(pcVar14 + 8);
          FUN_0c688864(pcVar14,0x28);
          goto LAB_0c7ee064;
        }
LAB_0c7ee90e:
        (*pcVar6)(pcVar14);
        goto LAB_0c7ee064;
      }
      if (pcVar9 == (code *)0x0) goto LAB_0c7ee064;
      pcVar6 = *(code **)(*(int *)pcVar9 + 0x14);
      if (pcVar6 == (code *)&UNK_0c8a57fd) {
        pcVar6 = *(code **)(pcVar9 + 0x20);
        if (pcVar6 == pcVar9 + 0x10) {
          pcVar14 = *(code **)(*(int *)pcVar6 + 0x10);
          if (pcVar14 == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar6 + 8);
          }
          else {
LAB_0c7eedc6:
            (*pcVar14)(pcVar6);
          }
        }
        else if (pcVar6 != (code *)0x0) {
          pcVar14 = *(code **)(*(int *)pcVar6 + 0x14);
          if (pcVar14 == (code *)&UNK_0c8a57fd) {
            pcVar14 = *(code **)(pcVar6 + 0x20);
            if (pcVar14 == pcVar6 + 0x10) {
              if (*(code **)(*(int *)pcVar14 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar6 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar14 + 0x10))(pcVar14);
              }
            }
            else if (pcVar14 != (code *)0x0) {
              pcVar10 = *(code **)(*(int *)pcVar14 + 0x14);
              if (pcVar10 != (code *)&UNK_0c8a57fd) goto LAB_0c7eea62;
              check_update_snap_remaining(pcVar14 + 8);
              FUN_0c688864(pcVar14,0x28);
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
      (*unaff_r5)(pcVar7);
      return;
    }
    pcVar7 = *(code **)(unaff_r7 + 0x60);
    if (pcVar7 == (code *)0x0) {
      return;
    }
    pcVar6 = *(code **)(*(int *)pcVar7 + 0x14);
    if (pcVar6 != (code *)&UNK_0c8a57fd) goto LAB_0c7ee47c;
    pcVar6 = *(code **)(pcVar7 + 0x20);
    if (pcVar6 == pcVar7 + 0x10) {
      pcVar14 = *(code **)(*(int *)pcVar6 + 0x10);
      if (pcVar14 == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(pcVar7 + 0x18);
        goto LAB_0c7ee064;
      }
LAB_0c7eeb18:
      (*pcVar14)(pcVar6);
      goto LAB_0c7ee064;
    }
    if (pcVar6 == (code *)0x0) goto LAB_0c7ee064;
    if (*(code **)(*(int *)pcVar6 + 0x14) != (code *)&UNK_0c8a57fd) {
      (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
      goto LAB_0c7ee064;
    }
    pcVar14 = *(code **)(pcVar6 + 0x20);
    if (pcVar14 == pcVar6 + 0x10) {
      pcVar9 = *(code **)(*(int *)pcVar14 + 0x10);
joined_r0x0c7eedf2:
      if (pcVar9 == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(pcVar14 + 8);
      }
      else {
        (*pcVar9)(pcVar14);
      }
    }
    else if (pcVar14 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar14 + 0x14) == (code *)&UNK_0c8a57fd) {
        check_update_snap_remaining(pcVar14 + 8);
        FUN_0c688864(pcVar14,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar14 + 0x14))(pcVar14);
      }
    }
  }
  else {
    if (pcVar7 == (code *)0x0) {
      return;
    }
    pcVar6 = *(code **)(*(int *)pcVar7 + 0x14);
    if (pcVar6 != (code *)&UNK_0c8a57fd) {
LAB_0c7ee47c:
      (*pcVar6)(pcVar7);
      return;
    }
    pcVar9 = *(code **)(pcVar7 + 0x20);
    if (pcVar9 != pcVar7 + 0x10) {
      if (pcVar9 == (code *)0x0) goto LAB_0c7ee064;
      if (*(code **)(*(int *)pcVar9 + 0x14) != (code *)&UNK_0c8a57fd) {
        (**(code **)(*(int *)pcVar9 + 0x14))(pcVar9);
        goto LAB_0c7ee064;
      }
      pcVar6 = *(code **)(pcVar9 + 0x20);
      if (pcVar6 == pcVar9 + 0x10) {
        pcVar14 = *(code **)(*(int *)pcVar6 + 0x10);
        if (pcVar14 == (code *)&UNK_0c8a50c1) {
          pcVar10 = *(code **)(pcVar6 + 0x20);
          if (pcVar10 == pcVar6 + 0x10) {
            pcVar6 = *(code **)(*(int *)pcVar10 + 0x10);
            if (pcVar6 == (code *)&UNK_0c8a50c1) {
              pcVar6 = *(code **)(pcVar10 + 0x20);
              if (pcVar6 == pcVar10 + 0x10) {
                pcVar14 = *(code **)(*(int *)pcVar6 + 0x10);
                if (pcVar14 != (code *)&UNK_0c8a50c1) goto LAB_0c7eedc6;
                check_update_snap_remaining(pcVar10 + 0x18);
              }
              else if (pcVar6 != (code *)0x0) {
                pcVar14 = *(code **)(*(int *)pcVar6 + 0x14);
                if (pcVar14 != (code *)&UNK_0c8a57fd) goto LAB_0c7ee940;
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
                pcVar14 = *(code **)(pcVar6 + 0x20);
                if (pcVar14 == pcVar6 + 0x10) {
                  if (*(code **)(*(int *)pcVar14 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar6 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar14 + 0x10))(pcVar14);
                  }
                }
                else if (pcVar14 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar14 + 0x14) == (code *)&UNK_0c8a57fd) {
                    check_update_snap_remaining(pcVar14 + 8);
                    FUN_0c688864(pcVar14,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar14 + 0x14))(pcVar14);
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
          (*pcVar14)(pcVar6);
        }
      }
      else if (pcVar6 != (code *)0x0) {
        pcVar14 = *(code **)(*(int *)pcVar6 + 0x14);
        if (pcVar14 == (code *)&UNK_0c8a57fd) {
          pcVar14 = *(code **)(pcVar6 + 0x20);
          if (pcVar14 == pcVar6 + 0x10) {
            pcVar10 = *(code **)(*(int *)pcVar14 + 0x10);
            if (pcVar10 == (code *)&UNK_0c8a50c1) {
              pcVar10 = *(code **)(pcVar14 + 0x20);
              if (pcVar10 == pcVar14 + 0x10) {
                if (*(code **)(*(int *)pcVar10 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pcVar14 + 0x18);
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
              (*pcVar10)(pcVar14);
            }
          }
          else if (pcVar14 != (code *)0x0) {
            pcVar10 = *(code **)(*(int *)pcVar14 + 0x14);
            if (pcVar10 != (code *)&UNK_0c8a57fd) goto LAB_0c7eea62;
            pcVar10 = *(code **)(pcVar14 + 0x20);
            if (pcVar10 == pcVar14 + 0x10) {
              if (*(code **)(*(int *)pcVar10 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar14 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
              }
            }
            else if (pcVar10 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar10 + 0x14) == (code *)&UNK_0c8a57fd) {
                pcVar17 = *(code **)(pcVar10 + 0x20);
                if (pcVar17 == pcVar10 + 0x10) {
                  if (*(code **)(*(int *)pcVar17 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar10 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar17 + 0x10))(pcVar17);
                  }
                }
                else if (pcVar17 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar17 + 0x14) == (code *)&UNK_0c8a57fd) {
                    check_update_snap_remaining(pcVar17 + 8);
                    FUN_0c688864(pcVar17,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar17 + 0x14))(pcVar17);
                  }
                }
                FUN_0c688864(pcVar10,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
              }
            }
            FUN_0c688864(pcVar14,0x28);
          }
LAB_0c7ee054:
          FUN_0c688864(pcVar6,0x28);
        }
        else {
LAB_0c7ee940:
          (*pcVar14)(pcVar6);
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
      pcVar14 = *(code **)(*(int *)pcVar6 + 0x10);
      if (pcVar14 != (code *)&UNK_0c8a50c1) goto LAB_0c7eeb18;
      pcVar14 = *(code **)(pcVar6 + 0x20);
      if (pcVar14 == pcVar6 + 0x10) {
        pcVar6 = *(code **)(*(int *)pcVar14 + 0x10);
        if (pcVar6 == (code *)&UNK_0c8a50c1) {
          check_update_snap_remaining(pcVar9 + 0x28);
          goto LAB_0c7ee064;
        }
        goto LAB_0c7eede4;
      }
      if (pcVar14 == (code *)0x0) goto LAB_0c7ee064;
      pcVar6 = *(code **)(*(int *)pcVar14 + 0x14);
      if (pcVar6 == (code *)&UNK_0c8a57fd) goto LAB_0c7ee890;
      goto LAB_0c7ee90e;
    }
    if (pcVar6 == (code *)0x0) goto LAB_0c7ee064;
    if (*(code **)(*(int *)pcVar6 + 0x14) != (code *)&UNK_0c8a57fd) {
      (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
      goto LAB_0c7ee064;
    }
    pcVar14 = *(code **)(pcVar6 + 0x20);
    if (pcVar14 == pcVar6 + 0x10) {
      pcVar9 = *(code **)(*(int *)pcVar14 + 0x10);
      goto joined_r0x0c7eedf2;
    }
    if (pcVar14 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar14 + 0x14) == (code *)&UNK_0c8a57fd) {
        pcVar9 = *(code **)(pcVar14 + 0x20);
        if (pcVar9 == pcVar14 + 0x10) {
          if (*(code **)(*(int *)pcVar9 + 0x10) == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar14 + 0x18);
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
        FUN_0c688864(pcVar14,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar14 + 0x14))(pcVar14);
      }
    }
  }
  FUN_0c688864(pcVar6,0x28);
LAB_0c7ee064:
  FUN_0c688864(pcVar7,0x28);
  return;
}


