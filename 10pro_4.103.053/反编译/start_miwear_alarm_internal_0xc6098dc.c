// start_miwear_alarm_internal @ 0xc6098dc  (thumb)

void start_miwear_alarm_internal(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_0c5fa648();
  if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5cbc);
    return;
  }
  puVar2 = (undefined4 *)FUN_0c5fa648();
  piVar1 = (int *)*puVar2;
  if (piVar1 != (int *)0x0) {
    if (param_1 == piVar1[3]) {
      iVar3 = 0;
    }
    else if (param_1 == piVar1[4]) {
      iVar3 = 1;
    }
    else if (param_1 == piVar1[5]) {
      iVar3 = 2;
    }
    else if (param_1 == piVar1[6]) {
      iVar3 = 3;
    }
    else if (param_1 == piVar1[7]) {
      iVar3 = 4;
    }
    else if (param_1 == piVar1[8]) {
      iVar3 = 5;
    }
    else if (param_1 == piVar1[9]) {
      iVar3 = 6;
    }
    else {
      if (param_1 != piVar1[10]) {
        return;
      }
      iVar3 = 7;
    }
    piVar1[iVar3 + 3] = 0;
    iVar4 = piVar1[0xb];
    iVar3 = iVar4;
    if (0 < iVar4) {
      iVar3 = iVar4 + -1;
    }
    if (0 < iVar4) {
      piVar1[0xb] = iVar3;
    }
    if (iVar3 == 0) {
      puVar2 = (undefined4 *)FUN_0c5fa648();
      *puVar2 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      *(undefined1 *)(piVar1 + 0xc) = 0;
      if (*piVar1 != 0) {
        (**(code **)(*piVar1 + 0x10))();
        FUN_0c5fc91c(*piVar1);
      }
      (*(code *)0x1c066089)(piVar1);
      return;
    }
  }
  return;
}


