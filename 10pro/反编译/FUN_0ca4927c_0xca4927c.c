// FUN_0ca4927c @ 0xca4927c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4927c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r6;
  
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r6 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


