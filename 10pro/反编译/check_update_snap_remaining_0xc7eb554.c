// check_update_snap_remaining @ 0xc7eb554  (thumb)

void check_update_snap_remaining(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 == (int *)(param_1 + 8)) {
    pcVar1 = *(code **)(*piVar2 + 0x10);
    if (pcVar1 == (code *)&UNK_0c8a50c1) {
      piVar2 = (int *)piVar2[8];
      if (piVar2 == (int *)(param_1 + 0x18)) {
        if (*(code **)(*piVar2 + 0x10) != (code *)&UNK_0c8a50c1) {
          (**(code **)(*piVar2 + 0x10))(piVar2);
          return;
        }
        check_update_snap_remaining(param_1 + 0x20);
        return;
      }
      if (piVar2 == (int *)0x0) {
        return;
      }
      pcVar1 = *(code **)(*piVar2 + 0x14);
      if (pcVar1 == (code *)&UNK_0c8a57fd) {
        check_update_snap_remaining(piVar2 + 2);
        FUN_0c688864(piVar2,0x28);
        return;
      }
    }
LAB_0c7eb5fc:
    (*pcVar1)(piVar2);
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  pcVar1 = *(code **)(*piVar2 + 0x14);
  if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7eb5fc;
  piVar3 = (int *)piVar2[8];
  if (piVar3 == piVar2 + 4) {
    if (*(code **)(*piVar3 + 0x10) == (code *)&UNK_0c8a50c1) {
      check_update_snap_remaining(piVar2 + 6);
    }
    else {
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
    goto LAB_0c7eb5ae;
  }
  if (piVar3 == (int *)0x0) goto LAB_0c7eb5ae;
  if (*(code **)(*piVar3 + 0x14) != (code *)&UNK_0c8a57fd) {
    (**(code **)(*piVar3 + 0x14))(piVar3);
    goto LAB_0c7eb5ae;
  }
  piVar4 = (int *)piVar3[8];
  if (piVar4 == piVar3 + 4) {
    pcVar1 = *(code **)(*piVar4 + 0x10);
    if (pcVar1 == (code *)&UNK_0c8a50c1) {
      check_update_snap_remaining(piVar3 + 6);
    }
    else {
LAB_0c7eb630:
      (*pcVar1)(piVar4);
    }
  }
  else if (piVar4 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar4 + 0x14);
    if (pcVar1 != (code *)&UNK_0c8a57fd) goto LAB_0c7eb630;
    check_update_snap_remaining(piVar4 + 2);
    FUN_0c688864(piVar4,0x28);
  }
  FUN_0c688864(piVar3,0x28);
LAB_0c7eb5ae:
  FUN_0c688864(piVar2,0x28);
  return;
}


