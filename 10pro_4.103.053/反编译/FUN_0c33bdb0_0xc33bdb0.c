// FUN_0c33bdb0 @ 0xc33bdb0  (thumb)

void FUN_0c33bdb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    param_5 = param_6;
                    /* WARNING: Could not recover jumptable at 0x0c33bde0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 4))();
    return;
  }
  param_5 = param_7;
                    /* WARNING: Could not recover jumptable at 0x0c33bdee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(param_2,param_3,param_4,param_6);
  return;
}


