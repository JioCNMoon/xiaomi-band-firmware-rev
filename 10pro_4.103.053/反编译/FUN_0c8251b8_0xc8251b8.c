// FUN_0c8251b8 @ 0xc8251b8  (thumb)

undefined4 FUN_0c8251b8(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c8251cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 0x1f0) + 0xac))();
    return uVar1;
  }
  return 0xffffffff;
}


