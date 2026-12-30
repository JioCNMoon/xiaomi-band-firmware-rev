// FUN_0ca48ba8 @ 0xca48ba8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca48ba8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 unaff_r5;
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(ushort *)(param_3 + 4) = (ushort)((uint)unaff_r5 >> 0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


