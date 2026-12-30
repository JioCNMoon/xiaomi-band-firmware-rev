// FUN_0c7e57fc @ 0xc7e57fc  (thumb)

void FUN_0c7e57fc(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar3 = *(int **)(param_1 + 0x20);
  if (piVar3 == (int *)(param_1 + 0x10)) {
    pcVar1 = *(code **)(*piVar3 + 0x10);
    if (pcVar1 != (code *)&UNK_0c8a50c1) {
LAB_0c7e5a1a:
      (*pcVar1)(piVar3);
      FUN_0c688864(param_1,0x28);
      return;
    }
    piVar2 = (int *)piVar3[8];
    if (piVar2 == piVar3 + 4) {
      pcVar1 = *(code **)(*piVar2 + 0x10);
      if (pcVar1 == (code *)&UNK_0c8a50c1) {
        piVar3 = (int *)piVar2[8];
        if (piVar3 == piVar2 + 4) {
          if (*(code **)(*piVar3 + 0x10) == (code *)&UNK_0c8a50c1) {
            piVar4 = (int *)piVar3[8];
            if (piVar4 == piVar3 + 4) {
              if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(piVar2 + 10);
              }
              else {
                (**(code **)(*piVar4 + 0x10))(piVar4);
              }
            }
            else if (piVar4 != (int *)0x0) {
              if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
                check_update_snap_remaining(piVar4 + 2);
                FUN_0c688864(piVar4,0x28);
              }
              else {
                (**(code **)(*piVar4 + 0x14))(piVar4);
              }
            }
          }
          else {
            (**(code **)(*piVar3 + 0x10))(piVar3);
          }
          goto LAB_0c7e58f0;
        }
        if (piVar3 == (int *)0x0) goto LAB_0c7e58f0;
        pcVar1 = *(code **)(*piVar3 + 0x14);
        if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e5a1a;
        piVar2 = (int *)piVar3[8];
        if (piVar2 == piVar3 + 4) {
          if (*(code **)(*piVar2 + 0x10) == (code *)&UNK_0c8a50c1) {
            check_update_snap_remaining(piVar3 + 6);
          }
          else {
            (**(code **)(*piVar2 + 0x10))(piVar2);
          }
        }
        else if (piVar2 != (int *)0x0) {
          pcVar1 = *(code **)(*piVar2 + 0x14);
          if (pcVar1 == (code *)&UNK_0c8a57fd) {
            piVar4 = (int *)piVar2[8];
            if (piVar4 != piVar2 + 4) goto LAB_0c7e59f4;
            pcVar1 = *(code **)(*piVar4 + 0x10);
            if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7e5f02;
            check_update_snap_remaining(piVar2 + 6);
            goto LAB_0c7e58e0;
          }
          goto LAB_0c7e5be6;
        }
        goto LAB_0c7e58e8;
      }
    }
    else {
      if (piVar2 == (int *)0x0) goto LAB_0c7e58f0;
      pcVar1 = *(code **)(*piVar2 + 0x14);
      if (pcVar1 == (code *)&UNK_0c8a57fd) {
        piVar3 = (int *)piVar2[8];
        if (piVar3 == piVar2 + 4) {
          if (*(code **)(*piVar3 + 0x10) == (code *)&UNK_0c8a50c1) {
            piVar4 = (int *)piVar3[8];
            if (piVar4 == piVar3 + 4) {
              if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(piVar2 + 10);
              }
              else {
                (**(code **)(*piVar4 + 0x10))(piVar4);
              }
            }
            else if (piVar4 != (int *)0x0) {
              if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
                check_update_snap_remaining(piVar4 + 2);
                FUN_0c688864(piVar4,0x28);
              }
              else {
                (**(code **)(*piVar4 + 0x14))(piVar4);
              }
            }
          }
          else {
            (**(code **)(*piVar3 + 0x10))(piVar3);
          }
        }
        else if (piVar3 != (int *)0x0) {
          if (*(code **)(*piVar3 + 0x14) == (code *)&UNK_0c8a57fd) {
            piVar4 = (int *)piVar3[8];
            if (piVar4 == piVar3 + 4) {
              if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(piVar4 + 2);
              }
              else {
                (**(code **)(*piVar4 + 0x10))(piVar4);
              }
            }
            else if (piVar4 != (int *)0x0) {
              if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
                piVar5 = (int *)piVar4[8];
                if (piVar5 == piVar4 + 4) {
                  if (*(code **)(*piVar5 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(piVar4 + 6);
                  }
                  else {
                    (**(code **)(*piVar5 + 0x10))(piVar5);
                  }
                }
                else if (piVar5 != (int *)0x0) {
                  if (*(code **)(*piVar5 + 0x14) == (code *)&UNK_0c8a57fd) {
                    check_update_snap_remaining(piVar5 + 2);
                    FUN_0c688864(piVar5,0x28);
                  }
                  else {
                    (**(code **)(*piVar5 + 0x14))(piVar5);
                  }
                }
                FUN_0c688864(piVar4,0x28);
              }
              else {
                (**(code **)(*piVar4 + 0x14))(piVar4);
              }
            }
            FUN_0c688864(piVar3,0x28);
          }
          else {
            (**(code **)(*piVar3 + 0x14))(piVar3);
          }
        }
        FUN_0c688864(piVar2,0x28);
        goto LAB_0c7e58f0;
      }
    }
    (*pcVar1)(piVar2);
    goto LAB_0c7e58f0;
  }
  if (piVar3 == (int *)0x0) goto LAB_0c7e58f0;
  pcVar1 = *(code **)(*piVar3 + 0x14);
  if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e5a1a;
  piVar2 = (int *)piVar3[8];
  if (piVar2 == piVar3 + 4) {
    if (*(code **)(*piVar2 + 0x10) == (code *)&UNK_0c8a50c1) {
      piVar4 = (int *)piVar2[8];
      if (piVar4 == piVar2 + 4) {
        if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
          piVar5 = (int *)piVar4[8];
          if (piVar5 == piVar4 + 4) {
            if (*(code **)(*piVar5 + 0x10) == (code *)&UNK_0c8a50c1) {
              check_update_snap_remaining(piVar2 + 10);
            }
            else {
              (**(code **)(*piVar5 + 0x10))(piVar5);
            }
          }
          else if (piVar5 != (int *)0x0) {
            if (*(code **)(*piVar5 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar2 = (int *)piVar5[8];
              if (piVar2 == piVar5 + 4) {
                pcVar1 = *(code **)(*piVar2 + 0x10);
                if (pcVar1 == (code *)&UNK_0c8a50c1) {
                  piVar4 = (int *)piVar2[8];
                  if (piVar4 == piVar2 + 4) {
                    if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
                      check_update_snap_remaining(piVar5 + 10);
                    }
                    else {
                      (**(code **)(*piVar4 + 0x10))(piVar4);
                    }
                  }
                  else if (piVar4 != (int *)0x0) {
                    if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
                      check_update_snap_remaining(piVar4 + 2);
                      FUN_0c688864(piVar4,0x28);
                    }
                    else {
                      (**(code **)(*piVar4 + 0x14))(piVar4);
                    }
                  }
                }
                else {
LAB_0c7e5eea:
                  (*pcVar1)(piVar2);
                }
              }
              else if (piVar2 != (int *)0x0) {
                pcVar1 = *(code **)(*piVar2 + 0x14);
                if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e5eea;
                piVar4 = (int *)piVar2[8];
                if (piVar4 == piVar2 + 4) {
                  if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(piVar2 + 6);
                  }
                  else {
                    (**(code **)(*piVar4 + 0x10))(piVar4);
                  }
                }
                else if (piVar4 != (int *)0x0) {
                  if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
                    piVar6 = (int *)piVar4[8];
                    if (piVar6 == piVar4 + 4) {
                      if (*(code **)(*piVar6 + 0x10) == (code *)&UNK_0c8a50c1) {
                        check_update_snap_remaining(piVar4 + 6);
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
                    FUN_0c688864(piVar4,0x28);
                  }
                  else {
                    (**(code **)(*piVar4 + 0x14))(piVar4);
                  }
                }
                FUN_0c688864(piVar2,0x28);
              }
              FUN_0c688864(piVar5,0x28);
            }
            else {
              (**(code **)(*piVar5 + 0x14))(piVar5);
            }
          }
        }
        else {
          (**(code **)(*piVar4 + 0x10))(piVar4);
        }
      }
      else if (piVar4 != (int *)0x0) {
        if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
          piVar2 = (int *)piVar4[8];
          if (piVar2 == piVar4 + 4) {
            if (*(code **)(*piVar2 + 0x10) == (code *)&UNK_0c8a50c1) {
              check_update_snap_remaining(piVar2 + 2);
            }
            else {
              (**(code **)(*piVar2 + 0x10))(piVar2);
            }
          }
          else if (piVar2 != (int *)0x0) {
            if (*(code **)(*piVar2 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar5 = (int *)piVar2[8];
              if (piVar5 == piVar2 + 4) {
                if (*(code **)(*piVar5 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar2 + 6);
                }
                else {
                  (**(code **)(*piVar5 + 0x10))(piVar5);
                }
              }
              else if (piVar5 != (int *)0x0) {
                if (*(code **)(*piVar5 + 0x14) == (code *)&UNK_0c8a57fd) {
                  check_update_snap_remaining(piVar5 + 2);
                  FUN_0c688864(piVar5,0x28);
                }
                else {
                  (**(code **)(*piVar5 + 0x14))(piVar5);
                }
              }
              FUN_0c688864(piVar2,0x28);
            }
            else {
              (**(code **)(*piVar2 + 0x14))(piVar2);
            }
          }
          FUN_0c688864(piVar4,0x28);
        }
        else {
          (**(code **)(*piVar4 + 0x14))(piVar4);
        }
      }
    }
    else {
      (**(code **)(*piVar2 + 0x10))(piVar2);
    }
  }
  else if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 0x14);
    if (pcVar1 == (code *)&UNK_0c8a57fd) {
      piVar4 = (int *)piVar2[8];
      if (piVar4 == piVar2 + 4) {
        pcVar1 = *(code **)(*piVar4 + 0x10);
        if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7e5ce0;
        piVar5 = (int *)piVar4[8];
        if (piVar5 == piVar4 + 4) {
          pcVar1 = *(code **)(*piVar5 + 0x10);
          if (pcVar1 == (code *)&UNK_0c8a50c1) {
            piVar4 = (int *)piVar5[8];
            if (piVar4 == piVar5 + 4) {
              pcVar1 = *(code **)(*piVar4 + 0x10);
              if (pcVar1 == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(piVar5 + 6);
              }
              else {
LAB_0c7e5f02:
                (*pcVar1)(piVar4);
              }
            }
            else {
LAB_0c7e59f4:
              if (piVar4 != (int *)0x0) {
                pcVar1 = *(code **)(*piVar4 + 0x14);
                if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e5ce0;
                check_update_snap_remaining(piVar4 + 2);
                FUN_0c688864(piVar4,0x28);
              }
            }
          }
          else {
LAB_0c7e5dae:
            (*pcVar1)(piVar5);
          }
        }
        else if (piVar5 != (int *)0x0) {
          pcVar1 = *(code **)(*piVar5 + 0x14);
          if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e5dae;
          piVar4 = (int *)piVar5[8];
          if (piVar4 == piVar5 + 4) {
            if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
              check_update_snap_remaining(piVar5 + 6);
            }
            else {
              (**(code **)(*piVar4 + 0x10))(piVar4);
            }
          }
          else if (piVar4 != (int *)0x0) {
            if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar6 = (int *)piVar4[8];
              if (piVar6 == piVar4 + 4) {
                if (*(code **)(*piVar6 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar4 + 6);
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
              FUN_0c688864(piVar4,0x28);
            }
            else {
              (**(code **)(*piVar4 + 0x14))(piVar4);
            }
          }
          FUN_0c688864(piVar5,0x28);
        }
      }
      else {
        if (piVar4 == (int *)0x0) goto LAB_0c7e58e0;
        pcVar1 = *(code **)(*piVar4 + 0x14);
        if (pcVar1 == (code *)&UNK_0c8a57fd) {
          piVar5 = (int *)piVar4[8];
          if (piVar5 == piVar4 + 4) {
            pcVar1 = *(code **)(*piVar5 + 0x10);
            if (pcVar1 == (code *)&UNK_0c8a50c1) {
              piVar6 = (int *)piVar5[8];
              if (piVar6 == piVar5 + 4) {
                if (*(code **)(*piVar6 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar5 + 6);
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
            }
            else {
LAB_0c7e5d44:
              (*pcVar1)(piVar5);
            }
          }
          else if (piVar5 != (int *)0x0) {
            pcVar1 = *(code **)(*piVar5 + 0x14);
            if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e5d44;
            piVar6 = (int *)piVar5[8];
            if (piVar6 == piVar5 + 4) {
              if (*(code **)(*piVar6 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(piVar5 + 6);
              }
              else {
                (**(code **)(*piVar6 + 0x10))(piVar6);
              }
            }
            else if (piVar6 != (int *)0x0) {
              if (*(code **)(*piVar6 + 0x14) == (code *)&UNK_0c8a57fd) {
                piVar7 = (int *)piVar6[8];
                if (piVar7 == piVar6 + 4) {
                  if (*(code **)(*piVar7 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(piVar6 + 6);
                  }
                  else {
                    (**(code **)(*piVar7 + 0x10))(piVar7);
                  }
                }
                else if (piVar7 != (int *)0x0) {
                  if (*(code **)(*piVar7 + 0x14) == (code *)&UNK_0c8a57fd) {
                    check_update_snap_remaining(piVar7 + 2);
                    FUN_0c688864(piVar7,0x28);
                  }
                  else {
                    (**(code **)(*piVar7 + 0x14))(piVar7);
                  }
                }
                FUN_0c688864(piVar6,0x28);
              }
              else {
                (**(code **)(*piVar6 + 0x14))(piVar6);
              }
            }
            FUN_0c688864(piVar5,0x28);
          }
          FUN_0c688864(piVar4,0x28);
          goto LAB_0c7e58e0;
        }
LAB_0c7e5ce0:
        (*pcVar1)(piVar4);
      }
LAB_0c7e58e0:
      FUN_0c688864(piVar2,0x28);
    }
    else {
LAB_0c7e5be6:
      (*pcVar1)(piVar2);
    }
  }
LAB_0c7e58e8:
  FUN_0c688864(piVar3,0x28);
LAB_0c7e58f0:
  FUN_0c688864(param_1,0x28);
  return;
}


