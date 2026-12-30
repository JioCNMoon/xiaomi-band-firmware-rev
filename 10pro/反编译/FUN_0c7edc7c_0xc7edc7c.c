// FUN_0c7edc7c @ 0xc7edc7c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c7edc7c(int param_1,code *******param_2)

{
  code *******pppppppcVar1;
  code ******ppppppcVar2;
  code *****pppppcVar3;
  code ***pppcVar4;
  code **ppcVar5;
  code ****ppppcVar6;
  code *****pppppcVar7;
  code *******unaff_r5;
  code *******pppppppcVar8;
  code ******ppppppcVar9;
  code ***pppcVar10;
  code ******ppppppcVar11;
  code *******pppppppcVar12;
  code *******unaff_r9;
  code ******ppppppcVar13;
  code *******pppppppcVar14;
  code ******ppppppcVar15;
  code *******pppppppcVar16;
  code ******ppppppcVar17;
  bool bVar18;
  code *****apppppcStack_60 [4];
  code ******appppppcStack_50 [2];
  code *****pppppcStack_48;
  code *******apppppppcStack_40 [2];
  code ******ppppppcStack_38;
  code *pcStack_34;
  code *******apppppppcStack_30 [2];
  code ******ppppppcStack_28;
  
  pppppcVar7 = *(code ******)(param_1 + 0x13c);
  pppppppcVar1 = (code *******)param_2[4];
  pppcVar10 = (*pppppcVar7)[0x16];
  pppppcStack_48 = pppppcVar7;
  apppppppcStack_30[0] = pppppppcVar1;
  if (pppppppcVar1 != (code *******)0x0) {
    if (pppppppcVar1 == param_2) {
      apppppppcStack_30[0] = (code *******)apppppppcStack_40;
      if ((*pppppppcVar1)[3] == (code *****)&UNK_0c8a4889) {
        pppppppcVar8 = (code *******)pppppppcVar1[8];
        apppppppcStack_40[0] = (code *******)0x2cda6d18;
        ppppppcStack_38 = pppppppcVar1[2];
        if (pppppppcVar8 == (code *******)0x0) {
          unaff_r5 = (code *******)0x0;
        }
        else if (pppppppcVar8 == pppppppcVar1 + 4) {
          unaff_r5 = (code *******)apppppppcStack_30;
          if ((*pppppppcVar8)[3] == (code *****)&UNK_0c8a4889) {
            apppppppcStack_30[0] = (code *******)0x2cda6d18;
            ppppppcStack_28 = pppppppcVar8[2];
            pppppppcVar12 = (code *******)pppppppcVar8[8];
            if (pppppppcVar12 == (code *******)0x0) {
              unaff_r9 = (code *******)0x0;
            }
            else if (pppppppcVar12 == pppppppcVar8 + 4) {
              unaff_r9 = (code *******)&stack0xffffffe0;
              if ((*pppppppcVar12)[3] == (code *****)&UNK_0c8a4889) {
                unaff_r5 = (code *******)0x2cda6d18;
                FUN_0c7eb64c(&stack0xffffffe8,pppppppcVar1 + 10);
              }
              else {
                (*(code *)(*pppppppcVar12)[3])(pppppppcVar12);
              }
            }
            else if ((*pppppppcVar12)[2] == (code *****)&UNK_0c8a3d61) {
              unaff_r9 = (code *******)FUN_0c689664(0x28);
              if (unaff_r9 != (code *******)0x0) {
                *unaff_r9 = (code ******)0x2cda6d18;
                unaff_r9[2] = pppppppcVar12[2];
                pppppppcVar1 = (code *******)pppppppcVar12[8];
                if (pppppppcVar1 == (code *******)0x0) {
                  unaff_r9[8] = (code ******)0x0;
                }
                else if (pppppppcVar1 == pppppppcVar12 + 4) {
                  unaff_r9[8] = (code ******)(unaff_r9 + 4);
                  if ((*pppppppcVar1)[3] == (code *****)&UNK_0c8a4889) {
                    unaff_r9[4] = (code ******)0x2cda6d18;
                    FUN_0c7eb64c(unaff_r9 + 6,pppppppcVar12 + 6);
                  }
                  else {
                    (*(code *)(*pppppppcVar1)[3])(pppppppcVar1);
                  }
                }
                else {
                  if ((*pppppppcVar1)[2] == (code *****)&UNK_0c8a3d61) {
                    ppppppcVar2 = (code ******)FUN_0c689664(0x28);
                    if (ppppppcVar2 != (code ******)0x0) {
                      *ppppppcVar2 = (code *****)0x2cda6d18;
                      ppppppcVar2[2] = (code *****)pppppppcVar1[2];
                      pppppppcVar8 = (code *******)pppppppcVar1[8];
                      if (pppppppcVar8 == (code *******)0x0) {
                        ppppppcVar2[8] = (code *****)0x0;
                      }
                      else if (pppppppcVar8 == pppppppcVar1 + 4) {
                        ppppppcVar2[8] = (code *****)(ppppppcVar2 + 4);
                        if ((*pppppppcVar8)[3] == (code *****)&UNK_0c8a4889) {
                          ppppppcVar2[4] = (code *****)0x2cda6d18;
                          FUN_0c7eb64c(ppppppcVar2 + 6,pppppppcVar1 + 6);
                        }
                        else {
                          (*(code *)(*pppppppcVar8)[3])(pppppppcVar8);
                        }
                      }
                      else {
                        if ((*pppppppcVar8)[2] == (code *****)&UNK_0c8a3d61) {
                          pppppcVar3 = (code *****)FUN_0c689664(0x28);
                          if (pppppcVar3 != (code *****)0x0) {
                            *pppppcVar3 = (code ****)0x2cda6d18;
                            FUN_0c7eb64c(pppppcVar3 + 2,pppppppcVar8 + 2);
                          }
                        }
                        else {
                          pppppcVar3 = (code *****)(*(code *)(*pppppppcVar8)[2])(pppppppcVar8);
                        }
                        ppppppcVar2[8] = pppppcVar3;
                      }
                    }
                  }
                  else {
                    ppppppcVar2 = (code ******)(*(code *)(*pppppppcVar1)[2])(pppppppcVar1);
                  }
                  unaff_r9[8] = ppppppcVar2;
                }
              }
            }
            else {
              unaff_r9 = (code *******)(*(code *)(*pppppppcVar12)[2])(pppppppcVar12);
            }
          }
          else {
            (*(code *)(*pppppppcVar8)[3])(pppppppcVar8);
          }
        }
        else if ((*pppppppcVar8)[2] == (code *****)&UNK_0c8a3d61) {
          unaff_r5 = (code *******)FUN_0c689664(0x28);
          if (unaff_r5 != (code *******)0x0) {
            *unaff_r5 = (code ******)0x2cda6d18;
            unaff_r5[2] = pppppppcVar8[2];
            pppppppcVar1 = (code *******)pppppppcVar8[8];
            if (pppppppcVar1 == (code *******)0x0) {
              unaff_r5[8] = (code ******)0x0;
            }
            else if (pppppppcVar1 == pppppppcVar8 + 4) {
              unaff_r5[8] = (code ******)(unaff_r5 + 4);
              if ((*pppppppcVar1)[3] == (code *****)&UNK_0c8a4889) {
                unaff_r5[4] = (code ******)0x2cda6d18;
                FUN_0c7eb64c(unaff_r5 + 6,pppppppcVar1 + 2);
              }
              else {
                (*(code *)(*pppppppcVar1)[3])(pppppppcVar1);
              }
            }
            else {
              if ((*pppppppcVar1)[2] == (code *****)&UNK_0c8a3d61) {
                ppppppcVar2 = (code ******)FUN_0c689664(0x28);
                if (ppppppcVar2 != (code ******)0x0) {
                  *ppppppcVar2 = (code *****)0x2cda6d18;
                  ppppppcVar2[2] = (code *****)pppppppcVar1[2];
                  pppppppcVar8 = (code *******)pppppppcVar1[8];
                  if (pppppppcVar8 == (code *******)0x0) {
                    ppppppcVar2[8] = (code *****)0x0;
                  }
                  else if (pppppppcVar8 == pppppppcVar1 + 4) {
                    ppppppcVar2[8] = (code *****)(ppppppcVar2 + 4);
                    if ((*pppppppcVar8)[3] == (code *****)&UNK_0c8a4889) {
                      ppppppcVar2[4] = (code *****)0x2cda6d18;
                      FUN_0c7eb64c(ppppppcVar2 + 6,pppppppcVar1 + 6);
                    }
                    else {
                      (*(code *)(*pppppppcVar8)[3])(pppppppcVar8);
                    }
                  }
                  else {
                    if ((*pppppppcVar8)[2] == (code *****)&UNK_0c8a3d61) {
                      pppppcVar3 = (code *****)FUN_0c689664(0x28);
                      if (pppppcVar3 != (code *****)0x0) {
                        *pppppcVar3 = (code ****)0x2cda6d18;
                        pppppcVar3[2] = (code ****)pppppppcVar8[2];
                        pppppppcVar1 = (code *******)pppppppcVar8[8];
                        if (pppppppcVar1 == (code *******)0x0) {
                          pppppcVar3[8] = (code ****)0x0;
                        }
                        else if (pppppppcVar1 == pppppppcVar8 + 4) {
                          pppppcVar3[8] = (code ****)(pppppcVar3 + 4);
                          if ((*pppppppcVar1)[3] == (code *****)&UNK_0c8a4889) {
                            pppppcVar3[4] = (code ****)0x2cda6d18;
                            FUN_0c7eb64c(pppppcVar3 + 6,pppppppcVar8 + 6);
                          }
                          else {
                            (*(code *)(*pppppppcVar1)[3])(pppppppcVar1);
                          }
                        }
                        else {
                          if ((*pppppppcVar1)[2] == (code *****)&UNK_0c8a3d61) {
                            ppppcVar6 = (code ****)FUN_0c689664(0x28);
                            if (ppppcVar6 != (code ****)0x0) {
                              *ppppcVar6 = (code ***)0x2cda6d18;
                              FUN_0c7eb64c(ppppcVar6 + 2,pppppppcVar1 + 2);
                            }
                          }
                          else {
                            ppppcVar6 = (code ****)(*(code *)(*pppppppcVar1)[2])(pppppppcVar1);
                          }
                          pppppcVar3[8] = ppppcVar6;
                        }
                      }
                    }
                    else {
                      pppppcVar3 = (code *****)(*(code *)(*pppppppcVar8)[2])(pppppppcVar8);
                    }
                    ppppppcVar2[8] = pppppcVar3;
                  }
                }
              }
              else {
                ppppppcVar2 = (code ******)(*(code *)(*pppppppcVar1)[2])(pppppppcVar1);
              }
              unaff_r5[8] = ppppppcVar2;
            }
          }
        }
        else {
          unaff_r5 = (code *******)(*(code *)(*pppppppcVar8)[2])(pppppppcVar8);
        }
      }
      else {
        (*(code *)(*pppppppcVar1)[3])(pppppppcVar1,apppppppcStack_30[0]);
      }
    }
    else {
      param_2[4] = (code ******)0x0;
    }
  }
  appppppcStack_50[0] = (code ******)0x0;
  ppppppcVar2 = (code ******)FUN_0c689664(0x28);
  if (ppppppcVar2 != (code ******)0x0) {
    ppppppcVar2[2] = pppppcStack_48;
    *ppppppcVar2 = (code *****)0x2cda6d18;
    if (apppppppcStack_30[0] == (code *******)0x0) {
      ppppppcVar2[8] = (code *****)0x0;
    }
    else if ((code ********)apppppppcStack_30[0] == apppppppcStack_40) {
      ppppppcVar2[8] = (code *****)(ppppppcVar2 + 4);
      if (apppppppcStack_40[0][3] == (code ******)&UNK_0c8a4889) {
        ppppppcVar2[4] = (code *****)0x2cda6d18;
        ppppppcVar2[6] = (code *****)ppppppcStack_38;
        if (unaff_r5 == (code *******)0x0) {
          ppppppcVar2[0xc] = (code *****)0x0;
        }
        else if ((code ********)unaff_r5 == apppppppcStack_30) {
          ppppppcVar2[0xc] = (code *****)(ppppppcVar2 + 8);
          if (pcStack_34 == (code *)&UNK_0c8a4889) {
            ppppppcVar2[8] = (code *****)0x2cda6d18;
            ppppppcVar2[10] = (code *****)ppppppcStack_28;
            if (unaff_r9 == (code *******)0x0) {
              ppppppcVar2[0x10] = (code *****)0x0;
            }
            else {
              pppppppcVar1 = (code *******)&stack0xffffffe0;
              bVar18 = unaff_r9 == pppppppcVar1;
              if (bVar18) {
                pppppppcVar1 = (code *******)(ppppppcVar2 + 0xc);
              }
              if (bVar18) {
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
                      (*(code *)(*pppppppcVar1)[3])(pppppppcVar1);
                    }
                  }
                  else {
                    if ((*pppppppcVar1)[2] == (code *****)&UNK_0c8a3d61) {
                      ppppcVar6 = (code ****)FUN_0c689664(0x28);
                      if (ppppcVar6 != (code ****)0x0) {
                        *ppppcVar6 = (code ***)0x2cda6d18;
                        ppppcVar6[2] = (code ***)pppppppcVar1[2];
                        pppppppcVar8 = (code *******)pppppppcVar1[8];
                        if (pppppppcVar8 == (code *******)0x0) {
                          ppppcVar6[8] = (code ***)0x0;
                        }
                        else if (pppppppcVar8 == pppppppcVar1 + 4) {
                          ppppcVar6[8] = (code ***)(ppppcVar6 + 4);
                          if ((*pppppppcVar8)[3] == (code *****)&UNK_0c8a4889) {
                            ppppcVar6[4] = (code ***)0x2cda6d18;
                            FUN_0c7eb64c(ppppcVar6 + 6,pppppppcVar1 + 6);
                          }
                          else {
                            (*(code *)(*pppppppcVar8)[3])(pppppppcVar8);
                          }
                        }
                        else {
                          if ((*pppppppcVar8)[2] == (code *****)&UNK_0c8a3d61) {
                            pppcVar4 = (code ***)FUN_0c689664(0x28);
                            if (pppcVar4 != (code ***)0x0) {
                              *pppcVar4 = (code **)0x2cda6d18;
                              FUN_0c7eb64c(pppcVar4 + 2,pppppppcVar8 + 2);
                            }
                          }
                          else {
                            pppcVar4 = (code ***)(*(code *)(*pppppppcVar8)[2])(pppppppcVar8);
                          }
                          ppppcVar6[8] = pppcVar4;
                        }
                      }
                    }
                    else {
                      ppppcVar6 = (code ****)(*(code *)(*pppppppcVar1)[2])(pppppppcVar1);
                    }
                    pppppcVar3[8] = ppppcVar6;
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
            (*pcStack_34)(unaff_r5);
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
                  (*(code *)(*pppppppcVar1)[3])(pppppppcVar1);
                }
              }
              else {
                if ((*pppppppcVar1)[2] == (code *****)&UNK_0c8a3d61) {
                  ppppcVar6 = (code ****)FUN_0c689664(0x28);
                  if (ppppcVar6 != (code ****)0x0) {
                    *ppppcVar6 = (code ***)0x2cda6d18;
                    ppppcVar6[2] = (code ***)pppppppcVar1[2];
                    pppppppcVar8 = (code *******)pppppppcVar1[8];
                    if (pppppppcVar8 == (code *******)0x0) {
                      ppppcVar6[8] = (code ***)0x0;
                    }
                    else if (pppppppcVar8 == pppppppcVar1 + 4) {
                      ppppcVar6[8] = (code ***)(ppppcVar6 + 4);
                      if ((*pppppppcVar8)[3] == (code *****)&UNK_0c8a4889) {
                        ppppcVar6[4] = (code ***)0x2cda6d18;
                        FUN_0c7eb64c(ppppcVar6 + 6,pppppppcVar1 + 6);
                      }
                      else {
                        (*(code *)(*pppppppcVar8)[3])(pppppppcVar8);
                      }
                    }
                    else {
                      if ((*pppppppcVar8)[2] == (code *****)&UNK_0c8a3d61) {
                        pppcVar4 = (code ***)FUN_0c689664(0x28);
                        if (pppcVar4 != (code ***)0x0) {
                          *pppcVar4 = (code **)0x2cda6d18;
                          pppcVar4[2] = (code **)pppppppcVar8[2];
                          pppppppcVar1 = (code *******)pppppppcVar8[8];
                          if (pppppppcVar1 == (code *******)0x0) {
                            pppcVar4[8] = (code **)0x0;
                          }
                          else if (pppppppcVar1 == pppppppcVar8 + 4) {
                            pppcVar4[8] = (code **)(pppcVar4 + 4);
                            if ((*pppppppcVar1)[3] == (code *****)&UNK_0c8a4889) {
                              pppcVar4[4] = (code **)0x2cda6d18;
                              FUN_0c7eb64c(pppcVar4 + 6,pppppppcVar8 + 6);
                            }
                            else {
                              (*(code *)(*pppppppcVar1)[3])(pppppppcVar1);
                            }
                          }
                          else {
                            if ((*pppppppcVar1)[2] == (code *****)&UNK_0c8a3d61) {
                              ppcVar5 = (code **)FUN_0c689664(0x28);
                              if (ppcVar5 != (code **)0x0) {
                                *ppcVar5 = (code *)0x2cda6d18;
                                FUN_0c7eb64c(ppcVar5 + 2,pppppppcVar1 + 2);
                              }
                            }
                            else {
                              ppcVar5 = (code **)(*(code *)(*pppppppcVar1)[2])(pppppppcVar1);
                            }
                            pppcVar4[8] = ppcVar5;
                          }
                        }
                      }
                      else {
                        pppcVar4 = (code ***)(*(code *)(*pppppppcVar8)[2])(pppppppcVar8);
                      }
                      ppppcVar6[8] = pppcVar4;
                    }
                  }
                }
                else {
                  ppppcVar6 = (code ****)(*(code *)(*pppppppcVar1)[2])(pppppppcVar1);
                }
                pppppcVar3[8] = ppppcVar6;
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
        (*(code *)apppppppcStack_40[0][3])(apppppppcStack_40);
      }
    }
    else {
      ppppppcVar2[8] = (code *****)apppppppcStack_30[0];
      apppppppcStack_30[0] = (code *******)0x0;
    }
  }
  appppppcStack_50[0] = ppppppcVar2;
  (*(code *)pppcVar10)(pppppcVar7,apppppcStack_60);
  pppppppcVar1 = apppppppcStack_30[0];
  ppppppcVar2 = appppppcStack_50[0];
  if (appppppcStack_50[0] == apppppcStack_60) {
    ppppcVar6 = apppppcStack_60[0][4];
    if (ppppcVar6 == (code ****)&UNK_0c8a50c1) {
      if (apppppppcStack_40[0] == appppppcStack_50) {
        if (appppppcStack_50[0] == (code ******)&UNK_0c8a50c1) {
          if (apppppppcStack_30[0] != (code *******)0x0) {
            if ((*apppppppcStack_30[0])[5] == (code *****)&UNK_0c8a57fd) {
              pppppppcVar8 = (code *******)apppppppcStack_30[0][8];
              if (pppppppcVar8 == apppppppcStack_30[0] + 4) {
                if ((*pppppppcVar8)[4] == (code *****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(apppppppcStack_30[0] + 6);
                }
                else {
                  (*(code *)(*pppppppcVar8)[4])(pppppppcVar8);
                }
              }
              else if (pppppppcVar8 != (code *******)0x0) {
                if ((*pppppppcVar8)[5] == (code *****)&UNK_0c8a57fd) {
                  pppppppcVar12 = (code *******)pppppppcVar8[8];
                  if (pppppppcVar12 == pppppppcVar8 + 4) {
                    if ((*pppppppcVar12)[4] == (code *****)&UNK_0c8a50c1) {
                      check_update_snap_remaining(pppppppcVar12 + 2);
                    }
                    else {
                      (*(code *)(*pppppppcVar12)[4])(pppppppcVar12);
                    }
                  }
                  else if (pppppppcVar12 != (code *******)0x0) {
                    if ((*pppppppcVar12)[5] == (code *****)&UNK_0c8a57fd) {
                      check_update_snap_remaining(pppppppcVar12 + 2);
                      FUN_0c688864(pppppppcVar12,0x28);
                    }
                    else {
                      (*(code *)(*pppppppcVar12)[5])(pppppppcVar12);
                    }
                  }
                  FUN_0c688864(pppppppcVar8,0x28);
                }
                else {
                  (*(code *)(*pppppppcVar8)[5])(pppppppcVar8);
                }
              }
              goto LAB_0c7ee122;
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
          pppppppcVar8 = (code *******)apppppppcStack_40[0][8];
          pppppppcVar1 = apppppppcStack_40[0];
          if (pppppppcVar8 == apppppppcStack_40[0] + 4) {
            if ((*pppppppcVar8)[4] == (code *****)&UNK_0c8a50c1) {
              pppppppcVar12 = (code *******)pppppppcVar8[8];
              if (pppppppcVar12 == pppppppcVar8 + 4) {
                if ((*pppppppcVar12)[4] == (code *****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(apppppppcStack_40[0] + 10);
                }
                else {
                  (*(code *)(*pppppppcVar12)[4])(pppppppcVar12);
                }
              }
              else if (pppppppcVar12 != (code *******)0x0) {
                if ((*pppppppcVar12)[5] == (code *****)&UNK_0c8a57fd) {
                  check_update_snap_remaining(pppppppcVar12 + 2);
                  FUN_0c688864(pppppppcVar12,0x28);
                }
                else {
                  (*(code *)(*pppppppcVar12)[5])(pppppppcVar12);
                }
              }
            }
            else {
              (*(code *)(*pppppppcVar8)[4])(pppppppcVar8);
            }
          }
          else if (pppppppcVar8 != (code *******)0x0) {
            if ((*pppppppcVar8)[5] == (code *****)&UNK_0c8a57fd) {
              pppppppcVar12 = (code *******)pppppppcVar8[8];
              if (pppppppcVar12 == pppppppcVar8 + 4) {
                if ((*pppppppcVar12)[4] == (code *****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pppppppcVar12 + 2);
                }
                else {
                  (*(code *)(*pppppppcVar12)[4])(pppppppcVar12);
                }
              }
              else if (pppppppcVar12 != (code *******)0x0) {
                if ((*pppppppcVar12)[5] == (code *****)&UNK_0c8a57fd) {
                  pppppppcVar14 = (code *******)pppppppcVar12[8];
                  if (pppppppcVar14 == pppppppcVar12 + 4) {
                    if ((*pppppppcVar14)[4] == (code *****)&UNK_0c8a50c1) {
                      check_update_snap_remaining(pppppppcVar12 + 6);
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
                  FUN_0c688864(pppppppcVar12,0x28);
                }
                else {
                  (*(code *)(*pppppppcVar12)[5])(pppppppcVar12);
                }
              }
              FUN_0c688864(pppppppcVar8,0x28);
            }
            else {
              (*(code *)(*pppppppcVar8)[5])(pppppppcVar8);
            }
          }
LAB_0c7ee122:
          FUN_0c688864(pppppppcVar1,0x28);
        }
        else {
          (*(code *)(*apppppppcStack_40[0])[5])(apppppppcStack_40[0]);
        }
      }
    }
    else {
LAB_0c7ee356:
      (*(code *)ppppcVar6)(appppppcStack_50[0]);
    }
  }
  else if (appppppcStack_50[0] != (code ******)0x0) {
    ppppcVar6 = (*appppppcStack_50[0])[5];
    if (ppppcVar6 != (code ****)&UNK_0c8a57fd) goto LAB_0c7ee356;
    ppppppcVar9 = (code ******)appppppcStack_50[0][8];
    if (ppppppcVar9 == appppppcStack_50[0] + 4) {
      if ((*ppppppcVar9)[4] == (code ****)&UNK_0c8a50c1) {
        ppppppcVar11 = (code ******)ppppppcVar9[8];
        if (ppppppcVar11 == ppppppcVar9 + 4) {
          if ((*ppppppcVar11)[4] == (code ****)&UNK_0c8a50c1) {
            ppppppcVar13 = (code ******)ppppppcVar11[8];
            if (ppppppcVar13 == ppppppcVar11 + 4) {
              if ((*ppppppcVar13)[4] == (code ****)&UNK_0c8a50c1) {
                check_update_snap_remaining(ppppppcVar9 + 10);
              }
              else {
                (*(code *)(*ppppppcVar13)[4])(ppppppcVar13);
              }
            }
            else if (ppppppcVar13 != (code ******)0x0) {
              if ((*ppppppcVar13)[5] == (code ****)&UNK_0c8a57fd) {
                check_update_snap_remaining(ppppppcVar13 + 2);
                FUN_0c688864(ppppppcVar13,0x28);
              }
              else {
                (*(code *)(*ppppppcVar13)[5])(ppppppcVar13);
              }
            }
          }
          else {
            (*(code *)(*ppppppcVar11)[4])(ppppppcVar11);
          }
        }
        else if (ppppppcVar11 != (code ******)0x0) {
          if ((*ppppppcVar11)[5] == (code ****)&UNK_0c8a57fd) {
            ppppppcVar9 = (code ******)ppppppcVar11[8];
            if (ppppppcVar9 == ppppppcVar11 + 4) {
              if ((*ppppppcVar9)[4] == (code ****)&UNK_0c8a50c1) {
                check_update_snap_remaining(ppppppcVar9 + 2);
              }
              else {
                (*(code *)(*ppppppcVar9)[4])(ppppppcVar9);
              }
            }
            else if (ppppppcVar9 != (code ******)0x0) {
              if ((*ppppppcVar9)[5] == (code ****)&UNK_0c8a57fd) {
                ppppppcVar13 = (code ******)ppppppcVar9[8];
                if (ppppppcVar13 == ppppppcVar9 + 4) {
                  if ((*ppppppcVar13)[4] == (code ****)&UNK_0c8a50c1) {
                    check_update_snap_remaining(ppppppcVar9 + 6);
                  }
                  else {
                    (*(code *)(*ppppppcVar13)[4])(ppppppcVar13);
                  }
                }
                else if (ppppppcVar13 != (code ******)0x0) {
                  if ((*ppppppcVar13)[5] == (code ****)&UNK_0c8a57fd) {
                    check_update_snap_remaining(ppppppcVar13 + 2);
                    FUN_0c688864(ppppppcVar13,0x28);
                  }
                  else {
                    (*(code *)(*ppppppcVar13)[5])(ppppppcVar13);
                  }
                }
                FUN_0c688864(ppppppcVar9,0x28);
              }
              else {
                (*(code *)(*ppppppcVar9)[5])(ppppppcVar9);
              }
            }
            FUN_0c688864(ppppppcVar11,0x28);
          }
          else {
            (*(code *)(*ppppppcVar11)[5])(ppppppcVar11);
          }
        }
      }
      else {
        (*(code *)(*ppppppcVar9)[4])(ppppppcVar9);
      }
    }
    else if (ppppppcVar9 != (code ******)0x0) {
      if ((*ppppppcVar9)[5] == (code ****)&UNK_0c8a57fd) {
        ppppppcVar11 = (code ******)ppppppcVar9[8];
        if (ppppppcVar11 == ppppppcVar9 + 4) {
          if ((*ppppppcVar11)[4] == (code ****)&UNK_0c8a50c1) {
            ppppppcVar13 = (code ******)ppppppcVar11[8];
            if (ppppppcVar13 == ppppppcVar11 + 4) {
              ppppcVar6 = (*ppppppcVar13)[4];
              if (ppppcVar6 == (code ****)&UNK_0c8a50c1) {
                ppppppcVar11 = (code ******)ppppppcVar13[8];
                if (ppppppcVar11 == ppppppcVar13 + 4) {
                  if ((*ppppppcVar11)[4] == (code ****)&UNK_0c8a50c1) {
                    check_update_snap_remaining(ppppppcVar13 + 6);
                  }
                  else {
                    (*(code *)(*ppppppcVar11)[4])(ppppppcVar11);
                  }
                }
                else if (ppppppcVar11 != (code ******)0x0) {
                  ppppcVar6 = (*ppppppcVar11)[5];
                  if (ppppcVar6 != (code ****)&UNK_0c8a57fd) goto LAB_0c7ee948;
                  check_update_snap_remaining(ppppppcVar11 + 2);
                  FUN_0c688864(ppppppcVar11,0x28);
                }
              }
              else {
LAB_0c7eebbe:
                (*(code *)ppppcVar6)(ppppppcVar13);
              }
            }
            else if (ppppppcVar13 != (code ******)0x0) {
              ppppcVar6 = (*ppppppcVar13)[5];
              if (ppppcVar6 != (code ****)&UNK_0c8a57fd) goto LAB_0c7eebbe;
              ppppppcVar11 = (code ******)ppppppcVar13[8];
              if (ppppppcVar11 == ppppppcVar13 + 4) {
                if ((*ppppppcVar11)[4] == (code ****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(ppppppcVar13 + 6);
                }
                else {
                  (*(code *)(*ppppppcVar11)[4])(ppppppcVar11);
                }
              }
              else if (ppppppcVar11 != (code ******)0x0) {
                if ((*ppppppcVar11)[5] == (code ****)&UNK_0c8a57fd) {
                  ppppppcVar15 = (code ******)ppppppcVar11[8];
                  if (ppppppcVar15 == ppppppcVar11 + 4) {
                    if ((*ppppppcVar15)[4] == (code ****)&UNK_0c8a50c1) {
                      check_update_snap_remaining(ppppppcVar11 + 6);
                    }
                    else {
                      (*(code *)(*ppppppcVar15)[4])(ppppppcVar15);
                    }
                  }
                  else if (ppppppcVar15 != (code ******)0x0) {
                    if ((*ppppppcVar15)[5] == (code ****)&UNK_0c8a57fd) {
                      check_update_snap_remaining(ppppppcVar15 + 2);
                      FUN_0c688864(ppppppcVar15,0x28);
                    }
                    else {
                      (*(code *)(*ppppppcVar15)[5])(ppppppcVar15);
                    }
                  }
                  FUN_0c688864(ppppppcVar11,0x28);
                }
                else {
                  (*(code *)(*ppppppcVar11)[5])(ppppppcVar11);
                }
              }
              FUN_0c688864(ppppppcVar13,0x28);
            }
          }
          else {
            (*(code *)(*ppppppcVar11)[4])(ppppppcVar11);
          }
        }
        else if (ppppppcVar11 != (code ******)0x0) {
          ppppcVar6 = (*ppppppcVar11)[5];
          if (ppppcVar6 == (code ****)&UNK_0c8a57fd) {
            ppppppcVar13 = (code ******)ppppppcVar11[8];
            if (ppppppcVar13 == ppppppcVar11 + 4) {
              ppppcVar6 = (*ppppppcVar13)[4];
              if (ppppcVar6 == (code ****)&UNK_0c8a50c1) {
                ppppppcVar15 = (code ******)ppppppcVar13[8];
                if (ppppppcVar15 == ppppppcVar13 + 4) {
                  if ((*ppppppcVar15)[4] == (code ****)&UNK_0c8a50c1) {
                    check_update_snap_remaining(ppppppcVar13 + 6);
                  }
                  else {
                    (*(code *)(*ppppppcVar15)[4])(ppppppcVar15);
                  }
                }
                else if (ppppppcVar15 != (code ******)0x0) {
                  if ((*ppppppcVar15)[5] == (code ****)&UNK_0c8a57fd) {
                    check_update_snap_remaining(ppppppcVar15 + 2);
                    FUN_0c688864(ppppppcVar15,0x28);
                  }
                  else {
                    (*(code *)(*ppppppcVar15)[5])(ppppppcVar15);
                  }
                }
              }
              else {
LAB_0c7eea70:
                (*(code *)ppppcVar6)(ppppppcVar13);
              }
            }
            else if (ppppppcVar13 != (code ******)0x0) {
              ppppcVar6 = (*ppppppcVar13)[5];
              if (ppppcVar6 != (code ****)&UNK_0c8a57fd) goto LAB_0c7eea70;
              ppppppcVar15 = (code ******)ppppppcVar13[8];
              if (ppppppcVar15 == ppppppcVar13 + 4) {
                if ((*ppppppcVar15)[4] == (code ****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(ppppppcVar13 + 6);
                }
                else {
                  (*(code *)(*ppppppcVar15)[4])(ppppppcVar15);
                }
              }
              else if (ppppppcVar15 != (code ******)0x0) {
                if ((*ppppppcVar15)[5] == (code ****)&UNK_0c8a57fd) {
                  ppppppcVar17 = (code ******)ppppppcVar15[8];
                  if (ppppppcVar17 == ppppppcVar15 + 4) {
                    if ((*ppppppcVar17)[4] == (code ****)&UNK_0c8a50c1) {
                      check_update_snap_remaining(ppppppcVar15 + 6);
                    }
                    else {
                      (*(code *)(*ppppppcVar17)[4])(ppppppcVar17);
                    }
                  }
                  else if (ppppppcVar17 != (code ******)0x0) {
                    if ((*ppppppcVar17)[5] == (code ****)&UNK_0c8a57fd) {
                      check_update_snap_remaining(ppppppcVar17 + 2);
                      FUN_0c688864(ppppppcVar17,0x28);
                    }
                    else {
                      (*(code *)(*ppppppcVar17)[5])(ppppppcVar17);
                    }
                  }
                  FUN_0c688864(ppppppcVar15,0x28);
                }
                else {
                  (*(code *)(*ppppppcVar15)[5])(ppppppcVar15);
                }
              }
              FUN_0c688864(ppppppcVar13,0x28);
            }
            FUN_0c688864(ppppppcVar11,0x28);
          }
          else {
LAB_0c7ee948:
            (*(code *)ppppcVar6)(ppppppcVar11);
          }
        }
        FUN_0c688864(ppppppcVar9,0x28);
      }
      else {
        (*(code *)(*ppppppcVar9)[5])(ppppppcVar9);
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
      pppppppcVar8 = (code *******)unaff_r5[8];
      unaff_r9 = unaff_r5;
      if (pppppppcVar8 == unaff_r5 + 4) {
        if ((*pppppppcVar8)[4] != (code *****)&UNK_0c8a50c1) {
          (*(code *)(*pppppppcVar8)[4])(pppppppcVar8);
          goto LAB_0c7ee064;
        }
        pppppppcVar12 = (code *******)pppppppcVar8[8];
        if (pppppppcVar12 == pppppppcVar8 + 4) {
          pppppcVar7 = (*pppppppcVar12)[4];
          if (pppppcVar7 == (code *****)&UNK_0c8a50c1) {
            check_update_snap_remaining(unaff_r5 + 10);
            goto LAB_0c7ee064;
          }
LAB_0c7eede4:
          (*(code *)pppppcVar7)(pppppppcVar12);
          unaff_r9 = unaff_r5;
          goto LAB_0c7ee064;
        }
        if (pppppppcVar12 == (code *******)0x0) goto LAB_0c7ee064;
        pppppcVar7 = (*pppppppcVar12)[5];
        if (pppppcVar7 != (code *****)&UNK_0c8a57fd) {
LAB_0c7ee90e:
          (*(code *)pppppcVar7)(pppppppcVar12);
          unaff_r9 = unaff_r5;
          goto LAB_0c7ee064;
        }
LAB_0c7ee890:
        check_update_snap_remaining(pppppppcVar12 + 2);
        FUN_0c688864(pppppppcVar12,0x28);
        unaff_r9 = unaff_r5;
        goto LAB_0c7ee064;
      }
      if (pppppppcVar8 == (code *******)0x0) goto LAB_0c7ee064;
      pppppcVar7 = (*pppppppcVar8)[5];
      if (pppppcVar7 == (code *****)&UNK_0c8a57fd) {
        pppppppcVar1 = (code *******)pppppppcVar8[8];
        if (pppppppcVar1 == pppppppcVar8 + 4) {
          pppppcVar7 = (*pppppppcVar1)[4];
          if (pppppcVar7 == (code *****)&UNK_0c8a50c1) {
            check_update_snap_remaining(pppppppcVar1 + 2);
          }
          else {
LAB_0c7eedc6:
            (*(code *)pppppcVar7)(pppppppcVar1);
          }
        }
        else if (pppppppcVar1 != (code *******)0x0) {
          pppppcVar7 = (*pppppppcVar1)[5];
          if (pppppcVar7 == (code *****)&UNK_0c8a57fd) {
            pppppppcVar12 = (code *******)pppppppcVar1[8];
            if (pppppppcVar12 == pppppppcVar1 + 4) {
              if ((*pppppppcVar12)[4] == (code *****)&UNK_0c8a50c1) {
                check_update_snap_remaining(pppppppcVar1 + 6);
              }
              else {
                (*(code *)(*pppppppcVar12)[4])(pppppppcVar12);
              }
            }
            else if (pppppppcVar12 != (code *******)0x0) {
              pppppcVar7 = (*pppppppcVar12)[5];
              if (pppppcVar7 != (code *****)&UNK_0c8a57fd) goto LAB_0c7eea62;
              check_update_snap_remaining(pppppppcVar12 + 2);
              FUN_0c688864(pppppppcVar12,0x28);
            }
            goto LAB_0c7ee054;
          }
          goto LAB_0c7ee986;
        }
        goto LAB_0c7ee05c;
      }
LAB_0c7ee826:
      (*(code *)pppppcVar7)(pppppppcVar8);
      unaff_r9 = unaff_r5;
      goto LAB_0c7ee064;
    }
    if (apppppppcStack_40 != (code ********)&UNK_0c8a50c1) {
      (*(code *)apppppppcStack_40)(unaff_r5);
      return;
    }
    if (unaff_r9 == (code *******)0x0) {
      return;
    }
    pppppcVar7 = (*unaff_r9)[5];
    if (pppppcVar7 != (code *****)&UNK_0c8a57fd) goto LAB_0c7ee47c;
    pppppppcVar1 = (code *******)unaff_r9[8];
    if (pppppppcVar1 == unaff_r9 + 4) {
      pppppcVar7 = (*pppppppcVar1)[4];
      if (pppppcVar7 == (code *****)&UNK_0c8a50c1) {
        check_update_snap_remaining(unaff_r9 + 6);
        goto LAB_0c7ee064;
      }
LAB_0c7eeb18:
      (*(code *)pppppcVar7)(pppppppcVar1);
      goto LAB_0c7ee064;
    }
    if (pppppppcVar1 == (code *******)0x0) goto LAB_0c7ee064;
    if ((*pppppppcVar1)[5] != (code *****)&UNK_0c8a57fd) {
      (*(code *)(*pppppppcVar1)[5])(pppppppcVar1);
      goto LAB_0c7ee064;
    }
    pppppppcVar8 = (code *******)pppppppcVar1[8];
    if (pppppppcVar8 == pppppppcVar1 + 4) {
      pppppcVar7 = (*pppppppcVar8)[4];
joined_r0x0c7eedf2:
      if (pppppcVar7 == (code *****)&UNK_0c8a50c1) {
        check_update_snap_remaining(pppppppcVar8 + 2);
      }
      else {
        (*(code *)pppppcVar7)(pppppppcVar8);
      }
    }
    else if (pppppppcVar8 != (code *******)0x0) {
      if ((*pppppppcVar8)[5] == (code *****)&UNK_0c8a57fd) {
        check_update_snap_remaining(pppppppcVar8 + 2);
        FUN_0c688864(pppppppcVar8,0x28);
      }
      else {
        (*(code *)(*pppppppcVar8)[5])(pppppppcVar8);
      }
    }
  }
  else {
    if (apppppppcStack_30[0] == (code *******)0x0) {
      return;
    }
    pppppcVar7 = (*apppppppcStack_30[0])[5];
    unaff_r9 = apppppppcStack_30[0];
    if (pppppcVar7 != (code *****)&UNK_0c8a57fd) {
LAB_0c7ee47c:
      (*(code *)pppppcVar7)(unaff_r9);
      return;
    }
    pppppppcVar8 = (code *******)apppppppcStack_30[0][8];
    unaff_r5 = apppppppcStack_30[0];
    if (pppppppcVar8 != apppppppcStack_30[0] + 4) {
      if (pppppppcVar8 == (code *******)0x0) goto LAB_0c7ee064;
      if ((*pppppppcVar8)[5] != (code *****)&UNK_0c8a57fd) {
        (*(code *)(*pppppppcVar8)[5])(pppppppcVar8);
        goto LAB_0c7ee064;
      }
      pppppppcVar1 = (code *******)pppppppcVar8[8];
      if (pppppppcVar1 == pppppppcVar8 + 4) {
        pppppcVar7 = (*pppppppcVar1)[4];
        if (pppppcVar7 == (code *****)&UNK_0c8a50c1) {
          pppppppcVar12 = (code *******)pppppppcVar1[8];
          if (pppppppcVar12 == pppppppcVar1 + 4) {
            pppppcVar7 = (*pppppppcVar12)[4];
            if (pppppcVar7 == (code *****)&UNK_0c8a50c1) {
              pppppppcVar1 = (code *******)pppppppcVar12[8];
              if (pppppppcVar1 == pppppppcVar12 + 4) {
                pppppcVar7 = (*pppppppcVar1)[4];
                if (pppppcVar7 != (code *****)&UNK_0c8a50c1) goto LAB_0c7eedc6;
                check_update_snap_remaining(pppppppcVar12 + 6);
              }
              else if (pppppppcVar1 != (code *******)0x0) {
                pppppcVar7 = (*pppppppcVar1)[5];
                if (pppppcVar7 != (code *****)&UNK_0c8a57fd) goto LAB_0c7ee940;
                check_update_snap_remaining(pppppppcVar1 + 2);
                FUN_0c688864(pppppppcVar1,0x28);
              }
            }
            else {
LAB_0c7eebb6:
              (*(code *)pppppcVar7)(pppppppcVar12);
            }
          }
          else if (pppppppcVar12 != (code *******)0x0) {
            pppppcVar7 = (*pppppppcVar12)[5];
            if (pppppcVar7 != (code *****)&UNK_0c8a57fd) goto LAB_0c7eebb6;
            pppppppcVar1 = (code *******)pppppppcVar12[8];
            if (pppppppcVar1 == pppppppcVar12 + 4) {
              if ((*pppppppcVar1)[4] == (code *****)&UNK_0c8a50c1) {
                check_update_snap_remaining(pppppppcVar12 + 6);
              }
              else {
                (*(code *)(*pppppppcVar1)[4])(pppppppcVar1);
              }
            }
            else if (pppppppcVar1 != (code *******)0x0) {
              if ((*pppppppcVar1)[5] == (code *****)&UNK_0c8a57fd) {
                pppppppcVar14 = (code *******)pppppppcVar1[8];
                if (pppppppcVar14 == pppppppcVar1 + 4) {
                  if ((*pppppppcVar14)[4] == (code *****)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pppppppcVar1 + 6);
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
                FUN_0c688864(pppppppcVar1,0x28);
              }
              else {
                (*(code *)(*pppppppcVar1)[5])(pppppppcVar1);
              }
            }
            FUN_0c688864(pppppppcVar12,0x28);
          }
        }
        else {
LAB_0c7ee986:
          (*(code *)pppppcVar7)(pppppppcVar1);
        }
      }
      else if (pppppppcVar1 != (code *******)0x0) {
        pppppcVar7 = (*pppppppcVar1)[5];
        if (pppppcVar7 == (code *****)&UNK_0c8a57fd) {
          pppppppcVar12 = (code *******)pppppppcVar1[8];
          if (pppppppcVar12 == pppppppcVar1 + 4) {
            pppppcVar7 = (*pppppppcVar12)[4];
            if (pppppcVar7 == (code *****)&UNK_0c8a50c1) {
              pppppppcVar14 = (code *******)pppppppcVar12[8];
              if (pppppppcVar14 == pppppppcVar12 + 4) {
                if ((*pppppppcVar14)[4] == (code *****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pppppppcVar12 + 6);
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
LAB_0c7eea62:
              (*(code *)pppppcVar7)(pppppppcVar12);
            }
          }
          else if (pppppppcVar12 != (code *******)0x0) {
            pppppcVar7 = (*pppppppcVar12)[5];
            if (pppppcVar7 != (code *****)&UNK_0c8a57fd) goto LAB_0c7eea62;
            pppppppcVar14 = (code *******)pppppppcVar12[8];
            if (pppppppcVar14 == pppppppcVar12 + 4) {
              if ((*pppppppcVar14)[4] == (code *****)&UNK_0c8a50c1) {
                check_update_snap_remaining(pppppppcVar12 + 6);
              }
              else {
                (*(code *)(*pppppppcVar14)[4])(pppppppcVar14);
              }
            }
            else if (pppppppcVar14 != (code *******)0x0) {
              if ((*pppppppcVar14)[5] == (code *****)&UNK_0c8a57fd) {
                pppppppcVar16 = (code *******)pppppppcVar14[8];
                if (pppppppcVar16 == pppppppcVar14 + 4) {
                  if ((*pppppppcVar16)[4] == (code *****)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pppppppcVar14 + 6);
                  }
                  else {
                    (*(code *)(*pppppppcVar16)[4])(pppppppcVar16);
                  }
                }
                else if (pppppppcVar16 != (code *******)0x0) {
                  if ((*pppppppcVar16)[5] == (code *****)&UNK_0c8a57fd) {
                    check_update_snap_remaining(pppppppcVar16 + 2);
                    FUN_0c688864(pppppppcVar16,0x28);
                  }
                  else {
                    (*(code *)(*pppppppcVar16)[5])(pppppppcVar16);
                  }
                }
                FUN_0c688864(pppppppcVar14,0x28);
              }
              else {
                (*(code *)(*pppppppcVar14)[5])(pppppppcVar14);
              }
            }
            FUN_0c688864(pppppppcVar12,0x28);
          }
LAB_0c7ee054:
          FUN_0c688864(pppppppcVar1,0x28);
        }
        else {
LAB_0c7ee940:
          (*(code *)pppppcVar7)(pppppppcVar1);
        }
      }
LAB_0c7ee05c:
      FUN_0c688864(pppppppcVar8,0x28);
      unaff_r9 = unaff_r5;
      goto LAB_0c7ee064;
    }
    pppppcVar7 = (*pppppppcVar8)[4];
    if (pppppcVar7 != (code *****)&UNK_0c8a50c1) goto LAB_0c7ee826;
    pppppppcVar1 = (code *******)pppppppcVar8[8];
    if (pppppppcVar1 == pppppppcVar8 + 4) {
      pppppcVar7 = (*pppppppcVar1)[4];
      if (pppppcVar7 != (code *****)&UNK_0c8a50c1) goto LAB_0c7eeb18;
      pppppppcVar12 = (code *******)pppppppcVar1[8];
      if (pppppppcVar12 == pppppppcVar1 + 4) {
        pppppcVar7 = (*pppppppcVar12)[4];
        if (pppppcVar7 == (code *****)&UNK_0c8a50c1) {
          check_update_snap_remaining(pppppppcVar8 + 10);
          goto LAB_0c7ee064;
        }
        goto LAB_0c7eede4;
      }
      if (pppppppcVar12 == (code *******)0x0) goto LAB_0c7ee064;
      pppppcVar7 = (*pppppppcVar12)[5];
      if (pppppcVar7 != (code *****)&UNK_0c8a57fd) goto LAB_0c7ee90e;
      goto LAB_0c7ee890;
    }
    if (pppppppcVar1 == (code *******)0x0) goto LAB_0c7ee064;
    if ((*pppppppcVar1)[5] != (code *****)&UNK_0c8a57fd) {
      (*(code *)(*pppppppcVar1)[5])(pppppppcVar1);
      goto LAB_0c7ee064;
    }
    pppppppcVar8 = (code *******)pppppppcVar1[8];
    if (pppppppcVar8 == pppppppcVar1 + 4) {
      pppppcVar7 = (*pppppppcVar8)[4];
      goto joined_r0x0c7eedf2;
    }
    if (pppppppcVar8 != (code *******)0x0) {
      if ((*pppppppcVar8)[5] == (code *****)&UNK_0c8a57fd) {
        pppppppcVar12 = (code *******)pppppppcVar8[8];
        if (pppppppcVar12 == pppppppcVar8 + 4) {
          if ((*pppppppcVar12)[4] == (code *****)&UNK_0c8a50c1) {
            check_update_snap_remaining(pppppppcVar8 + 6);
          }
          else {
            (*(code *)(*pppppppcVar12)[4])(pppppppcVar12);
          }
        }
        else if (pppppppcVar12 != (code *******)0x0) {
          if ((*pppppppcVar12)[5] == (code *****)&UNK_0c8a57fd) {
            check_update_snap_remaining(pppppppcVar12 + 2);
            FUN_0c688864(pppppppcVar12,0x28);
          }
          else {
            (*(code *)(*pppppppcVar12)[5])(pppppppcVar12);
          }
        }
        FUN_0c688864(pppppppcVar8,0x28);
      }
      else {
        (*(code *)(*pppppppcVar8)[5])(pppppppcVar8);
      }
    }
  }
  FUN_0c688864(pppppppcVar1,0x28);
LAB_0c7ee064:
  FUN_0c688864(unaff_r9,0x28);
  return;
}


