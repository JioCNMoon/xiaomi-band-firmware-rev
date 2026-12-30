// FUN_0ca40f7c @ 0xca40f7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca40f7c(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 unaff_r7;
  
  *(int *)(param_2 + 0x4c) = param_1;
  *(short *)(param_2 + 0x20) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(int *)(param_4 + 0x4c) = param_1;
  *(short *)(param_2 + 0x20) = (short)param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(int *)(param_1 + 0x54) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined1 **)(param_4 + 0x60) = &stack0x000002c0;
  *(short *)(param_2 + 0x20) = (short)param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(int *)(param_4 + 0x7c) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


