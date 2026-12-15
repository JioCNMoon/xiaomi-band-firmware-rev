// FUN_0c504d34 @ 0xc504d34  (thumb)

void FUN_0c504d34(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar3;
  
  if (*(int **)(param_2 + 0x10) == (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x118) = 0;
    if (piVar1 == (int *)(param_1 + 0x108)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x10);
    }
    else {
      if (piVar1 == (int *)0x0) {
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x14);
    }
                    /* WARNING: Could not recover jumptable at 0x0c504db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(piVar1);
    return;
  }
  if (*(int *)(param_1 + 0xe8) != 3) {
    piVar1 = *(int **)(param_1 + 0x118);
    piVar3 = (int *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x118) = 0;
    if (piVar1 == piVar3) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x10))(piVar3);
      iVar2 = *(int *)(param_2 + 0x10);
    }
    else {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
      iVar2 = *(int *)(param_2 + 0x10);
    }
    if (iVar2 != 0) {
      if (iVar2 != param_2) {
        *(int *)(param_1 + 0x118) = iVar2;
        *(undefined4 *)(param_2 + 0x10) = 0;
        return;
      }
      *(int **)(param_1 + 0x118) = piVar3;
                    /* WARNING: Could not recover jumptable at 0x0c504dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_2 + 0x10) + 0xc))(*(int **)(param_2 + 0x10),piVar3);
      return;
    }
    *(undefined4 *)(param_1 + 0x118) = 0;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c504dbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_2 + 0x10) + 0x18))();
  return;
}


