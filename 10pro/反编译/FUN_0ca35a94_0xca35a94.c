// FUN_0ca35a94 @ 0xca35a94  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca35a94(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;
  
  *(undefined4 *)(param_4 + unaff_r7) = param_1;
  setEndianState(1);
  *(uint *)(param_4 + unaff_r7) = (uint)*(byte *)(param_2 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


