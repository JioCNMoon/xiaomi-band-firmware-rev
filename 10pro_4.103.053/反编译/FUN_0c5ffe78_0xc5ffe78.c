// FUN_0c5ffe78 @ 0xc5ffe78  (thumb)

void FUN_0c5ffe78(float param_1,int *param_2)

{
  if (((code *)param_2[4] != (code *)0x0) && (*param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5ffe96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_2[4])(*param_2,param_2[3],(int)param_1);
    return;
  }
  return;
}


