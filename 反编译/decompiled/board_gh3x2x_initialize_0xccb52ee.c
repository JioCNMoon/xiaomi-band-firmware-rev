/* board_gh3x2x_initialize @ 0xccb52ee */

/* WARNING: Control flow encountered bad instruction data */

void board_gh3x2x_initialize(undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  code cVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int unaff_r4;
  code *pcVar17;
  int unaff_r5;
  undefined1 *puVar18;
  undefined2 unaff_r6;
  uint uVar19;
  uint uVar20;
  code *UNRECOVERED_JUMPTABLE;
  char in_NG;
  char in_ZR;
  uint *puVar21;
  uint in_stack_00000168;
  uint uStack00000188;
  int in_stack_000001ec;
  undefined4 in_stack_0000025c;
  
  *(undefined1 *)(unaff_r4 + 6) = param_4;
  uVar15 = (uint)*(byte *)(param_3 + 2);
  *(short *)(unaff_r5 + 0x32) = (short)unaff_r5;
  *(char *)(uVar15 + 0x1a) = (char)in_stack_000001ec;
  *(short *)(in_stack_000001ec + 0x14) = (short)unaff_r4;
  *(undefined2 *)(param_3 + 0xc) = unaff_r6;
  uVar4 = *(undefined2 *)(param_2 + 0x3c);
  *(char *)(param_3 + 0xe) = (char)unaff_r4;
  if (in_NG != '\0') {
    *(char *)(param_3 + 0x1e) = (char)in_stack_0000025c;
    *(undefined2 *)(unaff_r5 + 0x3a) = uVar4;
    *(char *)(uVar15 + 6) = (char)&stack0x00000220;
    *(uint *)(*(byte *)(unaff_r5 + 1) + 0x68) = (uint)*(byte *)(unaff_r5 + 1);
    *(undefined2 *)(param_3 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar17 = (code *)0xccb55b0;
  uStack00000188 = uVar15;
  *(undefined4 *)(in_stack_00000168 + 0x68) = in_stack_0000025c;
  uVar13 = in_stack_00000168;
  uVar19 = uRam0ccb561c;
  do {
    *(int *)(uVar15 + 4) = param_3;
    *(uint *)((int)register0x00000054 + -4) = uVar19;
    *(code **)((int)register0x00000054 + -8) = pcVar17;
    *(uint *)((int)register0x00000054 + -0xc) = uVar15;
    puVar21 = (uint *)((int)register0x00000054 + -0x10);
    *puVar21 = uVar13;
    *(uint *)((int)register0x00000054 + 0x134) = uVar19;
    puVar18 = (undefined1 *)0xccb55c4;
    uRam0ccb55e6 = (undefined2)param_3;
    pcVar17 = (code *)0xccb56bc;
    uVar19 = 0xccb5644;
    *(undefined4 *)((int)register0x00000054 + 0x280) = 0xccb55fc;
    *(undefined4 *)((int)register0x00000054 + 0x1b8) = 0xccb56bc;
    uVar11 = 0xccb5584;
    *(short *)(uVar15 + 0x1c) = (short)uVar15;
    uVar20 = (uint)uRam0ccb55b8;
    uVar14 = *(uint *)((int)register0x00000054 + 0x1e8);
    software_bkpt(0x8d);
    uRam1996ac08 = 0xc4;
    if (uVar20 == 0) goto code_r0x0ccb5422;
    puVar18 = (undefined1 *)((int)register0x00000054 + 0x238);
    uVar14 = (uint)bRam0ccb559e;
    register0x00000054 = (BADSPACEBASE *)puVar21;
    uVar5 = uRam0ccb55a0;
    while( true ) {
      uVar15 = *(uint *)((int)register0x00000054 + 0x184);
      *(uint *)pcVar17 = uVar13;
      *(uint *)(pcVar17 + 4) = uVar14;
      *(uint *)(pcVar17 + 8) = (uint)uVar5;
      pcVar17 = *(code **)((int)register0x00000054 + 0x20c);
      *(short *)(uVar11 + 0x16) = (short)uVar11;
      *(uint *)((int)register0x00000054 + 0x294) = uVar13;
      uVar20 = (uint)*(ushort *)(uVar15 + 0x24);
      *(char *)(uVar20 + 0x11) = (char)uVar14;
      uVar11 = 0xccb56a4;
      uVar13 = (uint)bRam0ccb56b2;
      *(short *)(puVar18 + 0xc) = (short)puVar18;
      uVar19 = *(uint *)((int)register0x00000054 + 0x344);
      uVar15 = (uint)*(ushort *)(uVar20 + 0x32);
      puVar21 = (uint *)register0x00000054;
code_r0x0ccb5422:
      puVar21[0x7c] = uVar13;
      *(short *)(uVar13 + 4) = (short)pcVar17;
      uVar13 = puVar21[0x78];
      *(short *)(uVar11 + 0x3c) = (short)uVar11;
      uVar5 = *(ushort *)(uVar11 + 0x14);
      *(short *)(*(char *)(uVar15 + uVar14) + 0x1c) = (short)uVar20;
      *(short *)(uVar19 + 0x3a) = (short)uVar13;
      *(char *)(uVar5 + 0x1d) = (char)uVar14;
      iVar16 = *(int *)(puVar18 + 0x78);
      uVar19 = (uint)*(ushort *)(*(byte *)(uVar20 + 0xd) + 0xc);
      pcVar17 = (code *)puVar21[0xa7];
      iVar12 = (*pcVar17)((uint)*(byte *)(uVar20 + 0xd),*(undefined1 *)(iVar16 + 0x1e));
      *(short *)(uVar14 + 0x2a) = (short)pcVar17;
      bVar1 = puVar18[0x19];
      uVar13 = (uint)*(ushort *)(iVar12 + 0x34);
      puVar21[0x84] = uVar19;
      puVar21[0xa9] = uVar19;
      *(short *)(uVar19 + 10) = (short)pcVar17;
      *(uint *)(pcVar17 + 8) = (uint)*(byte *)(uVar14 + 6);
      uVar11 = (uint)*(ushort *)(bVar1 + 0x22);
      uVar14 = (uint)*(byte *)(bVar1 + 0x11);
      bVar1 = puVar18[0x16];
      puVar21[0x87] = uVar11;
      register0x00000054 = (BADSPACEBASE *)puVar21;
      if (uVar11 == 0) {
        pcVar17 = (code *)0xccb56ac;
        uVar15 = (uint)uRam00000024;
        *(ushort *)(iVar16 + 0x24) = (ushort)bVar1;
        uVar14 = *(uint *)(uVar15 + 0x34);
        register0x00000054 = (BADSPACEBASE *)(puVar21 + -0x1e);
        uVar19 = (uint)*(ushort *)(uVar14 + 2);
        puVar21[0x6d] = (int)*(short *)(uVar14 + uVar13);
        puVar21[99] = uVar19;
        uRam0ccb56c4 = uVar11;
        *(short *)(uVar14 + 0x1c) = (short)uVar14;
        uVar11 = (uint)*(ushort *)(uVar13 + 0x3c);
      }
      puVar9 = puRam0ccb563c;
      uVar15 = 0xccb560c;
      param_3 = *(int *)((int)register0x00000054 + 0x278);
      bVar1 = *(byte *)(uVar14 + 0xd);
      puVar18 = (undefined1 *)(uint)bVar1;
      *(int *)((int)register0x00000054 + 0x228) = param_3;
      iVar12 = *(int *)((int)register0x00000054 + 0x1f8);
      if (in_ZR == '\0') break;
      uVar20 = iVar12 - 0x92;
      in_ZR = uVar20 == 0;
      bVar2 = *(byte *)(iVar12 + -0x91);
      uVar15 = (uint)bVar2;
      if (uVar20 != 0) {
        *(uint *)(param_3 + 0x1c) = uVar11;
        *(ushort *)(param_3 + 0x14) = (ushort)bVar1;
        *(char *)(uVar15 + 0x1e) = (char)uVar11;
        *(uint *)(iVar12 + -0x7a) = uVar15;
        *(short *)(pcVar17 + 0x3c) = (short)uVar20;
        *(short *)(iVar12 + -0x68) = (short)pcVar17;
        goto code_r0x0ccb5508;
      }
      pcVar17 = (code *)(uint)*(byte *)(uVar15 + 2);
      *(uint *)((int)register0x00000054 + 600) = uVar15;
      cVar7 = puRam0ccb563c[uVar19];
      iVar16 = (int)cVar7;
      bVar1 = puRam0ccb563c[10];
      *(ushort *)(iVar12 + -0x58) = (ushort)bVar2;
      puVar9[0x1e] = cVar7;
      uVar11 = *(uint *)(iVar12 + -0x2e);
      puVar18 = puVar9;
      if (pcVar17 == (code *)0x0) goto code_r0x0ccb550e;
      *(uint *)(iVar16 + 0x28) = uVar15;
      cVar8 = pcVar17[uVar19];
      *(short *)(uVar19 + 0x2a) = (short)puVar9;
      *(ushort *)((char)cVar8 + 0x1c) = (ushort)bVar2;
      bVar2 = puVar9[0x1e];
      uVar13 = (uint)bVar2;
      *(ushort *)((char)cVar8 + 0x16) = (ushort)bVar1;
      bVar1 = puVar9[2];
      uVar11 = (uint)bVar1;
      cVar8 = *(code *)(uVar19 + 6);
      pcVar17[0x12] = cVar8;
      *(code *)(uVar11 + 2) = cVar8;
      uVar14 = *(uint *)((int)register0x00000054 + 0x1ac);
      puVar18 = (undefined1 *)(uint)*(byte *)(*(ushort *)(pcVar17 + 0x32) + 0x19);
      *(undefined2 *)(uVar11 + 0x14) = *(undefined2 *)(pcVar17 + 10);
      *(uint *)((int)register0x00000054 + 0x248) = uVar13;
      iVar16 = *(int *)((int)register0x00000054 + 0x22c);
      bVar3 = *(byte *)(uVar13 + 0xe);
      uVar19 = (uint)bVar3;
      *(byte *)(uVar14 + 0x1e) = bVar1;
      *(uint *)(pcVar17 + 0x34) = uVar11;
      uVar5 = uRam0ccb560a;
      *(undefined1 **)((int)register0x00000054 + 0x168) = puVar18;
      pcVar17[7] = SUB41(uVar14,0);
      if (!SBORROW4(iVar12,0x92)) {
        *(byte *)(uVar19 + 5) = bVar3;
        uVar20 = (uint)*(ushort *)(uVar19 + 0x32);
        uVar11 = (uint)*(ushort *)(puVar18 + 0x14);
        if (iVar16 != 0) {
          *(code *)(uVar13 + 6) = SUB41(uVar14,0);
          puVar18[0xe] = (char)iVar16;
          *(byte *)(uVar20 + 1) = bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ccb5508:
        iVar16 = *(int *)((int)register0x00000054 + 0x1a0);
        *(short *)(uVar20 + 2) = (short)uVar11;
code_r0x0ccb550e:
        cVar7 = (char)puVar18;
        *(char *)(uVar19 + 6) = cVar7;
        uVar5 = *(ushort *)(uVar19 + 0x3a);
        *(uint *)((int)register0x00000054 + 700) = uVar19;
        iVar12 = *(int *)(iVar16 + 0x28);
        *(short *)(pcVar17 + 0x1a) = (short)uVar19;
        *(short *)(pcVar17 + 0x22) = (short)puVar18;
        uVar5 = *(ushort *)(uVar5 + 0x14);
        *(ushort *)(uVar5 + 0x1a) = (ushort)*(byte *)(uVar5 + 10);
        iVar16 = (int)cVar7;
        uVar6 = *(ushort *)(iVar16 + 0x32);
        *(char *)(uVar6 + 3) = cVar7;
        *(ushort *)(iVar16 + 0x2a) = uVar6;
        *(uint *)(uVar11 + 8) = (uint)uVar6;
        *(ushort *)(*(byte *)(iVar16 + 5) + 0x22) = uVar5;
        uVar10 = uRam0ccb572d;
        iVar16 = *(int *)((int)register0x00000054 + 0x88);
        *(undefined1 *)(iVar12 + 0x16) = uRam0ccb572d;
        *(short *)(uVar11 + 0x1c) = (short)uVar11;
        *(undefined2 *)(iVar16 + 0x34) = 0x571c;
        uRam0ccb5726 = (undefined1)iVar16;
                    /* WARNING: Could not recover jumptable at 0x0ccb5560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (uVar11,*(undefined4 *)((int)register0x00000054 + 0x160),uVar10,0xccb57a4);
        return;
      }
    }
  } while( true );
}

