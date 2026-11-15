/* lc_at_alarm_test @ 0xc51b62c */

/* WARNING: Control flow encountered bad instruction data */

void lc_at_alarm_test(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)(param_2 + param_4) = unaff_r4;
  *(short *)(param_3 + 0xe) = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

