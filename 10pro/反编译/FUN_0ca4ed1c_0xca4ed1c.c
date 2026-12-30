// FUN_0ca4ed1c @ 0xca4ed1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4ed1c(int param_1,undefined4 param_2,int param_3)

{
  *(short *)(uint)*(byte *)(param_1 + 0x1f) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = 0xf0f4;
  *(undefined2 *)(param_3 + 4) = 0xf0f4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


