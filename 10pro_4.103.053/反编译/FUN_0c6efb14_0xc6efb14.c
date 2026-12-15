// FUN_0c6efb14 @ 0xc6efb14  (thumb)

void FUN_0c6efb14(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x68) != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6efb26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x50))();
    return;
  }
  return;
}


