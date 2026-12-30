// FUN_0ca3a6a8 @ 0xca3a6a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca3a6a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int unaff_r5;
  
  uVar1 = (undefined2)(unaff_r5 << 2);
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined2 *)(param_3 + 4) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


