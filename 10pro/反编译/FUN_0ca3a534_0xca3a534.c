// FUN_0ca3a534 @ 0xca3a534  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca3a534(undefined1 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  undefined2 uVar6;
  uint *puVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r6;
  int unaff_r7;
  uint uVar9;
  int in_stack_00000150;
  int in_stack_000002c0;
  
  *(undefined1 *)(unaff_r6 + param_4) = param_1;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(undefined1 *)(unaff_r7 + unaff_r4) = *(undefined1 *)(param_4 + 0x1e);
  bVar1 = bVar1 >> 2;
  uVar9 = (uint)bVar1;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(ushort *)(param_2 + 0x2c) = (ushort)*(byte *)(param_4 + 0x1e);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(ushort *)(param_2 + 0x4c) = (ushort)*(byte *)(param_4 + 0x1e);
  uVar4 = (ushort)bVar1;
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_2 + 0x34) = (ushort)*(byte *)(param_4 + 0x1e);
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_2 + 0x34) = (ushort)*(byte *)(param_4 + 0x1e);
  *(ushort *)(param_3 + 4) = uVar4;
  sVar3 = *(short *)(unaff_r6 + (uint)*(byte *)(uVar9 + 0x1f));
  iVar8 = (int)sVar3;
  puVar7 = (uint *)(param_2 + 0x40);
  bVar2 = *(byte *)(param_4 + 0x1e);
  *(ushort *)puVar7 = (ushort)param_4;
  uVar4 = (ushort)bVar1;
  *(ushort *)(param_3 + 4) = uVar4;
  *puVar7 = (uint)bVar2;
  uRam0000001c = (uint)*(byte *)(param_4 + 0x1e);
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_3 + 4) = uVar4;
  *(int *)(unaff_r6 + 0x34) = iVar8;
  *(int *)(uVar9 + 0x3c) = iVar8;
  bVar1 = *(byte *)(param_4 + 0x1e);
  *(ushort *)puVar7 = (ushort)puVar7;
  *(ushort *)(param_3 + 4) = uVar4;
  *(uint *)(unaff_r6 + 0x50) = (uint)bVar1;
  bVar1 = *(byte *)(uVar9 + 0x1f);
  uVar9 = (uint)bVar1;
  *(int *)(param_4 + 0x68) = iVar8;
  *(ushort *)(param_3 + 4) = uVar4;
  *(char *)(param_3 + 0x14) = (char)sVar3;
  *(ushort *)(param_3 + 4) = uVar4;
  bVar2 = *(byte *)(param_4 + 0x1e);
  sVar5 = bVar1 + 2;
  *(short *)(param_3 + 4) = sVar5;
  *(ushort *)(param_2 + 0x44) = (ushort)bVar2;
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(uVar9 + param_3 + 0x16) = sVar3;
  *(short *)(*(byte *)(param_4 + 0x1e) + 0xee) = sVar3;
  *(ushort *)(param_2 + 0x60) = *(byte *)(param_4 + 0x1e) + 0xd8;
  bVar1 = *(byte *)(param_4 + 0x1e);
  *(short *)(param_3 + 4) = sVar5;
  *(ushort *)(param_3 + 0x2c) = (ushort)bVar1;
  *(ushort *)(*(byte *)(uVar9 + 0x21) + 0x34) = *(byte *)(param_4 + 0x1e) + 0xd8;
  bVar1 = *(byte *)(uVar9 + 0x21);
  *(ushort *)(param_2 + 0x60) = (ushort)param_4;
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
  uVar6 = (undefined2)(in_stack_00000150 << 2);
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar6;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar6;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar6;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


