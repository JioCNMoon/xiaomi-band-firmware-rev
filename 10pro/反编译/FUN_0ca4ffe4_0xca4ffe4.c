// FUN_0ca4ffe4 @ 0xca4ffe4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca506b6) */
/* WARNING: Removing unreachable block (ram,0x0ca506be) */
/* WARNING: Removing unreachable block (ram,0x0ca506c0) */
/* WARNING: Removing unreachable block (ram,0x0ca506c6) */
/* WARNING: Removing unreachable block (ram,0x0ca506ce) */
/* WARNING: Removing unreachable block (ram,0x0ca506d6) */
/* WARNING: Removing unreachable block (ram,0x0ca506de) */
/* WARNING: Removing unreachable block (ram,0x0ca506e6) */
/* WARNING: Removing unreachable block (ram,0x0ca50710) */
/* WARNING: Removing unreachable block (ram,0x0ca50626) */
/* WARNING: Removing unreachable block (ram,0x0ca50728) */

void FUN_0ca4ffe4(int param_1,code *UNRECOVERED_JUMPTABLE,int param_3,undefined2 param_4)

{
  code cVar1;
  undefined2 uVar2;
  short sVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined2 unaff_r7;
  int iVar10;
  undefined1 *puVar11;
  bool bVar12;
  int iVar13;
  undefined4 in_stack_000001ec;
  int in_stack_00000260;
  undefined2 in_stack_0000026c;
  undefined2 in_stack_00000278;
  undefined2 in_stack_0000027c;
  int *in_stack_00000520;
  
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar2 = SUB42(&stack0x000003f0,0);
  *(undefined2 *)UNRECOVERED_JUMPTABLE = uVar2;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  puVar11 = &stack0x00000260;
  cVar1 = UNRECOVERED_JUMPTABLE[0x1f];
  *(short *)(param_3 + 4) = (short)&stack0x000001d0;
  if (param_1 != 0) {
    *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x20) = uVar2;
    *(short *)(param_3 + 4) = (short)&stack0x000001d0;
    piVar5 = (int *)(int)(char)param_1;
    sVar3 = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x1f] * 0x400;
    *(short *)(param_3 + 4) = sVar3;
    if (in_stack_000001ec._3_1_ == '\0') {
      *(short *)(UNRECOVERED_JUMPTABLE + 0x20) = (short)(char)param_1;
      *(short *)(param_3 + 4) = sVar3;
      software_bkpt(0xc);
      *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x20) = uVar2;
      *(short *)(param_3 + 4) = sVar3;
      software_bkpt(0x60);
      *(short *)(param_3 + 4) = sVar3;
      *(undefined2 *)(param_3 + 4) = 0;
      iVar6 = *piVar5;
      *(short *)(UNRECOVERED_JUMPTABLE + 0x20) = (short)piVar5[1];
      *(undefined2 *)(iVar6 + 4) = 0;
      piVar5 = piVar5 + 7;
      do {
        iVar6 = *piVar5;
        piVar8 = piVar5 + 1;
        iVar10 = piVar5[5];
        piVar5 = piVar5 + 6;
        iVar13 = iVar6 + 4;
        puVar7 = *(undefined4 **)*piVar8;
        *(short *)UNRECOVERED_JUMPTABLE = (short)piVar5;
        *(short *)(iVar6 + 8) = (short)iVar10;
        piVar8 = (int *)*puVar7;
        do {
          *(short *)(UNRECOVERED_JUMPTABLE + 0x20) = (short)piVar8;
          *(short *)(iVar13 + 4) = (short)iVar10;
          iVar6 = *piVar8;
          iVar13 = piVar8[3];
          *(short *)(iVar6 + 4) = (short)iVar13;
          cVar1 = UNRECOVERED_JUMPTABLE[0x1f];
          *(short *)(iVar6 + 4) = (short)iVar13;
          iVar13 = *(int *)((uint)(byte)cVar1 << 2);
          uVar9 = (uint)(byte)UNRECOVERED_JUMPTABLE[0x1f];
          iVar10 = uVar9 << 10;
          bVar12 = uVar9 != 0;
          uVar2 = (undefined2)iVar10;
          *(undefined2 *)(iVar13 + 4) = uVar2;
          if (bVar12) {
            *(short *)(UNRECOVERED_JUMPTABLE + 0x20) = (short)in_stack_00000520;
            *(undefined2 *)(iVar13 + 4) = uVar2;
            *(undefined2 *)(iVar13 + 4) = uVar2;
            uVar4 = SUB42(UNRECOVERED_JUMPTABLE + iVar13,0);
            *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x20) = uVar4;
            iVar6 = (uVar9 + 0x1c) * 4 + -0x9c;
            uRam00000040 = uVar2;
            *(undefined2 *)UNRECOVERED_JUMPTABLE = uVar4;
            *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x20) = uVar4;
            *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x20) = uVar4;
            *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x20) = uVar4;
            *(short *)UNRECOVERED_JUMPTABLE =
                 (short)(((int)(UNRECOVERED_JUMPTABLE + iVar13) >> (iVar6 * 4 & 0xffU)) >>
                        (iVar6 * 4 & 0xffU));
            sRam00000050 = (short)iVar6 * 0x10;
                    /* WARNING: Could not recover jumptable at 0x0ca50854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)();
            return;
          }
          if (bVar12) {
            *(short *)UNRECOVERED_JUMPTABLE = (short)piVar5;
            *(undefined2 *)(iVar13 + 4) = uVar2;
            *(undefined2 *)(iVar13 + 4) = 0;
            *(ushort *)UNRECOVERED_JUMPTABLE = (ushort)((uint)iVar10 >> 8) & 0xff;
            *(undefined2 *)(iVar13 + 4) = in_stack_0000026c;
            *(undefined2 *)(in_stack_00000260 + 0x20) = in_stack_00000278;
            *(undefined2 *)(iVar13 + 4) = in_stack_0000027c;
            return;
          }
          *(undefined2 *)(iVar13 + 4) = uVar2;
          piVar8 = in_stack_00000520;
        } while (bVar12);
        *(short *)(UNRECOVERED_JUMPTABLE + 0x20) = (short)in_stack_00000520;
        *(undefined2 *)(iVar13 + 4) = uVar2;
        cVar1 = UNRECOVERED_JUMPTABLE[0x1f];
        *(ushort *)(iVar13 + 4) = (ushort)(byte)cVar1 << 10;
        *(ushort *)(iVar13 + 4) = (ushort)(byte)cVar1 << 10;
      } while( true );
    }
    *(ushort *)(param_3 + 4) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x1f] << 10;
    puVar11 = &stack0x00000230;
  }
  *(uint *)(puVar11 + 0x380) = (uint)(byte)cVar1 << 6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


