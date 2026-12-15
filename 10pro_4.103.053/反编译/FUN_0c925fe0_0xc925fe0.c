// FUN_0c925fe0 @ 0xc925fe0  (thumb)

void FUN_0c925fe0(int *param_1,int *param_2,int *param_3,int param_4)

{
  *param_1 = *param_2 - *param_3;
                    /* WARNING: Could not recover jumptable at 0x0c925ffa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0c925ffd + (8 - param_4) * 8))(param_1 + 1,param_2 + 1,param_3 + 1);
  return;
}


