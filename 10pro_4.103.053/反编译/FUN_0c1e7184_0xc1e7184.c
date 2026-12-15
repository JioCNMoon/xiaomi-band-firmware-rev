// FUN_0c1e7184 @ 0xc1e7184  (thumb)

void FUN_0c1e7184(int param_1)

{
  if ((param_1 != 0) && (*(code **)(param_1 + 100) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c1e7196. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 100))(*(undefined4 *)(param_1 + 0x68));
    return;
  }
  return;
}


