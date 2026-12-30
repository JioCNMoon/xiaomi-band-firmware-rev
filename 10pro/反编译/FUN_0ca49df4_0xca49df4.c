// FUN_0ca49df4 @ 0xca49df4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca4a6a8) */
/* WARNING: Removing unreachable block (ram,0x0ca4a528) */
/* WARNING: Removing unreachable block (ram,0x0ca4a52e) */
/* WARNING: Removing unreachable block (ram,0x0ca4a596) */
/* WARNING: Removing unreachable block (ram,0x0ca4a656) */
/* WARNING: Removing unreachable block (ram,0x0ca4a730) */
/* WARNING: Removing unreachable block (ram,0x0ca4a65e) */
/* WARNING: Removing unreachable block (ram,0x0ca4a660) */
/* WARNING: Removing unreachable block (ram,0x0ca4a666) */
/* WARNING: Removing unreachable block (ram,0x0ca4a5b0) */
/* WARNING: Removing unreachable block (ram,0x0ca4a66e) */
/* WARNING: Removing unreachable block (ram,0x0ca4a5e0) */
/* WARNING: Removing unreachable block (ram,0x0ca4a5d8) */
/* WARNING: Removing unreachable block (ram,0x0ca4a626) */
/* WARNING: Removing unreachable block (ram,0x0ca4a628) */
/* WARNING: Removing unreachable block (ram,0x0ca4a62e) */
/* WARNING: Removing unreachable block (ram,0x0ca4a630) */
/* WARNING: Removing unreachable block (ram,0x0ca4a636) */
/* WARNING: Removing unreachable block (ram,0x0ca4a63e) */
/* WARNING: Removing unreachable block (ram,0x0ca4a646) */
/* WARNING: Removing unreachable block (ram,0x0ca4a64e) */
/* WARNING: Removing unreachable block (ram,0x0ca4a6a0) */
/* WARNING: Removing unreachable block (ram,0x0ca4a676) */
/* WARNING: Removing unreachable block (ram,0x0ca4a678) */
/* WARNING: Removing unreachable block (ram,0x0ca4a67e) */
/* WARNING: Removing unreachable block (ram,0x0ca4a710) */
/* WARNING: Removing unreachable block (ram,0x0ca4a55e) */
/* WARNING: Removing unreachable block (ram,0x0ca4a566) */
/* WARNING: Removing unreachable block (ram,0x0ca4a568) */
/* WARNING: Removing unreachable block (ram,0x0ca4a56a) */
/* WARNING: Removing unreachable block (ram,0x0ca49de6) */
/* WARNING: Removing unreachable block (ram,0x0ca49dee) */
/* WARNING: Removing unreachable block (ram,0x0ca49d96) */
/* WARNING: Removing unreachable block (ram,0x0ca49e18) */
/* WARNING: Removing unreachable block (ram,0x0ca49d9e) */
/* WARNING: Removing unreachable block (ram,0x0ca49da6) */
/* WARNING: Removing unreachable block (ram,0x0ca49dae) */
/* WARNING: Removing unreachable block (ram,0x0ca49db6) */
/* WARNING: Removing unreachable block (ram,0x0ca49dbe) */
/* WARNING: Removing unreachable block (ram,0x0ca49cc8) */
/* WARNING: Removing unreachable block (ram,0x0ca49cce) */
/* WARNING: Removing unreachable block (ram,0x0ca49cd6) */
/* WARNING: Removing unreachable block (ram,0x0ca49dc6) */
/* WARNING: Removing unreachable block (ram,0x0ca49e98) */
/* WARNING: Removing unreachable block (ram,0x0ca49dce) */
/* WARNING: Removing unreachable block (ram,0x0ca49cd8) */
/* WARNING: Removing unreachable block (ram,0x0ca49dd6) */
/* WARNING: Removing unreachable block (ram,0x0ca49dde) */
/* WARNING: Removing unreachable block (ram,0x0ca49e40) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x0000001e : 0x0ca4a436 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca49df4(ushort param_1,ushort *param_2,undefined4 *param_3,int param_4)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  byte bVar6;
  short sVar7;
  int *piVar8;
  undefined2 *puVar9;
  uint *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int unaff_r4;
  uint uVar14;
  int *piVar15;
  int *unaff_r5;
  undefined4 *puVar16;
  undefined4 *unaff_r6;
  int iVar17;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  int in_stack_00000130;
  undefined4 *in_stack_00000140;
  undefined4 in_stack_00000180;
  undefined4 in_stack_00000190;
  undefined4 in_stack_000001cc;
  undefined4 in_stack_000001f0;
  undefined4 in_stack_000002f0;
  undefined2 in_stack_00000360;
  
  uRam0ca4a73c = 0xf554;
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
  if (in_ZR || in_NG != in_OV) {
    *param_2 = param_1;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *(short *)(*(byte *)(unaff_r7 + 0x1e) + 0x20) = (short)(unaff_r4 << 0xe);
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *unaff_r5 = unaff_r4;
    unaff_r5[1] = (int)unaff_r5;
    iVar11 = (int)unaff_r5 * 0x400;
    uVar5 = (undefined2)iVar11;
    *(undefined2 *)(param_3 + 1) = uVar5;
    *(short *)(*(byte *)(iVar11 + 0x1e) + 0x20) = (short)param_4;
    *(undefined2 *)(param_3 + 1) = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar5;
    *(undefined2 *)(*(byte *)(iVar11 + 0x1e) + 0x20) = 0;
    *(undefined2 *)(param_3 + 1) = uVar5;
    *(short *)(*(byte *)(iVar11 + 0x1e) + 0x20) = (short)param_4;
    *(undefined2 *)(param_3 + 1) = uVar5;
    *unaff_r5 = (int)param_3;
    unaff_r5[1] = param_4;
    piVar8 = unaff_r5 + 2;
    *(short *)(*(byte *)(iVar11 + 0x1e) + 0x20) = (short)((uint)piVar8 >> 9);
    *(undefined2 *)(param_3 + 1) = uVar5;
    iVar17 = (int)piVar8 * 0x40000;
    *(undefined2 *)(param_3 + 1) = 0;
    iVar11 = (int)piVar8 * 4;
    *(undefined2 *)(param_3 + 1) = 0;
    *(undefined2 *)(param_3 + 1) = 0;
    *(short *)(*(byte *)(iVar17 + 0x1e) + 0x20) = (short)iVar11;
    *(undefined2 *)(param_3 + 1) = 0;
    *(ushort *)(uint)*(byte *)(iVar17 + 0x1e) = (ushort)((uint)piVar8 >> 0x12);
    *(undefined2 *)(param_3 + 1) = 0;
    *(short *)(*(byte *)(iVar17 + 0x1e) + 0x20) = (short)(iVar11 >> 4);
    *(undefined2 *)(param_3 + 1) = 0;
    *(short *)(*(byte *)(iVar17 + 0x1e) + 0x20) = (short)iVar11;
    *(undefined2 *)(param_3 + 1) = 0;
    iVar17 = (int)piVar8 * 0x400;
    uVar5 = (undefined2)iVar17;
    *(undefined2 *)(param_3 + 1) = uVar5;
    piVar15 = (int *)((int)piVar8 * 5);
    *piVar15 = (int)param_3;
    piVar15[1] = iVar11;
    piVar15[2] = (int)unaff_r6;
    piVar15[3] = iVar17;
    uVar14 = (uint)*(byte *)(iVar17 + 0x1f);
    *(uint *)uVar14 = uVar14;
    *(undefined4 **)(uVar14 + 4) = unaff_r6;
    *(int *)(uVar14 + 8) = iVar17;
    piVar15 = (int *)((int)piVar8 * 0x401);
    *piVar15 = (int)param_3;
    piVar15[1] = (int)piVar15;
    piVar15[2] = (int)unaff_r6;
    piVar15[3] = iVar17;
    bVar2 = *(byte *)(iVar17 + 0x1f);
    *(undefined2 *)(param_3 + 1) = uVar5;
    *(ushort *)(*(byte *)(iVar17 + 0x1e) + 0x20) = (ushort)bVar2 - (short)unaff_r6;
    *(undefined2 *)(param_3 + 1) = uVar5;
    piVar15 = (int *)((int)piVar8 * 4);
    *(undefined2 *)(param_3 + 1) = uVar5;
    *(int *)(uint)bVar2 = (int)unaff_r6;
    ((int *)(uint)bVar2)[1] = iVar17;
    *(undefined2 *)(param_3 + 1) = uVar5;
    *(undefined2 *)(param_3 + 1) = 0;
    *(undefined2 *)(param_3 + 1) = 0;
    *(undefined2 *)(param_3 + 1) = 0;
    *(undefined2 *)(uint)*(byte *)((int)piVar8 * 0x100000 + 0x1e) = 0xf8;
    *(undefined2 *)(param_3 + 1) = 0;
    *(undefined2 *)(*(byte *)((int)piVar8 * 0x100000 + 0x1e) + 0x20) = 0xf8;
    *(undefined2 *)(param_3 + 1) = 0;
    *(undefined2 *)(param_3 + 1) = 0;
    *(undefined2 *)(param_3 + 1) = 0;
    *(undefined2 *)(param_3 + 1) = 0x44;
    *(undefined2 *)(param_3 + 1) = 0x37;
    *(undefined2 *)(param_3 + 1) = 0x37;
    *piVar15 = (int)param_3;
    piVar15[1] = 0x37000;
    piVar15[2] = 0x370;
    piVar15[3] = 0xc4;
    uVar14 = (uint)bRam00000056;
    *(uint *)uVar14 = uVar14;
    *(undefined4 *)(uVar14 + 4) = 0x370;
    *(undefined4 *)(uVar14 + 8) = 0xc4;
    *(undefined2 *)(bRam00000055 + 0x20) = 0xf8;
    *(undefined2 *)(param_3 + 1) = 0x37;
    *(undefined2 *)(uint)bRam00000055 = 0xf8;
    *(undefined2 *)(param_3 + 1) = 0x37;
    *(undefined2 *)(param_3 + 1) = 0x37;
    *(undefined2 *)(uint)bRam00000055 = 0xc000;
    *(undefined2 *)(param_3 + 1) = 0x37;
    *(undefined2 *)(param_3 + 1) = 0x37;
    *(undefined2 *)(param_3 + 1) = 0x37;
    *(undefined2 *)(bRam00000055 + 0x20) = 0;
    *(undefined2 *)(param_3 + 1) = 0x37;
    *(undefined2 *)(param_3 + 1) = 0x37;
    puVar16 = (undefined4 *)(uint)bRam00000056;
    *puVar16 = 0xdc00000;
    puVar16[1] = puVar16;
    puVar16[2] = 0x370;
    puVar16 = (undefined4 *)(uint)bRam00000056;
    *(undefined2 *)(bRam00000055 + 0x20) = 0;
    *(undefined2 *)(param_3 + 0xd) = 0x37;
    *(undefined2 *)(param_3 + 0x22) = 0x37;
    *(undefined2 *)(param_3 + 0x4d) = 0;
    *puVar16 = param_3 + 0x41;
    puVar16[1] = 0xdc0;
    uVar14 = (uint)bRam0037001f;
    puVar16 = param_3 + 8;
    *(undefined2 *)(param_3 + 9) = 0;
    *(undefined2 *)(bRam0037001e + 0x20) = 0;
    *(undefined2 *)(param_3 + 9) = 0;
    *(undefined2 *)(param_3 + 9) = 0;
    *(uint *)(uVar14 - 0xdc) = uVar14 - 0xdc;
    *(undefined2 *)(param_3 + 9) = 0;
    *(undefined2 *)(bRam0037001e + 0x20) = 0;
    *(undefined2 *)(param_3 + 9) = 0;
    puRam63000000 = puVar16;
    *(undefined4 *)(uint)bRam0037001f = 0xdc00000;
    puVar13 = (undefined4 *)(uint)bRam0036ff9f;
    *puVar13 = puVar16;
    puVar13[1] = 0xdc00000;
    bVar2 = bRam0036fea2;
    *(uint *)((uint)bRam0036fea3 ^ (uint)&stack0x000001e8) =
         (uint)bRam0036fea3 ^ (uint)&stack0x000001e8;
    uVar14 = (uint)bRam0036fea3;
    *(undefined2 *)(bRam0036fea2 + 0x20) = 0x188;
    *(undefined2 *)(param_3 + 9) = 0xfe84;
    iVar11 = 0x188 >> ((uint)puVar16 & 0xff);
    *(undefined4 *)((int)uVar14 >> bVar2) = puVar16;
    ((undefined4 *)((int)uVar14 >> bVar2))[1] = 0xdc00000;
    *(uint *)((uint)bRam0036fea3 << 0x14) = (uint)bRam0036fea3 << 0x14;
    puVar13 = (undefined4 *)(uint)bRam0036fea3;
    *puVar13 = puVar16;
    puVar13[1] = puVar13;
    uVar5 = (undefined2)iVar11;
    *(undefined2 *)(bRam0036fea2 + 0x20) = uVar5;
    *(undefined2 *)(param_3 + 9) = 0xfe84;
    *(undefined2 *)(param_3 + 9) = 0xfe84;
    *(undefined2 *)(bRam0036fea2 + 0x20) = 0xc1d8;
    *(undefined2 *)(param_3 + 9) = 0xfe84;
    *(undefined2 *)(bRam0036fea2 + 0x20) = 0xc1d8;
    *(undefined2 *)(param_3 + 9) = 0xfe84;
    *(undefined2 *)(param_3 + 9) = 0xfe84;
    *(undefined2 *)(bRam0036fea2 + 0x20) = uVar5;
    *(undefined2 *)(param_3 + 9) = 0xfe84;
    *(undefined2 *)(bRam0036fea2 + 0x20) = 0xc1d8;
    *(undefined2 *)(param_3 + 9) = 0xfe84;
    *(undefined2 *)(bRam0036fea2 + 0x20) = uVar5;
    *(undefined2 *)(param_3 + 9) = 0xfe84;
    *(undefined2 *)(bRam80978429 + 0x20) = 0xc1d8;
    *(undefined2 *)(param_3 + 9) = 0x840b;
    *(undefined4 *)(iVar11 + -0x7f68ff51) = 0x809700af;
    bVar2 = bRam8097accf;
    *(int *)(bRam8097accf + 0x8097acb0) = iVar11;
    *(ushort *)(bRam8097acce + 0xd630) = (ushort)bVar2;
    *(undefined2 *)(bRam58c0001e + 0x20) = uVar5;
    uRam009445e0 = uVar5;
    *(byte *)(bRam58c0001e + 0x80978408) = bVar2;
    uRam58c000ab = (undefined1)iVar11;
    *(undefined2 *)(bRam58c0001e + 0x20) = uVar5;
    bRamb1800000 = bRam58c0001f;
    uRamfff983b0 = SUB41(&stack0x000002c0,0);
    bRam012f0810 = bRam58c0001f;
    *(byte *)((int)&sRam58c00000 + (uint)bRam58c0001f) = bRam58c0001f;
    *(undefined2 *)(bRam58c0001e + 0x20) = uVar5;
    *(undefined2 *)(bRam58c0001e + 0x20) = 0xc1d8;
    *(undefined2 *)(bRam58c0001e + 0x20) = uVar5;
    uRam7ffcc1dc = *(undefined4 *)(*(char *)(bRam58c0001f + 0xd630) + 0x7ffcc283);
    uRam7ffcc1d8 = 0xab;
    uRam7ffcc1e0 = &sRam58c00000;
    uRam7ffcc1e4 = 0xab;
    uRam7ffcc1e8 = uRam0000d6db;
    uRam7ffcc1ec = 0x358c000;
    *(undefined2 *)(bRam0358c01e + 0x20) = *(undefined2 *)((uint)bRam0358c01e * 2);
    *(undefined2 *)(bRam0358c01e + 0x20) = 0xc1f0;
    *(undefined2 *)(bRam0358c01e + 0x20) = uRam83f04408;
    sVar7 = sRam58c00000;
    iRam80978484 = (int)sRam58c00000;
    *(short *)(bRam0000001e + 0x20) = sRam58c00000;
    iVar11 = (int)sRam809784b3;
    *(int *)(iVar11 + 4) = iRam80978484;
    uVar14 = (uint)bRam0000001e;
    *(undefined2 *)(uVar14 + 0x20) = 0xc1f0;
    *(int *)(uVar14 + 8) = iVar11;
    puRam80978418 = &stack0x000002c0;
    iRam58c0000c = iRam80978484;
    *(short *)(bRam0000001e + 0x20) = sVar7;
    uRam7ffcc1f0 = 0x80978408;
    *(uint *)(bRam0000001e + 0x20) = (uint)bRam0000001f;
    uRam7ffcc1f4 = 0xab;
    uRam7ffcc1f8 = 0x80978408;
    uRam00000020 = (uint)bRam0000001f;
    puRam0000002c = &stack0x000002c0;
    uRam7ffcc1fc = 0x80978408;
    puRam7ffcc204 = &stack0x000002c0;
    uRam7ffcc200 = 0xab;
    uRam7ffcc208 = &sRam58c00000;
    uRam7ffcc270 = (uint)bRam0000001f;
    uRam0000010b = uRam7ffcc270;
    iRam58c00050 = iRam80978484;
    iRam7ffcc248 = iRam80978484;
    puRam80978464 = puRam7ffcc204;
    *(short *)(bRam0000001e + 0x20) = sVar7;
    iVar11 = iRam00000014;
    uRam00000000 = 0;
    uRam00000004 = 0xab;
    uRam00000008 = 0;
    uVar5 = (undefined2)iRam00000014;
    *(undefined2 *)(bRam0000001e + 0x20) = uVar5;
    *(undefined2 *)(bRam0000001e + 0x20) = uVar5;
    uRam0000000c = *(uint *)(iVar11 + 0x24);
    *(undefined2 *)(uint)bRam0000001e = uVar5;
    *(undefined2 *)(uint)bRam0000001e = 0xad;
    iVar11 = *(int *)(iRam00000070 + 0x7c);
    uVar4 = SUB41(&stack0x000002c0,0);
    uRam8097840a = uVar4;
    *(undefined1 *)(bRam0000001e + 7) = uVar4;
    puVar9 = (undefined2 *)(uint)bRam0000001e;
    uVar5 = (undefined2)iVar11;
    *puVar9 = uVar5;
    *(undefined1 *)(puVar9 + 4) = uVar4;
    *(undefined2 *)(bRam0000001e + 0x20) = uVar5;
    bVar2 = bRam0000001f;
    uRam00000008 = CONCAT31(uRam00000008._1_3_,uVar4);
    uVar14 = (uint)bRam0000001f;
    uVar4 = (undefined1)iVar11;
    uRam0000001b = uVar4;
    *(byte *)(bRam0000001e + 0xd) = bRam0000001f;
    *(undefined1 *)(bRam0000001e + 0x13) = uVar4;
    *(undefined1 *)(uVar14 + 0x14) = uVar4;
    *(undefined2 *)(bRam0000001e + 0x20) = uVar5;
    iRam00000014 = CONCAT13(bVar2,(undefined3)iRam00000014);
    uRam000000ab = 0;
    uRam000000af = 0;
    uRam000000b3 = 0;
    *(undefined1 *)(iVar11 + 0x1d) = uVar4;
    *(undefined2 *)(bRam0000001e + 0x20) = 0;
    bVar2 = uRam0000000c._3_1_;
    *(undefined2 *)(uint)bRam0000001e = uVar5;
    bVar6 = bRam0000001f;
    uRam0000003e = (ushort)bVar2;
    *(ushort *)(bRam0000001f + 0x38) = uRam0000003e;
    *(ushort *)(uint)bRam0000001e = (ushort)bVar6;
    *(ushort *)(bRam0000001e + 0x20) = (ushort)bVar6;
    uRam000000bb = uRam0000000c >> 0x10;
    *(undefined2 *)(bRam0000001e + 0x20) = 0;
    *(undefined2 *)(bRam0000001e + 0x20) = uRam00000012;
    uRam000000b7 = 0;
    uRam000000bf = 0xaf;
    puVar9 = (undefined2 *)(uint)bRam0000001e;
    *puVar9 = *(undefined2 *)(bRam0000001e + 0x16);
    uRam000000c7 = (uint)(ushort)puVar9[0xb];
    uRam000000c3 = 0;
    uRam000000cb = 0xaf;
    *(undefined2 *)(bRam0000001e + 0x20) = 0;
    uVar5 = uRam000000ed;
    uRam000000cf = (uint)bRam0000001f;
    uRam000000d3 = 0xaf;
    *(undefined2 *)(bRam00000026 + 0x20) = 0;
    uRam000000d7 = (uint)bRam00000027;
    uRam000000db = 0xaf;
    uRam000000df = 0xdf;
    uRam000000e3._2_2_ = 0;
    uRam000000e7 = 0xaf;
    *(undefined2 *)(uint)bRam0000001e = uVar5;
    uRam000000e3 = CONCAT22(uRam000000e3._2_2_,8);
    *(undefined2 *)(in_stack_00000140 + 1) = 0;
    *in_stack_00000140 = 8;
    in_stack_00000140[1] = 2;
    puVar10 = in_stack_00000140 + 2;
    uVar14 = (uint)bRam0000001f;
    *(undefined2 *)(uint)bRam0000001e = in_stack_00000360;
    *(undefined2 *)(in_stack_00000140 + 3) = 0;
    *(undefined2 *)(in_stack_00000140 + 3) = 0;
    *(undefined2 *)(bRam0000001e + 0x20) = in_stack_00000360;
    *(undefined2 *)(in_stack_00000140 + 3) = 0;
    *puVar10 = (uint)puVar10;
    in_stack_00000140[3] = uVar14;
    bVar2 = *(byte *)(in_stack_00000130 + 0x1f);
    *(undefined2 *)(*(byte *)(in_stack_00000130 + 0x1e) + 0x20) = 0xa568;
    uVar5 = (undefined2)in_stack_00000130;
    *(undefined2 *)(in_stack_00000140 + 3) = uVar5;
    *puVar10 = (uint)bVar2;
    *(undefined2 *)(uint)*(byte *)(in_stack_00000130 + 0x1e) = 0xa820;
    *(undefined2 *)(in_stack_00000140 + 4) = uVar5;
    *(undefined2 *)(*(byte *)(in_stack_00000130 + 0x1e) + 0x20) = 8;
    *(undefined2 *)(in_stack_00000140 + 4) = uVar5;
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
    *(undefined2 *)(*(byte *)(in_stack_00000130 + 0x1e) + 0x20) = 0xa820;
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
    puVar16 = (undefined4 *)(uint)*(byte *)(in_stack_00000130 + 0x1e);
    *puVar16 = 0xca4a738;
    puVar16[1] = &UNK_0ca4a578;
    puVar16[2] = in_stack_000002f0;
    puVar16[3] = in_stack_00000130;
    puVar16 = (undefined4 *)(uint)*(byte *)(in_stack_00000130 + 0x1e);
    *puVar16 = 8;
    puVar16[1] = &UNK_0ca4a860;
    puVar16[2] = in_stack_000002f0;
    puVar16[3] = in_stack_00000130;
    bVar2 = *(byte *)(in_stack_00000130 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
    puVar16 = (undefined4 *)(uint)in_stack_000001cc._2_1_;
    *puVar16 = 0xca4a738;
    puVar16[1] = (uint)bVar2;
    puVar16[2] = 0x32;
    puVar16[3] = &stack0x000001b0;
    *(undefined2 *)(uint)in_stack_000001cc._2_1_ = 0xa820;
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
    puVar10 = (uint *)(uint)in_stack_000001cc._2_1_;
    *puVar10 = (uint)in_stack_000001cc._3_1_;
    puVar10[1] = 0x32;
    puVar10[2] = (uint)&stack0x000001b0;
    puVar16 = (undefined4 *)(uint)in_stack_000001cc._2_1_;
    *puVar16 = 0xca4a738;
    puVar16[1] = (uint)in_stack_000001cc._3_1_;
    puVar16[2] = 0x32;
    puVar16[3] = &stack0x000001b0;
    *(undefined2 *)(in_stack_000001cc._2_1_ + 0x20) = 0xa820;
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
    puVar16 = (undefined4 *)(uint)in_stack_000001cc._2_1_;
    *puVar16 = 0xa820;
    puVar16[1] = 0x32;
    puVar16[2] = &stack0x000001b0;
    puVar16 = (undefined4 *)(uint)in_stack_000001cc._2_1_;
    *puVar16 = 0xca4a738;
    puVar16[1] = (uint)in_stack_000001cc._3_1_;
    puVar16[2] = 0x32;
    puVar16[3] = &stack0x000001b0;
    piVar15 = (int *)(uint)in_stack_000001cc._2_1_;
    *piVar15 = (int)&stack0x000000f0;
    piVar15[1] = (uint)in_stack_000001cc._3_1_;
    piVar15[2] = 0x32;
    piVar15[3] = (int)&stack0x000001b0;
    *(undefined2 *)(uint)in_stack_000001cc._2_1_ = 0xa820;
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
    *(undefined2 *)(uint)in_stack_000001cc._2_1_ = 0xa820;
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
    uRam0ca4a73c = (short)&stack0x000001b0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar2 = *(byte *)(unaff_r7 + 0x1e);
  *unaff_r5 = param_4;
  unaff_r5[1] = (int)unaff_r6;
  unaff_r5[2] = unaff_r7;
  piVar15 = unaff_r5 + 3;
  if (!in_ZR && in_NG == in_OV) {
    *piVar15 = (int)param_3;
    unaff_r5[4] = param_4;
    unaff_r5[5] = (int)unaff_r6;
    unaff_r5[6] = unaff_r7;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x50,0xca49e04);
    (*pcVar1)();
  }
LAB_0ca49d80:
  param_2[0x10] = (ushort)bVar2;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  puVar16 = param_3;
  if (in_NG == '\0') {
    *param_2 = (ushort)*(byte *)(unaff_r7 + 0x1e);
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *unaff_r6 = param_3;
    unaff_r6[1] = param_4;
    unaff_r6 = unaff_r6 + 2;
  }
  do {
    *(short *)(puVar16 + 1) = (short)unaff_r7;
    puVar13 = *(undefined4 **)((int)piVar15 << 6);
    param_2[0x10] = (ushort)param_4;
    *(short *)(puVar16 + 1) = (short)unaff_r7;
    uVar12 = puVar13[1];
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
    *unaff_r6 = *puVar13;
    unaff_r6[1] = unaff_r6;
    piVar15 = (int *)piVar15[1];
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
    *unaff_r6 = uVar12;
    unaff_r6[1] = unaff_r6;
    iVar11 = *piVar15;
    puVar16 = (undefined4 *)piVar15[3];
    bVar3 = (piVar15[2] & 0x400000U) != 0;
    *(short *)(iVar11 + 4) = (short)piVar15[4];
    puVar13 = (undefined4 *)*puVar16;
    iVar17 = puVar16[1];
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
    *param_2 = (ushort)*(byte *)(iVar17 + 0x1e);
    *(short *)(iVar11 + 4) = (short)iVar17;
    puVar16 = (undefined4 *)puVar13[2];
    param_2[0x10] = (ushort)*puVar13;
    *(short *)(iVar11 + 4) = (short)puVar16;
    param_3 = (undefined4 *)*puVar16;
    param_4 = puVar16[1];
    piVar15 = (int *)puVar16[2];
    unaff_r6 = (undefined4 *)&stack0x000002c0;
    uVar5 = SUB42(puVar16 + 4,0);
    *(undefined2 *)(param_3 + 1) = uVar5;
    if (!bVar3) {
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
      *(undefined2 *)(param_3 + 1) = uVar5;
      if (bVar3) break;
                    /* WARNING: Read-only address (ram,0x0ca4a73c) is written */
      param_2[0x10] = 0xab;
      *(undefined2 *)(param_3 + 1) = uVar5;
      *piVar15 = (int)param_3;
      piVar15[1] = param_4;
      piVar15[2] = (int)piVar15;
      piVar15[3] = (int)unaff_r6;
      piVar15[4] = (int)(puVar16 + 4);
      *(undefined2 *)(param_3 + 1) = uVar5;
      piVar8 = (int *)(uint)*(byte *)((int)puVar16 + 0x2e);
      *(undefined2 *)(param_3 + 1) = uVar5;
      param_3 = (undefined4 *)*piVar8;
      iVar11 = piVar8[1];
      piVar8 = (int *)piVar8[3];
      *piVar8 = (int)piVar15 << 10;
      piVar8[1] = iVar11;
      piVar8[2] = (int)piVar8;
      param_2 = param_2 + 6;
    }
    *(undefined2 *)(param_3 + 1) = uVar5;
    puVar16 = (undefined4 *)*param_3;
    param_4 = param_3[1];
    piVar15 = (int *)param_3[2];
    unaff_r6 = (undefined4 *)param_3[3];
    unaff_r7 = param_3[4];
  } while( true );
  unaff_r7 = (int)piVar15 * 4;
  in_NG = unaff_r7 < 0;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  if ((bool)in_NG) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar2 = *(byte *)(unaff_r7 + 0x1e);
  goto LAB_0ca49d80;
}


