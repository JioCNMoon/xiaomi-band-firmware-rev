// car_ctrl_offline_reminder @ 0xca3163c  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void car_ctrl_offline_reminder(int param_1)

{
  undefined2 unaff_r7;
  
  *(undefined2 *)(*(byte *)(param_1 + 0x1e) + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


