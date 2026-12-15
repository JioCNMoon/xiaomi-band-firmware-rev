// FUN_0c825218 @ 0xc825218  (thumb)

undefined4 FUN_0c825218(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82522c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 0x1f0) + 0xa8))();
    return uVar1;
  }
  return 0xffffffff;
}


