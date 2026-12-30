// FUN_0c7ea7f8 @ 0xc7ea7f8  (thumb)

undefined4 FUN_0c7ea7f8(int param_1)

{
  int *******pppppppiVar1;
  int ****ppppiVar2;
  int *****pppppiVar3;
  int *******pppppppiVar4;
  int ******ppppppiVar5;
  int *******unaff_r5;
  int *piVar6;
  code *pcVar7;
  int *******pppppppiVar8;
  int *******unaff_r9;
  int *******pppppppiVar9;
  int *******pppppppiVar10;
  int *****apppppiStack_40 [2];
  int *****pppppiStack_38;
  int ******appppppiStack_30 [2];
  int *****pppppiStack_28;
  
  piVar6 = *(int **)(param_1 + 8);
  pppppppiVar1 = *(int ********)(param_1 + 0x20);
  pcVar7 = *(code **)(*piVar6 + 0x50);
  appppppiStack_30[0] = (int ******)pppppppiVar1;
  if (pppppppiVar1 != (int *******)0x0) {
    if (pppppppiVar1 == (int *******)(param_1 + 0x10)) {
      appppppiStack_30[0] = apppppiStack_40;
      if ((*pppppppiVar1)[3] == (int *****)&UNK_0c8a4889) {
        pppppiStack_38 = (int *****)pppppppiVar1[2];
        pppppppiVar4 = (int *******)pppppppiVar1[8];
        apppppiStack_40[0] = (int *****)0x2cda6d18;
        if (pppppppiVar4 == (int *******)0x0) {
          unaff_r5 = (int *******)0x0;
        }
        else if (pppppppiVar4 == pppppppiVar1 + 4) {
          unaff_r5 = appppppiStack_30;
          if ((*pppppppiVar4)[3] == (int *****)&UNK_0c8a4889) {
            appppppiStack_30[0] = (int ******)0x2cda6d18;
            pppppiStack_28 = (int *****)pppppppiVar4[2];
            pppppppiVar8 = (int *******)pppppppiVar4[8];
            if (pppppppiVar8 == (int *******)0x0) {
              unaff_r9 = (int *******)0x0;
            }
            else if (pppppppiVar8 == pppppppiVar4 + 4) {
              unaff_r9 = (int *******)&stack0xffffffe0;
              if ((*pppppppiVar8)[3] == (int *****)&UNK_0c8a4889) {
                unaff_r5 = (int *******)0x2cda6d18;
                FUN_0c7eb64c(&stack0xffffffe8,pppppppiVar1 + 10);
              }
              else {
                (*(code *)(*pppppppiVar8)[3])(pppppppiVar8);
              }
            }
            else if ((*pppppppiVar8)[2] == (int *****)&UNK_0c8a3d61) {
              unaff_r9 = (int *******)FUN_0c689664(0x28);
              if (unaff_r9 != (int *******)0x0) {
                *unaff_r9 = (int ******)0x2cda6d18;
                unaff_r9[2] = pppppppiVar8[2];
                pppppppiVar1 = (int *******)pppppppiVar8[8];
                if (pppppppiVar1 == (int *******)0x0) {
                  unaff_r9[8] = (int ******)0x0;
                }
                else if (pppppppiVar1 == pppppppiVar8 + 4) {
                  unaff_r9[8] = (int ******)(unaff_r9 + 4);
                  if ((*pppppppiVar1)[3] == (int *****)&UNK_0c8a4889) {
                    unaff_r9[4] = (int ******)0x2cda6d18;
                    FUN_0c7eb64c(unaff_r9 + 6,pppppppiVar8 + 6);
                  }
                  else {
                    (*(code *)(*pppppppiVar1)[3])(pppppppiVar1,unaff_r9 + 4);
                  }
                }
                else {
                  if ((*pppppppiVar1)[2] == (int *****)&UNK_0c8a3d61) {
                    ppppppiVar5 = (int ******)FUN_0c689664(0x28);
                    if (ppppppiVar5 != (int ******)0x0) {
                      *ppppppiVar5 = (int *****)0x2cda6d18;
                      ppppppiVar5[2] = (int *****)pppppppiVar1[2];
                      pppppppiVar4 = (int *******)pppppppiVar1[8];
                      if (pppppppiVar4 == (int *******)0x0) {
                        ppppppiVar5[8] = (int *****)0x0;
                      }
                      else if (pppppppiVar4 == pppppppiVar1 + 4) {
                        ppppppiVar5[8] = (int *****)(ppppppiVar5 + 4);
                        if ((*pppppppiVar4)[3] == (int *****)&UNK_0c8a4889) {
                          ppppppiVar5[4] = (int *****)0x2cda6d18;
                          FUN_0c7eb64c(ppppppiVar5 + 6,pppppppiVar1 + 6);
                        }
                        else {
                          (*(code *)(*pppppppiVar4)[3])(pppppppiVar4,ppppppiVar5 + 4);
                        }
                      }
                      else {
                        if ((*pppppppiVar4)[2] == (int *****)&UNK_0c8a3d61) {
                          pppppiVar3 = (int *****)FUN_0c689664(0x28);
                          if (pppppiVar3 != (int *****)0x0) {
                            *pppppiVar3 = (int ****)0x2cda6d18;
                            FUN_0c7eb64c(pppppiVar3 + 2,pppppppiVar4 + 2);
                          }
                        }
                        else {
                          pppppiVar3 = (int *****)(*(code *)(*pppppppiVar4)[2])(pppppppiVar4);
                        }
                        ppppppiVar5[8] = pppppiVar3;
                      }
                    }
                  }
                  else {
                    ppppppiVar5 = (int ******)(*(code *)(*pppppppiVar1)[2])(pppppppiVar1);
                  }
                  unaff_r9[8] = ppppppiVar5;
                }
              }
            }
            else {
              unaff_r9 = (int *******)(*(code *)(*pppppppiVar8)[2])(pppppppiVar8);
            }
          }
          else {
            (*(code *)(*pppppppiVar4)[3])(pppppppiVar4,unaff_r5);
          }
        }
        else if ((*pppppppiVar4)[2] == (int *****)&UNK_0c8a3d61) {
          unaff_r5 = (int *******)FUN_0c689664(0x28);
          if (unaff_r5 != (int *******)0x0) {
            *unaff_r5 = (int ******)0x2cda6d18;
            unaff_r5[2] = pppppppiVar4[2];
            pppppppiVar1 = (int *******)pppppppiVar4[8];
            if (pppppppiVar1 == (int *******)0x0) {
              unaff_r5[8] = (int ******)0x0;
            }
            else if (pppppppiVar1 == pppppppiVar4 + 4) {
              unaff_r5[8] = (int ******)(unaff_r5 + 4);
              if ((*pppppppiVar1)[3] == (int *****)&UNK_0c8a4889) {
                unaff_r5[4] = (int ******)0x2cda6d18;
                unaff_r5[6] = pppppppiVar1[2];
                pppppppiVar4 = (int *******)pppppppiVar1[8];
                if (pppppppiVar4 == (int *******)0x0) {
                  unaff_r5[0xc] = (int ******)0x0;
                }
                else if (pppppppiVar4 == pppppppiVar1 + 4) {
                  unaff_r5[0xc] = (int ******)(unaff_r5 + 8);
                  if ((*pppppppiVar4)[3] == (int *****)&UNK_0c8a4889) {
                    unaff_r5[8] = (int ******)0x2cda6d18;
                    FUN_0c7eb64c(unaff_r5 + 10,pppppppiVar1 + 6);
                  }
                  else {
                    (*(code *)(*pppppppiVar4)[3])(pppppppiVar4,unaff_r5 + 8);
                  }
                }
                else {
                  if ((*pppppppiVar4)[2] == (int *****)&UNK_0c8a3d61) {
                    ppppppiVar5 = (int ******)FUN_0c689664(0x28);
                    if (ppppppiVar5 != (int ******)0x0) {
                      *ppppppiVar5 = (int *****)0x2cda6d18;
                      ppppppiVar5[2] = (int *****)pppppppiVar4[2];
                      pppppppiVar1 = (int *******)pppppppiVar4[8];
                      if (pppppppiVar1 == (int *******)0x0) {
                        ppppppiVar5[8] = (int *****)0x0;
                      }
                      else if (pppppppiVar1 == pppppppiVar4 + 4) {
                        ppppppiVar5[8] = (int *****)(ppppppiVar5 + 4);
                        if ((*pppppppiVar1)[3] == (int *****)&UNK_0c8a4889) {
                          ppppppiVar5[4] = (int *****)0x2cda6d18;
                          FUN_0c7eb64c(ppppppiVar5 + 6,pppppppiVar4 + 6);
                        }
                        else {
                          (*(code *)(*pppppppiVar1)[3])(pppppppiVar1,ppppppiVar5 + 4);
                        }
                      }
                      else {
                        if ((*pppppppiVar1)[2] == (int *****)&UNK_0c8a3d61) {
                          pppppiVar3 = (int *****)FUN_0c689664(0x28);
                          if (pppppiVar3 != (int *****)0x0) {
                            *pppppiVar3 = (int ****)0x2cda6d18;
                            pppppiVar3[2] = (int ****)pppppppiVar1[2];
                            pppppppiVar8 = (int *******)pppppppiVar1[8];
                            pppppppiVar4 = pppppppiVar8;
                            if (pppppppiVar8 != (int *******)0x0) {
                              if (pppppppiVar8 == pppppppiVar1 + 4) {
                                pppppiVar3[8] = (int ****)(pppppiVar3 + 4);
                                if ((*pppppppiVar8)[3] == (int *****)&UNK_0c8a4889) {
                                  pppppiVar3[4] = (int ****)0x2cda6d18;
                                  FUN_0c7eb64c(pppppiVar3 + 6,pppppppiVar8 + 2);
                                }
                                else {
                                  (*(code *)(*pppppppiVar8)[3])(pppppppiVar8,pppppiVar3 + 4);
                                }
                                goto LAB_0c7eb04a;
                              }
                              if ((*pppppppiVar8)[2] == (int *****)&UNK_0c8a3d61) {
                                pppppppiVar4 = (int *******)FUN_0c689664(0x28);
                                if (pppppppiVar4 != (int *******)0x0) {
                                  *pppppppiVar4 = (int ******)0x2cda6d18;
                                  FUN_0c7eb64c(pppppppiVar4 + 2,pppppppiVar8 + 2);
                                }
                              }
                              else {
                                pppppppiVar4 = (int *******)
                                               (*(code *)(*pppppppiVar8)[2])(pppppppiVar8);
                              }
                            }
                            pppppiVar3[8] = (int ****)pppppppiVar4;
                          }
                        }
                        else {
                          pppppiVar3 = (int *****)(*(code *)(*pppppppiVar1)[2])(pppppppiVar1);
                        }
LAB_0c7eb04a:
                        ppppppiVar5[8] = pppppiVar3;
                      }
                    }
                  }
                  else {
                    ppppppiVar5 = (int ******)(*(code *)(*pppppppiVar4)[2])(pppppppiVar4);
                  }
                  unaff_r5[0xc] = ppppppiVar5;
                }
              }
              else {
                (*(code *)(*pppppppiVar1)[3])(pppppppiVar1,unaff_r5 + 4);
              }
            }
            else {
              if ((*pppppppiVar1)[2] == (int *****)&UNK_0c8a3d61) {
                ppppppiVar5 = (int ******)FUN_0c689664(0x28);
                if (ppppppiVar5 != (int ******)0x0) {
                  *ppppppiVar5 = (int *****)0x2cda6d18;
                  ppppppiVar5[2] = (int *****)pppppppiVar1[2];
                  pppppppiVar4 = (int *******)pppppppiVar1[8];
                  if (pppppppiVar4 == (int *******)0x0) {
                    ppppppiVar5[8] = (int *****)0x0;
                  }
                  else if (pppppppiVar4 == pppppppiVar1 + 4) {
                    ppppppiVar5[8] = (int *****)(ppppppiVar5 + 4);
                    if ((*pppppppiVar4)[3] == (int *****)&UNK_0c8a4889) {
                      ppppppiVar5[4] = (int *****)0x2cda6d18;
                      FUN_0c7eb64c(ppppppiVar5 + 6,pppppppiVar1 + 6);
                    }
                    else {
                      (*(code *)(*pppppppiVar4)[3])(pppppppiVar4,ppppppiVar5 + 4);
                    }
                  }
                  else {
                    if ((*pppppppiVar4)[2] == (int *****)&UNK_0c8a3d61) {
                      pppppiVar3 = (int *****)FUN_0c689664(0x28);
                      if (pppppiVar3 != (int *****)0x0) {
                        *pppppiVar3 = (int ****)0x2cda6d18;
                        pppppiVar3[2] = (int ****)pppppppiVar4[2];
                        pppppppiVar1 = (int *******)pppppppiVar4[8];
                        if (pppppppiVar1 == (int *******)0x0) {
                          pppppiVar3[8] = (int ****)0x0;
                        }
                        else if (pppppppiVar1 == pppppppiVar4 + 4) {
                          pppppiVar3[8] = (int ****)(pppppiVar3 + 4);
                          if ((*pppppppiVar1)[3] == (int *****)&UNK_0c8a4889) {
                            pppppiVar3[4] = (int ****)0x2cda6d18;
                            FUN_0c7eb64c(pppppiVar3 + 6,pppppppiVar4 + 6);
                          }
                          else {
                            (*(code *)(*pppppppiVar1)[3])(pppppppiVar1,pppppiVar3 + 4);
                          }
                        }
                        else {
                          if ((*pppppppiVar1)[2] == (int *****)&UNK_0c8a3d61) {
                            ppppiVar2 = (int ****)FUN_0c689664(0x28);
                            if (ppppiVar2 != (int ****)0x0) {
                              *ppppiVar2 = (int ***)0x2cda6d18;
                              FUN_0c7eb64c(ppppiVar2 + 2,pppppppiVar1 + 2);
                            }
                          }
                          else {
                            ppppiVar2 = (int ****)(*(code *)(*pppppppiVar1)[2])(pppppppiVar1);
                          }
                          pppppiVar3[8] = ppppiVar2;
                        }
                      }
                    }
                    else {
                      pppppiVar3 = (int *****)(*(code *)(*pppppppiVar4)[2])(pppppppiVar4);
                    }
                    ppppppiVar5[8] = pppppiVar3;
                  }
                }
              }
              else {
                ppppppiVar5 = (int ******)(*(code *)(*pppppppiVar1)[2])(pppppppiVar1);
              }
              unaff_r5[8] = ppppppiVar5;
            }
          }
        }
        else {
          unaff_r5 = (int *******)(*(code *)(*pppppppiVar4)[2])(pppppppiVar4);
        }
      }
      else {
        (*(code *)(*pppppppiVar1)[3])(pppppppiVar1,appppppiStack_30[0]);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    (*pcVar7)(piVar6,apppppiStack_40);
    if (appppppiStack_30[0] != apppppiStack_40) goto LAB_0c7ea830;
LAB_0c7eaa4c:
    ppppppiVar5 = apppppiStack_40;
    if (apppppiStack_40[0][4] != (int ****)&UNK_0c8a50c1) {
      (*(code *)apppppiStack_40[0][4])(ppppppiVar5);
      return 0;
    }
    if (unaff_r5 == appppppiStack_30) {
      if (ppppppiVar5 != (int ******)&UNK_0c8a50c1) goto LAB_0c7eadd0;
      if (unaff_r9 == (int *******)0x0) {
        return 0;
      }
      if ((*unaff_r9)[5] != (int *****)&UNK_0c8a57fd) {
        (*(code *)(*unaff_r9)[5])(unaff_r9);
        return 0;
      }
      pppppppiVar1 = (int *******)unaff_r9[8];
      if (pppppppiVar1 == unaff_r9 + 4) {
        pppppiVar3 = (*pppppppiVar1)[4];
        if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
          check_update_snap_remaining(unaff_r9 + 6);
          goto LAB_0c7ea904;
        }
LAB_0c7eb1b4:
        (*(code *)pppppiVar3)(pppppppiVar1);
        goto LAB_0c7ea904;
      }
      if (pppppppiVar1 == (int *******)0x0) goto LAB_0c7ea904;
      pppppiVar3 = (*pppppppiVar1)[5];
      if (pppppiVar3 != (int *****)&UNK_0c8a57fd) goto LAB_0c7eaf60;
      pppppppiVar4 = (int *******)pppppppiVar1[8];
      if (pppppppiVar4 == pppppppiVar1 + 4) {
        if ((*pppppppiVar4)[4] == (int *****)&UNK_0c8a50c1) {
          check_update_snap_remaining(pppppppiVar4 + 2);
        }
        else {
          (*(code *)(*pppppppiVar4)[4])(pppppppiVar4);
        }
      }
      else if (pppppppiVar4 != (int *******)0x0) {
        if ((*pppppppiVar4)[5] == (int *****)&UNK_0c8a57fd) {
          check_update_snap_remaining(pppppppiVar4 + 2);
          FUN_0c688864(pppppppiVar4,0x28);
        }
        else {
          (*(code *)(*pppppppiVar4)[5])(pppppppiVar4);
        }
      }
    }
    else {
      if (unaff_r5 == (int *******)0x0) {
        return 0;
      }
      ppppppiVar5 = (int ******)(*unaff_r5)[5];
      if (ppppppiVar5 != (int ******)&UNK_0c8a57fd) {
LAB_0c7eadd0:
        (*(code *)ppppppiVar5)(unaff_r5);
        return 0;
      }
      pppppppiVar4 = (int *******)unaff_r5[8];
      unaff_r9 = unaff_r5;
      if (pppppppiVar4 != unaff_r5 + 4) {
        if (pppppppiVar4 == (int *******)0x0) goto LAB_0c7ea904;
        pppppiVar3 = (*pppppppiVar4)[5];
        if (pppppiVar3 != (int *****)&UNK_0c8a57fd) goto LAB_0c7eadd6;
        pppppppiVar1 = (int *******)pppppppiVar4[8];
        if (pppppppiVar1 == pppppppiVar4 + 4) {
          pppppiVar3 = (*pppppppiVar1)[4];
          if (pppppiVar3 != (int *****)&UNK_0c8a50c1) goto LAB_0c7eaf6e;
          pppppppiVar8 = (int *******)pppppppiVar1[8];
          if (pppppppiVar8 != pppppppiVar1 + 4) goto LAB_0c7eac74;
          pppppiVar3 = (*pppppppiVar8)[4];
          if (pppppiVar3 != (int *****)&UNK_0c8a50c1) goto LAB_0c7eb064;
          pppppppiVar9 = (int *******)pppppppiVar8[8];
          if (pppppppiVar9 == pppppppiVar8 + 4) {
            if ((*pppppppiVar9)[4] == (int *****)&UNK_0c8a50c1) {
              check_update_snap_remaining(pppppppiVar1 + 10);
            }
            else {
              (*(code *)(*pppppppiVar9)[4])(pppppppiVar9);
            }
          }
          else if (pppppppiVar9 != (int *******)0x0) {
            if ((*pppppppiVar9)[5] == (int *****)&UNK_0c8a57fd) {
              check_update_snap_remaining(pppppppiVar9 + 2);
              FUN_0c688864(pppppppiVar9,0x28);
            }
            else {
              (*(code *)(*pppppppiVar9)[5])(pppppppiVar9);
            }
          }
        }
        else {
LAB_0c7eaa9c:
          if (pppppppiVar1 != (int *******)0x0) {
            pppppiVar3 = (*pppppppiVar1)[5];
            if (pppppiVar3 == (int *****)&UNK_0c8a57fd) {
              pppppppiVar8 = (int *******)pppppppiVar1[8];
              if (pppppppiVar8 == pppppppiVar1 + 4) {
                if ((*pppppppiVar8)[4] == (int *****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pppppppiVar1 + 6);
                }
                else {
                  (*(code *)(*pppppppiVar8)[4])(pppppppiVar8);
                }
              }
              else if (pppppppiVar8 != (int *******)0x0) {
                pppppiVar3 = (*pppppppiVar8)[5];
                if (pppppiVar3 != (int *****)&UNK_0c8a57fd) goto LAB_0c7eb054;
                check_update_snap_remaining(pppppppiVar8 + 2);
                FUN_0c688864(pppppppiVar8,0x28);
              }
              goto LAB_0c7ea8f4;
            }
LAB_0c7eaf6e:
            (*(code *)pppppiVar3)(pppppppiVar1);
          }
        }
LAB_0c7ea8fc:
        FUN_0c688864(pppppppiVar4,0x28);
        unaff_r9 = unaff_r5;
        goto LAB_0c7ea904;
      }
      if ((*pppppppiVar4)[4] != (int *****)&UNK_0c8a50c1) {
        (*(code *)(*pppppppiVar4)[4])(pppppppiVar4);
        goto LAB_0c7ea904;
      }
      pppppppiVar1 = (int *******)pppppppiVar4[8];
      if (pppppppiVar1 == pppppppiVar4 + 4) {
        pppppiVar3 = (*pppppppiVar1)[4];
        if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
          check_update_snap_remaining(unaff_r5 + 10);
          goto LAB_0c7ea904;
        }
        goto LAB_0c7eb1b4;
      }
      if (pppppppiVar1 == (int *******)0x0) goto LAB_0c7ea904;
      pppppiVar3 = (*pppppppiVar1)[5];
      if (pppppiVar3 != (int *****)&UNK_0c8a57fd) goto LAB_0c7eaf60;
      pppppppiVar4 = (int *******)pppppppiVar1[8];
      if (pppppppiVar4 == pppppppiVar1 + 4) {
        pppppiVar3 = (*pppppppiVar4)[4];
        if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
          pppppppiVar8 = (int *******)pppppppiVar4[8];
          if (pppppppiVar8 == pppppppiVar4 + 4) {
            pppppiVar3 = (*pppppppiVar8)[4];
            if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
              check_update_snap_remaining(pppppppiVar1 + 10);
              goto LAB_0c7eab52;
            }
            goto LAB_0c7eb358;
          }
          goto LAB_0c7eacfa;
        }
        goto LAB_0c7eb05e;
      }
LAB_0c7eab8e:
      unaff_r9 = unaff_r5;
      if (pppppppiVar4 != (int *******)0x0) {
        pppppiVar3 = (*pppppppiVar4)[5];
        if (pppppiVar3 != (int *****)&UNK_0c8a57fd) goto LAB_0c7eb05e;
        pppppppiVar8 = (int *******)pppppppiVar4[8];
        if (pppppppiVar8 == pppppppiVar4 + 4) {
          if ((*pppppppiVar8)[4] == (int *****)&UNK_0c8a50c1) {
            check_update_snap_remaining(pppppppiVar4 + 6);
          }
          else {
            (*(code *)(*pppppppiVar8)[4])(pppppppiVar8);
          }
        }
        else if (pppppppiVar8 != (int *******)0x0) {
          if ((*pppppppiVar8)[5] == (int *****)&UNK_0c8a57fd) {
            pppppppiVar9 = (int *******)pppppppiVar8[8];
            if (pppppppiVar9 == pppppppiVar8 + 4) {
              if ((*pppppppiVar9)[4] == (int *****)&UNK_0c8a50c1) {
                check_update_snap_remaining(pppppppiVar8 + 6);
              }
              else {
                (*(code *)(*pppppppiVar9)[4])(pppppppiVar9);
              }
            }
            else if (pppppppiVar9 != (int *******)0x0) {
              if ((*pppppppiVar9)[5] == (int *****)&UNK_0c8a57fd) {
                check_update_snap_remaining(pppppppiVar9 + 2);
                FUN_0c688864(pppppppiVar9,0x28);
              }
              else {
                (*(code *)(*pppppppiVar9)[5])(pppppppiVar9);
              }
            }
            FUN_0c688864(pppppppiVar8,0x28);
          }
          else {
            (*(code *)(*pppppppiVar8)[5])(pppppppiVar8);
          }
        }
        FUN_0c688864(pppppppiVar4,0x28);
      }
    }
LAB_0c7eab52:
    FUN_0c688864(pppppppiVar1,0x28);
    goto LAB_0c7ea904;
  }
  (*pcVar7)(piVar6,apppppiStack_40);
  if (appppppiStack_30[0] == apppppiStack_40) goto LAB_0c7eaa4c;
LAB_0c7ea830:
  unaff_r5 = (int *******)appppppiStack_30[0];
  if ((int *******)appppppiStack_30[0] == (int *******)0x0) {
    return 0;
  }
  if ((*appppppiStack_30[0])[5] != (int ****)&UNK_0c8a57fd) {
    (*(code *)(*appppppiStack_30[0])[5])(appppppiStack_30[0]);
    return 0;
  }
  pppppppiVar4 = (int *******)appppppiStack_30[0][8];
  unaff_r9 = unaff_r5;
  if (pppppppiVar4 != (int *******)(appppppiStack_30[0] + 4)) {
    if (pppppppiVar4 == (int *******)0x0) goto LAB_0c7ea904;
    if ((*pppppppiVar4)[5] != (int *****)&UNK_0c8a57fd) {
      (*(code *)(*pppppppiVar4)[5])(pppppppiVar4);
      goto LAB_0c7ea904;
    }
    pppppppiVar1 = (int *******)pppppppiVar4[8];
    if (pppppppiVar1 == pppppppiVar4 + 4) {
      pppppiVar3 = (*pppppppiVar1)[4];
      if (pppppiVar3 != (int *****)&UNK_0c8a50c1) goto LAB_0c7eaf6e;
      pppppppiVar8 = (int *******)pppppppiVar1[8];
      if (pppppppiVar8 == pppppppiVar1 + 4) {
        pppppiVar3 = (*pppppppiVar8)[4];
        if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
          pppppppiVar1 = (int *******)pppppppiVar8[8];
          if (pppppppiVar1 == pppppppiVar8 + 4) {
            pppppiVar3 = (*pppppppiVar1)[4];
            if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
              check_update_snap_remaining(pppppppiVar8 + 6);
            }
            else {
LAB_0c7eb302:
              (*(code *)pppppiVar3)(pppppppiVar1);
            }
          }
          else if (pppppppiVar1 != (int *******)0x0) {
            pppppiVar3 = (*pppppppiVar1)[5];
            if (pppppiVar3 != (int *****)&UNK_0c8a57fd) goto LAB_0c7eaf74;
            check_update_snap_remaining(pppppppiVar1 + 2);
            FUN_0c688864(pppppppiVar1,0x28);
          }
        }
        else {
LAB_0c7eb064:
          (*(code *)pppppiVar3)(pppppppiVar8);
        }
      }
      else {
LAB_0c7eac74:
        if (pppppppiVar8 != (int *******)0x0) {
          pppppiVar3 = (*pppppppiVar8)[5];
          if (pppppiVar3 != (int *****)&UNK_0c8a57fd) goto LAB_0c7eb064;
          pppppppiVar1 = (int *******)pppppppiVar8[8];
          if (pppppppiVar1 == pppppppiVar8 + 4) {
            if ((*pppppppiVar1)[4] == (int *****)&UNK_0c8a50c1) {
              check_update_snap_remaining(pppppppiVar8 + 6);
            }
            else {
              (*(code *)(*pppppppiVar1)[4])(pppppppiVar1);
            }
          }
          else if (pppppppiVar1 != (int *******)0x0) {
            if ((*pppppppiVar1)[5] == (int *****)&UNK_0c8a57fd) {
              pppppppiVar9 = (int *******)pppppppiVar1[8];
              if (pppppppiVar9 == pppppppiVar1 + 4) {
                if ((*pppppppiVar9)[4] == (int *****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pppppppiVar1 + 6);
                }
                else {
                  (*(code *)(*pppppppiVar9)[4])(pppppppiVar9);
                }
              }
              else if (pppppppiVar9 != (int *******)0x0) {
                if ((*pppppppiVar9)[5] == (int *****)&UNK_0c8a57fd) {
                  check_update_snap_remaining(pppppppiVar9 + 2);
                  FUN_0c688864(pppppppiVar9,0x28);
                }
                else {
                  (*(code *)(*pppppppiVar9)[5])(pppppppiVar9);
                }
              }
              FUN_0c688864(pppppppiVar1,0x28);
            }
            else {
              (*(code *)(*pppppppiVar1)[5])(pppppppiVar1);
            }
          }
          FUN_0c688864(pppppppiVar8,0x28);
        }
      }
    }
    else if (pppppppiVar1 != (int *******)0x0) {
      pppppiVar3 = (*pppppppiVar1)[5];
      if (pppppiVar3 == (int *****)&UNK_0c8a57fd) {
        pppppppiVar8 = (int *******)pppppppiVar1[8];
        if (pppppppiVar8 == pppppppiVar1 + 4) {
          pppppiVar3 = (*pppppppiVar8)[4];
          if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
            pppppppiVar9 = (int *******)pppppppiVar8[8];
            if (pppppppiVar9 == pppppppiVar8 + 4) {
              if ((*pppppppiVar9)[4] == (int *****)&UNK_0c8a50c1) {
                check_update_snap_remaining(pppppppiVar8 + 6);
              }
              else {
                (*(code *)(*pppppppiVar9)[4])(pppppppiVar9);
              }
            }
            else if (pppppppiVar9 != (int *******)0x0) {
              if ((*pppppppiVar9)[5] == (int *****)&UNK_0c8a57fd) {
                check_update_snap_remaining(pppppppiVar9 + 2);
                FUN_0c688864(pppppppiVar9,0x28);
              }
              else {
                (*(code *)(*pppppppiVar9)[5])(pppppppiVar9);
              }
            }
          }
          else {
LAB_0c7eb054:
            (*(code *)pppppiVar3)(pppppppiVar8);
          }
        }
        else if (pppppppiVar8 != (int *******)0x0) {
          pppppiVar3 = (*pppppppiVar8)[5];
          if (pppppiVar3 != (int *****)&UNK_0c8a57fd) goto LAB_0c7eb054;
          pppppppiVar9 = (int *******)pppppppiVar8[8];
          if (pppppppiVar9 == pppppppiVar8 + 4) {
            if ((*pppppppiVar9)[4] == (int *****)&UNK_0c8a50c1) {
              check_update_snap_remaining(pppppppiVar8 + 6);
            }
            else {
              (*(code *)(*pppppppiVar9)[4])(pppppppiVar9);
            }
          }
          else if (pppppppiVar9 != (int *******)0x0) {
            if ((*pppppppiVar9)[5] == (int *****)&UNK_0c8a57fd) {
              pppppppiVar10 = (int *******)pppppppiVar9[8];
              if (pppppppiVar10 == pppppppiVar9 + 4) {
                if ((*pppppppiVar10)[4] == (int *****)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pppppppiVar9 + 6);
                }
                else {
                  (*(code *)(*pppppppiVar10)[4])(pppppppiVar10);
                }
              }
              else if (pppppppiVar10 != (int *******)0x0) {
                if ((*pppppppiVar10)[5] == (int *****)&UNK_0c8a57fd) {
                  check_update_snap_remaining(pppppppiVar10 + 2);
                  FUN_0c688864(pppppppiVar10,0x28);
                }
                else {
                  (*(code *)(*pppppppiVar10)[5])(pppppppiVar10);
                }
              }
              FUN_0c688864(pppppppiVar9,0x28);
            }
            else {
              (*(code *)(*pppppppiVar9)[5])(pppppppiVar9);
            }
          }
          FUN_0c688864(pppppppiVar8,0x28);
        }
LAB_0c7ea8f4:
        FUN_0c688864(pppppppiVar1,0x28);
      }
      else {
LAB_0c7eaf74:
        (*(code *)pppppiVar3)(pppppppiVar1);
      }
    }
    goto LAB_0c7ea8fc;
  }
  pppppiVar3 = (*pppppppiVar4)[4];
  if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
    pppppppiVar1 = (int *******)pppppppiVar4[8];
    if (pppppppiVar1 == pppppppiVar4 + 4) {
      pppppiVar3 = (*pppppppiVar1)[4];
      if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
        pppppppiVar4 = (int *******)pppppppiVar1[8];
        if (pppppppiVar4 == pppppppiVar1 + 4) {
          pppppiVar3 = (*pppppppiVar4)[4];
          if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
            pppppppiVar1 = (int *******)pppppppiVar4[8];
            if (pppppppiVar1 != pppppppiVar4 + 4) {
              if (pppppppiVar1 != (int *******)0x0) {
                if ((*pppppppiVar1)[5] == (int *****)&UNK_0c8a57fd) {
                  check_update_snap_remaining(pppppppiVar1 + 2);
                  FUN_0c688864(pppppppiVar1,0x28);
                }
                else {
                  (*(code *)(*pppppppiVar1)[5])(pppppppiVar1);
                }
              }
              goto LAB_0c7ea904;
            }
            pppppiVar3 = (*pppppppiVar1)[4];
            if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
              check_update_snap_remaining(pppppppiVar1 + 2);
              goto LAB_0c7ea904;
            }
            goto LAB_0c7eb1b4;
          }
        }
        else {
          if (pppppppiVar4 == (int *******)0x0) goto LAB_0c7ea904;
          pppppiVar3 = (*pppppppiVar4)[5];
          if (pppppiVar3 == (int *****)&UNK_0c8a57fd) {
            pppppppiVar1 = (int *******)pppppppiVar4[8];
            if (pppppppiVar1 != pppppppiVar4 + 4) goto LAB_0c7eaa9c;
            pppppiVar3 = (*pppppppiVar1)[4];
            if (pppppiVar3 != (int *****)&UNK_0c8a50c1) goto LAB_0c7eb302;
            check_update_snap_remaining(pppppppiVar4 + 6);
            goto LAB_0c7ea8fc;
          }
        }
        goto LAB_0c7eadd6;
      }
    }
    else {
      if (pppppppiVar1 == (int *******)0x0) goto LAB_0c7ea904;
      pppppiVar3 = (*pppppppiVar1)[5];
      if (pppppiVar3 == (int *****)&UNK_0c8a57fd) {
        pppppppiVar4 = (int *******)pppppppiVar1[8];
        if (pppppppiVar4 != pppppppiVar1 + 4) goto LAB_0c7eab8e;
        pppppiVar3 = (*pppppppiVar4)[4];
        if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
          pppppppiVar8 = (int *******)pppppppiVar4[8];
          if (pppppppiVar8 == pppppppiVar4 + 4) {
            pppppiVar3 = (*pppppppiVar8)[4];
            if (pppppiVar3 == (int *****)&UNK_0c8a50c1) {
              check_update_snap_remaining(pppppppiVar4 + 6);
            }
            else {
LAB_0c7eb358:
              (*(code *)pppppiVar3)(pppppppiVar8);
              unaff_r9 = unaff_r5;
            }
          }
          else {
LAB_0c7eacfa:
            unaff_r9 = unaff_r5;
            if (pppppppiVar8 != (int *******)0x0) {
              if ((*pppppppiVar8)[5] == (int *****)&UNK_0c8a57fd) {
                check_update_snap_remaining(pppppppiVar8 + 2);
                FUN_0c688864(pppppppiVar8,0x28);
              }
              else {
                (*(code *)(*pppppppiVar8)[5])(pppppppiVar8);
              }
            }
          }
          goto LAB_0c7eab52;
        }
LAB_0c7eb05e:
        (*(code *)pppppiVar3)(pppppppiVar4);
        unaff_r9 = unaff_r5;
        goto LAB_0c7eab52;
      }
    }
LAB_0c7eaf60:
    (*(code *)pppppiVar3)(pppppppiVar1);
  }
  else {
LAB_0c7eadd6:
    (*(code *)pppppiVar3)(pppppppiVar4);
    unaff_r9 = unaff_r5;
  }
LAB_0c7ea904:
  FUN_0c688864(unaff_r9,0x28);
  return 0;
}


