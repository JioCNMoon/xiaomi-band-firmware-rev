// FUN_0c60ed10 @ 0xc60ed10  (thumb)

void FUN_0c60ed10(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x68) != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c60ed22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x68))();
    return;
  }
  return;
}


