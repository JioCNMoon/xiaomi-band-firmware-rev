// FUN_0c2c14f8 @ 0xc2c14f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c14f8(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int unaff_r5;
  undefined2 in_stack_000000a8;
  
  *(undefined2 *)(unaff_r5 + 0x38) = param_4;
  *(undefined2 *)(param_1 + 0x3e) = in_stack_000000a8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


