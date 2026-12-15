// FUN_0c531c6c @ 0xc531c6c  (thumb)

void FUN_0c531c6c(int param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c531c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc));
    return;
  }
  return;
}


