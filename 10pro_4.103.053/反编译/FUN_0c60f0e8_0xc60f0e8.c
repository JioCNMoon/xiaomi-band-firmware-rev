// FUN_0c60f0e8 @ 0xc60f0e8  (thumb)

undefined4 FUN_0c60f0e8(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c60f0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x80))();
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc49d08,0x2cdc62e8);
  return 1;
}


