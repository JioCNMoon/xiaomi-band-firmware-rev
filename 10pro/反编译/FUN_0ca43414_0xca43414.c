// FUN_0ca43414 @ 0xca43414  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca43414(undefined4 param_1,undefined2 *param_2,undefined4 param_3,undefined2 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int unaff_r5;
  undefined2 in_stack_00000030;
  undefined2 in_stack_00000090;
  int in_stack_000001f0;
  undefined2 in_stack_00000210;
  undefined2 in_stack_000002e0;
  int in_stack_000002f0;
  undefined2 in_stack_000003c0;
  
  uVar2 = SUB42(&stack0x000002c0,0);
  *(undefined2 *)(*(byte *)(unaff_r5 + 0x1e) + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  param_2[0x10] = param_4;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  *param_2 = in_stack_000002e0;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  param_2[0x10] = in_stack_000002e0;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  param_2[0x10] = in_stack_00000090;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  param_2[0x10] = in_stack_000002e0;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  *(undefined2 *)(*(byte *)(unaff_r5 + 0x1e) + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  *param_2 = in_stack_000002e0;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  uVar3 = SUB42(param_2,0);
  param_2[0x10] = uVar3;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  *param_2 = in_stack_000002e0;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  param_2[0x10] = uVar3;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  *param_2 = in_stack_000002e0;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  param_2[0x10] = uVar3;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  param_2[0x10] = in_stack_000003c0;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  param_2[0x10] = uVar3;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  *param_2 = in_stack_000002e0;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  *param_2 = uVar3;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  bVar1 = *(byte *)(in_stack_000001f0 + 0x1e);
  param_2[0x10] = in_stack_000003c0;
  *(undefined2 *)(bVar1 + 4) = uVar2;
  *(undefined2 *)(*(byte *)(in_stack_000002f0 + 0x1e) + 4) = in_stack_00000030;
  *(undefined2 *)(*(byte *)(in_stack_000002f0 + 0x1e) + 4) = in_stack_00000210;
  bVar1 = *(byte *)(in_stack_000002f0 + 0x1e);
  param_2[0x10] = uVar3;
  *(undefined2 *)(bVar1 + 4) = in_stack_00000210;
  *(short *)(*(byte *)(in_stack_000002f0 + 0x1e) + 4) = (short)&stack0x000002c0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


