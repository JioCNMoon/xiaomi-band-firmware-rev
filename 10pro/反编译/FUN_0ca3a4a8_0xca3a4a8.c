// FUN_0ca3a4a8 @ 0xca3a4a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca3a4a8(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int unaff_r6;
  int unaff_r7;
  uint uVar8;
  int in_stack_00000150;
  int in_stack_000002c0;
  
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  sVar3 = (short)unaff_r7;
  *(short *)(param_3 + 4) = sVar3;
  *(short *)(param_3 + 4) = sVar3;
  *(short *)(param_2 + 0xfc) = (short)((int)(bVar1 - 0xfc) >> 2);
  *(short *)(param_3 + 4) = sVar3 + -0x1c;
  uVar4 = (undefined2)(unaff_r7 + -0x104);
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar1 = *(byte *)(unaff_r7 + -0xe5);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar4;
  iVar6 = (uint)bVar1 * 0x40000;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(ushort *)(param_2 + 0x130) = (ushort)*(byte *)(iVar6 + 0x1e);
  uRamfffa60e0 = 0x809718af;
  bVar1 = *(byte *)(iVar6 + 0x1e);
  *(undefined2 *)(param_2 + 0x150) = 0;
  *(undefined4 *)(bVar1 + 0x809718af) = 0x809718af;
  uVar4 = SUB42(&stack0x000002c0,0);
  *(undefined2 *)(param_2 + 0x7ffd31a0) = uVar4;
  *(undefined2 *)(&stack0x000002c0 + *(byte *)(unaff_r7 + -0xe5)) = uVar4;
  bVar1 = *(byte *)(unaff_r7 + -0xe5);
  *(undefined2 *)(&stack0x000002c0 + unaff_r6) = uVar4;
  *(undefined1 *)(unaff_r6 + iVar6) = *(undefined1 *)(iVar6 + 0x1e);
  bVar2 = *(byte *)(unaff_r7 + -0xe5);
  *(undefined1 *)(unaff_r7 + -0x104 + (uint)bVar1 * 0x4000) = *(undefined1 *)(iVar6 + 0x1e);
  uVar8 = (uint)(bVar2 >> 2);
  *(ushort *)(param_2 + 400) = (ushort)*(byte *)(iVar6 + 0x1e);
  *(ushort *)(param_2 + 0x1b0) = (ushort)*(byte *)(iVar6 + 0x1e);
  *(ushort *)(param_2 + 0x198) = (ushort)*(byte *)(iVar6 + 0x1e);
  *(ushort *)(param_2 + 0x198) = (ushort)*(byte *)(iVar6 + 0x1e);
  sVar3 = *(short *)(unaff_r6 + (uint)*(byte *)(uVar8 + 0x1f));
  iVar7 = (int)sVar3;
  puVar5 = (uint *)(param_2 + 0x1a4);
  bVar1 = *(byte *)(iVar6 + 0x1e);
  *(ushort *)puVar5 = 0;
  *puVar5 = (uint)bVar1;
  uRam0000001c = (uint)*(byte *)(iVar6 + 0x1e);
  *(int *)(unaff_r6 + 0x34) = iVar7;
  *(int *)(uVar8 + 0x3c) = iVar7;
  bVar1 = *(byte *)(iVar6 + 0x1e);
  *(ushort *)puVar5 = (ushort)puVar5;
  *(uint *)(unaff_r6 + 0x50) = (uint)bVar1;
  bVar1 = *(byte *)(uVar8 + 0x1f);
  uVar8 = (uint)bVar1;
  *(int *)(iVar6 + 0x68) = iVar7;
  uRam7ffd3084 = (undefined1)sVar3;
  sRam7ffd3074 = bVar1 + 2;
  *(ushort *)(param_2 + 0x1a8) = (ushort)*(byte *)(iVar6 + 0x1e);
  *(short *)(uVar8 + 0x7ffd3086) = sVar3;
  *(short *)(*(byte *)(iVar6 + 0x1e) + 0xee) = sVar3;
  *(ushort *)(param_2 + 0x1c4) = *(byte *)(iVar6 + 0x1e) + 0xd8;
  uRam7ffd309c = (ushort)*(byte *)(iVar6 + 0x1e);
  *(ushort *)(*(byte *)(uVar8 + 0x21) + 0x34) = *(byte *)(iVar6 + 0x1e) + 0xd8;
  bVar1 = *(byte *)(uVar8 + 0x21);
  *(undefined2 *)(param_2 + 0x1c4) = 0;
  *(ushort *)puVar5 = (ushort)*(byte *)((bVar1 >> 4) + 0x1e);
  *(short *)(in_stack_000002c0 + 4) = sRam7ffd3074;
  uVar4 = (undefined2)(in_stack_00000150 << 2);
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar4;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar4;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar4;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


