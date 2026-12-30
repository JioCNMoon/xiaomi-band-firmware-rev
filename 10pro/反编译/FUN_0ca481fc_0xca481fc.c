// FUN_0ca481fc @ 0xca481fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca481fc(undefined2 param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int unaff_r6;
  int iVar4;
  int unaff_r7;
  int *piVar5;
  int *in_stack_00000210;
  undefined2 in_stack_000003a0;
  
  *(short *)(param_3 + 4) = (short)unaff_r7;
  piVar5 = *(int **)(unaff_r7 + 8);
  bVar1 = *(byte *)(unaff_r6 + 0x1e);
  uVar2 = SUB42(piVar5,0);
  *(undefined2 *)(param_3 + 4) = uVar2;
  *(undefined2 *)(param_2 + 0x20) = param_1;
  *(undefined2 *)(param_3 + 4) = uVar2;
  *(undefined2 *)(param_3 + 4) = uVar2;
  *(ushort *)(param_2 + 0x20) = (ushort)bVar1 << 2;
  *(undefined2 *)(param_3 + 4) = uVar2;
  iVar3 = *piVar5;
  *(undefined2 *)(iVar3 + 4) = 0xae;
  *(undefined2 *)(iVar3 + 4) = 0xae;
  *(short *)(iVar3 + 4) = (short)uRam000000ae;
  iVar3 = *in_stack_00000210;
  iVar4 = in_stack_00000210[4];
  bVar1 = *(byte *)(iVar4 + 0x1e);
  *(undefined2 *)(iVar3 + 4) = in_stack_000003a0;
  *(ushort *)(param_2 + 0x20) = (ushort)bVar1 << 10;
  *(undefined2 *)(iVar3 + 4) = in_stack_000003a0;
  iVar4 = (uint)*(byte *)(iVar4 + 0x1e) * 4;
  *(short *)(iVar3 + 4) = (short)iVar4;
  bVar1 = *(byte *)(*(int *)(iVar4 + 8) + 0x1e);
  *(undefined2 *)(iVar3 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  _UNK_0ca483c0 = SUB42(&stack0x00000390,0);
  *(undefined2 *)(*(int *)((uint)bVar1 * 0x40000 + 0x18) + 4) = 0x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


