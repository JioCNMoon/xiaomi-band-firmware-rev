// FUN_0ca27170 @ 0xca27170  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca27170(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int unaff_r5;
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar1 = (undefined2)(unaff_r5 << 2);
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined2 *)(param_3 + 4) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


