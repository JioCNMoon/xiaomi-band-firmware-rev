// FUN_0c672c24 @ 0xc672c24  (thumb)

void FUN_0c672c24(int param_1,int param_2,undefined4 param_3)

{
  if ((*(int *)(param_1 + 0x48) != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c672c3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x48) + 0x68))(param_2,param_3);
    return;
  }
  return;
}


