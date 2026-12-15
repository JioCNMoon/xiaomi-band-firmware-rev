// FUN_0c33bdb2 @ 0xc33bdb2  (thumb)

void FUN_0c33bdb2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int in_r12;
  
  if ((*(byte *)(in_r12 + 8) & 8) != 0) {
    param_5 = param_6;
                    /* WARNING: Could not recover jumptable at 0x0c33bde0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(in_r12 + 4))();
    return;
  }
  param_5 = param_7;
                    /* WARNING: Could not recover jumptable at 0x0c33bdee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(in_r12 + 4))(param_2,param_3,param_4,param_6);
  return;
}


