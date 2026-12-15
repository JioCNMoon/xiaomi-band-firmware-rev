// FUN_0c69a468 @ 0xc69a468  (thumb)

void FUN_0c69a468(int param_1)

{
  if (*(int *)(param_1 + 200) != 0) {
    (**(code **)(*(int *)(param_1 + 200) + 0x70))();
                    /* WARNING: Could not recover jumptable at 0x0c69a484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 200) + 0x78))();
    return;
  }
  return;
}


