// FUN_0c942b34 @ 0xc942b34  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9437d6) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c942b34(void)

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
  int *piVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  float fVar28;
  undefined8 uVar29;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_84;
  int iStack_80;
  uint auStack_7c [2];
  int aiStack_74 [6];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  iVar24 = 0x11;
  uVar11 = FUN_0ca40af8(0x11,0);
  switch(uVar11) {
  case 2:
    func_0x0c596e18(&iStack_84,0,0x50);
    iVar24 = FUN_0ca40c7c(&iStack_84,0x11);
    if (iVar24 != 0) {
      iVar24 = FUN_0c9375c4();
      if (iStack_50 == 0) {
        fVar28 = NAN;
      }
      else {
        fVar28 = (float)(longlong)iStack_54 / (float)(longlong)iStack_50;
      }
      *(float *)(iVar24 + 0x18) = fVar28;
      if (iStack_44 == 0) {
        fVar28 = NAN;
      }
      else {
        fVar28 = (float)(longlong)iStack_48 / (float)(longlong)iStack_44;
      }
      *(float *)(iVar24 + 0x1c) = fVar28;
      puVar10 = _FUN_0c942de8;
      if (iStack_58 == 0) {
        fVar28 = NAN;
      }
      else {
        fVar28 = (float)(longlong)iStack_5c / (float)(longlong)iStack_58;
      }
      *(float *)(iVar24 + 0x28) = fVar28;
      uVar14 = *puVar10;
      *(int *)(iVar24 + 0x3c) = aiStack_74[5];
      *puVar10 = uVar14 | 1;
    }
    break;
  default:
    iVar13 = FUN_0ca40360(0x11,0x2cd5055c,&iStack_84);
    if ((iVar13 != 0) && (iVar13 = FUN_0ca4eea8(&iStack_84,0x2cce373c,7), iVar13 == 0)) {
      iVar13 = 0;
      uVar14 = 0;
      uVar16 = 0;
      while (iVar24 = FUN_0ca4edf8(iVar24,0x2c), iVar24 != 0) {
        bVar27 = iVar13 == 8;
        iVar13 = iVar13 + 1;
        if (bVar27) goto LAB_0c94345c;
        iVar24 = iVar24 + 1;
        if (iVar13 == 6) {
          uVar16 = FUN_0ca4803c(iVar24);
        }
        else if (iVar13 == 7) {
          uVar14 = FUN_0ca4803c(iVar24);
        }
      }
      if (iVar13 == 8) {
LAB_0c94345c:
        iVar24 = FUN_0c9375c4();
        if (iVar24 != 0) {
          *(float *)(iVar24 + 0x20) = (float)uVar16 * 0.001;
          *(float *)(iVar24 + 0x24) = (float)uVar14 * 0.001;
        }
      }
    }
    break;
  case 4:
    func_0x0c596e18(&iStack_84,0,0x50);
    iStack_b8 = 0;
    piVar15 = &iStack_80;
    iVar24 = FUN_0ca40360(0x11,0x2cce1cac,&uStack_b4,&iStack_84,piVar15,auStack_7c,auStack_7c + 1,
                          aiStack_74,aiStack_74 + 1,aiStack_74 + 2,aiStack_74 + 3,aiStack_74 + 4,
                          aiStack_74 + 5,&iStack_5c,&iStack_58,&iStack_54,&iStack_50,&iStack_4c,
                          &iStack_44,&iStack_3c,&iStack_b8);
    if ((iVar24 != 0) && (iVar24 = func_0x0c597140((int)&uStack_b4 + 2,0x2cce1cc4), iVar24 == 0)) {
      iVar24 = FUN_0ca4ed90(0x12,0x2cce1cc8,2);
      if (iVar24 == 0) {
        if (iStack_b8 == 8) {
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
          } while (piVar15 != &iStack_50);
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
          } while (&iStack_50 != piVar15);
        }
      }
      else {
        iVar24 = FUN_0ca4ed90(0x12,0x2cce1c84,2);
        if (iVar24 == 0) {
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
          } while (&iStack_50 != piVar15);
        }
        else {
          iVar24 = FUN_0ca4ed90(0x12,0x2cce1c8c,2);
          if ((iVar24 == 0) || (iVar24 = FUN_0ca4ed90(0x12,0x2cce1c90,2), iVar24 == 0)) {
            if (iStack_b8 - 7U < 2) {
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
              } while (piVar15 != &iStack_50);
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
              } while (&iStack_50 != piVar15);
            }
          }
          else {
            iVar24 = FUN_0ca4ed90(0x12,0x2cce1c80,2);
            if ((iVar24 == 0) || (iVar24 = FUN_0ca4ed90(0x12,0x2cbf6284,2), iVar24 == 0)) {
              if (iStack_b8 == 5) {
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
                } while (&iStack_50 != piVar15);
              }
              else if (iStack_b8 == 3) {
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
                } while (piVar15 != &iStack_50);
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
                } while (&iStack_50 != piVar15);
              }
            }
            else {
              iVar24 = FUN_0ca4ed90(0x12,0x2cce1c88,2);
              piVar18 = _FUN_0c94422c;
              if (iVar24 == 0) {
                if (iStack_b8 == 1) {
                  iVar24 = 0;
                  do {
                    piVar15 = piVar15 + 1;
                    if (*piVar15 == 0) break;
                    iVar13 = 0;
                    piVar18 = _FUN_0c944360;
                    do {
                      iVar13 = iVar13 + 1;
                      if (*piVar18 == 0) {
                        *piVar18 = *piVar15;
                        break;
                      }
                      piVar18 = piVar18 + 1;
                    } while (iVar13 != 0xc);
                    iVar24 = iVar24 + 1;
                  } while (iVar24 != 0xc);
                }
                else {
                  iVar24 = 0;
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
                    iVar24 = iVar24 + 1;
                  } while (iVar24 != 0xc);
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
    func_0x0c596e18(&iStack_84,0,0x50);
    iVar24 = FUN_0ca4ed90(0x12,0x2cce1c80,2);
    if ((iVar24 == 0) || (iVar24 = FUN_0ca4ed90(0x12,0x2cbf6284,2), iVar24 == 0)) {
      iVar24 = 5;
      iVar13 = 5;
    }
    else {
      iVar24 = FUN_0ca4ed90(0x12,0x2cce1c84,2);
      if (iVar24 == 0) {
        iVar24 = 3;
        iVar13 = 3;
      }
      else {
        iVar24 = FUN_0ca4ed90(0x12,0x2cce1c88,2);
        if (iVar24 == 0) {
          iVar24 = 6;
          iVar13 = 6;
        }
        else {
          iVar24 = FUN_0ca4ed90(0x12,0x2cce1c8c,2);
          if ((iVar24 == 0) || (iVar24 = FUN_0ca4ed90(0x12,0x2cce1c90,2), iVar24 == 0)) {
            iVar24 = 4;
            iVar13 = 4;
          }
          else {
            iVar24 = 1;
            iVar13 = 1;
          }
        }
      }
    }
    iVar12 = FUN_0ca40360(0x11,0x2cce1c94,&uStack_b4,&iStack_84,&iStack_80,auStack_7c,auStack_7c + 1
                          ,aiStack_74,aiStack_74 + 1,aiStack_74 + 2,aiStack_74 + 3,aiStack_74 + 4,
                          aiStack_74 + 5,&iStack_5c,&iStack_58,&iStack_54,&iStack_50,&iStack_4c,
                          &iStack_48,&iStack_44,&iStack_40,&iStack_3c,&iStack_38);
    if ((iVar12 == 0) ||
       (iVar12 = func_0x0c597140((int)&uStack_b4 + 2,0x2cce0edc), piVar20 = _FUN_0c943d90,
       piVar18 = _FUN_0c943078, iVar12 != 0)) break;
    if (aiStack_74[2] != 0) {
      aiStack_74[2] = 1;
    }
    if (iStack_5c != 0) {
      aiStack_74[2] = aiStack_74[2] + 1;
    }
    if (iStack_4c == 0) {
      if (iStack_3c != 0) {
code_r0x0c94343c:
        aiStack_74[2] = aiStack_74[2] + 1;
        iVar12 = iStack_3c;
        if (iStack_38 != 0) {
          iVar12 = iStack_38;
        }
        goto code_r0x0c942f12;
      }
      if (iStack_38 == 0) {
code_r0x0c942ee0:
        iStack_38 = iStack_40;
        if ((((((iStack_40 == 0) && (iStack_38 = iStack_44, iStack_44 == 0)) &&
              (iStack_38 = iStack_48, iStack_48 == 0)) &&
             ((iStack_38 = iStack_4c, iStack_4c == 0 && (iStack_38 = iStack_50, iStack_50 == 0))))
            && (((iStack_38 = iStack_54, iStack_54 == 0 &&
                 ((iStack_38 = iStack_58, iStack_58 == 0 && (iStack_38 = iStack_5c, iStack_5c == 0))
                 )) && (iStack_38 = aiStack_74[5], aiStack_74[5] == 0)))) &&
           (iStack_38 = aiStack_74[4], aiStack_74[4] == 0)) {
          iStack_38 = aiStack_74[3];
        }
      }
      iVar12 = iStack_38;
      if (aiStack_74[2] != 0) goto code_r0x0c942f12;
    }
    else {
      aiStack_74[2] = aiStack_74[2] + 1;
      if (iStack_3c != 0) goto code_r0x0c94343c;
      iVar12 = iStack_38;
      if (iStack_38 == 0) goto code_r0x0c942ee0;
code_r0x0c942f12:
      if (iVar13 == 1) {
        piVar20 = &iStack_84;
        piVar18 = piVar15;
        do {
          piVar18[6] = piVar20[3];
          piVar18[7] = piVar20[4];
          piVar18[8] = piVar20[5];
          iVar22 = piVar20[6];
          piVar18[9] = iVar22;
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
            piVar18[9] = iVar22 + 100;
          }
          piVar18 = piVar18 + 5;
          piVar20 = piVar20 + 4;
        } while (piVar15 + aiStack_74[2] * 5 != piVar18);
      }
      else if (iVar13 == 3) {
        piVar20 = &iStack_84;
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
        } while (piVar15 + aiStack_74[2] * 5 != piVar18);
      }
      else if (iVar13 == 4) {
        piVar20 = &iStack_84;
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
        } while (piVar15 + aiStack_74[2] * 5 != piVar18);
      }
      else if (iVar13 == 5) {
        piVar20 = &iStack_84;
        piVar18 = piVar15;
        do {
          piVar18[6] = piVar20[3];
          piVar18[7] = piVar20[4];
          piVar18[8] = piVar20[5];
          iVar17 = piVar20[6];
          piVar18[9] = iVar17;
          iVar22 = piVar20[3];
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
             ((iVar21 == iVar22 ||
              ((iVar25 != 0 &&
               ((iVar25 == iVar22 ||
                ((iVar26 != 0 &&
                 ((iVar26 == iVar22 ||
                  ((iVar1 != 0 &&
                   ((iVar1 == iVar22 ||
                    ((iVar2 != 0 &&
                     ((iVar2 == iVar22 ||
                      ((iVar3 != 0 &&
                       ((iVar3 == iVar22 ||
                        ((iVar4 != 0 &&
                         ((iVar4 == iVar22 ||
                          ((iVar5 != 0 &&
                           ((iVar5 == iVar22 ||
                            ((iVar6 != 0 &&
                             ((iVar6 == iVar22 ||
                              ((iVar7 != 0 &&
                               ((iVar7 == iVar22 ||
                                ((iVar8 != 0 &&
                                 ((iVar8 == iVar22 || ((iVar9 != 0 && (iVar22 == iVar9))))))))))))))
                            )))))))))))))))))))))))))))))))) {
            piVar18[9] = iVar17 + 100;
          }
          piVar18 = piVar18 + 5;
          piVar20 = piVar20 + 4;
        } while (piVar18 != piVar15 + aiStack_74[2] * 5);
      }
      else {
        piVar23 = &iStack_84;
        piVar19 = piVar15;
        if (iVar12 == 1) {
          do {
            piVar19[6] = piVar23[3];
            piVar19[7] = piVar23[4];
            piVar19[8] = piVar23[5];
            iVar21 = piVar23[6];
            piVar19[9] = iVar21;
            if ((*piVar20 != 0) &&
               ((iVar25 = piVar23[3], *piVar20 == iVar25 ||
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
            piVar23 = piVar23 + 4;
          } while (piVar15 + aiStack_74[2] * 5 != piVar19);
        }
        else {
          do {
            piVar19[6] = piVar23[3];
            piVar19[7] = piVar23[4];
            piVar19[8] = piVar23[5];
            iVar21 = piVar23[6];
            piVar19[9] = iVar21;
            if ((*piVar18 != 0) &&
               ((iVar25 = piVar23[3], iVar25 == *piVar18 ||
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
            piVar23 = piVar23 + 4;
          } while (piVar15 + aiStack_74[2] * 5 != piVar19);
        }
      }
    }
    FUN_0ca61a5c(2,&uStack_b4);
    iVar25 = *_FUN_0c943074;
    *_FUN_0c943074 = iVar25 + 1;
    iVar21 = iStack_b0 +
             ((((iStack_b0 << 5 | uStack_b4 >> 0x1b) - iStack_b0) -
              (uint)(uStack_b4 * 0x20 < uStack_b4)) * 0x200 | uStack_b4 * 0x1f >> 0x17) +
             (uint)CARRY4(uStack_b4 * 0x3e00,uStack_b4);
    piVar15[2] = iVar25;
    uVar14 = iStack_ac / 1000;
    *piVar15 = uStack_b4 * 1000000 + uVar14;
    piVar15[1] = iStack_b0 +
                 (((iVar21 * 0x40 | uStack_b4 * 0x3e01 >> 0x1a) - iVar21) -
                 (uint)(uStack_b4 * 0xf8040 < uStack_b4 * 0x3e01)) +
                 (uint)CARRY4(uStack_b4 * 999999,uStack_b4) +
                 ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_b4 * 1000000,uVar14);
    piVar15[3] = auStack_7c[0];
    piVar15[4] = iVar24;
    puVar10 = _FUN_0c9433c4;
    switch(iVar13) {
    case 1:
      iVar24 = (uint)(iVar12 == 8) * 0x4e8c3e67 + (uint)(iVar12 != 8) * 0x4ebbce01;
      break;
    default:
      iVar24 = 0x4ebbce01;
      break;
    case 3:
      iVar24 = (uint)(iVar12 == 0) * 0x4ebef04f + (uint)(iVar12 != 0) * 0x4ebbce01;
      break;
    case 4:
      iVar24 = 0x4e8c3e67;
      if (1 < iVar12 - 7U) {
        iVar24 = 0x4ebbce01;
      }
      break;
    case 5:
      iVar24 = (uint)(iVar12 == 5) * 0x4e8c3e67 + (uint)(iVar12 != 5) * 0x4ebbce01;
      break;
    case 6:
      iVar24 = (uint)(iVar12 == 1) * 0x4e8fe6fd + (uint)(iVar12 != 1) * 0x4ebbce01;
    }
    piVar15[5] = iVar24;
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
    func_0x0c596e18(&iStack_84,0,0x48);
    iVar24 = FUN_0ca40bd4(&iStack_84,0x11);
    if (iVar24 != 0) {
      piVar15 = (int *)FUN_0c9375c4();
      FUN_0ca61a5c(2,&uStack_b4);
      iVar24 = iStack_b0 +
               ((((iStack_b0 << 5 | uStack_b4 >> 0x1b) - iStack_b0) -
                (uint)(uStack_b4 * 0x20 < uStack_b4)) * 0x200 | uStack_b4 * 0x1f >> 0x17) +
               (uint)CARRY4(uStack_b4 * 0x3e00,uStack_b4);
      uVar14 = iStack_ac / 1000;
      *piVar15 = uStack_b4 * 1000000 + uVar14;
      piVar15[1] = iStack_b0 +
                   (((iVar24 * 0x40 | uStack_b4 * 0x3e01 >> 0x1a) - iVar24) -
                   (uint)(uStack_b4 * 0xf8040 < uStack_b4 * 0x3e01)) +
                   (uint)CARRY4(uStack_b4 * 999999,uStack_b4) +
                   ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_b4 * 1000000,uVar14);
      if ((char)aiStack_74[0] == '\0') {
        piVar15[4] = 0x7fc00000;
        piVar15[5] = 0x7fc00000;
      }
      else {
        iStack_ac = iStack_84;
        iStack_a4 = iStack_4c + -1;
        iStack_a0 = iStack_48 + 100;
        uStack_9c = 0;
        uStack_98 = 0;
        uStack_94 = 0;
        uStack_90 = 0;
        uStack_8c = 0;
        iStack_a8 = iStack_50;
        uStack_b4 = auStack_7c[0];
        iStack_b0 = iStack_80;
        uVar29 = FUN_0ca532bc(&uStack_b4);
        iVar24 = (int)((ulonglong)uVar29 >> 0x20);
        uVar14 = (uint)uVar29;
        iVar13 = iVar24 + ((((iVar24 << 5 | uVar14 >> 0x1b) - iVar24) -
                           (uint)(uVar14 * 0x20 < uVar14)) * 0x200 | uVar14 * 0x1f >> 0x17) +
                          (uint)CARRY4(uVar14 * 0x3e00,uVar14);
        piVar15[2] = uVar14 * 1000000 + auStack_7c[1];
        piVar15[3] = iVar24 + (((iVar13 * 0x40 | uVar14 * 0x3e01 >> 0x1a) - iVar13) -
                              (uint)(uVar14 * 0xf8040 < uVar14 * 0x3e01)) +
                              (uint)CARRY4(uVar14 * 999999,uVar14) +
                     ((int)auStack_7c[1] >> 0x1f) + (uint)CARRY4(uVar14 * 1000000,auStack_7c[1]);
        if ((aiStack_74[2] == 0) || (0x28f5c28 < aiStack_74[2] + 0x147ae14U)) {
          fVar28 = NAN;
        }
        else {
          iVar24 = aiStack_74[1] / (aiStack_74[2] * 100);
          fVar28 = (float)(longlong)(aiStack_74[1] - aiStack_74[2] * 100 * iVar24) /
                   (float)(longlong)(aiStack_74[2] * 0x3c) + (float)(longlong)iVar24;
        }
        piVar15[4] = (int)fVar28;
        if ((aiStack_74[4] == 0) || (0x28f5c28 < aiStack_74[4] + 0x147ae14U)) {
          fVar28 = NAN;
        }
        else {
          iVar24 = aiStack_74[3] / (aiStack_74[4] * 100);
          fVar28 = (float)(longlong)(aiStack_74[3] - aiStack_74[4] * 100 * iVar24) /
                   (float)(longlong)(aiStack_74[4] * 0x3c) + (float)(longlong)iVar24;
        }
        piVar15[5] = (int)fVar28;
        if (iStack_5c == 0) {
          fVar28 = NAN;
        }
        else {
          fVar28 = (((float)(longlong)aiStack_74[5] / (float)(longlong)iStack_5c) * 1.852) / 3.6;
        }
        piVar15[0xd] = (int)fVar28;
        if (iStack_54 == 0) {
          fVar28 = NAN;
        }
        else {
          fVar28 = (float)(longlong)iStack_58 / (float)(longlong)iStack_54;
        }
        piVar15[0xe] = (int)fVar28;
      }
      *_FUN_0c9433c4 = *_FUN_0c9433c4 | 2;
    }
  }
  FUN_0c937450();
  return 0;
}


