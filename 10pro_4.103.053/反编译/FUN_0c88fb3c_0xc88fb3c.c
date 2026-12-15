// FUN_0c88fb3c @ 0xc88fb3c  (thumb)

void FUN_0c88fb3c(float param_1,int *param_2)

{
  if (*param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c88fb58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_2[4])(*param_2,param_2[3],(int)param_1);
    return;
  }
  return;
}


