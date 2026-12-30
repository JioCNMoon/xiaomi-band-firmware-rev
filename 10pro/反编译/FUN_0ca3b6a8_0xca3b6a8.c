// FUN_0ca3b6a8 @ 0xca3b6a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca3b9ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_0ca3b6a8(undefined4 param_1,undefined2 *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  short sVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined2 *puVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int unaff_r6;
  int unaff_r7;
  int iVar17;
  int iVar18;
  int iVar19;
  int unaff_r8;
  undefined2 *puVar20;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr12;
  int in_stack_00000100;
  int in_stack_00000130;
  undefined2 in_stack_00000300;
  byte in_stack_0000036f;
  int in_stack_00000380;
  int in_stack_000003e0;
  
  param_2[0x10] = (short)param_4;
  uVar6 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar6;
  uVar4 = *(undefined2 *)(unaff_r6 + unaff_r7);
  bVar1 = *(byte *)(param_4 + 0x1e);
  *param_2 = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar1 = *(byte *)(param_3 + (uint)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e));
  param_2[0x10] = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar1 = *(byte *)((int)param_2 + (uint)bVar1);
  iVar17 = (uint)*(byte *)(unaff_r7 + 0x1f) * 0x40000;
  *(undefined2 *)(param_3 + 4) = 0;
  *param_2 = (short)*(undefined4 *)(bVar1 + 0x20);
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = (short)*(undefined4 *)(iVar17 + 0x28);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(iVar17 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  uVar8 = *(undefined4 *)(*(byte *)((uint)bVar1 * 0x400 + 0x1e) + 0x38);
  iVar18 = (uint)*(byte *)(iVar17 + 0x1f) * 0x4000000;
  *(undefined2 *)(param_3 + 4) = 0;
  iVar17 = *(int *)(param_3 + 0x68);
  *param_2 = (short)uVar8;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = (short)*(undefined4 *)(iVar17 + 0x6c);
  *(undefined2 *)(param_3 + 4) = 0;
  iVar17 = *(int *)(iVar18 + 0x6c);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(iVar18 + 0x1f);
  iVar17 = *(int *)(iVar17 + 0x78);
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(iVar17 + 1) = 0;
  *param_2 = (short)iVar17;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(iVar17 + 3) = 0;
  *(undefined1 *)(*(byte *)(iVar18 + 0x1f) + 5) = 0;
  *(undefined1 *)(iVar18 + 5) = 0;
  *(undefined1 *)(param_3 + 6) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  uRam0000001c = (undefined1)iVar17;
  *(undefined1 *)((uint)bVar1 * 0x4000 + 9) = uRam0000001c;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(unaff_r6 + 0x11) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(param_3 + 0x14) = uRam0000001c;
  uVar13 = uRam00000020 & 0xff;
  *param_2 = (short)iVar17;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(unaff_r6 + 0x14) = uRam0000001c;
  uVar15 = (uint)bRam0000001f;
  bVar1 = *(byte *)(*(byte *)(uVar13 + 0x1e) + 0x1e);
  uRam00000015 = uRam0000001c;
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(iVar17 + 0x18) = uRam0000001c;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  bRam0000001f = bRam0000001f - (char)unaff_r6;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  uVar4 = (undefined2)(uVar15 - param_3);
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar2 = *(byte *)(param_3 + 0x12);
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = (ushort)bVar2;
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e) + 0x1e)
                                       + 0x1e) + 0x1e) + 0x1e);
  param_2[0x10] = (ushort)*(byte *)(param_2 + 0xb);
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar2 = *(byte *)((uVar15 - param_3) + 0x1f);
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e) + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  uRam0000003a = SUB42(&stack0x000002c0,0);
  param_2[2] = uRam0000003a;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)((bVar2 >> 2) + 0xc) = (ushort)bVar1;
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 0xe) = uRam0000003a;
  *(undefined2 *)(param_3 + 0x10) = uRam0000003a;
  param_2[0xc] = uRam0000003a;
  param_2[0xf] = uRam0000003a;
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x1d] = uRam0000003a;
  *(undefined2 *)(param_3 + 4) = 0;
  uVar13 = (uint)bRam0000001f;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(uVar13 * 0x400 + 0x1e);
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(short *)(in_stack_00000380 + 0x20) = (short)in_stack_00000100;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(in_stack_000003e0 + 0x20) = (ushort)*(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(in_stack_00000130 + 4) = 0;
  *(undefined2 *)(in_stack_00000130 + 4) = in_stack_00000300;
  *(undefined2 *)(in_stack_00000130 + 4) = in_stack_00000300;
  *(undefined2 *)(in_stack_00000130 + 4) = 0;
  *(undefined2 *)(in_stack_00000130 + 4) = 0;
  *(undefined2 *)(in_stack_00000130 + 4) = 0;
  *(undefined2 *)(in_stack_00000130 + 4) = 0;
  *(undefined2 *)(in_stack_00000130 + 4) = 0;
  *(undefined2 *)(in_stack_00000130 + 4) = 0;
  *(short *)(in_stack_00000130 + 4) = (short)&stack0x00000150;
  uVar4 = SUB42(&stack0x00000350,0);
  *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
  *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
  if (in_stack_00000100 != 0) {
    *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
    if (in_stack_00000100 == 0) {
      *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
      piVar10 = (int *)(((uint)&stack0x000002f0 >> 0x10) << 0x18 |
                        ((uint)&stack0x000002f0 >> 0x18) << 0x10 |
                        ((uint)&stack0x000002f0 & 0xff) << 8 | (uint)&stack0x000002f0 >> 8 & 0xff);
      uVar13 = (uint)in_stack_0000036f;
      software_hlt(0x1c);
LAB_0ca3b9d0:
      *(short *)(in_stack_00000130 + 4) = (short)(uVar13 << 10);
      return piVar10;
    }
    *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
  }
  *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
  piVar9 = (int *)(uint)in_stack_0000036f;
  *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
  if ((short)in_stack_00000100 == 0) {
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
    return piVar9;
  }
  *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
  puVar11 = (undefined2 *)&stack0x00000210;
  if (piVar9 != (int *)0x0) {
    *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    iVar17 = *piVar9;
    iVar18 = piVar9[5];
    piVar10 = piVar9 + 6;
    bVar1 = *(byte *)(piVar9[1] + 0x1e);
    uVar4 = SUB42(piVar10,0);
    puVar11[0x10] = uVar4;
    uVar6 = (undefined2)iVar18;
    *(undefined2 *)(iVar17 + 4) = uVar6;
    puVar11[0x12] = (ushort)*(byte *)(bVar1 + 0x1e);
    *(undefined2 *)(iVar17 + 4) = uVar6;
    puVar11[0x20] = (ushort)*(byte *)(*(int *)(puVar11 + 10) + 0x1e);
    *(undefined2 *)(*(int *)(puVar11 + 8) + 4) = uVar6;
    piVar16 = *(int **)(puVar11 + 0x1c);
    puVar11[0x30] = uVar4;
    *(short *)(*(int *)(puVar11 + 0x16) + 4) = (short)*(undefined4 *)(puVar11 + 0x1e);
    piVar12 = *(int **)(puVar11 + 0x20);
    iVar17 = *(int *)(puVar11 + 0x26);
    puVar20 = puVar11 + 0x28;
    bVar1 = *(byte *)(*(int *)(puVar11 + 0x22) + 0x1e);
    puVar11[0x38] = (ushort)bVar1;
    uVar6 = (undefined2)iVar17;
    *(undefined2 *)(piVar12 + 1) = uVar6;
    piVar12 = (int *)*piVar12;
    *(ushort *)(iVar17 + 0x20) = (ushort)*(byte *)(bVar1 + 0x1e);
    *(undefined2 *)(piVar12 + 1) = uVar6;
    iVar17 = piVar12[2];
    bVar1 = *(byte *)(*piVar12 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
    puVar11[0x38] = (ushort)bVar1;
    uVar6 = (undefined2)iVar17;
    *(undefined2 *)(piVar12 + 4) = uVar6;
    piVar14 = (int *)(uint)*(byte *)(bVar1 + 0x26);
    puVar11[0x38] = uVar4;
    *(undefined2 *)(piVar12 + 4) = uVar6;
    iVar18 = piVar14[2];
    *(undefined2 *)(*piVar14 + 4) = uVar6;
    iVar17 = *piVar16;
    iVar19 = piVar16[3];
    puVar11[0x38] = uVar4;
    uVar6 = (undefined2)iVar19;
    *(undefined2 *)(iVar17 + 4) = uVar6;
    *puVar20 = uVar4;
    *(undefined2 *)(iVar17 + 4) = uVar6;
    in_stack_00000130 = *(int *)(iVar18 + 0x10);
    iVar17 = *(int *)(iVar18 + 0x18);
    uVar13 = *(uint *)(iVar18 + 0x1c);
    uVar15 = uVar13 >> 0x12;
    *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
    if (uVar15 == 0) {
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      coprocessor_load(0xf,in_cr7,iVar17 + 0x26c);
LAB_0ca3bb20:
      *puVar20 = uVar4;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      coprocessor_load(0xf,in_cr7,unaff_r8 + 0x26c);
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      coprocessor_loadlong(0xf,in_cr7,unaff_r8 + 0x26c);
      coprocessor_movefromRt(0xf,2,4,in_cr12,in_cr11);
      iVar17 = coprocessor_movefromRt(0xf,7,4,in_cr12,in_cr11);
      uVar4 = (undefined2)iVar17;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
      puVar11[0x38] = (ushort)*(byte *)(iVar17 + 0x1f) << 0xf;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
      sVar7 = (ushort)*(byte *)(iVar17 + 0x1f) * 4;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
      puVar11[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
      puVar11[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
      puVar11[0x38] = 0;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar4;
      puVar11[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xfc;
      puVar11[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf8;
      puVar11[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf4;
      puVar11[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf0;
      puVar11[0x38] = 0;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf0;
      sVar7 = (ushort)bRam00000103 * 4;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xe4;
      puVar11[0x38] = (short)((int)puVar20 >> 10);
      *(undefined2 *)(in_stack_00000130 + 4) = 0xe4;
      puVar11[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xe4;
      puVar11[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xd4;
      bVar1 = bRam000000ef;
      puVar11[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xd0;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xd0;
      *(ushort *)(in_stack_00000130 + 4) = (ushort)bVar1 << 2;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xbc;
      bVar2 = bRam00000053;
      uRam00000010 = 0xbc;
      uRam00000038 = 0x14;
      uRam00000018 = 0xe4;
      iVar18 = (uint)bRam00000073 * 0x400;
      uRam000000fc = 0x54;
      iVar17 = (int)*(short *)((uint)bRam00000053 + iVar18 + -0x48);
      uRam00000020 = (uint)*(byte *)(iVar18 + -0x2a);
      uVar13 = (uint)bRam00000053;
      *(uint *)(iVar18 + -0xc) = (uint)*(byte *)(iVar18 + -0x2a);
      *(int *)(uVar13 + 0x48) = iVar17;
      bVar1 = uRam00000046._1_1_;
      uVar15 = (uint)uRam00000046._1_1_;
      *(int *)(uVar15 + 0x4c) = iVar17;
      uRam00000080 = (uint)*(byte *)((bVar2 >> 2) + 0x1e);
      uVar13 = (uint)(bVar1 >> 2);
      *(int *)(uVar15 + 0x70) = iVar17;
      iVar17 = iRam0000020c;
      uVar5 = (undefined1)iRam0000020c;
      uRam00000199 = uVar5;
      *(undefined1 *)(iRam0000020c + 0x12) = *(undefined1 *)(uVar13 + 0x1e);
      *(byte *)(*(byte *)(uVar13 + 0x1e) + 0x14) = *(byte *)(uVar13 + 0x1e);
      uVar15 = (uint)uRam00000046._1_1_;
      uRam000001a8 = uVar5;
      uRamffffff39 = uVar5;
      *(undefined1 *)(iVar17 + 0x1b) = uVar5;
      *(undefined1 *)(uVar15 + 0x1b) = uVar5;
      *(undefined1 *)(uVar13 + 0x1c) = *(undefined1 *)(uVar13 + 0x1e);
      uRam00000044 = uVar5;
      *(undefined1 *)(uRam00000046._1_1_ + 0x1d) = *(undefined1 *)(uVar13 + 0x1e);
      uRamffffff43 = *(undefined1 *)(uVar13 + 0x1e);
      uVar15 = (uint)uRam00000046._1_1_;
      *(undefined1 *)(*(byte *)(uVar13 + 0x1e) + 0x1f) = uVar5;
      iVar17 = uVar15 * 0x400;
      bVar2 = uRam00000046._1_1_;
      uVar13 = (uint)uRam00000046._1_1_;
      bVar1 = *(byte *)(uVar13 + 0x1f);
      *(ushort *)(*(byte *)(iVar17 + 0x1e) + 2) = (ushort)bVar1;
      uRam0000009e = (ushort)bVar1;
      *(ushort *)(iVar17 + 8) = uRam0000009e;
      *(ushort *)(uVar13 + 0xc) = (ushort)*(byte *)(iVar17 + 0x1e);
      *(ushort *)(bVar1 + 0x20) = uRam0000009e;
      uRam00000048 = (ushort)*(byte *)(uVar13 * 0x400 + 0x1e);
      uRamffffff5c = (ushort)*(byte *)(uVar13 * 0x400 + 0x1e);
      uRamffffffec = uRam00000018;
      uRam0000000c = uRam00000018;
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
      _UNK_0ca3c220 = uRam00000018;
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
      _UNK_0ca3c290 = uRam00000018;
      sRamffffff28 = (bVar2 >> 2) - 0xac;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
      _UNK_0ca3c2a8 = 0xc300;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
      _UNK_0ca3c288 = uRam00000018;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
      piVar10 = (int *)&stack0x00000410;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
      iVar17 = (uint)*(byte *)((*(byte *)((uint)*(byte *)((bVar2 >> 2) - 0x8d) * 0x10 + 0x1f) >> 2)
                              + 0x1f) * 4;
      cVar3 = *(char *)(iVar17 + 0x1e);
      sRam0ca3c134 = (short)&stack0x000002b0 + -0xe0;
      if (piVar10 != (int *)0x0) {
        cVar3 = *(char *)(iVar17 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
        sRam0ca3c134 = (short)&stack0x00000340;
      }
      if (cVar3 != '\0') {
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
        piVar10 = (int *)(int)(short)(ushort)*(byte *)(iVar17 + 0x1e);
        sRam0ca3c134 = (short)&stack0x00000340;
      }
      if (*(char *)(iVar17 + 0x1e) != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      return piVar10;
    }
    bVar1 = *(byte *)(uVar15 + 0x1e);
    puVar11[0x38] = uVar4;
    *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
    if (uVar15 == 0) goto LAB_0ca3b9d0;
    bVar2 = *(byte *)(iVar19 + 0x1f);
    if (piVar10 != (int *)0x60) {
LAB_0ca3bad0:
      *(short *)(in_stack_00000130 + 4) = (short)iVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar13 = (uint)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
    *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
    if (((int)(uint)bVar2 >> 1 & 1U) != 0) {
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      if (-1 < (int)(piVar9 + -0x11)) {
        *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
        iVar19 = coprocessor_movefromRt(0xf,9,in_cr11);
        coprocessor_movefromRt2(0xf,9,in_cr11);
        *(short *)(in_stack_00000130 + 4) = (short)iVar19;
        goto LAB_0ca3bad0;
      }
      goto LAB_0ca3bb20;
    }
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
    bVar1 = *(byte *)(iVar19 + 0x1f);
    *(uint *)(iVar18 + 0x20) = uVar13;
    *(int *)(iVar18 + 0x24) = iVar17;
    *(uint *)(iVar18 + 0x28) = (uint)bVar1;
    *(int *)(iVar18 + 0x2c) = iVar19;
    bVar2 = *(byte *)(uVar13 + 0x1e);
    *puVar20 = uVar4;
    *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
    *(uint *)(iVar18 + 0x30) = (uint)bVar2;
    *(uint **)(iVar18 + 0x34) = (uint *)(iVar18 + 0x30);
    *(int *)(iVar18 + 0x38) = iVar19;
    *(ushort *)(in_stack_00000130 + 4) = (ushort)bVar1 << 2;
    piVar9 = (int *)0x60;
    puVar11 = puVar20;
  } while( true );
}


