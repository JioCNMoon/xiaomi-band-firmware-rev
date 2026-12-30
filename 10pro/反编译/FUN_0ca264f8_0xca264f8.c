// FUN_0ca264f8 @ 0xca264f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca264f8(undefined2 param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int unaff_r4;
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_2 + 0x20) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_2 + 0x20) = *(undefined2 *)(unaff_r4 + 2);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar1 = *(undefined2 *)(param_4 + 4);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_2 + 0x20) = uVar1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


