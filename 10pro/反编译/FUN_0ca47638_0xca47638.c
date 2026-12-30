// FUN_0ca47638 @ 0xca47638  (thumb)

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
/* WARNING: Removing unreachable block (ram,0x0ca474e2) */
/* WARNING: Removing unreachable block (ram,0x0ca47b90) */
/* WARNING: Removing unreachable block (ram,0x0ca47e8a) */
/* WARNING: Removing unreachable block (ram,0x0ca47eb2) */
/* WARNING: Removing unreachable block (ram,0x0ca47ba0) */
/* WARNING: Removing unreachable block (ram,0x0ca47962) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca47638(undefined4 *param_1,code *param_2,undefined4 *param_3,ushort *param_4)

{
  code cVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  short sVar5;
  undefined2 uVar6;
  ushort uVar7;
  undefined2 *extraout_r1;
  int extraout_r1_00;
  code *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  uint unaff_r4;
  uint uVar13;
  code *pcVar14;
  undefined4 *unaff_r5;
  undefined4 *puVar15;
  undefined4 *puVar16;
  code *unaff_r6;
  undefined1 *puVar17;
  int iVar18;
  code *unaff_r7;
  code *pcVar19;
  int *piVar20;
  int iVar21;
  undefined4 uVar22;
  code *unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  code *in_r12;
  code *in_pc;
  char in_NG;
  bool bVar23;
  undefined1 in_ZR;
  undefined1 in_CY;
  char cVar24;
  char in_OV;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 uVar28;
  
code_r0x0ca47638:
  if (in_NG != '\0') {
LAB_0ca47594:
    if (!(bool)in_CY || (bool)in_ZR) {
      *(ushort *)(param_2 + 0x20) = (ushort)param_4;
      *(short *)(param_3 + 1) = (short)unaff_r7;
      coprocessor_store(0xf,in_cr7,unaff_r4);
      goto LAB_0ca47620;
    }
    if (in_NG == '\0') {
      if ((bool)in_CY && !(bool)in_ZR) {
        *(short *)(param_3 + 1) = (short)unaff_r5 + (short)param_3;
                    /* WARNING: Does not return */
        pcVar8 = (code *)software_udf(0xac,0xca475a4);
        (*pcVar8)();
      }
      in_NG = (int)(unaff_r6 + 0xaf) < 0;
      *(short *)(param_3 + 1) = (short)unaff_r7;
    }
    param_3 = *(undefined4 **)register0x00000054;
    unaff_r4 = *(uint *)((int)register0x00000054 + 4);
    unaff_r6 = *(code **)((int)register0x00000054 + 8);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xc);
    puVar16 = unaff_r5;
LAB_0ca47500:
    pcVar8 = param_2;
    if (in_NG == '\0') goto LAB_0ca4751c;
    unaff_r4 = *(uint *)((int)register0x00000054 + 4);
    unaff_r7 = *(code **)((int)register0x00000054 + 8);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xc);
    cVar1 = unaff_r6[0x1e];
LAB_0ca47508:
    uVar11 = (uint)(byte)cVar1;
    if (in_NG == '\0') goto LAB_0ca4752c;
    uVar11 = *(uint *)register0x00000054;
    unaff_r6 = *(code **)((int)register0x00000054 + 0xc);
    unaff_r7 = *(code **)((int)register0x00000054 + 0x10);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x14);
    bVar26 = 0xae < uVar11;
    in_OV = SBORROW4(uVar11,0xaf);
    param_3 = (undefined4 *)(uVar11 - 0xaf);
    bVar27 = (int)param_3 < 0;
    *(short *)(uVar11 - 0xab) = (short)unaff_r7;
    do {
      *(undefined4 **)param_2 = param_3;
      *(code **)(param_2 + 4) = unaff_r7;
      param_2 = param_2 + 8;
      if (!bVar27) goto LAB_0ca47534;
      unaff_r4 = (uint)(byte)unaff_r7[0x1f];
      pcVar8 = param_2;
LAB_0ca4751c:
      *(uint *)pcVar8 = unaff_r4;
      *(undefined4 **)(pcVar8 + 4) = puVar16;
      *(code **)(pcVar8 + 8) = unaff_r6;
      *(code **)(pcVar8 + 0xc) = unaff_r7;
      param_2 = pcVar8 + 0x10;
      unaff_r7 = (code *)((int)puVar16 + (int)param_3);
      *(short *)(param_3 + 1) = (short)unaff_r7;
      *(undefined4 **)unaff_r6 = param_3;
      *(undefined4 **)(unaff_r6 + 4) = puVar16;
      *(code **)(unaff_r6 + 8) = unaff_r6;
      *(code **)(unaff_r6 + 0xc) = unaff_r7;
      uVar11 = (uint)(byte)unaff_r6[0x1e];
      *(ushort *)(pcVar8 + 0x30) = (ushort)(byte)unaff_r6[0x1e];
      *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca4752c:
      do {
        *(undefined4 **)unaff_r7 = param_3;
        *(uint *)(unaff_r7 + 4) = uVar11;
        *(uint *)(unaff_r7 + 8) = unaff_r4;
        *(code **)(unaff_r7 + 0xc) = unaff_r7;
        bVar26 = param_3 <= puVar16;
        in_OV = SBORROW4((int)puVar16,(int)param_3);
        *(short *)(param_3 + 1) = (short)puVar16 - (short)param_3;
LAB_0ca47534:
        do {
          unaff_r5 = puVar16;
          uVar11 = *(uint *)unaff_r6;
          unaff_r4 = *(uint *)(unaff_r6 + 8);
          puVar9 = *(undefined4 **)(unaff_r6 + 0xc);
          *(ushort *)(param_2 + 0x20) = (ushort)(byte)unaff_r6[0x2e];
          *(short *)(uVar11 + 4) = (short)puVar9;
          param_3 = (undefined4 *)*puVar9;
          unaff_r7 = (code *)(puVar9 + 3);
          param_4 = (ushort *)(uint)*(byte *)(puVar9[2] + 0x1e);
          unaff_r6 = (code *)0xaf;
          in_NG = '\0';
          uVar4 = SUB42(unaff_r7,0);
          *(undefined2 *)(param_3 + 1) = uVar4;
          if (bVar26) goto LAB_0ca47ac8;
          *(ushort *)(param_2 + 0x20) = (ushort)(byte)cRam000000cd;
          *(undefined2 *)(param_3 + 1) = uVar4;
          cVar1 = cRam000000cd;
          if (bVar26) {
            *(ushort *)(param_2 + 0x20) = (ushort)param_1;
            *(undefined2 *)(param_3 + 1) = uVar4;
            puVar16 = unaff_r5;
            if (!bVar26) goto LAB_0ca47508;
            *(ushort *)(param_2 + 0x20) = (ushort)(byte)cRam000000cd;
            *(undefined2 *)(param_3 + 1) = uVar4;
            in_NG = false;
            goto LAB_0ca4755c;
          }
          *(undefined2 *)(param_3 + 1) = uVar4;
          unaff_r6 = *(code **)((int)register0x00000054 + 0x160);
          bVar26 = ((uint)unaff_r5 & 0x40000000) != 0;
          puVar16 = (undefined4 *)((int)unaff_r5 << 2);
          *(undefined2 *)(param_3 + 1) = uVar4;
          param_1 = (undefined4 *)0xca47790;
          uVar11 = (uint)(byte)unaff_r6[0x1e];
          if (-1 < (int)puVar16) goto LAB_0ca4752c;
          param_2 = (code *)0xca47488;
          *(undefined2 *)(param_3 + 1) = uVar4;
          param_3 = (undefined4 *)0xca477a0;
        } while (-1 < (int)puVar16);
        unaff_r4 = (uint)*(byte *)((int)puVar9 + 0x2b);
        unaff_r7 = (code *)((int)unaff_r5 << 0xc);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
        _LAB_0ca477a4 = SUB42(unaff_r7,0);
        unaff_r6 = (code *)((int)register0x00000054 + 0x2c0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
        uRam0ca474a8 = SUB42((undefined1 *)((int)register0x00000054 + 0x50),0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
        param_1 = (undefined4 *)((int)register0x00000054 + 0x130);
        uVar11 = (uint)*(byte *)((int)register0x00000054 + 0x2de);
      } while (-1 < (int)unaff_r7);
      param_1 = (undefined4 *)((int)register0x00000054 + 0x3c0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
      uRam0ca47488 = SUB42(param_1,0);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
      param_3 = (undefined4 *)0xca4784b;
      bVar26 = false;
      bVar27 = false;
      in_OV = false;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
      unaff_r6 = (code *)((int)register0x00000054 + 0x370);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
      uRam0ca4784f = SUB42((undefined1 *)((int)register0x00000054 + 0x40),0);
      unaff_r7 = (code *)((int)register0x00000054 + 0x260);
      uRam0ca474a8 = uRam0ca47488;
    } while( true );
  }
  *(ushort *)(param_2 + 0x20) = (ushort)param_4;
  uVar4 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(ushort *)param_2 = (ushort)((uint)unaff_r6 >> 10);
  *(undefined2 *)(param_3 + 1) = uVar4;
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  *(ushort *)(param_2 + 0x20) = (ushort)param_4;
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(ushort *)param_2 = 0;
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(ushort *)param_2 = (ushort)((uint)unaff_r7 >> 0x13);
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(undefined2 *)(param_3 + 1) = uVar4;
  unaff_r7 = (code *)((int)unaff_r5 << 0x12);
  *(undefined2 *)(param_3 + 1) = 0;
  if ((int)unaff_r5 >> 0x20 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  param_1 = (undefined4 *)((int)unaff_r5 >> 2);
  *(undefined2 *)(param_3 + 1) = 0;
  puVar16 = unaff_r5;
LAB_0ca476c0:
  uVar11 = (int)puVar16 * 4;
  uVar4 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 1) = uVar4;
  uVar7 = (ushort)param_1;
  *(ushort *)param_2 = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(ushort *)(param_2 + 0x20) = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar4;
  if ((int)unaff_r7 >> 5 < 0) goto LAB_0ca477b4;
  uVar13 = (uint)(byte)unaff_r6[0x1e];
  if ((int)param_2 >> 7 < 0) goto LAB_0ca477c4;
  *(ushort *)(param_2 + 0x20) = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar4;
  *(ushort *)(param_2 + 0x20) = (ushort)uVar11;
  *(undefined2 *)(param_3 + 1) = uVar4;
  param_1 = (undefined4 *)((int)param_1 >> 10);
  uVar13 = (uint)(byte)unaff_r6[0x1e];
  if ((int)param_1 < 0) goto LAB_0ca477c4;
  *(undefined2 *)(param_3 + 1) = uVar4;
  param_1 = (undefined4 *)(((int)puVar16 << 0xe) >> 0xd);
  unaff_r7 = (code *)((uint)puVar16 >> 0x1a);
  uVar7 = (ushort)((uint)puVar16 >> 0x10);
  *(ushort *)(param_3 + 1) = uVar7 >> 10;
  uVar13 = (uint)(byte)unaff_r6[0x1e];
  if ((int)(param_3 + (int)puVar16) < 0) goto LAB_0ca477c4;
  *(ushort *)(param_2 + 0x20) = (ushort)param_1;
  *(ushort *)(param_3 + 1) = uVar7 >> 10;
  *(ushort *)(param_3 + 1) = uVar7 >> 2;
  *(ushort *)(param_2 + 0x20) = (ushort)uVar11;
  *(ushort *)(param_3 + 1) = uVar7 >> 2;
  uVar12 = uVar7 >> 2;
  *(ushort *)(param_3 + 1) = uVar12;
  uRam0000005c = uVar7 >> 2;
  *(ushort *)(param_3 + 1) = uVar12;
  uVar28 = 0xbc000000c4;
  *(ushort *)(param_3 + 1) = uVar12;
  puVar9 = (undefined4 *)0x84;
  uVar11 = 0xc0;
  uRam000000dc = 0xc4;
  unaff_r7 = (code *)((uint)puVar16 >> 0x1a);
  uRam00000088 = uVar7 >> 10;
LAB_0ca47784:
  param_1 = (undefined4 *)uVar28;
  param_2 = (code *)((int)((ulonglong)uVar28 >> 0x20) + 0x58);
  *(short *)(puVar9 + 1) = (short)unaff_r7;
  param_3 = puVar9;
  do {
    uVar11 = uVar11 + 0x34;
    *(ushort *)(param_2 + 0x20) = (ushort)param_1;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    puVar9 = param_3;
    do {
      do {
        do {
          param_3 = puVar9;
          uVar13 = uVar11 + 0x4c;
          *(ushort *)param_2 = (ushort)param_1;
          *(short *)(param_3 + 1) = (short)unaff_r7;
          uVar11 = uVar11 + 0x9c;
          puVar9 = param_3;
        } while (uVar13 < 0xffffffb0);
        do {
          bVar26 = uVar11 < 0xffffff58;
          uVar11 = uVar11 + 0xa8;
        } while (bVar26);
LAB_0ca477b4:
        do {
          *(ushort *)(param_2 + 0x20) = (ushort)param_1;
          *(short *)(param_3 + 1) = (short)unaff_r7;
          uVar13 = (uint)(byte)unaff_r6[0x1e];
          uVar11 = (uint)puVar16 >> 0x1a;
          *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca477c4:
        } while (uVar13 < 0xffffff24);
        puVar15 = puVar16 + 0x20;
        uVar4 = (undefined2)((int)puVar15 * 0x400);
        *(undefined2 *)(param_3 + 1) = uVar4;
        param_1 = (undefined4 *)0xaf;
        *(undefined2 *)(param_3 + 1) = uVar4;
        puVar9 = param_3 + -0x10;
        *(undefined2 *)(param_3 + -0xf) = uVar4;
        uVar11 = uVar11 - 0x84;
        puVar16 = (undefined4 *)((int)puVar15 * 0x40000);
        *(undefined2 *)(param_3 + -0xf) = uVar4;
        unaff_r6 = unaff_r6 + -0xe8;
        *(ushort *)(param_2 + 0x20) = 0xaf;
        *(undefined2 *)(param_3 + -0xf) = uVar4;
        unaff_r7 = (code *)((int)puVar15 * 0x400 + -8);
        uVar4 = SUB42(unaff_r7,0);
        *(undefined2 *)(param_3 + -0xf) = uVar4;
      } while (unaff_r8 < unaff_r6);
      cVar24 = ((uint)puVar16 & 0x40000000) != 0;
      uVar11 = (int)puVar15 * 0x100000;
      *(undefined2 *)(param_3 + -0xf) = uVar4;
      *(undefined2 *)(param_3 + -0xf) = uVar4;
      in_r12 = unaff_r7;
      uVar6 = (*unaff_r6)();
      *extraout_r1 = uVar6;
      *(undefined2 *)(puVar9 + 1) = uVar4;
      uVar6 = (*unaff_r7)();
      *(undefined2 *)(extraout_r1_00 + 0x20) = uVar6;
      *(undefined2 *)(puVar9 + 1) = uVar4;
      in_pc = in_r12;
      uVar28 = (*in_r12)();
      param_2 = (code *)((ulonglong)uVar28 >> 0x20);
      if (cVar24 == '\0') goto LAB_0ca47784;
      param_1 = (undefined4 *)0x7ffcd328;
    } while (cVar24 == '\0');
    *(ushort *)(param_2 + 0x20) = 0x3ae;
    *(undefined2 *)(puVar9 + 1) = uVar4;
    param_1 = (undefined4 *)0x80978408;
    *(undefined2 *)(puVar9 + 1) = uVar4;
    param_3 = (undefined4 *)0x80978408;
    uVar11 = 0x809700ab;
    uRam8097840c = uVar4;
  } while (((int)puVar16 >> 0x15 & 1U) == 0);
  *(ushort *)param_2 = 0x8408;
  *(ushort *)(param_2 + 0x20) = 0xab;
  param_4 = (ushort *)0xf348c000;
  *(ushort *)param_2 = 0x8408;
  *(ushort *)(param_2 + 0x20) = 0xc000;
  uRam73dfcbac = uRam809708cd;
  unaff_r6 = (code *)0x809708af;
  uRam00945638 = 0x80978408;
  uRam73e04408 = CONCAT31(uRam73e04408._1_3_,8);
  *(ushort *)(param_2 + 0x20) = 0xc000;
  *(ushort *)(param_2 + 0x20) = 0x8408;
  unaff_r7 = (code *)0x80970bac;
  unaff_r5 = (undefined4 *)0xae;
  *(ushort *)(param_2 + 0x20) = (ushort)uRame6918000;
  uRam8097840c = 0xbac;
LAB_0ca479b8:
  *(ushort *)(param_2 + 0x20) = (ushort)param_4;
  *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca479bc:
  *(ushort *)(param_2 + 0x20) = (ushort)(byte)unaff_r6[0x13];
  *(short *)(param_3 + 1) = (short)unaff_r7;
  *(ushort *)(param_2 + 0x20) = (ushort)param_4;
  *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca479cc:
  uVar7 = (ushort)*(byte *)((int)param_3 + 0x19);
  *(ushort *)param_2 = (ushort)*(byte *)((int)param_3 + 0x19);
  *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca479d4:
  bVar26 = ((uint)unaff_r5 & 0x4000) != 0;
  unaff_r5 = (undefined4 *)((int)unaff_r5 << 0x12);
  *(short *)(param_3 + 1) = (short)unaff_r7;
  cVar1 = unaff_r6[0x1e];
  *(ushort *)(param_2 + 0x20) = uVar7;
  *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca479e4:
  bVar2 = *(byte *)((byte)cVar1 + 0x1d);
  uVar7 = (ushort)bVar2;
  uVar12 = (ushort)bVar2;
  if (!bVar26) goto LAB_0ca479ec;
  unaff_r6 = (code *)((int)unaff_r5 << 6);
  *(short *)(param_3 + 1) = (short)unaff_r7;
  uVar7 = (ushort)bVar2;
  if (((uint)unaff_r5 & 0x4000000) != 0) goto LAB_0ca4799c;
  goto LAB_0ca479ac;
LAB_0ca4755c:
  if ((bool)in_NG) goto LAB_0ca47578;
  param_4 = (ushort *)(uint)(byte)unaff_r6[0x1e];
  *(ushort *)(param_2 + 0x20) = (ushort)param_1;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  in_NG = '\0';
  while( true ) {
    if (in_NG != '\0') {
      bVar26 = ((uint)unaff_r5 >> 1 & 1) != 0;
      unaff_r7 = (code *)((uint)unaff_r5 >> 2);
      *(short *)(param_3 + 1) = (short)unaff_r7;
      goto LAB_0ca47a20;
    }
    *(short *)(param_3 + 1) = (short)unaff_r7;
    if (in_OV == '\0') goto LAB_0ca475e8;
LAB_0ca47578:
    bVar27 = (undefined4 *)0xffffff52 < param_1;
    in_OV = SCARRY4((int)param_1,0xad);
    param_1 = (undefined4 *)((int)param_1 + 0xad);
    in_NG = (int)param_1 < 0;
    bVar26 = param_1 == (undefined4 *)0x0;
    uVar4 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (bVar27 && !bVar26) break;
    param_4 = (ushort *)(uint)(byte)unaff_r6[0x1e];
    *(ushort *)(param_2 + 0x20) = (ushort)(byte)unaff_r6[0x1e];
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (!bVar27 || bVar26) {
      if ((bool)in_NG) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      unaff_r4 = (uint)(byte)unaff_r7[0x1f];
      puVar16 = unaff_r5;
      if (bVar27 && !bVar26) goto LAB_0ca47500;
      in_CY = ((int)unaff_r5 >> 1 & 1U) != 0;
      param_4 = (ushort *)((int)unaff_r5 >> 2);
      in_NG = (int)param_4 < 0;
      in_ZR = param_4 == (ushort *)0x0;
      *(undefined2 *)(param_3 + 1) = uVar4;
      goto LAB_0ca47594;
    }
LAB_0ca47620:
    if (in_NG == '\0') {
      coprocessor_load(0xf,in_cr7,unaff_r8);
      in_CY = ((uint)unaff_r5 >> 7 & 1) != 0;
      param_1 = (undefined4 *)((uint)unaff_r5 >> 8);
      in_ZR = param_1 == (undefined4 *)0x0;
      in_NG = '\0';
      unaff_r4 = (uint)(byte)unaff_r6[0x1e];
      unaff_r8 = unaff_r8 + 0x2cc;
      goto code_r0x0ca47638;
    }
  }
  if (!(bool)in_NG) {
LAB_0ca475e8:
    *(short *)(param_3 + 1) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  goto LAB_0ca4755c;
LAB_0ca479ec:
  if (!bVar26) {
LAB_0ca479f4:
    bVar2 = *(byte *)((int)param_3 + 0x1f);
    param_1 = (undefined4 *)(uint)bVar2;
    uVar12 = (ushort)bVar2;
    if (!bVar26) {
      uVar12 = (ushort)(byte)unaff_r6[0x1e];
      *(ushort *)(param_2 + 0x20) = (ushort)bVar2;
      *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca47a04:
      *(ushort *)unaff_r7 = uVar12;
      if (!bVar26) {
LAB_0ca47a0c:
        param_4[10] = (ushort)param_1;
        uVar12 = (ushort)(byte)unaff_r6[0x1e];
        bVar26 = ((uint)unaff_r5 & 0x40000000) != 0;
        param_4 = (ushort *)((int)unaff_r5 << 2);
        *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca47a14:
        *(ushort *)(param_2 + 0x18) = uVar12;
        if (!bVar26) {
          while( true ) {
            *(short *)(unaff_r6 + 0x1a) = (short)param_1;
LAB_0ca47a20:
            if (bVar26) break;
            cVar1 = unaff_r7[0x1f];
            while( true ) {
              *(ushort *)((int)param_3 + 0x1e) = (ushort)(byte)cVar1;
              unaff_r7 = (code *)((int)unaff_r5 - (int)param_3);
              uVar4 = SUB42(unaff_r7,0);
              *(undefined2 *)(param_3 + 1) = uVar4;
              uVar7 = (ushort)param_1;
              *(ushort *)(param_2 + 0x20) = uVar7;
              *(undefined2 *)(param_3 + 1) = uVar4;
              if (param_3 <= unaff_r5) goto LAB_0ca479cc;
              bVar26 = ((uint)unaff_r5 & 0x400) != 0;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(code **)((int)register0x00000054 + 0x180) = param_2;
              if (bVar26) goto LAB_0ca479d4;
              *(code **)((int)register0x00000054 + 0x260) = param_2;
              cVar1 = unaff_r6[0x1e];
              if (bVar26) goto LAB_0ca479e4;
              *(code **)((int)register0x00000054 + 0x310) = param_2;
              cVar1 = unaff_r6[0x1e];
              bVar26 = ((uint)unaff_r5 & 0x40000) != 0;
              unaff_r6 = (code *)((int)unaff_r5 * 0x4000);
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(uint *)((int)register0x00000054 + 0x100) = (uint)(byte)cVar1;
              if (bVar26) goto LAB_0ca479ec;
              *(uint *)((int)register0x00000054 + 0x1a0) = (uint)(byte)unaff_r7[0x1f];
              cVar1 = unaff_r6[0x1e];
              *(ushort *)(param_2 + 0x20) = (ushort)param_4;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(uint *)((int)register0x00000054 + 0x2d0) = (uint)(byte)cVar1;
              if (bVar26) goto LAB_0ca479f4;
              *(uint *)((int)register0x00000054 + 0x3d0) = (uint)(byte)unaff_r7[0x1f];
              uVar12 = (ushort)(byte)unaff_r6[0x1e];
              if (bVar26) goto LAB_0ca47a04;
              *(undefined4 **)((int)register0x00000054 + 0xe0) = unaff_r5;
              uVar12 = (ushort)(byte)unaff_r6[0x1e];
              if (bVar26) goto LAB_0ca47a14;
              *(undefined4 **)((int)register0x00000054 + 0x260) = unaff_r5;
              *(ushort *)(param_2 + 0x20) = uVar7;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(undefined4 **)((int)register0x00000054 + 0x2d0) = unaff_r5;
              if (bVar26) break;
              *(undefined4 **)((int)register0x00000054 + 0x390) = unaff_r5;
              *(undefined2 *)(param_3 + 1) = uVar4;
              param_1 = *(undefined4 **)((int)register0x00000054 + 0x80);
              unaff_r7 = (code *)((uint)unaff_r5 >> 2);
              uVar4 = SUB42(unaff_r7,0);
              *(undefined2 *)(param_3 + 1) = uVar4;
              bVar26 = ((uint)unaff_r5 & 0x4000000) != 0;
              unaff_r6 = (code *)((int)unaff_r5 << 6);
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(ushort *)param_2 = (ushort)param_1;
              *(undefined2 *)(param_3 + 1) = uVar4;
              unaff_r5 = *(undefined4 **)((int)register0x00000054 + 0x100);
              if (bVar26) goto LAB_0ca47a0c;
              *(ushort *)(param_2 + 0x20) = (ushort)param_1;
              *(undefined2 *)(param_3 + 1) = uVar4;
              unaff_r5 = *(undefined4 **)((int)register0x00000054 + 0x290);
LAB_0ca47ac8:
              *(ushort *)(param_2 + 0x20) = (ushort)param_4;
              uVar4 = SUB42(unaff_r7,0);
              *(undefined2 *)(param_3 + 1) = uVar4;
              uRam0ca47e90 = (ushort)param_1;
              *(ushort *)(param_2 + 0x20) = uRam0ca47e90;
              *(undefined2 *)(param_3 + 1) = uVar4;
              unaff_r6 = *(code **)((int)register0x00000054 + 0x30);
              uVar12 = (ushort)(byte)unaff_r6[0x1e];
              if (bVar26) goto LAB_0ca47a04;
              unaff_r6 = *(code **)((int)register0x00000054 + 0x110);
              uVar12 = (ushort)(byte)unaff_r6[0x1e];
              if (bVar26) goto LAB_0ca47a14;
              unaff_r6 = *(code **)((int)register0x00000054 + 0x280);
              cVar1 = unaff_r6[0x1e];
              if (!bVar26) {
                param_2 = FUN_0ca47e70;
                bVar26 = SCARRY4((uint)(byte)unaff_r6[0x1e],0xad);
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
  uVar12 = uVar7;
  param_4 = (ushort *)((int)unaff_r5 << 2);
  *(short *)(param_3 + 1) = (short)unaff_r7;
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  if (((uint)unaff_r5 & 0x40000000) != 0) {
LAB_0ca479ac:
    *(ushort *)param_2 = uVar12;
    *(short *)(param_3 + 1) = (short)unaff_r7;
  }
  goto LAB_0ca479b8;
LAB_0ca47b48:
  do {
    *(short *)(param_3 + 1) = (short)unaff_r7;
    bVar27 = false;
    param_4 = (ushort *)((uint)((int)register0x00000054 + 0x300) >> 2);
    bVar25 = param_4 == (ushort *)0x0;
    bVar23 = false;
    *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca47b58:
    if (!bVar27) {
      uVar4 = SUB42((undefined1 *)((int)register0x00000054 + 0xa0),0);
      *(undefined2 *)(param_3 + 1) = uVar4;
      *(undefined2 *)(param_3 + 1) = uVar4;
      *(undefined2 *)(param_3 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0ca47bfc:
    unaff_r5 = (undefined4 *)param_3[1];
    unaff_r6 = (code *)param_3[2];
    param_3 = param_3 + 3;
    if (bVar27) goto LAB_0ca47c5c;
LAB_0ca47c04:
    param_4 = *(ushort **)param_4;
    if (bVar27) goto LAB_0ca47c6c;
LAB_0ca47c0c:
    param_3 = *(undefined4 **)param_4;
    unaff_r7 = *(code **)(param_4 + 2);
    param_4 = param_4 + 4;
    if (bVar27) goto LAB_0ca47c7c;
    param_4 = *(ushort **)unaff_r7;
    unaff_r7 = unaff_r7 + 8;
    *(ushort *)(param_2 + 0x20) = (ushort)param_4;
    *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca47c1c:
    unaff_r5 = *(undefined4 **)(unaff_r7 + 4);
    unaff_r6 = *(code **)(unaff_r7 + 8);
    unaff_r7 = *(code **)(unaff_r7 + 0xc);
    if (bVar27) goto LAB_0ca47c84;
LAB_0ca47c24:
  } while (bVar25);
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  param_4 = (ushort *)((uint)unaff_r5 >> 0x12);
  bVar25 = param_4 == (ushort *)0x0;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  if (bVar25) {
LAB_0ca47c30:
    bVar27 = (code *)0xad < unaff_r7;
    bVar26 = SBORROW4((int)unaff_r7,0xae);
    bVar23 = (int)(unaff_r7 + -0xae) < 0;
    bVar25 = unaff_r7 == (code *)0xae;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    puVar16 = unaff_r5;
LAB_0ca47c34:
    if (bVar23 != false) {
      unaff_r6 = (code *)((int)puVar16 << 6);
      *(short *)(param_3 + 1) = (short)unaff_r7;
      goto LAB_0ca476c0;
    }
    unaff_r5 = puVar16;
    if (bVar27) goto LAB_0ca47c84;
    cVar1 = unaff_r6[0x1e];
    bVar27 = (undefined4 *)0xffffff50 < param_1;
    bVar26 = SCARRY4((int)param_1,0xaf);
    param_1 = (undefined4 *)((int)param_1 + 0xaf);
    bVar23 = (int)param_1 < 0;
    bVar25 = param_1 == (undefined4 *)0x0;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    while( true ) {
      unaff_r5 = puVar16;
      if (!bVar27 || bVar25) break;
      if (bVar27) goto LAB_0ca47c8c;
      if (bVar23 == bVar26) {
LAB_0ca47c68:
        if (!bVar27) goto LAB_0ca47c6c;
        goto LAB_0ca47c9c;
      }
      bVar27 = ((uint)puVar16 & 0x40000) != 0;
      unaff_r6 = (code *)((int)puVar16 << 0xe);
      bVar23 = (int)unaff_r6 < 0;
      bVar25 = unaff_r6 == (code *)0x0;
      *(short *)(param_3 + 1) = (short)unaff_r7;
      while( true ) {
        if (bVar23 != bVar26) {
          if (!bVar27) goto LAB_0ca47cbc;
          goto LAB_0ca47b58;
        }
        *(ushort *)param_2 = (ushort)param_1;
        *(short *)(param_3 + 1) = (short)unaff_r7;
        unaff_r5 = puVar16;
LAB_0ca47c5c:
        if (bVar23 != bVar26) {
          bVar27 = ((uint)unaff_r5 & 0x40000000) != 0;
          param_4 = (ushort *)((int)unaff_r5 << 2);
          bVar23 = (int)param_4 < 0;
          bVar25 = param_4 == (ushort *)0x0;
          *(short *)(param_3 + 1) = (short)unaff_r7;
          goto LAB_0ca47b58;
        }
        if (bVar27) goto LAB_0ca47c8c;
        pcVar8 = param_2;
        if (bVar23 == bVar26) goto LAB_0ca47c68;
LAB_0ca47bd8:
        param_2 = pcVar8;
        if (bVar27) goto LAB_0ca47c24;
        param_3 = *(undefined4 **)pcVar8;
        param_2 = pcVar8 + 4;
        puVar16 = unaff_r5;
        if (bVar27) goto LAB_0ca47c34;
        param_3 = *(undefined4 **)param_2;
        param_4 = *(ushort **)(pcVar8 + 8);
        puVar16 = *(undefined4 **)(pcVar8 + 0x10);
        param_2 = pcVar8 + 0x14;
        cVar1 = unaff_r6[0x1e];
        if (bVar27) break;
        param_3 = *(undefined4 **)param_2;
        puVar16 = *(undefined4 **)(pcVar8 + 0x1c);
        unaff_r6 = *(code **)(pcVar8 + 0x20);
        unaff_r7 = *(code **)(pcVar8 + 0x24);
        param_2 = pcVar8 + 0x28;
        if (!bVar27) {
          param_3 = (undefined4 *)*param_3;
          *(ushort *)(pcVar8 + 0x48) = (ushort)param_4;
          *(short *)(param_3 + 1) = (short)unaff_r7;
          goto LAB_0ca47bfc;
        }
      }
    }
    unaff_r6 = (code *)((int)puVar16 * 0x400000);
    *(short *)(param_3 + 1) = (short)unaff_r7;
    param_1 = (undefined4 *)((uint)(byte)cVar1 * 0x100);
    bVar27 = ((uint)puVar16 >> 1 & 1) != 0;
    unaff_r7 = (code *)((uint)puVar16 >> 2);
    bVar25 = unaff_r7 == (code *)0x0;
    bVar23 = false;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    SendEvent();
    *(ushort *)(param_2 + 0x20) = (ushort)param_1;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    if (bVar25 || bVar26 != false) {
      unaff_r7 = (code *)((int)puVar16 - (int)param_3);
    }
    uVar4 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar4;
    *puVar16 = param_3;
    puVar16[1] = param_4;
    puVar16[2] = puVar16;
    puVar16[3] = unaff_r6;
    if (bVar27) goto LAB_0ca47c04;
    cVar1 = unaff_r7[0x1f];
    *puVar16 = param_4;
    puVar16[1] = (uint)(byte)cVar1;
    puVar16[2] = puVar16;
    puVar16[3] = unaff_r6;
    cVar1 = unaff_r6[0x1e];
    *(ushort *)(param_2 + 0x20) = (ushort)param_1;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *puVar16 = param_3;
    puVar16[1] = param_4;
    puVar16[2] = (uint)(byte)cVar1;
    puVar16[3] = unaff_r7;
    unaff_r5 = puVar16 + 4;
    if (bVar27) goto LAB_0ca47c0c;
    *unaff_r5 = param_3;
    puVar16[5] = param_4;
    puVar16[6] = unaff_r5;
    puVar16[7] = unaff_r7;
    if (!bVar27) {
      *(uint *)unaff_r6 = (uint)(byte)unaff_r7[0x1f];
      unaff_r6 = unaff_r6 + 4;
      bVar27 = ((uint)unaff_r5 & 0x40000) != 0;
      bVar23 = (int)unaff_r5 * 0x4000 < 0;
      bVar25 = (int)unaff_r5 * 0x4000 == 0;
      *(undefined2 *)(param_3 + 1) = uVar4;
      param_3 = (undefined4 *)*param_1;
      param_1 = param_1 + 2;
      pcVar8 = param_2;
      goto LAB_0ca47bd8;
    }
    goto LAB_0ca47c1c;
  }
LAB_0ca47d00:
  uVar7 = (ushort)param_1;
  if (!bVar25) {
LAB_0ca47cc4:
    *(ushort *)(param_2 + 0x20) = uVar7;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *(short *)(param_3 + 1) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in_pc = (code *)((uint)(byte)unaff_r7[0x1f] & (uint)(byte)unaff_r7[0x1f] << 2);
  if (bVar25) {
    *(short *)(param_3 + 1) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  goto LAB_0ca479b8;
LAB_0ca47ed4:
  if (param_3 != (undefined4 *)0xac) {
    pcVar14 = (code *)(uint)(byte)unaff_r7[0x1f];
LAB_0ca47edc:
    *(ushort *)(param_2 + 0x20) = (ushort)param_4;
    *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca47ee4:
    do {
      puVar17 = (undefined1 *)((int)register0x00000054 + 0x2c0);
      *(short *)(param_3 + 1) = (short)unaff_r7;
      while( true ) {
        if (pcVar14 == (code *)0xd0) goto LAB_0ca47ecc;
LAB_0ca47ef4:
        *(short *)(param_3 + 1) = (short)unaff_r7;
        pcVar8 = param_2;
        pcVar19 = unaff_r7;
LAB_0ca47efc:
        *(ushort *)(pcVar8 + 0x20) = (ushort)uVar11;
        sVar5 = (short)pcVar19;
        *(short *)(param_3 + 1) = sVar5;
                    /* WARNING: Read-only address (ram,0x0ca47488) is written */
                    /* WARNING: Read-only address (ram,0x0ca474a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca477a4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4784f) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
        param_2 = pcVar8;
        unaff_r7 = pcVar19;
        if (puVar17 == (undefined1 *)0xffffff20) goto LAB_0ca47ecc;
        pcVar14 = (code *)(uint)(byte)pcVar19[0x1f];
        if (puVar17 == (undefined1 *)0xfffffe88) goto LAB_0ca47edc;
        pcVar14 = (code *)(uint)(byte)pcVar19[0x1f];
        *(ushort *)(pcVar8 + 0x20) = (ushort)uVar11;
        *(short *)(param_3 + 1) = sVar5;
        if (puVar17 == (undefined1 *)0xfffffcfc) break;
        pcVar14 = (code *)(uint)(byte)pcVar19[0x1f];
        uVar11 = uVar11 - 0xe0;
        *(ushort *)(pcVar8 + 0x20) = (ushort)param_4;
        *(short *)(param_3 + 1) = sVar5;
        *(ushort *)(pcVar8 + -0x6c) = (ushort)uVar11;
        *(short *)(param_3 + 1) = sVar5;
        param_2 = pcVar8 + -0x154;
        if (param_2 == (code *)0x0) break;
        param_4 = param_4 + -2;
        *(short *)(param_3 + 1) = sVar5;
        *(ushort *)(pcVar8 + -0x134) = (ushort)uVar11;
        *(short *)(param_3 + 1) = sVar5;
        uVar11 = 0xad;
        *(short *)(param_3 + 1) = sVar5;
        *(ushort *)(pcVar8 + -0x134) = (ushort)param_4;
        *(short *)(param_3 + 1) = sVar5;
        *(ushort *)(pcVar8 + -0x134) = 0xad;
        *(short *)(param_3 + 1) = sVar5 + -0x30;
        unaff_r7 = pcVar19 + -0x94;
        if (unaff_r7 == (code *)0x0) goto LAB_0ca47ecc;
        puVar17 = (undefined1 *)((uint)(byte)puVar17[0x236] * 0x4000);
        uVar4 = SUB42(unaff_r7,0);
        *(undefined2 *)(param_3 + 1) = uVar4;
        *(ushort *)(pcVar8 + -0x134) = 0xad;
        *(undefined2 *)(param_3 + 1) = uVar4;
        cVar1 = pcVar19[-0x75];
        uVar11 = -(int)unaff_r7;
        *(ushort *)(pcVar8 + -0x134) = (ushort)uVar11;
        *(undefined2 *)(param_3 + 1) = uVar4;
        if ((code *)(uint)(byte)cVar1 == param_2) goto LAB_0ca47ed4;
        *(ushort *)(pcVar8 + -0x134) = (ushort)param_4;
        *(undefined2 *)(param_3 + 1) = uVar4;
        *(ushort *)(pcVar8 + -0x134) = (ushort)(uVar11 | (uint)unaff_r7);
        *(undefined2 *)(param_3 + 1) = uVar4;
        uVar11 = (uVar11 | (uint)unaff_r7) & ~(uint)param_3;
        bVar26 = puVar17[0x1e] == '\x06';
        *(undefined2 *)(param_3 + 1) = uVar4;
        if (bVar26) goto LAB_0ca47ecc;
        pcVar14 = (code *)(uint)(byte)pcVar19[-0x75];
        if (bVar26) goto LAB_0ca47edc;
        pcVar14 = (code *)(uint)(byte)pcVar19[-0x75];
        if (!bVar26) {
          *(ushort *)(pcVar8 + -0x134) = (ushort)uVar11;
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
    *(short *)(param_3 + 1) = (short)unaff_r7;
    uRam00000100 = (undefined2)uVar11;
    *(short *)(param_3 + 1) = (short)unaff_r7;
  }
  goto LAB_0ca47ed4;
LAB_0ca47c6c:
  if (bVar25 || bVar23 != bVar26) {
    if (!bVar27) {
      if (!bVar25 && bVar23 == bVar26) {
        *(ushort *)(param_2 + 0x20) = (ushort)param_1;
        uVar4 = SUB42(unaff_r7,0);
        *(undefined2 *)(param_3 + 1) = uVar4;
        bVar27 = (code *)0x167ffff < in_r12;
        bVar26 = SBORROW4((int)in_r12,0x1680000);
        bVar23 = (int)(in_r12 + -0x1680000) < 0;
        bVar25 = in_r12 == (code *)0x1680000;
        if (bVar25) {
          cVar1 = unaff_r7[0x1f];
          *(undefined2 *)(param_3 + 1) = uVar4;
          if ((byte)cVar1 == 0x168) {
            *(ushort *)(param_2 + 0x20) = (ushort)param_1;
            *(undefined2 *)(param_3 + 1) = uVar4;
            *(short *)(param_3 + 1) = (short)((uint)unaff_r5 >> 10);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto LAB_0ca47b58;
      }
      if (bVar27) {
LAB_0ca47cbc:
        *(ushort *)(param_2 + 0x20) = (ushort)param_4;
        *(short *)(param_3 + 1) = (short)unaff_r7;
        if (bVar25 || bVar23 != bVar26) {
          uVar4 = SUB42(unaff_r7 + 4,0);
          puVar16 = param_1;
          if (!bVar25 && bVar23 == bVar26) {
            *(undefined2 *)(param_3 + 1) = uVar4;
            puVar16 = param_1 + -0xb5;
            *param_1 = unaff_r7 + 4;
            param_1[1] = in_pc;
          }
          *(ushort *)(param_2 + 0x20) = (ushort)puVar16;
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
      if (!bVar25 && bVar23 == bVar26) {
        if (!bVar25) {
          halt_baddata();
        }
        uVar11 = (uint)(byte)unaff_r7[0x1f];
        coprocessor_loadlong(0xf,in_cr7,uVar11 + 0x2d0);
        uVar7 = (ushort)param_1;
        *(ushort *)(param_2 + 0x20) = uVar7;
        *(short *)(param_3 + 1) = (short)unaff_r7;
        coprocessor_storelong(0xf,in_cr7,uVar11 + 0x2d0);
        if (bVar25) {
          cVar1 = unaff_r7[0x1f];
          coprocessor_moveto(0xf,0,5,unaff_r7,in_cr8,in_cr4);
          *(ushort *)param_2 = uVar7;
          *(short *)(param_3 + 1) = (short)unaff_r7;
          coprocessor_moveto(0xf,0,5,unaff_r7,in_cr12,in_cr4);
          if (bVar25) {
            uVar22 = coprocessor_movefromRt(0xf,5,5,in_cr4,in_cr4);
            *(ushort *)(param_2 + 0x20) = uVar7;
            *(short *)(param_3 + 1) = (short)uVar22;
            unaff_r7 = (code *)coprocessor_movefromRt(0xf,5,5,in_cr8,in_cr4);
            uVar4 = SUB42(unaff_r7,0);
            *(undefined2 *)(param_3 + 1) = uVar4;
            *(ushort *)(param_2 + 0x20) = (ushort)((int)param_3 << 6);
            *(undefined2 *)(param_3 + 1) = uVar4;
            *(undefined2 *)(param_3 + 1) = uVar4;
            cVar1 = unaff_r6[0x1e];
            *(undefined2 *)(param_3 + 1) = uVar4;
            *(undefined2 *)(param_3 + 1) = uVar4;
            uVar11 = ((uint)(byte)cVar1 << 0xe) >> 7;
            cVar1 = unaff_r6[0x1e];
            param_4 = (ushort *)((int)(uint)(byte)cVar1 >> 2);
            *(undefined2 *)(param_3 + 1) = uVar4;
            unaff_r5 = (undefined4 *)(uint)(byte)unaff_r6[0x1e];
            if ((uint)param_2 >> 0xb != 0) goto LAB_0ca479b8;
            *(ushort *)(param_2 + 0x20) = (ushort)param_4;
            *(undefined2 *)(param_3 + 1) = uVar4;
            *(ushort *)(param_2 + 0x20) = (ushort)uVar11;
            *(undefined2 *)(param_3 + 1) = uVar4;
            if ((uint)param_2 >> 0x1e == 0) {
              puVar17 = (undefined1 *)((uint)(byte)unaff_r6[0x1e] * 0x400000);
              *(undefined2 *)(param_3 + 1) = uVar4;
              uVar11 = (uint)param_3 >> 0x1d;
              pcVar8 = param_2;
              pcVar19 = unaff_r7;
              if (uVar11 != 0) goto LAB_0ca47efc;
              bVar2 = puVar17[0x1e];
              *(ushort *)param_2 = (ushort)((int)(uint)(byte)cVar1 >> 5);
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (ushort)((int)(uint)bVar2 >> 3);
              *(undefined2 *)(param_3 + 1) = uVar4;
              puVar17 = (undefined1 *)((uint)(byte)puVar17[0x1e] * 0x400000);
              *(undefined2 *)(param_3 + 1) = uVar4;
              uVar11 = (int)unaff_r7 >> 0x1f;
              if ((int)unaff_r7 < 0) goto LAB_0ca47ef4;
              *(ushort *)(param_2 + 0x20) = (ushort)param_4;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (ushort)((int)unaff_r7 >> 0x1f);
              *(undefined2 *)(param_3 + 1) = uVar4;
              bVar2 = puVar17[0x1e];
              iVar10 = (uint)bVar2 * 0x40;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (short)param_3 + (ushort)bVar2;
              *(undefined2 *)(param_3 + 1) = uVar4;
              uVar11 = (uint)*(byte *)(iVar10 + 0x1e);
              param_4 = (ushort *)(uVar11 + (int)param_3);
              *(undefined2 *)(param_3 + 1) = uVar4;
              uVar11 = uVar11 - (int)param_2;
              bVar2 = *(byte *)(iVar10 + 0x1e);
              *(undefined2 *)(param_3 + 1) = uVar4;
              pcVar14 = unaff_r7 + 2;
              if (pcVar14 != (code *)0x0) goto LAB_0ca47ee4;
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(undefined2 *)(param_3 + 1) = uVar4;
              param_4 = (ushort *)((uint)*(byte *)((uint)bVar2 * 0x4000 + 0x1e) << 2);
              *(undefined2 *)(param_3 + 1) = uVar4;
              *(ushort *)(param_2 + 0x20) = (short)param_3 - 5;
              *(undefined2 *)(param_3 + 1) = uVar4;
              uVar11 = 0x1c;
            }
            goto LAB_0ca47ed4;
          }
        }
        else {
          *(code **)(uVar11 + 0x5a0) = unaff_r7;
          *(code **)(uVar11 + 0x5a4) = in_pc;
          if (!bVar25) {
            halt_baddata();
          }
          cVar1 = unaff_r7[0x1f];
        }
        *(code **)((byte)cVar1 + 0x2d0) = unaff_r7;
        *(code **)((byte)cVar1 + 0x2d4) = in_pc;
        goto LAB_0ca47d00;
      }
      while( true ) {
        puVar16 = unaff_r5;
        if (bVar27) goto LAB_0ca476c0;
LAB_0ca47c84:
        if (!bVar25 && bVar23 == bVar26) break;
        if (bVar27) goto LAB_0ca47b58;
LAB_0ca47c8c:
        if (bVar25 || bVar23 != bVar26) goto LAB_0ca47c90;
      }
      goto LAB_0ca47c30;
    }
  }
  else {
LAB_0ca47c90:
    uVar7 = (ushort)param_1;
    *(ushort *)param_2 = uVar7;
    uVar4 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (bVar25 || bVar23 != bVar26) {
      *(ushort *)(param_2 + 0x20) = uVar7;
      *(undefined2 *)(param_3 + 1) = uVar4;
      goto LAB_0ca47cc4;
    }
    *(ushort *)(param_2 + 0x20) = uVar7;
    *(undefined2 *)(param_3 + 1) = uVar4;
LAB_0ca47c9c:
    if (bVar25 || bVar23 != bVar26) {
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
    *(ushort *)(param_2 + 0x20) = (ushort)param_4;
    *(undefined2 *)(param_3 + 1) = 0;
    bVar2 = (byte)param_4[9];
    *(undefined2 *)(param_3 + 1) = 0;
    *(ushort *)(param_3 + 0xe) = (ushort)bVar2;
    cVar1 = unaff_r6[0x1e];
    *(ushort *)param_2 = (ushort)bVar2;
    *(undefined2 *)(param_3 + 1) = 0;
    uVar7 = (ushort)bVar2;
    *(ushort *)((byte)cVar1 + 0x38) = uVar7;
    *(ushort *)(param_2 + 0x20) = uVar7;
    *(undefined2 *)(param_3 + 1) = 0;
    *(ushort *)(unaff_r6 + 0x38) = uVar7;
    piVar20 = *(int **)((int)unaff_r5 * 0x4000000 + 8);
    *(ushort *)(bVar2 + 0x3c) = uVar7;
    iVar10 = *piVar20;
    iVar21 = piVar20[3];
    *(ushort *)(*(byte *)(iVar21 + 0x1f) + 0x3e) = (ushort)bVar2;
    *(ushort *)(param_2 + 0x20) = (ushort)bVar2;
    *(short *)(iVar10 + 4) = (short)iVar21;
    uVar7 = *param_4;
    *(ushort *)(param_2 + 0x20) = (ushort)param_4;
    *(short *)(iVar10 + 4) = (short)iVar21;
    iVar18 = *(int *)(iVar21 + 4);
    piVar20 = *(int **)(iVar21 + 8);
    *(ushort *)param_2 = uVar7;
    uVar4 = SUB42(piVar20,0);
    *(undefined2 *)(iVar10 + 4) = uVar4;
    *(undefined2 *)(iVar10 + 4) = uVar4;
    uVar7 = *(ushort *)(piVar20 + 2);
    *(undefined2 *)(iVar10 + 4) = uVar4;
    *(code **)((int)register0x00000054 + 0x140) = param_2;
    *(undefined2 *)(iVar10 + 4) = uVar4;
    *(int *)((int)register0x00000054 + 0x180) = iVar10;
    iVar10 = *piVar20;
    iVar21 = piVar20[3];
    bVar2 = *(byte *)(iVar21 + 0x1f);
    *(int *)((int)register0x00000054 + 0x300) = iVar10;
    *(short *)(iVar10 + 4) = (short)iVar21;
    *(uint *)((int)register0x00000054 + 0x60) = (uint)bVar2;
    param_3 = *(undefined4 **)(iVar21 + 8);
    *(uint *)((int)register0x00000054 + 0x260) = (uint)*(byte *)((int)param_3 + 0x1f);
    bVar2 = *(byte *)(iVar18 + 0x1e);
    uVar4 = SUB42(param_3,0);
    *(undefined2 *)(iVar10 + 4) = uVar4;
    *(uint *)((int)register0x00000054 + 0x60) = (uint)bVar2;
    bVar3 = *(byte *)(iVar18 + 0x1e);
    *(ushort *)(param_2 + 0x20) = uVar7;
    *(undefined2 *)(iVar10 + 4) = uVar4;
    *(uint *)((int)register0x00000054 + 0x1a0) = (uint)bVar3;
    *(undefined2 *)(iVar10 + 4) = uVar4;
    *(ushort *)(param_2 + 0x20) = (ushort)bVar2 << 2;
    *(undefined2 *)(iVar10 + 4) = uVar4;
    param_3 = (undefined4 *)*param_3;
    unaff_r7 = (code *)0xae;
    *(undefined2 *)(param_3 + 1) = 0xae;
    *(undefined2 *)(param_3 + 1) = 0xae;
  }
  *(short *)(param_3 + 1) = (short)*(undefined4 *)unaff_r7;
  iVar10 = **(int **)((int)register0x00000054 + 0x210);
  iVar18 = (*(int **)((int)register0x00000054 + 0x210))[4];
  uVar22 = *(undefined4 *)((int)register0x00000054 + 0x3a0);
  bVar2 = *(byte *)(iVar18 + 0x1e);
  *(short *)(iVar10 + 4) = (short)uVar22;
  *(ushort *)(param_2 + 0x20) = (ushort)bVar2 << 10;
  *(short *)(iVar10 + 4) = (short)uVar22;
  iVar18 = (uint)*(byte *)(iVar18 + 0x1e) * 4;
  *(short *)(iVar10 + 4) = (short)iVar18;
  bVar2 = *(byte *)(*(int *)(iVar18 + 8) + 0x1e);
  *(undefined2 *)(iVar10 + 4) = 0;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca483c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  _UNK_0ca483c0 = SUB42((undefined1 *)((int)register0x00000054 + 0x390),0);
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


