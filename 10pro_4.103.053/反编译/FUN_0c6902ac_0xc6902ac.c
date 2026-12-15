// FUN_0c6902ac @ 0xc6902ac  (thumb)

void FUN_0c6902ac(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6902bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x30) + 0x40))();
    return;
  }
  return;
}


