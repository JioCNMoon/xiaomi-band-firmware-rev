// FUN_0c5e8904 @ 0xc5e8904  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5e8904(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(uint *)(unaff_r6 + 0x1c) = (uint)*(byte *)(param_2 + 8);
  *(undefined4 *)(param_4 + 0x20) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


