// FUN_0c4ef17c @ 0xc4ef17c  (thumb)

void FUN_0c4ef17c(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar3 = *(int **)(param_1 + 0xc);
  piVar2 = (int *)*piVar3;
  while (piVar1 = piVar2, piVar3 != (int *)(param_1 + 0xc)) {
    (**(code **)(piVar3[-1] + 8))(piVar3 + -1,param_1 + 8,param_2,param_3);
    piVar2 = (int *)*piVar1;
    piVar3 = piVar1;
  }
  iVar4 = *(int *)(param_1 + 0x60);
  if ((iVar4 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 4), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
  if (param_2 == 0x65) {
                    /* WARNING: Could not recover jumptable at 0x0c4ef1f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar4,7,param_3);
    return;
  }
  if (param_2 != 0x66) {
    if (param_2 == 0x67) {
      uVar5 = 9;
    }
    else if (param_2 == 0x68) {
      uVar5 = 10;
    }
    else if (param_2 == 0x69) {
      uVar5 = 0xb;
    }
    else {
      if (param_2 != 0x6a) {
        return;
      }
      uVar5 = 3;
    }
                    /* WARNING: Could not recover jumptable at 0x0c4ef1d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar4,uVar5,param_3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4ef200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,8,param_3);
  return;
}


