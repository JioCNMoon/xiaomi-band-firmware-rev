// FUN_0ca44500 @ 0xca44500  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca44500(undefined2 param_1,undefined2 *param_2,int param_3)

{
  int unaff_r6;
  undefined2 unaff_r7;
  undefined4 uVar1;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar1 = *(undefined4 *)(unaff_r6 + 8);
  *param_2 = param_1;
  *(short *)(param_3 + 4) = (short)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


