// FUN_0c7ecab4 @ 0xc7ecab4  (thumb)

void FUN_0c7ecab4(void)

{
  int in_r3;
  code *pcVar1;
  int *piVar2;
  int *unaff_r6;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  pcVar1 = *(code **)(in_r3 + 0x10);
  if (pcVar1 == (code *)&UNK_0c8a50c1) {
    piVar2 = (int *)unaff_r6[8];
    if (piVar2 != unaff_r6 + 4) {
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
    unaff_r6 = (int *)piVar2[8];
    if (unaff_r6 != piVar2 + 4) {
      if (unaff_r6 != (int *)0x0) {
        if (*(code **)(*unaff_r6 + 0x14) == (code *)&UNK_0c8a57fd) {
          piVar2 = (int *)unaff_r6[8];
          if (piVar2 == unaff_r6 + 4) {
            if (*(code **)(*piVar2 + 0x10) == (code *)&UNK_0c8a50c1) {
              check_update_snap_remaining(unaff_r6 + 6);
            }
            else {
              (**(code **)(*piVar2 + 0x10))(piVar2);
            }
          }
          else if (piVar2 != (int *)0x0) {
            if (*(code **)(*piVar2 + 0x14) == (code *)&UNK_0c8a57fd) {
              piVar3 = (int *)piVar2[8];
              if (piVar3 == piVar2 + 4) {
                if (*(code **)(*piVar3 + 0x10) == (code *)&UNK_0c8a50c1) {
                  check_update_snap_remaining(piVar2 + 6);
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
              FUN_0c688864(piVar2,0x28);
            }
            else {
              (**(code **)(*piVar2 + 0x14))(piVar2);
            }
          }
          FUN_0c688864(unaff_r6,0x28);
        }
        else {
          (**(code **)(*unaff_r6 + 0x14))(unaff_r6);
        }
      }
      goto LAB_0c7ecaa4;
    }
    pcVar1 = *(code **)(*unaff_r6 + 0x10);
    if (pcVar1 == (code *)&UNK_0c8a50c1) {
      piVar3 = (int *)unaff_r6[8];
      if (piVar3 == unaff_r6 + 4) {
        if (*(code **)(*piVar3 + 0x10) == (code *)&UNK_0c8a50c1) {
          check_update_snap_remaining(piVar2 + 10);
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
      goto LAB_0c7ecaa4;
    }
  }
  (*pcVar1)(unaff_r6);
LAB_0c7ecaa4:
  FUN_0c688864();
  return;
}


