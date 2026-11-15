/* font_emoji_manager_t @ 0xc4c4c80 */

/* WARNING: Control flow encountered bad instruction data */

void font_emoji_manager_t(int param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  int unaff_r5;
  
  *(undefined2 *)(param_4 + 0x34) = param_3;
  *(short *)(param_4 + 0x28) = (short)-param_1;
  *(int *)(unaff_r5 + -param_1) = param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

