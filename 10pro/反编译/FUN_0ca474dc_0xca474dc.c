// FUN_0ca474dc @ 0xca474dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca4798a) */
/* WARNING: Removing unreachable block (ram,0x0ca47b8e) */
/* WARNING: Removing unreachable block (ram,0x0ca478ba) */
/* WARNING: Removing unreachable block (ram,0x0ca478da) */
/* WARNING: Removing unreachable block (ram,0x0ca478ea) */
/* WARNING: Removing unreachable block (ram,0x0ca478f2) */
/* WARNING: Removing unreachable block (ram,0x0ca4790a) */
/* WARNING: Removing unreachable block (ram,0x0ca47912) */
/* WARNING: Removing unreachable block (ram,0x0ca4792a) */
/* WARNING: Removing unreachable block (ram,0x0ca47932) */
/* WARNING: Removing unreachable block (ram,0x0ca4793a) */
/* WARNING: Removing unreachable block (ram,0x0ca47942) */
/* WARNING: Removing unreachable block (ram,0x0ca4794c) */
/* WARNING: Removing unreachable block (ram,0x0ca47952) */
/* WARNING: Removing unreachable block (ram,0x0ca474c2) */
/* WARNING: Removing unreachable block (ram,0x0ca474ce) */
/* WARNING: Removing unreachable block (ram,0x0ca47b90) */
/* WARNING: Removing unreachable block (ram,0x0ca47e8a) */
/* WARNING: Removing unreachable block (ram,0x0ca47eb2) */
/* WARNING: Removing unreachable block (ram,0x0ca47962) */
/* WARNING: Removing unreachable block (ram,0x0ca47ba0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca474dc(ushort *param_1,code *param_2,int param_3,undefined4 param_4)

{
  code cVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  short sVar6;
  undefined2 uVar7;
  ushort *puVar8;
  undefined2 *extraout_r1;
  int extraout_r1_00;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  ushort uVar15;
  code *pcVar16;
  undefined4 *unaff_r5;
  undefined4 *puVar17;
  code *pcVar18;
  int iVar19;
  undefined2 unaff_r7;
  code *pcVar20;
  undefined4 *puVar21;
  int *piVar22;
  int iVar23;
  undefined4 uVar24;
  code *unaff_r8;
  code *pcVar25;
  code *UNRECOVERED_JUMPTABLE;
  code *in_r12;
  uint *puVar26;
  code *in_pc;
  char in_NG;
  char cVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 uVar32;
  undefined4 uStack_10;
  
  puVar26 = &uStack_10;
  uStack_10 = param_4;
  if (in_NG != '\0') {
    *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca4750c:
  uVar9 = *puVar26;
  pcVar18 = (code *)puVar26[3];
  pcVar20 = (code *)puVar26[4];
  puVar26 = puVar26 + 5;
  bVar29 = 0xae < uVar9;
  bVar31 = SBORROW4(uVar9,0xaf);
  puVar10 = (undefined4 *)(uVar9 - 0xaf);
  bVar28 = (int)puVar10 < 0;
  *(short *)(uVar9 - 0xab) = (short)pcVar20;
LAB_0ca47514:
  *(undefined4 **)param_2 = puVar10;
  *(code **)(param_2 + 4) = pcVar20;
  param_2 = param_2 + 8;
  if (!bVar28) goto LAB_0ca47534;
  uVar9 = (uint)(byte)pcVar20[0x1f];
  pcVar25 = param_2;
  puVar11 = unaff_r5;
LAB_0ca4751c:
  *(uint *)pcVar25 = uVar9;
  *(undefined4 **)(pcVar25 + 4) = puVar11;
  *(code **)(pcVar25 + 8) = pcVar18;
  *(code **)(pcVar25 + 0xc) = pcVar20;
  param_2 = pcVar25 + 0x10;
  pcVar20 = (code *)((int)puVar11 + (int)puVar10);
  *(short *)(puVar10 + 1) = (short)pcVar20;
  *(undefined4 **)pcVar18 = puVar10;
  *(undefined4 **)(pcVar18 + 4) = puVar11;
  *(code **)(pcVar18 + 8) = pcVar18;
  *(code **)(pcVar18 + 0xc) = pcVar20;
  uVar13 = (uint)(byte)pcVar18[0x1e];
  *(ushort *)(pcVar25 + 0x30) = (ushort)(byte)pcVar18[0x1e];
  *(short *)(puVar10 + 1) = (short)pcVar20;
  unaff_r5 = puVar11;
LAB_0ca4752c:
  *(undefined4 **)pcVar20 = puVar10;
  *(uint *)(pcVar20 + 4) = uVar13;
  *(uint *)(pcVar20 + 8) = uVar9;
  *(code **)(pcVar20 + 0xc) = pcVar20;
  bVar29 = puVar10 <= unaff_r5;
  bVar31 = SBORROW4((int)unaff_r5,(int)puVar10);
  *(short *)(puVar10 + 1) = (short)unaff_r5 - (short)puVar10;
LAB_0ca47534:
  while( true ) {
    puVar11 = unaff_r5;
    uVar13 = *(uint *)pcVar18;
    uVar9 = *(uint *)(pcVar18 + 8);
    puVar21 = *(undefined4 **)(pcVar18 + 0xc);
    *(ushort *)(param_2 + 0x20) = (ushort)(byte)pcVar18[0x2e];
    *(short *)(uVar13 + 4) = (short)puVar21;
    puVar10 = (undefined4 *)*puVar21;
    pcVar20 = (code *)(puVar21 + 3);
    puVar14 = (ushort *)(uint)*(byte *)(puVar21[2] + 0x1e);
    pcVar18 = (code *)0xaf;
    bVar28 = false;
    uVar4 = SUB42(pcVar20,0);
    *(undefined2 *)(puVar10 + 1) = uVar4;
    pcVar25 = unaff_r8;
    if (bVar29) goto LAB_0ca47ac8;
    *(ushort *)(param_2 + 0x20) = (ushort)(byte)cRam000000cd;
    *(undefined2 *)(puVar10 + 1) = uVar4;
    cVar1 = cRam000000cd;
    if (bVar29) break;
    *(undefined2 *)(puVar10 + 1) = uVar4;
    pcVar18 = (code *)puVar26[0x58];
    bVar29 = ((uint)puVar11 & 0x40000000) != 0;
    unaff_r5 = (undefined4 *)((int)puVar11 << 2);
    *(undefined2 *)(puVar10 + 1) = uVar4;
    param_1 = (ushort *)0xca47790;
    uVar13 = (uint)(byte)pcVar18[0x1e];
    if (-1 < (int)unaff_r5) goto LAB_0ca4752c;
    param_2 = (code *)0xca47488;
    *(undefined2 *)(puVar10 + 1) = uVar4;
    puVar10 = (undefined4 *)0xca477a0;
    if (-1 >= (int)unaff_r5) goto code_r0x0ca47472;
  }
  *(ushort *)(param_2 + 0x20) = (ushort)param_1;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  if (!bVar29) goto LAB_0ca47508;
  *(ushort *)(param_2 + 0x20) = (ushort)(byte)cRam000000cd;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  puVar8 = param_1;
  bVar28 = false;
LAB_0ca4755c:
  param_1 = (ushort *)((int)puVar11 >> 2);
  if (bVar28) goto LAB_0ca47578;
  puVar14 = (ushort *)(uint)(byte)cRam000000cd;
  *(ushort *)(param_2 + 0x20) = (ushort)puVar8;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  pcVar25 = unaff_r8;
LAB_0ca47564:
  if (bVar28) {
    bVar29 = ((uint)puVar11 >> 1 & 1) != 0;
    pcVar20 = (code *)((uint)puVar11 >> 2);
    *(short *)(puVar10 + 1) = (short)pcVar20;
    goto LAB_0ca47a20;
  }
  puVar14 = (ushort *)(uint)(byte)cRam000000cd;
  unaff_r8 = pcVar25;
  if (bVar28) {
LAB_0ca474fc:
    puVar10 = (undefined4 *)*puVar26;
    uVar9 = puVar26[1];
    pcVar18 = (code *)puVar26[2];
    puVar26 = puVar26 + 3;
LAB_0ca47500:
    param_1 = puVar8;
    pcVar25 = param_2;
    if (!bVar28) goto LAB_0ca4751c;
    uVar9 = puVar26[1];
    pcVar20 = (code *)puVar26[2];
    puVar26 = puVar26 + 3;
    cVar1 = pcVar18[0x1e];
    goto LAB_0ca47508;
  }
  if (!bVar28) {
    *(undefined2 *)(puVar10 + 1) = uVar4;
    do {
      unaff_r8 = pcVar25;
      if (!bVar31) {
LAB_0ca475e8:
        *(undefined2 *)(puVar10 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0ca47578:
      bVar30 = (ushort *)0xffffff52 < puVar8;
      bVar31 = SCARRY4((int)puVar8,0xad);
      puVar8 = (ushort *)((int)puVar8 + 0xad);
      bVar28 = (int)puVar8 < 0;
      bVar29 = puVar8 != (ushort *)0x0;
      *(undefined2 *)(puVar10 + 1) = uVar4;
      if (bVar30 && bVar29) {
        if (!bVar28) goto LAB_0ca475e8;
        goto LAB_0ca4755c;
      }
      puVar14 = (ushort *)(uint)(byte)cRam000000cd;
      *(ushort *)(param_2 + 0x20) = (ushort)(byte)cRam000000cd;
      *(undefined2 *)(puVar10 + 1) = uVar4;
      if (!bVar30 || !bVar29) {
        if (bVar28) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar9 = (uint)*(byte *)((int)puVar21 + 0x2b);
        if (bVar30 && bVar29) goto LAB_0ca47500;
        bVar29 = ((int)puVar11 >> 1 & 1U) != 0;
        bVar28 = (int)param_1 < 0;
        *(undefined2 *)(puVar10 + 1) = uVar4;
        if (bVar29 && param_1 != (ushort *)0x0) {
          if (bVar28) goto LAB_0ca474fc;
          if (!bVar29 || param_1 == (ushort *)0x0) {
            bVar28 = false;
            *(undefined2 *)(puVar10 + 1) = uVar4;
            goto LAB_0ca474fc;
          }
          *(short *)(puVar10 + 1) = (short)puVar11 + (short)puVar10;
          goto LAB_0ca475a4;
        }
        *(ushort *)(param_2 + 0x20) = (ushort)param_1;
        *(undefined2 *)(puVar10 + 1) = uVar4;
        coprocessor_store(0xf,in_cr7,uVar9);
        puVar14 = param_1;
      }
      pcVar25 = unaff_r8;
      if (bVar28) goto LAB_0ca47564;
      pcVar25 = unaff_r8 + 0x2cc;
      coprocessor_load(0xf,in_cr7,unaff_r8);
      if (!bVar28) {
        *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
        *(undefined2 *)(puVar10 + 1) = uVar4;
        *(ushort *)param_2 = 0;
        *(undefined2 *)(puVar10 + 1) = uVar4;
        bVar28 = false;
        break;
      }
    } while( true );
  }
  if (bVar28) {
LAB_0ca475a4:
                    /* WARNING: Does not return */
    pcVar18 = (code *)software_udf(0xac,0xca475a4);
    (*pcVar18)();
  }
  *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  *(ushort *)param_2 = 0;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  *(ushort *)param_2 = (ushort)((uint)pcVar20 >> 0x13);
  *(undefined2 *)(puVar10 + 1) = uVar4;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  pcVar20 = (code *)((int)puVar11 << 0x12);
  *(undefined2 *)(puVar10 + 1) = 0;
  if ((int)puVar11 >> 0x20 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(puVar10 + 1) = 0;
  puVar21 = puVar11;
LAB_0ca476c0:
  uVar9 = (int)puVar21 * 4;
  uVar4 = SUB42(pcVar20,0);
  *(undefined2 *)(puVar10 + 1) = uVar4;
  uVar15 = (ushort)param_1;
  *(ushort *)param_2 = uVar15;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  *(ushort *)(param_2 + 0x20) = uVar15;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  if ((int)pcVar20 >> 5 < 0) goto LAB_0ca477b4;
  uVar13 = (uint)(byte)pcVar18[0x1e];
  if ((int)param_2 >> 7 < 0) goto LAB_0ca477c4;
  *(ushort *)(param_2 + 0x20) = uVar15;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  *(ushort *)(param_2 + 0x20) = (ushort)uVar9;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  param_1 = (ushort *)((int)param_1 >> 10);
  uVar13 = (uint)(byte)pcVar18[0x1e];
  if ((int)param_1 < 0) goto LAB_0ca477c4;
  *(undefined2 *)(puVar10 + 1) = uVar4;
  param_1 = (ushort *)(((int)puVar21 << 0xe) >> 0xd);
  pcVar20 = (code *)((uint)puVar21 >> 0x1a);
  uVar15 = (ushort)((uint)puVar21 >> 0x10);
  *(ushort *)(puVar10 + 1) = uVar15 >> 10;
  uVar13 = (uint)(byte)pcVar18[0x1e];
  if ((int)(puVar10 + (int)puVar21) < 0) goto LAB_0ca477c4;
  *(ushort *)(param_2 + 0x20) = (ushort)param_1;
  *(ushort *)(puVar10 + 1) = uVar15 >> 10;
  *(ushort *)(puVar10 + 1) = uVar15 >> 2;
  *(ushort *)(param_2 + 0x20) = (ushort)uVar9;
  *(ushort *)(puVar10 + 1) = uVar15 >> 2;
  uVar5 = uVar15 >> 2;
  *(ushort *)(puVar10 + 1) = uVar5;
  uRam0000005c = uVar15 >> 2;
  *(ushort *)(puVar10 + 1) = uVar5;
  uVar32 = 0xbc000000c4;
  *(ushort *)(puVar10 + 1) = uVar5;
  puVar11 = (undefined4 *)0x84;
  uVar9 = 0xc0;
  uRam000000dc = 0xc4;
  pcVar20 = (code *)((uint)puVar21 >> 0x1a);
  uRam00000088 = uVar15 >> 10;
LAB_0ca47784:
  param_1 = (ushort *)uVar32;
  param_2 = (code *)((int)((ulonglong)uVar32 >> 0x20) + 0x58);
  *(short *)(puVar11 + 1) = (short)pcVar20;
  puVar10 = puVar11;
  do {
    uVar9 = uVar9 + 0x34;
    *(ushort *)(param_2 + 0x20) = (ushort)param_1;
    *(short *)(puVar10 + 1) = (short)pcVar20;
    puVar11 = puVar10;
    do {
      do {
        do {
          puVar10 = puVar11;
          uVar13 = uVar9 + 0x4c;
          *(ushort *)param_2 = (ushort)param_1;
          *(short *)(puVar10 + 1) = (short)pcVar20;
          uVar9 = uVar9 + 0x9c;
          puVar11 = puVar10;
        } while (uVar13 < 0xffffffb0);
        do {
          bVar29 = uVar9 < 0xffffff58;
          uVar9 = uVar9 + 0xa8;
        } while (bVar29);
LAB_0ca477b4:
        do {
          *(ushort *)(param_2 + 0x20) = (ushort)param_1;
          *(short *)(puVar10 + 1) = (short)pcVar20;
          uVar13 = (uint)(byte)pcVar18[0x1e];
          uVar9 = (uint)puVar21 >> 0x1a;
          *(short *)(puVar10 + 1) = (short)pcVar20;
LAB_0ca477c4:
        } while (uVar13 < 0xffffff24);
        puVar17 = puVar21 + 0x20;
        uVar4 = (undefined2)((int)puVar17 * 0x400);
        *(undefined2 *)(puVar10 + 1) = uVar4;
        param_1 = (ushort *)0xaf;
        *(undefined2 *)(puVar10 + 1) = uVar4;
        puVar11 = puVar10 + -0x10;
        *(undefined2 *)(puVar10 + -0xf) = uVar4;
        uVar9 = uVar9 - 0x84;
        puVar21 = (undefined4 *)((int)puVar17 * 0x40000);
        *(undefined2 *)(puVar10 + -0xf) = uVar4;
        pcVar18 = pcVar18 + -0xe8;
        *(ushort *)(param_2 + 0x20) = 0xaf;
        *(undefined2 *)(puVar10 + -0xf) = uVar4;
        pcVar20 = (code *)((int)puVar17 * 0x400 + -8);
        uVar4 = SUB42(pcVar20,0);
        *(undefined2 *)(puVar10 + -0xf) = uVar4;
      } while (pcVar25 < pcVar18);
      cVar27 = ((uint)puVar21 & 0x40000000) != 0;
      uVar9 = (int)puVar17 * 0x100000;
      *(undefined2 *)(puVar10 + -0xf) = uVar4;
      *(undefined2 *)(puVar10 + -0xf) = uVar4;
      in_r12 = pcVar20;
      uVar7 = (*pcVar18)();
      *extraout_r1 = uVar7;
      *(undefined2 *)(puVar11 + 1) = uVar4;
      uVar7 = (*pcVar20)();
      *(undefined2 *)(extraout_r1_00 + 0x20) = uVar7;
      *(undefined2 *)(puVar11 + 1) = uVar4;
      in_pc = in_r12;
      uVar32 = (*in_r12)();
      param_2 = (code *)((ulonglong)uVar32 >> 0x20);
      if (cVar27 == '\0') goto LAB_0ca47784;
      param_1 = (ushort *)0x7ffcd328;
    } while (cVar27 == '\0');
    *(ushort *)(param_2 + 0x20) = 0x3ae;
    *(undefined2 *)(puVar11 + 1) = uVar4;
    param_1 = (ushort *)0x80978408;
    *(undefined2 *)(puVar11 + 1) = uVar4;
    puVar10 = (undefined4 *)0x80978408;
    uVar9 = 0x809700ab;
    uRam8097840c = uVar4;
  } while (((int)puVar21 >> 0x15 & 1U) == 0);
  *(ushort *)param_2 = 0x8408;
  *(ushort *)(param_2 + 0x20) = 0xab;
  puVar14 = (ushort *)0xf348c000;
  *(ushort *)param_2 = 0x8408;
  *(ushort *)(param_2 + 0x20) = 0xc000;
  uRam73dfcbac = uRam809708cd;
  pcVar18 = (code *)0x809708af;
  uRam00945638 = 0x80978408;
  uRam73e04408 = CONCAT31(uRam73e04408._1_3_,8);
  *(ushort *)(param_2 + 0x20) = 0xc000;
  *(ushort *)(param_2 + 0x20) = 0x8408;
  pcVar20 = (code *)0x80970bac;
  puVar11 = (undefined4 *)0xae;
  *(ushort *)(param_2 + 0x20) = (ushort)uRame6918000;
  uRam8097840c = 0xbac;
LAB_0ca479b8:
  *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
  *(short *)(puVar10 + 1) = (short)pcVar20;
LAB_0ca479bc:
  *(ushort *)(param_2 + 0x20) = (ushort)(byte)pcVar18[0x13];
  *(short *)(puVar10 + 1) = (short)pcVar20;
  *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
  *(short *)(puVar10 + 1) = (short)pcVar20;
LAB_0ca479cc:
  param_1 = (ushort *)(uint)*(byte *)((int)puVar10 + 0x19);
  *(ushort *)param_2 = (ushort)*(byte *)((int)puVar10 + 0x19);
  *(short *)(puVar10 + 1) = (short)pcVar20;
LAB_0ca479d4:
  bVar29 = ((uint)puVar11 & 0x4000) != 0;
  puVar11 = (undefined4 *)((int)puVar11 << 0x12);
  *(short *)(puVar10 + 1) = (short)pcVar20;
  cVar1 = pcVar18[0x1e];
  *(ushort *)(param_2 + 0x20) = (ushort)param_1;
  *(short *)(puVar10 + 1) = (short)pcVar20;
LAB_0ca479e4:
  bVar2 = *(byte *)((byte)cVar1 + 0x1d);
  param_1 = (ushort *)(uint)bVar2;
  uVar15 = (ushort)bVar2;
  if (!bVar29) goto LAB_0ca479ec;
  pcVar18 = (code *)((int)puVar11 << 6);
  *(short *)(puVar10 + 1) = (short)pcVar20;
  uVar5 = (ushort)bVar2;
  if (((uint)puVar11 & 0x4000000) != 0) goto LAB_0ca4799c;
  goto LAB_0ca479ac;
LAB_0ca47508:
  uVar13 = (uint)(byte)cVar1;
  unaff_r5 = puVar11;
  if (bVar28) goto LAB_0ca4750c;
  goto LAB_0ca4752c;
LAB_0ca479ec:
  uVar5 = (ushort)param_1;
  if (!bVar29) {
LAB_0ca479f4:
    bVar2 = *(byte *)((int)puVar10 + 0x1f);
    param_1 = (ushort *)(uint)bVar2;
    uVar15 = (ushort)bVar2;
    if (!bVar29) {
      uVar15 = (ushort)(byte)pcVar18[0x1e];
      *(ushort *)(param_2 + 0x20) = (ushort)bVar2;
      *(short *)(puVar10 + 1) = (short)pcVar20;
LAB_0ca47a04:
      *(ushort *)pcVar20 = uVar15;
      if (!bVar29) {
LAB_0ca47a0c:
        puVar14[10] = (ushort)param_1;
        uVar15 = (ushort)(byte)pcVar18[0x1e];
        bVar29 = ((uint)puVar11 & 0x40000000) != 0;
        puVar14 = (ushort *)((int)puVar11 << 2);
        *(short *)(puVar10 + 1) = (short)pcVar20;
LAB_0ca47a14:
        *(ushort *)(param_2 + 0x18) = uVar15;
        puVar8 = param_1;
        if (!bVar29) {
          while( true ) {
            *(short *)(pcVar18 + 0x1a) = (short)puVar8;
LAB_0ca47a20:
            if (bVar29) break;
            cVar1 = pcVar20[0x1f];
            param_1 = puVar8;
            while( true ) {
              *(ushort *)((int)puVar10 + 0x1e) = (ushort)(byte)cVar1;
              pcVar20 = (code *)((int)puVar11 - (int)puVar10);
              uVar4 = SUB42(pcVar20,0);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (ushort)param_1;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              if (puVar10 <= puVar11) goto LAB_0ca479cc;
              bVar29 = ((uint)puVar11 & 0x400) != 0;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              puVar26[0x60] = (uint)param_2;
              if (bVar29) goto LAB_0ca479d4;
              puVar26[0x98] = (uint)param_2;
              cVar1 = pcVar18[0x1e];
              if (bVar29) goto LAB_0ca479e4;
              puVar26[0xc4] = (uint)param_2;
              cVar1 = pcVar18[0x1e];
              bVar29 = ((uint)puVar11 & 0x40000) != 0;
              pcVar18 = (code *)((int)puVar11 * 0x4000);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              puVar26[0x40] = (uint)(byte)cVar1;
              if (bVar29) goto LAB_0ca479ec;
              puVar26[0x68] = (uint)(byte)pcVar20[0x1f];
              cVar1 = pcVar18[0x1e];
              *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              puVar26[0xb4] = (uint)(byte)cVar1;
              if (bVar29) goto LAB_0ca479f4;
              puVar26[0xf4] = (uint)(byte)pcVar20[0x1f];
              uVar15 = (ushort)(byte)pcVar18[0x1e];
              if (bVar29) goto LAB_0ca47a04;
              puVar26[0x38] = (uint)puVar11;
              uVar15 = (ushort)(byte)pcVar18[0x1e];
              if (bVar29) goto LAB_0ca47a14;
              puVar26[0x98] = (uint)puVar11;
              *(ushort *)(param_2 + 0x20) = (ushort)param_1;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              puVar26[0xb4] = (uint)puVar11;
              puVar8 = param_1;
              if (bVar29) break;
              puVar26[0xe4] = (uint)puVar11;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              param_1 = (ushort *)puVar26[0x20];
              pcVar20 = (code *)((uint)puVar11 >> 2);
              uVar4 = SUB42(pcVar20,0);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              bVar29 = ((uint)puVar11 & 0x4000000) != 0;
              pcVar18 = (code *)((int)puVar11 << 6);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              *(ushort *)param_2 = (ushort)param_1;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              puVar11 = (undefined4 *)puVar26[0x40];
              if (bVar29) goto LAB_0ca47a0c;
              *(ushort *)(param_2 + 0x20) = (ushort)param_1;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              puVar11 = (undefined4 *)puVar26[0xa4];
LAB_0ca47ac8:
              *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
              uVar4 = SUB42(pcVar20,0);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              uRam0ca47e90 = (ushort)param_1;
              *(ushort *)(param_2 + 0x20) = uRam0ca47e90;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              pcVar18 = (code *)puVar26[0xc];
              uVar15 = (ushort)(byte)pcVar18[0x1e];
              if (bVar29) goto LAB_0ca47a04;
              pcVar18 = (code *)puVar26[0x44];
              uVar15 = (ushort)(byte)pcVar18[0x1e];
              if (bVar29) goto LAB_0ca47a14;
              pcVar18 = (code *)puVar26[0xa0];
              cVar1 = pcVar18[0x1e];
              if (!bVar29) {
                param_2 = FUN_0ca47e70;
                bVar29 = SCARRY4((uint)(byte)pcVar18[0x1e],0xad);
                *(undefined2 *)(puVar10 + 1) = uVar4;
                *(undefined2 *)(puVar10 + 1) = uVar4;
                *(undefined2 *)(puVar10 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                *(undefined2 *)(puVar10 + 1) = uVar4;
                *(undefined2 *)(puVar10 + 1) = uVar4;
                _FUN_0ca47e70 = uRam0ca47e90;
                *(undefined2 *)(puVar10 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                *(undefined2 *)(puVar10 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                *(undefined2 *)(puVar10 + 1) = uVar4;
                *(undefined2 *)(puVar10 + 1) = uVar4;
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
  uVar15 = uVar5;
  puVar14 = (ushort *)((int)puVar11 << 2);
  *(short *)(puVar10 + 1) = (short)pcVar20;
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  if (((uint)puVar11 & 0x40000000) != 0) {
LAB_0ca479ac:
    *(ushort *)param_2 = uVar15;
    *(short *)(puVar10 + 1) = (short)pcVar20;
  }
  goto LAB_0ca479b8;
LAB_0ca47b48:
  do {
    *(short *)(puVar10 + 1) = (short)pcVar20;
    bVar28 = false;
    puVar14 = (ushort *)((uint)(puVar26 + 0xc0) >> 2);
    bVar31 = puVar14 == (ushort *)0x0;
    bVar30 = false;
    *(short *)(puVar10 + 1) = (short)pcVar20;
LAB_0ca47b58:
    if (!bVar28) {
      uVar4 = SUB42(puVar26 + 0x28,0);
      *(undefined2 *)(puVar10 + 1) = uVar4;
      *(undefined2 *)(puVar10 + 1) = uVar4;
      *(undefined2 *)(puVar10 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0ca47bfc:
    puVar11 = (undefined4 *)puVar10[1];
    pcVar18 = (code *)puVar10[2];
    puVar10 = puVar10 + 3;
    if (bVar28) goto LAB_0ca47c5c;
LAB_0ca47c04:
    puVar14 = *(ushort **)puVar14;
    if (bVar28) goto LAB_0ca47c6c;
LAB_0ca47c0c:
    puVar10 = *(undefined4 **)puVar14;
    pcVar20 = *(code **)(puVar14 + 2);
    puVar14 = puVar14 + 4;
    if (bVar28) goto LAB_0ca47c7c;
    puVar14 = *(ushort **)pcVar20;
    pcVar20 = pcVar20 + 8;
    *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
    *(short *)(puVar10 + 1) = (short)pcVar20;
LAB_0ca47c1c:
    puVar11 = *(undefined4 **)(pcVar20 + 4);
    pcVar18 = *(code **)(pcVar20 + 8);
    pcVar20 = *(code **)(pcVar20 + 0xc);
    if (bVar28) goto LAB_0ca47c84;
LAB_0ca47c24:
  } while (bVar31);
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  puVar14 = (ushort *)((uint)puVar11 >> 0x12);
  bVar31 = puVar14 == (ushort *)0x0;
  *(short *)(puVar10 + 1) = (short)pcVar20;
  if (bVar31) {
LAB_0ca47c30:
    bVar28 = (code *)0xad < pcVar20;
    bVar29 = SBORROW4((int)pcVar20,0xae);
    bVar30 = (int)(pcVar20 + -0xae) < 0;
    bVar31 = pcVar20 == (code *)0xae;
    *(short *)(puVar10 + 1) = (short)pcVar20;
    puVar21 = puVar11;
LAB_0ca47c34:
    if (bVar30 != false) {
      pcVar18 = (code *)((int)puVar21 << 6);
      *(short *)(puVar10 + 1) = (short)pcVar20;
      goto LAB_0ca476c0;
    }
    puVar11 = puVar21;
    if (bVar28) goto LAB_0ca47c84;
    cVar1 = pcVar18[0x1e];
    bVar28 = (ushort *)0xffffff50 < param_1;
    bVar29 = SCARRY4((int)param_1,0xaf);
    param_1 = (ushort *)((int)param_1 + 0xaf);
    bVar30 = (int)param_1 < 0;
    bVar31 = param_1 == (ushort *)0x0;
    *(short *)(puVar10 + 1) = (short)pcVar20;
    while( true ) {
      puVar11 = puVar21;
      if (!bVar28 || bVar31) break;
      if (bVar28) goto LAB_0ca47c8c;
      if (bVar30 == bVar29) {
LAB_0ca47c68:
        if (!bVar28) goto LAB_0ca47c6c;
        goto LAB_0ca47c9c;
      }
      bVar28 = ((uint)puVar21 & 0x40000) != 0;
      pcVar18 = (code *)((int)puVar21 << 0xe);
      bVar30 = (int)pcVar18 < 0;
      bVar31 = pcVar18 == (code *)0x0;
      *(short *)(puVar10 + 1) = (short)pcVar20;
      while( true ) {
        if (bVar30 != bVar29) {
          if (!bVar28) goto LAB_0ca47cbc;
          goto LAB_0ca47b58;
        }
        *(ushort *)param_2 = (ushort)param_1;
        *(short *)(puVar10 + 1) = (short)pcVar20;
        puVar11 = puVar21;
LAB_0ca47c5c:
        if (bVar30 != bVar29) {
          bVar28 = ((uint)puVar11 & 0x40000000) != 0;
          puVar14 = (ushort *)((int)puVar11 << 2);
          bVar30 = (int)puVar14 < 0;
          bVar31 = puVar14 == (ushort *)0x0;
          *(short *)(puVar10 + 1) = (short)pcVar20;
          goto LAB_0ca47b58;
        }
        if (bVar28) goto LAB_0ca47c8c;
        pcVar16 = param_2;
        if (bVar30 == bVar29) goto LAB_0ca47c68;
LAB_0ca47bd8:
        param_2 = pcVar16;
        if (bVar28) goto LAB_0ca47c24;
        puVar10 = *(undefined4 **)pcVar16;
        param_2 = pcVar16 + 4;
        puVar21 = puVar11;
        if (bVar28) goto LAB_0ca47c34;
        puVar10 = *(undefined4 **)param_2;
        puVar14 = *(ushort **)(pcVar16 + 8);
        puVar21 = *(undefined4 **)(pcVar16 + 0x10);
        param_2 = pcVar16 + 0x14;
        cVar1 = pcVar18[0x1e];
        if (bVar28) break;
        puVar10 = *(undefined4 **)param_2;
        puVar21 = *(undefined4 **)(pcVar16 + 0x1c);
        pcVar18 = *(code **)(pcVar16 + 0x20);
        pcVar20 = *(code **)(pcVar16 + 0x24);
        param_2 = pcVar16 + 0x28;
        if (!bVar28) {
          puVar10 = (undefined4 *)*puVar10;
          *(ushort *)(pcVar16 + 0x48) = (ushort)puVar14;
          *(short *)(puVar10 + 1) = (short)pcVar20;
          goto LAB_0ca47bfc;
        }
      }
    }
    pcVar18 = (code *)((int)puVar21 * 0x400000);
    *(short *)(puVar10 + 1) = (short)pcVar20;
    param_1 = (ushort *)((uint)(byte)cVar1 * 0x100);
    bVar28 = ((uint)puVar21 >> 1 & 1) != 0;
    pcVar20 = (code *)((uint)puVar21 >> 2);
    bVar31 = pcVar20 == (code *)0x0;
    bVar30 = false;
    *(short *)(puVar10 + 1) = (short)pcVar20;
    SendEvent();
    *(ushort *)(param_2 + 0x20) = (ushort)param_1;
    *(short *)(puVar10 + 1) = (short)pcVar20;
    if (bVar31 || bVar29 != false) {
      pcVar20 = (code *)((int)puVar21 - (int)puVar10);
    }
    uVar4 = SUB42(pcVar20,0);
    *(undefined2 *)(puVar10 + 1) = uVar4;
    *puVar21 = puVar10;
    puVar21[1] = puVar14;
    puVar21[2] = puVar21;
    puVar21[3] = pcVar18;
    if (bVar28) goto LAB_0ca47c04;
    cVar1 = pcVar20[0x1f];
    *puVar21 = puVar14;
    puVar21[1] = (uint)(byte)cVar1;
    puVar21[2] = puVar21;
    puVar21[3] = pcVar18;
    cVar1 = pcVar18[0x1e];
    *(ushort *)(param_2 + 0x20) = (ushort)param_1;
    *(undefined2 *)(puVar10 + 1) = uVar4;
    *puVar21 = puVar10;
    puVar21[1] = puVar14;
    puVar21[2] = (uint)(byte)cVar1;
    puVar21[3] = pcVar20;
    puVar11 = puVar21 + 4;
    if (bVar28) goto LAB_0ca47c0c;
    *puVar11 = puVar10;
    puVar21[5] = puVar14;
    puVar21[6] = puVar11;
    puVar21[7] = pcVar20;
    if (!bVar28) {
      *(uint *)pcVar18 = (uint)(byte)pcVar20[0x1f];
      pcVar18 = pcVar18 + 4;
      bVar28 = ((uint)puVar11 & 0x40000) != 0;
      bVar30 = (int)puVar11 * 0x4000 < 0;
      bVar31 = (int)puVar11 * 0x4000 == 0;
      *(undefined2 *)(puVar10 + 1) = uVar4;
      puVar10 = *(undefined4 **)param_1;
      param_1 = param_1 + 4;
      pcVar16 = param_2;
      goto LAB_0ca47bd8;
    }
    goto LAB_0ca47c1c;
  }
LAB_0ca47d00:
  uVar15 = (ushort)param_1;
  if (!bVar31) {
LAB_0ca47cc4:
    *(ushort *)(param_2 + 0x20) = uVar15;
    *(short *)(puVar10 + 1) = (short)pcVar20;
    *(short *)(puVar10 + 1) = (short)pcVar20;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in_pc = (code *)((uint)(byte)pcVar20[0x1f] & (uint)(byte)pcVar20[0x1f] << 2);
  if (bVar31) {
    *(short *)(puVar10 + 1) = (short)pcVar20;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  goto LAB_0ca479b8;
LAB_0ca47ed4:
  if (puVar10 != (undefined4 *)0xac) {
    pcVar16 = (code *)(uint)(byte)pcVar20[0x1f];
LAB_0ca47edc:
    *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
    *(short *)(puVar10 + 1) = (short)pcVar20;
LAB_0ca47ee4:
    do {
      puVar11 = puVar26 + 0xb0;
      *(short *)(puVar10 + 1) = (short)pcVar20;
      while( true ) {
        if (pcVar16 == (code *)0xd0) goto LAB_0ca47ecc;
LAB_0ca47ef4:
        *(short *)(puVar10 + 1) = (short)pcVar20;
        pcVar18 = param_2;
        pcVar25 = pcVar20;
LAB_0ca47efc:
        *(ushort *)(pcVar18 + 0x20) = (ushort)uVar9;
        sVar6 = (short)pcVar25;
        *(short *)(puVar10 + 1) = sVar6;
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
        param_2 = pcVar18;
        pcVar20 = pcVar25;
        if (puVar11 == (undefined4 *)0xffffff20) goto LAB_0ca47ecc;
        pcVar16 = (code *)(uint)(byte)pcVar25[0x1f];
        if (puVar11 == (undefined4 *)0xfffffe88) goto LAB_0ca47edc;
        pcVar16 = (code *)(uint)(byte)pcVar25[0x1f];
        *(ushort *)(pcVar18 + 0x20) = (ushort)uVar9;
        *(short *)(puVar10 + 1) = sVar6;
        if (puVar11 == (undefined4 *)0xfffffcfc) break;
        pcVar16 = (code *)(uint)(byte)pcVar25[0x1f];
        uVar9 = uVar9 - 0xe0;
        *(ushort *)(pcVar18 + 0x20) = (ushort)puVar14;
        *(short *)(puVar10 + 1) = sVar6;
        *(ushort *)(pcVar18 + -0x6c) = (ushort)uVar9;
        *(short *)(puVar10 + 1) = sVar6;
        param_2 = pcVar18 + -0x154;
        if (param_2 == (code *)0x0) break;
        puVar14 = puVar14 + -2;
        *(short *)(puVar10 + 1) = sVar6;
        *(ushort *)(pcVar18 + -0x134) = (ushort)uVar9;
        *(short *)(puVar10 + 1) = sVar6;
        uVar9 = 0xad;
        *(short *)(puVar10 + 1) = sVar6;
        *(ushort *)(pcVar18 + -0x134) = (ushort)puVar14;
        *(short *)(puVar10 + 1) = sVar6;
        *(ushort *)(pcVar18 + -0x134) = 0xad;
        *(short *)(puVar10 + 1) = sVar6 + -0x30;
        pcVar20 = pcVar25 + -0x94;
        if (pcVar20 == (code *)0x0) goto LAB_0ca47ecc;
        puVar11 = (undefined4 *)((uint)*(byte *)((int)puVar11 + 0x236) * 0x4000);
        uVar4 = SUB42(pcVar20,0);
        *(undefined2 *)(puVar10 + 1) = uVar4;
        *(ushort *)(pcVar18 + -0x134) = 0xad;
        *(undefined2 *)(puVar10 + 1) = uVar4;
        cVar1 = pcVar25[-0x75];
        uVar9 = -(int)pcVar20;
        *(ushort *)(pcVar18 + -0x134) = (ushort)uVar9;
        *(undefined2 *)(puVar10 + 1) = uVar4;
        if ((code *)(uint)(byte)cVar1 == param_2) goto LAB_0ca47ed4;
        *(ushort *)(pcVar18 + -0x134) = (ushort)puVar14;
        *(undefined2 *)(puVar10 + 1) = uVar4;
        *(ushort *)(pcVar18 + -0x134) = (ushort)(uVar9 | (uint)pcVar20);
        *(undefined2 *)(puVar10 + 1) = uVar4;
        uVar9 = (uVar9 | (uint)pcVar20) & ~(uint)puVar10;
        bVar29 = *(char *)((int)puVar11 + 0x1e) == '\x06';
        *(undefined2 *)(puVar10 + 1) = uVar4;
        if (bVar29) goto LAB_0ca47ecc;
        pcVar16 = (code *)(uint)(byte)pcVar25[-0x75];
        if (bVar29) goto LAB_0ca47edc;
        pcVar16 = (code *)(uint)(byte)pcVar25[-0x75];
        if (!bVar29) {
          *(ushort *)(pcVar18 + -0x134) = (ushort)uVar9;
          *(undefined2 *)(puVar10 + 1) = uVar4;
          *(undefined2 *)(puVar10 + 1) = uVar4;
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
    *(short *)(puVar10 + 1) = (short)pcVar20;
    uRam00000100 = (undefined2)uVar9;
    *(short *)(puVar10 + 1) = (short)pcVar20;
  }
  goto LAB_0ca47ed4;
code_r0x0ca47472:
  uVar9 = (uint)*(byte *)((int)puVar21 + 0x2b);
  pcVar20 = (code *)((int)puVar11 << 0xc);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
  _LAB_0ca477a4 = SUB42(pcVar20,0);
  pcVar18 = (code *)(puVar26 + 0xb0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
  uRam0ca474a8 = SUB42(puVar26 + 0x14,0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
  param_1 = (ushort *)(puVar26 + 0x4c);
  uVar13 = (uint)*(byte *)((int)puVar26 + 0x2de);
  if ((int)pcVar20 < 0) {
    param_1 = (ushort *)(puVar26 + 0xf0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
    uRam0ca47488 = SUB42(param_1,0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
    puVar10 = (undefined4 *)0xca4784b;
    bVar29 = false;
    bVar28 = false;
    bVar31 = false;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
    pcVar18 = (code *)(puVar26 + 0xdc);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
    uRam0ca4784f = SUB42(puVar26 + 0x10,0);
    pcVar20 = (code *)(puVar26 + 0x98);
    uRam0ca474a8 = uRam0ca47488;
    goto LAB_0ca47514;
  }
  goto LAB_0ca4752c;
LAB_0ca47c6c:
  if (bVar31 || bVar30 != bVar29) {
    if (!bVar28) {
      if (!bVar31 && bVar30 == bVar29) {
        *(ushort *)(param_2 + 0x20) = (ushort)param_1;
        uVar4 = SUB42(pcVar20,0);
        *(undefined2 *)(puVar10 + 1) = uVar4;
        bVar28 = (code *)0x167ffff < in_r12;
        bVar29 = SBORROW4((int)in_r12,0x1680000);
        bVar30 = (int)(in_r12 + -0x1680000) < 0;
        bVar31 = in_r12 == (code *)0x1680000;
        if (bVar31) {
          cVar1 = pcVar20[0x1f];
          *(undefined2 *)(puVar10 + 1) = uVar4;
          if ((byte)cVar1 != 0x168) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          *(ushort *)(param_2 + 0x20) = (ushort)param_1;
          *(undefined2 *)(puVar10 + 1) = uVar4;
          *(short *)(puVar10 + 1) = (short)((uint)puVar11 >> 10);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto LAB_0ca47b58;
      }
      if (bVar28) {
LAB_0ca47cbc:
        *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
        *(short *)(puVar10 + 1) = (short)pcVar20;
        if (!bVar31 && bVar30 == bVar29) {
          *(ushort *)(param_2 + 0x20) = (ushort)param_1;
          *(short *)(puVar10 + 1) = (short)pcVar20;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar4 = SUB42(pcVar20 + 4,0);
        puVar14 = param_1;
        if (!bVar31 && bVar30 == bVar29) {
          *(undefined2 *)(puVar10 + 1) = uVar4;
          puVar14 = param_1 + -0x16a;
          *(code **)param_1 = pcVar20 + 4;
          *(code **)(param_1 + 2) = in_pc;
        }
        *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
        *(undefined2 *)(puVar10 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0ca47c7c:
      if (!bVar31 && bVar30 == bVar29) {
        if (!bVar31) {
          halt_baddata();
        }
        uVar9 = (uint)(byte)pcVar20[0x1f];
        coprocessor_loadlong(0xf,in_cr7,uVar9 + 0x2d0);
        uVar15 = (ushort)param_1;
        *(ushort *)(param_2 + 0x20) = uVar15;
        *(short *)(puVar10 + 1) = (short)pcVar20;
        coprocessor_storelong(0xf,in_cr7,uVar9 + 0x2d0);
        if (bVar31) {
          cVar1 = pcVar20[0x1f];
          coprocessor_moveto(0xf,0,5,pcVar20,in_cr8,in_cr4);
          *(ushort *)param_2 = uVar15;
          *(short *)(puVar10 + 1) = (short)pcVar20;
          coprocessor_moveto(0xf,0,5,pcVar20,in_cr12,in_cr4);
          if (bVar31) {
            uVar24 = coprocessor_movefromRt(0xf,5,5,in_cr4,in_cr4);
            *(ushort *)(param_2 + 0x20) = uVar15;
            *(short *)(puVar10 + 1) = (short)uVar24;
            pcVar20 = (code *)coprocessor_movefromRt(0xf,5,5,in_cr8,in_cr4);
            uVar4 = SUB42(pcVar20,0);
            *(undefined2 *)(puVar10 + 1) = uVar4;
            *(ushort *)(param_2 + 0x20) = (ushort)((int)puVar10 << 6);
            *(undefined2 *)(puVar10 + 1) = uVar4;
            *(undefined2 *)(puVar10 + 1) = uVar4;
            cVar1 = pcVar18[0x1e];
            *(undefined2 *)(puVar10 + 1) = uVar4;
            *(undefined2 *)(puVar10 + 1) = uVar4;
            uVar9 = ((uint)(byte)cVar1 << 0xe) >> 7;
            cVar1 = pcVar18[0x1e];
            puVar14 = (ushort *)((int)(uint)(byte)cVar1 >> 2);
            *(undefined2 *)(puVar10 + 1) = uVar4;
            puVar11 = (undefined4 *)(uint)(byte)pcVar18[0x1e];
            if ((uint)param_2 >> 0xb != 0) goto LAB_0ca479b8;
            *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
            *(undefined2 *)(puVar10 + 1) = uVar4;
            *(ushort *)(param_2 + 0x20) = (ushort)uVar9;
            *(undefined2 *)(puVar10 + 1) = uVar4;
            if ((uint)param_2 >> 0x1e == 0) {
              puVar11 = (undefined4 *)((uint)(byte)pcVar18[0x1e] * 0x400000);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              uVar9 = (uint)puVar10 >> 0x1d;
              pcVar18 = param_2;
              pcVar25 = pcVar20;
              if (uVar9 != 0) goto LAB_0ca47efc;
              bVar2 = *(byte *)((int)puVar11 + 0x1e);
              *(ushort *)param_2 = (ushort)((int)(uint)(byte)cVar1 >> 5);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (ushort)((int)(uint)bVar2 >> 3);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              puVar11 = (undefined4 *)((uint)*(byte *)((int)puVar11 + 0x1e) * 0x400000);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              uVar9 = (int)pcVar20 >> 0x1f;
              if ((int)pcVar20 < 0) goto LAB_0ca47ef4;
              *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (ushort)((int)pcVar20 >> 0x1f);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              bVar2 = *(byte *)((int)puVar11 + 0x1e);
              iVar12 = (uint)bVar2 * 0x40;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (short)puVar10 + (ushort)bVar2;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              uVar9 = (uint)*(byte *)(iVar12 + 0x1e);
              puVar14 = (ushort *)(uVar9 + (int)puVar10);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              uVar9 = uVar9 - (int)param_2;
              bVar2 = *(byte *)(iVar12 + 0x1e);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              pcVar16 = pcVar20 + 2;
              if (pcVar16 != (code *)0x0) goto LAB_0ca47ee4;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              puVar14 = (ushort *)((uint)*(byte *)((uint)bVar2 * 0x4000 + 0x1e) << 2);
              *(undefined2 *)(puVar10 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (short)puVar10 - 5;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              uVar9 = 0x1c;
            }
            goto LAB_0ca47ed4;
          }
        }
        else {
          *(code **)(uVar9 + 0x5a0) = pcVar20;
          *(code **)(uVar9 + 0x5a4) = in_pc;
          if (!bVar31) {
            halt_baddata();
          }
          cVar1 = pcVar20[0x1f];
        }
        *(code **)((byte)cVar1 + 0x2d0) = pcVar20;
        *(code **)((byte)cVar1 + 0x2d4) = in_pc;
        goto LAB_0ca47d00;
      }
      while( true ) {
        puVar21 = puVar11;
        if (bVar28) goto LAB_0ca476c0;
LAB_0ca47c84:
        if (!bVar31 && bVar30 == bVar29) break;
        if (bVar28) goto LAB_0ca47b58;
LAB_0ca47c8c:
        if (bVar31 || bVar30 != bVar29) goto LAB_0ca47c90;
      }
      goto LAB_0ca47c30;
    }
  }
  else {
LAB_0ca47c90:
    uVar15 = (ushort)param_1;
    *(ushort *)param_2 = uVar15;
    uVar4 = SUB42(pcVar20,0);
    *(undefined2 *)(puVar10 + 1) = uVar4;
    if (bVar31 || bVar30 != bVar29) {
      *(ushort *)(param_2 + 0x20) = uVar15;
      *(undefined2 *)(puVar10 + 1) = uVar4;
      goto LAB_0ca47cc4;
    }
    *(ushort *)(param_2 + 0x20) = uVar15;
    *(undefined2 *)(puVar10 + 1) = uVar4;
LAB_0ca47c9c:
    if (bVar31 || bVar30 != bVar29) {
      *(short *)(puVar10 + 1) = (short)pcVar20;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
      halt_baddata();
    }
    *(undefined2 *)(puVar10 + 1) = 0;
    *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
    *(undefined2 *)(puVar10 + 1) = 0;
    bVar2 = (byte)puVar14[9];
    *(undefined2 *)(puVar10 + 1) = 0;
    *(ushort *)(puVar10 + 0xe) = (ushort)bVar2;
    cVar1 = pcVar18[0x1e];
    *(ushort *)param_2 = (ushort)bVar2;
    *(undefined2 *)(puVar10 + 1) = 0;
    uVar15 = (ushort)bVar2;
    *(ushort *)((byte)cVar1 + 0x38) = uVar15;
    *(ushort *)(param_2 + 0x20) = uVar15;
    *(undefined2 *)(puVar10 + 1) = 0;
    *(ushort *)(pcVar18 + 0x38) = uVar15;
    piVar22 = *(int **)((int)puVar11 * 0x4000000 + 8);
    *(ushort *)(bVar2 + 0x3c) = uVar15;
    iVar12 = *piVar22;
    iVar23 = piVar22[3];
    *(ushort *)(*(byte *)(iVar23 + 0x1f) + 0x3e) = (ushort)bVar2;
    *(ushort *)(param_2 + 0x20) = (ushort)bVar2;
    *(short *)(iVar12 + 4) = (short)iVar23;
    uVar15 = *puVar14;
    *(ushort *)(param_2 + 0x20) = (ushort)puVar14;
    *(short *)(iVar12 + 4) = (short)iVar23;
    iVar19 = *(int *)(iVar23 + 4);
    piVar22 = *(int **)(iVar23 + 8);
    *(ushort *)param_2 = uVar15;
    uVar4 = SUB42(piVar22,0);
    *(undefined2 *)(iVar12 + 4) = uVar4;
    *(undefined2 *)(iVar12 + 4) = uVar4;
    uVar15 = *(ushort *)(piVar22 + 2);
    *(undefined2 *)(iVar12 + 4) = uVar4;
    puVar26[0x50] = (uint)param_2;
    *(undefined2 *)(iVar12 + 4) = uVar4;
    puVar26[0x60] = iVar12;
    iVar12 = *piVar22;
    iVar23 = piVar22[3];
    bVar2 = *(byte *)(iVar23 + 0x1f);
    puVar26[0xc0] = iVar12;
    *(short *)(iVar12 + 4) = (short)iVar23;
    puVar26[0x18] = (uint)bVar2;
    puVar10 = *(undefined4 **)(iVar23 + 8);
    puVar26[0x98] = (uint)*(byte *)((int)puVar10 + 0x1f);
    bVar2 = *(byte *)(iVar19 + 0x1e);
    uVar4 = SUB42(puVar10,0);
    *(undefined2 *)(iVar12 + 4) = uVar4;
    puVar26[0x18] = (uint)bVar2;
    bVar3 = *(byte *)(iVar19 + 0x1e);
    *(ushort *)(param_2 + 0x20) = uVar15;
    *(undefined2 *)(iVar12 + 4) = uVar4;
    puVar26[0x68] = (uint)bVar3;
    *(undefined2 *)(iVar12 + 4) = uVar4;
    *(ushort *)(param_2 + 0x20) = (ushort)bVar2 << 2;
    *(undefined2 *)(iVar12 + 4) = uVar4;
    puVar10 = (undefined4 *)*puVar10;
    pcVar20 = (code *)0xae;
    *(undefined2 *)(puVar10 + 1) = 0xae;
    *(undefined2 *)(puVar10 + 1) = 0xae;
  }
  *(short *)(puVar10 + 1) = (short)*(undefined4 *)pcVar20;
  iVar12 = *(int *)puVar26[0x84];
  iVar19 = ((int *)puVar26[0x84])[4];
  uVar24 = puVar26[0xe8];
  bVar2 = *(byte *)(iVar19 + 0x1e);
  *(short *)(iVar12 + 4) = (short)uVar24;
  *(ushort *)(param_2 + 0x20) = (ushort)bVar2 << 10;
  *(short *)(iVar12 + 4) = (short)uVar24;
  iVar19 = (uint)*(byte *)(iVar19 + 0x1e) * 4;
  *(short *)(iVar12 + 4) = (short)iVar19;
  bVar2 = *(byte *)(*(int *)(iVar19 + 8) + 0x1e);
  *(undefined2 *)(iVar12 + 4) = 0;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca483c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  _UNK_0ca483c0 = SUB42(puVar26 + 0xe4,0);
  *(undefined2 *)(*(int *)((uint)bVar2 * 0x40000 + 0x18) + 4) = 0x28;
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


