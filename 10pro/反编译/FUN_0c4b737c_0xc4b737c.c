// FUN_0c4b737c @ 0xc4b737c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4b737c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  *(int *)(param_2 + 0x24) = param_2;
  *(int *)(param_4 + 0x2c) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


