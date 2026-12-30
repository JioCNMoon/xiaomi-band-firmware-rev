// car_view_switch_back @ 0xca32db4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void car_view_switch_back(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint unaff_r5;
  
  *(short *)(param_3 + 4) = (short)(unaff_r5 >> 10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


