// FUN_0ca3a54c @ 0xca3a54c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca3a54c(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  undefined2 uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int unaff_r6;
  int unaff_r7;
  int in_stack_00000150;
  int in_stack_000002c0;
  
  *param_2 = (ushort)*(byte *)(param_4 + 0x1e);
  uVar4 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar4;
  param_2[0x10] = (ushort)*(byte *)(param_4 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar4;
  param_2[4] = (ushort)*(byte *)(param_4 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar4;
  param_2[4] = (ushort)*(byte *)(param_4 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar4;
  sVar3 = *(short *)(unaff_r6 + (uint)*(byte *)(unaff_r7 + 0x1f));
  iVar8 = (int)sVar3;
  puVar7 = (uint *)(param_2 + 10);
  bVar1 = *(byte *)(param_4 + 0x1e);
  *(ushort *)puVar7 = (ushort)param_4;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *puVar7 = (uint)bVar1;
  uRam0000001c = (uint)*(byte *)(param_4 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(int *)(unaff_r6 + 0x34) = iVar8;
  *(int *)(unaff_r7 + 0x3c) = iVar8;
  bVar1 = *(byte *)(param_4 + 0x1e);
  *(ushort *)puVar7 = (ushort)puVar7;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(uint *)(unaff_r6 + 0x50) = (uint)bVar1;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  uVar9 = (uint)bVar1;
  *(int *)(param_4 + 0x68) = iVar8;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(char *)(param_3 + 0x14) = (char)sVar3;
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar2 = *(byte *)(param_4 + 0x1e);
  sVar5 = bVar1 + 2;
  *(short *)(param_3 + 4) = sVar5;
  param_2[0xc] = (ushort)bVar2;
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(uVar9 + param_3 + 0x16) = sVar3;
  *(short *)(*(byte *)(param_4 + 0x1e) + 0xee) = sVar3;
  param_2[0x1a] = *(byte *)(param_4 + 0x1e) + 0xd8;
  bVar1 = *(byte *)(param_4 + 0x1e);
  *(short *)(param_3 + 4) = sVar5;
  *(ushort *)(param_3 + 0x2c) = (ushort)bVar1;
  *(ushort *)(*(byte *)(uVar9 + 0x21) + 0x34) = *(byte *)(param_4 + 0x1e) + 0xd8;
  bVar1 = *(byte *)(uVar9 + 0x21);
  param_2[0x1a] = (ushort)param_4;
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(param_3 + 4) = sVar5;
  *(ushort *)puVar7 = (ushort)*(byte *)((bVar1 >> 4) + 0x1e);
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(in_stack_000002c0 + 4) = sVar5;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar6;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar6;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar6;
  uVar6 = (undefined2)(in_stack_00000150 << 2);
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


