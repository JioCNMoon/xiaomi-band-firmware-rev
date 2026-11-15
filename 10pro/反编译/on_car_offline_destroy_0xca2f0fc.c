// on_car_offline_destroy @ 0xca2f0fc  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void on_car_offline_destroy(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r5;
  
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 2);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


