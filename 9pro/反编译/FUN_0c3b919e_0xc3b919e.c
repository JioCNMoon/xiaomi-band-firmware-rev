// FUN_0c3b919e @ 0xc3b919e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3b919e(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 in_stack_00000014;
  
  coprocessor_function(0,0xe,5,in_cr0,in_cr14,in_cr15);
  *(undefined1 *)(param_3 + 2) = in_stack_00000014;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


