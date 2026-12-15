// FUN_0c3a0d2c @ 0xc3a0d2c  (thumb)

undefined4 FUN_0c3a0d2c(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0d42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + 0x10) + 8))();
    return uVar1;
  }
  FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b030,0x315);
  return 0;
}


