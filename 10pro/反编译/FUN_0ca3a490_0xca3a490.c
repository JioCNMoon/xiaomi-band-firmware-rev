// FUN_0ca3a490 @ 0xca3a490  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca3a490(undefined2 param_1,undefined2 *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int unaff_r6;
  int unaff_r7;
  uint uVar9;
  int in_stack_00000150;
  int in_stack_000002c0;
  
  *param_2 = param_1;
  sVar3 = (short)unaff_r7;
  *(short *)(param_3 + 4) = sVar3;
  sVar4 = sVar3 + 0xf0;
  *(short *)(param_3 + 4) = sVar4;
  bVar1 = *(byte *)(unaff_r7 + 0x10f);
  *(short *)(param_3 + -0xc0) = sVar4;
  *(short *)(param_3 + -0xc0) = sVar4;
  param_2[0x98] = (short)((int)(bVar1 - 0xfc) >> 2);
  *(short *)(param_3 + -0xc0) = sVar3 + 0xd4;
  uVar5 = (undefined2)(unaff_r7 + -0x14);
  *(undefined2 *)(param_3 + -0xc0) = uVar5;
  bVar1 = *(byte *)(unaff_r7 + 0xb);
  *(undefined2 *)(param_3 + -0xc0) = uVar5;
  *(undefined2 *)(param_3 + -0xc0) = uVar5;
  iVar7 = (uint)bVar1 * 0x40000;
  *(undefined2 *)(param_3 + -0xc0) = uVar5;
  param_2[0xb2] = (ushort)*(byte *)(iVar7 + 0x1e);
  uRamfffa60e0 = 0x809718af;
  bVar1 = *(byte *)(iVar7 + 0x1e);
  param_2[0xc2] = 0;
  *(undefined4 *)(bVar1 + 0x809718af) = 0x809718af;
  uVar5 = SUB42(&stack0x000002c0,0);
  param_2[0x3ffe98ea] = uVar5;
  *(undefined2 *)(&stack0x000002c0 + *(byte *)(unaff_r7 + 0xb)) = uVar5;
  bVar1 = *(byte *)(unaff_r7 + 0xb);
  *(undefined2 *)(&stack0x000002c0 + unaff_r6) = uVar5;
  *(undefined1 *)(unaff_r6 + iVar7) = *(undefined1 *)(iVar7 + 0x1e);
  bVar2 = *(byte *)(unaff_r7 + 0xb);
  *(undefined1 *)(unaff_r7 + -0x14 + (uint)bVar1 * 0x4000) = *(undefined1 *)(iVar7 + 0x1e);
  uVar9 = (uint)(bVar2 >> 2);
  param_2[0xe2] = (ushort)*(byte *)(iVar7 + 0x1e);
  param_2[0xf2] = (ushort)*(byte *)(iVar7 + 0x1e);
  param_2[0xe6] = (ushort)*(byte *)(iVar7 + 0x1e);
  param_2[0xe6] = (ushort)*(byte *)(iVar7 + 0x1e);
  sVar3 = *(short *)(unaff_r6 + (uint)*(byte *)(uVar9 + 0x1f));
  iVar8 = (int)sVar3;
  puVar6 = (uint *)(param_2 + 0xec);
  bVar1 = *(byte *)(iVar7 + 0x1e);
  *(ushort *)puVar6 = 0;
  *puVar6 = (uint)bVar1;
  uRam0000001c = (uint)*(byte *)(iVar7 + 0x1e);
  *(int *)(unaff_r6 + 0x34) = iVar8;
  *(int *)(uVar9 + 0x3c) = iVar8;
  bVar1 = *(byte *)(iVar7 + 0x1e);
  *(ushort *)puVar6 = (ushort)puVar6;
  *(uint *)(unaff_r6 + 0x50) = (uint)bVar1;
  bVar1 = *(byte *)(uVar9 + 0x1f);
  uVar9 = (uint)bVar1;
  *(int *)(iVar7 + 0x68) = iVar8;
  uRam7ffd3084 = (undefined1)sVar3;
  sRam7ffd3074 = bVar1 + 2;
  param_2[0xee] = (ushort)*(byte *)(iVar7 + 0x1e);
  *(short *)(uVar9 + 0x7ffd3086) = sVar3;
  *(short *)(*(byte *)(iVar7 + 0x1e) + 0xee) = sVar3;
  param_2[0xfc] = *(byte *)(iVar7 + 0x1e) + 0xd8;
  uRam7ffd309c = (ushort)*(byte *)(iVar7 + 0x1e);
  *(ushort *)(*(byte *)(uVar9 + 0x21) + 0x34) = *(byte *)(iVar7 + 0x1e) + 0xd8;
  bVar1 = *(byte *)(uVar9 + 0x21);
  param_2[0xfc] = 0;
  *(ushort *)puVar6 = (ushort)*(byte *)((bVar1 >> 4) + 0x1e);
  *(short *)(in_stack_000002c0 + 4) = sRam7ffd3074;
  uVar5 = (undefined2)(in_stack_00000150 << 2);
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar5;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar5;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar5;
  *(undefined2 *)(in_stack_000002c0 + 4) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


