//  @ 0xc3fe702  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fe702(uint param_1,undefined4 param_2,uint param_3)

{
  int unaff_r5;
  undefined2 in_stack_00000408;
  
  do {
  } while (SBORROW4(*(int *)((param_3 ^ param_1) + 0x68) + -0xe3,0xe2));
  *(undefined2 *)(unaff_r5 + 0x16) = in_stack_00000408;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


