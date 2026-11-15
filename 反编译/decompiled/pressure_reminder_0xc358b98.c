/* pressure_reminder @ 0xc358b98 */

/* WARNING: Control flow encountered bad instruction data */

void pressure_reminder(void)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *unaff_r4 = unaff_r5;
  unaff_r4[1] = unaff_r6;
  unaff_r4[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

