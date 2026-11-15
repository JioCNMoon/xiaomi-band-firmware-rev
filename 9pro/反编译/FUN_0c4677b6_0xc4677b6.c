//  @ 0xc4677b6  (thumb)

/* WARNING: Instruction at (ram,0x0c3ffe60) overlaps instruction at (ram,0x0c3ffe5e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c53f1ac) */
/* WARNING: Removing unreachable block (ram,0x0c53eb4c) */
/* WARNING: Removing unreachable block (ram,0x0c53f632) */
/* WARNING: Removing unreachable block (ram,0x0c53e882) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c4677b6(int param_1,uint param_2,int param_3,code *param_4)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  code cVar4;
  short sVar5;
  ushort uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  byte *pbVar10;
  code *pcVar11;
  uint extraout_r1;
  code *pcVar12;
  undefined2 *puVar13;
  undefined2 uVar14;
  int iVar15;
  uint *unaff_r4;
  code *pcVar16;
  int *piVar17;
  int *unaff_r5;
  uint *puVar18;
  uint uVar19;
  uint unaff_r6;
  uint *puVar20;
  code *pcVar21;
  ushort uVar22;
  undefined2 uVar23;
  undefined1 *unaff_r7;
  uint uVar24;
  uint uVar25;
  short *unaff_r8;
  short *psVar26;
  short *psVar27;
  int unaff_r9;
  byte *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar28;
  undefined4 *puVar29;
  uint uVar30;
  uint in_r12;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *puVar31;
  int iVar32;
  undefined4 uVar33;
  int in_pc;
  char cVar34;
  char in_CY;
  char cVar35;
  char cVar36;
  bool bVar37;
  undefined1 uVar38;
  bool bVar39;
  bool bVar40;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 in_cr15;
  float extraout_s14;
  undefined4 extraout_s15;
  undefined8 uVar41;
  
  if (in_CY == '\0') {
    param_2 = 0xf;
  }
  *(float *)(param_1 + 0x34) = (float)param_2 / 3.5;
  *(char *)(param_1 + 0x30) = (char)param_2;
  *(float *)(param_1 + 0x38) = (float)param_2 / 90.0;
  cVar36 = param_1 < 0;
  uVar38 = param_1 == 0;
  cVar34 = true;
  cVar35 = false;
                    /* WARNING: Could not recover jumptable at 0x0c3ffd5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)uVar38) {
    (*(code *)(param_1 - param_3))();
    return;
  }
  iVar32 = 0xc3ffd62;
  uVar41 = func_0x0c41b572();
  pbVar10 = (byte *)uVar41;
                    /* WARNING: Could not recover jumptable at 0x0c3ffd62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)cVar34 && !(bool)uVar38) {
    (*(code *)(iVar32 - (int)(pbVar10 + !(bool)cVar34)))();
    return;
  }
  if (!(bool)cVar34) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)cVar36) {
    return;
  }
  if ((bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)uVar38) {
    unaff_r4 = (uint *)(in_pc - (int)pbVar10 * unaff_r9);
  }
  if ((bool)cVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar34) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)cVar34) {
    *(int *)(pbVar10 + -4) = iVar32;
    *(BADSPACEBASE **)(pbVar10 + -8) = register0x00000054;
    *(undefined4 **)(pbVar10 + -0xc) = unaff_r11;
    *(byte **)(pbVar10 + -0x10) = unaff_r10;
    *(short **)(pbVar10 + -0x14) = unaff_r8;
    *(undefined1 **)(pbVar10 + -0x18) = unaff_r7;
    *(uint *)(pbVar10 + -0x1c) = unaff_r6;
    *(int *)(pbVar10 + -0x20) = (int)((ulonglong)uVar41 >> 0x20);
  }
  UNRECOVERED_JUMPTABLE = (code *)coprocessor_movefromRt(0,7,2,in_cr1,in_cr10);
  if ((bool)uVar38 || cVar36 != cVar35) {
    if ((bool)cVar35) {
      coprocessor_moveto(5,2,3,unaff_r6,in_cr9,in_cr4);
    }
    if ((bool)cVar34) {
      if ((bool)cVar34) {
        unaff_r6 = ((uint)pbVar10 >> 0x1c) + 0xf39419f6;
      }
      if ((bool)cVar35) {
        unaff_r7 = unaff_r7 + -0x170;
        *unaff_r7 = (char)unaff_r6;
        pbVar10 = pbVar10 + -0xf20;
        unaff_r6 = (uint)*pbVar10;
      }
      if ((bool)cVar34 == false) {
        unaff_r5[0x15] = unaff_r6;
      }
      SignedSaturate((int)unaff_r11 << 0x1b,0xd);
      SignedDoesSaturate((int)unaff_r11 << 0x1b,0xd);
      unaff_r4[0x15] = (uint)unaff_r7;
      iVar32 = (int)pbVar10 * (int)unaff_r4;
      pbVar10[9] = (byte)unaff_r5;
      *(int *)(pbVar10 + 0x54) = param_3;
      *(char *)((int)unaff_r5 + 0x11) = (char)pbVar10;
      *(byte **)(param_3 + 0x14) = pbVar10;
      *(undefined1 **)(iVar32 + 0x54) = unaff_r7;
      sVar5 = *(short *)(pbVar10 + (int)unaff_r7);
      iVar15 = (int)unaff_r7 * 0x40000;
      *(int *)(iVar32 + 0x54) = iVar32;
      *(int *)(iVar15 + 0x54) = iVar32;
      *(int *)(sVar5 + 0x54) = iVar32;
      iVar32 = *(int *)(param_3 + 0x14);
      *(int *)(iVar15 + 0x54) = iVar15;
      *(int **)(iVar32 + 0x34) = unaff_r5;
      *(int *)(iVar15 + 0x54) = param_3;
      cVar4 = UNRECOVERED_JUMPTABLE[0x2ab];
      unaff_r7[0x10] = (char)param_3;
      *(char *)((byte)cVar4 + 0x15) = (char)sVar5 * (char)param_3;
                    /* WARNING: Could not recover jumptable at 0x0c6be676. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_3 << 0x16);
      return;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c83b986();
  coprocessor_moveto(0,0,4,unaff_r8,in_cr7,in_cr4);
  pcVar12 = (code *)coprocessor_movefromRt(10,5,4,in_cr8,in_cr0);
  coprocessor_function(10,0xc,3,in_cr7,in_cr3,in_cr7);
  coprocessor_moveto(10,3,2,unaff_r5,in_cr7,in_cr0);
  coprocessor_function(10,0xb,4,in_cr7,in_cr1,in_cr7);
  uVar30 = in_r12;
  if ((bool)uVar38 || cVar36 != cVar35) {
    uVar30 = in_r12 - 0x40;
    coprocessor_storelong(10,in_cr15,in_r12);
  }
  if (!(bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar32 = func_0x0c83ba02();
  coprocessor_load(4,in_cr13,0xc3fffae);
  if ((bool)uVar38 || cVar36 != cVar35) {
    unaff_r4 = unaff_r4 + -0x284;
  }
  if (!(bool)cVar35) {
    software_interrupt(0x16f5b3);
  }
  coprocessor_function(2,0xb,3,in_cr13,in_cr0,in_cr2);
  coprocessor_movefromRt(10,3,0,in_cr7,in_cr0);
  *(float *)(iVar32 + 0x9c) = -extraout_s14;
  if ((bool)cVar36) {
    unaff_r7 = (undefined1 *)(uint)*(byte *)(iVar32 + (int)unaff_r11 * -0x100000);
  }
  uVar33 = 0xc3ffe6a;
  uVar41 = func_0x0c83ba32();
  pcVar11 = (code *)((ulonglong)uVar41 >> 0x20);
  puVar28 = (undefined4 *)uVar41;
  if (!(bool)uVar38 && cVar36 == cVar35) {
    if (!(bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar41 = func_0x0c83ba46();
    iVar15 = (int)((ulonglong)uVar41 >> 0x20);
    coprocessor_moveto(10,3,1,unaff_r5,in_cr6,in_cr2);
    coprocessor_moveto(10,7,1,unaff_r5,in_cr6,in_cr0);
    coprocessor_function(10,0xf,5,in_cr7,in_cr1,in_cr5);
    iVar32 = iVar15;
    if ((bool)uVar38 || cVar36 != cVar35) {
      iVar32 = iVar15 + -0x40;
      coprocessor_store(10,in_cr15,iVar15);
    }
    if (!(bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x0c83ba86((int)uVar41,iVar32);
    coprocessor_loadlong(4,in_cr13,0xc3fff42);
    coprocessor_function(10,0xf,1,in_cr5,in_cr4,in_cr1);
    coprocessor_function(10,0xf,1,in_cr5,in_cr1,in_cr5);
    if (cVar36 != cVar35) {
      software_interrupt(0x48fa10);
    }
    if (!(bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((bool)cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar33 = 0xc3ffede;
    func_0x0c83baa6();
    puVar31 = (undefined1 *)coprocessor_movefromRt(8,7,5,in_cr5,in_cr4);
                    /* WARNING (jumptable): Read-only address (ram,0x0c3ffeee) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c3ffef2) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c3ffef6) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c3ffefa) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c3ffefe) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c3fff02) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c3fff06) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffeee) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffef2) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffef6) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffefa) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffefe) is written */
                    /* WARNING: Read-only address (ram,0x0c3fff02) is written */
                    /* WARNING: Read-only address (ram,0x0c3fff06) is written */
    if ((bool)uVar38 || cVar36 != cVar35) {
      _UNK_0c3fff06 = &puRam0c3ffeee;
      puRam0c3ffeee = unaff_r4;
      iRam0c3ffef2 = unaff_r9;
      _UNK_0c3ffef6 = unaff_r11;
      _UNK_0c3ffefa = uVar30;
      _UNK_0c3ffefe = puVar31;
      _UNK_0c3fff02 = uVar33;
    }
    if ((bool)cVar35) {
      iVar32 = func_0x0c83baba();
      coprocessor_loadlong(8,in_cr13,0xc4001a2);
      if (cVar34 == '\0') {
        *(undefined4 *)(iVar32 + 0x2c) = extraout_s15;
      }
      return;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar7 = puVar28;
  if (cVar36 == cVar35) {
    puVar7 = puVar28 + 199;
    coprocessor_load(0xf,in_cr7,puVar28);
  }
  if (!(bool)uVar38 && cVar36 == cVar35) {
    puVar7 = (undefined4 *)((int)unaff_r8 - (int)unaff_r7 * (int)puVar7);
  }
  if (!(bool)uVar38) {
    unaff_r7 = (undefined1 *)(((int)unaff_r7 >> 0x1f) - ((int)unaff_r4 + (uint)!(bool)cVar34));
  }
  psVar27 = unaff_r8;
  if (!(bool)uVar38 && cVar36 == cVar35) {
    psVar27 = unaff_r8 + -0x7f;
    unaff_r7 = (undefined1 *)(int)*unaff_r8;
  }
  psVar26 = psVar27;
  if ((bool)cVar34 && !(bool)uVar38) {
    psVar26 = (short *)((int)psVar27 + -0xfc7);
    *(undefined1 **)psVar27 = unaff_r7;
  }
  if (!(bool)uVar38 && cVar36 == cVar35) {
    lVar2 = ZEXT48(puVar7) * ZEXT48(unaff_r7);
    cVar36 = lVar2 < 0;
    uVar38 = lVar2 == 0;
    psVar26 = (short *)lVar2;
    unaff_r6 = (uint)((ulonglong)lVar2 >> 0x20);
  }
  puVar28 = unaff_r11;
  if ((bool)cVar34 && !(bool)uVar38) {
    puVar28 = (undefined4 *)((int)unaff_r11 + -0xfc7);
    *unaff_r11 = unaff_r7;
  }
  if (!(bool)uVar38 && cVar36 == cVar35) {
    psVar26 = (short *)(ZEXT48(puVar7) * ZEXT48(unaff_r7) + CONCAT44(psVar26,psVar26) >> 0x20);
  }
  psVar27 = psVar26;
  if ((bool)cVar34 && !(bool)uVar38) {
    psVar27 = (short *)((int)psVar26 + -0xfc7);
    *(undefined1 **)psVar26 = unaff_r7;
  }
  lVar2 = CONCAT44(uVar33,psVar27);
  if (!(bool)uVar38 && cVar36 == cVar35) {
    lVar2 = (longlong)(int)puVar7 * (longlong)(int)unaff_r7 + CONCAT44(uVar33,psVar27);
  }
  uVar33 = (undefined4)((ulonglong)lVar2 >> 0x20);
  puVar8 = (undefined4 *)lVar2;
  puVar29 = puVar28;
  if ((bool)cVar34 && !(bool)uVar38) {
    puVar29 = (undefined4 *)((int)puVar28 + -0xfc7);
    *puVar28 = unaff_r7;
  }
  if (!(bool)uVar38 && cVar36 == cVar35) {
    puVar8 = (undefined4 *)*puVar7;
    *puVar7 = unaff_r7;
  }
  puVar28 = puVar8;
  if ((bool)cVar34 && !(bool)uVar38) {
    puVar28 = (undefined4 *)((int)puVar8 + -0xfc7);
    *puVar8 = unaff_r7;
  }
  if (!(bool)uVar38 && cVar36 == cVar35) {
    bVar1 = *unaff_r10;
    *unaff_r10 = (byte)unaff_r7;
    puVar28 = (undefined4 *)(uint)bVar1;
  }
  puVar8 = puVar7;
  if (cVar36 == cVar35) {
    puVar8 = puVar7 + 199;
    coprocessor_load(0xf,in_cr7,puVar7);
  }
  if ((bool)cVar34 == false) {
    *(short *)(pcVar12 + 4) = (short)unaff_r7;
  }
  *(code **)param_4 = pcVar12;
  *(code **)(param_4 + 4) = param_4;
  *(int **)(param_4 + 8) = unaff_r5;
  *(uint *)(param_4 + 0xc) = unaff_r6;
  *(undefined1 **)(param_4 + 0x10) = unaff_r7;
  uVar24 = (uint)*(byte *)((int)puVar8 + 0x1f);
  *unaff_r4 = (uint)pcVar12;
  unaff_r4[1] = uVar24;
  *unaff_r5 = (int)(uint)*(byte *)(((int)uVar24 >> 2) + 0x1f) >> 2;
  puVar18 = (uint *)(unaff_r5 + 1);
  bVar1 = *(byte *)(((int)uVar24 >> 2) + 0x1f);
  puVar9 = (uint *)((int)uVar24 >> 5);
  *puVar18 = (uint)param_4;
  unaff_r5[2] = (int)puVar18;
  unaff_r5[3] = (uint)bVar1;
  puVar20 = (uint *)(uint)*(byte *)(*(byte *)((int)puVar9 + 0x1f) + 0x1f);
  *puVar20 = (uint)pcVar11;
  puVar20[1] = (uint)pcVar12;
  puVar20[2] = (uint)param_4;
  puVar20[3] = (uint)puVar18;
  bVar1 = *(byte *)((int)puVar9 + 0x1f);
  *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
  *(code **)(uint)bVar1 = pcVar12;
  bVar1 = *(byte *)((int)puVar9 + 0x1f);
  puVar20 = (uint *)(uint)bVar1;
  *(short *)(pcVar11 + 0x20) = (short)puVar9;
  *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
  *puVar20 = (uint)pcVar12;
  puVar20[1] = (uint)(UNRECOVERED_JUMPTABLE + 0x2c0);
  puVar20[2] = (uint)puVar18;
  puVar20 = (uint *)(uint)*(byte *)((int)puVar9 + 0x1f);
  uVar24 = (int)puVar18 * 0x40;
  *(ushort *)(pcVar12 + 4) = (ushort)*(byte *)((int)puVar9 + 0x1f);
  *puVar20 = (uint)pcVar11;
  puVar20[1] = (uint)pcVar12;
  puVar20[2] = (uint)puVar18;
  puVar20[3] = (uint)puVar20;
  puVar20 = (uint *)(uint)*(byte *)((int)puVar9 + 0x1f);
code_r0x0c53e734:
  *(short *)(pcVar12 + 4) = (short)puVar20;
  *puVar20 = (uint)pcVar12;
  puVar20[1] = (uint)param_4;
  puVar20[2] = (uint)(UNRECOVERED_JUMPTABLE + 0x2c0);
  puVar20[3] = (uint)puVar18;
  puVar20[4] = uVar24;
  puVar20[5] = (uint)puVar20;
  bVar1 = *(byte *)((int)puVar9 + 0x1f);
  *(short *)(pcVar11 + 0x20) = (short)puVar9;
  *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
  pcVar11 = (code *)*puVar9;
  bVar1 = *(byte *)((int)puVar9 + 0x23);
  *(short *)(pcVar11 + 0x20) = (short)param_4;
  *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)((int)puVar9 + 0x2b);
  *(short *)(pcVar11 + 0x20) = (short)puVar9 + 0xc;
  *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
  uVar24 = ((int)pcVar12 >> 2) + 4;
  uVar22 = (ushort)*(byte *)(((int)pcVar12 >> 2) + 0x23);
code_r0x0c53e75c:
  *(short *)(pcVar11 + 0x20) = (short)uVar24;
  *(ushort *)(pcVar12 + 4) = uVar22;
  puVar9 = (uint *)(uVar24 + 8);
code_r0x0c53e768:
  pcVar11 = (code *)*puVar9;
  param_4 = (code *)puVar9[1];
  uVar24 = (uint)*(byte *)((int)puVar9 + 0x2f);
code_r0x0c53e76c:
  *(short *)(pcVar11 + 0x20) = (short)param_4;
  *(short *)(pcVar12 + 4) = (short)uVar24;
  puVar18 = *(uint **)(pcVar11 + 8);
  pcVar11 = pcVar11 + 0xc;
code_r0x0c53e774:
  iVar32 = *(int *)pcVar11;
  iVar15 = *(int *)(pcVar11 + 0xc);
  bVar1 = *(byte *)(((int)pcVar11 >> 2) + 0x1f);
  *(short *)(*(int *)(pcVar11 + 8) + 0x20) = (short)iVar15;
  *(ushort *)(iVar32 + 4) = (ushort)bVar1;
  *(short *)(iVar32 + 4) = (short)((int)puVar18 << 10);
  *(undefined2 *)(iVar32 + 4) = 0;
  *(ushort *)(iVar32 + 0x10) = (ushort)*(byte *)(((int)pcVar11 >> 2) + 0x1f);
  puVar9 = *(uint **)(iVar15 + 8);
  pcVar11 = (code *)*puVar9;
  puVar9 = (uint *)((int)puVar9[2] >> 1);
  pcVar12 = (code *)*puVar9;
  puVar7 = (undefined4 *)puVar9[2];
  bVar1 = *(byte *)((*(int *)(iVar32 + 4) >> 1) + 0x1f);
  *(short *)(pcVar11 + 0x20) = (short)puVar9[1];
  *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
  param_4 = (code *)*puVar7;
  uVar24 = puVar7[2];
  bVar40 = (uVar24 & 1) != 0;
  uVar24 = (int)uVar24 >> 1;
code_r0x0c53e7c0:
  bVar1 = *(byte *)(uVar24 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0c3ffeee) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffef2) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffef6) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffefa) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffefe) is written */
                    /* WARNING: Read-only address (ram,0x0c3fff02) is written */
                    /* WARNING: Read-only address (ram,0x0c3fff06) is written */
  pcVar21 = (code *)0xaf;
  bVar39 = false;
  *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
  iVar32 = *(int *)(uint)bVar1;
  bVar1 = *(byte *)(uVar24 + 0x1f);
  puVar9 = (uint *)(uint)bVar1;
  *(short *)(pcVar11 + 0x20) = (short)param_4;
  *(ushort *)(iVar32 + 4) = (ushort)bVar1;
  pcVar11 = (code *)*puVar9;
  pcVar12 = (code *)puVar9[1];
  param_4 = (code *)puVar9[2];
  puVar18 = (uint *)puVar9[4];
  bVar1 = *(byte *)(uVar24 + 0x1f);
  do {
    uVar25 = (uint)bVar1;
    pcVar16 = UNRECOVERED_JUMPTABLE + 0x2c0;
    *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
    puVar9 = puVar18;
    if (bVar39) goto code_r0x0c53e858;
    bVar1 = *(byte *)(uVar24 + 0x1f);
code_r0x0c53e7dc:
    pcVar21 = UNRECOVERED_JUMPTABLE + 0x2c0;
    *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
    bVar3 = bRam0000001f;
  } while (bVar39);
  uVar22 = (ushort)*(byte *)(uVar24 + 0x1f);
  if ((int)pcVar12 >> 1 == 0) {
    bVar40 = (int)param_4 >> 1 != 0;
    if (bVar40) {
code_r0x0c53e884:
      uVar24 = 0;
      software_interrupt(0x80);
code_r0x0c53e890:
      software_interrupt(0xf0);
      bVar1 = *(byte *)(uVar24 + 0x1f);
      *(short *)(pcVar11 + 0x20) = (short)param_4;
      *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(short *)(pcVar11 + 0x20) = (short)param_4;
    if (((uint)param_4 & 1) == 0) {
      *(ushort *)(pcVar12 + 4) = (ushort)bVar3;
    }
    if (bVar40) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Read-only address (ram,0x0c3ffeee) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffef2) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffef6) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffefa) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffefe) is written */
                    /* WARNING: Read-only address (ram,0x0c3fff02) is written */
                    /* WARNING: Read-only address (ram,0x0c3fff06) is written */
      halt_baddata();
    }
    bVar1 = *(byte *)(bRam0000001f + 0x1f);
    if (((uint)param_4 & 1) != 0) goto code_r0x0c53e884;
    pcVar16 = (code *)((int)puVar18 << 0xe);
    *(ushort *)(pcVar12 + 4) = (ushort)bRam0000001f;
    puVar9 = (uint *)0x0;
    if (((uint)puVar18 & 0x40000) != 0) goto code_r0x0c53e768;
    bVar40 = ((uint)puVar18 & 0x4000) != 0;
    param_4 = (code *)((int)puVar18 << 0x12);
    bVar37 = (int)param_4 < 0;
    *(ushort *)(pcVar12 + 4) = (ushort)bRam0000001f;
    uVar24 = 0;
    pcVar21 = param_4;
    if (!bVar40) goto code_r0x0c53e848;
    if (((uint)pcVar11 & 1) == 0) {
      uVar22 = (ushort)bRam0000001f;
      *(ushort *)(pcVar12 + 4) = uVar22;
      *(ushort *)(pcVar12 + 4) = uVar22;
      halt_baddata();
    }
    puVar20 = (uint *)(uint)bRam0000001f;
    uVar24 = (uint)*(byte *)((int)puVar20 + 0x1f);
    puVar9 = (uint *)0x0;
    if (((uint)pcVar12 & 1) == 0) goto code_r0x0c53e734;
    uVar22 = (ushort)bRam0000001f;
    uVar24 = 0;
  }
  while( true ) {
    bVar40 = (int)puVar18 << 0x16 < 0;
    *(ushort *)(pcVar12 + 4) = uVar22;
    if (bVar40) goto code_r0x0c53e890;
    uVar22 = (ushort)*(byte *)(uVar24 + 0x1f);
    *(short *)(pcVar11 + 0x20) = (short)param_4;
    *(ushort *)(pcVar12 + 4) = uVar22;
    if (bVar40) goto code_r0x0c53e75c;
    bVar1 = *(byte *)(uVar24 + 0x1f);
    *(short *)(pcVar11 + 0x20) = (short)uVar24;
    *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
    if (bVar40) goto code_r0x0c53e774;
    bVar40 = false;
    pcVar16 = (code *)0x0;
    bVar37 = false;
    bVar1 = *(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
    pcVar21 = pcVar16;
code_r0x0c53e848:
    bVar39 = pcVar21 == (code *)0x0;
    pcVar21 = (code *)(uint)bVar1;
    if (bVar37) goto code_r0x0c53e7c0;
    bVar1 = *(byte *)(uVar24 + 0x1f);
    *(short *)(pcVar11 + 0x20) = (short)uVar24;
    *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
    if (bVar37) goto code_r0x0c53e7dc;
    bVar40 = ((uint)puVar18 >> 1 & 1) != 0;
    uVar25 = (uint)puVar18 >> 2;
    bVar39 = uVar25 == 0;
    *(short *)(pcVar12 + 4) = (short)uVar25;
    puVar9 = puVar18;
code_r0x0c53e858:
    if (!bVar40 || bVar39) {
      if (!bVar40) {
        uVar24 = (int)pcVar21 >> 0x20;
      }
      if (!bVar40) {
        *(short *)(pcVar11 + 0x20) = (short)uVar24;
      }
      *(short *)(pcVar12 + 4) = (short)uVar25;
      pcVar12 = (code *)(uVar25 >> 0x10);
      bVar1 = *(byte *)(*(byte *)((byte)pcVar11[0x1f] + 0x1f) + 0x1f);
      uVar24 = (int)puVar9 << 10;
      *(short *)(pcVar12 + 4) = (short)uVar24;
      pcVar11 = (code *)(uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 
                                                  0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f);
      goto code_r0x0c53f02c;
    }
    bVar1 = *(byte *)(uVar24 + 0x1f);
    puVar18 = (uint *)((int)puVar9 * 0x400);
    *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
    if ((int)puVar18 < 0 != (bool)cVar35) break;
    uVar22 = (ushort)*(byte *)(uVar24 + 0x1f);
    uVar24 = (int)puVar18 >> 0x20;
    if ((int)uVar24 < 0 != (bool)cVar35) goto code_r0x0c53e94c;
    uVar22 = (ushort)*(byte *)(uVar24 + 0x1f);
    if ((int)uVar24 < 0 == (bool)cVar35) {
      do {
      } while (cVar35 != '\0');
      *(undefined2 *)(pcVar12 + 4) = 0;
      *(undefined2 *)(puVar18 + 0xc) = 0;
      *(undefined2 *)(bRam0000001f + 0x32) = 0;
      *(undefined2 *)(puVar18 + 0xd) = 0;
      *(ushort *)(pcVar12 + 4) = (ushort)*(byte *)(((int)puVar18 >> 7) + 0x1f);
      bVar1 = *(byte *)(*(byte *)(*(ushort *)((int)puVar18 + 0x36) + 0x1f) + 0x1f);
      *(code **)(UNRECOVERED_JUMPTABLE + 0x80) = pcVar11;
      iVar32 = (int)(uint)bVar1 >> 7;
      *(code **)(UNRECOVERED_JUMPTABLE + 0x300) = pcVar11;
      *(ushort *)(pcVar12 + 4) = (ushort)*(byte *)(iVar32 + 0x1f);
      *(code **)(UNRECOVERED_JUMPTABLE + 0x220) = pcVar12;
      *(ushort *)(pcVar12 + 4) = (ushort)*(byte *)(iVar32 + 0x1f);
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x100) = 0;
      *(int *)(UNRECOVERED_JUMPTABLE + 800) = ((int)puVar9 << 0x18) >> 7;
      *(uint *)(UNRECOVERED_JUMPTABLE + 0x270) = (uint)*(byte *)(*(byte *)(iVar32 + 0x1f) + 0x1f);
      *(short *)(pcVar12 + 4) = (short)((uint)puVar9 & 0x3fffff);
      *(uint *)(UNRECOVERED_JUMPTABLE + 0x3e0) = (uint)puVar9 & 0x3fffff;
      *(ushort *)(pcVar12 + 4) = (ushort)*(byte *)(((int)puVar18 >> 7) + 0x1f);
      iVar32 = (int)((uint)puVar9 & 0x3fffff) >> 0xe;
      if (((int)((uint)puVar9 & 0x3fffff) >> 0xd & 1U) == 0) {
        puVar18 = (uint *)((int)puVar18 >> 10);
      }
      *(ushort *)(pcVar12 + 4) = (ushort)*(byte *)(iVar32 + 0x1f);
      *(ushort *)(pcVar12 + 4) = (ushort)*(byte *)(iVar32 + 0x1f);
      *(ushort *)(pcVar12 + 4) = (ushort)bRam0c53e573;
      *(ushort *)(pcVar12 + 4) = (ushort)bRam0c53e77b;
      *(ushort *)(pcVar12 + 4) = (ushort)bRam0c53e77b;
      *(ushort *)(pcVar12 + 4) = (ushort)bRam0c53e77b;
      *(ushort *)(pcVar12 + 4) = (ushort)bRam0c53e77b;
      *(ushort *)(pcVar12 + 4) = (ushort)bRam0c53e77b;
      *(ushort *)(pcVar12 + 4) = (ushort)bRam0c53e77b;
      uRam0c53e724 = (short)(UNRECOVERED_JUMPTABLE + 0x70);
      *(ushort *)(pcVar12 + 4) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x8f];
      *(short *)(UNRECOVERED_JUMPTABLE + 0x270) = (short)((int)puVar18 << 10);
      *(ushort *)(pcVar12 + 4) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x8f];
      *(short *)(UNRECOVERED_JUMPTABLE + 0x2d0) = (short)(UNRECOVERED_JUMPTABLE + 0x70);
      *(ushort *)(pcVar12 + 4) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x8f];
      iVar32 = (int)pcVar12 >> 6;
      *(ushort *)(pcVar12 + 4) = (ushort)*(byte *)(iVar32 + 0x1f);
      *(ushort *)(UNRECOVERED_JUMPTABLE + 0xb4) = (ushort)*(byte *)(iVar32 + 0x1f);
      bVar1 = *(byte *)(iVar32 + 0x1f);
      *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x3b0) = 0;
      *(ushort *)(UNRECOVERED_JUMPTABLE + 0x214) = (ushort)bVar1;
      pcVar12 = UNRECOVERED_JUMPTABLE + 0x3f0;
      bVar1 = *(byte *)(iVar32 + 0x1f);
      *(short *)(UNRECOVERED_JUMPTABLE + 0x3b0) = (short)iVar32;
      *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar1;
      bVar1 = *(byte *)(iVar32 + 0x1f);
      *(short *)(UNRECOVERED_JUMPTABLE + 0x3b0) = (short)(UNRECOVERED_JUMPTABLE + 0xe0);
      *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar1;
      bVar1 = *(byte *)(iVar32 + 0x1f);
      *(short *)(UNRECOVERED_JUMPTABLE + 0x3b0) = (short)iVar32;
      *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar1;
      bVar1 = bRam0018a7ee;
      *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x3b0) = 0xa7cf;
      *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar1;
      bVar1 = *(byte *)(bRam0018a7ee + 0x1f);
      pcVar11 = UNRECOVERED_JUMPTABLE + 0x3e0;
      *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bRam0018a7ee;
      uVar22 = (ushort)bRam0018a7ee;
      *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = uVar22;
      bVar3 = bRam0018a7ee;
      if (UNRECOVERED_JUMPTABLE != (code *)0xfffffe50) {
        *(short *)(UNRECOVERED_JUMPTABLE + 0x3b0) = (short)pcVar11;
        *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar3;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x114) = 0x53e7bc00;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x118) = pcVar12;
        *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bRam0018a7ee;
        *(uint *)(UNRECOVERED_JUMPTABLE + -0x11c) = (uint)bVar1;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x120) = 0x53e7bc00;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x124) = UNRECOVERED_JUMPTABLE + 0x1a8;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x128) = pcVar12;
        *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bRam0018a7ee;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + -300) = uVar33;
        *(uint *)(UNRECOVERED_JUMPTABLE + -0x130) = (uint)bVar1;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x134) = pcVar12;
        uVar30 = (uint)bRam0018a7ee;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x138) = uVar33;
        *(uint *)(UNRECOVERED_JUMPTABLE + -0x13c) = uVar30;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x140) = pcVar12;
        bVar1 = bRam0018a7ee;
        uVar30 = (uint)bRam0018a7ee;
        *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x3b0) = 0xa7cf;
        *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar1;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x144) = uVar33;
        *(uint *)(UNRECOVERED_JUMPTABLE + -0x148) = uVar30;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x14c) = pcVar11;
        uVar24 = (uint)bRam0018a7ee;
        uVar30 = (uint)*(byte *)(uVar24 + 0x1f);
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x150) = uVar33;
        *(uint *)(UNRECOVERED_JUMPTABLE + -0x154) = uVar24;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x158) = 0x53e7bc00;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x15c) = 0xc53e;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x160) = pcVar11;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x164) = pcVar12;
        bVar1 = bRam0000c55d;
        uVar24 = (uint)bRam0000c55d;
        *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x3b0) = 0xc53e;
        *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar1;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x168) = uVar33;
        *(uint *)(UNRECOVERED_JUMPTABLE + -0x16c) = uVar24;
        *(uint *)(UNRECOVERED_JUMPTABLE + -0x170) = uVar30;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x174) = pcVar11;
        bVar1 = bRam0000c55d;
        uVar24 = (uint)bRam0000c55d;
        *(short *)(UNRECOVERED_JUMPTABLE + 0x3b0) = (short)pcVar11;
        *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar1;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x178) = uVar33;
        *(uint *)(UNRECOVERED_JUMPTABLE + -0x17c) = uVar24;
        *(uint *)(UNRECOVERED_JUMPTABLE + -0x180) = uVar30;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x184) = 0x53e7bc00;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x188) = pcVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uRam00000244 = uVar22;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar23 = SUB42(param_4,0);
  *(undefined2 *)(pcVar11 + 0x20) = uVar23;
  *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
  *(undefined2 *)(pcVar11 + 0x20) = uVar23;
  *(ushort *)(pcVar12 + 4) = (ushort)bVar1;
  uVar22 = (short)puVar18 - (short)pcVar12;
  *(ushort *)(pcVar12 + 4) = uVar22;
  *(undefined2 *)(pcVar11 + 0x20) = uVar23;
  *(ushort *)(pcVar12 + 4) = uVar22;
  *(ushort *)(pcVar11 + 0x20) = (ushort)(byte)pcVar11[0x1f];
  *(ushort *)(pcVar12 + 4) = uVar22;
  *(ushort *)(pcVar12 + 4) = uVar22;
  *(undefined2 *)(pcVar11 + 0x20) = 0;
  *(ushort *)(pcVar12 + 4) = uVar22;
  *(ushort *)(pcVar12 + 4) = uVar22;
  pcVar16 = (code *)((int)puVar9 << 0x18);
  *(ushort *)(pcVar12 + 4) = uVar22;
  uVar24 = (uint)pcVar12 >> 0x1c;
code_r0x0c53e94c:
  if (uVar24 == 0) {
    uVar22 = 0;
  }
  *(ushort *)(pcVar12 + 4) = uVar22;
  *(undefined2 *)(pcVar12 + 4) = 0;
  iVar32 = (int)pcVar16 - (int)pcVar12;
  *(ushort *)(pcVar11 + 0x20) = (ushort)(byte)pcVar11[0x1f];
  *(undefined2 *)(pcVar12 + 4) = 0;
  *(undefined2 *)(pcVar12 + 4) = 0;
  *(undefined2 *)(pcVar11 + 0x20) = 0;
  *(undefined2 *)(pcVar12 + 4) = 0;
  *(ushort *)(pcVar11 + 0x20) = (ushort)(byte)pcVar11[0x1f];
  *(undefined2 *)((int)puVar18 + (4 - iVar32)) = 0;
  *(ushort *)(pcVar11 + 0x20) = (ushort)(byte)pcVar11[0x1f];
  *(undefined2 *)((int)puVar18 + (4 - iVar32)) = 0;
  *(undefined2 *)((int)puVar18 + (4 - iVar32)) = 0;
  *(undefined2 *)(pcVar11 + 0x20) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(ushort *)(pcVar11 + 0x20) = (ushort)(byte)pcVar11[0x1f];
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 0x20) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(ushort *)(pcVar11 + 0x20) = (ushort)(byte)pcVar11[0x1f];
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 0x20) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(ushort *)(pcVar11 + 0x20) = (ushort)(byte)pcVar11[0x1f];
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  uRam00000030 = (ushort)bRam0000002f;
  *(undefined2 *)(pcVar11 + 7) = 0;
  uRam0000007e = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0xf8;
  *(undefined2 *)(pcVar11 + 7) = 0xf8;
  *(undefined2 *)(pcVar11 + 7) = 0xf8;
  *(undefined2 *)(pcVar11 + 7) = 0xf8;
  *(undefined2 *)(pcVar11 + 7) = 0xf8;
  uVar23 = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  *(undefined2 *)(pcVar11 + 7) = 0;
  bVar1 = bRam0000001f;
  *(undefined2 *)(pcVar11 + 7) = 0;
  if (bVar1 < 0xa4) {
    uVar23 = 0x50;
  }
  *(undefined2 *)(pcVar11 + 7) = uVar23;
  uRam000000cc = (ushort)bRam000000cb;
  *(undefined2 *)(pcVar11 + 7) = uVar23;
  *(undefined2 *)(pcVar11 + 7) = uVar23;
  *(undefined2 *)(pcVar11 + 7) = uVar23;
  uRam0000013c = (ushort)bRam0000013b;
  *(undefined2 *)(pcVar11 + 7) = uVar23;
  *(undefined2 *)(pcVar11 + 7) = uVar23;
  *(undefined2 *)(pcVar11 + 0x4f) = uVar23;
  *(undefined2 *)(pcVar11 + 0x113) = 5;
  *(undefined2 *)(pcVar11 + 0x113) = 5;
  *(undefined2 *)(pcVar11 + 0x113) = 5;
  *(undefined2 *)(pcVar11 + 0x93) = 5;
  *(undefined2 *)(pcVar11 + 0x93) = 5;
  *(undefined2 *)(pcVar11 + 0x93) = 5;
  *(undefined2 *)(pcVar11 + 0x93) = 5;
  *(undefined2 *)(pcVar11 + 0x93) = 0;
  *(undefined2 *)(pcVar11 + 0x93) = 0;
  uVar24 = (uint)bRam000002cb;
  *(undefined2 *)(pcVar11 + uVar24 + 0x94) = 0;
  uRam000002cc = (ushort)bRam000002cb;
  *(undefined2 *)(pcVar11 + uVar24 + 0x94) = 0;
  *(undefined2 *)(pcVar11 + uVar24 + 0x94) = 0xffff;
  uVar25 = uRam0c53ef1c;
  *(undefined2 *)(pcVar11 + uVar24 + 0x94) = 0xffff;
  uVar24 = uRam0c53ef74;
  uVar19 = 0xfffffdd0;
  *(undefined2 *)(uRam0c53ef74 + 4) = 0xffff;
  *(undefined2 *)(uVar24 + 4) = 0xffff;
  iVar32 = iRam0c53ee84;
  bVar1 = *(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(uVar24 + 4) = 0xf740;
  *(uint *)(uVar25 - 0x8c0) = (uint)bVar1;
  *(undefined4 *)(iVar32 + -0x8c0) = 0;
  uRamffffee80 = 0;
  *(ushort *)(*(byte *)(uVar25 + 0x1f) - 0x8c0) = (ushort)*(byte *)(uVar25 + 0x1f);
  *(ushort *)(uVar25 * 2) = (ushort)(uVar25 >> 0x1b);
  uVar6 = (ushort)(uVar24 >> 0x10);
  uVar22 = uVar6 >> 0xb;
  *(ushort *)((uVar24 >> 0x1b) + uVar24) = uVar22;
  bVar1 = *(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(uVar24 + 4) = 0xf740;
  *(ushort *)(bVar1 - 0x8c0) = uVar22;
  *(ushort *)(iVar32 + -0x8c0) = uVar6 >> 0xb;
  if ((uVar24 >> 0x1a & 1) == 0) {
    uVar19 = 0xfffff740;
  }
  *(undefined2 *)(uVar24 + 4) = 0xf740;
  *(byte *)(iVar32 + -0x8c0) = (byte)(uVar24 >> 0x1b);
  uVar38 = *(undefined1 *)(uVar25 + 0x1f);
  *(undefined2 *)(uVar24 + 4) = 0xf740;
  *(undefined1 *)(uVar24 + uVar19) = uVar38;
  *(undefined1 *)(uVar24 + bRamfffff75f) = *(undefined1 *)(uVar25 + 0x1f);
  *(undefined2 *)(uVar24 + 4) = 0;
  cVar36 = *(char *)(iVar32 + uVar19);
  *(undefined2 *)(uVar24 + 4) = 0;
  cVar36 = *(char *)(uVar24 + (int)cVar36);
  iVar15 = (int)cVar36;
  *(undefined2 *)(iVar15 + 4) = 0;
  uVar23 = (undefined2)((int)uVar19 >> 10);
  *(undefined2 *)(iVar15 + 4) = uVar23;
  *(undefined2 *)(iVar15 + 4) = 0;
  bVar1 = *(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(iVar15 + 4) = 0;
  bVar1 = *(byte *)((uint)bVar1 + uVar19 * 0x4000000);
  *(undefined2 *)(iVar15 + 4) = 0;
  *(undefined2 *)(iVar15 + 4) = uVar23;
  *(uint *)(uVar19 * 0x4000 + 0x2c) = (uint)bVar1;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(uint *)(uVar19 + 0x54) = uVar19 * 0x4000;
  iVar32 = *(int *)(iVar32 + 0x70);
  uVar23 = (undefined2)(uVar19 * 4);
  *(undefined2 *)(iVar15 + 4) = uVar23;
  *(char *)(uVar25 + 1) = (char)iVar32;
  if ((uVar19 & 0x40000000) == 0) {
    iVar32 = 0;
  }
  *(undefined1 *)(iVar32 + 0x19) = *(undefined1 *)(uVar25 + 0x1f);
  *(byte *)(iVar32 + 0x1a) = (byte)(uVar25 >> 0x1a);
  cVar35 = SCARRY4(uVar19,iVar15);
  puVar9 = (uint *)(uVar19 + iVar15);
  *(undefined2 *)(iVar15 + 4) = uVar23;
  uVar24 = (uint)*(byte *)(uVar19 * 4 + 0x1f);
  bVar1 = *(byte *)(uVar24 + 0x1e);
  *(undefined2 *)(iVar15 + 4) = uVar23;
  *(ushort *)(uVar25 + 6) = (ushort)bVar1;
  bVar1 = *(byte *)(uVar25 + 0x1f);
  uVar19 = (int)puVar9 * 0x40000;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(ushort *)(uVar24 + 0x14) = (ushort)bVar1;
  *(ushort *)(uVar25 + 0x18) = (ushort)(uVar19 >> 0x19);
  bVar1 = *(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(iVar15 + 4) = 0;
  *(ushort *)((int)puVar9 + 0x1a) = (ushort)bVar1;
  bVar1 = *(byte *)(uVar25 + 0x1f);
  *(ushort *)(uVar25 + 0x20) = (ushort)bVar1;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(ushort *)(uVar25 + 0x1c) = (ushort)bVar1;
  bVar1 = *(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(iVar15 + 4) = 0;
  uVar23 = SUB42(UNRECOVERED_JUMPTABLE + 0x2c0,0);
  *(undefined2 *)(bVar1 + 0x20) = uVar23;
  *(ushort *)(uVar25 + 0x20) = (ushort)*(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(iVar15 + 4) = 0;
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x2e0) = uVar23;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x2e4) = uVar23;
  bVar1 = *(byte *)(uVar25 + 0x1f);
  *(ushort *)(uVar25 + 0x20) = (ushort)bVar1;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(ushort *)(bVar1 + 0x26) = (ushort)bVar1;
  bVar1 = *(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(iVar15 + 4) = 0;
  *(ushort *)(UNRECOVERED_JUMPTABLE + 0x2ee) = (ushort)bVar1;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(short *)(uVar25 + 0x30) = (short)cVar36;
  bVar1 = *(byte *)(uVar25 + 0x1f);
  if ((uVar19 >> 0x18 & 1) == 0) {
    *(short *)(uVar25 + 0x20) = (short)(UNRECOVERED_JUMPTABLE + 0x2c0);
  }
  *(undefined2 *)(iVar15 + 4) = 0;
  *(ushort *)(iVar15 + 0x32) = (ushort)bVar1;
  *(ushort *)(uVar25 + 0x20) = (ushort)*(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(iVar15 + 4) = 0;
  *(short *)(UNRECOVERED_JUMPTABLE + 0x2f8) = (short)cVar36;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(short *)(UNRECOVERED_JUMPTABLE + 0x2fa) = (short)cVar36;
  *(short *)(uVar25 + 0x20) = (short)(UNRECOVERED_JUMPTABLE + 0x2c0);
  *(undefined2 *)(iVar15 + 4) = 0;
  *(undefined2 *)(uVar19 + 0x3c) = uVar23;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(ushort *)(uVar25 + 0x20) = (ushort)*(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(iVar15 + 4) = 0;
  *(ushort *)(uVar25 + 0x20) = (ushort)*(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(iVar15 + 4) = 0;
  bVar1 = *(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(iVar15 + 4) = 0;
  uVar24 = (uint)*(ushort *)(bVar1 + 0x38);
  *(undefined2 *)(iVar15 + 4) = 0;
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x40) = uVar24;
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x88) = uVar24;
  *(uint *)(UNRECOVERED_JUMPTABLE + 0xe0) = uVar19 >> 0x17;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x2f0) = uVar19 >> 0x17;
  *(undefined2 *)(uVar25 + 0x20) = 0;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(uint **)(UNRECOVERED_JUMPTABLE + 0x130) = puVar9;
  if (((uint)puVar9 & 0x4000) == 0) {
    *(ushort *)(uVar25 + 0x20) = (ushort)*(byte *)(uVar25 + 0x1f);
  }
  *(undefined2 *)(iVar15 + 4) = 0;
  *(uint **)(UNRECOVERED_JUMPTABLE + 0x150) = puVar9;
  *(undefined2 *)(uVar25 + 0x20) = 0;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(uint **)(UNRECOVERED_JUMPTABLE + 0x270) = puVar9;
  *(uint **)(UNRECOVERED_JUMPTABLE + 0x2d0) = puVar9;
  bVar1 = *(byte *)(uVar19 + 0x1f);
  *(uint **)(UNRECOVERED_JUMPTABLE + 0x368) = puVar9;
  *(undefined2 *)(uVar25 + 0x20) = 0;
  *(undefined2 *)(iVar15 + 4) = 0;
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x78) = (uint)bVar1;
  *(short *)(iVar15 + 4) = (short)((uint)puVar9 >> 2);
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x2b0) = (uint)puVar9 >> 2;
  *(short *)(iVar15 + 4) = (short)((int)puVar9 >> 2);
  uVar24 = (uint)puVar9 >> 2;
  uVar23 = (undefined2)uVar24;
  *(undefined2 *)(iVar15 + 4) = uVar23;
  *(ushort *)(uVar25 + 0x20) = (ushort)*(byte *)(uVar25 + 0x1f);
  *(undefined2 *)(iVar15 + 4) = uVar23;
  pcVar21 = (code *)(uVar25 >> 0x17);
  *(undefined2 *)(iVar15 + 4) = uVar23;
  pcVar11 = UNRECOVERED_JUMPTABLE + 0x2d0;
  param_4 = (code *)((int)puVar9 * 4);
  *(undefined2 *)(iVar15 + 4) = uVar23;
  if (((uint)puVar9 & 0x40000000) == 0) {
    pcVar21 = (code *)0x0;
  }
  pcVar12 = UNRECOVERED_JUMPTABLE + 0x130;
  if (pcVar21 == (code *)0x0) goto code_r0x0c53ee8e;
  do {
    bVar1 = *(byte *)(uVar24 + 0x1f);
    *(ushort *)(UNRECOVERED_JUMPTABLE + 0x2f0) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x2ef];
    uVar23 = (undefined2)uVar24;
    *(undefined2 *)(pcVar12 + 4) = uVar23;
    *(short *)(UNRECOVERED_JUMPTABLE + 0x2f0) = (short)param_4;
    *(undefined2 *)(pcVar12 + 4) = uVar23;
    *(ushort *)(UNRECOVERED_JUMPTABLE + 0x2f0) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x2ef];
    *(undefined2 *)(pcVar12 + 4) = uVar23;
    puVar20 = (uint *)(uint)bVar1;
    bVar40 = uVar24 >> 0x16 == 0;
    uVar25 = (uint)*(byte *)(uVar24 + 0x1f);
    *(short *)(UNRECOVERED_JUMPTABLE + 0x2f0) = (short)param_4;
    *(undefined2 *)(pcVar12 + 4) = uVar23;
    puVar18 = puVar9;
    if (puVar20 != (uint *)0x0) {
      pcVar21 = UNRECOVERED_JUMPTABLE + 0x2c0;
code_r0x0c53ee8e:
      *(short *)(pcVar12 + 4) = (short)uVar24;
      *(uint **)(UNRECOVERED_JUMPTABLE + -4) = puVar9;
      *(code **)(UNRECOVERED_JUMPTABLE + -8) = pcVar21;
      *(code **)(UNRECOVERED_JUMPTABLE + -0xc) = param_4;
      *(code **)(UNRECOVERED_JUMPTABLE + -0x10) = pcVar12;
      bVar1 = *(byte *)(uVar24 + 0x1f);
      *(uint *)(UNRECOVERED_JUMPTABLE + -0x14) = (uint)bVar1;
      *(uint **)(UNRECOVERED_JUMPTABLE + -0x18) = puVar9;
      *(code **)(UNRECOVERED_JUMPTABLE + -0x1c) = param_4;
      *(code **)(UNRECOVERED_JUMPTABLE + -0x20) = pcVar12;
      uVar23 = (undefined2)((int)puVar9 << 10);
      *(undefined2 *)(pcVar12 + 4) = uVar23;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x24) = uVar33;
      *(uint *)(UNRECOVERED_JUMPTABLE + -0x28) = (uint)bVar1;
      *(code **)(UNRECOVERED_JUMPTABLE + -0x2c) = param_4;
      *(code **)(UNRECOVERED_JUMPTABLE + -0x30) = pcVar12;
      enableDataAbortInterrupts();
      *(ushort *)(UNRECOVERED_JUMPTABLE + 0x2f0) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x2ef];
      *(undefined2 *)(pcVar12 + 4) = uVar23;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    while( true ) {
      if (bVar40) {
        uVar25 = (uint)*(byte *)(uVar24 + 0x1f);
      }
      *(code **)param_4 = param_4;
      *(uint *)(param_4 + 4) = uVar24;
      *(ushort *)(UNRECOVERED_JUMPTABLE + 0x2f0) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x2ef];
      *(short *)(pcVar12 + 4) = (short)uVar24;
      *(uint **)param_4 = puVar20;
      *(uint *)(param_4 + 4) = uVar25;
      *(uint *)(param_4 + 8) = uVar24;
      pcVar21 = param_4 + 0xc;
      *puVar20 = (uint)*(byte *)(uVar24 + 0x1f);
      puVar9 = (uint *)((uint)pcVar21 >> 0x16);
      bVar1 = *(byte *)(uVar24 + 0x1f);
      *puVar9 = (uint)pcVar12;
      puVar9[1] = (uint)pcVar21;
      puVar9[2] = (uint)puVar9;
      puVar9[3] = (uint)puVar18;
      puVar9[4] = (uint)bVar1;
      bVar1 = *(byte *)(uVar24 + 0x1f);
      *puVar9 = (uint)pcVar12;
      puVar9[1] = (uint)bVar1;
      puVar9[2] = uVar24;
      *puVar18 = (uint)pcVar12;
      puVar18[1] = (uint)pcVar21;
      bVar1 = *(byte *)(uVar24 + 0x1f);
      puVar18[2] = (uint)pcVar21;
      puVar18[3] = 0;
      puVar18[4] = (uint)bVar1;
      puVar18[5] = (uint)pcVar21;
      puVar18[6] = (uint)(puVar18 + 5) >> 0x16;
      puVar18[7] = uVar24;
      puVar9 = puVar18 + 8;
      puVar7 = (undefined4 *)(uint)*(byte *)(uVar24 + 0x1f);
      *puVar9 = (uint)puVar9;
      puVar18[9] = (uint)puVar7;
      puVar18[10] = uVar24;
      *(short *)(UNRECOVERED_JUMPTABLE + 0x2f0) = (short)pcVar21;
      *(short *)(pcVar12 + 4) = (short)uVar24;
      *puVar7 = pcVar21;
      puVar7[1] = puVar9;
      puVar18 = (uint *)(uint)*(byte *)(uVar24 + 0x1f);
      *puVar18 = (uint)pcVar12;
      puVar18[1] = (uint)pcVar21;
      puVar18[2] = uVar24;
      *(short *)(pcVar12 + 4) = (short)((uint)puVar9 >> 10);
      uVar24 = *(uint *)(param_4 + 0x10);
      param_4 = param_4 + 0x14;
      pcVar12 = *(code **)((uint)puVar9 >> 0x16);
      bVar39 = ((uint)puVar9 >> 0x15 & 1) == 0;
      puVar20 = (uint *)((uint)puVar9 >> 0x16);
      bVar40 = puVar20 == (uint *)0x0;
      uVar25 = (uint)*(byte *)(uVar24 + 0x1f);
      if (bVar39) break;
      puVar18 = puVar9;
      if (bVar39) {
        puVar20 = (uint *)((uint)param_4 >> 0x16);
      }
    }
    pcVar12 = (code *)0xaf;
    uRam000000b3 = (undefined2)uVar24;
  } while (!(bool)cVar35);
  if ((uint)puVar9 >> 0x16 == 0 || (bool)cVar35) goto code_r0x0c53e76c;
code_r0x0c53f02c:
  uVar25 = (uint)*(byte *)(*(byte *)(*(byte *)((byte)pcVar11[0x1f] + 0x1f) + 0x1f) + 0x1f);
  *(short *)(uVar25 + 0x20) = (short)param_4;
  uVar23 = (undefined2)uVar24;
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(uVar25 + 0x1f) + 0x1f) + 0x1f) + 0x1f) +
                   0x1f);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  uVar24 = (uint)*(byte *)(bVar1 + 0x1f);
  uVar25 = (uint)*(byte *)(uVar24 + 0x1f);
  *(short *)(uVar25 + 0x20) = (short)((int)uVar24 >> 1);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  bVar1 = *(byte *)(*(byte *)(uVar25 + 0x1f) + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  uVar24 = (uint)*(byte *)(bVar1 + 0x1f);
  *(short *)(uVar24 + 0x20) = (short)((int)((uint)puVar9 >> 0x16) >> 1);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  bVar1 = *(byte *)(uVar24 + 0x1f);
  uVar14 = (undefined2)((int)puVar9 << 10);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  uVar24 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = uVar14;
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  uVar24 = (uint)*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = uVar14;
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  bVar1 = *(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0x70;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  uVar24 = (uint)*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = 0;
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  bVar1 = *(byte *)(uVar24 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  uVar24 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = 0;
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  uVar24 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = 0x6000;
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  uVar24 = (uint)*(byte *)(uVar24 + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = 0;
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  bVar1 = *(byte *)(uVar24 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  uVar24 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = 0;
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  bVar1 = *(byte *)(uVar24 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  uVar24 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = 0;
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  bVar1 = *(byte *)(uVar24 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  uVar24 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = 0xaf;
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  uVar25 = 0xd800118;
  bVar1 = *(byte *)(uVar24 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0x9c;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0;
  uVar24 = (uint)*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = 0xaf;
  *(undefined2 *)(pcVar12 + 4) = 0;
  uVar24 = (uint)*(byte *)(uVar24 + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = 0x118;
  *(undefined2 *)(pcVar12 + 4) = 0;
  uVar24 = (uint)*(byte *)(uVar24 + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = 0xaf;
  *(undefined2 *)(pcVar12 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 - 0x29) - 0x5f) - 0x85) + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = 0;
  uVar24 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar24 + 0x20) = 0;
  *(undefined2 *)(pcVar12 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(
                                                  *(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f) + 0x1f)
                                                  + 0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f) +
                             0x1f) + 0x1f);
  uVar23 = 0;
  *(undefined2 *)(pcVar12 + 4) = 0;
  cVar36 = uVar30 <= (uint)((int)(puVar28 + 0x3600046) + (int)puVar29);
  uVar38 = *(undefined1 *)(bVar1 + 0x1f);
  if (!(bool)cVar36) {
    uVar23 = 0xd825;
  }
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  (*(code *)0x0)(0,uVar38);
  uVar33 = uRam0c53f3cc;
  uVar30 = extraout_r1;
  if (cVar36 == '\0') {
    uVar30 = (uint)*(byte *)(extraout_r1 + 0x1f);
  }
  bVar1 = *(byte *)(uVar30 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  iVar32 = iRam0c53f5d4;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  uVar23 = (undefined2)iRam0c53f5d4;
  *(undefined2 *)(pcVar12 + 0xb3) = uVar23;
  *(short *)(pcVar12 + 0xaf + uVar25) = (short)uVar33;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  *(undefined2 *)(pcVar12 + 0xb3) = uVar23;
  cVar36 = *(char *)((char)UNRECOVERED_JUMPTABLE[0x36354] + 0x36094);
  uVar30 = (uint)*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  *(short *)(uVar30 + 0x20) = (short)uVar25;
  *(undefined2 *)(pcVar12 + 0xb3) = uVar23;
  bVar1 = *(byte *)(iVar32 + 0x1f);
  iVar32 = *(int *)(uVar25 + *(int *)(int)cVar36);
  uVar30 = (uint)*(byte *)(*(byte *)(uVar30 + 0x1f) + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0;
  *(undefined2 *)(pcVar12 + 0xb3) = uVar23;
  uVar24 = *(uint *)(iVar32 + 0x36094);
  uVar30 = (uint)*(byte *)(uVar30 + 0x1f);
  *(short *)(uVar30 + 0x20) = (short)uVar25;
  *(undefined2 *)(pcVar12 + 0xb3) = uVar23;
  iVar32 = *(int *)(bVar1 + 0x36094);
  bVar1 = *(byte *)(uVar30 + 0x1f);
  uVar24 = uVar24 >> 0x13;
  *(uint *)(uVar24 + 0x14) = uVar24;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(pcVar12 + 0xb3) = 0x5000;
  *(int *)(iVar32 + 0x2c) = iVar32;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(char *)(bRam0d82501f + 8) = (char)uVar24;
  uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(pcVar12 + 0xb3) = 0xd8;
  *(char *)(uVar30 + 0x14) = (char)uVar24;
  uVar30 = (uint)*(byte *)(*(byte *)(uVar30 + 0x1f) + 0x1f);
  *(ushort *)(uVar30 + 0x20) = (ushort)*(byte *)((uVar25 >> 0x13) + 0x14);
  *(undefined2 *)(pcVar12 + 0xb3) = 0xd8;
  if ((uVar25 >> 0x12 & 1) == 0) {
    uVar30 = (uint)*(byte *)(uVar30 + 0x1f);
  }
  bVar1 = *(byte *)(uVar30 + 0x1f);
  *(undefined2 *)(pcVar12 + 0xb3) = 0xd8;
  uVar30 = (uint)bRam000000f7;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  *(undefined2 *)((byte)pcVar12[0xce] + 4) = 0xd8;
  bVar3 = *(byte *)(uVar30 + 0x1f);
  puVar13 = (undefined2 *)(uint)bVar3;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *puVar13 = 0;
  uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0;
  puVar13[2] = 0xd8;
  *(ushort *)(((uint)(pcVar12 + 0xaf) >> 0x13) + 6) = (ushort)bVar3;
  uRam000000de = 0;
  uVar30 = (uint)*(byte *)(*(byte *)(uVar30 + 0x1f) + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0;
  puVar13[2] = 0xd8;
  uRam00000008 = 0;
  bVar1 = *(byte *)(uVar30 + 0x1f);
  puVar13[2] = 0xd8;
  uRam000000e8 = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  puVar13[9] = 0;
  uRam00000012 = 0;
  uRam000000ea = 0;
  uRam000360a8 = 0;
  uVar30 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0;
  puVar13[2] = 0xd8;
  puVar13[0xb] = (ushort)bVar3;
  uRam00000018 = 0;
  bVar1 = *(byte *)(*(byte *)(uVar30 + 0x1f) + 0x1f);
  puVar13[2] = 0xd8;
  uRam000000f8 = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(bRam000000f7 + 0x22) = 0;
  uRam000360b8 = 0;
  uRam00000026 = 0;
  uRam0d825028 = 0;
  uVar30 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0;
  puVar13[2] = 0xd8;
  uRam00000104 = 0;
  bVar1 = *(byte *)(uVar30 + 0x1f);
  *(ushort *)(bVar1 + 0x20) = (ushort)bVar1;
  puVar13[2] = 0xd8;
  uRam0d82502e = 0;
  uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0;
  puVar13[2] = 0xd8;
  uRam0d825032 = 0;
  bVar1 = *(byte *)(uVar30 + 0x1f);
  puVar13[2] = 0xd8;
  uRam000360c8 = (ushort)bVar3;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  puVar13[2] = 0xd825;
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x2fe) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  puVar13[2] = 0xd825;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f);
  *(ushort *)(bVar1 + 0x20) = (ushort)bVar1;
  puVar13[2] = 0xd825;
  uVar30 = (uint)*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  *(short *)(uVar30 + 0x20) = (short)(UNRECOVERED_JUMPTABLE + 0x2c0);
  puVar13[2] = 0xd825;
  bVar1 = *(byte *)(uVar30 + 0x1f);
  puVar13[2] = 0xd825;
  uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0;
  puVar13[2] = 0xd825;
  uVar24 = (uint)uRam0000d83d;
  uVar30 = (uint)*(byte *)(*(byte *)(uVar30 + 0x1f) + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0;
  *(undefined2 *)(uVar24 + 4) = 0xd825;
  uVar22 = *(ushort *)(uVar24 + 0x1a);
  uVar25 = (uint)*(ushort *)(uVar24 + 0x1c);
  uVar30 = (uint)*(byte *)(*(byte *)(uVar30 + 0x1f) + 0x1f);
  *(ushort *)(uVar30 + 0x20) = uVar22;
  *(undefined2 *)(uVar25 + 4) = 0xd825;
  uVar22 = *(ushort *)(uVar22 + 0x20);
  bVar1 = *(byte *)(uVar30 + 0x1f);
  *(undefined2 *)(uVar25 + 4) = 0;
  uVar23 = *(undefined2 *)(uVar22 + 0x2a);
  bVar1 = *(byte *)(bVar1 + 0x1f);
  pcVar12 = UNRECOVERED_JUMPTABLE + 0x2c0;
  *(undefined2 *)(uVar25 + 4) = 0;
  uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = uVar23;
  *(undefined2 *)(uVar25 + 4) = 0;
  bVar1 = *(byte *)(uVar30 + 0x1f);
  *(ushort *)(bVar1 + 0x20) = (ushort)bVar1;
  *(undefined2 *)(uVar25 + 4) = 0;
  uVar22 = uRam0d825032;
  uVar30 = (uint)uRam0d825032;
  uVar24 = (uint)*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  uVar23 = SUB42(pcVar12,0);
  *(undefined2 *)(uVar24 + 0x20) = uVar23;
  *(undefined2 *)(uVar25 + 4) = 0;
  uVar24 = (uint)*(byte *)(uVar24 + 0x1f);
  *(ushort *)(uVar24 + 0x20) = uVar22;
  *(undefined2 *)(uVar25 + 4) = 0;
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x80) = uVar30;
  bVar1 = *(byte *)(uVar24 + 0x1f);
  *(uint *)(UNRECOVERED_JUMPTABLE + 0xb0) = uVar30;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x128) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x170) = 0;
  uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = uVar23;
  *(undefined2 *)(uVar25 + 4) = 0;
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x100) = uVar30;
  uVar30 = (uint)*(byte *)(uVar30 + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0;
  *(undefined2 *)(uVar25 + 4) = 0;
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x380) = uVar30;
  bVar1 = *(byte *)(uVar30 + 0x1f);
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x3f0) = (uint)bVar1;
  uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
  uVar22 = (ushort)((uint)pcVar12 >> 0x11);
  *(ushort *)(uVar30 + 0x20) = uVar22;
  *(undefined2 *)(uVar25 + 4) = 0;
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x120) = uVar25;
  bVar1 = *(byte *)(uVar30 + 0x1f);
  *(undefined2 *)(uVar25 + 4) = 0;
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x3a0) = uVar25;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x3f0) = uVar25;
  uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
  *(ushort *)(uVar30 + 0x20) = uVar22;
  *(undefined2 *)(uVar25 + 4) = 0;
  *(code **)(UNRECOVERED_JUMPTABLE + 0xb8) = pcVar12;
  bVar1 = *(byte *)(uVar30 + 0x1f);
  *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x170) = 0xd825000;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar25 + 4) = 0;
  *(undefined4 *)(UNRECOVERED_JUMPTABLE + 600) = 0xd825000;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar25 + 4) = 0;
  *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x2e0) = 0xd825000;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar25 + 4) = 0;
  *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0xd0) = 0x94000000;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x1b8) = (uint)bRam4000001f;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(uint *)(UNRECOVERED_JUMPTABLE + 0x248) = (uint)bRam4000001f;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar25 + 4) = 0;
  *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x390) = 0x40000000;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x3e0) = 0x40000000;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar25 + 4) = 0;
  *(undefined2 *)(*(byte *)(bVar1 + 0x1f) + 0x20) = uVar23;
  *(undefined2 *)(uVar25 + 4) = 0;
  uVar33 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x3c0);
  *(undefined2 *)(uVar25 + 4) = 0;
  *(undefined2 *)(uVar25 + 4) = 0;
  *(short *)(*(byte *)(*(int *)(UNRECOVERED_JUMPTABLE + 0x3d8) + 0x1f) + 0x20) = (short)uVar33;
  *(undefined2 *)(uVar25 + 4) = 0;
  bVar1 = *(byte *)(*(int *)(UNRECOVERED_JUMPTABLE + 0x3e0) + 0x1f);
  *(undefined2 *)(uVar25 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(uVar25 + 4) = 0;
  uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0;
  *(undefined2 *)(uVar25 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)(uVar30 + 0x1f) + 0x1f);
  *(undefined2 *)(uVar25 + 4) = 3;
  uVar33 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0xd0);
  uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0;
  *(short *)(uVar25 + 4) = (short)uVar33;
  uVar24 = *(uint *)(UNRECOVERED_JUMPTABLE + 0x1a0);
  uVar30 = (uint)*(byte *)(*(byte *)(*(byte *)(uVar30 + 0x1f) + 0x1f) + 0x1f);
  *(undefined2 *)(uVar30 + 0x20) = 0xf8f4;
  uRam0c53f978 = (undefined2)uVar24;
  *(undefined2 *)(uVar25 + 4) = uRam0c53f978;
  uVar30 = (uint)*(byte *)(uVar30 + 0x1f);
  if ((uVar24 >> 0xe & 1) == 0) {
    uVar30 = (uint)*(byte *)(uVar30 + 0x1f);
  }
  uVar19 = 0;
  pcVar12 = (code *)0xc53f974;
  uVar25 = 0xc53f8dc;
  uVar30 = (uint)*(byte *)(*(byte *)(*(byte *)(uVar30 + 0x1f) + 0x1f) + 0x1f);
code_r0x0c53f5cc:
  uVar19 = uVar19 >> 0x10;
  uVar30 = (uint)*(byte *)(*(byte *)(uVar30 + 0x1f) + 0x1f);
  *(short *)(pcVar12 + 4) = (short)uVar24;
code_r0x0c53f5e0:
  bVar1 = *(byte *)(uVar30 + 0x1f);
  *(short *)(bVar1 + 0x20) = (short)uVar19;
  uVar23 = (undefined2)uVar24;
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(pcVar12 + 4) = uVar23;
  *(short *)(*(byte *)(bVar1 + 0x1f) + 0x20) = (short)uVar19;
  *(undefined2 *)(pcVar12 + 4) = 0xf944;
  cVar4 = UNRECOVERED_JUMPTABLE[0xff];
  *(undefined2 *)(pcVar12 + 4) = 0;
  bVar1 = *(byte *)(*(byte *)((byte)cVar4 + 0x1f) + 0x1f);
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x134) = 0;
  pcVar12 = UNRECOVERED_JUMPTABLE + 800;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  uVar24 = 0x3f994000;
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x324) = 0x4000;
  uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x324) = 0x4000;
  *(short *)(uVar30 + 0x20) = (short)uVar25;
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x324) = 0x4000;
  uVar30 = (uint)*(byte *)(uVar30 + 0x1f);
  do {
    piVar17 = (int *)(uVar24 >> 0xe);
    pcVar11 = UNRECOVERED_JUMPTABLE + 0x50;
    bVar1 = *(byte *)(uVar30 + 0x1f);
    uVar24 = (int)pcVar11 * 0x400;
    *(short *)(pcVar12 + 4) = (short)uVar24;
    *piVar17 = (int)pcVar11;
    piVar17[1] = uVar24;
    bVar1 = *(byte *)(bVar1 + 0x1f);
    piVar17[2] = (int)pcVar12;
    piVar17[3] = uVar25;
    piVar17[4] = (int)pcVar11;
    piVar17[5] = uVar24;
    uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
    pcVar21 = pcVar12;
    do {
      bVar1 = *(byte *)(uVar24 + 0x1f);
      bVar3 = *(byte *)(uVar30 + 0x1f);
      *(short *)(bVar3 + 0x20) = (short)uVar25;
      *(short *)(pcVar21 + 4) = (short)uVar24;
      *(code **)pcVar11 = pcVar21;
      *(uint *)(pcVar11 + 4) = uVar25;
      *(uint *)(pcVar11 + 8) = uVar24 >> 0xe;
      *(code **)(pcVar11 + 0xc) = pcVar11;
      *(uint *)(pcVar11 + 0x10) = (uint)bVar1;
      bVar1 = *(byte *)(bVar3 + 0x1f);
      bVar3 = *(byte *)(uVar24 + 0x1f);
      *(uint *)pcVar11 = uVar24 >> 0xe;
      *(uint *)(pcVar11 + 4) = (uint)bVar3;
      *(uint *)(pcVar11 + 8) = uVar24;
      bVar1 = *(byte *)(bVar1 + 0x1f);
      puVar9 = (uint *)(uint)*(byte *)(uVar24 + 0x1f);
      *puVar9 = uVar25;
      uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
      *(short *)(uVar30 + 0x20) = (short)uVar25;
      *(short *)(pcVar21 + 4) = (short)uVar24;
      puVar9[1] = uVar30;
      puVar9[2] = (uint)pcVar21;
      puVar9[3] = uVar25;
      puVar9[4] = (uint)(puVar9 + 1);
      puVar9[5] = uVar24;
      *(short *)(pcVar21 + 4) = (short)*(undefined4 *)((uVar24 >> 0xe) + 8);
      bVar1 = *(byte *)(*(int *)((uVar24 >> 0xe) + 0xc) + 0x1f);
      *(undefined2 *)(pcVar21 + 4) = 0;
      pcVar12 = *(code **)pcVar21;
      pcVar11 = *(code **)(pcVar21 + 0xc);
      uVar19 = *(uint *)(*(int *)(pcVar21 + 4) + 4) >> 0xe;
      uVar33 = **(undefined4 **)(pcVar21 + 0x14);
      uVar30 = (uint)*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f);
      uVar24 = (int)pcVar11 * 0x40000;
      *(undefined2 *)(pcVar12 + 4) = 0;
      if (uVar24 == 0) {
        if (((uint)pcVar11 & 0x4000) == 0) {
          *(short *)(uVar30 + 0x20) = (short)uVar33;
        }
        *(undefined2 *)(pcVar12 + 4) = 0;
        SignedSaturate((int)pcVar12 << 0x1f,9);
        SignedDoesSaturate((int)pcVar12 << 0x1f,9);
        *(short *)(uVar30 + 0x20) = (short)uVar19;
        *(undefined2 *)(pcVar12 + 4) = 0;
        SignedSaturate(uVar19 << 0x1f,9);
        SignedDoesSaturate(uVar19 << 0x1f,9);
        *(undefined2 *)(pcVar12 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar30 = (uint)*(byte *)(uVar30 + 0x1f);
      if ((uint)pcVar11 >> 0xe == 0) {
                    /* WARNING: Read-only address (ram,0x0c3ffeee) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffef2) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffef6) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffefa) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffefe) is written */
                    /* WARNING: Read-only address (ram,0x0c3fff02) is written */
                    /* WARNING: Read-only address (ram,0x0c3fff06) is written */
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (((uint)pcVar11 >> 0xd & 1) == 0) {
        uVar30 = (uint)*(byte *)(uVar30 + 0x1f);
      }
      *(undefined2 *)(pcVar12 + 4) = 0;
      if (((uint)pcVar11 & 0x3fffff) != 0) {
        halt_baddata();
      }
      uVar30 = (uint)*(byte *)(uVar30 + 0x1f);
      pcVar21 = UNRECOVERED_JUMPTABLE + 0x2c0;
      *(undefined2 *)(pcVar12 + 4) = 0;
      uVar25 = 0;
      if (((uint)pcVar11 & 0x400000) != 0) goto code_r0x0c53f5cc;
      uVar19 = (uint)pcVar21 >> 0xe;
      if (((uint)pcVar21 >> 0xd & 1) == 0) {
        halt_baddata();
      }
      uVar30 = (uint)*(byte *)(*(byte *)(uVar30 + 0x1f) + 0x1f);
      bVar40 = ((uint)pcVar21 >> 0xd & 1) == 0;
      if (bVar40) goto code_r0x0c53f5e0;
      uVar30 = (uint)*(byte *)(uVar30 + 0x1f);
      *(undefined2 *)(uVar30 + 0x20) = 0;
      *(undefined2 *)(pcVar12 + 4) = 0;
      pcVar21 = pcVar12;
    } while (bVar40);
    bVar1 = *(byte *)(uVar30 + 0x1f);
    iVar32 = uVar19 + 0xaf;
    *(undefined2 *)(pcVar12 + 4) = 0;
    if (uVar19 < 0xffffff51 || iVar32 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar30 = (uint)*(byte *)(bVar1 + 0x1f);
    *(short *)(uVar30 + 0x20) = (short)iVar32;
    *(undefined2 *)(pcVar12 + 4) = 0;
    if (uVar19 >= 0xffffff51 && iVar32 != 0) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)software_udf(0xf4,0xc53f6f0);
      (*pcVar12)();
    }
  } while( true );
}


