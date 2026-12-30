// FUN_0c269430 @ 0xc269430  (thumb)

void FUN_0c269430(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
  }
  iVar1 = interconnect_state_clear(iVar1);
  FUN_0c1c0ed0(param_1,iVar1 + -1);
  return;
}


