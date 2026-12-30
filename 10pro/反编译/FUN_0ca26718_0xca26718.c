// FUN_0ca26718 @ 0xca26718  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca26718(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 unaff_r5;
  
  *(short *)(param_3 + 4) = (short)((int)unaff_r5 >> 0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


