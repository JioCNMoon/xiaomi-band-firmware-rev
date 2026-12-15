// FUN_0c3a1408 @ 0xc3a1408  (thumb)

void FUN_0c3a1408(int *param_1)

{
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef74(3,0x2cc0b0bc);
    return;
  }
  if (*(code **)(*param_1 + 0x18) == (code *)0xc3a1289) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3a1426. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


