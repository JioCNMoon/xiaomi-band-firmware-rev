// FUN_0ca5257c @ 0xca5257c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5257c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 in_cr0;
  
  uVar1 = coprocessor_movefromRt(0xf,7,6,in_cr0,in_cr0);
  *(short *)(param_3 + 4) = (short)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


