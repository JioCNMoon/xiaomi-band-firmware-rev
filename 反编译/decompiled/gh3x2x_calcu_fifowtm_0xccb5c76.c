/* gh3x2x_calcu_fifowtm @ 0xccb5c76 */

/* WARNING: Control flow encountered bad instruction data */

void gh3x2x_calcu_fifowtm(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 uVar7;
  int unaff_r4;
  uint uVar8;
  int unaff_r5;
  int *unaff_r6;
  uint uVar9;
  int unaff_r7;
  int in_stack_000001e4;
  uint in_stack_00000254;
  undefined1 auStack_10 [8];
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_3;
  unaff_r6[2] = unaff_r5;
  unaff_r6[3] = (int)unaff_r6;
  *(short *)unaff_r6 = (short)param_1;
  *(short *)(unaff_r4 + 0x1a) = (short)unaff_r4;
  *(short *)(param_1 + 0x1c) = (short)unaff_r5;
  *(short *)(param_2 + 0x2e) = (short)param_2;
  *(char *)(in_stack_000001e4 + 0x12) = (char)unaff_r6;
  *(short *)(unaff_r4 + (int)unaff_r6) = (short)unaff_r6;
  puVar5 = (uint *)(uint)*(byte *)(in_stack_000001e4 + 0x12);
  uVar2 = *puVar5;
  uVar8 = puVar5[2];
  uVar9 = puVar5[4];
  *(short *)(unaff_r7 + 2) = (short)&stack0x000002cc;
  iVar6 = *(int *)(uVar8 + 0x28);
  puVar1 = &stack0x00000248;
  uVar7 = (undefined1)*(undefined2 *)(uVar8 + 4);
  iVar3 = *(int *)(iVar6 + 0x48);
  uVar4 = (undefined1)in_stack_00000254;
  if (uVar9 != 0) {
    if (unaff_r7 == 0) goto code_r0x0ccb5ce0;
    *(short *)(unaff_r7 + 0x28) = (short)unaff_r7;
    *(uint *)(uVar9 + 0x38) = uVar2;
    uVar2 = (uint)*(ushort *)(uVar2 + 0x1c);
    *(short *)(iVar3 + 0x34) = (short)iVar3;
    uVar7 = *(undefined1 *)((in_stack_00000254 >> 0x10 & 0xff) + 9);
    register0x00000054 = (BADSPACEBASE *)auStack_10;
  }
  uVar4 = (undefined1)*(undefined4 *)((int)register0x00000054 + 0x208);
  *(uint *)(uVar2 + 0x68) = uVar2;
  unaff_r7 = *(int *)((int)register0x00000054 + 600);
  *(short *)(uVar2 + 0x2c) = (short)puVar1;
code_r0x0ccb5ce0:
  uVar2 = (uint)*(byte *)(iVar6 + 10);
  *(undefined1 *)(uVar2 + 0x12) = uVar4;
  *(int *)((int)register0x00000054 + -4) = unaff_r7;
  *(uint *)((int)register0x00000054 + -8) = uVar2;
  *(undefined1 *)(unaff_r7 + 0x11) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

