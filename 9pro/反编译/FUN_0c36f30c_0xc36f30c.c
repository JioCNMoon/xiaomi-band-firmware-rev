// FUN_0c36f30c @ 0xc36f30c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c36f326) */

void FUN_0c36f30c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 in_stack_000001b8;
  
  *unaff_r7 = param_1;
  unaff_r7[1] = in_stack_000001b8;
  unaff_r7[2] = unaff_r6;
  unaff_r7[3] = unaff_r7;
  *unaff_r4 = param_1;
  unaff_r4[1] = in_stack_000001b8;
  unaff_r4[2] = param_4;
  unaff_r4[3] = unaff_r4;
  unaff_r4[4] = unaff_r6;
  unaff_r4[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


