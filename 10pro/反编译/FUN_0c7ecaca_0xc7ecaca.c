// FUN_0c7ecaca @ 0xc7ecaca  (thumb)

void FUN_0c7ecaca(undefined4 param_1,undefined4 param_2,code *param_3)

{
  code *pcVar1;
  int *unaff_r5;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (*(code **)(*unaff_r5 + 0x14) != (code *)&UNK_0c8a57fd) {
    (**(code **)(*unaff_r5 + 0x14))();
    goto LAB_0c7ecaa4;
  }
  piVar2 = (int *)unaff_r5[8];
  if (piVar2 == unaff_r5 + 4) {
    pcVar1 = *(code **)(*piVar2 + 0x10);
    if (pcVar1 != param_3) goto LAB_0c7ecefc;
    piVar3 = (int *)piVar2[8];
    if (piVar3 == piVar2 + 4) {
      pcVar1 = *(code **)(*piVar3 + 0x10);
      if (pcVar1 == param_3) {
        piVar2 = (int *)piVar3[8];
        if (piVar2 == piVar3 + 4) {
          if (*(code **)(*piVar2 + 0x10) == param_3) {
            check_update_snap_remaining(piVar2 + 2);
          }
          else {
            (**(code **)(*piVar2 + 0x10))(piVar2);
          }
        }
        else if (piVar2 != (int *)0x0) {
          if (*(code **)(*piVar2 + 0x14) == (code *)&UNK_0c8a57fd) {
            check_update_snap_remaining(piVar2 + 2);
            FUN_0c688864(piVar2,0x28);
          }
          else {
            (**(code **)(*piVar2 + 0x14))(piVar2);
          }
        }
      }
      else {
LAB_0c7ed0f0:
        (*pcVar1)(piVar3);
      }
    }
    else if (piVar3 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar3 + 0x14);
      if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7ed0f0;
      piVar2 = (int *)piVar3[8];
      if (piVar2 == piVar3 + 4) {
        if (*(code **)(*piVar2 + 0x10) == param_3) {
          check_update_snap_remaining(piVar3 + 6);
        }
        else {
          (**(code **)(*piVar2 + 0x10))(piVar2);
        }
      }
      else if (piVar2 != (int *)0x0) {
        if (*(code **)(*piVar2 + 0x14) == (code *)&UNK_0c8a57fd) {
          piVar4 = (int *)piVar2[8];
          if (piVar4 == piVar2 + 4) {
            if (*(code **)(*piVar4 + 0x10) == param_3) {
              check_update_snap_remaining(piVar2 + 6);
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
          FUN_0c688864(piVar2,0x28);
        }
        else {
          (**(code **)(*piVar2 + 0x14))(piVar2);
        }
      }
      FUN_0c688864(piVar3,0x28);
    }
  }
  else {
    if (piVar2 == (int *)0x0) goto LAB_0c7ecb78;
    pcVar1 = *(code **)(*piVar2 + 0x14);
    if (pcVar1 == (code *)&UNK_0c8a57fd) {
      piVar3 = (int *)piVar2[8];
      if (piVar3 == piVar2 + 4) {
        pcVar1 = *(code **)(*piVar3 + 0x10);
        if (pcVar1 == param_3) {
          piVar4 = (int *)piVar3[8];
          if (piVar4 == piVar3 + 4) {
            if (*(code **)(*piVar4 + 0x10) == param_3) {
              check_update_snap_remaining(piVar3 + 6);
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
LAB_0c7ed06a:
          (*pcVar1)(piVar3);
        }
      }
      else if (piVar3 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar3 + 0x14);
        if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7ed06a;
        piVar4 = (int *)piVar3[8];
        if (piVar4 == piVar3 + 4) {
          if (*(code **)(*piVar4 + 0x10) == param_3) {
            check_update_snap_remaining(piVar3 + 6);
          }
          else {
            (**(code **)(*piVar4 + 0x10))(piVar4);
          }
        }
        else if (piVar4 != (int *)0x0) {
          if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8a57fd) {
            piVar5 = (int *)piVar4[8];
            if (piVar5 == piVar4 + 4) {
              if (*(code **)(*piVar5 + 0x10) == param_3) {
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
      FUN_0c688864(piVar2,0x28);
      goto LAB_0c7ecb78;
    }
LAB_0c7ecefc:
    (*pcVar1)(piVar2);
  }
LAB_0c7ecb78:
  FUN_0c688864();
LAB_0c7ecaa4:
  FUN_0c688864();
  return;
}


