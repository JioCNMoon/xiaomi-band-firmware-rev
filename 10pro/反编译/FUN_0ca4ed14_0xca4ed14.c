// FUN_0ca4ed14 @ 0xca4ed14  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4ed14(int param_1,undefined4 param_2,int param_3)

{
  undefined2 unaff_r7;
  
  *(short *)(*(byte *)(param_1 + 0x1f) + 0x20) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(short *)(uint)*(byte *)(param_1 + 0x1f) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = 0xf0f4;
  *(undefined2 *)(param_3 + 4) = 0xf0f4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


