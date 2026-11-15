//  @ 0xc4677a4  (thumb)

/* WARNING: Instruction at (ram,0x0c3ffe60) overlaps instruction at (ram,0x0c3ffe5e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c53ee5a) */
/* WARNING: Removing unreachable block (ram,0x0c53ee5c) */
/* WARNING: Removing unreachable block (ram,0x0c53ee8a) */
/* WARNING: Removing unreachable block (ram,0x0c53eed6) */
/* WARNING: Removing unreachable block (ram,0x0c53ef42) */
/* WARNING: Removing unreachable block (ram,0x0c53ef4a) */
/* WARNING: Removing unreachable block (ram,0x0c53ef52) */
/* WARNING: Removing unreachable block (ram,0x0c53eed4) */
/* WARNING: Removing unreachable block (ram,0x0c53e882) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c4677a4(int param_1,uint param_2,int param_3,code *param_4)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  code cVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  byte *pbVar11;
  int *piVar12;
  int extraout_r1;
  uint uVar13;
  int iVar14;
  undefined2 *puVar15;
  code *pcVar16;
  uint *unaff_r4;
  code *pcVar17;
  undefined4 uVar18;
  uint uVar19;
  int *unaff_r5;
  int *piVar20;
  code *pcVar21;
  uint unaff_r6;
  uint *puVar22;
  short sVar23;
  ushort uVar24;
  undefined1 *unaff_r7;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  short *unaff_r8;
  short *psVar28;
  short *psVar29;
  undefined4 *puVar30;
  int unaff_r9;
  undefined1 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar31;
  int in_r12;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *puVar32;
  int iVar33;
  undefined4 uVar34;
  int in_pc;
  undefined1 uVar35;
  bool bVar36;
  char cVar37;
  bool bVar38;
  undefined1 uVar39;
  bool bVar40;
  bool bVar41;
  int *piVar42;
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
  undefined8 uVar43;
  
  if (param_1 == 0) {
    puRam0c3ffeee = (uint *)0xfa10eef1;
    iRam0c3ffef2 = 0xeddfd8aa;
    _UNK_0c3ffef6 = (undefined4 *)0xe7b27a1a;
    _UNK_0c3ffefa = 0x7a65eef0;
    _UNK_0c3ffefe = (undefined1 *)0xeddfe7ea;
    _UNK_0c3fff02 = 0xe7e77a17;
    _UNK_0c3fff06 = (uint **)0x7a00eef0;
    return;
  }
  if (param_2 == 0) {
    param_2 = (uint)*(byte *)(param_1 + 0x30);
  }
  if (0x59 < param_2) {
    param_2 = 0x5a;
  }
  if (param_2 < 0xf) {
    param_2 = 0xf;
  }
  *(float *)(param_1 + 0x34) = (float)param_2 / 3.5;
  *(char *)(param_1 + 0x30) = (char)param_2;
  *(float *)(param_1 + 0x38) = (float)param_2 / 90.0;
  cVar37 = param_1 < 0;
  uVar39 = param_1 == 0;
  uVar35 = true;
  bVar36 = false;
                    /* WARNING: Could not recover jumptable at 0x0c3ffd5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)uVar39) {
    (*(code *)(param_1 - param_3))();
    return;
  }
  iVar33 = 0xc3ffd62;
  uVar43 = func_0x0c41b572();
  pbVar11 = (byte *)uVar43;
                    /* WARNING: Could not recover jumptable at 0x0c3ffd62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)uVar35 && !(bool)uVar39) {
    (*(code *)(iVar33 - (int)(pbVar11 + !(bool)uVar35)))();
    return;
  }
  if (!(bool)uVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar37) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)cVar37) {
    return;
  }
  if (bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)uVar39) {
    unaff_r4 = (uint *)(in_pc - (int)pbVar11 * unaff_r9);
  }
  if ((bool)cVar37) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)cVar37) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)uVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)uVar35) {
    *(int *)(pbVar11 + -4) = iVar33;
    *(BADSPACEBASE **)(pbVar11 + -8) = register0x00000054;
    *(undefined4 **)(pbVar11 + -0xc) = unaff_r11;
    *(undefined1 **)(pbVar11 + -0x10) = unaff_r10;
    *(short **)(pbVar11 + -0x14) = unaff_r8;
    *(undefined1 **)(pbVar11 + -0x18) = unaff_r7;
    *(uint *)(pbVar11 + -0x1c) = unaff_r6;
    *(int *)(pbVar11 + -0x20) = (int)((ulonglong)uVar43 >> 0x20);
  }
  UNRECOVERED_JUMPTABLE = (code *)coprocessor_movefromRt(0,7,2,in_cr1,in_cr10);
  if ((bool)uVar39 || (bool)cVar37 != bVar36) {
    if (bVar36) {
      coprocessor_moveto(5,2,3,unaff_r6,in_cr9,in_cr4);
    }
    if ((bool)uVar35) {
      if ((bool)uVar35) {
        unaff_r6 = ((uint)pbVar11 >> 0x1c) + 0xf39419f6;
      }
      if (bVar36) {
        unaff_r7 = unaff_r7 + -0x170;
        *unaff_r7 = (char)unaff_r6;
        pbVar11 = pbVar11 + -0xf20;
        unaff_r6 = (uint)*pbVar11;
      }
      unaff_r5[0x15] = unaff_r6;
      SignedSaturate((int)unaff_r11 << 0x1b,0xd);
      SignedDoesSaturate((int)unaff_r11 << 0x1b,0xd);
      unaff_r4[0x15] = (uint)unaff_r7;
      iVar33 = (int)pbVar11 * (int)unaff_r4;
      pbVar11[9] = (byte)unaff_r5;
      *(int *)(pbVar11 + 0x54) = param_3;
      *(char *)((int)unaff_r5 + 0x11) = (char)pbVar11;
      *(byte **)(param_3 + 0x14) = pbVar11;
      *(undefined1 **)(iVar33 + 0x54) = unaff_r7;
      sVar23 = *(short *)(pbVar11 + (int)unaff_r7);
      iVar8 = (int)unaff_r7 * 0x40000;
      *(int *)(iVar33 + 0x54) = iVar33;
      *(int *)(iVar8 + 0x54) = iVar33;
      *(int *)(sVar23 + 0x54) = iVar33;
      iVar33 = *(int *)(param_3 + 0x14);
      *(int *)(iVar8 + 0x54) = iVar8;
      *(int **)(iVar33 + 0x34) = unaff_r5;
      *(int *)(iVar8 + 0x54) = param_3;
      cVar4 = UNRECOVERED_JUMPTABLE[0x2ab];
      unaff_r7[0x10] = (char)param_3;
      *(char *)((byte)cVar4 + 0x15) = (char)sVar23 * (char)param_3;
                    /* WARNING: Could not recover jumptable at 0x0c6be676. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_3 << 0x16);
      return;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c83b986();
  coprocessor_moveto(0,0,4,unaff_r8,in_cr7,in_cr4);
  uVar13 = coprocessor_movefromRt(10,5,4,in_cr8,in_cr0);
  coprocessor_function(10,0xc,3,in_cr7,in_cr3,in_cr7);
  coprocessor_moveto(10,3,2,unaff_r5,in_cr7,in_cr0);
  coprocessor_function(10,0xb,4,in_cr7,in_cr1,in_cr7);
  iVar33 = in_r12;
  if ((bool)uVar39 || (bool)cVar37 != bVar36) {
    iVar33 = in_r12 + -0x40;
    coprocessor_storelong(10,in_cr15,in_r12);
  }
  if (!bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar8 = func_0x0c83ba02();
  coprocessor_load(4,in_cr13,0xc3fffae);
  if ((bool)uVar39 || (bool)cVar37 != bVar36) {
    unaff_r4 = unaff_r4 + -0x284;
  }
  if (!bVar36) {
    software_interrupt(0x16f5b3);
  }
  coprocessor_function(2,0xb,3,in_cr13,in_cr0,in_cr2);
  coprocessor_movefromRt(10,3,0,in_cr7,in_cr0);
  *(float *)(iVar8 + 0x9c) = -extraout_s14;
  if ((bool)cVar37) {
    unaff_r7 = (undefined1 *)(uint)*(byte *)(iVar8 + (int)unaff_r11 * -0x100000);
  }
  uVar34 = 0xc3ffe6a;
  uVar43 = func_0x0c83ba32();
  piVar12 = (int *)((ulonglong)uVar43 >> 0x20);
  puVar31 = (undefined4 *)uVar43;
  if (!(bool)uVar39 && (bool)cVar37 == bVar36) {
    if (!bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar43 = func_0x0c83ba46();
    iVar14 = (int)((ulonglong)uVar43 >> 0x20);
    coprocessor_moveto(10,3,1,unaff_r5,in_cr6,in_cr2);
    coprocessor_moveto(10,7,1,unaff_r5,in_cr6,in_cr0);
    coprocessor_function(10,0xf,5,in_cr7,in_cr1,in_cr5);
    iVar8 = iVar14;
    if ((bool)uVar39 || (bool)cVar37 != bVar36) {
      iVar8 = iVar14 + -0x40;
      coprocessor_store(10,in_cr15,iVar14);
    }
    if (!bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x0c83ba86((int)uVar43,iVar8);
    coprocessor_loadlong(4,in_cr13,0xc3fff42);
    coprocessor_function(10,0xf,1,in_cr5,in_cr4,in_cr1);
    coprocessor_function(10,0xf,1,in_cr5,in_cr1,in_cr5);
    if ((bool)cVar37 != bVar36) {
      software_interrupt(0x48fa10);
    }
    if (!bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (bVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar34 = 0xc3ffede;
    func_0x0c83baa6();
    puVar32 = (undefined1 *)coprocessor_movefromRt(8,7,5,in_cr5,in_cr4);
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
    if ((bool)uVar39 || (bool)cVar37 != bVar36) {
      _UNK_0c3fff06 = &puRam0c3ffeee;
      puRam0c3ffeee = unaff_r4;
      iRam0c3ffef2 = unaff_r9;
      _UNK_0c3ffef6 = unaff_r11;
      _UNK_0c3ffefa = iVar33;
      _UNK_0c3ffefe = puVar32;
      _UNK_0c3fff02 = uVar34;
    }
    if (bVar36) {
      iVar33 = func_0x0c83baba();
      coprocessor_loadlong(8,in_cr13,0xc4001a2);
      *(undefined4 *)(iVar33 + 0x2c) = extraout_s15;
      return;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar9 = puVar31;
  if ((bool)cVar37 == bVar36) {
    puVar9 = puVar31 + 199;
    coprocessor_load(0xf,in_cr7,puVar31);
  }
  if (!(bool)uVar39 && (bool)cVar37 == bVar36) {
    puVar9 = (undefined4 *)((int)unaff_r8 - (int)unaff_r7 * (int)puVar9);
  }
  if (!(bool)uVar39) {
    unaff_r7 = (undefined1 *)(((int)unaff_r7 >> 0x1f) - ((int)unaff_r4 + (uint)!(bool)uVar35));
  }
  psVar29 = unaff_r8;
  if (!(bool)uVar39 && (bool)cVar37 == bVar36) {
    psVar29 = unaff_r8 + -0x7f;
    unaff_r7 = (undefined1 *)(int)*unaff_r8;
  }
  psVar28 = psVar29;
  if ((bool)uVar35 && !(bool)uVar39) {
    psVar28 = (short *)((int)psVar29 + -0xfc7);
    *(undefined1 **)psVar29 = unaff_r7;
  }
  if (!(bool)uVar39 && (bool)cVar37 == bVar36) {
    lVar1 = ZEXT48(puVar9) * ZEXT48(unaff_r7);
    cVar37 = lVar1 < 0;
    uVar39 = lVar1 == 0;
    psVar28 = (short *)lVar1;
    unaff_r6 = (uint)((ulonglong)lVar1 >> 0x20);
  }
  puVar31 = unaff_r11;
  if ((bool)uVar35 && !(bool)uVar39) {
    puVar31 = (undefined4 *)((int)unaff_r11 + -0xfc7);
    *unaff_r11 = unaff_r7;
  }
  if (!(bool)uVar39 && (bool)cVar37 == bVar36) {
    psVar28 = (short *)(ZEXT48(puVar9) * ZEXT48(unaff_r7) + CONCAT44(psVar28,psVar28) >> 0x20);
  }
  psVar29 = psVar28;
  if ((bool)uVar35 && !(bool)uVar39) {
    psVar29 = (short *)((int)psVar28 + -0xfc7);
    *(undefined1 **)psVar28 = unaff_r7;
  }
  lVar1 = CONCAT44(uVar34,psVar29);
  if (!(bool)uVar39 && (bool)cVar37 == bVar36) {
    lVar1 = (longlong)(int)puVar9 * (longlong)(int)unaff_r7 + CONCAT44(uVar34,psVar29);
  }
  uVar34 = (undefined4)((ulonglong)lVar1 >> 0x20);
  puVar30 = (undefined4 *)lVar1;
  if ((bool)uVar35 && !(bool)uVar39) {
    *puVar31 = unaff_r7;
  }
  if (!(bool)uVar39 && (bool)cVar37 == bVar36) {
    puVar30 = (undefined4 *)*puVar9;
    *puVar9 = unaff_r7;
  }
  if ((bool)uVar35 && !(bool)uVar39) {
    *puVar30 = unaff_r7;
  }
  if (!(bool)uVar39 && (bool)cVar37 == bVar36) {
    *unaff_r10 = (char)unaff_r7;
  }
  puVar31 = puVar9;
  if ((bool)cVar37 == bVar36) {
    puVar31 = puVar9 + 199;
    coprocessor_load(0xf,in_cr7,puVar9);
  }
  *(short *)(uVar13 + 4) = (short)unaff_r7;
  *(uint *)param_4 = uVar13;
  *(code **)(param_4 + 4) = param_4;
  *(int **)(param_4 + 8) = unaff_r5;
  *(uint *)(param_4 + 0xc) = unaff_r6;
  *(undefined1 **)(param_4 + 0x10) = unaff_r7;
  uVar25 = (uint)*(byte *)((int)puVar31 + 0x1f);
  *unaff_r4 = uVar13;
  unaff_r4[1] = uVar25;
  *unaff_r5 = (int)(uint)*(byte *)(((int)uVar25 >> 2) + 0x1f) >> 2;
  piVar20 = unaff_r5 + 1;
  bVar2 = *(byte *)(((int)uVar25 >> 2) + 0x1f);
  puVar10 = (uint *)((int)uVar25 >> 5);
  *piVar20 = (int)param_4;
  unaff_r5[2] = (int)piVar20;
  unaff_r5[3] = (uint)bVar2;
  puVar22 = (uint *)(uint)*(byte *)(*(byte *)((int)puVar10 + 0x1f) + 0x1f);
  *puVar22 = (uint)piVar12;
  puVar22[1] = uVar13;
  puVar22[2] = (uint)param_4;
  puVar22[3] = (uint)piVar20;
  bVar2 = *(byte *)((int)puVar10 + 0x1f);
  *(ushort *)(uVar13 + 4) = (ushort)bVar2;
  *(uint *)(uint)bVar2 = uVar13;
  bVar2 = *(byte *)((int)puVar10 + 0x1f);
  puVar22 = (uint *)(uint)bVar2;
  *(short *)(piVar12 + 8) = (short)puVar10;
  *(ushort *)(uVar13 + 4) = (ushort)bVar2;
  *puVar22 = uVar13;
  puVar22[1] = (uint)(UNRECOVERED_JUMPTABLE + 0x2c0);
  puVar22[2] = (uint)piVar20;
  puVar22 = (uint *)(uint)*(byte *)((int)puVar10 + 0x1f);
  uVar25 = (int)piVar20 * 0x40;
  *(ushort *)(uVar13 + 4) = (ushort)*(byte *)((int)puVar10 + 0x1f);
  *puVar22 = (uint)piVar12;
  puVar22[1] = uVar13;
  puVar22[2] = (uint)piVar20;
  puVar22[3] = (uint)puVar22;
  puVar22 = (uint *)(uint)*(byte *)((int)puVar10 + 0x1f);
code_r0x0c53e734:
  *(short *)(uVar13 + 4) = (short)puVar22;
  *puVar22 = uVar13;
  puVar22[1] = (uint)param_4;
  puVar22[2] = (uint)(UNRECOVERED_JUMPTABLE + 0x2c0);
  puVar22[3] = (uint)piVar20;
  puVar22[4] = uVar25;
  puVar22[5] = (uint)puVar22;
  bVar2 = *(byte *)((int)puVar10 + 0x1f);
  *(short *)(piVar12 + 8) = (short)puVar10;
  *(ushort *)(uVar13 + 4) = (ushort)bVar2;
  piVar12 = (int *)*puVar10;
  bVar2 = *(byte *)((int)puVar10 + 0x23);
  *(short *)(piVar12 + 8) = (short)param_4;
  *(ushort *)(uVar13 + 4) = (ushort)bVar2;
  bVar2 = *(byte *)((int)puVar10 + 0x2b);
  *(short *)(piVar12 + 8) = (short)puVar10 + 0xc;
  *(ushort *)(uVar13 + 4) = (ushort)bVar2;
  iVar33 = ((int)uVar13 >> 2) + 4;
  uVar24 = (ushort)*(byte *)(((int)uVar13 >> 2) + 0x23);
code_r0x0c53e75c:
  *(short *)(piVar12 + 8) = (short)iVar33;
  *(ushort *)(uVar13 + 4) = uVar24;
  piVar42 = (int *)(iVar33 + 8);
code_r0x0c53e768:
  iVar33 = *piVar42;
  bVar2 = *(byte *)((int)piVar42 + 0x2f);
  *(short *)(iVar33 + 0x20) = (short)piVar42[1];
  *(ushort *)(uVar13 + 4) = (ushort)bVar2;
  piVar20 = *(int **)(iVar33 + 8);
  piVar12 = (int *)(iVar33 + 0xc);
code_r0x0c53e774:
  iVar33 = *piVar12;
  iVar8 = piVar12[3];
  bVar2 = *(byte *)(((int)piVar12 >> 2) + 0x1f);
  *(short *)(piVar12[2] + 0x20) = (short)iVar8;
  *(ushort *)(iVar33 + 4) = (ushort)bVar2;
  *(short *)(iVar33 + 4) = (short)((int)piVar20 << 10);
  *(undefined2 *)(iVar33 + 4) = 0;
  *(ushort *)(iVar33 + 0x10) = (ushort)*(byte *)(((int)piVar12 >> 2) + 0x1f);
  puVar10 = *(uint **)(iVar8 + 8);
  piVar12 = (int *)*puVar10;
  puVar10 = (uint *)((int)puVar10[2] >> 1);
  uVar13 = *puVar10;
  puVar31 = (undefined4 *)puVar10[2];
  bVar2 = *(byte *)((*(int *)(iVar33 + 4) >> 1) + 0x1f);
  *(short *)(piVar12 + 8) = (short)puVar10[1];
  *(ushort *)(uVar13 + 4) = (ushort)bVar2;
  param_4 = (code *)*puVar31;
  uVar25 = puVar31[2];
  bVar41 = (uVar25 & 1) != 0;
  iVar33 = (int)uVar25 >> 1;
code_r0x0c53e7c0:
  bVar2 = *(byte *)(iVar33 + 0x1f);
  pcVar17 = (code *)0x0;
                    /* WARNING: Read-only address (ram,0x0c3ffeee) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffef2) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffef6) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffefa) is written */
                    /* WARNING: Read-only address (ram,0x0c3ffefe) is written */
                    /* WARNING: Read-only address (ram,0x0c3fff02) is written */
                    /* WARNING: Read-only address (ram,0x0c3fff06) is written */
  bVar40 = false;
  *(ushort *)(uVar13 + 4) = (ushort)bVar2;
  iVar8 = *(int *)(uint)bVar2;
  bVar2 = *(byte *)(iVar33 + 0x1f);
  puVar10 = (uint *)(uint)bVar2;
  *(short *)(piVar12 + 8) = (short)param_4;
  *(ushort *)(iVar8 + 4) = (ushort)bVar2;
  piVar12 = (int *)*puVar10;
  uVar13 = puVar10[1];
  param_4 = (code *)puVar10[2];
  piVar20 = (int *)puVar10[4];
  bVar2 = *(byte *)(iVar33 + 0x1f);
  do {
    sVar23 = (short)((uint)pcVar17 >> 0x10);
    uVar25 = (uint)bVar2;
    pcVar17 = UNRECOVERED_JUMPTABLE + 0x2c0;
    *(ushort *)(uVar13 + 4) = (ushort)bVar2;
    piVar42 = piVar20;
    if (bVar40) goto code_r0x0c53e858;
    bVar2 = *(byte *)(iVar33 + 0x1f);
    while( true ) {
      pcVar17 = UNRECOVERED_JUMPTABLE + 0x2c0;
      *(ushort *)(uVar13 + 4) = (ushort)bVar2;
      bVar3 = bRam0000001f;
      if (bVar40) break;
      uVar24 = (ushort)*(byte *)(iVar33 + 0x1f);
      if ((int)uVar13 >> 1 == 0) {
        bVar41 = (int)param_4 >> 1 != 0;
        if (bVar41) {
code_r0x0c53e884:
          iVar33 = 0;
          software_interrupt(0x80);
code_r0x0c53e890:
          software_interrupt(0xf0);
          bVar2 = *(byte *)(iVar33 + 0x1f);
          *(short *)(piVar12 + 8) = (short)param_4;
          *(ushort *)(uVar13 + 4) = (ushort)bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(short *)(piVar12 + 8) = (short)param_4;
        *(ushort *)(uVar13 + 4) = (ushort)bVar3;
        if (bVar41) {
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
        if (((uint)param_4 & 1) != 0) goto code_r0x0c53e884;
        pcVar17 = (code *)((int)piVar20 << 0xe);
        *(ushort *)(uVar13 + 4) = (ushort)bRam0000001f;
        piVar42 = (int *)0x0;
        if (((uint)piVar20 & 0x40000) != 0) goto code_r0x0c53e768;
        bVar41 = ((uint)piVar20 & 0x4000) != 0;
        param_4 = (code *)((int)piVar20 << 0x12);
        bVar38 = (int)param_4 < 0;
        *(ushort *)(uVar13 + 4) = (ushort)bRam0000001f;
        iVar33 = 0;
        pcVar21 = param_4;
        if (!bVar41) goto code_r0x0c53e848;
        if (((uint)piVar12 & 1) == 0) {
          uVar24 = (ushort)bRam0000001f;
          *(ushort *)(uVar13 + 4) = uVar24;
          *(ushort *)(uVar13 + 4) = uVar24;
          halt_baddata();
        }
        puVar22 = (uint *)(uint)bRam0000001f;
        uVar25 = (uint)*(byte *)((int)puVar22 + 0x1f);
        puVar10 = (uint *)0x0;
        if ((uVar13 & 1) == 0) goto code_r0x0c53e734;
        uVar24 = (ushort)bRam0000001f;
        iVar33 = 0;
      }
      while( true ) {
        bVar41 = (int)piVar20 << 0x16 < 0;
        *(ushort *)(uVar13 + 4) = uVar24;
        if (bVar41) goto code_r0x0c53e890;
        uVar24 = (ushort)*(byte *)(iVar33 + 0x1f);
        *(short *)(piVar12 + 8) = (short)param_4;
        *(ushort *)(uVar13 + 4) = uVar24;
        if (bVar41) goto code_r0x0c53e75c;
        bVar2 = *(byte *)(iVar33 + 0x1f);
        *(short *)(piVar12 + 8) = (short)iVar33;
        *(ushort *)(uVar13 + 4) = (ushort)bVar2;
        if (bVar41) goto code_r0x0c53e774;
        bVar41 = false;
        pcVar17 = (code *)0x0;
        bVar38 = false;
        pcVar21 = pcVar17;
code_r0x0c53e848:
        bVar40 = pcVar21 == (code *)0x0;
        sVar23 = 0;
        if (bVar38) goto code_r0x0c53e7c0;
        bVar2 = *(byte *)(iVar33 + 0x1f);
        *(short *)(piVar12 + 8) = (short)iVar33;
        *(ushort *)(uVar13 + 4) = (ushort)bVar2;
        if (bVar38) break;
        bVar41 = ((uint)piVar20 >> 1 & 1) != 0;
        uVar25 = (uint)piVar20 >> 2;
        bVar40 = uVar25 == 0;
        *(short *)(uVar13 + 4) = (short)uVar25;
        piVar42 = piVar20;
code_r0x0c53e858:
        uVar5 = SUB42(param_4,0);
        if (!bVar41 || bVar40) {
          *(short *)(piVar12 + 8) = sVar23 >> 0xf;
          *(short *)(uVar13 + 4) = (short)uVar25;
          uVar25 = uVar25 >> 0x10;
          bVar2 = *(byte *)(*(byte *)(*(byte *)((int)piVar12 + 0x1f) + 0x1f) + 0x1f);
          uVar6 = (undefined2)((int)piVar42 << 10);
          *(undefined2 *)(uVar25 + 4) = uVar6;
          uVar13 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(
                                                  byte *)(*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f)
                                                         + 0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f) +
                                                  0x1f) + 0x1f) + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = uVar5;
          *(undefined2 *)(uVar25 + 4) = uVar6;
          bVar2 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f) + 0x1f) +
                                     0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = uVar6;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          uVar26 = (uint)*(byte *)(uVar13 + 0x1f);
          *(short *)(uVar26 + 0x20) = (short)((int)uVar13 >> 1);
          *(undefined2 *)(uVar25 + 4) = uVar6;
          bVar2 = *(byte *)(*(byte *)(uVar26 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = uVar6;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(short *)(uVar13 + 0x20) = (short)((int)((uint)piVar42 >> 0x16) >> 1);
          *(undefined2 *)(uVar25 + 4) = uVar6;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = uVar6;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = uVar6;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          uVar5 = (undefined2)((int)piVar42 << 10);
          *(undefined2 *)(uVar13 + 0x20) = uVar5;
          *(undefined2 *)(uVar25 + 4) = uVar6;
          bVar2 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f) + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = uVar6;
          bVar2 = *(byte *)(*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = uVar6;
          uVar13 = (uint)*(byte *)(*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f) + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = uVar5;
          *(undefined2 *)(uVar25 + 4) = uVar6;
          bVar2 = *(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = uVar6;
          bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = uVar6;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0x70;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          uVar13 = (uint)*(byte *)(*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f) + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          uVar13 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f) + 0x1f) +
                                  0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0x6000;
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          uVar13 = (uint)*(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0xaf;
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          uVar26 = 0xd800118;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0x9c;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0;
          uVar13 = (uint)*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0xaf;
          *(undefined2 *)(uVar25 + 4) = 0;
          uVar13 = (uint)*(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0x118;
          *(undefined2 *)(uVar25 + 4) = 0;
          uVar13 = (uint)*(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0xaf;
          *(undefined2 *)(uVar25 + 4) = 0;
          bVar2 = *(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0;
          bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0;
          bVar2 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar2 - 0x29) - 0x5f) - 0x85) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          *(undefined2 *)(uVar25 + 4) = 0;
          bVar2 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(
                                                  byte *)(*(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f)
                                                         + 0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f) +
                                                  0x1f) + 0x1f) + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0;
          uVar39 = *(undefined1 *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0xd825;
          (*(code *)0x0)(0,uVar39);
          uVar34 = uRam0c53f3cc;
          bVar2 = *(byte *)(*(byte *)(extraout_r1 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 4) = 0xd825;
          iVar33 = iRam0c53f5d4;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          uVar5 = (undefined2)iRam0c53f5d4;
          *(undefined2 *)(uVar25 + 0xb3) = uVar5;
          *(short *)(uVar25 + 0xaf + uVar26) = (short)uVar34;
          bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 0xb3) = uVar5;
          cVar37 = *(char *)((char)UNRECOVERED_JUMPTABLE[0x36354] + 0x36094);
          uVar13 = (uint)*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f);
          *(short *)(uVar13 + 0x20) = (short)uVar26;
          *(undefined2 *)(uVar25 + 0xb3) = uVar5;
          bVar2 = *(byte *)(iVar33 + 0x1f);
          iVar33 = *(int *)(uVar26 + *(int *)(int)cVar37);
          uVar13 = (uint)*(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          *(undefined2 *)(uVar25 + 0xb3) = uVar5;
          uVar19 = *(uint *)(iVar33 + 0x36094);
          uVar13 = (uint)*(byte *)(uVar13 + 0x1f);
          *(short *)(uVar13 + 0x20) = (short)uVar26;
          *(undefined2 *)(uVar25 + 0xb3) = uVar5;
          iVar33 = *(int *)(bVar2 + 0x36094);
          bVar2 = *(byte *)(uVar13 + 0x1f);
          uVar19 = uVar19 >> 0x13;
          *(uint *)(uVar19 + 0x14) = uVar19;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar25 + 0xb3) = 0x5000;
          *(int *)(iVar33 + 0x2c) = iVar33;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(char *)(bRam0d82501f + 8) = (char)uVar19;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar25 + 0xb3) = 0xd8;
          *(char *)(uVar13 + 0x14) = (char)uVar19;
          uVar13 = (uint)*(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f);
          *(ushort *)(uVar13 + 0x20) = (ushort)*(byte *)((uVar26 >> 0x13) + 0x14);
          *(undefined2 *)(uVar25 + 0xb3) = 0xd8;
          bVar2 = *(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar25 + 0xb3) = 0xd8;
          uVar13 = (uint)bRam000000f7;
          bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f);
          *(undefined2 *)(*(byte *)(uVar25 + 0xce) + 4) = 0xd8;
          bVar3 = *(byte *)(uVar13 + 0x1f);
          puVar15 = (undefined2 *)(uint)bVar3;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *puVar15 = 0;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          puVar15[2] = 0xd8;
          *(ushort *)((uVar25 + 0xaf >> 0x13) + 6) = (ushort)bVar3;
          uRam000000de = 0;
          uVar13 = (uint)*(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          puVar15[2] = 0xd8;
          uRam00000008 = 0;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          puVar15[2] = 0xd8;
          uRam000000e8 = 0;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          puVar15[9] = 0;
          uRam00000012 = 0;
          uRam000000ea = 0;
          uRam000360a8 = 0;
          uVar13 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f) + 0x1f) +
                                  0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          puVar15[2] = 0xd8;
          puVar15[0xb] = (ushort)bVar3;
          uRam00000018 = 0;
          bVar2 = *(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f);
          puVar15[2] = 0xd8;
          uRam000000f8 = 0;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(bRam000000f7 + 0x22) = 0;
          uRam000360b8 = 0;
          uRam00000026 = 0;
          uRam0d825028 = 0;
          uVar13 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f) + 0x1f) +
                                  0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          puVar15[2] = 0xd8;
          uRam00000104 = 0;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(ushort *)(bVar2 + 0x20) = (ushort)bVar2;
          puVar15[2] = 0xd8;
          uRam0d82502e = 0;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          puVar15[2] = 0xd8;
          uRam0d825032 = 0;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          puVar15[2] = 0xd8;
          uRam000360c8 = (ushort)bVar3;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          puVar15[2] = 0xd825;
          *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x2fe) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          puVar15[2] = 0xd825;
          bVar2 = *(byte *)(*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f) + 0x1f);
          *(ushort *)(bVar2 + 0x20) = (ushort)bVar2;
          puVar15[2] = 0xd825;
          uVar13 = (uint)*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f);
          *(short *)(uVar13 + 0x20) = (short)(UNRECOVERED_JUMPTABLE + 0x2c0);
          puVar15[2] = 0xd825;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          puVar15[2] = 0xd825;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          puVar15[2] = 0xd825;
          uVar25 = (uint)uRam0000d83d;
          uVar13 = (uint)*(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          *(undefined2 *)(uVar25 + 4) = 0xd825;
          uVar24 = *(ushort *)(uVar25 + 0x1a);
          uVar19 = (uint)*(ushort *)(uVar25 + 0x1c);
          uVar13 = (uint)*(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f);
          *(ushort *)(uVar13 + 0x20) = uVar24;
          *(undefined2 *)(uVar19 + 4) = 0xd825;
          uVar24 = *(ushort *)(uVar24 + 0x20);
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar19 + 4) = 0;
          uVar5 = *(undefined2 *)(uVar24 + 0x2a);
          bVar2 = *(byte *)(bVar2 + 0x1f);
          pcVar17 = UNRECOVERED_JUMPTABLE + 0x2c0;
          *(undefined2 *)(uVar19 + 4) = 0;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = uVar5;
          *(undefined2 *)(uVar19 + 4) = 0;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(ushort *)(bVar2 + 0x20) = (ushort)bVar2;
          *(undefined2 *)(uVar19 + 4) = 0;
          uVar24 = uRam0d825032;
          uVar13 = (uint)uRam0d825032;
          uVar25 = (uint)*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f);
          uVar5 = SUB42(pcVar17,0);
          *(undefined2 *)(uVar25 + 0x20) = uVar5;
          *(undefined2 *)(uVar19 + 4) = 0;
          uVar25 = (uint)*(byte *)(uVar25 + 0x1f);
          *(ushort *)(uVar25 + 0x20) = uVar24;
          *(undefined2 *)(uVar19 + 4) = 0;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x80) = uVar13;
          bVar2 = *(byte *)(uVar25 + 0x1f);
          *(uint *)(UNRECOVERED_JUMPTABLE + 0xb0) = uVar13;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x128) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x170) = 0;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = uVar5;
          *(undefined2 *)(uVar19 + 4) = 0;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x100) = uVar13;
          uVar13 = (uint)*(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          *(undefined2 *)(uVar19 + 4) = 0;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x380) = uVar13;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x3f0) = (uint)bVar2;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          uVar24 = (ushort)((uint)pcVar17 >> 0x11);
          *(ushort *)(uVar13 + 0x20) = uVar24;
          *(undefined2 *)(uVar19 + 4) = 0;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x120) = uVar19;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(undefined2 *)(uVar19 + 4) = 0;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x3a0) = uVar19;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x3f0) = uVar19;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(ushort *)(uVar13 + 0x20) = uVar24;
          *(undefined2 *)(uVar19 + 4) = 0;
          *(code **)(UNRECOVERED_JUMPTABLE + 0xb8) = pcVar17;
          bVar2 = *(byte *)(uVar13 + 0x1f);
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x170) = 0xd825000;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar19 + 4) = 0;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 600) = 0xd825000;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar19 + 4) = 0;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x2e0) = 0xd825000;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar19 + 4) = 0;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0xd0) = 0x94000000;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x1b8) = (uint)bRam4000001f;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x248) = (uint)bRam4000001f;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar19 + 4) = 0;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x390) = 0x40000000;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x3e0) = 0x40000000;
          bVar2 = *(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar19 + 4) = 0;
          *(undefined2 *)(*(byte *)(bVar2 + 0x1f) + 0x20) = uVar5;
          *(undefined2 *)(uVar19 + 4) = 0;
          uVar34 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x3c0);
          *(undefined2 *)(uVar19 + 4) = 0;
          *(undefined2 *)(uVar19 + 4) = 0;
          *(short *)(*(byte *)(*(int *)(UNRECOVERED_JUMPTABLE + 0x3d8) + 0x1f) + 0x20) =
               (short)uVar34;
          *(undefined2 *)(uVar19 + 4) = 0;
          bVar2 = *(byte *)(*(int *)(UNRECOVERED_JUMPTABLE + 0x3e0) + 0x1f);
          *(undefined2 *)(uVar19 + 4) = 0;
          bVar2 = *(byte *)(*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f) + 0x1f);
          *(undefined2 *)(uVar19 + 4) = 0;
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          *(undefined2 *)(uVar19 + 4) = 0;
          bVar2 = *(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f);
          *(undefined2 *)(uVar19 + 4) = 3;
          uVar34 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0xd0);
          uVar13 = (uint)*(byte *)(bVar2 + 0x1f);
          *(undefined2 *)(uVar13 + 0x20) = 0;
          *(short *)(uVar19 + 4) = (short)uVar34;
          uVar27 = *(uint *)(UNRECOVERED_JUMPTABLE + 0x1a0);
          uVar26 = (uint)*(byte *)(*(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f) + 0x1f);
          *(undefined2 *)(uVar26 + 0x20) = 0xf8f4;
          uRam0c53f978 = (undefined2)uVar27;
          *(undefined2 *)(uVar19 + 4) = uRam0c53f978;
          uVar25 = 0;
          pcVar17 = (code *)0xc53f974;
          uVar13 = 0xc53f8dc;
          uVar26 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(uVar26 + 0x1f) + 0x1f) +
                                                      0x1f) + 0x1f) + 0x1f);
          goto code_r0x0c53f5cc;
        }
        bVar2 = *(byte *)(iVar33 + 0x1f);
        piVar20 = (int *)((int)piVar42 * 0x400);
        *(ushort *)(uVar13 + 4) = (ushort)bVar2;
        if ((int)piVar20 < 0 != bVar36) {
          *(undefined2 *)(piVar12 + 8) = uVar5;
          *(ushort *)(uVar13 + 4) = (ushort)bVar2;
          *(undefined2 *)(piVar12 + 8) = uVar5;
          *(ushort *)(uVar13 + 4) = (ushort)bVar2;
          sVar23 = (short)piVar20 - (short)uVar13;
          *(short *)(uVar13 + 4) = sVar23;
          *(undefined2 *)(piVar12 + 8) = uVar5;
          *(short *)(uVar13 + 4) = sVar23;
          *(ushort *)(piVar12 + 8) = (ushort)*(byte *)((int)piVar12 + 0x1f);
          *(short *)(uVar13 + 4) = sVar23;
          *(short *)(uVar13 + 4) = sVar23;
          *(undefined2 *)(piVar12 + 8) = 0;
          *(short *)(uVar13 + 4) = sVar23;
          *(short *)(uVar13 + 4) = sVar23;
          pcVar17 = (code *)((int)piVar42 << 0x18);
          *(short *)(uVar13 + 4) = sVar23;
code_r0x0c53e94c:
          *(undefined2 *)(uVar13 + 4) = 0;
          *(undefined2 *)(uVar13 + 4) = 0;
          iVar33 = (int)pcVar17 - uVar13;
          *(ushort *)(piVar12 + 8) = (ushort)*(byte *)((int)piVar12 + 0x1f);
          *(undefined2 *)(uVar13 + 4) = 0;
          *(undefined2 *)(uVar13 + 4) = 0;
          *(undefined2 *)(piVar12 + 8) = 0;
          *(undefined2 *)(uVar13 + 4) = 0;
          *(ushort *)(piVar12 + 8) = (ushort)*(byte *)((int)piVar12 + 0x1f);
          *(undefined2 *)((int)piVar20 + (4 - iVar33)) = 0;
          *(ushort *)(piVar12 + 8) = (ushort)*(byte *)((int)piVar12 + 0x1f);
          *(undefined2 *)((int)piVar20 + (4 - iVar33)) = 0;
          *(undefined2 *)((int)piVar20 + (4 - iVar33)) = 0;
          *(undefined2 *)(piVar12 + 8) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(ushort *)(piVar12 + 8) = (ushort)*(byte *)((int)piVar12 + 0x1f);
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)(piVar12 + 8) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(ushort *)(piVar12 + 8) = (ushort)*(byte *)((int)piVar12 + 0x1f);
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)(piVar12 + 8) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(ushort *)(piVar12 + 8) = (ushort)*(byte *)((int)piVar12 + 0x1f);
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          uRam00000030 = (ushort)bRam0000002f;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          uRam0000007e = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0xf8;
          *(undefined2 *)((int)piVar12 + 7) = 0xf8;
          *(undefined2 *)((int)piVar12 + 7) = 0xf8;
          *(undefined2 *)((int)piVar12 + 7) = 0xf8;
          *(undefined2 *)((int)piVar12 + 7) = 0xf8;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0;
          *(undefined2 *)((int)piVar12 + 7) = 0x50;
          uRam000000cc = (ushort)bRam000000cb;
          *(undefined2 *)((int)piVar12 + 7) = 0x50;
          *(undefined2 *)((int)piVar12 + 7) = 0x50;
          *(undefined2 *)((int)piVar12 + 7) = 0x50;
          uRam0000013c = (ushort)bRam0000013b;
          *(undefined2 *)((int)piVar12 + 7) = 0x50;
          *(undefined2 *)((int)piVar12 + 7) = 0x50;
          *(undefined2 *)((int)piVar12 + 0x4f) = 0x50;
          *(undefined2 *)((int)piVar12 + 0x113) = 5;
          uRam00000338 = 0;
          *(undefined2 *)((int)piVar12 + 0x113) = 5;
          *(undefined2 *)((int)piVar12 + 0x113) = 5;
          *(undefined2 *)((int)piVar12 + 0x93) = 5;
          *(undefined2 *)((int)piVar12 + 0x93) = 5;
          *(undefined2 *)((int)piVar12 + 0x93) = 5;
          *(undefined2 *)((int)piVar12 + 0x93) = 5;
          *(undefined2 *)((int)piVar12 + 0x93) = 0;
          *(undefined2 *)((int)piVar12 + 0x93) = 0;
          uVar13 = (uint)bRam000002cb;
          *(undefined2 *)((int)piVar12 + uVar13 + 0x94) = 0;
          uRam000002cc = (ushort)bRam000002cb;
          *(undefined2 *)((int)piVar12 + uVar13 + 0x94) = 0;
          *(undefined2 *)((int)piVar12 + uVar13 + 0x94) = 0xffff;
          iVar8 = iRam0c53ef1c;
          *(undefined2 *)((int)piVar12 + uVar13 + 0x94) = 0xffff;
          uVar13 = uRam0c53ef74;
          *(undefined2 *)(uRam0c53ef74 + 4) = 0xffff;
          *(undefined2 *)(uVar13 + 4) = 0xffff;
          iVar33 = iRam0c53ee84;
          bVar2 = *(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(uVar13 + 4) = 0xf740;
          *(uint *)(iVar8 + -0x8c0) = (uint)bVar2;
          *(undefined4 *)(iVar33 + -0x8c0) = 0;
          uRamffffee80 = 0;
          *(ushort *)(*(byte *)(iVar8 + 0x1f) - 0x8c0) = (ushort)*(byte *)(iVar8 + 0x1f);
          *(ushort *)(iVar8 * 2) = (ushort)((uint)iVar8 >> 0x1b);
          uVar7 = (ushort)(uVar13 >> 0x10);
          uVar24 = uVar7 >> 0xb;
          *(ushort *)((uVar13 >> 0x1b) + uVar13) = uVar24;
          bVar2 = *(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(uVar13 + 4) = 0xf740;
          *(ushort *)(bVar2 - 0x8c0) = uVar24;
          *(ushort *)(iVar33 + -0x8c0) = uVar7 >> 0xb;
          *(undefined2 *)(uVar13 + 4) = 0xf740;
          *(byte *)(iVar33 + -0x8c0) = (byte)(uVar13 >> 0x1b);
          uVar39 = *(undefined1 *)(iVar8 + 0x1f);
          *(undefined2 *)(uVar13 + 4) = 0xf740;
          *(undefined1 *)(uVar13 - 0x8c0) = uVar39;
          *(undefined1 *)(uVar13 + bRamfffff75f) = *(undefined1 *)(iVar8 + 0x1f);
          *(undefined2 *)(uVar13 + 4) = 0;
          cVar37 = *(char *)(iVar33 + -0x8c0);
          *(undefined2 *)(uVar13 + 4) = 0;
          cVar37 = *(char *)(uVar13 + (int)cVar37);
          iVar14 = (int)cVar37;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(undefined2 *)(iVar14 + 4) = 0xfffd;
          *(undefined2 *)(iVar14 + 4) = 0;
          bVar2 = *(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          uRamfdd0002c = (uint)*(byte *)(uint)bVar2;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(undefined2 *)(iVar14 + 4) = 0xfffd;
          *(undefined2 *)(iVar14 + 4) = 0;
          uRamfffff794 = 0xfdd00000;
          uVar18 = *(undefined4 *)(iVar33 + 0x70);
          *(undefined2 *)(iVar14 + 4) = 0xdd00;
          *(char *)(iVar8 + 1) = (char)uVar18;
          uRam00000018 = CONCAT11(*(undefined1 *)(iVar8 + 0x1f),(undefined1)uRam00000018);
          bRam0000001a = (byte)((uint)iVar8 >> 0x1a);
          uVar25 = iVar14 - 0x8c0;
          *(undefined2 *)(iVar14 + 4) = 0xdd00;
          uVar13 = (uint)bRamffffdd1f;
          bVar2 = *(byte *)(uVar13 + 0x1e);
          *(undefined2 *)(iVar14 + 4) = 0xdd00;
          *(ushort *)(iVar8 + 6) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar8 + 0x1f);
          uVar26 = uVar25 * 0x40000;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(ushort *)(uVar13 + 0x14) = (ushort)bVar2;
          *(ushort *)(iVar8 + 0x18) = (ushort)(uVar26 >> 0x19);
          bVar2 = *(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          *(ushort *)(iVar14 + -0x8a6) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar8 + 0x1f);
          *(ushort *)(iVar8 + 0x20) = (ushort)bVar2;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(ushort *)(iVar8 + 0x1c) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          uVar5 = SUB42(UNRECOVERED_JUMPTABLE + 0x2c0,0);
          *(undefined2 *)(bVar2 + 0x20) = uVar5;
          *(ushort *)(iVar8 + 0x20) = (ushort)*(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x2e0) = uVar5;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x2e4) = uVar5;
          bVar2 = *(byte *)(iVar8 + 0x1f);
          *(ushort *)(iVar8 + 0x20) = (ushort)bVar2;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(ushort *)(bVar2 + 0x26) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          *(ushort *)(UNRECOVERED_JUMPTABLE + 0x2ee) = (ushort)bVar2;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(short *)(iVar8 + 0x30) = (short)cVar37;
          bVar2 = *(byte *)(iVar8 + 0x1f);
          *(short *)(iVar8 + 0x20) = (short)(UNRECOVERED_JUMPTABLE + 0x2c0);
          *(undefined2 *)(iVar14 + 4) = 0;
          *(ushort *)(iVar14 + 0x32) = (ushort)bVar2;
          *(ushort *)(iVar8 + 0x20) = (ushort)*(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          *(short *)(UNRECOVERED_JUMPTABLE + 0x2f8) = (short)cVar37;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(short *)(UNRECOVERED_JUMPTABLE + 0x2fa) = (short)cVar37;
          *(short *)(iVar8 + 0x20) = (short)(UNRECOVERED_JUMPTABLE + 0x2c0);
          *(undefined2 *)(iVar14 + 4) = 0;
          *(undefined2 *)(uVar26 + 0x3c) = uVar5;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(ushort *)(iVar8 + 0x20) = (ushort)*(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          *(ushort *)(iVar8 + 0x20) = (ushort)*(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          bVar2 = *(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          uVar13 = (uint)*(ushort *)(bVar2 + 0x38);
          *(undefined2 *)(iVar14 + 4) = 0;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x40) = uVar13;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x88) = uVar13;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0xe0) = uVar26 >> 0x17;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x2f0) = uVar26 >> 0x17;
          *(undefined2 *)(iVar8 + 0x20) = 0;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x130) = uVar25;
          *(ushort *)(iVar8 + 0x20) = (ushort)*(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x150) = uVar25;
          *(undefined2 *)(iVar8 + 0x20) = 0;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x270) = uVar25;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x2d0) = uVar25;
          bVar2 = *(byte *)(uVar26 + 0x1f);
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x368) = uVar25;
          *(undefined2 *)(iVar8 + 0x20) = 0;
          *(undefined2 *)(iVar14 + 4) = 0;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x78) = (uint)bVar2;
          *(short *)(iVar14 + 4) = (short)(uVar25 >> 2);
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x2b0) = uVar25 >> 2;
          *(short *)(iVar14 + 4) = (short)((int)uVar25 >> 2);
          uVar5 = (undefined2)(uVar25 >> 2);
          *(undefined2 *)(iVar14 + 4) = uVar5;
          *(ushort *)(iVar8 + 0x20) = (ushort)*(byte *)(iVar8 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = uVar5;
          *(undefined2 *)(iVar14 + 4) = uVar5;
          iVar33 = uVar25 * 4;
          *(undefined2 *)(iVar14 + 4) = uVar5;
          pcVar17 = UNRECOVERED_JUMPTABLE + 0x130;
          *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x134) = uVar5;
          *(uint *)(UNRECOVERED_JUMPTABLE + -4) = uVar25;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + -8) = 0;
          *(int *)(UNRECOVERED_JUMPTABLE + -0xc) = iVar33;
          *(code **)(UNRECOVERED_JUMPTABLE + -0x10) = pcVar17;
          uVar13 = (uint)*(byte *)((uVar25 >> 2) + 0x1f);
          *(uint *)(UNRECOVERED_JUMPTABLE + -0x14) = uVar13;
          *(uint *)(UNRECOVERED_JUMPTABLE + -0x18) = uVar25;
          *(int *)(UNRECOVERED_JUMPTABLE + -0x1c) = iVar33;
          *(code **)(UNRECOVERED_JUMPTABLE + -0x20) = pcVar17;
          sVar23 = (short)uVar25 * 0x400;
          *(short *)(UNRECOVERED_JUMPTABLE + 0x134) = sVar23;
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x24) = uVar34;
          *(uint *)(UNRECOVERED_JUMPTABLE + -0x28) = uVar13;
          *(int *)(UNRECOVERED_JUMPTABLE + -0x2c) = iVar33;
          *(code **)(UNRECOVERED_JUMPTABLE + -0x30) = pcVar17;
          enableDataAbortInterrupts();
          *(ushort *)(UNRECOVERED_JUMPTABLE + 0x2f0) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x2ef];
          *(short *)(UNRECOVERED_JUMPTABLE + 0x134) = sVar23;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar33 = (int)piVar20 >> 0x20;
        if (iVar33 < 0 != bVar36) goto code_r0x0c53e94c;
        uVar24 = (ushort)*(byte *)(iVar33 + 0x1f);
        if (iVar33 < 0 == bVar36) {
          do {
          } while (bVar36 != false);
          *(undefined2 *)(uVar13 + 4) = 0;
          *(undefined2 *)(piVar20 + 0xc) = 0;
          *(undefined2 *)(bRam0000001f + 0x32) = 0;
          *(undefined2 *)(piVar20 + 0xd) = 0;
          *(ushort *)(uVar13 + 4) = (ushort)*(byte *)(((int)piVar20 >> 7) + 0x1f);
          bVar2 = *(byte *)(*(byte *)(*(ushort *)((int)piVar20 + 0x36) + 0x1f) + 0x1f);
          *(int **)(UNRECOVERED_JUMPTABLE + 0x80) = piVar12;
          iVar33 = (int)(uint)bVar2 >> 7;
          *(int **)(UNRECOVERED_JUMPTABLE + 0x300) = piVar12;
          *(ushort *)(uVar13 + 4) = (ushort)*(byte *)(iVar33 + 0x1f);
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x220) = uVar13;
          *(ushort *)(uVar13 + 4) = (ushort)*(byte *)(iVar33 + 0x1f);
          *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x100) = 0;
          *(int *)(UNRECOVERED_JUMPTABLE + 800) = ((int)piVar42 << 0x18) >> 7;
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x270) =
               (uint)*(byte *)(*(byte *)(iVar33 + 0x1f) + 0x1f);
          *(short *)(uVar13 + 4) = (short)((uint)piVar42 & 0x3fffff);
          *(uint *)(UNRECOVERED_JUMPTABLE + 0x3e0) = (uint)piVar42 & 0x3fffff;
          *(ushort *)(uVar13 + 4) = (ushort)*(byte *)(((int)piVar20 >> 7) + 0x1f);
          iVar33 = (int)((uint)piVar42 & 0x3fffff) >> 0xe;
          *(ushort *)(uVar13 + 4) = (ushort)*(byte *)(iVar33 + 0x1f);
          *(ushort *)(uVar13 + 4) = (ushort)*(byte *)(iVar33 + 0x1f);
          *(ushort *)(uVar13 + 4) = (ushort)bRam0c53e573;
          *(ushort *)(uVar13 + 4) = (ushort)bRam0c53e77b;
          *(ushort *)(uVar13 + 4) = (ushort)bRam0c53e77b;
          *(ushort *)(uVar13 + 4) = (ushort)bRam0c53e77b;
          *(ushort *)(uVar13 + 4) = (ushort)bRam0c53e77b;
          *(ushort *)(uVar13 + 4) = (ushort)bRam0c53e77b;
          *(ushort *)(uVar13 + 4) = (ushort)bRam0c53e77b;
          uRam0c53e724 = (short)(UNRECOVERED_JUMPTABLE + 0x70);
          *(ushort *)(uVar13 + 4) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x8f];
          *(short *)(UNRECOVERED_JUMPTABLE + 0x270) = (short)(((int)piVar20 >> 10) << 10);
          *(ushort *)(uVar13 + 4) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x8f];
          *(short *)(UNRECOVERED_JUMPTABLE + 0x2d0) = (short)(UNRECOVERED_JUMPTABLE + 0x70);
          *(ushort *)(uVar13 + 4) = (ushort)(byte)UNRECOVERED_JUMPTABLE[0x8f];
          iVar33 = (int)uVar13 >> 6;
          *(ushort *)(uVar13 + 4) = (ushort)*(byte *)(iVar33 + 0x1f);
          *(ushort *)(UNRECOVERED_JUMPTABLE + 0xb4) = (ushort)*(byte *)(iVar33 + 0x1f);
          bVar2 = *(byte *)(iVar33 + 0x1f);
          *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x3b0) = 0;
          *(ushort *)(UNRECOVERED_JUMPTABLE + 0x214) = (ushort)bVar2;
          pcVar17 = UNRECOVERED_JUMPTABLE + 0x3f0;
          bVar2 = *(byte *)(iVar33 + 0x1f);
          *(short *)(UNRECOVERED_JUMPTABLE + 0x3b0) = (short)iVar33;
          *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar33 + 0x1f);
          *(short *)(UNRECOVERED_JUMPTABLE + 0x3b0) = (short)(UNRECOVERED_JUMPTABLE + 0xe0);
          *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar33 + 0x1f);
          *(short *)(UNRECOVERED_JUMPTABLE + 0x3b0) = (short)iVar33;
          *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar2;
          bVar2 = bRam0018a7ee;
          *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x3b0) = 0xa7cf;
          *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar2;
          bVar2 = *(byte *)(bRam0018a7ee + 0x1f);
          pcVar21 = UNRECOVERED_JUMPTABLE + 0x3e0;
          *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bRam0018a7ee;
          uVar24 = (ushort)bRam0018a7ee;
          *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = uVar24;
          bVar3 = bRam0018a7ee;
          if (UNRECOVERED_JUMPTABLE != (code *)0xfffffe50) {
            *(short *)(UNRECOVERED_JUMPTABLE + 0x3b0) = (short)pcVar21;
            *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar3;
            *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x114) = 0x53e7bc00;
            *(code **)(UNRECOVERED_JUMPTABLE + -0x118) = pcVar17;
            *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bRam0018a7ee;
            *(uint *)(UNRECOVERED_JUMPTABLE + -0x11c) = (uint)bVar2;
            *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x120) = 0x53e7bc00;
            *(code **)(UNRECOVERED_JUMPTABLE + -0x124) = UNRECOVERED_JUMPTABLE + 0x1a8;
            *(code **)(UNRECOVERED_JUMPTABLE + -0x128) = pcVar17;
            *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bRam0018a7ee;
            *(undefined4 *)(UNRECOVERED_JUMPTABLE + -300) = uVar34;
            *(uint *)(UNRECOVERED_JUMPTABLE + -0x130) = (uint)bVar2;
            *(code **)(UNRECOVERED_JUMPTABLE + -0x134) = pcVar17;
            uVar13 = (uint)bRam0018a7ee;
            *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x138) = uVar34;
            *(uint *)(UNRECOVERED_JUMPTABLE + -0x13c) = uVar13;
            *(code **)(UNRECOVERED_JUMPTABLE + -0x140) = pcVar17;
            bVar2 = bRam0018a7ee;
            uVar13 = (uint)bRam0018a7ee;
            *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x3b0) = 0xa7cf;
            *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar2;
            *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x144) = uVar34;
            *(uint *)(UNRECOVERED_JUMPTABLE + -0x148) = uVar13;
            *(code **)(UNRECOVERED_JUMPTABLE + -0x14c) = pcVar21;
            uVar25 = (uint)bRam0018a7ee;
            uVar13 = (uint)*(byte *)(uVar25 + 0x1f);
            *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x150) = uVar34;
            *(uint *)(UNRECOVERED_JUMPTABLE + -0x154) = uVar25;
            *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x158) = 0x53e7bc00;
            *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x15c) = 0xc53e;
            *(code **)(UNRECOVERED_JUMPTABLE + -0x160) = pcVar21;
            *(code **)(UNRECOVERED_JUMPTABLE + -0x164) = pcVar17;
            bVar2 = bRam0000c55d;
            uVar25 = (uint)bRam0000c55d;
            *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x3b0) = 0xc53e;
            *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar2;
            *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x168) = uVar34;
            *(uint *)(UNRECOVERED_JUMPTABLE + -0x16c) = uVar25;
            *(uint *)(UNRECOVERED_JUMPTABLE + -0x170) = uVar13;
            *(code **)(UNRECOVERED_JUMPTABLE + -0x174) = pcVar21;
            bVar2 = bRam0000c55d;
            uVar25 = (uint)bRam0000c55d;
            *(short *)(UNRECOVERED_JUMPTABLE + 0x3b0) = (short)pcVar21;
            *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3f4) = (ushort)bVar2;
            *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x178) = uVar34;
            *(uint *)(UNRECOVERED_JUMPTABLE + -0x17c) = uVar25;
            *(uint *)(UNRECOVERED_JUMPTABLE + -0x180) = uVar13;
            *(undefined4 *)(UNRECOVERED_JUMPTABLE + -0x184) = 0x53e7bc00;
            *(code **)(UNRECOVERED_JUMPTABLE + -0x188) = pcVar17;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uRam00000244 = uVar24;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
    }
  } while( true );
code_r0x0c53f5cc:
  uVar25 = uVar25 >> 0x10;
  uVar26 = (uint)*(byte *)(*(byte *)(uVar26 + 0x1f) + 0x1f);
  *(short *)(pcVar17 + 4) = (short)uVar27;
code_r0x0c53f5e0:
  bVar2 = *(byte *)(uVar26 + 0x1f);
  *(short *)(bVar2 + 0x20) = (short)uVar25;
  uVar5 = (undefined2)uVar27;
  *(undefined2 *)(pcVar17 + 4) = uVar5;
  bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f);
  *(undefined2 *)(pcVar17 + 4) = uVar5;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(pcVar17 + 4) = uVar5;
  *(short *)(*(byte *)(bVar2 + 0x1f) + 0x20) = (short)uVar25;
  *(undefined2 *)(pcVar17 + 4) = 0xf944;
  cVar4 = UNRECOVERED_JUMPTABLE[0xff];
  *(undefined2 *)(pcVar17 + 4) = 0;
  bVar2 = *(byte *)(*(byte *)((byte)cVar4 + 0x1f) + 0x1f);
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x134) = 0;
  pcVar17 = UNRECOVERED_JUMPTABLE + 800;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  uVar27 = 0x3f994000;
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x324) = 0x4000;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x324) = 0x4000;
  uVar25 = (uint)*(byte *)(bVar2 + 0x1f);
  *(short *)(uVar25 + 0x20) = (short)uVar13;
  *(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x324) = 0x4000;
  uVar26 = (uint)*(byte *)(uVar25 + 0x1f);
  do {
    piVar12 = (int *)(uVar27 >> 0xe);
    pcVar21 = UNRECOVERED_JUMPTABLE + 0x50;
    bVar2 = *(byte *)(uVar26 + 0x1f);
    uVar27 = (int)pcVar21 * 0x400;
    *(short *)(pcVar17 + 4) = (short)uVar27;
    *piVar12 = (int)pcVar21;
    piVar12[1] = uVar27;
    bVar2 = *(byte *)(bVar2 + 0x1f);
    piVar12[2] = (int)pcVar17;
    piVar12[3] = uVar13;
    piVar12[4] = (int)pcVar21;
    piVar12[5] = uVar27;
    uVar26 = (uint)*(byte *)(bVar2 + 0x1f);
    pcVar16 = pcVar17;
    do {
      bVar2 = *(byte *)(uVar27 + 0x1f);
      bVar3 = *(byte *)(uVar26 + 0x1f);
      *(short *)(bVar3 + 0x20) = (short)uVar13;
      *(short *)(pcVar16 + 4) = (short)uVar27;
      *(code **)pcVar21 = pcVar16;
      *(uint *)(pcVar21 + 4) = uVar13;
      *(uint *)(pcVar21 + 8) = uVar27 >> 0xe;
      *(code **)(pcVar21 + 0xc) = pcVar21;
      *(uint *)(pcVar21 + 0x10) = (uint)bVar2;
      bVar2 = *(byte *)(bVar3 + 0x1f);
      bVar3 = *(byte *)(uVar27 + 0x1f);
      *(uint *)pcVar21 = uVar27 >> 0xe;
      *(uint *)(pcVar21 + 4) = (uint)bVar3;
      *(uint *)(pcVar21 + 8) = uVar27;
      bVar2 = *(byte *)(bVar2 + 0x1f);
      puVar10 = (uint *)(uint)*(byte *)(uVar27 + 0x1f);
      *puVar10 = uVar13;
      uVar25 = (uint)*(byte *)(bVar2 + 0x1f);
      *(short *)(uVar25 + 0x20) = (short)uVar13;
      *(short *)(pcVar16 + 4) = (short)uVar27;
      puVar10[1] = uVar25;
      puVar10[2] = (uint)pcVar16;
      puVar10[3] = uVar13;
      puVar10[4] = (uint)(puVar10 + 1);
      puVar10[5] = uVar27;
      *(short *)(pcVar16 + 4) = (short)*(undefined4 *)((uVar27 >> 0xe) + 8);
      bVar2 = *(byte *)(*(int *)((uVar27 >> 0xe) + 0xc) + 0x1f);
      *(undefined2 *)(pcVar16 + 4) = 0;
      pcVar17 = *(code **)pcVar16;
      pcVar21 = *(code **)(pcVar16 + 0xc);
      uVar25 = *(uint *)(*(int *)(pcVar16 + 4) + 4) >> 0xe;
      uVar34 = **(undefined4 **)(pcVar16 + 0x14);
      uVar13 = (uint)*(byte *)(*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1f) + 0x1f);
      uVar27 = (int)pcVar21 * 0x40000;
      *(undefined2 *)(pcVar17 + 4) = 0;
      if (uVar27 == 0) {
        *(short *)(uVar13 + 0x20) = (short)uVar34;
        *(undefined2 *)(pcVar17 + 4) = 0;
        SignedSaturate((int)pcVar17 << 0x1f,9);
        SignedDoesSaturate((int)pcVar17 << 0x1f,9);
        *(short *)(uVar13 + 0x20) = (short)uVar25;
        *(undefined2 *)(pcVar17 + 4) = 0;
        SignedSaturate(uVar25 << 0x1f,9);
        SignedDoesSaturate(uVar25 << 0x1f,9);
        *(undefined2 *)(pcVar17 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if ((uint)pcVar21 >> 0xe == 0) {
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
      bVar2 = *(byte *)(*(byte *)(uVar13 + 0x1f) + 0x1f);
      *(undefined2 *)(pcVar17 + 4) = 0;
      if (((uint)pcVar21 & 0x3fffff) != 0) {
        halt_baddata();
      }
      uVar26 = (uint)*(byte *)(bVar2 + 0x1f);
      pcVar16 = UNRECOVERED_JUMPTABLE + 0x2c0;
      *(undefined2 *)(pcVar17 + 4) = 0;
      uVar13 = 0;
      if (((uint)pcVar21 & 0x400000) != 0) goto code_r0x0c53f5cc;
      uVar25 = (uint)pcVar16 >> 0xe;
      if (((uint)pcVar16 >> 0xd & 1) == 0) {
        halt_baddata();
      }
      uVar26 = (uint)*(byte *)(*(byte *)(uVar26 + 0x1f) + 0x1f);
      bVar36 = ((uint)pcVar16 >> 0xd & 1) == 0;
      if (bVar36) goto code_r0x0c53f5e0;
      uVar26 = (uint)*(byte *)(uVar26 + 0x1f);
      *(undefined2 *)(uVar26 + 0x20) = 0;
      *(undefined2 *)(pcVar17 + 4) = 0;
      pcVar16 = pcVar17;
    } while (bVar36);
    bVar2 = *(byte *)(uVar26 + 0x1f);
    iVar33 = uVar25 + 0xaf;
    *(undefined2 *)(pcVar17 + 4) = 0;
    if (uVar25 < 0xffffff51 || iVar33 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar26 = (uint)*(byte *)(bVar2 + 0x1f);
    *(short *)(uVar26 + 0x20) = (short)iVar33;
    *(undefined2 *)(pcVar17 + 4) = 0;
    if (uVar25 >= 0xffffff51 && iVar33 != 0) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)software_udf(0xf4,0xc53f6f0);
      (*pcVar17)();
    }
  } while( true );
}


