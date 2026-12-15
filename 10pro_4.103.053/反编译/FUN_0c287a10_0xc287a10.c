// FUN_0c287a10 @ 0xc287a10  (thumb)

void FUN_0c287a10(undefined4 *param_1)

{
  if ((code *)*param_1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c287a22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c287a2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[8])(param_1[7]);
  return;
}


