// car_view_reset @ 0xca31f2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void car_view_reset(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


