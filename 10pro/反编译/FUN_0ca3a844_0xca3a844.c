// FUN_0ca3a844 @ 0xca3a844  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca3a844(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint unaff_r5;
  uint uVar8;
  int unaff_r6;
  undefined2 unaff_r7;
  byte in_stack_000002d4;
  byte in_stack_000002d6;
  undefined2 in_stack_00000304;
  int in_stack_00000338;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(short *)(param_3 + 4) = (short)(unaff_r5 >> 10);
  *(short *)(param_3 + 4) = (short)((int)unaff_r5 >> 0x1a);
  bVar1 = *(byte *)(((int)unaff_r5 >> 0x1a) + 0x1f);
  *(undefined2 *)(bRam0000006a + 0x20) = 0x4c;
  bVar1 = *(byte *)((uint)bVar1 * 0x4000000 + 0x1f);
  *(undefined2 *)(bRam0000006a + 0x20) = 0x4c;
  sRam00000064 = bVar1 + 0x60;
  iVar7 = (int)(uint)*(byte *)(bVar1 + 0x7f) >> 2;
  iVar6 = 0x24;
  uRam00000028 = 0;
  iVar5 = (*(code *)(uint)*(byte *)(bVar1 + 0x7f))(unaff_r6 + 0x46,*(undefined1 *)(iVar7 + 0x1e));
  uVar4 = (undefined2)iVar5;
  *(undefined2 *)(uint)*(byte *)(iVar7 + 0x1e) = uVar4;
  *(undefined2 *)(iVar6 + 4) = 0;
  uVar8 = (uint)bRam0000001f;
  *(undefined2 *)(*(byte *)(iVar7 + 0x1e) + 0x20) = uVar4;
  uRam809704af = 0;
  iVar7 = uVar8 * 0x40000;
  *(undefined2 *)(uint)bRam80978429 = 0x840b;
  *(undefined2 *)(uint)bRam80978429 = uVar4;
  *(int *)((uint)bRam80978429 * 2) = iVar5;
  *(int *)(*(byte *)(iVar7 + 0x1f) + 0x8097840b) = iVar5;
  *(int *)(&stack0x000002c0 + *(byte *)(iVar7 + 0x1f)) = iVar5;
  bVar1 = *(byte *)(iVar7 + 0x1f);
  *(undefined2 *)(uint)bRam80978429 = 0x840b;
  uRam80978431 = 0;
  bVar2 = *(byte *)(iVar7 + 0x1f);
  iVar6 = (uint)bVar2 * 4;
  *(undefined2 *)(uint)*(byte *)(iVar6 + 0x1e) = *(undefined2 *)((uint)(bVar1 >> 2) + iVar5);
  *(short *)(*(byte *)(iVar6 + 0x1e) + 0x20) = (short)iVar6;
  iVar5 = (uint)bVar2 * 4;
  bVar1 = *(byte *)(iVar7 + 0x1f);
  uVar3 = (undefined1)in_stack_00000304;
  *(undefined1 *)(iVar7 + 0x13) = uVar3;
  *(short *)(uint)*(byte *)(iVar5 + 0x1e) = (short)iVar5;
  *(undefined1 *)(bVar1 + 0x14) = uVar3;
  *(undefined2 *)(uint)*(byte *)(iVar5 + 0x1e) = in_stack_00000304;
  *(char *)(bVar1 + 0x14) = (char)in_stack_00000338;
  *(undefined1 *)(in_stack_00000338 + 0x18) = uVar3;
  *(char *)(iVar5 + 0x1a) = (char)in_stack_00000338;
  iVar5 = (uint)*(byte *)(iVar7 + 0x1f) * 4;
  bVar1 = *(byte *)(iVar7 + 0x1f);
  *(ushort *)(in_stack_000002d4 + 4) = (ushort)in_stack_000002d4;
  uVar4 = SUB42(&stack0x000002c0,0);
  *(undefined2 *)(bVar1 + 10) = uVar4;
  *(undefined2 *)(iVar7 + -0x88) = uVar4;
  *(undefined2 *)(in_stack_000002d6 + 0x3a) = uVar4;
  *(ushort *)(uint)*(byte *)(iVar5 + 0x1e) = (ushort)in_stack_000002d6;
  *(undefined2 *)(*(byte *)(iVar5 + 0x1e) + 0x20) = *(undefined2 *)(in_stack_000002d6 + 0x24);
  uRam809703b2 = 0xff54;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


