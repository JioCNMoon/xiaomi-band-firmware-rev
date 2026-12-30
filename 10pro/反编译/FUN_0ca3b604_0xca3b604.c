// FUN_0ca3b604 @ 0xca3b604  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca3b9ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_0ca3b604(int param_1,undefined2 *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  short sVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined2 *puVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int unaff_r4;
  uint uVar16;
  int *piVar17;
  int unaff_r6;
  int unaff_r7;
  int iVar18;
  int iVar19;
  int iVar20;
  int unaff_r8;
  undefined2 *puVar21;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr12;
  int in_stack_00000100;
  int in_stack_00000130;
  undefined2 in_stack_00000300;
  byte in_stack_0000036f;
  int in_stack_00000380;
  int in_stack_000003e0;
  
  *(char *)(unaff_r6 + unaff_r4) = (char)param_1;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(char *)((int)param_2 + (uint)bVar1) = (char)param_1;
  uVar6 = (undefined2)param_1;
  *param_2 = uVar6;
  uVar7 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar7;
  uVar5 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r4 + (uint)bVar1) = uVar5;
  *(undefined1 *)(unaff_r6 + (uint)*(byte *)(unaff_r7 + 0x1f)) = uVar5;
  *(undefined1 *)((int)param_2 + unaff_r6) = uVar5;
  *(undefined2 *)(param_3 + 4) = uVar7;
  *param_2 = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar7;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar7;
  bVar1 = *(byte *)((uint)bVar1 * 0x400 + 0x1e);
  *param_2 = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar7;
  param_2[0x10] = (short)*(undefined4 *)((uint)*(byte *)(bVar1 + 0x1e) + param_1);
  *(undefined2 *)(param_3 + 4) = uVar7;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar7;
  bVar1 = *(byte *)(*(byte *)((uint)bVar1 * 4 + 0x1e) + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar7;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar7;
  uVar6 = *(undefined2 *)(unaff_r6 + unaff_r7);
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *param_2 = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar7;
  bVar1 = *(byte *)(param_3 + (uint)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e));
  param_2[0x10] = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar7;
  bVar1 = *(byte *)((int)param_2 + (uint)bVar1);
  iVar18 = (uint)*(byte *)(unaff_r7 + 0x1f) * 0x40000;
  *(undefined2 *)(param_3 + 4) = 0;
  *param_2 = (short)*(undefined4 *)(bVar1 + 0x20);
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = (short)*(undefined4 *)(iVar18 + 0x28);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(iVar18 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  uVar9 = *(undefined4 *)(*(byte *)((uint)bVar1 * 0x400 + 0x1e) + 0x38);
  iVar19 = (uint)*(byte *)(iVar18 + 0x1f) * 0x4000000;
  *(undefined2 *)(param_3 + 4) = 0;
  iVar18 = *(int *)(param_3 + 0x68);
  *param_2 = (short)uVar9;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = (short)*(undefined4 *)(iVar18 + 0x6c);
  *(undefined2 *)(param_3 + 4) = 0;
  iVar18 = *(int *)(iVar19 + 0x6c);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(iVar19 + 0x1f);
  iVar18 = *(int *)(iVar18 + 0x78);
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(iVar18 + 1) = 0;
  *param_2 = (short)iVar18;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(iVar18 + 3) = 0;
  *(undefined1 *)(*(byte *)(iVar19 + 0x1f) + 5) = 0;
  *(undefined1 *)(iVar19 + 5) = 0;
  *(undefined1 *)(param_3 + 6) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)((uint)bVar1 * 0x4000 + 9) = uVar4;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(unaff_r6 + 0x11) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(param_3 + 0x14) = uVar4;
  uVar14 = uRam00000020 & 0xff;
  *param_2 = (short)iVar18;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(unaff_r6 + 0x14) = uVar4;
  uVar16 = (uint)bRam0000001f;
  bVar1 = *(byte *)(*(byte *)(uVar14 + 0x1e) + 0x1e);
  uRam00000015 = uVar4;
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(iVar18 + 0x18) = uVar4;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  bRam0000001f = bRam0000001f - (char)unaff_r6;
  *(undefined2 *)(param_3 + 4) = 0;
  uVar4 = (undefined1)iVar18;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  uRam0000001c = uVar4;
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  uVar6 = (undefined2)(uVar16 - param_3);
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar2 = *(byte *)(param_3 + 0x12);
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = (ushort)bVar2;
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e) + 0x1e)
                                       + 0x1e) + 0x1e) + 0x1e);
  param_2[0x10] = (ushort)*(byte *)(param_2 + 0xb);
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar2 = *(byte *)((uVar16 - param_3) + 0x1f);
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
  uVar14 = (uint)bRam0000001f;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(uVar14 * 0x400 + 0x1e);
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
  uVar6 = SUB42(&stack0x00000350,0);
  *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
  *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
  if (in_stack_00000100 != 0) {
    *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
    if (in_stack_00000100 == 0) {
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      piVar11 = (int *)(((uint)&stack0x000002f0 >> 0x10) << 0x18 |
                        ((uint)&stack0x000002f0 >> 0x18) << 0x10 |
                        ((uint)&stack0x000002f0 & 0xff) << 8 | (uint)&stack0x000002f0 >> 8 & 0xff);
      uVar14 = (uint)in_stack_0000036f;
      software_hlt(0x1c);
LAB_0ca3b9d0:
      *(short *)(in_stack_00000130 + 4) = (short)(uVar14 << 10);
      return piVar11;
    }
    *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
  }
  *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
  piVar10 = (int *)(uint)in_stack_0000036f;
  *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
  if ((short)in_stack_00000100 == 0) {
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
    return piVar10;
  }
  *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
  puVar12 = (undefined2 *)&stack0x00000210;
  if (piVar10 != (int *)0x0) {
    *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    iVar18 = *piVar10;
    iVar19 = piVar10[5];
    piVar11 = piVar10 + 6;
    bVar1 = *(byte *)(piVar10[1] + 0x1e);
    uVar6 = SUB42(piVar11,0);
    puVar12[0x10] = uVar6;
    uVar7 = (undefined2)iVar19;
    *(undefined2 *)(iVar18 + 4) = uVar7;
    puVar12[0x12] = (ushort)*(byte *)(bVar1 + 0x1e);
    *(undefined2 *)(iVar18 + 4) = uVar7;
    puVar12[0x20] = (ushort)*(byte *)(*(int *)(puVar12 + 10) + 0x1e);
    *(undefined2 *)(*(int *)(puVar12 + 8) + 4) = uVar7;
    piVar17 = *(int **)(puVar12 + 0x1c);
    puVar12[0x30] = uVar6;
    *(short *)(*(int *)(puVar12 + 0x16) + 4) = (short)*(undefined4 *)(puVar12 + 0x1e);
    piVar13 = *(int **)(puVar12 + 0x20);
    iVar18 = *(int *)(puVar12 + 0x26);
    puVar21 = puVar12 + 0x28;
    bVar1 = *(byte *)(*(int *)(puVar12 + 0x22) + 0x1e);
    puVar12[0x38] = (ushort)bVar1;
    uVar7 = (undefined2)iVar18;
    *(undefined2 *)(piVar13 + 1) = uVar7;
    piVar13 = (int *)*piVar13;
    *(ushort *)(iVar18 + 0x20) = (ushort)*(byte *)(bVar1 + 0x1e);
    *(undefined2 *)(piVar13 + 1) = uVar7;
    iVar18 = piVar13[2];
    bVar1 = *(byte *)(*piVar13 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
    puVar12[0x38] = (ushort)bVar1;
    uVar7 = (undefined2)iVar18;
    *(undefined2 *)(piVar13 + 4) = uVar7;
    piVar15 = (int *)(uint)*(byte *)(bVar1 + 0x26);
    puVar12[0x38] = uVar6;
    *(undefined2 *)(piVar13 + 4) = uVar7;
    iVar19 = piVar15[2];
    *(undefined2 *)(*piVar15 + 4) = uVar7;
    iVar18 = *piVar17;
    iVar20 = piVar17[3];
    puVar12[0x38] = uVar6;
    uVar7 = (undefined2)iVar20;
    *(undefined2 *)(iVar18 + 4) = uVar7;
    *puVar21 = uVar6;
    *(undefined2 *)(iVar18 + 4) = uVar7;
    in_stack_00000130 = *(int *)(iVar19 + 0x10);
    iVar18 = *(int *)(iVar19 + 0x18);
    uVar14 = *(uint *)(iVar19 + 0x1c);
    uVar16 = uVar14 >> 0x12;
    *(undefined2 *)(in_stack_00000130 + 4) = uVar7;
    if (uVar16 == 0) {
      *(undefined2 *)(in_stack_00000130 + 4) = uVar7;
      coprocessor_load(0xf,in_cr7,iVar18 + 0x26c);
LAB_0ca3bb20:
      *puVar21 = uVar6;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar7;
      coprocessor_load(0xf,in_cr7,unaff_r8 + 0x26c);
      *(undefined2 *)(in_stack_00000130 + 4) = uVar7;
      coprocessor_loadlong(0xf,in_cr7,unaff_r8 + 0x26c);
      coprocessor_movefromRt(0xf,2,4,in_cr12,in_cr11);
      iVar18 = coprocessor_movefromRt(0xf,7,4,in_cr12,in_cr11);
      uVar6 = (undefined2)iVar18;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      puVar12[0x38] = (ushort)*(byte *)(iVar18 + 0x1f) << 0xf;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      sVar8 = (ushort)*(byte *)(iVar18 + 0x1f) * 4;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      puVar12[0x38] = sVar8;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      puVar12[0x38] = sVar8;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      puVar12[0x38] = 0;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      puVar12[0x38] = sVar8;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xfc;
      puVar12[0x38] = sVar8;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf8;
      puVar12[0x38] = sVar8;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf4;
      puVar12[0x38] = sVar8;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf0;
      puVar12[0x38] = 0;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf0;
      sVar8 = (ushort)bRam00000103 * 4;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xe4;
      puVar12[0x38] = (short)((int)puVar21 >> 10);
      *(undefined2 *)(in_stack_00000130 + 4) = 0xe4;
      puVar12[0x38] = sVar8;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xe4;
      puVar12[0x38] = sVar8;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xd4;
      bVar1 = bRam000000ef;
      puVar12[0x38] = sVar8;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xd0;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xd0;
      *(ushort *)(in_stack_00000130 + 4) = (ushort)bVar1 << 2;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xbc;
      bVar2 = bRam00000053;
      uRam00000010 = 0xbc;
      uRam00000038 = 0x14;
      uRam00000018 = 0xe4;
      iVar19 = (uint)bRam00000073 * 0x400;
      uRam000000fc = 0x54;
      iVar18 = (int)*(short *)((uint)bRam00000053 + iVar19 + -0x48);
      uRam00000020 = (uint)*(byte *)(iVar19 + -0x2a);
      uVar14 = (uint)bRam00000053;
      *(uint *)(iVar19 + -0xc) = (uint)*(byte *)(iVar19 + -0x2a);
      *(int *)(uVar14 + 0x48) = iVar18;
      bVar1 = uRam00000046._1_1_;
      uVar16 = (uint)uRam00000046._1_1_;
      *(int *)(uVar16 + 0x4c) = iVar18;
      uRam00000080 = (uint)*(byte *)((bVar2 >> 2) + 0x1e);
      uVar14 = (uint)(bVar1 >> 2);
      *(int *)(uVar16 + 0x70) = iVar18;
      iVar18 = iRam0000020c;
      uVar4 = (undefined1)iRam0000020c;
      uRam00000199 = uVar4;
      *(undefined1 *)(iRam0000020c + 0x12) = *(undefined1 *)(uVar14 + 0x1e);
      *(byte *)(*(byte *)(uVar14 + 0x1e) + 0x14) = *(byte *)(uVar14 + 0x1e);
      uVar16 = (uint)uRam00000046._1_1_;
      uRam000001a8 = uVar4;
      uRamffffff39 = uVar4;
      *(undefined1 *)(iVar18 + 0x1b) = uVar4;
      *(undefined1 *)(uVar16 + 0x1b) = uVar4;
      *(undefined1 *)(uVar14 + 0x1c) = *(undefined1 *)(uVar14 + 0x1e);
      uRam00000044 = uVar4;
      *(undefined1 *)(uRam00000046._1_1_ + 0x1d) = *(undefined1 *)(uVar14 + 0x1e);
      uRamffffff43 = *(undefined1 *)(uVar14 + 0x1e);
      uVar16 = (uint)uRam00000046._1_1_;
      *(undefined1 *)(*(byte *)(uVar14 + 0x1e) + 0x1f) = uVar4;
      iVar18 = uVar16 * 0x400;
      bVar2 = uRam00000046._1_1_;
      uVar14 = (uint)uRam00000046._1_1_;
      bVar1 = *(byte *)(uVar14 + 0x1f);
      *(ushort *)(*(byte *)(iVar18 + 0x1e) + 2) = (ushort)bVar1;
      uRam0000009e = (ushort)bVar1;
      *(ushort *)(iVar18 + 8) = uRam0000009e;
      *(ushort *)(uVar14 + 0xc) = (ushort)*(byte *)(iVar18 + 0x1e);
      *(ushort *)(bVar1 + 0x20) = uRam0000009e;
      uRam00000048 = (ushort)*(byte *)(uVar14 * 0x400 + 0x1e);
      uRamffffff5c = (ushort)*(byte *)(uVar14 * 0x400 + 0x1e);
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
      piVar11 = (int *)&stack0x00000410;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
      iVar18 = (uint)*(byte *)((*(byte *)((uint)*(byte *)((bVar2 >> 2) - 0x8d) * 0x10 + 0x1f) >> 2)
                              + 0x1f) * 4;
      cVar3 = *(char *)(iVar18 + 0x1e);
      sRam0ca3c134 = (short)&stack0x000002b0 + -0xe0;
      if (piVar11 != (int *)0x0) {
        cVar3 = *(char *)(iVar18 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
        sRam0ca3c134 = (short)&stack0x00000340;
      }
      if (cVar3 != '\0') {
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
        piVar11 = (int *)(int)(short)(ushort)*(byte *)(iVar18 + 0x1e);
        sRam0ca3c134 = (short)&stack0x00000340;
      }
      if (*(char *)(iVar18 + 0x1e) != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      return piVar11;
    }
    bVar1 = *(byte *)(uVar16 + 0x1e);
    puVar12[0x38] = uVar6;
    *(undefined2 *)(in_stack_00000130 + 4) = uVar7;
    if (uVar16 == 0) goto LAB_0ca3b9d0;
    bVar2 = *(byte *)(iVar20 + 0x1f);
    if (piVar11 != (int *)0x60) {
LAB_0ca3bad0:
      *(short *)(in_stack_00000130 + 4) = (short)iVar20;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar14 = (uint)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
    *(undefined2 *)(in_stack_00000130 + 4) = uVar7;
    if (((int)(uint)bVar2 >> 1 & 1U) != 0) {
      *(undefined2 *)(in_stack_00000130 + 4) = uVar7;
      if (-1 < (int)(piVar10 + -0x11)) {
        *(undefined2 *)(in_stack_00000130 + 4) = uVar7;
        iVar20 = coprocessor_movefromRt(0xf,9,in_cr11);
        coprocessor_movefromRt2(0xf,9,in_cr11);
        *(short *)(in_stack_00000130 + 4) = (short)iVar20;
        goto LAB_0ca3bad0;
      }
      goto LAB_0ca3bb20;
    }
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
    bVar1 = *(byte *)(iVar20 + 0x1f);
    *(uint *)(iVar19 + 0x20) = uVar14;
    *(int *)(iVar19 + 0x24) = iVar18;
    *(uint *)(iVar19 + 0x28) = (uint)bVar1;
    *(int *)(iVar19 + 0x2c) = iVar20;
    bVar2 = *(byte *)(uVar14 + 0x1e);
    *puVar21 = uVar6;
    *(undefined2 *)(in_stack_00000130 + 4) = uVar7;
    *(uint *)(iVar19 + 0x30) = (uint)bVar2;
    *(uint **)(iVar19 + 0x34) = (uint *)(iVar19 + 0x30);
    *(int *)(iVar19 + 0x38) = iVar20;
    *(ushort *)(in_stack_00000130 + 4) = (ushort)bVar1 << 2;
    piVar10 = (int *)0x60;
    puVar12 = puVar21;
  } while( true );
}


