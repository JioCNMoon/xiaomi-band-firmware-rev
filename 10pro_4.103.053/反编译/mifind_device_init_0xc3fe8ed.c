// mifind_device_init @ 0xc3fe8ed  (thumb)

void mifind_device_init(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0c3fe902. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x10))
            (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}


