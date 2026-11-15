/* system_sensor_onRegister @ 0xc3baf74 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 system_sensor_onRegister(void)

{
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r4;
  if (unaff_r5 >> 0xb == 0) {
    return 0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

