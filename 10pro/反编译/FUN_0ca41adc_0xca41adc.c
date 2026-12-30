// FUN_0ca41adc @ 0xca41adc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca41adc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r4 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


