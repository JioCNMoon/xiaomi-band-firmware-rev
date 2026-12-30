// FUN_0c0f4f28 @ 0xc0f4f28  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0f4f28(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r7;
  undefined4 in_cr8;
  int in_stack_000001b8;
  
  *unaff_r7 = param_1;
  unaff_r7[1] = param_2;
  unaff_r7[2] = param_3;
  unaff_r7[3] = unaff_r4;
  if (param_3 == 0) {
    *(undefined2 *)((int)unaff_r7 + 0x3e) = 0;
    *(undefined2 *)(in_stack_000001b8 + 0x2a) = 0;
    uVar1 = coprocessor_movefromRt(0xc,6,in_cr8);
    coprocessor_movefromRt2(0xc,6,in_cr8);
    *(short *)(unaff_r4 + 0x32) = (short)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


