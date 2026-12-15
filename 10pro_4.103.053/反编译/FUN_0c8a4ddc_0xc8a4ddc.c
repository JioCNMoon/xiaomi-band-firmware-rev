// FUN_0c8a4ddc @ 0xc8a4ddc  (thumb)

void FUN_0c8a4ddc(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c86b95c(0x2cc2a688,0);
    if (*(code **)(param_1 + 0x30) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c8a4dfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0xc));
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c8a4e0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eb230)(param_1);
    return;
  }
  return;
}


