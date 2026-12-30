// FUN_0c7ec9ac @ 0xc7ec9ac  (thumb)

undefined4 * FUN_0c7ec9ac(undefined4 *param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar3 = (int *)param_1[8];
  *param_1 = 0x2cda6d18;
  if (piVar3 == param_1 + 4) {
    pcVar1 = *(code **)(*piVar3 + 0x10);
    if (pcVar1 == (code *)&UNK_0c8a50c1) {
      piVar2 = (int *)piVar3[8];
      if (piVar2 != piVar3 + 4) {
        if (piVar2 == (int *)0x0) goto LAB_0c7ecaa4;
        pcVar1 = *(code **)(*piVar2 + 0x14);
        if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7ecdec;
        piVar3 = (int *)piVar2[8];
        if (piVar3 == piVar2 + 4) {
          pcVar1 = *(code **)(*piVar3 + 0x10);
          if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7ecefc;
          piVar4 = (int *)piVar3[8];
          if (piVar4 == piVar3 + 4) {
            pcVar1 = *(code **)(*piVar4 + 0x10);
            if (pcVar1 == (code *)&UNK_0c8a50c1) {
              piVar3 = (int *)piVar4[8];
              if (piVar3 == piVar4 + 4) {
                if (*(code **)(*piVar3 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar3 + 2);
                }
                else {
                  (**(code **)(*piVar3 + 0x10))(piVar3);
                }
              }
              else if (piVar3 != (int *)0x0) {
                if (*(code **)(*piVar3 + 0x14) == (code *)&UNK_0c8a57fd) {
                  check_update_snap_remaining(piVar3 + 2);
                  FUN_0c688864(piVar3,0x28);
                }
                else {
                  (**(code **)(*piVar3 + 0x14))(piVar3);
                }
              }
            }
            else {
LAB_0c7ed0f0:
              (*pcVar1)(piVar4);
            }
          }
          else if (piVar4 != (int *)0x0) {
            pcVar1 = *(code **)(*piVar4 + 0x14);
            if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7ed0f0;
            piVar3 = (int *)piVar4[8];
            if (piVar3 == piVar4 + 4) {
              if (*(code **)(*piVar3 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(piVar4 + 6);
              }
              else {
                (**(code **)(*piVar3 + 0x10))(piVar3);
              }
            }
            else if (piVar3 != (int *)0x0) {
              if (*(code **)(*piVar3 + 0x14) == (code *)&UNK_0c8a57fd) {
                piVar5 = (int *)piVar3[8];
                if (piVar5 == piVar3 + 4) {
                  if (*(code **)(*piVar5 + 0x10) == (code *)&UNK_0c8a50c1) {
                    check_update_snap_remaining(piVar3 + 6);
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
                FUN_0c688864(piVar3,0x28);
              }
              else {
                (**(code **)(*piVar3 + 0x14))(piVar3);
              }
            }
            FUN_0c688864(piVar4,0x28);
          }
        }
        else {
          if (piVar3 == (int *)0x0) goto LAB_0c7ecb78;
          pcVar1 = *(code **)(*piVar3 + 0x14);
          if (pcVar1 == (code *)&UNK_0c8a57fd) {
            piVar4 = (int *)piVar3[8];
            if (piVar4 == piVar3 + 4) {
              pcVar1 = *(code **)(*piVar4 + 0x10);
              if (pcVar1 == (code *)&UNK_0c8a50c1) {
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
              }
              else {
LAB_0c7ed06a:
                (*pcVar1)(piVar4);
              }
            }
            else if (piVar4 != (int *)0x0) {
              pcVar1 = *(code **)(*piVar4 + 0x14);
              if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7ed06a;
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
                  FUN_0c688864(piVar5,0x28);
                }
                else {
                  (**(code **)(*piVar5 + 0x14))(piVar5);
                }
              }
              FUN_0c688864(piVar4,0x28);
            }
            FUN_0c688864(piVar3,0x28);
            goto LAB_0c7ecb78;
          }
LAB_0c7ecefc:
          (*pcVar1)(piVar3);
        }
LAB_0c7ecb78:
        FUN_0c688864(piVar2,0x28);
        goto LAB_0c7ecaa4;
      }
      pcVar1 = *(code **)(*piVar2 + 0x10);
      if (pcVar1 != (code *)&UNK_0c8a50c1) {
LAB_0c7ecdec:
        (*pcVar1)(piVar2);
        goto LAB_0c7ecaa4;
      }
      piVar3 = (int *)piVar2[8];
      if (piVar3 != piVar2 + 4) {
        if (piVar3 == (int *)0x0) goto LAB_0c7ecaa4;
        if (*(code **)(*piVar3 + 0x14) != (code *)&UNK_0c8a57fd) {
          (**(code **)(*piVar3 + 0x14))(piVar3);
          goto LAB_0c7ecaa4;
        }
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
            if (piVar4 == piVar2 + 4) goto LAB_0c7ecd3e;
LAB_0c7ecbd2:
            if (piVar4 != (int *)0x0) {
              pcVar1 = *(code **)(*piVar4 + 0x14);
              if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7ecef6;
              check_update_snap_remaining(piVar4 + 2);
              FUN_0c688864(piVar4,0x28);
            }
            goto LAB_0c7eca94;
          }
          goto LAB_0c7ecdf2;
        }
        goto LAB_0c7eca9c;
      }
      pcVar1 = *(code **)(*piVar3 + 0x10);
      if (pcVar1 == (code *)&UNK_0c8a50c1) {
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
        goto LAB_0c7ecaa4;
      }
    }
    (*pcVar1)(piVar3);
    goto LAB_0c7ecaa4;
  }
  if (piVar3 == (int *)0x0) goto LAB_0c7ecaa4;
  if (*(code **)(*piVar3 + 0x14) != (code *)&UNK_0c8a57fd) {
    (**(code **)(*piVar3 + 0x14))(piVar3);
    goto LAB_0c7ecaa4;
  }
  piVar2 = (int *)piVar3[8];
  if (piVar2 != piVar3 + 4) {
    if (piVar2 != (int *)0x0) {
      if (*(code **)(*piVar2 + 0x14) == (code *)&UNK_0c8a57fd) {
        piVar4 = (int *)piVar2[8];
        if (piVar4 == piVar2 + 4) {
          pcVar1 = *(code **)(*piVar4 + 0x10);
          if (pcVar1 == (code *)&UNK_0c8a50c1) {
            piVar5 = (int *)piVar4[8];
            if (piVar5 == piVar4 + 4) {
              pcVar1 = *(code **)(*piVar5 + 0x10);
              if (pcVar1 == (code *)&UNK_0c8a50c1) {
                piVar4 = (int *)piVar5[8];
                if (piVar4 != piVar5 + 4) goto LAB_0c7ecbd2;
                pcVar1 = *(code **)(*piVar4 + 0x10);
                if (pcVar1 == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar5 + 6);
                }
                else {
LAB_0c7ed196:
                  (*pcVar1)(piVar4);
                }
              }
              else {
LAB_0c7ed076:
                (*pcVar1)(piVar5);
              }
            }
            else if (piVar5 != (int *)0x0) {
              pcVar1 = *(code **)(*piVar5 + 0x14);
              if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7ed076;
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
LAB_0c7ecfb4:
            (*pcVar1)(piVar4);
          }
        }
        else if (piVar4 != (int *)0x0) {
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
LAB_0c7ecfba:
                (*pcVar1)(piVar5);
              }
            }
            else if (piVar5 != (int *)0x0) {
              pcVar1 = *(code **)(*piVar5 + 0x14);
              if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7ecfba;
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
LAB_0c7eca8c:
            FUN_0c688864(piVar4,0x28);
          }
          else {
LAB_0c7ecef6:
            (*pcVar1)(piVar4);
          }
        }
LAB_0c7eca94:
        FUN_0c688864(piVar2,0x28);
      }
      else {
        (**(code **)(*piVar2 + 0x14))(piVar2);
      }
    }
    goto LAB_0c7eca9c;
  }
  pcVar1 = *(code **)(*piVar2 + 0x10);
  if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7ecdf2;
  piVar4 = (int *)piVar2[8];
  if (piVar4 == piVar2 + 4) {
    pcVar1 = *(code **)(*piVar4 + 0x10);
    if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7ecf02;
    piVar2 = (int *)piVar4[8];
    if (piVar2 == piVar4 + 4) {
      pcVar1 = *(code **)(*piVar2 + 0x10);
      if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7ecdf2;
      piVar4 = (int *)piVar2[8];
      if (piVar4 == piVar2 + 4) {
        if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
          check_update_snap_remaining(piVar4 + 2);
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
    else if (piVar2 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar2 + 0x14);
      if (pcVar1 == (code *)&UNK_0c8a57fd) {
        piVar4 = (int *)piVar2[8];
        if (piVar4 == piVar2 + 4) {
LAB_0c7ecd3e:
          pcVar1 = *(code **)(*piVar4 + 0x10);
          if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7ed196;
          check_update_snap_remaining(piVar2 + 6);
        }
        else if (piVar4 != (int *)0x0) {
          pcVar1 = *(code **)(*piVar4 + 0x14);
          if (pcVar1 == (code *)&UNK_0c8a57fd) {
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
              pcVar1 = *(code **)(*piVar5 + 0x14);
              if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7ecfba;
              check_update_snap_remaining(piVar5 + 2);
              FUN_0c688864(piVar5,0x28);
            }
            goto LAB_0c7eca8c;
          }
          goto LAB_0c7ecfb4;
        }
        goto LAB_0c7eca94;
      }
LAB_0c7ecdf2:
      (*pcVar1)(piVar2);
    }
  }
  else {
    if (piVar4 == (int *)0x0) goto LAB_0c7eca9c;
    pcVar1 = *(code **)(*piVar4 + 0x14);
    if (pcVar1 == (code *)&UNK_0c8a57fd) {
      piVar2 = (int *)piVar4[8];
      if (piVar2 == piVar4 + 4) {
        pcVar1 = *(code **)(*piVar2 + 0x10);
        if (pcVar1 == (code *)&UNK_0c8a50c1) {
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
        }
        else {
LAB_0c7ed070:
          (*pcVar1)(piVar2);
        }
      }
      else if (piVar2 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar2 + 0x14);
        if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7ed070;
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
            FUN_0c688864(piVar5,0x28);
          }
          else {
            (**(code **)(*piVar5 + 0x14))(piVar5);
          }
        }
        FUN_0c688864(piVar2,0x28);
      }
      FUN_0c688864(piVar4,0x28);
      goto LAB_0c7eca9c;
    }
LAB_0c7ecf02:
    (*pcVar1)(piVar4);
  }
LAB_0c7eca9c:
  FUN_0c688864(piVar3,0x28);
LAB_0c7ecaa4:
  FUN_0c688864(param_1,0x28);
  return param_1;
}


