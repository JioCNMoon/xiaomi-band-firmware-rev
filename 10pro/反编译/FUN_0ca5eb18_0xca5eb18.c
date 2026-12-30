// FUN_0ca5eb18 @ 0xca5eb18  (thumb)

undefined4
FUN_0ca5eb18(undefined2 param_1,undefined2 *param_2,int param_3,int param_4,undefined2 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int unaff_r5;
  int unaff_r6;
  int iVar7;
  int unaff_r7;
  undefined4 in_stack_0000005c;
  undefined2 in_stack_00000070;
  int in_stack_000000a0;
  uint in_stack_000000f8;
  undefined2 in_stack_00000110;
  undefined2 uStack00000120;
  undefined2 in_stack_00000150;
  uint in_stack_00000198;
  char in_stack_0000028f;
  undefined2 in_stack_000002d6;
  byte in_stack_000002df;
  undefined2 uStack_188;
  byte bStack_cd;
  byte bStack_41;
  
  param_2[0x10] = param_1;
  sVar3 = (short)unaff_r7;
  *(short *)(param_3 + 4) = sVar3;
  *(undefined2 *)(param_3 + 0x32) = param_1;
  *(undefined2 *)(param_4 + 0x34) = param_1;
  *(ushort *)(unaff_r7 + -0x4c) = (ushort)*(byte *)(unaff_r7 + -0x65);
  sVar4 = sVar3 + -0xcc;
  bVar1 = *(byte *)(unaff_r7 + -0xad);
  *(undefined2 *)(*(byte *)(unaff_r6 + 0x1f) + 0x3a) = param_1;
  *(short *)(*(byte *)(unaff_r6 + 0x1f) + 4) = sVar4;
  uVar2 = *(undefined2 *)(bVar1 + 8);
  *(short *)(*(byte *)(unaff_r6 + 0x1f) + 4) = sVar4;
  *(short *)(in_stack_000002df + 4) = sVar4;
  param_2[0x10] = uVar2;
  *(short *)(in_stack_000002df + 4) = sVar4;
  sVar4 = sVar3 + -0xf8;
  param_2[0x10] = *(undefined2 *)(*(byte *)(unaff_r7 + -0xd9) + 0x14);
  *(short *)(in_stack_000002df + 4) = sVar4;
  uVar2 = *(undefined2 *)(unaff_r5 * 0x40000 + 0x14);
  uVar5 = (undefined2)param_4;
  param_2[0x10] = uVar5;
  *(short *)(in_stack_000002df + 4) = sVar4;
  *param_2 = uVar2;
  *(short *)(in_stack_000002df + 4) = sVar4;
  sVar4 = sVar3 + -0x14c;
  *(short *)(in_stack_000002df + 4) = sVar4;
  param_2[0x10] = in_stack_000002d6;
  *(short *)(in_stack_000002df + 4) = sVar4;
  param_2[0x10] = uVar5;
  *(short *)(in_stack_000002df + 4) = sVar4;
  *(short *)(in_stack_000002df + 4) = sVar3 + -0x158;
  *param_2 = in_stack_000002d6;
  *(short *)(in_stack_000002df + 4) = sVar3 + -0x16c;
  param_2[0x10] = in_stack_000002d6;
  *(short *)(in_stack_000002df + 4) = sVar3 + -0x180;
  *(short *)(in_stack_000002df + 4) = sVar3 + -0x180;
  sVar3 = sVar3 + -0x184;
  iVar7 = unaff_r5 * 0x1000000;
  *(short *)(in_stack_000002df + 4) = sVar3;
  bVar1 = *(byte *)(iVar7 + 0x1f);
  param_2[0x10] = in_stack_000002d6;
  *(short *)(bVar1 + 4) = sVar3;
  bVar1 = *(byte *)(iVar7 + 0x1f);
  *param_2 = in_stack_000002d6;
  *(short *)(bVar1 + 4) = sVar3;
  bVar1 = *(byte *)(iVar7 + 0x1f);
  param_2[0x10] = param_5;
  *(short *)(bVar1 + 4) = sVar3;
  bVar1 = *(byte *)(iVar7 + -0x1b5);
  param_2[0x10] = uVar5;
  *(short *)(bVar1 + 4) = sVar3;
  *(short *)(*(byte *)(iVar7 + -0x1b5) + 4) = sVar3;
  *(short *)(*(byte *)(iVar7 + -0x54d) + 4) = sVar3;
  *(short *)(bRam0000001f + 4) = sVar3;
  *(short *)(bRam0000001f + 4) = sVar3;
  uStack00000120 = SUB42(&stack0x000002c0,0);
  *(short *)(*(byte *)(in_stack_000000a0 + 0x1f) + 4) = sVar3;
  *(undefined2 *)(*(byte *)(in_stack_000000a0 + 0x1f) + 4) = in_stack_00000070;
  *(undefined2 *)(*(byte *)(in_stack_000000a0 + -0xa9) + 4) = in_stack_00000110;
  *(undefined2 *)(*(byte *)(in_stack_000000a0 + -0xa9) + 4) = uStack00000120;
  *(undefined2 *)(*(byte *)(in_stack_000000a0 + -0xa9) + 4) = in_stack_00000150;
  uVar6 = 0xca5ed18;
  *(undefined2 *)(*(byte *)(in_stack_000000a0 + -0x215) + 4) = 0;
  *(undefined2 *)(*(byte *)(in_stack_000000a0 + -0x2c9) + 4) = 0;
  *(undefined2 *)(in_stack_000002df + 4) = 0;
  *(undefined2 *)(in_stack_000002df + 4) = 0;
  *(undefined2 *)((in_stack_00000198 >> 0x18) + 4) = 0;
  *(undefined2 *)((in_stack_000000f8 >> 0x18) - 0xab) = 0;
  uVar2 = SUB42(&stack0x00000270,0);
  if (in_stack_0000028f != '\0') {
    *(undefined2 *)(bStack_41 + 4) = uVar2;
    *(undefined2 *)(bStack_41 + 4) = uVar2;
    uVar6 = 0;
    in_stack_0000005c._3_1_ = bStack_41;
  }
  *(undefined2 *)(in_stack_0000005c._3_1_ + 4) = uVar2;
  software_hlt(0x34);
  *(undefined2 *)(bStack_cd + 4) = uVar2;
  *(undefined2 *)(bRam0000322e + 4) = uStack_188;
  return uVar6;
}


