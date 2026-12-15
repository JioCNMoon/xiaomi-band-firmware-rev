// FUN_0ca5bf54 @ 0xca5bf54  (thumb)

void FUN_0ca5bf54(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 0x68) != (code *)0x0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | param_2;
                    /* WARNING: Could not recover jumptable at 0x0ca5bf6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x68))();
    return;
  }
  return;
}


