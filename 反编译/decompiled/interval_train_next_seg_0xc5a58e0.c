/* interval_train_next_seg @ 0xc5a58e0 */

/* WARNING: Control flow encountered bad instruction data */

void interval_train_next_seg(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_3 + 0x30) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

