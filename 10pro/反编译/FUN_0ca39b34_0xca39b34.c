// FUN_0ca39b34 @ 0xca39b34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca39b34(ushort param_1,ushort *param_2,int param_3,ushort param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int unaff_r5;
  int iVar7;
  ushort in_stack_000000d0;
  int in_stack_000001a0;
  
  iVar7 = unaff_r5 * 0x400;
  uVar4 = (ushort)iVar7;
  *(ushort *)(param_3 + 4) = uVar4;
  param_2[0x10] = param_4;
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_3 + 4) = uVar4;
  *param_2 = param_1;
  *(ushort *)(param_3 + 4) = uVar4;
  bVar1 = *(byte *)(iVar7 + 0xe);
  *param_2 = (ushort)bVar1;
  *(ushort *)(param_3 + 4) = uVar4;
  *param_2 = (ushort)param_2;
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_3 + 4) = uVar4;
  bVar2 = *(byte *)(iVar7 + 0x1b);
  uVar5 = bVar2 + 0xb4;
  bVar3 = *(byte *)(iVar7 + 0x1f);
  *(ushort *)(bVar3 + 2) = uVar5;
  *param_2 = 0x9e34;
  *(ushort *)(param_3 + 4) = uVar4;
  param_2[6] = uVar5;
  *param_2 = (ushort)bVar1;
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(bVar2 + 0xc4) = uVar5;
  uVar6 = (ushort)bVar1;
  param_2[0x10] = uVar6;
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_3 + 0x12) = uVar6;
  param_2[0x10] = (ushort)param_2;
  *(ushort *)(param_3 + 4) = uVar4;
  param_2[10] = uVar6;
  bVar2 = *(byte *)(param_3 + 0x1e);
  param_2[0x10] = uVar6;
  *(ushort *)(param_3 + 4) = uVar4;
  uVar6 = (ushort)bVar1;
  *(ushort *)(bVar2 + 0x16) = uVar6;
  *param_2 = uVar6;
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_3 + 0x28) = uVar5;
  uVar5 = (ushort)bVar3 << 2;
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(iVar7 + 0x38) = uVar6;
  param_2[0x10] = uVar5;
  *(ushort *)(param_3 + 4) = uVar4;
  param_2[0x10] = uVar5;
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_3 + 4) = uVar4;
  *(short *)(in_stack_000001a0 + 0x20) = (short)in_stack_000001a0;
  *(ushort *)(param_3 + 4) = uVar4;
  param_2[2] = uVar4;
  param_2[2] = uVar4;
  param_2[2] = 0;
  param_2[2] = in_stack_000000d0;
  param_2[2] = in_stack_000000d0;
                    /* WARNING: Read-only address (ram,0x0ca39ee0) is written */
  param_2[2] = in_stack_000000d0;
                    /* WARNING: Read-only address (ram,0x0ca39f00) is written */
  param_2[2] = in_stack_000000d0;
                    /* WARNING: Read-only address (ram,0x0ca39ee0) is written */
  param_2[2] = in_stack_000000d0;
                    /* WARNING: Read-only address (ram,0x0ca39ee0) is written */
  _UNK_0ca39ee0 = (short)&stack0x000003b0;
                    /* WARNING: Read-only address (ram,0x0ca39f00) is written */
  _UNK_0ca39f00 = 0x9f08;
  return;
}


