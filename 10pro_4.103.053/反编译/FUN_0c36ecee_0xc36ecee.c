// FUN_0c36ecee @ 0xc36ecee  (thumb)

void FUN_0c36ecee(int param_1)

{
  FUN_0c36f058();
  FUN_0c279a3c(param_1 + 0x9c);
  if (*(code **)(param_1 + 0x1128) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c36ed10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x1128))();
    return;
  }
  return;
}


