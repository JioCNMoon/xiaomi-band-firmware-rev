// FUN_0ca3a650 @ 0xca3a650  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca3a650(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 unaff_r7;
  int in_stack_00000150;
  int in_stack_000002c0;
  
  *param_2 = (ushort)*(byte *)(param_4 + 0x1e);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(in_stack_000002c0 + 4) = unaff_r7;
  uVar1 = (undefined2)(in_stack_00000150 << 2);
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar1;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar1;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar1;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


