// FUN_0c5fc568 @ 0xc5fc568  (thumb)

void FUN_0c5fc568(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5fc578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x34) + 0x28))();
    return;
  }
  return;
}


