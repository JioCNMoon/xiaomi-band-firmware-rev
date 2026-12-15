// FUN_0ca36130 @ 0xca36130  (thumb)

undefined4 FUN_0ca36130(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x9c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca36140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x9c))();
    return uVar1;
  }
  return 1;
}


