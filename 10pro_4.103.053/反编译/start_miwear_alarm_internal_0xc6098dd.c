// start_miwear_alarm_internal @ 0xc6098dd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void start_miwear_alarm_internal(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c5fa648();
  if (*piVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6099a4,_DAT_0c6099a0,_DAT_0c60999c);
    return;
  }
  puVar2 = (undefined4 *)func_0x0c5fa648();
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
    iVar3 = piVar1[0xb];
    if (0 < iVar3) {
      iVar3 = iVar3 + -1;
      piVar1[0xb] = iVar3;
    }
    if (iVar3 == 0) {
      puVar2 = (undefined4 *)func_0x0c5fa648();
      *puVar2 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      *(undefined1 *)(piVar1 + 0xc) = 0;
      if (*piVar1 != 0) {
        (**(code **)(*piVar1 + 0x10))();
        func_0x0c5fc91c(*piVar1);
      }
                    /* WARNING: Could not recover jumptable at 0x0c596b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596b3c)(piVar1);
      return;
    }
  }
  return;
}


