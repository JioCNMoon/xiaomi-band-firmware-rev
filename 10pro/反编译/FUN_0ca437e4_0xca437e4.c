// FUN_0ca437e4 @ 0xca437e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca437e4(undefined4 param_1,int param_2,int param_3)

{
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(ushort *)(param_2 + 0x20) = (ushort)bRam000000ba;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


