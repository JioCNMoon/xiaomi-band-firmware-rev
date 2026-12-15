// FUN_0c6c8aac @ 0xc6c8aac  (thumb)

void FUN_0c6c8aac(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x78) != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6c8ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x78) + 0x5c))(param_2);
    return;
  }
  return;
}


