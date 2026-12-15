// FUN_0c0ef104 @ 0xc0ef104  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0ef104(uint param_1,int param_2)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 * 0x10000000 + (param_1 >> 0x18)) = unaff_r4 * 0x10000000;
  *(uint *)(param_2 + 0x3c) = param_1 >> 0x18;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


