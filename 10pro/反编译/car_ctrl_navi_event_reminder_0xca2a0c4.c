// car_ctrl_navi_event_reminder @ 0xca2a0c4  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void car_ctrl_navi_event_reminder(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r5;
  
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r5 + 0x1d);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


