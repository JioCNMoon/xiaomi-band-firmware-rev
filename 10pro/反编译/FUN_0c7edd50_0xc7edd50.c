// FUN_0c7edd50 @ 0xc7edd50  (thumb)

void FUN_0c7edd50(undefined4 param_1,undefined4 param_2,code *param_3,code *param_4)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *unaff_r5;
  code *pcVar5;
  int unaff_r7;
  int unaff_r9;
  int *piVar6;
  code *pcVar7;
  int *piVar8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    (*param_3)();
  }
  else {
    piVar6 = *(int **)(unaff_r9 + 0x20);
    if (piVar6 == (int *)(unaff_r9 + 0x10)) {
      if (*(code **)(*piVar6 + 0x10) == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(unaff_r9 + 0x18);
      }
      else {
        (**(code **)(*piVar6 + 0x10))(piVar6);
      }
    }
    else if (piVar6 != (int *)0x0) {
      if (*(code **)(*piVar6 + 0x14) == param_4) {
        piVar8 = (int *)piVar6[8];
        if (piVar8 == piVar6 + 4) {
          if (*(code **)(*piVar8 + 0x10) == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(piVar6 + 6);
          }
          else {
            (**(code **)(*piVar8 + 0x10))(piVar8);
          }
        }
        else if (piVar8 != (int *)0x0) {
          if (*(code **)(*piVar8 + 0x14) == param_4) {
            check_update_snap_remaining(piVar8 + 2);
            FUN_0c688864(piVar8,0x28);
          }
          else {
            (**(code **)(*piVar8 + 0x14))(piVar8);
          }
        }
        FUN_0c688864(piVar6,0x28);
      }
      else {
        (**(code **)(*piVar6 + 0x14))(piVar6);
      }
    }
    FUN_0c688864();
  }
  FUN_0c688864();
  FUN_0c688864();
  FUN_0c688864();
  pcVar4 = *(code **)(unaff_r7 + 0x40);
  if (pcVar4 == unaff_r5) {
    pcVar4 = *(code **)(*(int *)(unaff_r7 + 0x30) + 0x10);
    if (pcVar4 != (code *)&UNK_0c8a50c1) {
      (*pcVar4)();
      return;
    }
    pcVar4 = *(code **)(unaff_r7 + 0x50);
    if (pcVar4 != (code *)(unaff_r7 + 0x40)) {
      if (pcVar4 == (code *)0x0) {
        return;
      }
      if (*(code **)(*(int *)pcVar4 + 0x14) != (code *)&UNK_0c8a57fd) {
        (**(code **)(*(int *)pcVar4 + 0x14))(pcVar4);
        return;
      }
      pcVar5 = *(code **)(pcVar4 + 0x20);
      if (pcVar5 == pcVar4 + 0x10) {
        if (*(code **)(*(int *)pcVar5 + 0x10) != (code *)&UNK_0c8a50c1) {
          (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5);
          goto LAB_0c7ee064;
        }
        pcVar2 = *(code **)(pcVar5 + 0x20);
        if (pcVar2 == pcVar5 + 0x10) {
          pcVar1 = *(code **)(*(int *)pcVar2 + 0x10);
          if (pcVar1 == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar4 + 0x28);
            goto LAB_0c7ee064;
          }
LAB_0c7eede4:
          (*pcVar1)(pcVar2);
          goto LAB_0c7ee064;
        }
        if (pcVar2 == (code *)0x0) goto LAB_0c7ee064;
        pcVar1 = *(code **)(*(int *)pcVar2 + 0x14);
        if (pcVar1 == (code *)&UNK_0c8a57fd) {
LAB_0c7ee890:
          check_update_snap_remaining(pcVar2 + 8);
          FUN_0c688864(pcVar2,0x28);
          goto LAB_0c7ee064;
        }
LAB_0c7ee90e:
        (*pcVar1)(pcVar2);
        goto LAB_0c7ee064;
      }
      if (pcVar5 == (code *)0x0) goto LAB_0c7ee064;
      pcVar1 = *(code **)(*(int *)pcVar5 + 0x14);
      if (pcVar1 == (code *)&UNK_0c8a57fd) {
        pcVar1 = *(code **)(pcVar5 + 0x20);
        if (pcVar1 == pcVar5 + 0x10) {
          pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
          if (pcVar2 == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar1 + 8);
          }
          else {
LAB_0c7eedc6:
            (*pcVar2)(pcVar1);
          }
        }
        else if (pcVar1 != (code *)0x0) {
          pcVar2 = *(code **)(*(int *)pcVar1 + 0x14);
          if (pcVar2 == (code *)&UNK_0c8a57fd) {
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
              pcVar3 = *(code **)(*(int *)pcVar2 + 0x14);
              if (pcVar3 != (code *)&UNK_0c8a57fd) goto LAB_0c7eea62;
              check_update_snap_remaining(pcVar2 + 8);
              FUN_0c688864(pcVar2,0x28);
            }
            goto LAB_0c7ee054;
          }
          goto LAB_0c7ee986;
        }
        goto LAB_0c7ee05c;
      }
LAB_0c7ee826:
      (*pcVar1)(pcVar5);
      goto LAB_0c7ee064;
    }
    if (unaff_r5 != (code *)&UNK_0c8a50c1) {
      (*unaff_r5)(pcVar4);
      return;
    }
    pcVar4 = *(code **)(unaff_r7 + 0x60);
    if (pcVar4 == (code *)0x0) {
      return;
    }
    pcVar1 = *(code **)(*(int *)pcVar4 + 0x14);
    if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7ee47c;
    pcVar1 = *(code **)(pcVar4 + 0x20);
    if (pcVar1 == pcVar4 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
      if (pcVar2 == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(pcVar4 + 0x18);
        goto LAB_0c7ee064;
      }
LAB_0c7eeb18:
      (*pcVar2)(pcVar1);
      goto LAB_0c7ee064;
    }
    if (pcVar1 == (code *)0x0) goto LAB_0c7ee064;
    if (*(code **)(*(int *)pcVar1 + 0x14) != (code *)&UNK_0c8a57fd) {
      (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
      goto LAB_0c7ee064;
    }
    pcVar2 = *(code **)(pcVar1 + 0x20);
    if (pcVar2 == pcVar1 + 0x10) {
      pcVar5 = *(code **)(*(int *)pcVar2 + 0x10);
joined_r0x0c7eedf2:
      if (pcVar5 == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(pcVar2 + 8);
      }
      else {
        (*pcVar5)(pcVar2);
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
    if (pcVar4 == (code *)0x0) {
      return;
    }
    pcVar1 = *(code **)(*(int *)pcVar4 + 0x14);
    if (pcVar1 != (code *)&UNK_0c8a57fd) {
LAB_0c7ee47c:
      (*pcVar1)(pcVar4);
      return;
    }
    pcVar5 = *(code **)(pcVar4 + 0x20);
    if (pcVar5 != pcVar4 + 0x10) {
      if (pcVar5 == (code *)0x0) goto LAB_0c7ee064;
      if (*(code **)(*(int *)pcVar5 + 0x14) != (code *)&UNK_0c8a57fd) {
        (**(code **)(*(int *)pcVar5 + 0x14))(pcVar5);
        goto LAB_0c7ee064;
      }
      pcVar1 = *(code **)(pcVar5 + 0x20);
      if (pcVar1 == pcVar5 + 0x10) {
        pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
        if (pcVar2 == (code *)&UNK_0c8a50c1) {
          pcVar3 = *(code **)(pcVar1 + 0x20);
          if (pcVar3 == pcVar1 + 0x10) {
            pcVar1 = *(code **)(*(int *)pcVar3 + 0x10);
            if (pcVar1 == (code *)&UNK_0c8a50c1) {
              pcVar1 = *(code **)(pcVar3 + 0x20);
              if (pcVar1 == pcVar3 + 0x10) {
                pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
                if (pcVar2 != (code *)&UNK_0c8a50c1) goto LAB_0c7eedc6;
                check_update_snap_remaining(pcVar3 + 0x18);
              }
              else if (pcVar1 != (code *)0x0) {
                pcVar2 = *(code **)(*(int *)pcVar1 + 0x14);
                if (pcVar2 != (code *)&UNK_0c8a57fd) goto LAB_0c7ee940;
                check_update_snap_remaining(pcVar1 + 8);
                FUN_0c688864(pcVar1,0x28);
              }
            }
            else {
LAB_0c7eebb6:
              (*pcVar1)(pcVar3);
            }
          }
          else if (pcVar3 != (code *)0x0) {
            pcVar1 = *(code **)(*(int *)pcVar3 + 0x14);
            if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7eebb6;
            pcVar1 = *(code **)(pcVar3 + 0x20);
            if (pcVar1 == pcVar3 + 0x10) {
              if (*(code **)(*(int *)pcVar1 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar3 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
              }
            }
            else if (pcVar1 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar1 + 0x14) == (code *)&UNK_0c8a57fd) {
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
                FUN_0c688864(pcVar1,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
              }
            }
            FUN_0c688864(pcVar3,0x28);
          }
        }
        else {
LAB_0c7ee986:
          (*pcVar2)(pcVar1);
        }
      }
      else if (pcVar1 != (code *)0x0) {
        pcVar2 = *(code **)(*(int *)pcVar1 + 0x14);
        if (pcVar2 == (code *)&UNK_0c8a57fd) {
          pcVar2 = *(code **)(pcVar1 + 0x20);
          if (pcVar2 == pcVar1 + 0x10) {
            pcVar3 = *(code **)(*(int *)pcVar2 + 0x10);
            if (pcVar3 == (code *)&UNK_0c8a50c1) {
              pcVar3 = *(code **)(pcVar2 + 0x20);
              if (pcVar3 == pcVar2 + 0x10) {
                if (*(code **)(*(int *)pcVar3 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(pcVar2 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar3 + 0x10))(pcVar3);
                }
              }
              else if (pcVar3 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar3 + 0x14) == (code *)&UNK_0c8a57fd) {
                  check_update_snap_remaining(pcVar3 + 8);
                  FUN_0c688864(pcVar3,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
                }
              }
            }
            else {
LAB_0c7eea62:
              (*pcVar3)(pcVar2);
            }
          }
          else if (pcVar2 != (code *)0x0) {
            pcVar3 = *(code **)(*(int *)pcVar2 + 0x14);
            if (pcVar3 != (code *)&UNK_0c8a57fd) goto LAB_0c7eea62;
            pcVar3 = *(code **)(pcVar2 + 0x20);
            if (pcVar3 == pcVar2 + 0x10) {
              if (*(code **)(*(int *)pcVar3 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(pcVar2 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar3 + 0x10))(pcVar3);
              }
            }
            else if (pcVar3 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar3 + 0x14) == (code *)&UNK_0c8a57fd) {
                pcVar7 = *(code **)(pcVar3 + 0x20);
                if (pcVar7 == pcVar3 + 0x10) {
                  if (*(code **)(*(int *)pcVar7 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(pcVar3 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar7 + 0x10))(pcVar7);
                  }
                }
                else if (pcVar7 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar7 + 0x14) == (code *)&UNK_0c8a57fd) {
                    check_update_snap_remaining(pcVar7 + 8);
                    FUN_0c688864(pcVar7,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
                  }
                }
                FUN_0c688864(pcVar3,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
              }
            }
            FUN_0c688864(pcVar2,0x28);
          }
LAB_0c7ee054:
          FUN_0c688864(pcVar1,0x28);
        }
        else {
LAB_0c7ee940:
          (*pcVar2)(pcVar1);
        }
      }
LAB_0c7ee05c:
      FUN_0c688864(pcVar5,0x28);
      goto LAB_0c7ee064;
    }
    pcVar1 = *(code **)(*(int *)pcVar5 + 0x10);
    if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7ee826;
    pcVar1 = *(code **)(pcVar5 + 0x20);
    if (pcVar1 == pcVar5 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
      if (pcVar2 != (code *)&UNK_0c8a50c1) goto LAB_0c7eeb18;
      pcVar2 = *(code **)(pcVar1 + 0x20);
      if (pcVar2 == pcVar1 + 0x10) {
        pcVar1 = *(code **)(*(int *)pcVar2 + 0x10);
        if (pcVar1 == (code *)&UNK_0c8a50c1) {
          check_update_snap_remaining(pcVar5 + 0x28);
          goto LAB_0c7ee064;
        }
        goto LAB_0c7eede4;
      }
      if (pcVar2 == (code *)0x0) goto LAB_0c7ee064;
      pcVar1 = *(code **)(*(int *)pcVar2 + 0x14);
      if (pcVar1 == (code *)&UNK_0c8a57fd) goto LAB_0c7ee890;
      goto LAB_0c7ee90e;
    }
    if (pcVar1 == (code *)0x0) goto LAB_0c7ee064;
    if (*(code **)(*(int *)pcVar1 + 0x14) != (code *)&UNK_0c8a57fd) {
      (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
      goto LAB_0c7ee064;
    }
    pcVar2 = *(code **)(pcVar1 + 0x20);
    if (pcVar2 == pcVar1 + 0x10) {
      pcVar5 = *(code **)(*(int *)pcVar2 + 0x10);
      goto joined_r0x0c7eedf2;
    }
    if (pcVar2 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar2 + 0x14) == (code *)&UNK_0c8a57fd) {
        pcVar5 = *(code **)(pcVar2 + 0x20);
        if (pcVar5 == pcVar2 + 0x10) {
          if (*(code **)(*(int *)pcVar5 + 0x10) == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(pcVar2 + 0x18);
          }
          else {
            (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5);
          }
        }
        else if (pcVar5 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar5 + 0x14) == (code *)&UNK_0c8a57fd) {
            check_update_snap_remaining(pcVar5 + 8);
            FUN_0c688864(pcVar5,0x28);
          }
          else {
            (**(code **)(*(int *)pcVar5 + 0x14))(pcVar5);
          }
        }
        FUN_0c688864(pcVar2,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
      }
    }
  }
  FUN_0c688864(pcVar1,0x28);
LAB_0c7ee064:
  FUN_0c688864(pcVar4,0x28);
  return;
}


