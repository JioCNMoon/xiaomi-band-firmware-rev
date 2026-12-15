// FUN_0c6d39f0 @ 0xc6d39f0  (thumb)

void FUN_0c6d39f0(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c596428(param_1 + 0x44);
  if (iVar1 != 2) {
                    /* WARNING: Could not recover jumptable at 0x0c6d3a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x40) + 0x1c))(*(int *)(param_1 + 0x40),1,0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6d3a1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x40) + 0x1c))(*(int *)(param_1 + 0x40),2,0);
  return;
}


