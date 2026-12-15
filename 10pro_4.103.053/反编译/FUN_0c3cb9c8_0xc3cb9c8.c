// FUN_0c3cb9c8 @ 0xc3cb9c8  (thumb)

void FUN_0c3cb9c8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x48);
  piVar3 = (int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (piVar1 == piVar3) {
    (**(code **)(*(int *)(param_1 + 0x38) + 0x10))(piVar3);
    iVar2 = *(int *)(param_2 + 0x10);
  }
  else {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    iVar2 = *(int *)(param_2 + 0x10);
  }
  if (iVar2 != 0) {
    if (iVar2 == param_2) {
      *(int **)(param_1 + 0x48) = piVar3;
                    /* WARNING: Could not recover jumptable at 0x0c3cba0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_2 + 0x10) + 0xc))(*(int **)(param_2 + 0x10),piVar3);
      return;
    }
    *(int *)(param_1 + 0x48) = iVar2;
    *(undefined4 *)(param_2 + 0x10) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}


