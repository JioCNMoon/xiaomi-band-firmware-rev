// FUN_0c640ef0 @ 0xc640ef0  (thumb)

void FUN_0c640ef0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_0ca4ef40(6,0,0x2cc52460,0x2cc42cdc,0x2cdc97d0);
  piVar2 = *(int **)(param_1 + 0x44);
  if ((piVar2 != (int *)0x0) && (iVar1 = *piVar2, iVar1 != 0)) {
    *(undefined2 *)((int)piVar2 + 0x41) = 1;
    if (piVar2[0x1d] != 0) {
      func_0x0c596ec8();
      iVar1 = *piVar2;
      piVar2[0x1d] = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x0c640f2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x10))(iVar1);
    return;
  }
  return;
}


