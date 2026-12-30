// FUN_0ca257c8 @ 0xca257c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca257c8(undefined2 param_1,undefined2 *param_2,int param_3,short param_4)

{
  undefined2 uVar1;
  uint unaff_r5;
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = param_4 + 0xe8;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar1 = (undefined2)(unaff_r5 >> 2);
  param_2[0x10] = uVar1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = uVar1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *param_2 = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


