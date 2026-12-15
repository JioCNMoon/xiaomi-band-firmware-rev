// FUN_0c348fb0 @ 0xc348fb0  (thumb)

void FUN_0c348fb0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(*(int *)(param_1 + 8) + 0xc))();
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
  *(int *)(param_1 + 8) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0c348fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 8))(param_1);
  return;
}


