// FUN_0c504ddc @ 0xc504ddc  (thumb)

void FUN_0c504ddc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x130);
  if (*(int *)(param_2 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x130) = 0;
    if (piVar1 == (int *)(param_1 + 0x120)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x10);
    }
    else {
      if (piVar1 == (int *)0x0) {
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x14);
    }
                    /* WARNING: Could not recover jumptable at 0x0c504e5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  piVar3 = (int *)(param_1 + 0x120);
  *(undefined4 *)(param_1 + 0x130) = 0;
  if (piVar3 == piVar1) {
    (**(code **)(*(int *)(param_1 + 0x120) + 0x10))(piVar3);
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 != 0) {
    if (iVar2 != param_2) {
      *(int *)(param_1 + 0x130) = iVar2;
      *(undefined4 *)(param_2 + 0x10) = 0;
      return;
    }
    *(int **)(param_1 + 0x130) = piVar3;
                    /* WARNING: Could not recover jumptable at 0x0c504e3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_2 + 0x10) + 0xc))(*(int **)(param_2 + 0x10),piVar3);
    return;
  }
  *(undefined4 *)(param_1 + 0x130) = 0;
  return;
}


