// set_disorder @ 0xc3fdff5  (thumb)

void set_disorder(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0c3fe00a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x58))
            (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}


