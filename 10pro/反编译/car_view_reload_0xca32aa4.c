// car_view_reload @ 0xca32aa4  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void car_view_reload(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r5;
  
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 10);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


