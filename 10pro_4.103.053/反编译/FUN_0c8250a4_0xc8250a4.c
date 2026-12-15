// FUN_0c8250a4 @ 0xc8250a4  (thumb)

void FUN_0c8250a4(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x1f0) != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c8250b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0x74))();
    return;
  }
  return;
}


