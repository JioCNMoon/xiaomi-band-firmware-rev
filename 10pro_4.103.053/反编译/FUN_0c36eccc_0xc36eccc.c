// FUN_0c36eccc @ 0xc36eccc  (thumb)

void FUN_0c36eccc(undefined4 param_1,int param_2)

{
  if (param_2 == -0xd2) {
    return;
  }
  FUN_0c36f058();
  FUN_0c279a3c(param_2 + 0x16e);
  if (*(code **)(param_2 + 0x11fa) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c36ed10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0x11fa))();
    return;
  }
  return;
}


