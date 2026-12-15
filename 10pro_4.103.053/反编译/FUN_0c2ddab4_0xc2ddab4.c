// FUN_0c2ddab4 @ 0xc2ddab4  (thumb)

void FUN_0c2ddab4(int param_1)

{
  if ((param_1 != 0) && (*(code **)(param_1 + 0x18) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c2ddac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x18))();
    return;
  }
  return;
}


