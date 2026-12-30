// FUN_0ca42464 @ 0xca42464  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca42464(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r5;
  
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


