/* lvx_reminder_notify_active @ 0xc42006c */

/* WARNING: Control flow encountered bad instruction data */

void lvx_reminder_notify_active(void)

{
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr15;
  
  coprocessor_function2(0,8,0,in_cr15,in_cr3,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

