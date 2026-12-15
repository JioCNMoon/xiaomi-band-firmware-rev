// FUN_0c6c8a14 @ 0xc6c8a14  (thumb)

void FUN_0c6c8a14(int param_1,int param_2,int param_3)

{
  if (((*(int *)(param_1 + 0x78) != 0) && (param_2 != 0)) && (param_3 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6c8a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x78) + 0x44))(param_2,param_3);
    return;
  }
  return;
}


