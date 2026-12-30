// on_car_offline_destroy @ 0xca2f0fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void on_car_offline_destroy(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r5;
  
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


