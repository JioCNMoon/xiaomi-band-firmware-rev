// car_ctrl_offline_reminder @ 0xca3163c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void car_ctrl_offline_reminder(int param_1)

{
  undefined2 unaff_r7;
  
  *(undefined2 *)(*(byte *)(param_1 + 0x1e) + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


