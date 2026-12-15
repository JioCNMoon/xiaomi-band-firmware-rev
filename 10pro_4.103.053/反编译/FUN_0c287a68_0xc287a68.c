// FUN_0c287a68 @ 0xc287a68  (thumb)

void FUN_0c287a68(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x1c));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c287a72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xc))();
  return;
}


