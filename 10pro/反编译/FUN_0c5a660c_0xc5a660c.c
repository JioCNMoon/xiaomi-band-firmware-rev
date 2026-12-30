// FUN_0c5a660c @ 0xc5a660c  (thumb)

/* WARNING: Control flow encountered unimplemented instructions */

void FUN_0c5a660c(undefined4 param_1,int param_2)

{
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(param_2 + 0x40) = param_1;
  software_interrupt(0x74);
  software_interrupt(0x9c);
  *(undefined4 *)(unaff_r7 + 0x68) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x10;
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
  halt_unimplemented();
}


