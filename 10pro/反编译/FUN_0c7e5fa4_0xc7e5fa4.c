// FUN_0c7e5fa4 @ 0xc7e5fa4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c7e5fa4(int param_1)

{
  code *******pppppppcVar1;
  code ******ppppppcVar2;
  code *****pppppcVar3;
  code ****ppppcVar4;
  code ***pppcVar5;
  code **ppcVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  code *******pppppppcVar10;
  code *******unaff_r5;
  code ****ppppcVar11;
  code ******ppppppcVar12;
  code ******ppppppcVar13;
  code *******pppppppcVar14;
  code *******unaff_r9;
  int *piVar15;
  code ******ppppppcVar16;
  code *******pppppppcVar17;
  int *piVar18;
  code ******ppppppcVar19;
  code ******ppppppcVar20;
  bool bVar21;
  code ***pppcStack_68;
  code ****ppppcStack_64;
  code *****apppppcStack_60 [4];
  code ******appppppcStack_50 [2];
  code *****pppppcStack_48;
  code *******apppppppcStack_40 [2];
  code *****pppppcStack_38;
  code *pcStack_34;
  code *******apppppppcStack_30 [2];
  code *****pppppcStack_28;
  
  pppppcStack_48 = *(code ******)(param_1 + 8);
  if ((*pppppcStack_48)[0x1b] == (code ***)&UNK_0c898889) {
    ppppcVar11 = pppppcStack_48[0x1b];
  }
  else {
    ppppcVar11 = (code ****)(*(code *)(*pppppcStack_48)[0x1b])(pppppcStack_48);
    pppppcStack_48 = *(code ******)(param_1 + 8);
  }
  piVar15 = *(int **)(param_1 + 0x20);
  if (piVar15 == (int *)0x0) {
    apppppppcStack_30[0] = (code *******)0x0;
  }
  else if (piVar15 == (int *)(param_1 + 0x10)) {
    apppppppcStack_30[0] = (code *******)apppppppcStack_40;
    if (*(code **)(*piVar15 + 0xc) == (code *)&UNK_0c8a4889) {
      piVar18 = (int *)piVar15[8];
      apppppppcStack_40[0] = (code *******)0x2cda6d18;
      pppppcStack_38 = (code *****)piVar15[2];
      if (piVar18 == (int *)0x0) {
        unaff_r5 = (code *******)0x0;
      }
      else if (piVar18 == piVar15 + 4) {
        unaff_r5 = (code *******)apppppppcStack_30;
        if (*(code **)(*piVar18 + 0xc) == (code *)&UNK_0c8a4889) {
          apppppppcStack_30[0] = (code *******)0x2cda6d18;
          pppppcStack_28 = (code *****)piVar18[2];
          piVar9 = (int *)piVar18[8];
          if (piVar9 == (int *)0x0) {
            unaff_r9 = (code *******)0x0;
          }
          else if (piVar9 == piVar18 + 4) {
            unaff_r9 = (code *******)&stack0xffffffe0;
            if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
              unaff_r5 = (code *******)0x2cda6d18;
              FUN_0c7eb64c(&stack0xffffffe8,piVar15 + 10);
            }
            else {
              (**(code **)(*piVar9 + 0xc))(piVar9);
            }
          }
          else if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
            unaff_r9 = (code *******)FUN_0c689664(0x28);
            if (unaff_r9 != (code *******)0x0) {
              *unaff_r9 = (code ******)0x2cda6d18;
              unaff_r9[2] = (code ******)piVar9[2];
              piVar15 = (int *)piVar9[8];
              if (piVar15 == (int *)0x0) {
                unaff_r9[8] = (code ******)0x0;
              }
              else if (piVar15 == piVar9 + 4) {
                unaff_r9[8] = (code ******)(unaff_r9 + 4);
                if (*(code **)(*piVar15 + 0xc) == (code *)&UNK_0c8a4889) {
                  unaff_r9[4] = (code ******)0x2cda6d18;
                  FUN_0c7eb64c(unaff_r9 + 6,piVar9 + 6);
                }
                else {
                  (**(code **)(*piVar15 + 0xc))(piVar15,unaff_r9 + 4);
                }
              }
              else {
                if (*(code **)(*piVar15 + 8) == (code *)&UNK_0c8a3d61) {
                  ppppppcVar2 = (code ******)FUN_0c689664(0x28);
                  if (ppppppcVar2 != (code ******)0x0) {
                    *ppppppcVar2 = (code *****)0x2cda6d18;
                    ppppppcVar2[2] = (code *****)piVar15[2];
                    piVar18 = (int *)piVar15[8];
                    if (piVar18 == (int *)0x0) {
                      ppppppcVar2[8] = (code *****)0x0;
                    }
                    else if (piVar18 == piVar15 + 4) {
                      ppppppcVar2[8] = (code *****)(ppppppcVar2 + 4);
                      if (*(code **)(*piVar18 + 0xc) == (code *)&UNK_0c8a4889) {
                        ppppppcVar2[4] = (code *****)0x2cda6d18;
                        FUN_0c7eb64c(ppppppcVar2 + 6,piVar15 + 6);
                      }
                      else {
                        (**(code **)(*piVar18 + 0xc))(piVar18,ppppppcVar2 + 4);
                      }
                    }
                    else {
                      if (*(code **)(*piVar18 + 8) == (code *)&UNK_0c8a3d61) {
                        pppppcVar3 = (code *****)FUN_0c689664(0x28);
                        if (pppppcVar3 != (code *****)0x0) {
                          *pppppcVar3 = (code ****)0x2cda6d18;
                          FUN_0c7eb64c(pppppcVar3 + 2,piVar18 + 2);
                        }
                      }
                      else {
                        pppppcVar3 = (code *****)(**(code **)(*piVar18 + 8))(piVar18);
                      }
                      ppppppcVar2[8] = pppppcVar3;
                    }
                  }
                }
                else {
                  ppppppcVar2 = (code ******)(**(code **)(*piVar15 + 8))(piVar15);
                }
                unaff_r9[8] = ppppppcVar2;
              }
            }
          }
          else {
            unaff_r9 = (code *******)(**(code **)(*piVar9 + 8))(piVar9);
          }
        }
        else {
          (**(code **)(*piVar18 + 0xc))(piVar18,unaff_r5);
        }
      }
      else if (*(code **)(*piVar18 + 8) == (code *)&UNK_0c8a3d61) {
        unaff_r5 = (code *******)FUN_0c689664(0x28);
        if (unaff_r5 != (code *******)0x0) {
          *unaff_r5 = (code ******)0x2cda6d18;
          unaff_r5[2] = (code ******)piVar18[2];
          piVar15 = (int *)piVar18[8];
          if (piVar15 == (int *)0x0) {
            unaff_r5[8] = (code ******)0x0;
          }
          else if (piVar15 == piVar18 + 4) {
            unaff_r5[8] = (code ******)(unaff_r5 + 4);
            if (*(code **)(*piVar15 + 0xc) == (code *)&UNK_0c8a4889) {
              unaff_r5[4] = (code ******)0x2cda6d18;
              FUN_0c7eb64c(unaff_r5 + 6,piVar15 + 2);
            }
            else {
              (**(code **)(*piVar15 + 0xc))(piVar15);
            }
          }
          else {
            if (*(code **)(*piVar15 + 8) == (code *)&UNK_0c8a3d61) {
              ppppppcVar2 = (code ******)FUN_0c689664(0x28);
              if (ppppppcVar2 != (code ******)0x0) {
                *ppppppcVar2 = (code *****)0x2cda6d18;
                ppppppcVar2[2] = (code *****)piVar15[2];
                piVar18 = (int *)piVar15[8];
                if (piVar18 == (int *)0x0) {
                  ppppppcVar2[8] = (code *****)0x0;
                }
                else if (piVar18 == piVar15 + 4) {
                  ppppppcVar2[8] = (code *****)(ppppppcVar2 + 4);
                  if (*(code **)(*piVar18 + 0xc) == (code *)&UNK_0c8a4889) {
                    ppppppcVar2[4] = (code *****)0x2cda6d18;
                    FUN_0c7eb64c(ppppppcVar2 + 6,piVar15 + 6);
                  }
                  else {
                    (**(code **)(*piVar18 + 0xc))(piVar18,ppppppcVar2 + 4);
                  }
                }
                else {
                  if (*(code **)(*piVar18 + 8) == (code *)&UNK_0c8a3d61) {
                    pppppcVar3 = (code *****)FUN_0c689664(0x28);
                    if (pppppcVar3 != (code *****)0x0) {
                      *pppppcVar3 = (code ****)0x2cda6d18;
                      pppppcVar3[2] = (code ****)piVar18[2];
                      piVar15 = (int *)piVar18[8];
                      if (piVar15 == (int *)0x0) {
                        pppppcVar3[8] = (code ****)0x0;
                      }
                      else if (piVar15 == piVar18 + 4) {
                        pppppcVar3[8] = (code ****)(pppppcVar3 + 4);
                        if (*(code **)(*piVar15 + 0xc) == (code *)&UNK_0c8a4889) {
                          pppppcVar3[4] = (code ****)0x2cda6d18;
                          FUN_0c7eb64c(pppppcVar3 + 6,piVar18 + 6);
                        }
                        else {
                          (**(code **)(*piVar15 + 0xc))(piVar15,pppppcVar3 + 4);
                        }
                      }
                      else {
                        if (*(code **)(*piVar15 + 8) == (code *)&UNK_0c8a3d61) {
                          ppppcVar4 = (code ****)FUN_0c689664(0x28);
                          if (ppppcVar4 != (code ****)0x0) {
                            *ppppcVar4 = (code ***)0x2cda6d18;
                            ppppcVar4[2] = (code ***)piVar15[2];
                            piVar18 = (int *)piVar15[8];
                            if (piVar18 == (int *)0x0) {
                              ppppcVar4[8] = (code ***)0x0;
                            }
                            else if (piVar18 == piVar15 + 4) {
                              ppppcVar4[8] = (code ***)(ppppcVar4 + 4);
                              if (*(code **)(*piVar18 + 0xc) == (code *)&UNK_0c8a4889) {
                                ppppcVar4[4] = (code ***)0x2cda6d18;
                                FUN_0c7eb64c(ppppcVar4 + 6,piVar15 + 6);
                              }
                              else {
                                (**(code **)(*piVar18 + 0xc))(piVar18,ppppcVar4 + 4);
                              }
                            }
                            else {
                              if (*(code **)(*piVar18 + 8) == (code *)&UNK_0c8a3d61) {
                                pppcStack_68 = (code ***)FUN_0c689664(0x28);
                                if (pppcStack_68 != (code ***)0x0) {
                                  *pppcStack_68 = (code **)0x2cda6d18;
                                  pppcStack_68[2] = (code **)piVar18[2];
                                  piVar15 = (int *)piVar18[8];
                                  if (piVar15 == (int *)0x0) {
                                    pppcStack_68[8] = (code **)0x0;
                                  }
                                  else if (piVar15 == piVar18 + 4) {
                                    pppcStack_68[8] = (code **)(pppcStack_68 + 4);
                                    if (*(code **)(*piVar15 + 0xc) == (code *)&UNK_0c8a4889) {
                                      pppcStack_68[4] = (code **)0x2cda6d18;
                                      FUN_0c7eb64c(pppcStack_68 + 6,piVar18 + 6);
                                    }
                                    else {
                                      (**(code **)(*piVar15 + 0xc))(piVar15,pppcStack_68 + 4);
                                    }
                                  }
                                  else {
                                    if (*(code **)(*piVar15 + 8) == (code *)&UNK_0c8a3d61) {
                                      ppcVar6 = (code **)FUN_0c689664(0x28);
                                      if (ppcVar6 != (code **)0x0) {
                                        *ppcVar6 = (code *)0x2cda6d18;
                                        FUN_0c7eb64c(ppcVar6 + 2,piVar15 + 2);
                                      }
                                    }
                                    else {
                                      ppcVar6 = (code **)(**(code **)(*piVar15 + 8))(piVar15);
                                    }
                                    pppcStack_68[8] = ppcVar6;
                                  }
                                }
                              }
                              else {
                                pppcStack_68 = (code ***)(**(code **)(*piVar18 + 8))(piVar18);
                              }
                              ppppcVar4[8] = pppcStack_68;
                            }
                          }
                        }
                        else {
                          ppppcVar4 = (code ****)(**(code **)(*piVar15 + 8))(piVar15);
                        }
                        pppppcVar3[8] = ppppcVar4;
                      }
                    }
                  }
                  else {
                    pppppcVar3 = (code *****)(**(code **)(*piVar18 + 8))(piVar18);
                  }
                  ppppppcVar2[8] = pppppcVar3;
                }
              }
            }
            else {
              ppppppcVar2 = (code ******)(**(code **)(*piVar15 + 8))(piVar15);
            }
            unaff_r5[8] = ppppppcVar2;
          }
        }
      }
      else {
        unaff_r5 = (code *******)(**(code **)(*piVar18 + 8))(piVar18);
      }
    }
    else {
      (**(code **)(*piVar15 + 0xc))(piVar15,apppppppcStack_30[0]);
    }
  }
  else if (*(code **)(*piVar15 + 8) == (code *)&UNK_0c8a3d61) {
    pppppppcVar1 = (code *******)FUN_0c689664(0x28);
    apppppppcStack_30[0] = pppppppcVar1;
    if (pppppppcVar1 != (code *******)0x0) {
      *pppppppcVar1 = (code ******)0x2cda6d18;
      pppppppcVar1[2] = (code ******)piVar15[2];
      piVar18 = (int *)piVar15[8];
      if (piVar18 == (int *)0x0) {
        pppppppcVar1[8] = (code ******)0x0;
      }
      else if (piVar18 == piVar15 + 4) {
        pppppppcVar1[8] = (code ******)(pppppppcVar1 + 4);
        if (*(code **)(*piVar18 + 0xc) == (code *)&UNK_0c8a4889) {
          pppppppcVar1[4] = (code ******)0x2cda6d18;
          pppppppcVar1[6] = (code ******)piVar18[2];
          piVar15 = (int *)piVar18[8];
          if (piVar15 == (int *)0x0) {
            pppppppcVar1[0xc] = (code ******)0x0;
          }
          else if (piVar15 == piVar18 + 4) {
            pppppppcVar1[0xc] = (code ******)(pppppppcVar1 + 8);
            if (*(code **)(*piVar15 + 0xc) == (code *)&UNK_0c8a4889) {
              pppppppcVar1[8] = (code ******)0x2cda6d18;
              FUN_0c7eb64c(pppppppcVar1 + 10,piVar15 + 2);
            }
            else {
              (**(code **)(*piVar15 + 0xc))(piVar15);
            }
          }
          else {
            if (*(code **)(*piVar15 + 8) == (code *)&UNK_0c8a3d61) {
              ppppppcVar2 = (code ******)FUN_0c689664(0x28);
              if (ppppppcVar2 != (code ******)0x0) {
                *ppppppcVar2 = (code *****)0x2cda6d18;
                ppppppcVar2[2] = (code *****)piVar15[2];
                piVar18 = (int *)piVar15[8];
                if (piVar18 == (int *)0x0) {
                  ppppppcVar2[8] = (code *****)0x0;
                }
                else if (piVar18 == piVar15 + 4) {
                  ppppppcVar2[8] = (code *****)(ppppppcVar2 + 4);
                  if (*(code **)(*piVar18 + 0xc) == (code *)&UNK_0c8a4889) {
                    ppppppcVar2[4] = (code *****)0x2cda6d18;
                    FUN_0c7eb64c(ppppppcVar2 + 6,piVar15 + 6);
                  }
                  else {
                    (**(code **)(*piVar18 + 0xc))(piVar18,ppppppcVar2 + 4);
                  }
                }
                else {
                  if (*(code **)(*piVar18 + 8) == (code *)&UNK_0c8a3d61) {
                    pppppcVar3 = (code *****)FUN_0c689664(0x28);
                    if (pppppcVar3 != (code *****)0x0) {
                      *pppppcVar3 = (code ****)0x2cda6d18;
                      pppppcVar3[2] = (code ****)piVar18[2];
                      piVar15 = (int *)piVar18[8];
                      if (piVar15 == (int *)0x0) {
                        pppppcVar3[8] = (code ****)0x0;
                      }
                      else if (piVar15 == piVar18 + 4) {
                        pppppcVar3[8] = (code ****)(pppppcVar3 + 4);
                        if (*(code **)(*piVar15 + 0xc) == (code *)&UNK_0c8a4889) {
                          pppppcVar3[4] = (code ****)0x2cda6d18;
                          FUN_0c7eb64c(pppppcVar3 + 6,piVar18 + 6);
                        }
                        else {
                          (**(code **)(*piVar15 + 0xc))(piVar15,pppppcVar3 + 4);
                        }
                      }
                      else {
                        if (*(code **)(*piVar15 + 8) == (code *)&UNK_0c8a3d61) {
                          ppppcVar4 = (code ****)FUN_0c689664(0x28);
                          if (ppppcVar4 != (code ****)0x0) {
                            *ppppcVar4 = (code ***)0x2cda6d18;
                            FUN_0c7eb64c(ppppcVar4 + 2,piVar15 + 2);
                          }
                        }
                        else {
                          ppppcVar4 = (code ****)(**(code **)(*piVar15 + 8))(piVar15);
                        }
                        pppppcVar3[8] = ppppcVar4;
                      }
                    }
                  }
                  else {
                    pppppcVar3 = (code *****)(**(code **)(*piVar18 + 8))(piVar18);
                  }
                  ppppppcVar2[8] = pppppcVar3;
                }
              }
            }
            else {
              ppppppcVar2 = (code ******)(**(code **)(*piVar15 + 8))(piVar15);
            }
            pppppppcVar1[0xc] = ppppppcVar2;
          }
        }
        else {
          (**(code **)(*piVar18 + 0xc))(piVar18,pppppppcVar1 + 4);
        }
      }
      else {
        if (*(code **)(*piVar18 + 8) == (code *)&UNK_0c8a3d61) {
          ppppppcVar2 = (code ******)FUN_0c689664(0x28);
          if (ppppppcVar2 != (code ******)0x0) {
            *ppppppcVar2 = (code *****)0x2cda6d18;
            ppppppcVar2[2] = (code *****)piVar18[2];
            piVar15 = (int *)piVar18[8];
            if (piVar15 == (int *)0x0) {
              ppppppcVar2[8] = (code *****)0x0;
            }
            else if (piVar15 == piVar18 + 4) {
              ppppppcVar2[8] = (code *****)(ppppppcVar2 + 4);
              if (*(code **)(*piVar15 + 0xc) == (code *)&UNK_0c8a4889) {
                ppppppcVar2[4] = (code *****)0x2cda6d18;
                ppppppcVar2[6] = (code *****)piVar15[2];
                piVar18 = (int *)piVar15[8];
                if (piVar18 == (int *)0x0) {
                  ppppppcVar2[0xc] = (code *****)0x0;
                }
                else if (piVar18 == piVar15 + 4) {
                  ppppppcVar2[0xc] = (code *****)(ppppppcVar2 + 8);
                  if (*(code **)(*piVar18 + 0xc) == (code *)&UNK_0c8a4889) {
                    ppppppcVar2[8] = (code *****)0x2cda6d18;
                    FUN_0c7eb64c(ppppppcVar2 + 10,piVar15 + 6);
                  }
                  else {
                    (**(code **)(*piVar18 + 0xc))(piVar18);
                  }
                }
                else {
                  if (*(code **)(*piVar18 + 8) == (code *)&UNK_0c8a3d61) {
                    pppppcVar3 = (code *****)FUN_0c689664(0x28);
                    if (pppppcVar3 != (code *****)0x0) {
                      *pppppcVar3 = (code ****)0x2cda6d18;
                      pppppcVar3[2] = (code ****)piVar18[2];
                      piVar15 = (int *)piVar18[8];
                      if (piVar15 == (int *)0x0) {
                        pppppcVar3[8] = (code ****)0x0;
                      }
                      else if (piVar15 == piVar18 + 4) {
                        pppppcVar3[8] = (code ****)(pppppcVar3 + 4);
                        if (*(code **)(*piVar15 + 0xc) == (code *)&UNK_0c8a4889) {
                          pppppcVar3[4] = (code ****)0x2cda6d18;
                          FUN_0c7eb64c(pppppcVar3 + 6,piVar18 + 6);
                        }
                        else {
                          (**(code **)(*piVar15 + 0xc))(piVar15);
                        }
                      }
                      else {
                        if (*(code **)(*piVar15 + 8) == (code *)&UNK_0c8a3d61) {
                          ppppcVar4 = (code ****)FUN_0c689664(0x28);
                          if (ppppcVar4 != (code ****)0x0) {
                            *ppppcVar4 = (code ***)0x2cda6d18;
                            ppppcVar4[2] = (code ***)piVar15[2];
                            piVar18 = (int *)piVar15[8];
                            if (piVar18 == (int *)0x0) {
                              ppppcVar4[8] = (code ***)0x0;
                            }
                            else if (piVar18 == piVar15 + 4) {
                              ppppcVar4[8] = (code ***)(ppppcVar4 + 4);
                              if (*(code **)(*piVar18 + 0xc) == (code *)&UNK_0c8a4889) {
                                ppppcVar4[4] = (code ***)0x2cda6d18;
                                FUN_0c7eb64c(ppppcVar4 + 6,piVar15 + 6);
                              }
                              else {
                                (**(code **)(*piVar18 + 0xc))(piVar18,ppppcVar4 + 4);
                              }
                            }
                            else {
                              if (*(code **)(*piVar18 + 8) == (code *)&UNK_0c8a3d61) {
                                pppcVar5 = (code ***)FUN_0c689664(0x28);
                                if (pppcVar5 != (code ***)0x0) {
                                  *pppcVar5 = (code **)0x2cda6d18;
                                  FUN_0c7eb64c(pppcVar5 + 2,piVar18 + 2);
                                }
                              }
                              else {
                                pppcVar5 = (code ***)(**(code **)(*piVar18 + 8))(piVar18);
                              }
                              ppppcVar4[8] = pppcVar5;
                            }
                          }
                        }
                        else {
                          ppppcVar4 = (code ****)(**(code **)(*piVar15 + 8))(piVar15);
                        }
                        pppppcVar3[8] = ppppcVar4;
                      }
                    }
                  }
                  else {
                    pppppcVar3 = (code *****)(**(code **)(*piVar18 + 8))(piVar18);
                  }
                  ppppppcVar2[0xc] = pppppcVar3;
                }
              }
              else {
                (**(code **)(*piVar15 + 0xc))(piVar15,ppppppcVar2 + 4);
              }
            }
            else {
              if (*(code **)(*piVar15 + 8) == (code *)&UNK_0c8a3d61) {
                pppppcVar3 = (code *****)FUN_0c689664(0x28);
                if (pppppcVar3 != (code *****)0x0) {
                  *pppppcVar3 = (code ****)0x2cda6d18;
                  pppppcVar3[2] = (code ****)piVar15[2];
                  piVar18 = (int *)piVar15[8];
                  if (piVar18 == (int *)0x0) {
                    pppppcVar3[8] = (code ****)0x0;
                  }
                  else if (piVar18 == piVar15 + 4) {
                    pppppcVar3[8] = (code ****)(pppppcVar3 + 4);
                    if (*(code **)(*piVar18 + 0xc) == (code *)&UNK_0c8a4889) {
                      pppppcVar3[4] = (code ****)0x2cda6d18;
                      pppppcVar3[6] = (code ****)piVar18[2];
                      piVar9 = (int *)piVar18[8];
                      if (piVar9 == (int *)0x0) {
                        pppppcVar3[0xc] = (code ****)0x0;
                      }
                      else if (piVar9 == piVar18 + 4) {
                        pppppcVar3[0xc] = (code ****)(pppppcVar3 + 8);
                        if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                          pppppcVar3[8] = (code ****)0x2cda6d18;
                          FUN_0c7eb64c(pppppcVar3 + 10,piVar15 + 10);
                        }
                        else {
                          (**(code **)(*piVar9 + 0xc))(piVar9);
                        }
                      }
                      else {
                        if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
                          ppppcVar4 = (code ****)FUN_0c689664(0x28);
                          if (ppppcVar4 != (code ****)0x0) {
                            *ppppcVar4 = (code ***)0x2cda6d18;
                            ppppcVar4[2] = (code ***)piVar9[2];
                            piVar15 = (int *)piVar9[8];
                            if (piVar15 == (int *)0x0) {
                              ppppcVar4[8] = (code ***)0x0;
                            }
                            else if (piVar15 == piVar9 + 4) {
                              ppppcVar4[8] = (code ***)(ppppcVar4 + 4);
                              if (*(code **)(*piVar15 + 0xc) == (code *)&UNK_0c8a4889) {
                                ppppcVar4[4] = (code ***)0x2cda6d18;
                                FUN_0c7eb64c(ppppcVar4 + 6,piVar9 + 6);
                              }
                              else {
                                (**(code **)(*piVar15 + 0xc))(piVar15,ppppcVar4 + 4);
                              }
                            }
                            else {
                              if (*(code **)(*piVar15 + 8) == (code *)&UNK_0c8a3d61) {
                                ppppcStack_64 = (code ****)FUN_0c689664(0x28);
                                if (ppppcStack_64 != (code ****)0x0) {
                                  *ppppcStack_64 = (code ***)0x2cda6d18;
                                  ((code ***)ppppcStack_64)[2] = (code **)piVar15[2];
                                  piVar18 = (int *)piVar15[8];
                                  if (piVar18 == (int *)0x0) {
                                    ((code ***)ppppcStack_64)[8] = (code **)0x0;
                                  }
                                  else if (piVar18 == piVar15 + 4) {
                                    ((code ***)ppppcStack_64)[8] =
                                         (code **)((code ***)ppppcStack_64 + 4);
                                    if (*(code **)(*piVar18 + 0xc) == (code *)&UNK_0c8a4889) {
                                      ((code ***)ppppcStack_64)[4] = (code **)0x2cda6d18;
                                      FUN_0c7eb64c((code ***)ppppcStack_64 + 6,piVar15 + 6);
                                    }
                                    else {
                                      (**(code **)(*piVar18 + 0xc))
                                                (piVar18,(code ***)ppppcStack_64 + 4);
                                    }
                                  }
                                  else {
                                    if (*(code **)(*piVar18 + 8) == (code *)&UNK_0c8a3d61) {
                                      ppcVar6 = (code **)FUN_0c689664(0x28);
                                      if (ppcVar6 != (code **)0x0) {
                                        *ppcVar6 = (code *)0x2cda6d18;
                                        FUN_0c7eb64c(ppcVar6 + 2,piVar18 + 2);
                                      }
                                    }
                                    else {
                                      ppcVar6 = (code **)(**(code **)(*piVar18 + 8))(piVar18);
                                    }
                                    ((code ***)ppppcStack_64)[8] = ppcVar6;
                                  }
                                }
                              }
                              else {
                                ppppcStack_64 = (code ****)(**(code **)(*piVar15 + 8))(piVar15);
                              }
                              ppppcVar4[8] = (code ***)ppppcStack_64;
                            }
                          }
                        }
                        else {
                          ppppcVar4 = (code ****)(**(code **)(*piVar9 + 8))(piVar9);
                        }
                        pppppcVar3[0xc] = ppppcVar4;
                      }
                    }
                    else {
                      (**(code **)(*piVar18 + 0xc))(piVar18,pppppcVar3 + 4);
                    }
                  }
                  else {
                    if (*(code **)(*piVar18 + 8) == (code *)&UNK_0c8a3d61) {
                      ppppcVar4 = (code ****)FUN_0c689664(0x28);
                      if (ppppcVar4 != (code ****)0x0) {
                        *ppppcVar4 = (code ***)0x2cda6d18;
                        ppppcVar4[2] = (code ***)piVar18[2];
                        piVar15 = (int *)piVar18[8];
                        if (piVar15 == (int *)0x0) {
                          ppppcVar4[8] = (code ***)0x0;
                        }
                        else if (piVar15 == piVar18 + 4) {
                          ppppcVar4[8] = (code ***)(ppppcVar4 + 4);
                          if (*(code **)(*piVar15 + 0xc) == (code *)&UNK_0c8a4889) {
                            ppppcVar4[4] = (code ***)0x2cda6d18;
                            FUN_0c7eb64c(ppppcVar4 + 6,piVar18 + 6);
                          }
                          else {
                            (**(code **)(*piVar15 + 0xc))(piVar15);
                          }
                        }
                        else {
                          if (*(code **)(*piVar15 + 8) == (code *)&UNK_0c8a3d61) {
                            pppcVar5 = (code ***)FUN_0c689664(0x28);
                            if (pppcVar5 != (code ***)0x0) {
                              *pppcVar5 = (code **)0x2cda6d18;
                              pppcVar5[2] = (code **)piVar15[2];
                              piVar18 = (int *)piVar15[8];
                              if (piVar18 == (int *)0x0) {
                                pppcVar5[8] = (code **)0x0;
                              }
                              else if (piVar18 == piVar15 + 4) {
                                pppcVar5[8] = (code **)(pppcVar5 + 4);
                                if (*(code **)(*piVar18 + 0xc) == (code *)&UNK_0c8a4889) {
                                  pppcVar5[4] = (code **)0x2cda6d18;
                                  FUN_0c7eb64c(pppcVar5 + 6,piVar15 + 6);
                                }
                                else {
                                  (**(code **)(*piVar18 + 0xc))(piVar18);
                                }
                              }
                              else {
                                if (*(code **)(*piVar18 + 8) == (code *)&UNK_0c8a3d61) {
                                  ppcVar6 = (code **)FUN_0c689664(0x28);
                                  if (ppcVar6 != (code **)0x0) {
                                    *ppcVar6 = (code *)0x2cda6d18;
                                    FUN_0c7eb64c(ppcVar6 + 2,piVar18 + 2);
                                  }
                                }
                                else {
                                  ppcVar6 = (code **)(**(code **)(*piVar18 + 8))(piVar18);
                                }
                                pppcVar5[8] = ppcVar6;
                              }
                            }
                          }
                          else {
                            pppcVar5 = (code ***)(**(code **)(*piVar15 + 8))(piVar15);
                          }
                          ppppcVar4[8] = pppcVar5;
                        }
                      }
                    }
                    else {
                      ppppcVar4 = (code ****)(**(code **)(*piVar18 + 8))(piVar18);
                    }
                    pppppcVar3[8] = ppppcVar4;
                  }
                }
              }
              else {
                pppppcVar3 = (code *****)(**(code **)(*piVar15 + 8))(piVar15);
              }
              ppppppcVar2[8] = pppppcVar3;
            }
          }
        }
        else {
          ppppppcVar2 = (code ******)(**(code **)(*piVar18 + 8))(piVar18);
        }
        pppppppcVar1[8] = ppppppcVar2;
      }
    }
  }
  else {
    apppppppcStack_30[0] = (code *******)(**(code **)(*piVar15 + 8))(piVar15);
  }
  appppppcStack_50[0] = (code ******)0x0;
  ppppppcVar2 = (code ******)FUN_0c689664(0x28);
  if (ppppppcVar2 != (code ******)0x0) {
    ppppppcVar2[2] = pppppcStack_48;
    *ppppppcVar2 = (code *****)0x2cda6cf4;
    if (apppppppcStack_30[0] == (code *******)0x0) {
      ppppppcVar2[8] = (code *****)0x0;
    }
    else if ((code ********)apppppppcStack_30[0] == apppppppcStack_40) {
      ppppppcVar2[8] = (code *****)(ppppppcVar2 + 4);
      if (apppppppcStack_40[0][3] == (code ******)&UNK_0c8a4889) {
        ppppppcVar2[4] = (code *****)0x2cda6d18;
        ppppppcVar2[6] = pppppcStack_38;
        if (unaff_r5 == (code *******)0x0) {
          ppppppcVar2[0xc] = (code *****)0x0;
        }
        else if ((code ********)unaff_r5 == apppppppcStack_30) {
          ppppppcVar2[0xc] = (code *****)(ppppppcVar2 + 8);
          if (pcStack_34 == (code *)&UNK_0c8a4889) {
            ppppppcVar2[8] = (code *****)0x2cda6d18;
            ppppppcVar2[10] = pppppcStack_28;
            if (unaff_r9 == (code *******)0x0) {
              ppppppcVar2[0x10] = (code *****)0x0;
            }
            else {
              pppppppcVar1 = (code *******)&stack0xffffffe0;
              bVar21 = unaff_r9 == pppppppcVar1;
              if (bVar21) {
                pppppppcVar1 = (code *******)(ppppppcVar2 + 0xc);
              }
              if (bVar21) {
                ppppppcVar2[0x10] = (code *****)pppppppcVar1;
              }
              if ((*unaff_r9)[2] == (code *****)&UNK_0c8a3d61) {
                pppppcVar3 = (code *****)FUN_0c689664(0x28);
                if (pppppcVar3 != (code *****)0x0) {
                  *pppppcVar3 = (code ****)0x2cda6d18;
                  pppppcVar3[2] = (code ****)unaff_r9[2];
                  pppppppcVar1 = (code *******)unaff_r9[8];
                  if (pppppppcVar1 == (code *******)0x0) {
                    pppppcVar3[8] = (code ****)0x0;
                  }
                  else if (pppppppcVar1 == unaff_r9 + 4) {
                    pppppcVar3[8] = (code ****)(pppppcVar3 + 4);
                    if ((*pppppppcVar1)[3] == (code *****)&UNK_0c8a4889) {
                      pppppcVar3[4] = (code ****)0x2cda6d18;
                      FUN_0c7eb64c(pppppcVar3 + 6,unaff_r9 + 6);
                    }
                    else {
                      (*(code *)(*pppppppcVar1)[3])(pppppppcVar1,pppppcVar3 + 4);
                    }
                  }
                  else {
                    if ((*pppppppcVar1)[2] == (code *****)&UNK_0c8a3d61) {
                      ppppcVar4 = (code ****)FUN_0c689664(0x28);
                      if (ppppcVar4 != (code ****)0x0) {
                        *ppppcVar4 = (code ***)0x2cda6d18;
                        ppppcVar4[2] = (code ***)pppppppcVar1[2];
                        pppppppcVar10 = (code *******)pppppppcVar1[8];
                        if (pppppppcVar10 == (code *******)0x0) {
                          ppppcVar4[8] = (code ***)0x0;
                        }
                        else if (pppppppcVar10 == pppppppcVar1 + 4) {
                          ppppcVar4[8] = (code ***)(ppppcVar4 + 4);
                          if ((*pppppppcVar10)[3] == (code *****)&UNK_0c8a4889) {
                            ppppcVar4[4] = (code ***)0x2cda6d18;
                            FUN_0c7eb64c(ppppcVar4 + 6,pppppppcVar1 + 6);
                          }
                          else {
                            (*(code *)(*pppppppcVar10)[3])(pppppppcVar10,ppppcVar4 + 4);
                          }
                        }
                        else {
                          if ((*pppppppcVar10)[2] == (code *****)&UNK_0c8a3d61) {
                            pppcVar5 = (code ***)FUN_0c689664(0x28);
                            if (pppcVar5 != (code ***)0x0) {
                              *pppcVar5 = (code **)0x2cda6d18;
                              FUN_0c7eb64c(pppcVar5 + 2,pppppppcVar10 + 2);
                            }
                          }
                          else {
                            pppcVar5 = (code ***)(*(code *)(*pppppppcVar10)[2])(pppppppcVar10);
                          }
                          ppppcVar4[8] = pppcVar5;
                        }
                      }
                    }
                    else {
                      ppppcVar4 = (code ****)(*(code *)(*pppppppcVar1)[2])(pppppppcVar1);
                    }
                    pppppcVar3[8] = ppppcVar4;
                  }
                }
              }
              else {
                pppppcVar3 = (code *****)(*(code *)(*unaff_r9)[2])(unaff_r9);
              }
              ppppppcVar2[0x10] = pppppcVar3;
            }
          }
          else {
            (*pcStack_34)(unaff_r5,ppppppcVar2 + 8);
          }
        }
        else {
          if ((*unaff_r5)[2] == (code *****)&UNK_0c8a3d61) {
            pppppcVar3 = (code *****)FUN_0c689664(0x28);
            if (pppppcVar3 != (code *****)0x0) {
              *pppppcVar3 = (code ****)0x2cda6d18;
              pppppcVar3[2] = (code ****)unaff_r5[2];
              pppppppcVar1 = (code *******)unaff_r5[8];
              if (pppppppcVar1 == (code *******)0x0) {
                pppppcVar3[8] = (code ****)0x0;
              }
              else if (pppppppcVar1 == unaff_r5 + 4) {
                pppppcVar3[8] = (code ****)(pppppcVar3 + 4);
                if ((*pppppppcVar1)[3] == (code *****)&UNK_0c8a4889) {
                  pppppcVar3[4] = (code ****)0x2cda6d18;
                  FUN_0c7eb64c(pppppcVar3 + 6,pppppppcVar1 + 2);
                }
                else {
                  (*(code *)(*pppppppcVar1)[3])(pppppppcVar1,pppppcVar3 + 4);
                }
              }
              else {
                if ((*pppppppcVar1)[2] == (code *****)&UNK_0c8a3d61) {
                  ppppcStack_64 = (code ****)FUN_0c689664(0x28);
                  if (ppppcStack_64 != (code ****)0x0) {
                    *ppppcStack_64 = (code ***)0x2cda6d18;
                    ppppcStack_64[2] = (code ***)pppppppcVar1[2];
                    pppppppcVar10 = (code *******)pppppppcVar1[8];
                    if (pppppppcVar10 == (code *******)0x0) {
                      ppppcStack_64[8] = (code ***)0x0;
                    }
                    else if (pppppppcVar10 == pppppppcVar1 + 4) {
                      ppppcStack_64[8] = (code ***)(ppppcStack_64 + 4);
                      if ((*pppppppcVar10)[3] == (code *****)&UNK_0c8a4889) {
                        ppppcStack_64[4] = (code ***)0x2cda6d18;
                        FUN_0c7eb64c(ppppcStack_64 + 6,pppppppcVar1 + 6);
                      }
                      else {
                        (*(code *)(*pppppppcVar10)[3])(pppppppcVar10,ppppcStack_64 + 4);
                      }
                    }
                    else {
                      if ((*pppppppcVar10)[2] == (code *****)&UNK_0c8a3d61) {
                        pppcStack_68 = (code ***)FUN_0c689664(0x28);
                        if (pppcStack_68 != (code ***)0x0) {
                          *pppcStack_68 = (code **)0x2cda6d18;
                          pppcStack_68[2] = (code **)pppppppcVar10[2];
                          pppppppcVar1 = (code *******)pppppppcVar10[8];
                          if (pppppppcVar1 == (code *******)0x0) {
                            pppcStack_68[8] = (code **)0x0;
                          }
                          else if (pppppppcVar1 == pppppppcVar10 + 4) {
                            pppcStack_68[8] = (code **)(pppcStack_68 + 4);
                            if ((*pppppppcVar1)[3] == (code *****)&UNK_0c8a4889) {
                              pppcStack_68[4] = (code **)0x2cda6d18;
                              FUN_0c7eb64c(pppcStack_68 + 6,pppppppcVar10 + 6);
                            }
                            else {
                              (*(code *)(*pppppppcVar1)[3])(pppppppcVar1,pppcStack_68 + 4);
                            }
                          }
                          else {
                            if ((*pppppppcVar1)[2] == (code *****)&UNK_0c8a3d61) {
                              ppcVar6 = (code **)FUN_0c689664(0x28);
                              if (ppcVar6 != (code **)0x0) {
                                *ppcVar6 = (code *)0x2cda6d18;
                                ppcVar6[2] = (code *)pppppppcVar1[2];
                                pppppppcVar10 = (code *******)pppppppcVar1[8];
                                if (pppppppcVar10 == (code *******)0x0) {
                                  ppcVar6[8] = (code *)0x0;
                                }
                                else if (pppppppcVar10 == pppppppcVar1 + 4) {
                                  ppcVar6[8] = (code *)(ppcVar6 + 4);
                                  if ((*pppppppcVar10)[3] == (code *****)&UNK_0c8a4889) {
                                    ppcVar6[4] = (code *)0x2cda6d18;
                                    FUN_0c7eb64c(ppcVar6 + 6,pppppppcVar1 + 6);
                                  }
                                  else {
                                    (*(code *)(*pppppppcVar10)[3])(pppppppcVar10,ppcVar6 + 4);
                                  }
                                }
                                else {
                                  if ((*pppppppcVar10)[2] == (code *****)&UNK_0c8a3d61) {
                                    pcVar7 = (code *)FUN_0c689664(0x28);
                                    if (pcVar7 != (code *)0x0) {
                                      *(undefined4 *)pcVar7 = 0x2cda6d18;
                                      *(code *******)(pcVar7 + 8) = pppppppcVar10[2];
                                      pppppppcVar1 = (code *******)pppppppcVar10[8];
                                      if (pppppppcVar1 == (code *******)0x0) {
                                        *(undefined4 *)(pcVar7 + 0x20) = 0;
                                      }
                                      else if (pppppppcVar1 == pppppppcVar10 + 4) {
                                        *(code **)(pcVar7 + 0x20) = pcVar7 + 0x10;
                                        if ((*pppppppcVar1)[3] == (code *****)&UNK_0c8a4889) {
                                          *(undefined4 *)(pcVar7 + 0x10) = 0x2cda6d18;
                                          FUN_0c7eb64c(pcVar7 + 0x18,pppppppcVar10 + 6);
                                        }
                                        else {
                                          (*(code *)(*pppppppcVar1)[3])(pppppppcVar1,pcVar7 + 0x10);
                                        }
                                      }
                                      else {
                                        if ((*pppppppcVar1)[2] == (code *****)&UNK_0c8a3d61) {
                                          puVar8 = (undefined4 *)FUN_0c689664(0x28);
                                          if (puVar8 != (undefined4 *)0x0) {
                                            *puVar8 = 0x2cda6d18;
                                            FUN_0c7eb64c(puVar8 + 2,pppppppcVar1 + 2);
                                          }
                                        }
                                        else {
                                          puVar8 = (undefined4 *)
                                                   (*(code *)(*pppppppcVar1)[2])(pppppppcVar1);
                                        }
                                        *(undefined4 **)(pcVar7 + 0x20) = puVar8;
                                      }
                                    }
                                  }
                                  else {
                                    pcVar7 = (code *)(*(code *)(*pppppppcVar10)[2])(pppppppcVar10);
                                  }
                                  ppcVar6[8] = pcVar7;
                                }
                              }
                            }
                            else {
                              ppcVar6 = (code **)(*(code *)(*pppppppcVar1)[2])(pppppppcVar1);
                            }
                            pppcStack_68[8] = ppcVar6;
                          }
                        }
                      }
                      else {
                        pppcStack_68 = (code ***)(*(code *)(*pppppppcVar10)[2])(pppppppcVar10);
                      }
                      ppppcStack_64[8] = pppcStack_68;
                    }
                  }
                }
                else {
                  ppppcStack_64 = (code ****)(*(code *)(*pppppppcVar1)[2])(pppppppcVar1);
                }
                pppppcVar3[8] = ppppcStack_64;
              }
            }
          }
          else {
            pppppcVar3 = (code *****)(*(code *)(*unaff_r5)[2])(unaff_r5);
          }
          ppppppcVar2[0xc] = pppppcVar3;
        }
      }
      else {
        (*(code *)apppppppcStack_40[0][3])(apppppppcStack_40,ppppppcVar2 + 4);
      }
    }
    else {
      ppppppcVar2[8] = (code *****)apppppppcStack_30[0];
      apppppppcStack_30[0] = (code *******)0x0;
    }
  }
  appppppcStack_50[0] = ppppppcVar2;
  FUN_0c862008(ppppcVar11,apppppcStack_60);
  pppppppcVar1 = apppppppcStack_30[0];
  ppppppcVar2 = appppppcStack_50[0];
  if (appppppcStack_50[0] == apppppcStack_60) {
    ppppcVar11 = apppppcStack_60[0][4];
    if (ppppcVar11 == (code ****)&UNK_0c8a9655) {
      if (apppppppcStack_40[0] == appppppcStack_50) {
        if (appppppcStack_50[0] == (code ******)&UNK_0c8a50c1) {
          if (apppppppcStack_30[0] != (code *******)0x0) {
            if ((*apppppppcStack_30[0])[5] == (code *****)&UNK_0c8a57fd) {
              pppppppcVar10 = (code *******)apppppppcStack_30[0][8];
              if (pppppppcVar10 == apppppppcStack_30[0] + 4) {
                pppppcVar3 = (*pppppppcVar10)[4];
                if (pppppcVar3 == (code *****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(apppppppcStack_30[0] + 6);
                }
                else {
LAB_0c7e750e:
                  (*(code *)pppppcVar3)(pppppppcVar10);
                }
              }
              else if (pppppppcVar10 != (code *******)0x0) {
                if ((*pppppppcVar10)[5] == (code *****)&UNK_0c8a57fd) {
                  pppppppcVar14 = (code *******)pppppppcVar10[8];
                  if (pppppppcVar14 == pppppppcVar10 + 4) {
                    if ((*pppppppcVar14)[4] == (code *****)&UNK_0c8a50c1) {
                      check_update_snap_remaining(pppppppcVar14 + 2);
                    }
                    else {
                      (*(code *)(*pppppppcVar14)[4])(pppppppcVar14);
                    }
                  }
                  else if (pppppppcVar14 != (code *******)0x0) {
                    if ((*pppppppcVar14)[5] == (code *****)&UNK_0c8a57fd) {
                      check_update_snap_remaining(pppppppcVar14 + 2);
                      FUN_0c688864(pppppppcVar14,0x28);
                    }
                    else {
                      (*(code *)(*pppppppcVar14)[5])(pppppppcVar14);
                    }
                  }
LAB_0c7e6968:
                  FUN_0c688864(pppppppcVar10,0x28);
                }
                else {
                  (*(code *)(*pppppppcVar10)[5])(pppppppcVar10);
                }
              }
              goto LAB_0c7e6632;
            }
            (*(code *)(*apppppppcStack_30[0])[5])(apppppppcStack_30[0]);
          }
        }
        else {
          (*(code *)appppppcStack_50[0])(apppppppcStack_40[0]);
        }
      }
      else if (apppppppcStack_40[0] != (code *******)0x0) {
        if ((*apppppppcStack_40[0])[5] == (code *****)&UNK_0c8a57fd) {
          pppppppcVar14 = (code *******)apppppppcStack_40[0][8];
          pppppppcVar1 = apppppppcStack_40[0];
          if (pppppppcVar14 == apppppppcStack_40[0] + 4) {
            if ((*pppppppcVar14)[4] == (code *****)&UNK_0c8a50c1) {
              pppppppcVar10 = (code *******)pppppppcVar14[8];
              if (pppppppcVar10 == pppppppcVar14 + 4) {
                if ((*pppppppcVar10)[4] == (code *****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(apppppppcStack_40[0] + 10);
                }
                else {
                  (*(code *)(*pppppppcVar10)[4])(pppppppcVar10);
                }
              }
              else if (pppppppcVar10 != (code *******)0x0) {
                pppppcVar3 = (*pppppppcVar10)[5];
                if (pppppcVar3 == (code *****)&UNK_0c8a57fd) {
                  check_update_snap_remaining(pppppppcVar10 + 2);
                  goto LAB_0c7e6968;
                }
                goto LAB_0c7e750e;
              }
            }
            else {
              (*(code *)(*pppppppcVar14)[4])(pppppppcVar14);
            }
          }
          else if (pppppppcVar14 != (code *******)0x0) {
            if ((*pppppppcVar14)[5] == (code *****)&UNK_0c8a57fd) {
              pppppppcVar10 = (code *******)pppppppcVar14[8];
              if (pppppppcVar10 == pppppppcVar14 + 4) {
                if ((*pppppppcVar10)[4] == (code *****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pppppppcVar10 + 2);
                }
                else {
                  (*(code *)(*pppppppcVar10)[4])(pppppppcVar10);
                }
              }
              else if (pppppppcVar10 != (code *******)0x0) {
                if ((*pppppppcVar10)[5] == (code *****)&UNK_0c8a57fd) {
                  pppppppcVar17 = (code *******)pppppppcVar10[8];
                  if (pppppppcVar17 == pppppppcVar10 + 4) {
                    if ((*pppppppcVar17)[4] == (code *****)&UNK_0c8a50c1) {
                      check_update_snap_remaining(pppppppcVar10 + 6);
                    }
                    else {
                      (*(code *)(*pppppppcVar17)[4])(pppppppcVar17);
                    }
                  }
                  else if (pppppppcVar17 != (code *******)0x0) {
                    if ((*pppppppcVar17)[5] == (code *****)&UNK_0c8a57fd) {
                      check_update_snap_remaining(pppppppcVar17 + 2);
                      FUN_0c688864(pppppppcVar17,0x28);
                    }
                    else {
                      (*(code *)(*pppppppcVar17)[5])(pppppppcVar17);
                    }
                  }
                  FUN_0c688864(pppppppcVar10,0x28);
                }
                else {
                  (*(code *)(*pppppppcVar10)[5])(pppppppcVar10);
                }
              }
              FUN_0c688864(pppppppcVar14,0x28);
            }
            else {
              (*(code *)(*pppppppcVar14)[5])(pppppppcVar14);
            }
          }
LAB_0c7e6632:
          FUN_0c688864(pppppppcVar1,0x28);
        }
        else {
          (*(code *)(*apppppppcStack_40[0])[5])(apppppppcStack_40[0]);
        }
      }
    }
    else {
LAB_0c7e69d6:
      (*(code *)ppppcVar11)(appppppcStack_50[0]);
    }
  }
  else if (appppppcStack_50[0] != (code ******)0x0) {
    ppppcVar11 = (*appppppcStack_50[0])[5];
    if (ppppcVar11 != (code ****)0xc8a9ef5) goto LAB_0c7e69d6;
    ppppppcVar12 = (code ******)appppppcStack_50[0][8];
    if (ppppppcVar12 == appppppcStack_50[0] + 4) {
      if ((*ppppppcVar12)[4] == (code ****)&UNK_0c8a50c1) {
        ppppppcVar13 = (code ******)ppppppcVar12[8];
        if (ppppppcVar13 == ppppppcVar12 + 4) {
          if ((*ppppppcVar13)[4] == (code ****)&UNK_0c8a50c1) {
            ppppppcVar16 = (code ******)ppppppcVar13[8];
            if (ppppppcVar16 == ppppppcVar13 + 4) {
              if ((*ppppppcVar16)[4] == (code ****)&UNK_0c8a50c1) {
                check_update_snap_remaining(ppppppcVar12 + 10);
              }
              else {
                (*(code *)(*ppppppcVar16)[4])(ppppppcVar16);
              }
            }
            else if (ppppppcVar16 != (code ******)0x0) {
              if ((*ppppppcVar16)[5] == (code ****)&UNK_0c8a57fd) {
                check_update_snap_remaining(ppppppcVar16 + 2);
                FUN_0c688864(ppppppcVar16,0x28);
              }
              else {
                (*(code *)(*ppppppcVar16)[5])(ppppppcVar16);
              }
            }
          }
          else {
            (*(code *)(*ppppppcVar13)[4])(ppppppcVar13);
          }
        }
        else if (ppppppcVar13 != (code ******)0x0) {
          if ((*ppppppcVar13)[5] == (code ****)&UNK_0c8a57fd) {
            ppppppcVar12 = (code ******)ppppppcVar13[8];
            if (ppppppcVar12 == ppppppcVar13 + 4) {
              if ((*ppppppcVar12)[4] == (code ****)&UNK_0c8a50c1) {
                check_update_snap_remaining(ppppppcVar12 + 2);
              }
              else {
                (*(code *)(*ppppppcVar12)[4])(ppppppcVar12);
              }
            }
            else if (ppppppcVar12 != (code ******)0x0) {
              if ((*ppppppcVar12)[5] == (code ****)&UNK_0c8a57fd) {
                ppppppcVar16 = (code ******)ppppppcVar12[8];
                if (ppppppcVar16 == ppppppcVar12 + 4) {
                  if ((*ppppppcVar16)[4] == (code ****)&UNK_0c8a50c1) {
                    check_update_snap_remaining(ppppppcVar12 + 6);
                  }
                  else {
                    (*(code *)(*ppppppcVar16)[4])(ppppppcVar16);
                  }
                }
                else if (ppppppcVar16 != (code ******)0x0) {
                  if ((*ppppppcVar16)[5] == (code ****)&UNK_0c8a57fd) {
                    check_update_snap_remaining(ppppppcVar16 + 2);
                    FUN_0c688864(ppppppcVar16,0x28);
                  }
                  else {
                    (*(code *)(*ppppppcVar16)[5])(ppppppcVar16);
                  }
                }
                FUN_0c688864(ppppppcVar12,0x28);
              }
              else {
                (*(code *)(*ppppppcVar12)[5])(ppppppcVar12);
              }
            }
            FUN_0c688864(ppppppcVar13,0x28);
          }
          else {
            (*(code *)(*ppppppcVar13)[5])(ppppppcVar13);
          }
        }
      }
      else {
        (*(code *)(*ppppppcVar12)[4])(ppppppcVar12);
      }
    }
    else if (ppppppcVar12 != (code ******)0x0) {
      if ((*ppppppcVar12)[5] == (code ****)&UNK_0c8a57fd) {
        ppppppcVar13 = (code ******)ppppppcVar12[8];
        if (ppppppcVar13 == ppppppcVar12 + 4) {
          if ((*ppppppcVar13)[4] == (code ****)&UNK_0c8a50c1) {
            ppppppcVar16 = (code ******)ppppppcVar13[8];
            if (ppppppcVar16 == ppppppcVar13 + 4) {
              ppppcVar11 = (*ppppppcVar16)[4];
              if (ppppcVar11 == (code ****)&UNK_0c8a50c1) {
                ppppppcVar13 = (code ******)ppppppcVar16[8];
                if (ppppppcVar13 == ppppppcVar16 + 4) {
                  if ((*ppppppcVar13)[4] == (code ****)&UNK_0c8a50c1) {
                    check_update_snap_remaining(ppppppcVar16 + 6);
                  }
                  else {
                    (*(code *)(*ppppppcVar13)[4])(ppppppcVar13);
                  }
                }
                else if (ppppppcVar13 != (code ******)0x0) {
                  ppppcVar11 = (*ppppppcVar13)[5];
                  if (ppppcVar11 != (code ****)&UNK_0c8a57fd) goto LAB_0c7e706a;
                  check_update_snap_remaining(ppppppcVar13 + 2);
                  FUN_0c688864(ppppppcVar13,0x28);
                }
              }
              else {
LAB_0c7e73d6:
                (*(code *)ppppcVar11)(ppppppcVar16);
              }
            }
            else if (ppppppcVar16 != (code ******)0x0) {
              ppppcVar11 = (*ppppppcVar16)[5];
              if (ppppcVar11 != (code ****)&UNK_0c8a57fd) goto LAB_0c7e73d6;
              ppppppcVar13 = (code ******)ppppppcVar16[8];
              if (ppppppcVar13 == ppppppcVar16 + 4) {
                if ((*ppppppcVar13)[4] == (code ****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(ppppppcVar16 + 6);
                }
                else {
                  (*(code *)(*ppppppcVar13)[4])(ppppppcVar13);
                }
              }
              else if (ppppppcVar13 != (code ******)0x0) {
                if ((*ppppppcVar13)[5] == (code ****)&UNK_0c8a57fd) {
                  ppppppcVar19 = (code ******)ppppppcVar13[8];
                  if (ppppppcVar19 == ppppppcVar13 + 4) {
                    if ((*ppppppcVar19)[4] == (code ****)&UNK_0c8a50c1) {
                      check_update_snap_remaining(ppppppcVar13 + 6);
                    }
                    else {
                      (*(code *)(*ppppppcVar19)[4])(ppppppcVar19);
                    }
                  }
                  else if (ppppppcVar19 != (code ******)0x0) {
                    if ((*ppppppcVar19)[5] == (code ****)&UNK_0c8a57fd) {
                      check_update_snap_remaining(ppppppcVar19 + 2);
                      FUN_0c688864(ppppppcVar19,0x28);
                    }
                    else {
                      (*(code *)(*ppppppcVar19)[5])(ppppppcVar19);
                    }
                  }
                  FUN_0c688864(ppppppcVar13,0x28);
                }
                else {
                  (*(code *)(*ppppppcVar13)[5])(ppppppcVar13);
                }
              }
              FUN_0c688864(ppppppcVar16,0x28);
            }
          }
          else {
            (*(code *)(*ppppppcVar13)[4])(ppppppcVar13);
          }
        }
        else if (ppppppcVar13 != (code ******)0x0) {
          ppppcVar11 = (*ppppppcVar13)[5];
          if (ppppcVar11 == (code ****)&UNK_0c8a57fd) {
            ppppppcVar16 = (code ******)ppppppcVar13[8];
            if (ppppppcVar16 == ppppppcVar13 + 4) {
              ppppcVar11 = (*ppppppcVar16)[4];
              if (ppppcVar11 == (code ****)&UNK_0c8a50c1) {
                ppppppcVar19 = (code ******)ppppppcVar16[8];
                if (ppppppcVar19 == ppppppcVar16 + 4) {
                  if ((*ppppppcVar19)[4] == (code ****)&UNK_0c8a50c1) {
                    check_update_snap_remaining(ppppppcVar16 + 6);
                  }
                  else {
                    (*(code *)(*ppppppcVar19)[4])(ppppppcVar19);
                  }
                }
                else if (ppppppcVar19 != (code ******)0x0) {
                  if ((*ppppppcVar19)[5] == (code ****)&UNK_0c8a57fd) {
                    check_update_snap_remaining(ppppppcVar19 + 2);
                    FUN_0c688864(ppppppcVar19,0x28);
                  }
                  else {
                    (*(code *)(*ppppppcVar19)[5])(ppppppcVar19);
                  }
                }
              }
              else {
LAB_0c7e7242:
                (*(code *)ppppcVar11)(ppppppcVar16);
              }
            }
            else if (ppppppcVar16 != (code ******)0x0) {
              ppppcVar11 = (*ppppppcVar16)[5];
              if (ppppcVar11 != (code ****)&UNK_0c8a57fd) goto LAB_0c7e7242;
              ppppppcVar19 = (code ******)ppppppcVar16[8];
              if (ppppppcVar19 == ppppppcVar16 + 4) {
                if ((*ppppppcVar19)[4] == (code ****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(ppppppcVar16 + 6);
                }
                else {
                  (*(code *)(*ppppppcVar19)[4])(ppppppcVar19);
                }
              }
              else if (ppppppcVar19 != (code ******)0x0) {
                if ((*ppppppcVar19)[5] == (code ****)&UNK_0c8a57fd) {
                  ppppppcVar20 = (code ******)ppppppcVar19[8];
                  if (ppppppcVar20 == ppppppcVar19 + 4) {
                    if ((*ppppppcVar20)[4] == (code ****)&UNK_0c8a50c1) {
                      check_update_snap_remaining(ppppppcVar19 + 6);
                    }
                    else {
                      (*(code *)(*ppppppcVar20)[4])(ppppppcVar20);
                    }
                  }
                  else if (ppppppcVar20 != (code ******)0x0) {
                    if ((*ppppppcVar20)[5] == (code ****)&UNK_0c8a57fd) {
                      check_update_snap_remaining(ppppppcVar20 + 2);
                      FUN_0c688864(ppppppcVar20,0x28);
                    }
                    else {
                      (*(code *)(*ppppppcVar20)[5])(ppppppcVar20);
                    }
                  }
                  FUN_0c688864(ppppppcVar19,0x28);
                }
                else {
                  (*(code *)(*ppppppcVar19)[5])(ppppppcVar19);
                }
              }
              FUN_0c688864(ppppppcVar16,0x28);
            }
            FUN_0c688864(ppppppcVar13,0x28);
          }
          else {
LAB_0c7e706a:
            (*(code *)ppppcVar11)(ppppppcVar13);
          }
        }
        FUN_0c688864(ppppppcVar12,0x28);
      }
      else {
        (*(code *)(*ppppppcVar12)[5])(ppppppcVar12);
      }
    }
    FUN_0c688864(ppppppcVar2,0x28);
  }
  if ((code ********)apppppppcStack_30[0] == apppppppcStack_40) {
    if (apppppppcStack_40[0][4] != (code ******)&UNK_0c8a50c1) {
      (*(code *)apppppppcStack_40[0][4])(apppppppcStack_40);
      return;
    }
    if ((code ********)unaff_r5 != apppppppcStack_30) {
      if (unaff_r5 == (code *******)0x0) {
        return;
      }
      if ((*unaff_r5)[5] != (code *****)&UNK_0c8a57fd) {
        (*(code *)(*unaff_r5)[5])(unaff_r5);
        return;
      }
      pppppppcVar10 = (code *******)unaff_r5[8];
      unaff_r9 = unaff_r5;
      if (pppppppcVar10 == unaff_r5 + 4) {
        if ((*pppppppcVar10)[4] != (code *****)&UNK_0c8a50c1) {
          (*(code *)(*pppppppcVar10)[4])(pppppppcVar10);
          goto LAB_0c7e656c;
        }
        pppppppcVar14 = (code *******)pppppppcVar10[8];
        if (pppppppcVar14 == pppppppcVar10 + 4) {
          pppppcVar3 = (*pppppppcVar14)[4];
          if (pppppcVar3 == (code *****)&UNK_0c8a50c1) {
            check_update_snap_remaining(unaff_r5 + 10);
            goto LAB_0c7e656c;
          }
LAB_0c7e7638:
          (*(code *)pppppcVar3)(pppppppcVar14);
          unaff_r9 = unaff_r5;
          goto LAB_0c7e656c;
        }
        if (pppppppcVar14 == (code *******)0x0) goto LAB_0c7e656c;
        pppppcVar3 = (*pppppppcVar14)[5];
        if (pppppcVar3 == (code *****)&UNK_0c8a57fd) {
LAB_0c7e6fb4:
          check_update_snap_remaining(pppppppcVar14 + 2);
          FUN_0c688864(pppppppcVar14,0x28);
          unaff_r9 = unaff_r5;
          goto LAB_0c7e656c;
        }
LAB_0c7e6ff0:
        (*(code *)pppppcVar3)(pppppppcVar14);
        unaff_r9 = unaff_r5;
        goto LAB_0c7e656c;
      }
      if (pppppppcVar10 == (code *******)0x0) goto LAB_0c7e656c;
      pppppcVar3 = (*pppppppcVar10)[5];
      if (pppppcVar3 == (code *****)&UNK_0c8a57fd) {
        pppppppcVar1 = (code *******)pppppppcVar10[8];
        if (pppppppcVar1 == pppppppcVar10 + 4) {
          if ((*pppppppcVar1)[4] == (code *****)&UNK_0c8a50c1) {
            check_update_snap_remaining(pppppppcVar1 + 2);
          }
          else {
            (*(code *)(*pppppppcVar1)[4])(pppppppcVar1);
          }
        }
        else if (pppppppcVar1 != (code *******)0x0) {
          if ((*pppppppcVar1)[5] == (code *****)&UNK_0c8a57fd) {
            pppppppcVar14 = (code *******)pppppppcVar1[8];
            if (pppppppcVar14 == pppppppcVar1 + 4) {
              pppppcVar3 = (*pppppppcVar14)[4];
              if (pppppcVar3 != (code *****)&UNK_0c8a50c1) goto LAB_0c7e744c;
              check_update_snap_remaining(pppppppcVar1 + 6);
            }
            else if (pppppppcVar14 != (code *******)0x0) {
              pppppcVar3 = (*pppppppcVar14)[5];
              if (pppppcVar3 != (code *****)&UNK_0c8a57fd) goto LAB_0c7e72d8;
              check_update_snap_remaining(pppppppcVar14 + 2);
              FUN_0c688864(pppppppcVar14,0x28);
            }
            goto LAB_0c7e655c;
          }
          (*(code *)(*pppppppcVar1)[5])(pppppppcVar1);
        }
        goto LAB_0c7e6564;
      }
LAB_0c7e6e62:
      (*(code *)pppppcVar3)(pppppppcVar10);
      unaff_r9 = unaff_r5;
      goto LAB_0c7e656c;
    }
    if (apppppppcStack_40 != (code ********)&UNK_0c8a50c1) {
      (*(code *)apppppppcStack_40)(unaff_r5);
      return;
    }
    if (unaff_r9 == (code *******)0x0) {
      return;
    }
    pppppcVar3 = (*unaff_r9)[5];
    if (pppppcVar3 != (code *****)&UNK_0c8a57fd) goto LAB_0c7e6af6;
    pppppppcVar1 = (code *******)unaff_r9[8];
    if (pppppppcVar1 == unaff_r9 + 4) {
      pppppcVar3 = (*pppppppcVar1)[4];
      if (pppppcVar3 == (code *****)&UNK_0c8a50c1) {
        check_update_snap_remaining(unaff_r9 + 6);
        goto LAB_0c7e656c;
      }
LAB_0c7e7324:
      (*(code *)pppppcVar3)(pppppppcVar1);
      goto LAB_0c7e656c;
    }
    if (pppppppcVar1 == (code *******)0x0) goto LAB_0c7e656c;
    if ((*pppppppcVar1)[5] != (code *****)&UNK_0c8a57fd) {
      (*(code *)(*pppppppcVar1)[5])(pppppppcVar1);
      goto LAB_0c7e656c;
    }
    pppppppcVar10 = (code *******)pppppppcVar1[8];
    if (pppppppcVar10 == pppppppcVar1 + 4) {
      pppppcVar3 = (*pppppppcVar10)[4];
joined_r0x0c7e7646:
      if (pppppcVar3 == (code *****)&UNK_0c8a50c1) {
        check_update_snap_remaining(pppppppcVar10 + 2);
      }
      else {
        (*(code *)pppppcVar3)(pppppppcVar10);
      }
    }
    else if (pppppppcVar10 != (code *******)0x0) {
      if ((*pppppppcVar10)[5] == (code *****)&UNK_0c8a57fd) {
        check_update_snap_remaining(pppppppcVar10 + 2);
        FUN_0c688864(pppppppcVar10,0x28);
      }
      else {
        (*(code *)(*pppppppcVar10)[5])(pppppppcVar10);
      }
    }
  }
  else {
    if (apppppppcStack_30[0] == (code *******)0x0) {
      return;
    }
    pppppcVar3 = (*apppppppcStack_30[0])[5];
    unaff_r9 = apppppppcStack_30[0];
    if (pppppcVar3 != (code *****)&UNK_0c8a57fd) {
LAB_0c7e6af6:
      (*(code *)pppppcVar3)(unaff_r9);
      return;
    }
    pppppppcVar10 = (code *******)apppppppcStack_30[0][8];
    unaff_r5 = apppppppcStack_30[0];
    if (pppppppcVar10 != apppppppcStack_30[0] + 4) {
      if (pppppppcVar10 == (code *******)0x0) goto LAB_0c7e656c;
      if ((*pppppppcVar10)[5] != (code *****)&UNK_0c8a57fd) {
        (*(code *)(*pppppppcVar10)[5])(pppppppcVar10);
        goto LAB_0c7e656c;
      }
      pppppppcVar1 = (code *******)pppppppcVar10[8];
      if (pppppppcVar1 == pppppppcVar10 + 4) {
        pppppcVar3 = (*pppppppcVar1)[4];
        if (pppppcVar3 == (code *****)&UNK_0c8a50c1) {
          pppppppcVar14 = (code *******)pppppppcVar1[8];
          if (pppppppcVar14 == pppppppcVar1 + 4) {
            if ((*pppppppcVar14)[4] == (code *****)&UNK_0c8a50c1) {
              check_update_snap_remaining(pppppppcVar14 + 2);
            }
            else {
              (*(code *)(*pppppppcVar14)[4])(pppppppcVar14);
            }
          }
          else if (pppppppcVar14 != (code *******)0x0) {
            if ((*pppppppcVar14)[5] == (code *****)&UNK_0c8a57fd) {
              check_update_snap_remaining(pppppppcVar14 + 2);
              FUN_0c688864(pppppppcVar14,0x28);
            }
            else {
              (*(code *)(*pppppppcVar14)[5])(pppppppcVar14);
            }
          }
        }
        else {
LAB_0c7e7036:
          (*(code *)pppppcVar3)(pppppppcVar1);
        }
      }
      else if (pppppppcVar1 != (code *******)0x0) {
        pppppcVar3 = (*pppppppcVar1)[5];
        if (pppppcVar3 != (code *****)&UNK_0c8a57fd) goto LAB_0c7e7036;
        pppppppcVar14 = (code *******)pppppppcVar1[8];
        if (pppppppcVar14 == pppppppcVar1 + 4) {
          pppppcVar3 = (*pppppppcVar14)[4];
          if (pppppcVar3 == (code *****)&UNK_0c8a50c1) {
            check_update_snap_remaining(pppppppcVar14 + 2);
          }
          else {
LAB_0c7e744c:
            (*(code *)pppppcVar3)(pppppppcVar14);
          }
        }
        else if (pppppppcVar14 != (code *******)0x0) {
          pppppcVar3 = (*pppppppcVar14)[5];
          if (pppppcVar3 == (code *****)&UNK_0c8a57fd) {
            pppppppcVar17 = (code *******)pppppppcVar14[8];
            if (pppppppcVar17 == pppppppcVar14 + 4) {
              if ((*pppppppcVar17)[4] == (code *****)&UNK_0c8a50c1) {
                check_update_snap_remaining(pppppppcVar14 + 6);
              }
              else {
                (*(code *)(*pppppppcVar17)[4])(pppppppcVar17);
              }
            }
            else if (pppppppcVar17 != (code *******)0x0) {
              if ((*pppppppcVar17)[5] == (code *****)&UNK_0c8a57fd) {
                check_update_snap_remaining(pppppppcVar17 + 2);
                FUN_0c688864(pppppppcVar17,0x28);
              }
              else {
                (*(code *)(*pppppppcVar17)[5])(pppppppcVar17);
              }
            }
            FUN_0c688864(pppppppcVar14,0x28);
          }
          else {
LAB_0c7e72d8:
            (*(code *)pppppcVar3)(pppppppcVar14);
          }
        }
LAB_0c7e655c:
        FUN_0c688864(pppppppcVar1,0x28);
      }
LAB_0c7e6564:
      FUN_0c688864(pppppppcVar10,0x28);
      unaff_r9 = unaff_r5;
      goto LAB_0c7e656c;
    }
    pppppcVar3 = (*pppppppcVar10)[4];
    if (pppppcVar3 != (code *****)&UNK_0c8a50c1) goto LAB_0c7e6e62;
    pppppppcVar1 = (code *******)pppppppcVar10[8];
    if (pppppppcVar1 == pppppppcVar10 + 4) {
      pppppcVar3 = (*pppppppcVar1)[4];
      if (pppppcVar3 != (code *****)&UNK_0c8a50c1) goto LAB_0c7e7324;
      pppppppcVar14 = (code *******)pppppppcVar1[8];
      if (pppppppcVar14 == pppppppcVar1 + 4) {
        pppppcVar3 = (*pppppppcVar14)[4];
        if (pppppcVar3 == (code *****)&UNK_0c8a50c1) {
          check_update_snap_remaining(pppppppcVar10 + 10);
          goto LAB_0c7e656c;
        }
        goto LAB_0c7e7638;
      }
      if (pppppppcVar14 == (code *******)0x0) goto LAB_0c7e656c;
      pppppcVar3 = (*pppppppcVar14)[5];
      if (pppppcVar3 == (code *****)&UNK_0c8a57fd) goto LAB_0c7e6fb4;
      goto LAB_0c7e6ff0;
    }
    if (pppppppcVar1 == (code *******)0x0) goto LAB_0c7e656c;
    if ((*pppppppcVar1)[5] != (code *****)&UNK_0c8a57fd) {
      (*(code *)(*pppppppcVar1)[5])(pppppppcVar1);
      goto LAB_0c7e656c;
    }
    pppppppcVar10 = (code *******)pppppppcVar1[8];
    if (pppppppcVar10 == pppppppcVar1 + 4) {
      pppppcVar3 = (*pppppppcVar10)[4];
      goto joined_r0x0c7e7646;
    }
    if (pppppppcVar10 != (code *******)0x0) {
      if ((*pppppppcVar10)[5] == (code *****)&UNK_0c8a57fd) {
        pppppppcVar14 = (code *******)pppppppcVar10[8];
        if (pppppppcVar14 == pppppppcVar10 + 4) {
          if ((*pppppppcVar14)[4] == (code *****)&UNK_0c8a50c1) {
            check_update_snap_remaining(pppppppcVar10 + 6);
          }
          else {
            (*(code *)(*pppppppcVar14)[4])(pppppppcVar14);
          }
        }
        else if (pppppppcVar14 != (code *******)0x0) {
          if ((*pppppppcVar14)[5] == (code *****)&UNK_0c8a57fd) {
            check_update_snap_remaining(pppppppcVar14 + 2);
            FUN_0c688864(pppppppcVar14,0x28);
          }
          else {
            (*(code *)(*pppppppcVar14)[5])(pppppppcVar14);
          }
        }
        FUN_0c688864(pppppppcVar10,0x28);
      }
      else {
        (*(code *)(*pppppppcVar10)[5])(pppppppcVar10);
      }
    }
  }
  FUN_0c688864(pppppppcVar1,0x28);
LAB_0c7e656c:
  FUN_0c688864(unaff_r9,0x28);
  return;
}


