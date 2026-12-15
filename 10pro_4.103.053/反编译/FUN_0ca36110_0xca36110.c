// FUN_0ca36110 @ 0xca36110  (thumb)

void FUN_0ca36110(int param_1,int param_2)

{
  *(int *)(param_1 + 0xe50) = *(int *)(param_1 + 0xe50) + 1;
                    /* WARNING: Could not recover jumptable at 0x0ca3612e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x90))(param_1,param_2 - *(int *)(param_1 + 0x104));
  return;
}


