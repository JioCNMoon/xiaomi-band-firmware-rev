// FUN_0c562644 @ 0xc562644  (thumb)

void FUN_0c562644(undefined4 param_1,int param_2,int param_3)

{
  if (*(int *)(param_3 + 0x10) == 0) {
    return;
  }
  if (param_2 != 0) {
    FUN_0ca4ef40(4,0,0x2cc2ff38,0x2cc2ff14,param_2);
                    /* WARNING: Could not recover jumptable at 0x0c562670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_3 + 0x10))(0xffffffff,*(undefined4 *)(param_3 + 0x14));
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc2ff38,0x2cc2ff14,0);
                    /* WARNING: Could not recover jumptable at 0x0c56268c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_3 + 0x10))(0,*(undefined4 *)(param_3 + 0x14));
  return;
}


