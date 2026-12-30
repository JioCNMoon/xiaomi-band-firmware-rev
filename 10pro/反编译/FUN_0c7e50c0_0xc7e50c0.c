// FUN_0c7e50c0 @ 0xc7e50c0  (thumb)

void FUN_0c7e50c0(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 == (int *)(param_1 + 0x10)) {
    pcVar1 = *(code **)(*piVar2 + 0x10);
    if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7e52b8;
    piVar3 = (int *)piVar2[8];
    if (piVar3 != piVar2 + 4) {
      if (piVar3 == (int *)0x0) {
        return;
      }
      pcVar1 = *(code **)(*piVar3 + 0x14);
      if (pcVar1 == (code *)&UNK_0c8a57fd) {
        piVar2 = (int *)piVar3[8];
        if (piVar2 == piVar3 + 4) {
          if (*(code **)(*piVar2 + 0x10) == (code *)&UNK_0c8a50c1) {
            piVar4 = (int *)piVar2[8];
            if (piVar4 == piVar2 + 4) {
              if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
                check_update_snap_remaining(piVar3 + 10);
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
            (**(code **)(*piVar2 + 0x10))(piVar2);
          }
        }
        else if (piVar2 != (int *)0x0) {
          if (*(code **)(*piVar2 + 0x14) == (code *)&UNK_0c8a57fd) {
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
            FUN_0c688864(piVar2,0x28);
          }
          else {
            (**(code **)(*piVar2 + 0x14))(piVar2);
          }
        }
        FUN_0c688864(piVar3,0x28);
        return;
      }
LAB_0c7e546a:
      (*pcVar1)(piVar3);
      return;
    }
    pcVar1 = *(code **)(*piVar3 + 0x10);
    if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7e546a;
    piVar2 = (int *)piVar3[8];
    if (piVar2 == piVar3 + 4) {
      if (*(code **)(*piVar2 + 0x10) != (code *)&UNK_0c8a50c1) {
        (**(code **)(*piVar2 + 0x10))(piVar2);
        return;
      }
      piVar4 = (int *)piVar2[8];
      if (piVar4 == piVar2 + 4) {
        if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
          check_update_snap_remaining(piVar3 + 10);
          return;
        }
        (**(code **)(*piVar4 + 0x10))(piVar4);
        return;
      }
      if (piVar4 == (int *)0x0) {
        return;
      }
      if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
        check_update_snap_remaining(piVar4 + 2);
        FUN_0c688864(piVar4,0x28);
        return;
      }
      (**(code **)(*piVar4 + 0x14))(piVar4);
      return;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
    pcVar1 = *(code **)(*piVar2 + 0x14);
    if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e52b8;
    piVar3 = (int *)piVar2[8];
    if (piVar3 == piVar2 + 4) {
      if (*(code **)(*piVar3 + 0x10) == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(piVar2 + 6);
      }
      else {
        (**(code **)(*piVar3 + 0x10))(piVar3);
      }
      goto LAB_0c7e51a2;
    }
    if (piVar3 == (int *)0x0) goto LAB_0c7e51a2;
    pcVar1 = *(code **)(*piVar3 + 0x14);
    if (pcVar1 == (code *)&UNK_0c8a57fd) {
      piVar4 = (int *)piVar3[8];
      if (piVar4 == piVar3 + 4) {
        pcVar1 = *(code **)(*piVar4 + 0x10);
        if (pcVar1 == (code *)&UNK_0c8a50c1) {
          check_update_snap_remaining(piVar3 + 6);
        }
        else {
LAB_0c7e5762:
          (*pcVar1)(piVar4);
        }
      }
      else {
LAB_0c7e5296:
        if (piVar4 != (int *)0x0) {
          pcVar1 = *(code **)(*piVar4 + 0x14);
          if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e5552;
          check_update_snap_remaining(piVar4 + 2);
          FUN_0c688864(piVar4,0x28);
        }
      }
      goto LAB_0c7e519a;
    }
LAB_0c7e5464:
    (*pcVar1)(piVar3);
    goto LAB_0c7e51a2;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  pcVar1 = *(code **)(*piVar2 + 0x14);
  if (pcVar1 != (code *)&UNK_0c8a57fd) {
LAB_0c7e52b8:
    (*pcVar1)(piVar2);
    return;
  }
  piVar3 = (int *)piVar2[8];
  if (piVar3 == piVar2 + 4) {
    if (*(code **)(*piVar3 + 0x10) != (code *)&UNK_0c8a50c1) {
      (**(code **)(*piVar3 + 0x10))(piVar3);
      goto LAB_0c7e51a2;
    }
    piVar4 = (int *)piVar3[8];
    if (piVar4 != piVar3 + 4) {
      if (piVar4 != (int *)0x0) {
        if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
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
        else {
          (**(code **)(*piVar4 + 0x14))(piVar4);
        }
      }
      goto LAB_0c7e51a2;
    }
    if (*(code **)(*piVar4 + 0x10) != (code *)&UNK_0c8a50c1) {
      (**(code **)(*piVar4 + 0x10))(piVar4);
      goto LAB_0c7e51a2;
    }
    piVar5 = (int *)piVar4[8];
    if (piVar5 == piVar4 + 4) {
      if (*(code **)(*piVar5 + 0x10) == (code *)&UNK_0c8a50c1) {
        check_update_snap_remaining(piVar3 + 10);
      }
      else {
        (**(code **)(*piVar5 + 0x10))(piVar5);
      }
      goto LAB_0c7e51a2;
    }
    if (piVar5 == (int *)0x0) goto LAB_0c7e51a2;
    if (*(code **)(*piVar5 + 0x14) != (code *)&UNK_0c8a57fd) {
      (**(code **)(*piVar5 + 0x14))(piVar5);
      goto LAB_0c7e51a2;
    }
    piVar3 = (int *)piVar5[8];
    if (piVar3 == piVar5 + 4) {
      pcVar1 = *(code **)(*piVar3 + 0x10);
      if (pcVar1 == (code *)&UNK_0c8a50c1) {
        piVar4 = (int *)piVar3[8];
        if (piVar4 == piVar3 + 4) {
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
LAB_0c7e574a:
        (*pcVar1)(piVar3);
      }
    }
    else if (piVar3 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar3 + 0x14);
      if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e574a;
      piVar4 = (int *)piVar3[8];
      if (piVar4 == piVar3 + 4) {
        if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c8a50c1) {
          check_update_snap_remaining(piVar3 + 6);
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
      FUN_0c688864(piVar3,0x28);
    }
    FUN_0c688864(piVar5,0x28);
    goto LAB_0c7e51a2;
  }
  if (piVar3 == (int *)0x0) goto LAB_0c7e51a2;
  pcVar1 = *(code **)(*piVar3 + 0x14);
  if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e5464;
  piVar4 = (int *)piVar3[8];
  if (piVar4 == piVar3 + 4) {
    pcVar1 = *(code **)(*piVar4 + 0x10);
    if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7e5552;
    piVar5 = (int *)piVar4[8];
    if (piVar5 == piVar4 + 4) {
      pcVar1 = *(code **)(*piVar5 + 0x10);
      if (pcVar1 == (code *)&UNK_0c8a50c1) {
        piVar4 = (int *)piVar5[8];
        if (piVar4 != piVar5 + 4) goto LAB_0c7e5296;
        pcVar1 = *(code **)(*piVar4 + 0x10);
        if (pcVar1 != (code *)&UNK_0c8a50c1) goto LAB_0c7e5762;
        check_update_snap_remaining(piVar5 + 6);
      }
      else {
LAB_0c7e561c:
        (*pcVar1)(piVar5);
      }
    }
    else if (piVar5 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar5 + 0x14);
      if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e561c;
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
    if (piVar4 == (int *)0x0) goto LAB_0c7e519a;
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
LAB_0c7e55b2:
          (*pcVar1)(piVar5);
        }
      }
      else if (piVar5 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar5 + 0x14);
        if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7e55b2;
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
      goto LAB_0c7e519a;
    }
LAB_0c7e5552:
    (*pcVar1)(piVar4);
  }
LAB_0c7e519a:
  FUN_0c688864(piVar3,0x28);
LAB_0c7e51a2:
  FUN_0c688864(piVar2,0x28);
  return;
}


