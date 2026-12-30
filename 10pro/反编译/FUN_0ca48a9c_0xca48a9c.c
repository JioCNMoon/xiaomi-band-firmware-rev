// FUN_0ca48a9c @ 0xca48a9c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca48a9c(int param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *unaff_r5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined2 unaff_r7;
  undefined2 in_stack_00000060;
  undefined2 in_stack_000001e4;
  int in_stack_00000200;
  undefined4 in_stack_000002c0;
  undefined2 in_stack_00000350;
  
  iVar4 = *unaff_r5;
  uVar1 = *(ushort *)(*(ushort *)(param_1 + 0x2e) + 0x36);
  uVar3 = (uint)uVar1;
  *(ushort *)(param_2 + 0x20) = uVar1;
  *(undefined2 *)(iVar4 + 4) = unaff_r7;
  iVar4 = unaff_r5[5];
  *(undefined2 *)(iVar4 + 4) = unaff_r7;
  *(undefined2 *)(iVar4 + 4) = 0;
  *(undefined2 *)(iVar4 + 4) = 0;
  uVar6 = unaff_r5[0xd];
  *(undefined2 *)(unaff_r5[10] + 4) = 0;
  uVar2 = (undefined2)(uVar6 >> 2);
  *(undefined2 *)(in_stack_00000200 + 4) = uVar2;
  piVar7 = *(int **)(uVar6 + 4);
  *(ushort *)(param_2 + 0x20) = uVar1;
  *(undefined2 *)(in_stack_00000200 + 4) = uVar2;
  iVar4 = *piVar7;
  iVar5 = piVar7[1];
  piVar7 = (int *)piVar7[2];
  *(ushort *)(param_2 + 0x20) = uVar1;
  *(undefined2 *)(iVar4 + 4) = uVar2;
  *(undefined2 *)(iVar5 + 0x26) = in_stack_00000060;
  *(undefined2 *)(iVar4 + 4) = in_stack_00000060;
  iVar8 = *piVar7;
  *(short *)(param_2 + 0x20) = (short)iVar5;
  *(undefined2 *)(iVar4 + 4) = in_stack_00000350;
  *(undefined2 *)(param_2 + 0x20) = 0x8d60;
  *(undefined2 *)(iVar4 + 4) = in_stack_00000350;
  *(undefined2 *)(iVar4 + 4) = in_stack_00000350;
  *(ushort *)(iVar4 + 4) = (ushort)((uint)(iVar8 * 4) >> 0x12);
                    /* WARNING: Read-only address (ram,0x0ca48ea0) is written */
  *(undefined2 *)(uVar3 + 4) = in_stack_000001e4;
                    /* WARNING: Read-only address (ram,0x0ca48ea0) is written */
  *(undefined2 *)(uVar3 + 4) = in_stack_000001e4;
  *(undefined2 *)(uVar3 + 4) = in_stack_000001e4;
                    /* WARNING: Read-only address (ram,0x0ca48ea0) is written */
  _UNK_0ca48ea0 = 0x8d88;
  *(undefined2 *)(uVar3 + 4) = in_stack_000001e4;
  *(short *)(uVar3 + 4) = (short)&stack0x000001d0;
  *(short *)(uVar3 + 4) = (short)&stack0x00000350;
  *(short *)(uVar3 + 4) = (short)&stack0x00000350;
  *(ushort *)(uVar3 + 4) = (ushort)((uint)in_stack_000002c0 >> 0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


