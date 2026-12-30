// FUN_0ca4716c @ 0xca4716c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca4798a) */
/* WARNING: Removing unreachable block (ram,0x0ca47ba0) */
/* WARNING: Removing unreachable block (ram,0x0ca478ea) */
/* WARNING: Removing unreachable block (ram,0x0ca478f2) */
/* WARNING: Removing unreachable block (ram,0x0ca4790a) */
/* WARNING: Removing unreachable block (ram,0x0ca47912) */
/* WARNING: Removing unreachable block (ram,0x0ca4792a) */
/* WARNING: Removing unreachable block (ram,0x0ca47932) */
/* WARNING: Removing unreachable block (ram,0x0ca4793a) */
/* WARNING: Removing unreachable block (ram,0x0ca47942) */
/* WARNING: Removing unreachable block (ram,0x0ca478da) */
/* WARNING: Removing unreachable block (ram,0x0ca4733a) */
/* WARNING: Removing unreachable block (ram,0x0ca4734a) */
/* WARNING: Removing unreachable block (ram,0x0ca47352) */
/* WARNING: Removing unreachable block (ram,0x0ca4735a) */
/* WARNING: Removing unreachable block (ram,0x0ca47362) */
/* WARNING: Removing unreachable block (ram,0x0ca473c2) */
/* WARNING: Removing unreachable block (ram,0x0ca473da) */
/* WARNING: Removing unreachable block (ram,0x0ca473f2) */
/* WARNING: Removing unreachable block (ram,0x0ca47402) */
/* WARNING: Removing unreachable block (ram,0x0ca4740a) */
/* WARNING: Removing unreachable block (ram,0x0ca47412) */
/* WARNING: Removing unreachable block (ram,0x0ca4742a) */
/* WARNING: Removing unreachable block (ram,0x0ca47432) */
/* WARNING: Removing unreachable block (ram,0x0ca4743a) */
/* WARNING: Removing unreachable block (ram,0x0ca4744a) */
/* WARNING: Removing unreachable block (ram,0x0ca472ba) */
/* WARNING: Removing unreachable block (ram,0x0ca472bc) */
/* WARNING: Removing unreachable block (ram,0x0ca472c2) */
/* WARNING: Removing unreachable block (ram,0x0ca472ca) */
/* WARNING: Removing unreachable block (ram,0x0ca472cc) */
/* WARNING: Removing unreachable block (ram,0x0ca472d2) */
/* WARNING: Removing unreachable block (ram,0x0ca472da) */
/* WARNING: Removing unreachable block (ram,0x0ca472dc) */
/* WARNING: Removing unreachable block (ram,0x0ca472ea) */
/* WARNING: Removing unreachable block (ram,0x0ca472ec) */
/* WARNING: Removing unreachable block (ram,0x0ca472f2) */
/* WARNING: Removing unreachable block (ram,0x0ca472f4) */
/* WARNING: Removing unreachable block (ram,0x0ca472fa) */
/* WARNING: Removing unreachable block (ram,0x0ca47302) */
/* WARNING: Removing unreachable block (ram,0x0ca47304) */
/* WARNING: Removing unreachable block (ram,0x0ca4730a) */
/* WARNING: Removing unreachable block (ram,0x0ca47314) */
/* WARNING: Removing unreachable block (ram,0x0ca47322) */
/* WARNING: Removing unreachable block (ram,0x0ca47324) */
/* WARNING: Removing unreachable block (ram,0x0ca474c2) */
/* WARNING: Removing unreachable block (ram,0x0ca474ce) */
/* WARNING: Removing unreachable block (ram,0x0ca474dc) */
/* WARNING: Removing unreachable block (ram,0x0ca47b8e) */
/* WARNING: Removing unreachable block (ram,0x0ca474e2) */
/* WARNING: Removing unreachable block (ram,0x0ca474e4) */
/* WARNING: Removing unreachable block (ram,0x0ca47e8a) */
/* WARNING: Removing unreachable block (ram,0x0ca478ba) */
/* WARNING: Removing unreachable block (ram,0x0ca47952) */
/* WARNING: Removing unreachable block (ram,0x0ca47b90) */
/* WARNING: Removing unreachable block (ram,0x0ca47962) */
/* WARNING: Removing unreachable block (ram,0x0ca47eb2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca4716c(ushort *param_1,code *param_2,undefined4 *param_3)

{
  byte bVar1;
  code cVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  short sVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  int iVar9;
  ushort *puVar10;
  undefined2 *extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar11;
  ushort *puVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  code *pcVar17;
  undefined4 *unaff_r5;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint unaff_r6;
  undefined1 *puVar21;
  code *pcVar22;
  code *unaff_r7;
  uint uVar23;
  undefined4 *puVar24;
  int *piVar25;
  int iVar26;
  undefined4 uVar27;
  code *unaff_r8;
  code *pcVar28;
  int unaff_r9;
  code *UNRECOVERED_JUMPTABLE;
  code *in_r12;
  int in_lr;
  code *in_pc;
  char cVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 uVar34;
  byte in_stack_000002de;
  
  bVar32 = 0x9b < unaff_r6;
  bVar33 = SBORROW4(unaff_r6,0x9c);
  bVar30 = (int)(unaff_r6 - 0x9c) < 0;
  bVar31 = unaff_r6 == 0x9c;
  puVar12 = (ushort *)(uint)*(byte *)(unaff_r6 + 0x1e);
  if (!bVar33) {
    param_1 = param_1 + 0x4a;
    bVar1 = *(byte *)(unaff_r6 + 0x1e);
    uVar4 = (undefined2)((uint)unaff_r5 >> 2);
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (SCARRY4((uint)bVar1,0x6c)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar1 = *(byte *)(((uint)unaff_r5 >> 2) + 0x1f);
    uVar13 = (ushort)param_1;
    *(ushort *)param_2 = uVar13;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(ushort *)(param_2 + 0x20) = uVar13;
    *(undefined2 *)(param_3 + 1) = uVar4;
    uVar14 = bVar1 + 0x140;
    puVar21 = &stack0x000002c0;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(ushort *)param_2 = uVar13;
    *(undefined2 *)(param_3 + 1) = uVar4;
    iVar18 = (int)(unaff_r5 + 0xb) * 0x4000000;
    *(undefined2 *)(param_3 + 1) = uVar4;
    uVar19 = iVar18 + 0xfc;
    uVar23 = uVar19 >> 2;
    uVar4 = (undefined2)uVar23;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(ushort *)(param_2 + 0x20) = (ushort)in_stack_000002de;
    *(undefined2 *)(param_3 + -2) = uVar4;
    puVar11 = param_3 + -0x3f;
    uVar13 = (ushort)(uVar19 >> 0x10);
    if (SBORROW4((int)(param_3 + -3),0xf0)) goto LAB_0ca47284;
    uVar15 = (uint)*(byte *)(uVar23 + 0x1f);
    uVar14 = uVar15 - 0x58;
    bVar32 = (int)uVar14 < 0;
    if (SBORROW4(uVar15,0x58)) goto LAB_0ca47294;
    uVar14 = (uint)*(byte *)(uVar23 + 0x1f);
    *(ushort *)(param_2 + 0x20) = (ushort)((int)param_1 + (int)puVar11);
    *(undefined2 *)(param_3 + -0x3e) = uVar4;
    iVar9 = (int)param_1 + (int)puVar11 + unaff_r9;
    *(ushort *)param_2 = (ushort)iVar9;
    *(undefined2 *)(param_3 + -0x3e) = uVar4;
    param_1 = (ushort *)(iVar9 + in_lr);
    *(undefined2 *)(param_3 + -0x3e) = uVar4;
    if (SBORROW4(uVar15,0x58)) goto LAB_0ca4728c;
    bVar1 = *(byte *)(uVar23 + 0x1f);
    *(undefined2 *)(param_3 + -0x3e) = uVar4;
    bVar31 = SBORROW4((uint)bVar1,(int)&stack0x00000000);
    puVar21 = (undefined1 *)((int)uVar19 >> 0xe);
    *(undefined2 *)(param_3 + -0x3e) = uVar4;
    param_1 = (ushort *)0x809718af;
    *(undefined2 *)(param_3 + -0x3e) = uVar4;
    *(undefined2 *)(param_3 + -0x3e) = uVar4;
    param_2 = (code *)&uRam7ffcd4b4;
    puVar11 = (undefined4 *)0xaf;
    if (bVar31) goto LAB_0ca47274;
    bVar32 = true;
    puVar21 = (undefined1 *)0x809738af;
    puVar16 = &stack0x000002c0;
    uVar23 = 0x8097840b;
    if (bVar31) goto LAB_0ca47264;
    puVar16 = (undefined1 *)(uint)bRam8097842a;
    uVar23 = 0x80971aaf;
    if (bVar31) goto LAB_0ca4726c;
    uVar14 = (uint)bRam80971ace;
    do {
      uVar23 = 0x7ffcd4a4;
      *(ushort *)(param_2 + 0x20) = (ushort)param_1;
      *(undefined2 *)(puVar11 + 1) = 0xd4a4;
      *(uint *)(param_1 + 0x3ffe6a52) = uVar14;
      puVar16 = (undefined1 *)((int)uVar19 >> 0x1e);
      bVar32 = (int)puVar16 < 0;
      *(undefined2 *)(puVar11 + 1) = 0xd4a4;
LAB_0ca47264:
      while( true ) {
        do {
          *(ushort **)(puVar21 + (int)puVar16) = param_1;
          *(ushort *)(param_2 + 0x20) = (ushort)(byte)puVar21[0x1e];
          *(short *)(puVar11 + 1) = (short)uVar23;
LAB_0ca4726c:
          *(undefined1 **)(param_2 + uVar23) = puVar16;
        } while (!bVar32);
LAB_0ca47274:
        param_1[(int)(unaff_r5 + 0xb) * 0x2000000 + 0x7e] = (ushort)param_1;
        puVar21 = puVar21 + 0xaf;
        *(short *)(puVar11 + 1) = (short)uVar23;
        uVar14 = (uint)*(char *)(uVar19 + uVar23);
        uVar23 = uVar19 >> 0x1a;
        *(ushort *)(puVar11 + 1) = uVar13 >> 10;
LAB_0ca47284:
        puVar11[2] = uVar14;
        *(ushort *)(param_2 + 0x20) = (ushort)param_1;
        *(short *)(puVar11 + 1) = (short)uVar23;
LAB_0ca4728c:
        *(uint *)(uVar23 + 8) = uVar14;
        uVar23 = uVar19 >> 0x12;
        bVar32 = false;
        *(ushort *)(puVar11 + 1) = uVar13 >> 2;
LAB_0ca47294:
        *(uint *)(param_2 + 0x48) = uVar14;
        if (!bVar32) break;
        puVar16 = (undefined1 *)(uint)*(byte *)(uVar23 + 0x1f);
        *(undefined1 **)(uVar23 + 0x48) = puVar16;
        if (bVar32) {
          puVar16 = (undefined1 *)(uint)*(byte *)(uVar23 + 0x1f);
          *(undefined1 **)(iVar18 + 0x148) = puVar16;
          *(ushort *)(param_2 + 0x20) = (ushort)param_1;
          *(short *)(puVar11 + 1) = (short)uVar23;
          *(undefined1 **)(uVar23 + 0x50) = puVar16;
          uVar23 = uVar19 >> 0x1a;
          bVar32 = false;
          *(ushort *)(puVar11 + 1) = uVar13 >> 10;
          param_1 = *(ushort **)(uVar23 + 0x28);
        }
      }
    } while( true );
  }
  puVar10 = param_1;
  if (!bVar30) {
    if (bVar32) goto LAB_0ca47bf4;
    uRam0ca47488 = 0x8408;
    uRam0ca474a8 = 0x32ab;
    _LAB_0ca477a4 = 0x33a8;
    uRam0ca4784f = 0x9c7f;
    uRam0ca47e90 = 0x1fac;
    _UNK_0ca483c0 = 0xacb0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca4750c:
  uVar14 = *(uint *)register0x00000054;
  pcVar22 = *(code **)((int)register0x00000054 + 0xc);
  unaff_r7 = *(code **)((int)register0x00000054 + 0x10);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x14);
  bVar32 = 0xae < uVar14;
  bVar30 = SBORROW4(uVar14,0xaf);
  param_3 = (undefined4 *)(uVar14 - 0xaf);
  bVar31 = (int)param_3 < 0;
  *(short *)(uVar14 - 0xab) = (short)unaff_r7;
LAB_0ca47514:
  *(undefined4 **)param_2 = param_3;
  *(code **)(param_2 + 4) = unaff_r7;
  param_2 = param_2 + 8;
  param_1 = puVar10;
  if (!bVar31) goto LAB_0ca47534;
  uVar14 = (uint)(byte)unaff_r7[0x1f];
  pcVar28 = param_2;
  puVar11 = unaff_r5;
LAB_0ca4751c:
  *(uint *)pcVar28 = uVar14;
  *(undefined4 **)(pcVar28 + 4) = puVar11;
  *(code **)(pcVar28 + 8) = pcVar22;
  *(code **)(pcVar28 + 0xc) = unaff_r7;
  param_2 = pcVar28 + 0x10;
  unaff_r7 = (code *)((int)puVar11 + (int)param_3);
  *(short *)(param_3 + 1) = (short)unaff_r7;
  *(undefined4 **)pcVar22 = param_3;
  *(undefined4 **)(pcVar22 + 4) = puVar11;
  *(code **)(pcVar22 + 8) = pcVar22;
  *(code **)(pcVar22 + 0xc) = unaff_r7;
  uVar19 = (uint)(byte)pcVar22[0x1e];
  *(ushort *)(pcVar28 + 0x30) = (ushort)(byte)pcVar22[0x1e];
  *(short *)(param_3 + 1) = (short)unaff_r7;
  unaff_r5 = puVar11;
LAB_0ca4752c:
  *(undefined4 **)unaff_r7 = param_3;
  *(uint *)(unaff_r7 + 4) = uVar19;
  *(uint *)(unaff_r7 + 8) = uVar14;
  *(code **)(unaff_r7 + 0xc) = unaff_r7;
  bVar32 = param_3 <= unaff_r5;
  bVar30 = SBORROW4((int)unaff_r5,(int)param_3);
  *(short *)(param_3 + 1) = (short)unaff_r5 - (short)param_3;
  param_1 = puVar10;
LAB_0ca47534:
  while( true ) {
    puVar11 = unaff_r5;
    uVar19 = *(uint *)pcVar22;
    uVar14 = *(uint *)(pcVar22 + 8);
    puVar24 = *(undefined4 **)(pcVar22 + 0xc);
    *(ushort *)(param_2 + 0x20) = (ushort)(byte)pcVar22[0x2e];
    *(short *)(uVar19 + 4) = (short)puVar24;
    param_3 = (undefined4 *)*puVar24;
    unaff_r7 = (code *)(puVar24 + 3);
    puVar12 = (ushort *)(uint)*(byte *)(puVar24[2] + 0x1e);
    pcVar22 = (code *)0xaf;
    bVar31 = false;
    uVar4 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (bVar32) goto LAB_0ca47ac8;
    *(ushort *)(param_2 + 0x20) = (ushort)(byte)cRam000000cd;
    *(undefined2 *)(param_3 + 1) = uVar4;
    cVar2 = cRam000000cd;
    if (bVar32) break;
    *(undefined2 *)(param_3 + 1) = uVar4;
    pcVar22 = *(code **)((int)register0x00000054 + 0x160);
    bVar32 = ((uint)puVar11 & 0x40000000) != 0;
    unaff_r5 = (undefined4 *)((int)puVar11 << 2);
    *(undefined2 *)(param_3 + 1) = uVar4;
    puVar10 = (ushort *)0xca47790;
    uVar19 = (uint)(byte)pcVar22[0x1e];
    if (-1 < (int)unaff_r5) goto LAB_0ca4752c;
    param_2 = (code *)&uRam0ca47488;
    *(undefined2 *)(param_3 + 1) = uVar4;
    param_3 = (undefined4 *)0xca477a0;
    param_1 = puVar10;
    if (-1 >= (int)unaff_r5) goto code_r0x0ca47472;
  }
  *(ushort *)(param_2 + 0x20) = (ushort)param_1;
  *(undefined2 *)(param_3 + 1) = uVar4;
  puVar10 = param_1;
  if (!bVar32) goto LAB_0ca47508;
  *(ushort *)(param_2 + 0x20) = (ushort)(byte)cRam000000cd;
  *(undefined2 *)(param_3 + 1) = uVar4;
  bVar31 = false;
LAB_0ca4755c:
  param_1 = (ushort *)((int)puVar11 >> 2);
  if (bVar31) goto LAB_0ca47578;
  puVar12 = (ushort *)(uint)(byte)cRam000000cd;
  *(ushort *)(param_2 + 0x20) = (ushort)puVar10;
  *(undefined2 *)(param_3 + 1) = uVar4;
  pcVar28 = unaff_r8;
LAB_0ca47564:
  unaff_r8 = pcVar28;
  if (bVar31) {
    bVar32 = ((uint)puVar11 >> 1 & 1) != 0;
    unaff_r7 = (code *)((uint)puVar11 >> 2);
    *(short *)(param_3 + 1) = (short)unaff_r7;
    goto LAB_0ca47a20;
  }
  puVar12 = (ushort *)(uint)(byte)cRam000000cd;
  if (bVar31) {
LAB_0ca474fc:
    param_3 = *(undefined4 **)register0x00000054;
    uVar14 = *(uint *)((int)register0x00000054 + 4);
    pcVar22 = *(code **)((int)register0x00000054 + 8);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xc);
LAB_0ca47500:
    pcVar28 = param_2;
    if (!bVar31) goto LAB_0ca4751c;
    uVar14 = *(uint *)((int)register0x00000054 + 4);
    unaff_r7 = *(code **)((int)register0x00000054 + 8);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xc);
    cVar2 = pcVar22[0x1e];
    goto LAB_0ca47508;
  }
  if (!bVar31) {
    *(undefined2 *)(param_3 + 1) = uVar4;
    do {
      unaff_r8 = pcVar28;
      if (!bVar30) {
LAB_0ca475e8:
        *(undefined2 *)(param_3 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0ca47578:
      bVar33 = (ushort *)0xffffff52 < puVar10;
      bVar30 = SCARRY4((int)puVar10,0xad);
      puVar10 = (ushort *)((int)puVar10 + 0xad);
      bVar31 = (int)puVar10 < 0;
      bVar32 = puVar10 != (ushort *)0x0;
      *(undefined2 *)(param_3 + 1) = uVar4;
      if (bVar33 && bVar32) {
        if (!bVar31) goto LAB_0ca475e8;
        goto LAB_0ca4755c;
      }
      puVar12 = (ushort *)(uint)(byte)cRam000000cd;
      *(ushort *)(param_2 + 0x20) = (ushort)(byte)cRam000000cd;
      *(undefined2 *)(param_3 + 1) = uVar4;
      if (!bVar33 || !bVar32) {
        if (bVar31) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar14 = (uint)*(byte *)((int)puVar24 + 0x2b);
        if (bVar33 && bVar32) goto LAB_0ca47500;
        bVar32 = ((int)puVar11 >> 1 & 1U) != 0;
        bVar31 = (int)param_1 < 0;
        *(undefined2 *)(param_3 + 1) = uVar4;
        if (bVar32 && param_1 != (ushort *)0x0) {
          if (bVar31) goto LAB_0ca474fc;
          if (bVar32 && param_1 != (ushort *)0x0) {
            *(short *)(param_3 + 1) = (short)puVar11 + (short)param_3;
            goto LAB_0ca475a4;
          }
          bVar31 = false;
          *(undefined2 *)(param_3 + 1) = uVar4;
          goto LAB_0ca474fc;
        }
        *(ushort *)(param_2 + 0x20) = (ushort)param_1;
        *(undefined2 *)(param_3 + 1) = uVar4;
        coprocessor_store(0xf,in_cr7,uVar14);
        puVar12 = param_1;
      }
      pcVar28 = unaff_r8;
      if (bVar31) goto LAB_0ca47564;
      pcVar28 = unaff_r8 + 0x2cc;
      coprocessor_load(0xf,in_cr7,unaff_r8);
      if (!bVar31) {
        *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
        *(undefined2 *)(param_3 + 1) = uVar4;
        *(ushort *)param_2 = 0;
        *(undefined2 *)(param_3 + 1) = uVar4;
        bVar31 = false;
        break;
      }
    } while( true );
  }
  if (bVar31) {
LAB_0ca475a4:
                    /* WARNING: Does not return */
    pcVar22 = (code *)software_udf(0xac,0xca475a4);
    (*pcVar22)();
  }
  *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(ushort *)param_2 = 0;
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(ushort *)param_2 = (ushort)((uint)unaff_r7 >> 0x13);
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(undefined2 *)(param_3 + 1) = uVar4;
  unaff_r7 = (code *)((int)puVar11 << 0x12);
  *(undefined2 *)(param_3 + 1) = 0;
  if ((int)puVar11 >> 0x20 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(param_3 + 1) = 0;
  puVar24 = param_3;
  puVar20 = puVar11;
  unaff_r8 = pcVar28;
LAB_0ca476c0:
  uVar14 = (int)puVar20 * 4;
  uVar4 = SUB42(unaff_r7,0);
  *(undefined2 *)(puVar24 + 1) = uVar4;
  uVar13 = (ushort)param_1;
  *(ushort *)param_2 = uVar13;
  *(undefined2 *)(puVar24 + 1) = uVar4;
  *(ushort *)(param_2 + 0x20) = uVar13;
  *(undefined2 *)(puVar24 + 1) = uVar4;
  if ((int)unaff_r7 >> 5 < 0) goto LAB_0ca477b4;
  uVar19 = (uint)(byte)pcVar22[0x1e];
  if ((int)param_2 >> 7 < 0) goto LAB_0ca477c4;
  *(ushort *)(param_2 + 0x20) = uVar13;
  *(undefined2 *)(puVar24 + 1) = uVar4;
  *(ushort *)(param_2 + 0x20) = (ushort)uVar14;
  *(undefined2 *)(puVar24 + 1) = uVar4;
  param_1 = (ushort *)((int)param_1 >> 10);
  uVar19 = (uint)(byte)pcVar22[0x1e];
  if ((int)param_1 < 0) goto LAB_0ca477c4;
  *(undefined2 *)(puVar24 + 1) = uVar4;
  param_1 = (ushort *)(((int)puVar20 << 0xe) >> 0xd);
  unaff_r7 = (code *)((uint)puVar20 >> 0x1a);
  uVar13 = (ushort)((uint)puVar20 >> 0x10);
  *(ushort *)(puVar24 + 1) = uVar13 >> 10;
  uVar19 = (uint)(byte)pcVar22[0x1e];
  if ((int)(puVar24 + (int)puVar20) < 0) goto LAB_0ca477c4;
  *(ushort *)(param_2 + 0x20) = (ushort)param_1;
  *(ushort *)(puVar24 + 1) = uVar13 >> 10;
  *(ushort *)(puVar24 + 1) = uVar13 >> 2;
  *(ushort *)(param_2 + 0x20) = (ushort)uVar14;
  *(ushort *)(puVar24 + 1) = uVar13 >> 2;
  uVar5 = uVar13 >> 2;
  *(ushort *)(puVar24 + 1) = uVar5;
  uRam0000005c = uVar13 >> 2;
  *(ushort *)(puVar24 + 1) = uVar5;
  uVar34 = 0xbc000000c4;
  *(ushort *)(puVar24 + 1) = uVar5;
  param_3 = (undefined4 *)0x84;
  uVar14 = 0xc0;
  uRam000000dc = 0xc4;
  unaff_r7 = (code *)((uint)puVar20 >> 0x1a);
  uRam00000088 = uVar13 >> 10;
LAB_0ca47784:
  param_1 = (ushort *)uVar34;
  param_2 = (code *)((int)((ulonglong)uVar34 >> 0x20) + 0x58);
  *(short *)(param_3 + 1) = (short)unaff_r7;
  do {
    uVar14 = uVar14 + 0x34;
    *(ushort *)(param_2 + 0x20) = (ushort)param_1;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    do {
      do {
        do {
          puVar24 = param_3;
          uVar19 = uVar14 + 0x4c;
          *(ushort *)param_2 = (ushort)param_1;
          *(short *)(puVar24 + 1) = (short)unaff_r7;
          uVar14 = uVar14 + 0x9c;
          param_3 = puVar24;
        } while (uVar19 < 0xffffffb0);
        do {
          bVar32 = uVar14 < 0xffffff58;
          uVar14 = uVar14 + 0xa8;
        } while (bVar32);
LAB_0ca477b4:
        do {
          *(ushort *)(param_2 + 0x20) = (ushort)param_1;
          *(short *)(puVar24 + 1) = (short)unaff_r7;
          uVar19 = (uint)(byte)pcVar22[0x1e];
          uVar14 = (uint)puVar20 >> 0x1a;
          *(short *)(puVar24 + 1) = (short)unaff_r7;
LAB_0ca477c4:
        } while (uVar19 < 0xffffff24);
        puVar11 = puVar20 + 0x20;
        uVar4 = (undefined2)((int)puVar11 * 0x400);
        *(undefined2 *)(puVar24 + 1) = uVar4;
        param_1 = (ushort *)0xaf;
        *(undefined2 *)(puVar24 + 1) = uVar4;
        param_3 = puVar24 + -0x10;
        *(undefined2 *)(puVar24 + -0xf) = uVar4;
        uVar14 = uVar14 - 0x84;
        puVar20 = (undefined4 *)((int)puVar11 * 0x40000);
        *(undefined2 *)(puVar24 + -0xf) = uVar4;
        pcVar22 = pcVar22 + -0xe8;
        *(ushort *)(param_2 + 0x20) = 0xaf;
        *(undefined2 *)(puVar24 + -0xf) = uVar4;
        unaff_r7 = (code *)((int)puVar11 * 0x400 + -8);
        uVar4 = SUB42(unaff_r7,0);
        *(undefined2 *)(puVar24 + -0xf) = uVar4;
      } while (unaff_r8 < pcVar22);
      cVar29 = ((uint)puVar20 & 0x40000000) != 0;
      uVar14 = (int)puVar11 * 0x100000;
      *(undefined2 *)(puVar24 + -0xf) = uVar4;
      *(undefined2 *)(puVar24 + -0xf) = uVar4;
      in_r12 = unaff_r7;
      uVar8 = (*pcVar22)();
      *extraout_r1 = uVar8;
      *(undefined2 *)(param_3 + 1) = uVar4;
      uVar8 = (*unaff_r7)();
      *(undefined2 *)(extraout_r1_00 + 0x20) = uVar8;
      *(undefined2 *)(param_3 + 1) = uVar4;
      in_pc = in_r12;
      uVar34 = (*in_r12)();
      param_2 = (code *)((ulonglong)uVar34 >> 0x20);
      if (cVar29 == '\0') goto LAB_0ca47784;
      param_1 = (ushort *)0x7ffcd328;
    } while (cVar29 == '\0');
    *(ushort *)(param_2 + 0x20) = 0x3ae;
    *(undefined2 *)(param_3 + 1) = uVar4;
    param_1 = (ushort *)0x80978408;
    *(undefined2 *)(param_3 + 1) = uVar4;
    param_3 = (undefined4 *)0x80978408;
    uVar14 = 0x809700ab;
    uRam8097840c = uVar4;
    if (((int)puVar20 >> 0x15 & 1U) != 0) {
      *(ushort *)param_2 = 0x8408;
      *(ushort *)(param_2 + 0x20) = 0xab;
      puVar12 = (ushort *)0xf348c000;
      *(ushort *)param_2 = 0x8408;
      *(ushort *)(param_2 + 0x20) = 0xc000;
      uVar7 = uRam809708cd;
      pcVar22 = (code *)0x809708af;
      uRam00945638 = 0x80978408;
      uRam73e04408 = CONCAT31(uRam73e04408._1_3_,8);
      *(ushort *)(param_2 + 0x20) = 0xc000;
      uRam73dfcbac = CONCAT11(uRam73dfcbac._1_1_,uVar7);
      *(ushort *)(param_2 + 0x20) = 0x8408;
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
      puVar11 = (undefined4 *)0xae;
      unaff_r7 = (code *)0x80970bac;
      *(ushort *)(param_2 + 0x20) = (ushort)uRame6918000;
      uRam8097840c = 0xbac;
LAB_0ca479b8:
      *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
      *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca479bc:
      *(ushort *)(param_2 + 0x20) = (ushort)(byte)pcVar22[0x13];
      *(short *)(param_3 + 1) = (short)unaff_r7;
      *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
      *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca479cc:
      param_1 = (ushort *)(uint)*(byte *)((int)param_3 + 0x19);
      *(ushort *)param_2 = (ushort)*(byte *)((int)param_3 + 0x19);
      *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca479d4:
      bVar32 = ((uint)puVar11 & 0x4000) != 0;
      puVar11 = (undefined4 *)((int)puVar11 << 0x12);
      *(short *)(param_3 + 1) = (short)unaff_r7;
      cVar2 = pcVar22[0x1e];
      *(ushort *)(param_2 + 0x20) = (ushort)param_1;
      *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca479e4:
      bVar1 = *(byte *)((byte)cVar2 + 0x1d);
      param_1 = (ushort *)(uint)bVar1;
      uVar13 = (ushort)bVar1;
      if (!bVar32) goto LAB_0ca479ec;
      pcVar22 = (code *)((int)puVar11 << 6);
      *(short *)(param_3 + 1) = (short)unaff_r7;
      uVar5 = (ushort)bVar1;
      if (((uint)puVar11 & 0x4000000) != 0) goto LAB_0ca4799c;
      goto LAB_0ca479ac;
    }
  } while( true );
LAB_0ca47508:
  uVar19 = (uint)(byte)cVar2;
  unaff_r5 = puVar11;
  if (bVar31) goto LAB_0ca4750c;
  goto LAB_0ca4752c;
LAB_0ca479ec:
  uVar5 = (ushort)param_1;
  if (!bVar32) {
LAB_0ca479f4:
    bVar1 = *(byte *)((int)param_3 + 0x1f);
    param_1 = (ushort *)(uint)bVar1;
    uVar13 = (ushort)bVar1;
    if (!bVar32) {
      uVar13 = (ushort)(byte)pcVar22[0x1e];
      *(ushort *)(param_2 + 0x20) = (ushort)bVar1;
      *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca47a04:
      *(ushort *)unaff_r7 = uVar13;
      if (!bVar32) {
LAB_0ca47a0c:
        puVar12[10] = (ushort)param_1;
        uVar13 = (ushort)(byte)pcVar22[0x1e];
        bVar32 = ((uint)puVar11 & 0x40000000) != 0;
        puVar12 = (ushort *)((int)puVar11 << 2);
        *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca47a14:
        *(ushort *)(param_2 + 0x18) = uVar13;
        puVar10 = param_1;
        if (!bVar32) {
          while( true ) {
            *(short *)(pcVar22 + 0x1a) = (short)puVar10;
LAB_0ca47a20:
            if (bVar32) break;
            cVar2 = unaff_r7[0x1f];
            param_1 = puVar10;
            while( true ) {
              *(ushort *)((int)param_3 + 0x1e) = (ushort)(byte)cVar2;
              unaff_r7 = (code *)((int)puVar11 - (int)param_3);
              uVar4 = SUB42(unaff_r7,0);
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (ushort)param_1;
              *(undefined2 *)(param_3 + 1) = uVar4;
              if (param_3 <= puVar11) goto LAB_0ca479cc;
              bVar32 = ((uint)puVar11 & 0x400) != 0;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(code **)((int)register0x00000054 + 0x180) = param_2;
              if (bVar32) goto LAB_0ca479d4;
              *(code **)((int)register0x00000054 + 0x260) = param_2;
              cVar2 = pcVar22[0x1e];
              if (bVar32) goto LAB_0ca479e4;
              *(code **)((int)register0x00000054 + 0x310) = param_2;
              cVar2 = pcVar22[0x1e];
              bVar32 = ((uint)puVar11 & 0x40000) != 0;
              pcVar22 = (code *)((int)puVar11 * 0x4000);
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(uint *)((int)register0x00000054 + 0x100) = (uint)(byte)cVar2;
              if (bVar32) goto LAB_0ca479ec;
              *(uint *)((int)register0x00000054 + 0x1a0) = (uint)(byte)unaff_r7[0x1f];
              cVar2 = pcVar22[0x1e];
              *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(uint *)((int)register0x00000054 + 0x2d0) = (uint)(byte)cVar2;
              if (bVar32) goto LAB_0ca479f4;
              *(uint *)((int)register0x00000054 + 0x3d0) = (uint)(byte)unaff_r7[0x1f];
              uVar13 = (ushort)(byte)pcVar22[0x1e];
              if (bVar32) goto LAB_0ca47a04;
              *(undefined4 **)((int)register0x00000054 + 0xe0) = puVar11;
              uVar13 = (ushort)(byte)pcVar22[0x1e];
              if (bVar32) goto LAB_0ca47a14;
              *(undefined4 **)((int)register0x00000054 + 0x260) = puVar11;
              *(ushort *)(param_2 + 0x20) = (ushort)param_1;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(undefined4 **)((int)register0x00000054 + 0x2d0) = puVar11;
              puVar10 = param_1;
              if (bVar32) break;
              *(undefined4 **)((int)register0x00000054 + 0x390) = puVar11;
              *(undefined2 *)(param_3 + 1) = uVar4;
              param_1 = *(ushort **)((int)register0x00000054 + 0x80);
              unaff_r7 = (code *)((uint)puVar11 >> 2);
              uVar4 = SUB42(unaff_r7,0);
              *(undefined2 *)(param_3 + 1) = uVar4;
              bVar32 = ((uint)puVar11 & 0x4000000) != 0;
              pcVar22 = (code *)((int)puVar11 << 6);
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(ushort *)param_2 = (ushort)param_1;
              *(undefined2 *)(param_3 + 1) = uVar4;
              puVar11 = *(undefined4 **)((int)register0x00000054 + 0x100);
              if (bVar32) goto LAB_0ca47a0c;
              *(ushort *)(param_2 + 0x20) = (ushort)param_1;
              *(undefined2 *)(param_3 + 1) = uVar4;
              puVar11 = *(undefined4 **)((int)register0x00000054 + 0x290);
LAB_0ca47ac8:
              *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
              uVar4 = SUB42(unaff_r7,0);
              *(undefined2 *)(param_3 + 1) = uVar4;
              uRam0ca47e90 = (ushort)param_1;
              *(ushort *)(param_2 + 0x20) = uRam0ca47e90;
              *(undefined2 *)(param_3 + 1) = uVar4;
              pcVar22 = *(code **)((int)register0x00000054 + 0x30);
              uVar13 = (ushort)(byte)pcVar22[0x1e];
              if (bVar32) goto LAB_0ca47a04;
              pcVar22 = *(code **)((int)register0x00000054 + 0x110);
              uVar13 = (ushort)(byte)pcVar22[0x1e];
              if (bVar32) goto LAB_0ca47a14;
              pcVar22 = *(code **)((int)register0x00000054 + 0x280);
              cVar2 = pcVar22[0x1e];
              if (!bVar32) {
                param_2 = FUN_0ca47e70;
                bVar33 = SCARRY4((uint)(byte)pcVar22[0x1e],0xad);
                *(undefined2 *)(param_3 + 1) = uVar4;
                *(undefined2 *)(param_3 + 1) = uVar4;
                *(undefined2 *)(param_3 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                *(undefined2 *)(param_3 + 1) = uVar4;
                *(undefined2 *)(param_3 + 1) = uVar4;
                _FUN_0ca47e70 = uRam0ca47e90;
                *(undefined2 *)(param_3 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                *(undefined2 *)(param_3 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                *(undefined2 *)(param_3 + 1) = uVar4;
                *(undefined2 *)(param_3 + 1) = uVar4;
                goto LAB_0ca47b48;
              }
            }
          }
          goto LAB_0ca479cc;
        }
        goto LAB_0ca479bc;
      }
      goto LAB_0ca479b8;
    }
    goto LAB_0ca479ac;
  }
LAB_0ca4799c:
  uVar13 = uVar5;
  puVar12 = (ushort *)((int)puVar11 << 2);
  *(short *)(param_3 + 1) = (short)unaff_r7;
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  if (((uint)puVar11 & 0x40000000) != 0) {
LAB_0ca479ac:
    *(ushort *)param_2 = uVar13;
    *(short *)(param_3 + 1) = (short)unaff_r7;
  }
  goto LAB_0ca479b8;
LAB_0ca47b48:
  *(short *)(param_3 + 1) = (short)unaff_r7;
  bVar32 = false;
  puVar12 = (ushort *)((uint)((int)register0x00000054 + 0x300) >> 2);
  bVar31 = puVar12 == (ushort *)0x0;
  bVar30 = false;
  *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca47b58:
  if (!bVar32) {
    uVar4 = SUB42((undefined1 *)((int)register0x00000054 + 0xa0),0);
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(undefined2 *)(param_3 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca47bfc:
  puVar11 = (undefined4 *)param_3[1];
  pcVar22 = (code *)param_3[2];
  param_3 = param_3 + 3;
  if (bVar32) goto LAB_0ca47c5c;
LAB_0ca47c04:
  puVar12 = *(ushort **)puVar12;
  if (bVar32) goto LAB_0ca47c6c;
LAB_0ca47c0c:
  param_3 = *(undefined4 **)puVar12;
  unaff_r7 = *(code **)(puVar12 + 2);
  puVar12 = puVar12 + 4;
  if (bVar32) goto LAB_0ca47c7c;
  puVar12 = *(ushort **)unaff_r7;
  unaff_r7 = unaff_r7 + 8;
  *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
  *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca47c1c:
  puVar11 = *(undefined4 **)(unaff_r7 + 4);
  pcVar22 = *(code **)(unaff_r7 + 8);
  unaff_r7 = *(code **)(unaff_r7 + 0xc);
  if (bVar32) goto LAB_0ca47c84;
LAB_0ca47c24:
  if (!bVar31) {
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
    puVar12 = (ushort *)((uint)puVar11 >> 0x12);
    bVar31 = puVar12 == (ushort *)0x0;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    if (bVar31) {
LAB_0ca47c30:
      bVar32 = (code *)0xad < unaff_r7;
      bVar33 = SBORROW4((int)unaff_r7,0xae);
      bVar30 = (int)(unaff_r7 + -0xae) < 0;
      bVar31 = unaff_r7 == (code *)0xae;
      *(short *)(param_3 + 1) = (short)unaff_r7;
      puVar20 = puVar11;
LAB_0ca47c34:
      if (bVar30 != false) {
        pcVar22 = (code *)((int)puVar20 << 6);
        *(short *)(param_3 + 1) = (short)unaff_r7;
        puVar24 = param_3;
        goto LAB_0ca476c0;
      }
      puVar11 = puVar20;
      if (bVar32) goto LAB_0ca47c84;
      cVar2 = pcVar22[0x1e];
      bVar32 = (ushort *)0xffffff50 < param_1;
      bVar33 = SCARRY4((int)param_1,0xaf);
      param_1 = (ushort *)((int)param_1 + 0xaf);
      bVar30 = (int)param_1 < 0;
      bVar31 = param_1 == (ushort *)0x0;
      *(short *)(param_3 + 1) = (short)unaff_r7;
      while( true ) {
        puVar11 = puVar20;
        if (!bVar32 || bVar31) break;
        if (bVar32) goto LAB_0ca47c8c;
        if (bVar30 == bVar33) {
LAB_0ca47c68:
          if (!bVar32) goto LAB_0ca47c6c;
          goto LAB_0ca47c9c;
        }
        bVar32 = ((uint)puVar20 & 0x40000) != 0;
        pcVar22 = (code *)((int)puVar20 << 0xe);
        bVar30 = (int)pcVar22 < 0;
        bVar31 = pcVar22 == (code *)0x0;
        *(short *)(param_3 + 1) = (short)unaff_r7;
        while( true ) {
          if (bVar30 != bVar33) {
            if (!bVar32) goto LAB_0ca47cbc;
            goto LAB_0ca47b58;
          }
          *(ushort *)param_2 = (ushort)param_1;
          *(short *)(param_3 + 1) = (short)unaff_r7;
          puVar11 = puVar20;
LAB_0ca47c5c:
          if (bVar30 != bVar33) {
            bVar32 = ((uint)puVar11 & 0x40000000) != 0;
            puVar12 = (ushort *)((int)puVar11 << 2);
            bVar30 = (int)puVar12 < 0;
            bVar31 = puVar12 == (ushort *)0x0;
            *(short *)(param_3 + 1) = (short)unaff_r7;
            goto LAB_0ca47b58;
          }
          if (bVar32) goto LAB_0ca47c8c;
          pcVar28 = param_2;
          if (bVar30 == bVar33) goto LAB_0ca47c68;
LAB_0ca47bd8:
          param_2 = pcVar28;
          if (bVar32) goto LAB_0ca47c24;
          param_3 = *(undefined4 **)pcVar28;
          param_2 = pcVar28 + 4;
          puVar20 = puVar11;
          if (bVar32) goto LAB_0ca47c34;
          param_3 = *(undefined4 **)param_2;
          puVar12 = *(ushort **)(pcVar28 + 8);
          puVar20 = *(undefined4 **)(pcVar28 + 0x10);
          param_2 = pcVar28 + 0x14;
          cVar2 = pcVar22[0x1e];
          if (bVar32) break;
          param_3 = *(undefined4 **)param_2;
          puVar20 = *(undefined4 **)(pcVar28 + 0x1c);
          pcVar22 = *(code **)(pcVar28 + 0x20);
          unaff_r7 = *(code **)(pcVar28 + 0x24);
          param_2 = pcVar28 + 0x28;
          if (!bVar32) goto LAB_0ca47bf4;
        }
      }
      pcVar22 = (code *)((int)puVar20 * 0x400000);
      *(short *)(param_3 + 1) = (short)unaff_r7;
      param_1 = (ushort *)((uint)(byte)cVar2 * 0x100);
      bVar32 = ((uint)puVar20 >> 1 & 1) != 0;
      unaff_r7 = (code *)((uint)puVar20 >> 2);
      bVar31 = unaff_r7 == (code *)0x0;
      bVar30 = false;
      *(short *)(param_3 + 1) = (short)unaff_r7;
      SendEvent();
      *(ushort *)(param_2 + 0x20) = (ushort)param_1;
      *(short *)(param_3 + 1) = (short)unaff_r7;
      if (bVar31 || bVar33 != false) {
        unaff_r7 = (code *)((int)puVar20 - (int)param_3);
      }
      uVar4 = SUB42(unaff_r7,0);
      *(undefined2 *)(param_3 + 1) = uVar4;
      *puVar20 = param_3;
      puVar20[1] = puVar12;
      puVar20[2] = puVar20;
      puVar20[3] = pcVar22;
      if (bVar32) goto LAB_0ca47c04;
      cVar2 = unaff_r7[0x1f];
      *puVar20 = puVar12;
      puVar20[1] = (uint)(byte)cVar2;
      puVar20[2] = puVar20;
      puVar20[3] = pcVar22;
      cVar2 = pcVar22[0x1e];
      *(ushort *)(param_2 + 0x20) = (ushort)param_1;
      *(undefined2 *)(param_3 + 1) = uVar4;
      *puVar20 = param_3;
      puVar20[1] = puVar12;
      puVar20[2] = (uint)(byte)cVar2;
      puVar20[3] = unaff_r7;
      puVar11 = puVar20 + 4;
      if (bVar32) goto LAB_0ca47c0c;
      *puVar11 = param_3;
      puVar20[5] = puVar12;
      puVar20[6] = puVar11;
      puVar20[7] = unaff_r7;
      if (!bVar32) {
        *(uint *)pcVar22 = (uint)(byte)unaff_r7[0x1f];
        pcVar22 = pcVar22 + 4;
        bVar32 = ((uint)puVar11 & 0x40000) != 0;
        bVar30 = (int)puVar11 * 0x4000 < 0;
        bVar31 = (int)puVar11 * 0x4000 == 0;
        *(undefined2 *)(param_3 + 1) = uVar4;
        param_3 = *(undefined4 **)param_1;
        param_1 = param_1 + 4;
        pcVar28 = param_2;
        goto LAB_0ca47bd8;
      }
      goto LAB_0ca47c1c;
    }
LAB_0ca47d00:
    uVar13 = (ushort)param_1;
    if (!bVar31) {
LAB_0ca47cc4:
      *(ushort *)(param_2 + 0x20) = uVar13;
      *(short *)(param_3 + 1) = (short)unaff_r7;
      *(short *)(param_3 + 1) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in_pc = (code *)((uint)(byte)unaff_r7[0x1f] & (uint)(byte)unaff_r7[0x1f] << 2);
    if (bVar31) {
      *(short *)(param_3 + 1) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto LAB_0ca479b8;
  }
  goto LAB_0ca47b48;
LAB_0ca47ed4:
  if (param_3 != (undefined4 *)0xac) {
    pcVar17 = (code *)(uint)(byte)unaff_r7[0x1f];
LAB_0ca47edc:
    *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
    *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca47ee4:
    do {
      puVar21 = (undefined1 *)((int)register0x00000054 + 0x2c0);
      *(short *)(param_3 + 1) = (short)unaff_r7;
      while( true ) {
        if (pcVar17 == (code *)0xd0) goto LAB_0ca47ecc;
LAB_0ca47ef4:
        *(short *)(param_3 + 1) = (short)unaff_r7;
        pcVar22 = param_2;
        pcVar28 = unaff_r7;
LAB_0ca47efc:
        *(ushort *)(pcVar22 + 0x20) = (ushort)uVar14;
        sVar6 = (short)pcVar28;
        *(short *)(param_3 + 1) = sVar6;
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
        param_2 = pcVar22;
        unaff_r7 = pcVar28;
        if (puVar21 == (undefined1 *)0xffffff20) goto LAB_0ca47ecc;
        pcVar17 = (code *)(uint)(byte)pcVar28[0x1f];
        if (puVar21 == (undefined1 *)0xfffffe88) goto LAB_0ca47edc;
        pcVar17 = (code *)(uint)(byte)pcVar28[0x1f];
        *(ushort *)(pcVar22 + 0x20) = (ushort)uVar14;
        *(short *)(param_3 + 1) = sVar6;
        if (puVar21 == (undefined1 *)0xfffffcfc) break;
        pcVar17 = (code *)(uint)(byte)pcVar28[0x1f];
        uVar14 = uVar14 - 0xe0;
        *(ushort *)(pcVar22 + 0x20) = (ushort)puVar12;
        *(short *)(param_3 + 1) = sVar6;
        *(ushort *)(pcVar22 + -0x6c) = (ushort)uVar14;
        *(short *)(param_3 + 1) = sVar6;
        param_2 = pcVar22 + -0x154;
        if (param_2 == (code *)0x0) break;
        puVar12 = puVar12 + -2;
        *(short *)(param_3 + 1) = sVar6;
        *(ushort *)(pcVar22 + -0x134) = (ushort)uVar14;
        *(short *)(param_3 + 1) = sVar6;
        uVar14 = 0xad;
        *(short *)(param_3 + 1) = sVar6;
        *(ushort *)(pcVar22 + -0x134) = (ushort)puVar12;
        *(short *)(param_3 + 1) = sVar6;
        *(ushort *)(pcVar22 + -0x134) = 0xad;
        *(short *)(param_3 + 1) = sVar6 + -0x30;
        unaff_r7 = pcVar28 + -0x94;
        if (unaff_r7 == (code *)0x0) goto LAB_0ca47ecc;
        puVar21 = (undefined1 *)((uint)(byte)puVar21[0x236] * 0x4000);
        uVar4 = SUB42(unaff_r7,0);
        *(undefined2 *)(param_3 + 1) = uVar4;
        *(ushort *)(pcVar22 + -0x134) = 0xad;
        *(undefined2 *)(param_3 + 1) = uVar4;
        cVar2 = pcVar28[-0x75];
        uVar14 = -(int)unaff_r7;
        *(ushort *)(pcVar22 + -0x134) = (ushort)uVar14;
        *(undefined2 *)(param_3 + 1) = uVar4;
        if ((code *)(uint)(byte)cVar2 == param_2) goto LAB_0ca47ed4;
        *(ushort *)(pcVar22 + -0x134) = (ushort)puVar12;
        *(undefined2 *)(param_3 + 1) = uVar4;
        *(ushort *)(pcVar22 + -0x134) = (ushort)(uVar14 | (uint)unaff_r7);
        *(undefined2 *)(param_3 + 1) = uVar4;
        uVar14 = (uVar14 | (uint)unaff_r7) & ~(uint)param_3;
        bVar32 = puVar21[0x1e] == '\x06';
        *(undefined2 *)(param_3 + 1) = uVar4;
        if (bVar32) goto LAB_0ca47ecc;
        pcVar17 = (code *)(uint)(byte)pcVar28[-0x75];
        if (bVar32) goto LAB_0ca47edc;
        pcVar17 = (code *)(uint)(byte)pcVar28[-0x75];
        if (!bVar32) {
          *(ushort *)(pcVar22 + -0x134) = (ushort)uVar14;
          *(undefined2 *)(param_3 + 1) = uVar4;
          *(undefined2 *)(param_3 + 1) = uVar4;
                    /* WARNING: Could not recover jumptable at 0x0ca47fd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)();
          return;
        }
      }
    } while( true );
  }
LAB_0ca47ecc:
  while (param_2 == (code *)0xe0) {
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
    *(short *)(param_3 + 1) = (short)unaff_r7;
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
    uRam00000100 = (undefined2)uVar14;
    *(short *)(param_3 + 1) = (short)unaff_r7;
  }
  goto LAB_0ca47ed4;
LAB_0ca47bf4:
  param_3 = (undefined4 *)*param_3;
  *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  goto LAB_0ca47bfc;
code_r0x0ca47472:
  uVar14 = (uint)*(byte *)((int)puVar24 + 0x2b);
  unaff_r7 = (code *)((int)puVar11 << 0xc);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
  _LAB_0ca477a4 = SUB42(unaff_r7,0);
  pcVar22 = (code *)((int)register0x00000054 + 0x2c0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
  uRam0ca474a8 = SUB42((undefined4 *)((int)register0x00000054 + 0x50),0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
  puVar10 = (ushort *)((int)register0x00000054 + 0x130);
  uVar19 = (uint)*(byte *)((int)register0x00000054 + 0x2de);
  if ((int)unaff_r7 < 0) {
    puVar10 = (ushort *)((int)register0x00000054 + 0x3c0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
    uRam0ca47488 = SUB42(puVar10,0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
    param_3 = (undefined4 *)0xca4784b;
    bVar32 = false;
    bVar31 = false;
    bVar30 = false;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
    pcVar22 = (code *)((int)register0x00000054 + 0x370);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
    uRam0ca4784f = SUB42((undefined4 *)((int)register0x00000054 + 0x40),0);
    unaff_r7 = (code *)((int)register0x00000054 + 0x260);
    uRam0ca474a8 = uRam0ca47488;
    goto LAB_0ca47514;
  }
  goto LAB_0ca4752c;
LAB_0ca47c6c:
  if (bVar31 || bVar30 != bVar33) {
    if (!bVar32) {
      if (!bVar31 && bVar30 == bVar33) {
        *(ushort *)(param_2 + 0x20) = (ushort)param_1;
        uVar4 = SUB42(unaff_r7,0);
        *(undefined2 *)(param_3 + 1) = uVar4;
        bVar32 = (code *)0x167ffff < in_r12;
        bVar33 = SBORROW4((int)in_r12,0x1680000);
        bVar30 = (int)(in_r12 + -0x1680000) < 0;
        bVar31 = in_r12 == (code *)0x1680000;
        if (bVar31) {
          cVar2 = unaff_r7[0x1f];
          *(undefined2 *)(param_3 + 1) = uVar4;
          if ((byte)cVar2 == 0x168) {
            *(ushort *)(param_2 + 0x20) = (ushort)param_1;
            *(undefined2 *)(param_3 + 1) = uVar4;
            *(short *)(param_3 + 1) = (short)((uint)puVar11 >> 10);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto LAB_0ca47b58;
      }
      if (bVar32) {
LAB_0ca47cbc:
        *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
        *(short *)(param_3 + 1) = (short)unaff_r7;
        if (bVar31 || bVar30 != bVar33) {
          uVar4 = SUB42(unaff_r7 + 4,0);
          puVar12 = param_1;
          if (!bVar31 && bVar30 == bVar33) {
            *(undefined2 *)(param_3 + 1) = uVar4;
            puVar12 = param_1 + -0x16a;
            *(code **)param_1 = unaff_r7 + 4;
            *(code **)(param_1 + 2) = in_pc;
          }
          *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
          *(undefined2 *)(param_3 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(ushort *)(param_2 + 0x20) = (ushort)param_1;
        *(short *)(param_3 + 1) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0ca47c7c:
      if (!bVar31 && bVar30 == bVar33) {
        if (!bVar31) {
          halt_baddata();
        }
        uVar14 = (uint)(byte)unaff_r7[0x1f];
        coprocessor_loadlong(0xf,in_cr7,uVar14 + 0x2d0);
        uVar13 = (ushort)param_1;
        *(ushort *)(param_2 + 0x20) = uVar13;
        *(short *)(param_3 + 1) = (short)unaff_r7;
        coprocessor_storelong(0xf,in_cr7,uVar14 + 0x2d0);
        if (bVar31) {
          cVar2 = unaff_r7[0x1f];
          coprocessor_moveto(0xf,0,5,unaff_r7,in_cr8,in_cr4);
          *(ushort *)param_2 = uVar13;
          *(short *)(param_3 + 1) = (short)unaff_r7;
          coprocessor_moveto(0xf,0,5,unaff_r7,in_cr12,in_cr4);
          if (bVar31) {
            uVar27 = coprocessor_movefromRt(0xf,5,5,in_cr4,in_cr4);
            *(ushort *)(param_2 + 0x20) = uVar13;
            *(short *)(param_3 + 1) = (short)uVar27;
            unaff_r7 = (code *)coprocessor_movefromRt(0xf,5,5,in_cr8,in_cr4);
            uVar4 = SUB42(unaff_r7,0);
            *(undefined2 *)(param_3 + 1) = uVar4;
            *(ushort *)(param_2 + 0x20) = (ushort)((int)param_3 << 6);
            *(undefined2 *)(param_3 + 1) = uVar4;
            *(undefined2 *)(param_3 + 1) = uVar4;
            cVar2 = pcVar22[0x1e];
            *(undefined2 *)(param_3 + 1) = uVar4;
            *(undefined2 *)(param_3 + 1) = uVar4;
            uVar14 = ((uint)(byte)cVar2 << 0xe) >> 7;
            cVar2 = pcVar22[0x1e];
            puVar12 = (ushort *)((int)(uint)(byte)cVar2 >> 2);
            *(undefined2 *)(param_3 + 1) = uVar4;
            puVar11 = (undefined4 *)(uint)(byte)pcVar22[0x1e];
            if ((uint)param_2 >> 0xb != 0) goto LAB_0ca479b8;
            *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
            *(undefined2 *)(param_3 + 1) = uVar4;
            *(ushort *)(param_2 + 0x20) = (ushort)uVar14;
            *(undefined2 *)(param_3 + 1) = uVar4;
            if ((uint)param_2 >> 0x1e == 0) {
              puVar21 = (undefined1 *)((uint)(byte)pcVar22[0x1e] * 0x400000);
              *(undefined2 *)(param_3 + 1) = uVar4;
              uVar14 = (uint)param_3 >> 0x1d;
              pcVar22 = param_2;
              pcVar28 = unaff_r7;
              if (uVar14 != 0) goto LAB_0ca47efc;
              bVar1 = puVar21[0x1e];
              *(ushort *)param_2 = (ushort)((int)(uint)(byte)cVar2 >> 5);
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (ushort)((int)(uint)bVar1 >> 3);
              *(undefined2 *)(param_3 + 1) = uVar4;
              puVar21 = (undefined1 *)((uint)(byte)puVar21[0x1e] * 0x400000);
              *(undefined2 *)(param_3 + 1) = uVar4;
              uVar14 = (int)unaff_r7 >> 0x1f;
              if ((int)unaff_r7 < 0) goto LAB_0ca47ef4;
              *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (ushort)((int)unaff_r7 >> 0x1f);
              *(undefined2 *)(param_3 + 1) = uVar4;
              bVar1 = puVar21[0x1e];
              iVar18 = (uint)bVar1 * 0x40;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (short)param_3 + (ushort)bVar1;
              *(undefined2 *)(param_3 + 1) = uVar4;
              uVar14 = (uint)*(byte *)(iVar18 + 0x1e);
              puVar12 = (ushort *)(uVar14 + (int)param_3);
              *(undefined2 *)(param_3 + 1) = uVar4;
              uVar14 = uVar14 - (int)param_2;
              bVar1 = *(byte *)(iVar18 + 0x1e);
              *(undefined2 *)(param_3 + 1) = uVar4;
              pcVar17 = unaff_r7 + 2;
              if (pcVar17 != (code *)0x0) goto LAB_0ca47ee4;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(undefined2 *)(param_3 + 1) = uVar4;
              puVar12 = (ushort *)((uint)*(byte *)((uint)bVar1 * 0x4000 + 0x1e) << 2);
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (short)param_3 - 5;
              *(undefined2 *)(param_3 + 1) = uVar4;
              uVar14 = 0x1c;
            }
            goto LAB_0ca47ed4;
          }
        }
        else {
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
          *(code **)(uVar14 + 0x5a0) = unaff_r7;
          *(code **)(uVar14 + 0x5a4) = in_pc;
          if (!bVar31) {
            halt_baddata();
          }
          cVar2 = unaff_r7[0x1f];
        }
        *(code **)((byte)cVar2 + 0x2d0) = unaff_r7;
        *(code **)((byte)cVar2 + 0x2d4) = in_pc;
        goto LAB_0ca47d00;
      }
      while( true ) {
        puVar24 = param_3;
        puVar20 = puVar11;
        if (bVar32) goto LAB_0ca476c0;
LAB_0ca47c84:
        if (!bVar31 && bVar30 == bVar33) break;
        if (bVar32) goto LAB_0ca47b58;
LAB_0ca47c8c:
        if (bVar31 || bVar30 != bVar33) goto LAB_0ca47c90;
      }
      goto LAB_0ca47c30;
    }
  }
  else {
LAB_0ca47c90:
    uVar13 = (ushort)param_1;
    *(ushort *)param_2 = uVar13;
    uVar4 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (bVar31 || bVar30 != bVar33) {
      *(ushort *)(param_2 + 0x20) = uVar13;
      *(undefined2 *)(param_3 + 1) = uVar4;
      goto LAB_0ca47cc4;
    }
    *(ushort *)(param_2 + 0x20) = uVar13;
    *(undefined2 *)(param_3 + 1) = uVar4;
LAB_0ca47c9c:
    if (bVar31 || bVar30 != bVar33) {
      *(short *)(param_3 + 1) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
      halt_baddata();
    }
    *(undefined2 *)(param_3 + 1) = 0;
    *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
    *(undefined2 *)(param_3 + 1) = 0;
    bVar1 = (byte)puVar12[9];
    *(undefined2 *)(param_3 + 1) = 0;
    *(ushort *)(param_3 + 0xe) = (ushort)bVar1;
    cVar2 = pcVar22[0x1e];
    *(ushort *)param_2 = (ushort)bVar1;
    *(undefined2 *)(param_3 + 1) = 0;
    uVar13 = (ushort)bVar1;
    *(ushort *)((byte)cVar2 + 0x38) = uVar13;
    *(ushort *)(param_2 + 0x20) = uVar13;
    *(undefined2 *)(param_3 + 1) = 0;
    *(ushort *)(pcVar22 + 0x38) = uVar13;
    piVar25 = *(int **)((int)puVar11 * 0x4000000 + 8);
    *(ushort *)(bVar1 + 0x3c) = uVar13;
    iVar18 = *piVar25;
    iVar26 = piVar25[3];
    *(ushort *)(*(byte *)(iVar26 + 0x1f) + 0x3e) = (ushort)bVar1;
    *(ushort *)(param_2 + 0x20) = (ushort)bVar1;
    *(short *)(iVar18 + 4) = (short)iVar26;
    uVar13 = *puVar12;
    *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
    *(short *)(iVar18 + 4) = (short)iVar26;
    iVar9 = *(int *)(iVar26 + 4);
    piVar25 = *(int **)(iVar26 + 8);
    *(ushort *)param_2 = uVar13;
    uVar4 = SUB42(piVar25,0);
    *(undefined2 *)(iVar18 + 4) = uVar4;
    *(undefined2 *)(iVar18 + 4) = uVar4;
    uVar13 = *(ushort *)(piVar25 + 2);
    *(undefined2 *)(iVar18 + 4) = uVar4;
    *(code **)((int)register0x00000054 + 0x140) = param_2;
    *(undefined2 *)(iVar18 + 4) = uVar4;
    *(int *)((int)register0x00000054 + 0x180) = iVar18;
    iVar18 = *piVar25;
    iVar26 = piVar25[3];
    bVar1 = *(byte *)(iVar26 + 0x1f);
    *(int *)((int)register0x00000054 + 0x300) = iVar18;
    *(short *)(iVar18 + 4) = (short)iVar26;
    *(uint *)((int)register0x00000054 + 0x60) = (uint)bVar1;
    param_3 = *(undefined4 **)(iVar26 + 8);
    *(uint *)((int)register0x00000054 + 0x260) = (uint)*(byte *)((int)param_3 + 0x1f);
    bVar1 = *(byte *)(iVar9 + 0x1e);
    uVar4 = SUB42(param_3,0);
    *(undefined2 *)(iVar18 + 4) = uVar4;
    *(uint *)((int)register0x00000054 + 0x60) = (uint)bVar1;
    bVar3 = *(byte *)(iVar9 + 0x1e);
    *(ushort *)(param_2 + 0x20) = uVar13;
    *(undefined2 *)(iVar18 + 4) = uVar4;
    *(uint *)((int)register0x00000054 + 0x1a0) = (uint)bVar3;
    *(undefined2 *)(iVar18 + 4) = uVar4;
    *(ushort *)(param_2 + 0x20) = (ushort)bVar1 << 2;
    *(undefined2 *)(iVar18 + 4) = uVar4;
    param_3 = (undefined4 *)*param_3;
    unaff_r7 = (code *)0xae;
    *(undefined2 *)(param_3 + 1) = 0xae;
    *(undefined2 *)(param_3 + 1) = 0xae;
  }
  *(short *)(param_3 + 1) = (short)*(undefined4 *)unaff_r7;
  iVar18 = **(int **)((int)register0x00000054 + 0x210);
  iVar9 = (*(int **)((int)register0x00000054 + 0x210))[4];
  uVar27 = *(undefined4 *)((int)register0x00000054 + 0x3a0);
  bVar1 = *(byte *)(iVar9 + 0x1e);
  *(short *)(iVar18 + 4) = (short)uVar27;
  *(ushort *)(param_2 + 0x20) = (ushort)bVar1 << 10;
  *(short *)(iVar18 + 4) = (short)uVar27;
  iVar9 = (uint)*(byte *)(iVar9 + 0x1e) * 4;
  *(short *)(iVar18 + 4) = (short)iVar9;
  bVar1 = *(byte *)(*(int *)(iVar9 + 8) + 0x1e);
  *(undefined2 *)(iVar18 + 4) = 0;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca483c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  _UNK_0ca483c0 = SUB42((undefined1 *)((int)register0x00000054 + 0x390),0);
  *(undefined2 *)(*(int *)((uint)bVar1 * 0x40000 + 0x18) + 4) = 0x28;
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


