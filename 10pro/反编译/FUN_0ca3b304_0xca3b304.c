// FUN_0ca3b304 @ 0xca3b304  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca3b9ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_0ca3b304(ushort param_1,ushort *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  short sVar7;
  int *piVar8;
  int *piVar9;
  undefined2 *puVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int unaff_r7;
  int iVar16;
  uint uVar17;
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
  
  bVar1 = *(byte *)(param_4 + 0x1e);
  *param_2 = param_1;
  uVar5 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar5;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  param_2[0x10] = 0;
  *(undefined2 *)(param_3 + 4) = uVar5;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *param_2 = (ushort)*(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar5;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar5;
  bVar1 = *(byte *)((uint)bVar1 * 0x400 + 0x1e);
  param_2[0x10] = 0;
  *(undefined2 *)(param_3 + 4) = uVar5;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar5;
  param_2[0x10] = (ushort)*(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar5;
  *param_2 = 0;
  *(undefined2 *)(param_3 + 4) = uVar5;
  param_2[0x10] = 0;
  *(undefined2 *)(param_3 + 4) = uVar5;
  iVar16 = (uint)*(byte *)(unaff_r7 + 0x1f) * 0x4000000;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(iVar16 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar2 = *(byte *)(iVar16 + 0x1f);
  bVar1 = *(byte *)(*(byte *)((uint)bVar1 * 4 + 0x1e) + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  iVar16 = (int)(uint)bVar2 >> 2;
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = (ushort)param_2;
  uVar6 = (undefined2)iVar16;
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar2 = *(byte *)(iVar16 + 0x1f);
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  sVar7 = (ushort)bVar2 << 10;
  *(short *)(param_3 + 4) = sVar7;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(short *)(param_3 + 4) = sVar7;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  bVar2 = *(byte *)(bVar1 + 0x1e);
  param_2[0x10] = bVar1 + 1;
  *(short *)(param_3 + 4) = sVar7;
  bVar1 = *(byte *)(*(byte *)(bVar2 + 0x1e) + 0x1e);
  *(short *)(param_3 + 4) = sVar7;
  param_2[0x10] = (ushort)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
  *(short *)(param_3 + 4) = sVar7;
  *(short *)(param_3 + 4) = sVar7;
  uVar17 = ((uint)bRam0000001f << 0x12) >> 10;
  sRam000000b8 = (short)uVar17;
  uRam00000148 = 0xe0;
  sRam00000250 = sRam000000b8 + 0xe0;
  uRam000000f8 = 0xffe4;
  uVar13 = (uint)*(byte *)(uVar17 + 0xff);
  iVar16 = uVar13 + 0x8002d604;
  uVar17 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(
                                                  byte *)(*(byte *)(*(byte *)(*(byte *)(bRamf4a6f01e
                                                                                       + 0x1e) +
                                                                             0x1e) + 0x1e) + 0x1e) +
                                                  0x1e) + 0x1e) + 0x1e) + 0x1e) + 0x1e) + 0x1e) +
                                    0x1e) + 0x1e);
  sRam00000288 = sRam00000250;
  iRamffffffc8 = iVar16;
  *(int *)(uVar17 + 0x8097aeb0) = iVar16;
  bVar1 = *(byte *)(uVar17 + 0x1e);
  *(undefined4 *)(uVar13 + 0x8002d5e8) = 0xffffffe4;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined4 *)(uVar13 + 0x8002d5cc) = 0xffffffe4;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined4 *)(uVar13 + 0x99daaf) = 0xffffffe4;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined4 *)(bRam809704ca - 0x38) = 0xffffffe4;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  *(undefined4 *)(iVar16 + (uint)bRam809704ca) = 0xffffffe4;
  uRam8097ae78 = (undefined2)iVar16;
  uRam000001d0 = 0xffe4;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e) + 0x1e);
  uRam000001ec = uRam8097ae78;
  *(undefined2 *)(bRam809704ca + 0x208) = 0xffe4;
  uVar17 = (uint)*(byte *)(bVar1 + 0x1e);
  *(undefined2 *)(uVar17 - 0x1c) = uRam8097ae78;
  uVar17 = (uint)*(byte *)(uVar17 + 0x1e);
  *(undefined2 *)(uVar17 + 0x208) = uRam8097ae78;
  uVar14 = (uint)bRam809704ca;
  *(undefined2 *)(uVar14 + *(byte *)(uVar17 + 0x1e)) = uRam8097ae78;
  *(undefined1 *)(uVar14 * 0x400 + -0x38) = 0xe4;
  uVar4 = (undefined1)iVar16;
  *(undefined1 *)(iVar16 * 2) = 0xe4;
  *(undefined1 *)(uVar13 + 0x9a84b4) = 0xe4;
  uVar17 = (uint)bRam809704ca;
  *(undefined1 *)(uVar17 - 0x38) = 0xe4;
  *(undefined1 *)(iVar16 + uVar17) = uVar4;
  *(undefined1 *)(bRam809704ca + 0x8097aeb0) = uVar4;
  uRam8097ae78 = CONCAT11(uRam8097ae78._1_1_,uVar4);
  iVar18 = (uint)*(byte *)((uint)bRam809704ca * 0x40000 + 0x1f) * 0x4000000;
  bVar1 = *(byte *)(iVar18 + 0x1f);
  iVar16 = *(int *)(*(int *)(iVar18 + 0x6c) + 0x78);
  *(undefined1 *)(iVar16 + 1) = 0;
  *(undefined1 *)(iVar16 + 3) = 0;
  *(undefined1 *)(*(byte *)(iVar18 + 0x1f) + 5) = 0;
  *(undefined1 *)(iVar18 + 5) = 0;
  iRam0000020c = (uint)iRam0000020c._3_1_ << 0x18;
  uRam0000001c = (undefined1)iVar16;
  *(undefined1 *)((uint)bVar1 * 0x4000 + 9) = uRam0000001c;
  uRam8097aec1 = 0;
  iRamffffffc8 = CONCAT22(iRamffffffc8._2_2_,(short)iVar16);
  uVar17 = (uint)bRam0000001f;
  bVar1 = *(byte *)(*(byte *)((uRam00000020 & 0xff) + 0x1e) + 0x1e);
  uRam0000021c = uRam0000001c;
  uRam8097aec4 = uRam0000001c;
  uRam00000015 = uRam0000001c;
  *(undefined1 *)(iVar16 + 0x18) = uRam0000001c;
  bRam0000001f = bRam0000001f + 0x50;
  uRam00000002 = SUB42(&stack0x000002c0,0);
  uRamffffffcc = uRam00000002;
  *(ushort *)((*(byte *)(uVar17 - 0x1e9) >> 2) + 0xc) =
       (ushort)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(
                                                  byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(
                                                  byte *)(*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e)
                                                         + 0x1e) + 0x1e) + 0x1e) + 0x1e) + 0x1e) +
                                                  0x1e) + 0x1e) + 0x1e) + 0x1e) + 0x1e) + 0x1e) +
                                            0x1e) + 0x1e) + 0x1f);
  bVar1 = *(byte *)((uint)bRam0000001f * 0x400 + 0x1e);
  uRamffffffe8 = (ushort)bVar1;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  uRam0000003a = uRam00000002;
  uRam00000216 = uRam00000002;
  uRam00000218 = uRam00000002;
  uRamffffffe0 = uRam00000002;
  uRamffffffe6 = uRam00000002;
  *(short *)(in_stack_00000380 + 0x20) = (short)in_stack_00000100;
  *(ushort *)(in_stack_000003e0 + 0x20) = (ushort)*(byte *)(bVar1 + 0x1e);
  iRam0000020c = (uint)iRam0000020c._2_2_ << 0x10;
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
  uVar5 = SUB42(&stack0x00000350,0);
  *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
  *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
  if (in_stack_00000100 != 0) {
    *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
    if (in_stack_00000100 == 0) {
      *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
      piVar9 = (int *)(((uint)&stack0x000002f0 >> 0x10) << 0x18 |
                       ((uint)&stack0x000002f0 >> 0x18) << 0x10 |
                       ((uint)&stack0x000002f0 & 0xff) << 8 | (uint)&stack0x000002f0 >> 8 & 0xff);
      uVar17 = (uint)in_stack_0000036f;
      software_hlt(0x1c);
LAB_0ca3b9d0:
      *(short *)(in_stack_00000130 + 4) = (short)(uVar17 << 10);
      return piVar9;
    }
    *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
  }
  *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
  piVar8 = (int *)(uint)in_stack_0000036f;
  *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
  if ((short)in_stack_00000100 == 0) {
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
    return piVar8;
  }
  *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
  puVar10 = (undefined2 *)&stack0x00000210;
  if (piVar8 != (int *)0x0) {
    *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    iVar16 = *piVar8;
    iVar18 = piVar8[5];
    piVar9 = piVar8 + 6;
    bVar1 = *(byte *)(piVar8[1] + 0x1e);
    uVar5 = SUB42(piVar9,0);
    puVar10[0x10] = uVar5;
    uVar6 = (undefined2)iVar18;
    *(undefined2 *)(iVar16 + 4) = uVar6;
    puVar10[0x12] = (ushort)*(byte *)(bVar1 + 0x1e);
    *(undefined2 *)(iVar16 + 4) = uVar6;
    puVar10[0x20] = (ushort)*(byte *)(*(int *)(puVar10 + 10) + 0x1e);
    *(undefined2 *)(*(int *)(puVar10 + 8) + 4) = uVar6;
    piVar15 = *(int **)(puVar10 + 0x1c);
    puVar10[0x30] = uVar5;
    *(short *)(*(int *)(puVar10 + 0x16) + 4) = (short)*(undefined4 *)(puVar10 + 0x1e);
    piVar11 = *(int **)(puVar10 + 0x20);
    iVar16 = *(int *)(puVar10 + 0x26);
    puVar20 = puVar10 + 0x28;
    bVar1 = *(byte *)(*(int *)(puVar10 + 0x22) + 0x1e);
    puVar10[0x38] = (ushort)bVar1;
    uVar6 = (undefined2)iVar16;
    *(undefined2 *)(piVar11 + 1) = uVar6;
    piVar11 = (int *)*piVar11;
    *(ushort *)(iVar16 + 0x20) = (ushort)*(byte *)(bVar1 + 0x1e);
    *(undefined2 *)(piVar11 + 1) = uVar6;
    iVar16 = piVar11[2];
    bVar1 = *(byte *)(*piVar11 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
    puVar10[0x38] = (ushort)bVar1;
    uVar6 = (undefined2)iVar16;
    *(undefined2 *)(piVar11 + 4) = uVar6;
    piVar12 = (int *)(uint)*(byte *)(bVar1 + 0x26);
    puVar10[0x38] = uVar5;
    *(undefined2 *)(piVar11 + 4) = uVar6;
    iVar18 = piVar12[2];
    *(undefined2 *)(*piVar12 + 4) = uVar6;
    iVar16 = *piVar15;
    iVar19 = piVar15[3];
    puVar10[0x38] = uVar5;
    uVar6 = (undefined2)iVar19;
    *(undefined2 *)(iVar16 + 4) = uVar6;
    *puVar20 = uVar5;
    *(undefined2 *)(iVar16 + 4) = uVar6;
    in_stack_00000130 = *(int *)(iVar18 + 0x10);
    iVar16 = *(int *)(iVar18 + 0x18);
    uVar17 = *(uint *)(iVar18 + 0x1c);
    uVar13 = uVar17 >> 0x12;
    *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
    if (uVar13 == 0) {
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      coprocessor_load(0xf,in_cr7,iVar16 + 0x26c);
LAB_0ca3bb20:
      *puVar20 = uVar5;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      coprocessor_load(0xf,in_cr7,unaff_r8 + 0x26c);
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      coprocessor_loadlong(0xf,in_cr7,unaff_r8 + 0x26c);
      coprocessor_movefromRt(0xf,2,4,in_cr12,in_cr11);
      iVar16 = coprocessor_movefromRt(0xf,7,4,in_cr12,in_cr11);
      uVar5 = (undefined2)iVar16;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
      puVar10[0x38] = (ushort)*(byte *)(iVar16 + 0x1f) << 0xf;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
      sVar7 = (ushort)*(byte *)(iVar16 + 0x1f) * 4;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
      puVar10[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
      puVar10[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
      puVar10[0x38] = 0;
      *(undefined2 *)(in_stack_00000130 + 4) = uVar5;
      puVar10[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xfc;
      puVar10[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf8;
      puVar10[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf4;
      puVar10[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf0;
      puVar10[0x38] = 0;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xf0;
      sVar7 = (ushort)bRam00000103 * 4;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xe4;
      puVar10[0x38] = (short)((int)puVar20 >> 10);
      *(undefined2 *)(in_stack_00000130 + 4) = 0xe4;
      puVar10[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xe4;
      puVar10[0x38] = sVar7;
      *(undefined2 *)(in_stack_00000130 + 4) = 0xd4;
      bVar1 = bRam000000ef;
      puVar10[0x38] = sVar7;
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
      iVar16 = (int)*(short *)((uint)bRam00000053 + iVar18 + -0x48);
      uRam00000020 = (uint)*(byte *)(iVar18 + -0x2a);
      uVar17 = (uint)bRam00000053;
      *(uint *)(iVar18 + -0xc) = (uint)*(byte *)(iVar18 + -0x2a);
      *(int *)(uVar17 + 0x48) = iVar16;
      bVar1 = uRam00000046._1_1_;
      uVar13 = (uint)uRam00000046._1_1_;
      *(int *)(uVar13 + 0x4c) = iVar16;
      uRam00000080 = (uint)*(byte *)((bVar2 >> 2) + 0x1e);
      uVar17 = (uint)(bVar1 >> 2);
      *(int *)(uVar13 + 0x70) = iVar16;
      iVar16 = iRam0000020c;
      uVar4 = (undefined1)iRam0000020c;
      uRam00000199 = uVar4;
      *(undefined1 *)(iRam0000020c + 0x12) = *(undefined1 *)(uVar17 + 0x1e);
      *(byte *)(*(byte *)(uVar17 + 0x1e) + 0x14) = *(byte *)(uVar17 + 0x1e);
      uVar13 = (uint)uRam00000046._1_1_;
      uRam000001a8 = uVar4;
      uRamffffff39 = uVar4;
      *(undefined1 *)(iVar16 + 0x1b) = uVar4;
      *(undefined1 *)(uVar13 + 0x1b) = uVar4;
      *(undefined1 *)(uVar17 + 0x1c) = *(undefined1 *)(uVar17 + 0x1e);
      uRam00000044 = uVar4;
      *(undefined1 *)(uRam00000046._1_1_ + 0x1d) = *(undefined1 *)(uVar17 + 0x1e);
      uRamffffff43 = *(undefined1 *)(uVar17 + 0x1e);
      uVar13 = (uint)uRam00000046._1_1_;
      *(undefined1 *)(*(byte *)(uVar17 + 0x1e) + 0x1f) = uVar4;
      iVar16 = uVar13 * 0x400;
      bVar2 = uRam00000046._1_1_;
      uVar17 = (uint)uRam00000046._1_1_;
      bVar1 = *(byte *)(uVar17 + 0x1f);
      *(ushort *)(*(byte *)(iVar16 + 0x1e) + 2) = (ushort)bVar1;
      uRam0000009e = (ushort)bVar1;
      *(ushort *)(iVar16 + 8) = uRam0000009e;
      *(ushort *)(uVar17 + 0xc) = (ushort)*(byte *)(iVar16 + 0x1e);
      *(ushort *)(bVar1 + 0x20) = uRam0000009e;
      uRam00000048 = (ushort)*(byte *)(uVar17 * 0x400 + 0x1e);
      uRamffffff5c = (ushort)*(byte *)(uVar17 * 0x400 + 0x1e);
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
      piVar9 = (int *)&stack0x00000410;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
      iVar16 = (uint)*(byte *)((*(byte *)((uint)*(byte *)((bVar2 >> 2) - 0x8d) * 0x10 + 0x1f) >> 2)
                              + 0x1f) * 4;
      cVar3 = *(char *)(iVar16 + 0x1e);
      sRam0ca3c134 = (short)&stack0x000002b0 + -0xe0;
      if (piVar9 != (int *)0x0) {
        cVar3 = *(char *)(iVar16 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
        sRam0ca3c134 = (short)&stack0x00000340;
      }
      if (cVar3 != '\0') {
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
        piVar9 = (int *)(int)(short)(ushort)*(byte *)(iVar16 + 0x1e);
        sRam0ca3c134 = (short)&stack0x00000340;
      }
      if (*(char *)(iVar16 + 0x1e) != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      return piVar9;
    }
    bVar1 = *(byte *)(uVar13 + 0x1e);
    puVar10[0x38] = uVar5;
    *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
    if (uVar13 == 0) goto LAB_0ca3b9d0;
    bVar2 = *(byte *)(iVar19 + 0x1f);
    if (piVar9 != (int *)0x60) {
LAB_0ca3bad0:
      *(short *)(in_stack_00000130 + 4) = (short)iVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar17 = (uint)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
    *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
    if (((int)(uint)bVar2 >> 1 & 1U) != 0) {
      *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
      if (-1 < (int)(piVar8 + -0x11)) {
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
    *(uint *)(iVar18 + 0x20) = uVar17;
    *(int *)(iVar18 + 0x24) = iVar16;
    *(uint *)(iVar18 + 0x28) = (uint)bVar1;
    *(int *)(iVar18 + 0x2c) = iVar19;
    bVar2 = *(byte *)(uVar17 + 0x1e);
    *puVar20 = uVar5;
    *(undefined2 *)(in_stack_00000130 + 4) = uVar6;
    *(uint *)(iVar18 + 0x30) = (uint)bVar2;
    *(uint **)(iVar18 + 0x34) = (uint *)(iVar18 + 0x30);
    *(int *)(iVar18 + 0x38) = iVar19;
    *(ushort *)(in_stack_00000130 + 4) = (ushort)bVar1 << 2;
    piVar8 = (int *)0x60;
    puVar10 = puVar20;
  } while( true );
}


