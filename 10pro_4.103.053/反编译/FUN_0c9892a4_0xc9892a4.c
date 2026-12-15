// FUN_0c9892a4 @ 0xc9892a4  (thumb)

void FUN_0c9892a4(int param_1)

{
  FUN_0c27ac04();
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9892b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x40))();
    return;
  }
  return;
}


