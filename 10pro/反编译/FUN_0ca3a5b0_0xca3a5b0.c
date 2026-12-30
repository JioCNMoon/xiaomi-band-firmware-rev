// FUN_0ca3a5b0 @ 0xca3a5b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca3a5b0(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  undefined4 unaff_r4;
  int unaff_r5;
  uint uVar5;
  int unaff_r6;
  int unaff_r7;
  int in_stack_00000150;
  int in_stack_000002c0;
  
  *param_2 = (ushort)param_4;
  uVar3 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined4 *)param_2 = param_1;
  bVar1 = *(byte *)(param_4 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(uint *)((unaff_r5 >> 10) + 0x1c) = (uint)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined4 *)(unaff_r6 + 0x34) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r4;
  bVar1 = *(byte *)(param_4 + 0x1e);
  *param_2 = (ushort)param_2;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(uint *)(unaff_r6 + 0x50) = (uint)bVar1;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  uVar5 = (uint)bVar1;
  *(undefined4 *)(param_4 + 0x68) = unaff_r4;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(char *)(param_3 + 0x14) = (char)unaff_r4;
  *(undefined2 *)(param_3 + 4) = uVar3;
  bVar2 = *(byte *)(param_4 + 0x1e);
  sVar4 = bVar1 + 2;
  *(short *)(param_3 + 4) = sVar4;
  param_2[2] = (ushort)bVar2;
  *(short *)(param_3 + 4) = sVar4;
  *(short *)(uVar5 + param_3 + 0x16) = (short)unaff_r4;
  *(short *)(*(byte *)(param_4 + 0x1e) + 0xee) = (short)unaff_r4;
  param_2[0x10] = *(byte *)(param_4 + 0x1e) + 0xd8;
  bVar1 = *(byte *)(param_4 + 0x1e);
  *(short *)(param_3 + 4) = sVar4;
  *(ushort *)(param_3 + 0x2c) = (ushort)bVar1;
  *(ushort *)(*(byte *)(uVar5 + 0x21) + 0x34) = *(byte *)(param_4 + 0x1e) + 0xd8;
  bVar1 = *(byte *)(uVar5 + 0x21);
  param_2[0x10] = (ushort)param_4;
  *(short *)(param_3 + 4) = sVar4;
  *(short *)(param_3 + 4) = sVar4;
  *(short *)(param_3 + 4) = sVar4;
  *(short *)(param_3 + 4) = sVar4;
  *param_2 = (ushort)*(byte *)((bVar1 >> 4) + 0x1e);
  *(short *)(param_3 + 4) = sVar4;
  *(short *)(param_3 + 4) = sVar4;
  *(short *)(param_3 + 4) = sVar4;
  *(short *)(param_3 + 4) = sVar4;
  *(short *)(in_stack_000002c0 + 4) = sVar4;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar3;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar3;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar3;
  uVar3 = (undefined2)(in_stack_00000150 << 2);
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


