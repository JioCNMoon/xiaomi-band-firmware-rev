// FUN_0c7f5fe4 @ 0xc7f5fe4  (thumb)

void FUN_0c7f5fe4(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 != 0) && (*(code **)(param_3 + 0xc) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7f5ff4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_3 + 0xc))();
    return;
  }
  return;
}


