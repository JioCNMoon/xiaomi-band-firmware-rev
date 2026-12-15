// FUN_0c942b38 @ 0xc942b38  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c942b38(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  float fVar28;
  undefined8 uVar29;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_70;
  int iStack_6c;
  uint auStack_68 [2];
  int aiStack_60 [6];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  uVar11 = FUN_0ca40af8(param_1,0);
  switch(uVar11) {
  case 2:
    func_0x0c596e18(&iStack_70,0,0x50);
    iVar13 = FUN_0ca40c7c(&iStack_70,param_1);
    if (iVar13 != 0) {
      iVar13 = FUN_0c9375c4();
      if (iStack_3c == 0) {
        fVar28 = NAN;
      }
      else {
        fVar28 = (float)(longlong)iStack_40 / (float)(longlong)iStack_3c;
      }
      *(float *)(iVar13 + 0x18) = fVar28;
      if (iStack_30 == 0) {
        fVar28 = NAN;
      }
      else {
        fVar28 = (float)(longlong)iStack_34 / (float)(longlong)iStack_30;
      }
      *(float *)(iVar13 + 0x1c) = fVar28;
      puVar10 = _FUN_0c942de8;
      if (iStack_44 == 0) {
        fVar28 = NAN;
      }
      else {
        fVar28 = (float)(longlong)iStack_48 / (float)(longlong)iStack_44;
      }
      *(float *)(iVar13 + 0x28) = fVar28;
      uVar14 = *puVar10;
      *(int *)(iVar13 + 0x3c) = aiStack_60[5];
      *puVar10 = uVar14 | 1;
    }
    break;
  default:
    iVar13 = FUN_0ca40360(param_1,0x2cd5055c,&iStack_70);
    if ((iVar13 != 0) && (iVar13 = FUN_0ca4eea8(&iStack_70,0x2cce373c,7), iVar13 == 0)) {
      iVar13 = 0;
      uVar14 = 0;
      uVar16 = 0;
      while (param_1 = FUN_0ca4edf8(param_1,0x2c), param_1 != 0) {
        bVar27 = iVar13 == 8;
        iVar13 = iVar13 + 1;
        if (bVar27) goto LAB_0c94345c;
        param_1 = param_1 + 1;
        if (iVar13 == 6) {
          uVar16 = FUN_0ca4803c(param_1);
        }
        else if (iVar13 == 7) {
          uVar14 = FUN_0ca4803c(param_1);
        }
      }
      if (iVar13 == 8) {
LAB_0c94345c:
        iVar13 = FUN_0c9375c4();
        if (iVar13 != 0) {
          *(float *)(iVar13 + 0x20) = (float)uVar16 * 0.001;
          *(float *)(iVar13 + 0x24) = (float)uVar14 * 0.001;
        }
      }
    }
    break;
  case 4:
    func_0x0c596e18(&iStack_70,0,0x50);
    iStack_a4 = 0;
    piVar15 = &iStack_6c;
    iVar13 = FUN_0ca40360(param_1,0x2cce1cac,&uStack_a0,&iStack_70,piVar15,auStack_68,auStack_68 + 1
                          ,aiStack_60,aiStack_60 + 1,aiStack_60 + 2,aiStack_60 + 3,aiStack_60 + 4,
                          aiStack_60 + 5,&iStack_48,&iStack_44,&iStack_40,&iStack_3c,&iStack_38,
                          &iStack_30,&iStack_28,&iStack_a4);
    if ((iVar13 != 0) && (iVar13 = func_0x0c597140((int)&uStack_a0 + 2,0x2cce1cc4), iVar13 == 0)) {
      param_1 = param_1 + 1;
      iVar13 = FUN_0ca4ed90(param_1,0x2cce1cc8,2);
      if (iVar13 == 0) {
        if (iStack_a4 == 8) {
          do {
            piVar15 = piVar15 + 1;
            if (*piVar15 == 0) break;
            if (iRam2011b728 == 0) {
              piVar18 = (int *)0x2011b728;
code_r0x0c943502:
              *piVar18 = *piVar15;
            }
            else {
              if (iRam2011b72c == 0) {
                piVar18 = (int *)0x2011b72c;
                goto code_r0x0c943502;
              }
              if (iRam2011b730 == 0) {
                piVar18 = (int *)0x2011b730;
                goto code_r0x0c943502;
              }
              if (iRam2011b734 == 0) {
                piVar18 = (int *)0x2011b734;
                goto code_r0x0c943502;
              }
              if (iRam2011b738 == 0) {
                piVar18 = (int *)0x2011b738;
                goto code_r0x0c943502;
              }
              if (iRam2011b73c == 0) {
                piVar18 = (int *)0x2011b73c;
                goto code_r0x0c943502;
              }
              if (iRam2011b740 == 0) {
                piVar18 = (int *)0x2011b740;
                goto code_r0x0c943502;
              }
              if (iRam2011b744 == 0) {
                piVar18 = (int *)0x2011b744;
                goto code_r0x0c943502;
              }
              if (iRam2011b748 == 0) {
                piVar18 = (int *)0x2011b748;
                goto code_r0x0c943502;
              }
              if (iRam2011b74c == 0) {
                piVar18 = (int *)0x2011b74c;
                goto code_r0x0c943502;
              }
              if (iRam2011b750 == 0) {
                piVar18 = (int *)0x2011b750;
                goto code_r0x0c943502;
              }
              if (iRam2011b754 == 0) {
                piVar18 = (int *)0x2011b754;
                goto code_r0x0c943502;
              }
            }
          } while (piVar15 != &iStack_3c);
        }
        else {
          do {
            piVar15 = piVar15 + 1;
            if (*piVar15 == 0) break;
            if (iRam2011b758 == 0) {
              piVar18 = (int *)0x2011b758;
code_r0x0c942db6:
              *piVar18 = *piVar15;
            }
            else {
              if (iRam2011b75c == 0) {
                piVar18 = (int *)0x2011b75c;
                goto code_r0x0c942db6;
              }
              if (iRam2011b760 == 0) {
                piVar18 = (int *)0x2011b760;
                goto code_r0x0c942db6;
              }
              if (iRam2011b764 == 0) {
                piVar18 = (int *)0x2011b764;
                goto code_r0x0c942db6;
              }
              if (iRam2011b768 == 0) {
                piVar18 = (int *)0x2011b768;
                goto code_r0x0c942db6;
              }
              if (iRam2011b76c == 0) {
                piVar18 = (int *)0x2011b76c;
                goto code_r0x0c942db6;
              }
              if (iRam2011b770 == 0) {
                piVar18 = (int *)0x2011b770;
                goto code_r0x0c942db6;
              }
              if (iRam2011b774 == 0) {
                piVar18 = (int *)0x2011b774;
                goto code_r0x0c942db6;
              }
              if (iRam2011b778 == 0) {
                piVar18 = (int *)0x2011b778;
                goto code_r0x0c942db6;
              }
              if (iRam2011b77c == 0) {
                piVar18 = (int *)0x2011b77c;
                goto code_r0x0c942db6;
              }
              if (iRam2011b780 == 0) {
                piVar18 = (int *)0x2011b780;
                goto code_r0x0c942db6;
              }
              if (iRam2011b784 == 0) {
                piVar18 = (int *)0x2011b784;
                goto code_r0x0c942db6;
              }
            }
          } while (&iStack_3c != piVar15);
        }
      }
      else {
        iVar13 = FUN_0ca4ed90(param_1,0x2cce1c84,2);
        if (iVar13 == 0) {
          do {
            piVar15 = piVar15 + 1;
            if (*piVar15 == 0) break;
            if (iRam2011b6f8 == 0) {
              piVar18 = (int *)0x2011b6f8;
code_r0x0c943222:
              *piVar18 = *piVar15;
            }
            else {
              if (iRam2011b6fc == 0) {
                piVar18 = (int *)0x2011b6fc;
                goto code_r0x0c943222;
              }
              if (iRam2011b700 == 0) {
                piVar18 = (int *)0x2011b700;
                goto code_r0x0c943222;
              }
              if (iRam2011b704 == 0) {
                piVar18 = (int *)0x2011b704;
                goto code_r0x0c943222;
              }
              if (iRam2011b708 == 0) {
                piVar18 = (int *)0x2011b708;
                goto code_r0x0c943222;
              }
              if (iRam2011b70c == 0) {
                piVar18 = (int *)0x2011b70c;
                goto code_r0x0c943222;
              }
              if (iRam2011b710 == 0) {
                piVar18 = (int *)0x2011b710;
                goto code_r0x0c943222;
              }
              if (iRam2011b714 == 0) {
                piVar18 = (int *)0x2011b714;
                goto code_r0x0c943222;
              }
              if (iRam2011b718 == 0) {
                piVar18 = (int *)0x2011b718;
                goto code_r0x0c943222;
              }
              if (iRam2011b71c == 0) {
                piVar18 = (int *)0x2011b71c;
                goto code_r0x0c943222;
              }
              if (iRam2011b720 == 0) {
                piVar18 = (int *)0x2011b720;
                goto code_r0x0c943222;
              }
              if (iRam2011b724 == 0) {
                piVar18 = (int *)0x2011b724;
                goto code_r0x0c943222;
              }
            }
          } while (&iStack_3c != piVar15);
        }
        else {
          iVar13 = FUN_0ca4ed90(param_1,0x2cce1c8c,2);
          if ((iVar13 == 0) || (iVar13 = FUN_0ca4ed90(param_1,0x2cce1c90,2), iVar13 == 0)) {
            if (iStack_a4 - 7U < 2) {
              do {
                piVar15 = piVar15 + 1;
                if (*piVar15 == 0) break;
                if (iRam2011b698 == 0) {
                  piVar18 = (int *)0x2011b698;
code_r0x0c943bec:
                  *piVar18 = *piVar15;
                }
                else {
                  if (iRam2011b69c == 0) {
                    piVar18 = (int *)0x2011b69c;
                    goto code_r0x0c943bec;
                  }
                  if (iRam2011b6a0 == 0) {
                    piVar18 = (int *)0x2011b6a0;
                    goto code_r0x0c943bec;
                  }
                  if (iRam2011b6a4 == 0) {
                    piVar18 = (int *)0x2011b6a4;
                    goto code_r0x0c943bec;
                  }
                  if (iRam2011b6a8 == 0) {
                    piVar18 = (int *)0x2011b6a8;
                    goto code_r0x0c943bec;
                  }
                  if (iRam2011b6ac == 0) {
                    piVar18 = (int *)0x2011b6ac;
                    goto code_r0x0c943bec;
                  }
                  if (iRam2011b6b0 == 0) {
                    piVar18 = (int *)0x2011b6b0;
                    goto code_r0x0c943bec;
                  }
                  if (iRam2011b6b4 == 0) {
                    piVar18 = (int *)0x2011b6b4;
                    goto code_r0x0c943bec;
                  }
                  if (iRam2011b6b8 == 0) {
                    piVar18 = (int *)0x2011b6b8;
                    goto code_r0x0c943bec;
                  }
                  if (iRam2011b6bc == 0) {
                    piVar18 = (int *)0x2011b6bc;
                    goto code_r0x0c943bec;
                  }
                  if (iRam2011b6c0 == 0) {
                    piVar18 = (int *)0x2011b6c0;
                    goto code_r0x0c943bec;
                  }
                  if (iRam2011b6c4 == 0) {
                    piVar18 = (int *)0x2011b6c4;
                    goto code_r0x0c943bec;
                  }
                }
              } while (piVar15 != &iStack_3c);
            }
            else {
              do {
                piVar15 = piVar15 + 1;
                if (*piVar15 == 0) break;
                if (iRam2011b6c8 == 0) {
                  piVar18 = (int *)0x2011b6c8;
code_r0x0c94399a:
                  *piVar18 = *piVar15;
                }
                else {
                  if (iRam2011b6cc == 0) {
                    piVar18 = (int *)0x2011b6cc;
                    goto code_r0x0c94399a;
                  }
                  if (iRam2011b6d0 == 0) {
                    piVar18 = (int *)0x2011b6d0;
                    goto code_r0x0c94399a;
                  }
                  if (iRam2011b6d4 == 0) {
                    piVar18 = (int *)0x2011b6d4;
                    goto code_r0x0c94399a;
                  }
                  if (iRam2011b6d8 == 0) {
                    piVar18 = (int *)0x2011b6d8;
                    goto code_r0x0c94399a;
                  }
                  if (iRam2011b6dc == 0) {
                    piVar18 = (int *)0x2011b6dc;
                    goto code_r0x0c94399a;
                  }
                  if (iRam2011b6e0 == 0) {
                    piVar18 = (int *)0x2011b6e0;
                    goto code_r0x0c94399a;
                  }
                  if (iRam2011b6e4 == 0) {
                    piVar18 = (int *)0x2011b6e4;
                    goto code_r0x0c94399a;
                  }
                  if (iRam2011b6e8 == 0) {
                    piVar18 = (int *)0x2011b6e8;
                    goto code_r0x0c94399a;
                  }
                  if (iRam2011b6ec == 0) {
                    piVar18 = (int *)0x2011b6ec;
                    goto code_r0x0c94399a;
                  }
                  if (iRam2011b6f0 == 0) {
                    piVar18 = (int *)0x2011b6f0;
                    goto code_r0x0c94399a;
                  }
                  if (iRam2011b6f4 == 0) {
                    piVar18 = (int *)0x2011b6f4;
                    goto code_r0x0c94399a;
                  }
                }
              } while (&iStack_3c != piVar15);
            }
          }
          else {
            iVar13 = FUN_0ca4ed90(param_1,0x2cce1c80,2);
            if ((iVar13 == 0) || (iVar13 = FUN_0ca4ed90(param_1,0x2cbf6284,2), iVar13 == 0)) {
              if (iStack_a4 == 5) {
                do {
                  piVar15 = piVar15 + 1;
                  if (*piVar15 == 0) break;
                  if (iRam2011b608 == 0) {
                    piVar18 = (int *)0x2011b608;
code_r0x0c944050:
                    *piVar18 = *piVar15;
                  }
                  else {
                    if (iRam2011b60c == 0) {
                      piVar18 = (int *)0x2011b60c;
                      goto code_r0x0c944050;
                    }
                    if (iRam2011b610 == 0) {
                      piVar18 = (int *)0x2011b610;
                      goto code_r0x0c944050;
                    }
                    if (iRam2011b614 == 0) {
                      piVar18 = (int *)0x2011b614;
                      goto code_r0x0c944050;
                    }
                    if (iRam2011b618 == 0) {
                      piVar18 = (int *)0x2011b618;
                      goto code_r0x0c944050;
                    }
                    if (iRam2011b61c == 0) {
                      piVar18 = (int *)0x2011b61c;
                      goto code_r0x0c944050;
                    }
                    if (iRam2011b620 == 0) {
                      piVar18 = (int *)0x2011b620;
                      goto code_r0x0c944050;
                    }
                    if (iRam2011b624 == 0) {
                      piVar18 = (int *)0x2011b624;
                      goto code_r0x0c944050;
                    }
                    if (iRam2011b628 == 0) {
                      piVar18 = (int *)0x2011b628;
                      goto code_r0x0c944050;
                    }
                    if (iRam2011b62c == 0) {
                      piVar18 = (int *)0x2011b62c;
                      goto code_r0x0c944050;
                    }
                    if (iRam2011b630 == 0) {
                      piVar18 = (int *)0x2011b630;
                      goto code_r0x0c944050;
                    }
                    if (iRam2011b634 == 0) {
                      piVar18 = (int *)0x2011b634;
                      goto code_r0x0c944050;
                    }
                  }
                } while (&iStack_3c != piVar15);
              }
              else if (iStack_a4 == 3) {
                do {
                  piVar15 = piVar15 + 1;
                  if (*piVar15 == 0) break;
                  if (iRam2011b638 == 0) {
                    piVar18 = (int *)0x2011b638;
code_r0x0c94418a:
                    *piVar18 = *piVar15;
                  }
                  else {
                    if (iRam2011b63c == 0) {
                      piVar18 = (int *)0x2011b63c;
                      goto code_r0x0c94418a;
                    }
                    if (iRam2011b640 == 0) {
                      piVar18 = (int *)0x2011b640;
                      goto code_r0x0c94418a;
                    }
                    if (iRam2011b644 == 0) {
                      piVar18 = (int *)0x2011b644;
                      goto code_r0x0c94418a;
                    }
                    if (iRam2011b648 == 0) {
                      piVar18 = (int *)0x2011b648;
                      goto code_r0x0c94418a;
                    }
                    if (iRam2011b64c == 0) {
                      piVar18 = (int *)0x2011b64c;
                      goto code_r0x0c94418a;
                    }
                    if (iRam2011b650 == 0) {
                      piVar18 = (int *)0x2011b650;
                      goto code_r0x0c94418a;
                    }
                    if (iRam2011b654 == 0) {
                      piVar18 = (int *)0x2011b654;
                      goto code_r0x0c94418a;
                    }
                    if (iRam2011b658 == 0) {
                      piVar18 = (int *)0x2011b658;
                      goto code_r0x0c94418a;
                    }
                    if (iRam2011b65c == 0) {
                      piVar18 = (int *)0x2011b65c;
                      goto code_r0x0c94418a;
                    }
                    if (iRam2011b660 == 0) {
                      piVar18 = (int *)0x2011b660;
                      goto code_r0x0c94418a;
                    }
                    if (iRam2011b664 == 0) {
                      piVar18 = (int *)0x2011b664;
                      goto code_r0x0c94418a;
                    }
                  }
                } while (piVar15 != &iStack_3c);
              }
              else {
                do {
                  piVar15 = piVar15 + 1;
                  if (*piVar15 == 0) break;
                  if (iRam2011b668 == 0) {
                    piVar18 = (int *)0x2011b668;
code_r0x0c943cae:
                    *piVar18 = *piVar15;
                  }
                  else {
                    if (iRam2011b66c == 0) {
                      piVar18 = (int *)0x2011b66c;
                      goto code_r0x0c943cae;
                    }
                    if (iRam2011b670 == 0) {
                      piVar18 = (int *)0x2011b670;
                      goto code_r0x0c943cae;
                    }
                    if (iRam2011b674 == 0) {
                      piVar18 = (int *)0x2011b674;
                      goto code_r0x0c943cae;
                    }
                    if (iRam2011b678 == 0) {
                      piVar18 = (int *)0x2011b678;
                      goto code_r0x0c943cae;
                    }
                    if (iRam2011b67c == 0) {
                      piVar18 = (int *)0x2011b67c;
                      goto code_r0x0c943cae;
                    }
                    if (iRam2011b680 == 0) {
                      piVar18 = (int *)0x2011b680;
                      goto code_r0x0c943cae;
                    }
                    if (iRam2011b684 == 0) {
                      piVar18 = (int *)0x2011b684;
                      goto code_r0x0c943cae;
                    }
                    if (iRam2011b688 == 0) {
                      piVar18 = (int *)0x2011b688;
                      goto code_r0x0c943cae;
                    }
                    if (iRam2011b68c == 0) {
                      piVar18 = (int *)0x2011b68c;
                      goto code_r0x0c943cae;
                    }
                    if (iRam2011b690 == 0) {
                      piVar18 = (int *)0x2011b690;
                      goto code_r0x0c943cae;
                    }
                    if (iRam2011b694 == 0) {
                      piVar18 = (int *)0x2011b694;
                      goto code_r0x0c943cae;
                    }
                  }
                } while (&iStack_3c != piVar15);
              }
            }
            else {
              iVar13 = FUN_0ca4ed90(param_1,0x2cce1c88,2);
              piVar18 = _FUN_0c94422c;
              if (iVar13 == 0) {
                if (iStack_a4 == 1) {
                  iVar13 = 0;
                  do {
                    piVar15 = piVar15 + 1;
                    if (*piVar15 == 0) break;
                    iVar22 = 0;
                    piVar18 = _FUN_0c944360;
                    do {
                      iVar22 = iVar22 + 1;
                      if (*piVar18 == 0) {
                        *piVar18 = *piVar15;
                        break;
                      }
                      piVar18 = piVar18 + 1;
                    } while (iVar22 != 0xc);
                    iVar13 = iVar13 + 1;
                  } while (iVar13 != 0xc);
                }
                else {
                  iVar13 = 0;
                  do {
                    piVar15 = piVar15 + 1;
                    if (*piVar15 == 0) break;
                    piVar20 = _FUN_0c94422c;
                    if ((((((*piVar18 == 0) || (piVar20 = _FUN_0c94435c, piVar18[1] == 0)) ||
                          (piVar20 = _FUN_0c944358, piVar18[2] == 0)) ||
                         (((piVar20 = _FUN_0c944354, piVar18[3] == 0 ||
                           (piVar20 = _FUN_0c944350, piVar18[4] == 0)) ||
                          ((piVar20 = _FUN_0c94434c, piVar18[5] == 0 ||
                           ((piVar20 = _FUN_0c944348, piVar18[6] == 0 ||
                            (piVar20 = _FUN_0c944344, piVar18[7] == 0)))))))) ||
                        (piVar20 = _FUN_0c944340, piVar18[8] == 0)) ||
                       (piVar20 = _FUN_0c94433c, piVar18[9] == 0)) {
code_r0x0c9442ba:
                      *piVar20 = *piVar15;
                    }
                    else {
                      if (piVar18[10] == 0) {
                        piVar20 = (int *)0x2011b600;
                        goto code_r0x0c9442ba;
                      }
                      if (piVar18[0xb] == 0) {
                        piVar20 = (int *)0x2011b604;
                        goto code_r0x0c9442ba;
                      }
                    }
                    iVar13 = iVar13 + 1;
                  } while (iVar13 != 0xc);
                }
              }
            }
          }
        }
      }
    }
    break;
  case 6:
    piVar15 = (int *)FUN_0c9375dc();
    iVar22 = param_1 + 1;
    func_0x0c596e18(&iStack_70,0,0x50);
    iVar13 = FUN_0ca4ed90(iVar22,0x2cce1c80,2);
    if ((iVar13 == 0) || (iVar13 = FUN_0ca4ed90(iVar22,0x2cbf6284,2), iVar13 == 0)) {
      iVar13 = 5;
      iVar22 = 5;
    }
    else {
      iVar13 = FUN_0ca4ed90(iVar22,0x2cce1c84,2);
      if (iVar13 == 0) {
        iVar13 = 3;
        iVar22 = 3;
      }
      else {
        iVar13 = FUN_0ca4ed90(iVar22,0x2cce1c88,2);
        if (iVar13 == 0) {
          iVar13 = 6;
          iVar22 = 6;
        }
        else {
          iVar13 = FUN_0ca4ed90(iVar22,0x2cce1c8c,2);
          if ((iVar13 == 0) || (iVar13 = FUN_0ca4ed90(iVar22,0x2cce1c90,2), iVar13 == 0)) {
            iVar13 = 4;
            iVar22 = 4;
          }
          else {
            iVar13 = 1;
            iVar22 = 1;
          }
        }
      }
    }
    iVar12 = FUN_0ca40360(param_1,0x2cce1c94,&uStack_a0,&iStack_70,&iStack_6c,auStack_68,
                          auStack_68 + 1,aiStack_60,aiStack_60 + 1,aiStack_60 + 2,aiStack_60 + 3,
                          aiStack_60 + 4,aiStack_60 + 5,&iStack_48,&iStack_44,&iStack_40,&iStack_3c,
                          &iStack_38,&iStack_34,&iStack_30,&iStack_2c,&iStack_28,&iStack_24);
    if ((iVar12 == 0) ||
       (iVar12 = func_0x0c597140((int)&uStack_a0 + 2,0x2cce0edc), piVar20 = _FUN_0c943d90,
       piVar18 = _FUN_0c943078, iVar12 != 0)) break;
    if (aiStack_60[2] != 0) {
      aiStack_60[2] = 1;
    }
    if (iStack_48 != 0) {
      aiStack_60[2] = aiStack_60[2] + 1;
    }
    if (iStack_38 == 0) {
      if (iStack_28 != 0) {
code_r0x0c94343c:
        aiStack_60[2] = aiStack_60[2] + 1;
        iVar12 = iStack_28;
        if (iStack_24 != 0) {
          iVar12 = iStack_24;
        }
        goto code_r0x0c942f12;
      }
      if (iStack_24 == 0) {
code_r0x0c942ee0:
        iStack_24 = iStack_2c;
        if ((((((iStack_2c == 0) && (iStack_24 = iStack_30, iStack_30 == 0)) &&
              (iStack_24 = iStack_34, iStack_34 == 0)) &&
             ((iStack_24 = iStack_38, iStack_38 == 0 && (iStack_24 = iStack_3c, iStack_3c == 0))))
            && (((iStack_24 = iStack_40, iStack_40 == 0 &&
                 ((iStack_24 = iStack_44, iStack_44 == 0 && (iStack_24 = iStack_48, iStack_48 == 0))
                 )) && (iStack_24 = aiStack_60[5], aiStack_60[5] == 0)))) &&
           (iStack_24 = aiStack_60[4], aiStack_60[4] == 0)) {
          iStack_24 = aiStack_60[3];
        }
      }
      iVar12 = iStack_24;
      if (aiStack_60[2] != 0) goto code_r0x0c942f12;
    }
    else {
      aiStack_60[2] = aiStack_60[2] + 1;
      if (iStack_28 != 0) goto code_r0x0c94343c;
      iVar12 = iStack_24;
      if (iStack_24 == 0) goto code_r0x0c942ee0;
code_r0x0c942f12:
      if (iVar22 == 1) {
        piVar20 = &iStack_70;
        piVar18 = piVar15;
        do {
          piVar18[6] = piVar20[3];
          piVar18[7] = piVar20[4];
          piVar18[8] = piVar20[5];
          iVar23 = piVar20[6];
          piVar18[9] = iVar23;
          iVar17 = piVar20[3];
          iVar21 = iRam2011b728;
          iVar25 = iRam2011b72c;
          iVar26 = iRam2011b730;
          iVar1 = iRam2011b734;
          iVar2 = iRam2011b738;
          iVar3 = iRam2011b73c;
          iVar4 = iRam2011b740;
          iVar5 = iRam2011b744;
          iVar6 = iRam2011b748;
          iVar7 = iRam2011b74c;
          iVar8 = iRam2011b750;
          iVar9 = iRam2011b754;
          if (iVar12 != 8) {
            iVar21 = iRam2011b758;
            iVar25 = iRam2011b75c;
            iVar26 = iRam2011b760;
            iVar1 = iRam2011b764;
            iVar2 = iRam2011b768;
            iVar3 = iRam2011b76c;
            iVar4 = iRam2011b770;
            iVar5 = iRam2011b774;
            iVar6 = iRam2011b778;
            iVar7 = iRam2011b77c;
            iVar8 = iRam2011b780;
            iVar9 = iRam2011b784;
          }
          if ((iVar21 != 0) &&
             ((iVar17 == iVar21 ||
              ((iVar25 != 0 &&
               ((iVar17 == iVar25 ||
                ((iVar26 != 0 &&
                 ((iVar17 == iVar26 ||
                  ((iVar1 != 0 &&
                   ((iVar17 == iVar1 ||
                    ((iVar2 != 0 &&
                     ((iVar17 == iVar2 ||
                      ((iVar3 != 0 &&
                       ((iVar17 == iVar3 ||
                        ((iVar4 != 0 &&
                         ((iVar17 == iVar4 ||
                          ((iVar5 != 0 &&
                           ((iVar17 == iVar5 ||
                            ((iVar6 != 0 &&
                             ((iVar17 == iVar6 ||
                              ((iVar7 != 0 &&
                               ((iVar17 == iVar7 ||
                                ((iVar8 != 0 &&
                                 ((iVar17 == iVar8 || ((iVar9 != 0 && (iVar17 == iVar9))))))))))))))
                            )))))))))))))))))))))))))))))))) {
            piVar18[9] = iVar23 + 100;
          }
          piVar18 = piVar18 + 5;
          piVar20 = piVar20 + 4;
        } while (piVar15 + aiStack_60[2] * 5 != piVar18);
      }
      else if (iVar22 == 3) {
        piVar20 = &iStack_70;
        piVar18 = piVar15;
        do {
          piVar18[6] = piVar20[3];
          piVar18[7] = piVar20[4];
          piVar18[8] = piVar20[5];
          iVar21 = piVar20[6];
          piVar18[9] = iVar21;
          if ((iRam2011b6f8 != 0) &&
             ((iVar25 = piVar20[3], iVar25 == iRam2011b6f8 ||
              ((iRam2011b6fc != 0 &&
               ((iVar25 == iRam2011b6fc ||
                ((iRam2011b700 != 0 &&
                 ((iVar25 == iRam2011b700 ||
                  ((iRam2011b704 != 0 &&
                   ((iVar25 == iRam2011b704 ||
                    ((iRam2011b708 != 0 &&
                     ((iVar25 == iRam2011b708 ||
                      ((iRam2011b70c != 0 &&
                       ((iVar25 == iRam2011b70c ||
                        ((iRam2011b710 != 0 &&
                         ((iVar25 == iRam2011b710 ||
                          ((iRam2011b714 != 0 &&
                           ((iVar25 == iRam2011b714 ||
                            ((iRam2011b718 != 0 &&
                             ((iVar25 == iRam2011b718 ||
                              ((iRam2011b71c != 0 &&
                               ((iVar25 == iRam2011b71c ||
                                ((iRam2011b720 != 0 &&
                                 ((iVar25 == iRam2011b720 ||
                                  ((iRam2011b724 != 0 && (iVar25 == iRam2011b724))))))))))))))))))))
                         )))))))))))))))))))))))))) {
            piVar18[9] = iVar21 + 100;
          }
          piVar18 = piVar18 + 5;
          piVar20 = piVar20 + 4;
        } while (piVar15 + aiStack_60[2] * 5 != piVar18);
      }
      else if (iVar22 == 4) {
        piVar20 = &iStack_70;
        piVar18 = piVar15;
        do {
          piVar18[6] = piVar20[3];
          piVar18[7] = piVar20[4];
          piVar18[8] = piVar20[5];
          iVar25 = piVar20[6];
          piVar18[9] = iVar25;
          iVar21 = piVar20[3];
          if (iVar12 - 7U < 2) {
            iVar26 = 0x2011b698;
            iVar1 = iRam2011b698;
          }
          else {
            iVar26 = 0x2011b6c8;
            iVar1 = iRam2011b6c8;
          }
          if ((iVar1 != 0) &&
             ((iVar1 == iVar21 ||
              ((*(int *)(iVar26 + 4) != 0 &&
               ((*(int *)(iVar26 + 4) == iVar21 ||
                ((*(int *)(iVar26 + 8) != 0 &&
                 ((*(int *)(iVar26 + 8) == iVar21 ||
                  ((*(int *)(iVar26 + 0xc) != 0 &&
                   ((*(int *)(iVar26 + 0xc) == iVar21 ||
                    ((*(int *)(iVar26 + 0x10) != 0 &&
                     ((*(int *)(iVar26 + 0x10) == iVar21 ||
                      ((*(int *)(iVar26 + 0x14) != 0 &&
                       ((*(int *)(iVar26 + 0x14) == iVar21 ||
                        ((*(int *)(iVar26 + 0x18) != 0 &&
                         ((*(int *)(iVar26 + 0x18) == iVar21 ||
                          ((*(int *)(iVar26 + 0x1c) != 0 &&
                           ((*(int *)(iVar26 + 0x1c) == iVar21 ||
                            ((*(int *)(iVar26 + 0x20) != 0 &&
                             ((*(int *)(iVar26 + 0x20) == iVar21 ||
                              ((*(int *)(iVar26 + 0x24) != 0 &&
                               ((*(int *)(iVar26 + 0x24) == iVar21 ||
                                ((*(int *)(iVar26 + 0x28) != 0 &&
                                 ((*(int *)(iVar26 + 0x28) == iVar21 ||
                                  ((*(int *)(iVar26 + 0x2c) != 0 &&
                                   (*(int *)(iVar26 + 0x2c) == iVar21)))))))))))))))))))))))))))))))
                    ))))))))))))))) {
            piVar18[9] = iVar25 + 100;
          }
          piVar18 = piVar18 + 5;
          piVar20 = piVar20 + 4;
        } while (piVar15 + aiStack_60[2] * 5 != piVar18);
      }
      else if (iVar22 == 5) {
        piVar20 = &iStack_70;
        piVar18 = piVar15;
        do {
          piVar18[6] = piVar20[3];
          piVar18[7] = piVar20[4];
          piVar18[8] = piVar20[5];
          iVar17 = piVar20[6];
          piVar18[9] = iVar17;
          iVar23 = piVar20[3];
          iVar21 = iRam2011b608;
          iVar25 = iRam2011b60c;
          iVar26 = iRam2011b610;
          iVar1 = iRam2011b614;
          iVar2 = iRam2011b618;
          iVar3 = iRam2011b61c;
          iVar4 = iRam2011b620;
          iVar5 = iRam2011b624;
          iVar6 = iRam2011b628;
          iVar7 = iRam2011b62c;
          iVar8 = iRam2011b630;
          iVar9 = iRam2011b634;
          if ((iVar12 != 5) &&
             (iVar21 = iRam2011b638, iVar25 = iRam2011b63c, iVar26 = iRam2011b640,
             iVar1 = iRam2011b644, iVar2 = iRam2011b648, iVar3 = iRam2011b64c, iVar4 = iRam2011b650,
             iVar5 = iRam2011b654, iVar6 = iRam2011b658, iVar7 = iRam2011b65c, iVar8 = iRam2011b660,
             iVar9 = iRam2011b664, iVar12 != 3)) {
            iVar21 = iRam2011b668;
            iVar25 = iRam2011b66c;
            iVar26 = iRam2011b670;
            iVar1 = iRam2011b674;
            iVar2 = iRam2011b678;
            iVar3 = iRam2011b67c;
            iVar4 = iRam2011b680;
            iVar5 = iRam2011b684;
            iVar6 = iRam2011b688;
            iVar7 = iRam2011b68c;
            iVar8 = iRam2011b690;
            iVar9 = iRam2011b694;
          }
          if ((iVar21 != 0) &&
             ((iVar21 == iVar23 ||
              ((iVar25 != 0 &&
               ((iVar25 == iVar23 ||
                ((iVar26 != 0 &&
                 ((iVar26 == iVar23 ||
                  ((iVar1 != 0 &&
                   ((iVar1 == iVar23 ||
                    ((iVar2 != 0 &&
                     ((iVar2 == iVar23 ||
                      ((iVar3 != 0 &&
                       ((iVar3 == iVar23 ||
                        ((iVar4 != 0 &&
                         ((iVar4 == iVar23 ||
                          ((iVar5 != 0 &&
                           ((iVar5 == iVar23 ||
                            ((iVar6 != 0 &&
                             ((iVar6 == iVar23 ||
                              ((iVar7 != 0 &&
                               ((iVar7 == iVar23 ||
                                ((iVar8 != 0 &&
                                 ((iVar8 == iVar23 || ((iVar9 != 0 && (iVar23 == iVar9))))))))))))))
                            )))))))))))))))))))))))))))))))) {
            piVar18[9] = iVar17 + 100;
          }
          piVar18 = piVar18 + 5;
          piVar20 = piVar20 + 4;
        } while (piVar18 != piVar15 + aiStack_60[2] * 5);
      }
      else {
        piVar24 = &iStack_70;
        piVar19 = piVar15;
        if (iVar12 == 1) {
          do {
            piVar19[6] = piVar24[3];
            piVar19[7] = piVar24[4];
            piVar19[8] = piVar24[5];
            iVar21 = piVar24[6];
            piVar19[9] = iVar21;
            if ((*piVar20 != 0) &&
               ((iVar25 = piVar24[3], *piVar20 == iVar25 ||
                ((piVar20[1] != 0 &&
                 ((piVar20[1] == iVar25 ||
                  ((piVar20[2] != 0 &&
                   ((piVar20[2] == iVar25 ||
                    ((piVar20[3] != 0 &&
                     ((piVar20[3] == iVar25 ||
                      ((piVar20[4] != 0 &&
                       ((piVar20[4] == iVar25 ||
                        ((piVar20[5] != 0 &&
                         ((piVar20[5] == iVar25 ||
                          ((piVar20[6] != 0 &&
                           ((piVar20[6] == iVar25 ||
                            ((piVar20[7] != 0 &&
                             ((piVar20[7] == iVar25 ||
                              ((piVar20[8] != 0 &&
                               ((iVar25 == piVar20[8] ||
                                ((piVar20[9] != 0 &&
                                 ((iVar25 == piVar20[9] ||
                                  ((piVar20[10] != 0 &&
                                   ((iVar25 == piVar20[10] ||
                                    ((piVar20[0xb] != 0 && (iVar25 == piVar20[0xb]))))))))))))))))))
                            )))))))))))))))))))))))))))) {
              piVar19[9] = iVar21 + 100;
            }
            piVar19 = piVar19 + 5;
            piVar24 = piVar24 + 4;
          } while (piVar15 + aiStack_60[2] * 5 != piVar19);
        }
        else {
          do {
            piVar19[6] = piVar24[3];
            piVar19[7] = piVar24[4];
            piVar19[8] = piVar24[5];
            iVar21 = piVar24[6];
            piVar19[9] = iVar21;
            if ((*piVar18 != 0) &&
               ((iVar25 = piVar24[3], iVar25 == *piVar18 ||
                ((piVar18[1] != 0 &&
                 ((iVar25 == piVar18[1] ||
                  ((piVar18[2] != 0 &&
                   ((iVar25 == piVar18[2] ||
                    ((piVar18[3] != 0 &&
                     ((iVar25 == piVar18[3] ||
                      ((piVar18[4] != 0 &&
                       ((iVar25 == piVar18[4] ||
                        ((piVar18[5] != 0 &&
                         ((iVar25 == piVar18[5] ||
                          ((piVar18[6] != 0 &&
                           ((iVar25 == piVar18[6] ||
                            ((piVar18[7] != 0 &&
                             ((iVar25 == piVar18[7] ||
                              ((piVar18[8] != 0 &&
                               ((iVar25 == piVar18[8] ||
                                ((piVar18[9] != 0 &&
                                 ((iVar25 == piVar18[9] ||
                                  ((piVar18[10] != 0 &&
                                   ((iVar25 == piVar18[10] ||
                                    ((piVar18[0xb] != 0 && (iVar25 == piVar18[0xb]))))))))))))))))))
                            )))))))))))))))))))))))))))) {
              piVar19[9] = iVar21 + 100;
            }
            piVar19 = piVar19 + 5;
            piVar24 = piVar24 + 4;
          } while (piVar15 + aiStack_60[2] * 5 != piVar19);
        }
      }
    }
    FUN_0ca61a5c(2,&uStack_a0);
    iVar25 = *_FUN_0c943074;
    *_FUN_0c943074 = iVar25 + 1;
    iVar21 = iStack_9c +
             ((((iStack_9c << 5 | uStack_a0 >> 0x1b) - iStack_9c) -
              (uint)(uStack_a0 * 0x20 < uStack_a0)) * 0x200 | uStack_a0 * 0x1f >> 0x17) +
             (uint)CARRY4(uStack_a0 * 0x3e00,uStack_a0);
    piVar15[2] = iVar25;
    uVar14 = iStack_98 / 1000;
    *piVar15 = uStack_a0 * 1000000 + uVar14;
    piVar15[1] = iStack_9c +
                 (((iVar21 * 0x40 | uStack_a0 * 0x3e01 >> 0x1a) - iVar21) -
                 (uint)(uStack_a0 * 0xf8040 < uStack_a0 * 0x3e01)) +
                 (uint)CARRY4(uStack_a0 * 999999,uStack_a0) +
                 ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_a0 * 1000000,uVar14);
    piVar15[3] = auStack_68[0];
    piVar15[4] = iVar13;
    puVar10 = _FUN_0c9433c4;
    switch(iVar22) {
    case 1:
      iVar13 = (uint)(iVar12 == 8) * 0x4e8c3e67 + (uint)(iVar12 != 8) * 0x4ebbce01;
      break;
    default:
      iVar13 = 0x4ebbce01;
      break;
    case 3:
      iVar13 = (uint)(iVar12 == 0) * 0x4ebef04f + (uint)(iVar12 != 0) * 0x4ebbce01;
      break;
    case 4:
      iVar13 = 0x4e8c3e67;
      if (1 < iVar12 - 7U) {
        iVar13 = 0x4ebbce01;
      }
      break;
    case 5:
      iVar13 = (uint)(iVar12 == 5) * 0x4e8c3e67 + (uint)(iVar12 != 5) * 0x4ebbce01;
      break;
    case 6:
      iVar13 = (uint)(iVar12 == 1) * 0x4e8fe6fd + (uint)(iVar12 != 1) * 0x4ebbce01;
    }
    piVar15[5] = iVar13;
    *puVar10 = *puVar10 | 8;
    break;
  case 7:
    *_FUN_0c942dbc = 0;
    FUN_0c937588();
    func_0x0c596e18(0x2011b758,0,0x30);
    func_0x0c596e18(0x2011b728,0,0x30);
    func_0x0c596e18(0x2011b6f8,0,0x30);
    func_0x0c596e18(0x2011b6c8,0,0x30);
    func_0x0c596e18(0x2011b698,0,0x30);
    func_0x0c596e18(0x2011b668,0,0x30);
    func_0x0c596e18(0x2011b638,0,0x30);
    func_0x0c596e18(0x2011b608,0,0x30);
    func_0x0c596e18(_FUN_0c942de0,0,0x30);
    func_0x0c596e18(_FUN_0c942de4,0,0x30);
    func_0x0c596e18(&iStack_70,0,0x48);
    iVar13 = FUN_0ca40bd4(&iStack_70,param_1);
    if (iVar13 != 0) {
      piVar15 = (int *)FUN_0c9375c4();
      FUN_0ca61a5c(2,&uStack_a0);
      iVar13 = iStack_9c +
               ((((iStack_9c << 5 | uStack_a0 >> 0x1b) - iStack_9c) -
                (uint)(uStack_a0 * 0x20 < uStack_a0)) * 0x200 | uStack_a0 * 0x1f >> 0x17) +
               (uint)CARRY4(uStack_a0 * 0x3e00,uStack_a0);
      uVar14 = iStack_98 / 1000;
      *piVar15 = uStack_a0 * 1000000 + uVar14;
      piVar15[1] = iStack_9c +
                   (((iVar13 * 0x40 | uStack_a0 * 0x3e01 >> 0x1a) - iVar13) -
                   (uint)(uStack_a0 * 0xf8040 < uStack_a0 * 0x3e01)) +
                   (uint)CARRY4(uStack_a0 * 999999,uStack_a0) +
                   ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_a0 * 1000000,uVar14);
      if ((char)aiStack_60[0] == '\0') {
        piVar15[4] = 0x7fc00000;
        piVar15[5] = 0x7fc00000;
      }
      else {
        iStack_98 = iStack_70;
        iStack_90 = iStack_38 + -1;
        iStack_8c = iStack_34 + 100;
        uStack_88 = 0;
        uStack_84 = 0;
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_78 = 0;
        iStack_94 = iStack_3c;
        uStack_a0 = auStack_68[0];
        iStack_9c = iStack_6c;
        uVar29 = FUN_0ca532bc(&uStack_a0);
        iVar13 = (int)((ulonglong)uVar29 >> 0x20);
        uVar14 = (uint)uVar29;
        iVar22 = iVar13 + ((((iVar13 << 5 | uVar14 >> 0x1b) - iVar13) -
                           (uint)(uVar14 * 0x20 < uVar14)) * 0x200 | uVar14 * 0x1f >> 0x17) +
                          (uint)CARRY4(uVar14 * 0x3e00,uVar14);
        piVar15[2] = uVar14 * 1000000 + auStack_68[1];
        piVar15[3] = iVar13 + (((iVar22 * 0x40 | uVar14 * 0x3e01 >> 0x1a) - iVar22) -
                              (uint)(uVar14 * 0xf8040 < uVar14 * 0x3e01)) +
                              (uint)CARRY4(uVar14 * 999999,uVar14) +
                     ((int)auStack_68[1] >> 0x1f) + (uint)CARRY4(uVar14 * 1000000,auStack_68[1]);
        if ((aiStack_60[2] == 0) || (0x28f5c28 < aiStack_60[2] + 0x147ae14U)) {
          fVar28 = NAN;
        }
        else {
          iVar13 = aiStack_60[1] / (aiStack_60[2] * 100);
          fVar28 = (float)(longlong)(aiStack_60[1] - aiStack_60[2] * 100 * iVar13) /
                   (float)(longlong)(aiStack_60[2] * 0x3c) + (float)(longlong)iVar13;
        }
        piVar15[4] = (int)fVar28;
        if ((aiStack_60[4] == 0) || (0x28f5c28 < aiStack_60[4] + 0x147ae14U)) {
          fVar28 = NAN;
        }
        else {
          iVar13 = aiStack_60[3] / (aiStack_60[4] * 100);
          fVar28 = (float)(longlong)(aiStack_60[3] - aiStack_60[4] * 100 * iVar13) /
                   (float)(longlong)(aiStack_60[4] * 0x3c) + (float)(longlong)iVar13;
        }
        piVar15[5] = (int)fVar28;
        if (iStack_48 == 0) {
          fVar28 = NAN;
        }
        else {
          fVar28 = (((float)(longlong)aiStack_60[5] / (float)(longlong)iStack_48) * 1.852) / 3.6;
        }
        piVar15[0xd] = (int)fVar28;
        if (iStack_40 == 0) {
          fVar28 = NAN;
        }
        else {
          fVar28 = (float)(longlong)iStack_44 / (float)(longlong)iStack_40;
        }
        piVar15[0xe] = (int)fVar28;
      }
      *_FUN_0c9433c4 = *_FUN_0c9433c4 | 2;
    }
  }
  FUN_0c937450();
  return 0;
}


