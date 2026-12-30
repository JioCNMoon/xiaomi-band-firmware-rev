// FUN_0c7e72b4 @ 0xc7e72b4  (thumb)

void FUN_0c7e72b4(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  code *pcVar4;
  code *unaff_r4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined4 unaff_r6;
  int unaff_r7;
  code *pcVar8;
  int *piVar9;
  int *piVar10;
  int unaff_r9;
  int *unaff_r10;
  code *pcVar11;
  
  iVar3 = *unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x14) = param_4;
  if (*(code **)(iVar3 + 0xc) == param_2) {
    *(undefined4 *)(unaff_r9 + 0x10) = unaff_r6;
    FUN_0c7eb64c(unaff_r9 + 0x18,unaff_r10 + 2);
    iVar3 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    (**(code **)(iVar3 + 0xc))();
    iVar3 = *(int *)(unaff_r7 + 0x14);
  }
  *(int *)(iVar3 + 0x30) = unaff_r9;
  *(int *)(unaff_r7 + 0x28) = iVar3;
  FUN_0c862008();
  pcVar5 = *(code **)(unaff_r7 + 0x28);
  if (pcVar5 == (code *)(unaff_r7 + 0x18)) {
    pcVar4 = *(code **)(*(int *)(unaff_r7 + 0x18) + 0x10);
    if (pcVar4 == (code *)&UNK_0c8a9655) {
      piVar7 = *(int **)(unaff_r7 + 0x38);
      if (piVar7 == (int *)(unaff_r7 + 0x28)) {
        if (pcVar5 == (code *)&UNK_0c8a50c1) {
          piVar7 = *(int **)(unaff_r7 + 0x48);
          if (piVar7 != (int *)0x0) {
            if (*(code **)(*piVar7 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar9 = (int *)piVar7[8];
              if (piVar9 == piVar7 + 4) {
                pcVar5 = *(code **)(*piVar9 + 0x10);
                if (pcVar5 == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar7 + 6);
                }
                else {
LAB_0c7e750e:
                  (*pcVar5)(piVar9);
                }
              }
              else if (piVar9 != (int *)0x0) {
                if (*(code **)(*piVar9 + 0x14) == (code *)&UNK_0c8a57fd) {
                  piVar6 = (int *)piVar9[8];
                  if (piVar6 == piVar9 + 4) {
                    if (*(code **)(*piVar6 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(piVar6 + 2);
                    }
                    else {
                      (**(code **)(*piVar6 + 0x10))(piVar6);
                    }
                  }
                  else if (piVar6 != (int *)0x0) {
                    if (*(code **)(*piVar6 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(piVar6 + 2);
                      FUN_0c688864(piVar6,0x28);
                    }
                    else {
                      (**(code **)(*piVar6 + 0x14))(piVar6);
                    }
                  }
LAB_0c7e6968:
                  FUN_0c688864(piVar9,0x28);
                }
                else {
                  (**(code **)(*piVar9 + 0x14))(piVar9);
                }
              }
              goto LAB_0c7e6632;
            }
            (**(code **)(*piVar7 + 0x14))(piVar7);
          }
        }
        else {
          (*pcVar5)(piVar7);
        }
      }
      else if (piVar7 != (int *)0x0) {
        if (*(code **)(*piVar7 + 0x14) == (code *)&UNK_0c8a57fd) {
          piVar6 = (int *)piVar7[8];
          if (piVar6 == piVar7 + 4) {
            if (*(code **)(*piVar6 + 0x10) == (code *)&UNK_0c8a50c1) {
              piVar9 = (int *)piVar6[8];
              if (piVar9 == piVar6 + 4) {
                if (*(code **)(*piVar9 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar7 + 10);
                }
                else {
                  (**(code **)(*piVar9 + 0x10))(piVar9);
                }
              }
              else if (piVar9 != (int *)0x0) {
                pcVar5 = *(code **)(*piVar9 + 0x14);
                if (pcVar5 == (code *)&UNK_0c8a57fd) {
                  check_update_snap_remaining(piVar9 + 2);
                  goto LAB_0c7e6968;
                }
                goto LAB_0c7e750e;
              }
            }
            else {
              (**(code **)(*piVar6 + 0x10))(piVar6);
            }
          }
          else if (piVar6 != (int *)0x0) {
            if (*(code **)(*piVar6 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar9 = (int *)piVar6[8];
              if (piVar9 == piVar6 + 4) {
                if (*(code **)(*piVar9 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar9 + 2);
                }
                else {
                  (**(code **)(*piVar9 + 0x10))(piVar9);
                }
              }
              else if (piVar9 != (int *)0x0) {
                if (*(code **)(*piVar9 + 0x14) == (code *)&UNK_0c8a57fd) {
                  piVar10 = (int *)piVar9[8];
                  if (piVar10 == piVar9 + 4) {
                    if (*(code **)(*piVar10 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(piVar9 + 6);
                    }
                    else {
                      (**(code **)(*piVar10 + 0x10))(piVar10);
                    }
                  }
                  else if (piVar10 != (int *)0x0) {
                    if (*(code **)(*piVar10 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(piVar10 + 2);
                      FUN_0c688864(piVar10,0x28);
                    }
                    else {
                      (**(code **)(*piVar10 + 0x14))(piVar10);
                    }
                  }
                  FUN_0c688864(piVar9,0x28);
                }
                else {
                  (**(code **)(*piVar9 + 0x14))(piVar9);
                }
              }
              FUN_0c688864(piVar6,0x28);
            }
            else {
              (**(code **)(*piVar6 + 0x14))(piVar6);
            }
          }
LAB_0c7e6632:
          FUN_0c688864(piVar7,0x28);
        }
        else {
          (**(code **)(*piVar7 + 0x14))(piVar7);
        }
      }
    }
    else {
LAB_0c7e69d6:
      (*pcVar4)(pcVar5);
    }
  }
  else if (pcVar5 != (code *)0x0) {
    pcVar4 = *(code **)(*(int *)pcVar5 + 0x14);
    if (pcVar4 != (code *)0xc8a9ef5) goto LAB_0c7e69d6;
    pcVar4 = *(code **)(pcVar5 + 0x20);
    if (pcVar4 == pcVar5 + 0x10) {
      if (*(code **)(*(int *)pcVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
        pcVar8 = *(code **)(pcVar4 + 0x20);
        if (pcVar8 == pcVar4 + 0x10) {
          if (*(code **)(*(int *)pcVar8 + 0x10) == (code *)&UNK_0c8a50c1) {
            pcVar1 = *(code **)(pcVar8 + 0x20);
            if (pcVar1 == pcVar8 + 0x10) {
              if (*(code **)(*(int *)pcVar1 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar4 + 0x28);
              }
              else {
                (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
              }
            }
            else if (pcVar1 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar1 + 0x14) == (code *)&UNK_0c8a57fd) {
                check_update_snap_remaining(pcVar1 + 8);
                FUN_0c688864(pcVar1,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
              }
            }
          }
          else {
            (**(code **)(*(int *)pcVar8 + 0x10))(pcVar8);
          }
        }
        else if (pcVar8 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar8 + 0x14) == (code *)&UNK_0c8a57fd) {
            pcVar4 = *(code **)(pcVar8 + 0x20);
            if (pcVar4 == pcVar8 + 0x10) {
              if (*(code **)(*(int *)pcVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar4 + 8);
              }
              else {
                (**(code **)(*(int *)pcVar4 + 0x10))(pcVar4);
              }
            }
            else if (pcVar4 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
                pcVar1 = *(code **)(pcVar4 + 0x20);
                if (pcVar1 == pcVar4 + 0x10) {
                  if (*(code **)(*(int *)pcVar1 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar4 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
                  }
                }
                else if (pcVar1 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar1 + 0x14) == (code *)&UNK_0c8a57fd) {
                    check_update_snap_remaining(pcVar1 + 8);
                    FUN_0c688864(pcVar1,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
                  }
                }
                FUN_0c688864(pcVar4,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar4 + 0x14))(pcVar4);
              }
            }
            FUN_0c688864(pcVar8,0x28);
          }
          else {
            (**(code **)(*(int *)pcVar8 + 0x14))(pcVar8);
          }
        }
      }
      else {
        (**(code **)(*(int *)pcVar4 + 0x10))(pcVar4);
      }
    }
    else if (pcVar4 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
        pcVar8 = *(code **)(pcVar4 + 0x20);
        if (pcVar8 == pcVar4 + 0x10) {
          if (*(code **)(*(int *)pcVar8 + 0x10) == (code *)&UNK_0c8a50c1) {
            pcVar1 = *(code **)(pcVar8 + 0x20);
            if (pcVar1 == pcVar8 + 0x10) {
              pcVar8 = *(code **)(*(int *)pcVar1 + 0x10);
              if (pcVar8 == (code *)&UNK_0c8a50c1) {
                pcVar8 = *(code **)(pcVar1 + 0x20);
                if (pcVar8 == pcVar1 + 0x10) {
                  if (*(code **)(*(int *)pcVar8 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar1 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar8 + 0x10))(pcVar8);
                  }
                }
                else if (pcVar8 != (code *)0x0) {
                  pcVar1 = *(code **)(*(int *)pcVar8 + 0x14);
                  if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e706a;
                  check_update_snap_remaining(pcVar8 + 8);
                  FUN_0c688864(pcVar8,0x28);
                }
              }
              else {
LAB_0c7e73d6:
                (*pcVar8)(pcVar1);
              }
            }
            else if (pcVar1 != (code *)0x0) {
              pcVar8 = *(code **)(*(int *)pcVar1 + 0x14);
              if (pcVar8 != (code *)&UNK_0c8a57fd) goto LAB_0c7e73d6;
              pcVar8 = *(code **)(pcVar1 + 0x20);
              if (pcVar8 == pcVar1 + 0x10) {
                if (*(code **)(*(int *)pcVar8 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pcVar1 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar8 + 0x10))(pcVar8);
                }
              }
              else if (pcVar8 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar8 + 0x14) == (code *)&UNK_0c8a57fd) {
                  pcVar2 = *(code **)(pcVar8 + 0x20);
                  if (pcVar2 == pcVar8 + 0x10) {
                    if (*(code **)(*(int *)pcVar2 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(pcVar8 + 0x18);
                    }
                    else {
                      (**(code **)(*(int *)pcVar2 + 0x10))(pcVar2);
                    }
                  }
                  else if (pcVar2 != (code *)0x0) {
                    if (*(code **)(*(int *)pcVar2 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(pcVar2 + 8);
                      FUN_0c688864(pcVar2,0x28);
                    }
                    else {
                      (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
                    }
                  }
                  FUN_0c688864(pcVar8,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar8 + 0x14))(pcVar8);
                }
              }
              FUN_0c688864(pcVar1,0x28);
            }
          }
          else {
            (**(code **)(*(int *)pcVar8 + 0x10))(pcVar8);
          }
        }
        else if (pcVar8 != (code *)0x0) {
          pcVar1 = *(code **)(*(int *)pcVar8 + 0x14);
          if (pcVar1 == (code *)&UNK_0c8a57fd) {
            pcVar1 = *(code **)(pcVar8 + 0x20);
            if (pcVar1 == pcVar8 + 0x10) {
              pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
              if (pcVar2 == (code *)&UNK_0c8a50c1) {
                pcVar2 = *(code **)(pcVar1 + 0x20);
                if (pcVar2 == pcVar1 + 0x10) {
                  if (*(code **)(*(int *)pcVar2 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar1 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar2 + 0x10))(pcVar2);
                  }
                }
                else if (pcVar2 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar2 + 0x14) == (code *)&UNK_0c8a57fd) {
                    check_update_snap_remaining(pcVar2 + 8);
                    FUN_0c688864(pcVar2,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
                  }
                }
              }
              else {
LAB_0c7e7242:
                (*pcVar2)(pcVar1);
              }
            }
            else if (pcVar1 != (code *)0x0) {
              pcVar2 = *(code **)(*(int *)pcVar1 + 0x14);
              if (pcVar2 != (code *)&UNK_0c8a57fd) goto LAB_0c7e7242;
              pcVar2 = *(code **)(pcVar1 + 0x20);
              if (pcVar2 == pcVar1 + 0x10) {
                if (*(code **)(*(int *)pcVar2 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pcVar1 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar2 + 0x10))(pcVar2);
                }
              }
              else if (pcVar2 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar2 + 0x14) == (code *)&UNK_0c8a57fd) {
                  pcVar11 = *(code **)(pcVar2 + 0x20);
                  if (pcVar11 == pcVar2 + 0x10) {
                    if (*(code **)(*(int *)pcVar11 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(pcVar2 + 0x18);
                    }
                    else {
                      (**(code **)(*(int *)pcVar11 + 0x10))(pcVar11);
                    }
                  }
                  else if (pcVar11 != (code *)0x0) {
                    if (*(code **)(*(int *)pcVar11 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(pcVar11 + 8);
                      FUN_0c688864(pcVar11,0x28);
                    }
                    else {
                      (**(code **)(*(int *)pcVar11 + 0x14))(pcVar11);
                    }
                  }
                  FUN_0c688864(pcVar2,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
                }
              }
              FUN_0c688864(pcVar1,0x28);
            }
            FUN_0c688864(pcVar8,0x28);
          }
          else {
LAB_0c7e706a:
            (*pcVar1)(pcVar8);
          }
        }
        FUN_0c688864(pcVar4,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar4 + 0x14))(pcVar4);
      }
    }
    FUN_0c688864(pcVar5,0x28);
  }
  pcVar5 = *(code **)(unaff_r7 + 0x48);
  if (pcVar5 == unaff_r4) {
    pcVar5 = *(code **)(*(int *)(unaff_r7 + 0x38) + 0x10);
    if (pcVar5 != (code *)&UNK_0c8a50c1) {
      (*pcVar5)();
      return;
    }
    pcVar5 = *(code **)(unaff_r7 + 0x58);
    if (pcVar5 != (code *)(unaff_r7 + 0x48)) {
      if (pcVar5 == (code *)0x0) {
        return;
      }
      if (*(code **)(*(int *)pcVar5 + 0x14) != (code *)&UNK_0c8a57fd) {
        (**(code **)(*(int *)pcVar5 + 0x14))(pcVar5);
        return;
      }
      pcVar1 = *(code **)(pcVar5 + 0x20);
      if (pcVar1 == pcVar5 + 0x10) {
        if (*(code **)(*(int *)pcVar1 + 0x10) != (code *)&UNK_0c8a50c1) {
          (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
          goto LAB_0c7e656c;
        }
        pcVar8 = *(code **)(pcVar1 + 0x20);
        if (pcVar8 == pcVar1 + 0x10) {
          pcVar4 = *(code **)(*(int *)pcVar8 + 0x10);
          if (pcVar4 == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar5 + 0x28);
            goto LAB_0c7e656c;
          }
LAB_0c7e7638:
          (*pcVar4)(pcVar8);
          goto LAB_0c7e656c;
        }
        if (pcVar8 == (code *)0x0) goto LAB_0c7e656c;
        pcVar4 = *(code **)(*(int *)pcVar8 + 0x14);
        if (pcVar4 != (code *)&UNK_0c8a57fd) {
LAB_0c7e6ff0:
          (*pcVar4)(pcVar8);
          goto LAB_0c7e656c;
        }
LAB_0c7e6fb4:
        check_update_snap_remaining(pcVar8 + 8);
        FUN_0c688864(pcVar8,0x28);
        goto LAB_0c7e656c;
      }
      if (pcVar1 == (code *)0x0) goto LAB_0c7e656c;
      pcVar4 = *(code **)(*(int *)pcVar1 + 0x14);
      if (pcVar4 == (code *)&UNK_0c8a57fd) {
        pcVar4 = *(code **)(pcVar1 + 0x20);
        if (pcVar4 == pcVar1 + 0x10) {
          if (*(code **)(*(int *)pcVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar4 + 8);
          }
          else {
            (**(code **)(*(int *)pcVar4 + 0x10))(pcVar4);
          }
        }
        else if (pcVar4 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
            pcVar8 = *(code **)(pcVar4 + 0x20);
            if (pcVar8 == pcVar4 + 0x10) {
              pcVar2 = *(code **)(*(int *)pcVar8 + 0x10);
              if (pcVar2 != (code *)&UNK_0c8a50c1) goto LAB_0c7e744c;
              check_update_snap_remaining(pcVar4 + 0x18);
            }
            else if (pcVar8 != (code *)0x0) {
              pcVar2 = *(code **)(*(int *)pcVar8 + 0x14);
              if (pcVar2 != (code *)&UNK_0c8a57fd) goto LAB_0c7e72d8;
              check_update_snap_remaining(pcVar8 + 8);
              FUN_0c688864(pcVar8,0x28);
            }
            goto LAB_0c7e655c;
          }
          (**(code **)(*(int *)pcVar4 + 0x14))(pcVar4);
        }
        goto LAB_0c7e6564;
      }
LAB_0c7e6e62:
      (*pcVar4)(pcVar1);
      goto LAB_0c7e656c;
    }
    if (unaff_r4 != (code *)&UNK_0c8a50c1) {
      (*unaff_r4)(pcVar5);
      return;
    }
    pcVar5 = *(code **)(unaff_r7 + 0x68);
    if (pcVar5 == (code *)0x0) {
      return;
    }
    pcVar4 = *(code **)(*(int *)pcVar5 + 0x14);
    if (pcVar4 != (code *)&UNK_0c8a57fd) goto LAB_0c7e6af6;
    pcVar4 = *(code **)(pcVar5 + 0x20);
    if (pcVar4 == pcVar5 + 0x10) {
      pcVar8 = *(code **)(*(int *)pcVar4 + 0x10);
      if (pcVar8 == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(pcVar5 + 0x18);
        goto LAB_0c7e656c;
      }
LAB_0c7e7324:
      (*pcVar8)(pcVar4);
      goto LAB_0c7e656c;
    }
    if (pcVar4 == (code *)0x0) goto LAB_0c7e656c;
    if (*(code **)(*(int *)pcVar4 + 0x14) != (code *)&UNK_0c8a57fd) {
      (**(code **)(*(int *)pcVar4 + 0x14))(pcVar4);
      goto LAB_0c7e656c;
    }
    pcVar8 = *(code **)(pcVar4 + 0x20);
    if (pcVar8 == pcVar4 + 0x10) {
      pcVar1 = *(code **)(*(int *)pcVar8 + 0x10);
joined_r0x0c7e7646:
      if (pcVar1 == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(pcVar8 + 8);
      }
      else {
        (*pcVar1)(pcVar8);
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
    if (pcVar5 == (code *)0x0) {
      return;
    }
    pcVar4 = *(code **)(*(int *)pcVar5 + 0x14);
    if (pcVar4 != (code *)&UNK_0c8a57fd) {
LAB_0c7e6af6:
      (*pcVar4)(pcVar5);
      return;
    }
    pcVar1 = *(code **)(pcVar5 + 0x20);
    if (pcVar1 != pcVar5 + 0x10) {
      if (pcVar1 == (code *)0x0) goto LAB_0c7e656c;
      if (*(code **)(*(int *)pcVar1 + 0x14) != (code *)&UNK_0c8a57fd) {
        (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
        goto LAB_0c7e656c;
      }
      pcVar4 = *(code **)(pcVar1 + 0x20);
      if (pcVar4 == pcVar1 + 0x10) {
        pcVar8 = *(code **)(*(int *)pcVar4 + 0x10);
        if (pcVar8 == (code *)&UNK_0c8a50c1) {
          pcVar8 = *(code **)(pcVar4 + 0x20);
          if (pcVar8 == pcVar4 + 0x10) {
            if (*(code **)(*(int *)pcVar8 + 0x10) == (code *)&UNK_0c8a50c1) {
              check_update_snap_remaining(pcVar8 + 8);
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
LAB_0c7e7036:
          (*pcVar8)(pcVar4);
        }
      }
      else if (pcVar4 != (code *)0x0) {
        pcVar8 = *(code **)(*(int *)pcVar4 + 0x14);
        if (pcVar8 != (code *)&UNK_0c8a57fd) goto LAB_0c7e7036;
        pcVar8 = *(code **)(pcVar4 + 0x20);
        if (pcVar8 == pcVar4 + 0x10) {
          pcVar2 = *(code **)(*(int *)pcVar8 + 0x10);
          if (pcVar2 == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar8 + 8);
          }
          else {
LAB_0c7e744c:
            (*pcVar2)(pcVar8);
          }
        }
        else if (pcVar8 != (code *)0x0) {
          pcVar2 = *(code **)(*(int *)pcVar8 + 0x14);
          if (pcVar2 == (code *)&UNK_0c8a57fd) {
            pcVar2 = *(code **)(pcVar8 + 0x20);
            if (pcVar2 == pcVar8 + 0x10) {
              if (*(code **)(*(int *)pcVar2 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar8 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar2 + 0x10))(pcVar2);
              }
            }
            else if (pcVar2 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar2 + 0x14) == (code *)&UNK_0c8a57fd) {
                check_update_snap_remaining(pcVar2 + 8);
                FUN_0c688864(pcVar2,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
              }
            }
            FUN_0c688864(pcVar8,0x28);
          }
          else {
LAB_0c7e72d8:
            (*pcVar2)(pcVar8);
          }
        }
LAB_0c7e655c:
        FUN_0c688864(pcVar4,0x28);
      }
LAB_0c7e6564:
      FUN_0c688864(pcVar1,0x28);
      goto LAB_0c7e656c;
    }
    pcVar4 = *(code **)(*(int *)pcVar1 + 0x10);
    if (pcVar4 != (code *)&UNK_0c8a50c1) goto LAB_0c7e6e62;
    pcVar4 = *(code **)(pcVar1 + 0x20);
    if (pcVar4 == pcVar1 + 0x10) {
      pcVar8 = *(code **)(*(int *)pcVar4 + 0x10);
      if (pcVar8 != (code *)&UNK_0c8a50c1) goto LAB_0c7e7324;
      pcVar8 = *(code **)(pcVar4 + 0x20);
      if (pcVar8 == pcVar4 + 0x10) {
        pcVar4 = *(code **)(*(int *)pcVar8 + 0x10);
        if (pcVar4 == (code *)&UNK_0c8a50c1) {
          check_update_snap_remaining(pcVar1 + 0x28);
          goto LAB_0c7e656c;
        }
        goto LAB_0c7e7638;
      }
      if (pcVar8 == (code *)0x0) goto LAB_0c7e656c;
      pcVar4 = *(code **)(*(int *)pcVar8 + 0x14);
      if (pcVar4 != (code *)&UNK_0c8a57fd) goto LAB_0c7e6ff0;
      goto LAB_0c7e6fb4;
    }
    if (pcVar4 == (code *)0x0) goto LAB_0c7e656c;
    if (*(code **)(*(int *)pcVar4 + 0x14) != (code *)&UNK_0c8a57fd) {
      (**(code **)(*(int *)pcVar4 + 0x14))(pcVar4);
      goto LAB_0c7e656c;
    }
    pcVar8 = *(code **)(pcVar4 + 0x20);
    if (pcVar8 == pcVar4 + 0x10) {
      pcVar1 = *(code **)(*(int *)pcVar8 + 0x10);
      goto joined_r0x0c7e7646;
    }
    if (pcVar8 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar8 + 0x14) == (code *)&UNK_0c8a57fd) {
        pcVar1 = *(code **)(pcVar8 + 0x20);
        if (pcVar1 == pcVar8 + 0x10) {
          if (*(code **)(*(int *)pcVar1 + 0x10) == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar8 + 0x18);
          }
          else {
            (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
          }
        }
        else if (pcVar1 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar1 + 0x14) == (code *)&UNK_0c8a57fd) {
            check_update_snap_remaining(pcVar1 + 8);
            FUN_0c688864(pcVar1,0x28);
          }
          else {
            (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
          }
        }
        FUN_0c688864(pcVar8,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar8 + 0x14))(pcVar8);
      }
    }
  }
  FUN_0c688864(pcVar4,0x28);
LAB_0c7e656c:
  FUN_0c688864(pcVar5,0x28);
  return;
}


