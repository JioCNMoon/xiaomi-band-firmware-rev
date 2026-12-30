// car_ctrl_navi_event_reminder @ 0xca2a0c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void car_ctrl_navi_event_reminder(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r5;
  
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r5 + 0x1d);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


