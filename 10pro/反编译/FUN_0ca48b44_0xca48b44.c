// FUN_0ca48b44 @ 0xca48b44  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca48b44(undefined2 param_1,int param_2)

{
  int unaff_r5;
  int in_stack_000001d0;
  undefined2 in_stack_000001e4;
  undefined4 in_stack_000002c0;
  
  *(short *)(param_2 + 0x20) = (short)*(undefined4 *)(unaff_r5 + 4);
  *(undefined2 *)(in_stack_000001d0 + 4) = in_stack_000001e4;
  *(undefined2 *)(param_2 + 0x20) = param_1;
  *(undefined2 *)(in_stack_000001d0 + 4) = in_stack_000001e4;
  *(undefined2 *)(in_stack_000001d0 + 4) = in_stack_000001e4;
  *(undefined2 *)(param_2 + 0x20) = param_1;
  *(undefined2 *)(in_stack_000001d0 + 4) = in_stack_000001e4;
  *(short *)(in_stack_000001d0 + 4) = (short)&stack0x000001d0;
  *(short *)(in_stack_000001d0 + 4) = (short)&stack0x00000350;
  *(short *)(in_stack_000001d0 + 4) = (short)&stack0x00000350;
  *(ushort *)(in_stack_000001d0 + 4) = (ushort)((uint)in_stack_000002c0 >> 0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


