// FUN_0c1a4a78 @ 0xc1a4a78  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1a4a78(int param_1)

{
  undefined4 in_pc;
  
  *(short *)(param_1 + 8) = (short)param_1;
  VectorTableLookup(param_1,in_pc,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


