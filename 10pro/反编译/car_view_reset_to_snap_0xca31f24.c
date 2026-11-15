// car_view_reset_to_snap @ 0xca31f24  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void car_view_reset_to_snap(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x44) = param_1;
  *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


