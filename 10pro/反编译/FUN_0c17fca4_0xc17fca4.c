// FUN_0c17fca4 @ 0xc17fca4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c17fca4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    if (-1 < *(int *)(param_1 + 0x10)) {
      FUN_0c112640();
    }
    return;
  }
  FUN_0c124180(0x2cb2e908,0x9e,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


