// FUN_0ca5ec5c @ 0xca5ec5c  (thumb)

undefined4 FUN_0ca5ec5c(undefined2 param_1,undefined2 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r6;
  undefined2 unaff_r7;
  undefined4 in_stack_0000005c;
  undefined2 in_stack_00000070;
  int in_stack_000000a0;
  uint in_stack_000000f8;
  undefined2 in_stack_00000110;
  undefined2 in_stack_00000120;
  undefined2 in_stack_00000150;
  uint in_stack_00000198;
  char in_stack_0000028f;
  byte in_stack_000002df;
  undefined2 uStack_188;
  byte bStack_cd;
  byte bStack_41;
  
  *(undefined2 *)(*(byte *)(unaff_r6 + 0x1f) + 4) = unaff_r7;
  *(undefined2 *)(*(byte *)(unaff_r5 * 0x4000 + 0x1f) + 4) = unaff_r7;
  *(undefined2 *)(*(byte *)(unaff_r5 * 0x4000 + 0x1f) + 4) = unaff_r7;
  bVar1 = *(byte *)(in_stack_000000a0 + 0x1f);
  param_2[0x10] = 0;
  *(undefined2 *)(bVar1 + 4) = unaff_r7;
  bVar1 = *(byte *)(in_stack_000000a0 + 0x1f);
  *param_2 = param_1;
  *(undefined2 *)(bVar1 + 4) = in_stack_00000070;
  bVar1 = *(byte *)(in_stack_000000a0 + -0xa9);
  param_2[0x10] = param_1;
  *(undefined2 *)(bVar1 + 4) = in_stack_00000110;
  bVar1 = *(byte *)(in_stack_000000a0 + -0xa9);
  *param_2 = param_1;
  *(undefined2 *)(bVar1 + 4) = in_stack_00000120;
  bVar1 = *(byte *)(in_stack_000000a0 + -0xa9);
  param_2[0x10] = 0;
  *(undefined2 *)(bVar1 + 4) = in_stack_00000150;
  uVar3 = 0xca5ed18;
  *(undefined2 *)(*(byte *)(in_stack_000000a0 + -0x215) + 4) = 0;
  *(undefined2 *)(*(byte *)(in_stack_000000a0 + -0x2c9) + 4) = 0;
  *(undefined2 *)(in_stack_000002df + 4) = 0;
  *param_2 = 0xed18;
  *(undefined2 *)(in_stack_000002df + 4) = 0;
  param_2[0x10] = 0xed18;
  *(undefined2 *)((in_stack_00000198 >> 0x18) + 4) = 0;
  *(undefined2 *)((in_stack_000000f8 >> 0x18) - 0xab) = 0;
  uVar2 = SUB42(&stack0x00000270,0);
  if (in_stack_0000028f != '\0') {
    *param_2 = 0xed18;
    *(undefined2 *)(bStack_41 + 4) = uVar2;
    *(undefined2 *)(bStack_41 + 4) = uVar2;
    uVar3 = 0;
    in_stack_0000005c._3_1_ = bStack_41;
  }
  *(undefined2 *)(in_stack_0000005c._3_1_ + 4) = uVar2;
  software_hlt(0x34);
  *(undefined2 *)(bStack_cd + 4) = uVar2;
  *(undefined2 *)(bRam0000322e + 4) = uStack_188;
  return uVar3;
}


