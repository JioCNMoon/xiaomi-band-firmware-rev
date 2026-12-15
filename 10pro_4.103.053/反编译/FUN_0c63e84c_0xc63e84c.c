// FUN_0c63e84c @ 0xc63e84c  (thumb)

void FUN_0c63e84c(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x48) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 8), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c63e860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x2c))();
    return;
  }
  return;
}


