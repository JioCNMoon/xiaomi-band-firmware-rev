// FUN_0ca4ed24 @ 0xca4ed24  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4ed24(int param_1,undefined4 param_2,int param_3)

{
  undefined2 unaff_r7;
  
  *(short *)(uint)*(byte *)(param_1 + 0x1f) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


