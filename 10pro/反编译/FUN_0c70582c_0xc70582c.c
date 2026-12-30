// FUN_0c70582c @ 0xc70582c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c70582c(undefined4 param_1,int param_2)

{
  int in_stack_00000004;
  
  *(int *)(param_2 + 0x20) = in_stack_00000004 >> 0x10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


