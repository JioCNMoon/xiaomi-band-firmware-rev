// FUN_0ca38478 @ 0xca38478  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca388ae) */
/* WARNING: Removing unreachable block (ram,0x0ca388b6) */
/* WARNING: Removing unreachable block (ram,0x0ca388be) */
/* WARNING: Removing unreachable block (ram,0x0ca388c6) */

void FUN_0ca38478(undefined1 param_1,ushort *param_2,undefined1 *param_3)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  ushort *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int unaff_r4;
  int iVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  int unaff_r6;
  undefined4 *puVar19;
  int unaff_r7;
  undefined4 *puVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  int in_stack_00000008;
  undefined2 in_stack_00000014;
  undefined2 in_stack_00000070;
  undefined1 *puStack000000b0;
  int iStack000000d0;
  undefined2 uStack000000f0;
  int iStack00000100;
  uint in_stack_00000110;
  undefined1 *puStack00000130;
  ushort uStack0000013a;
  undefined4 in_stack_00000170;
  int iStack00000180;
  uint uStack000001b0;
  uint uStack000001d0;
  byte in_stack_000001f8;
  undefined3 in_stack_000002c0;
  ushort *puVar24;
  byte in_stack_000002c5;
  undefined2 in_stack_000002f0;
  undefined2 in_stack_000003e0;
  byte in_stack_000003ff;
  
  *(undefined1 *)((int)param_2 + unaff_r4) = param_1;
  sVar6 = (short)unaff_r7;
  sVar5 = sVar6 + -0x10c;
  bVar2 = *(byte *)(unaff_r7 + -0xed);
  *(char *)((uint)bVar2 * 2) = (char)unaff_r4;
  iVar15 = (int)(uint)bVar2 >> 6;
  *(short *)(param_3 + 4) = sVar5;
  *param_2 = (ushort)param_2;
  *(short *)(param_3 + 4) = sVar5;
  *param_2 = (ushort)(byte)param_3[0x1e];
  *(short *)(param_3 + 4) = sVar5;
  *param_2 = (short)*(char *)(unaff_r6 + iVar15);
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(param_3 + 4) = sVar6 + -0x178;
  *(int *)(param_2 + 4) = iVar15;
  sVar5 = sVar6 + -0x1e0;
  bVar2 = *(byte *)(unaff_r7 + -0x1c1);
  *(int *)(bVar2 + 8) = iVar15;
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(param_3 + 4) = sVar5;
  uVar9 = *(undefined4 *)(param_2 + 0x1c);
  param_2[0x10] = (ushort)uVar9;
  *(short *)(param_3 + 4) = sVar5;
  *param_2 = (ushort)uVar9;
  *(short *)(param_3 + 4) = sVar5;
  bVar3 = param_3[0x1e];
  param_2[0x10] = (ushort)*(undefined4 *)(bVar2 + 0x48);
  *(short *)(param_3 + 4) = sVar5;
  iVar15 = *(int *)(bVar3 + 0x50);
  *param_2 = (ushort)iVar15;
  *(short *)(param_3 + 4) = sVar5;
  sVar6 = sVar6 + -0x21c;
  uVar7 = (ushort)*(undefined4 *)(iVar15 + 0x5c);
  *param_2 = uVar7;
  *(short *)(param_3 + 4) = sVar6;
  param_2[0x10] = uVar7;
  *(short *)(param_3 + 4) = sVar6;
  iVar15 = *(int *)(param_3 + 0x68);
  *(short *)(param_3 + 4) = sVar6;
  *(undefined2 *)(param_3 + 4) = 0;
  iVar16 = *(int *)(iVar15 + 0x7c);
  param_2[0x10] = (ushort)(byte)param_3[0x1e];
  *(undefined2 *)(param_3 + 4) = 0;
  uRamffffffe2 = (undefined1)iVar15;
  *param_3 = uRamffffffe2;
  uVar4 = (undefined1)iVar16;
  uRamffffffe8 = uVar4;
  *param_2 = (ushort)iVar15;
  *(undefined2 *)(param_3 + 4) = 0xffe8;
  param_3[1] = uVar4;
  *(undefined2 *)(param_3 + 4) = 0xffe8;
  *(undefined1 *)(iVar16 + 2) = uRamffffffe2;
  puVar24 = (ushort *)CONCAT13(uRamffffffe2,in_stack_000002c0);
  *(undefined2 *)(param_3 + 4) = 0xffdc;
  uVar18 = (uint)bRamffffffe7;
  param_3[0xb] = uRamffffffe2;
  *(undefined2 *)(param_3 + 4) = 0xffc8;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = (ushort)*(byte *)((int)param_2 + 1);
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *param_2 = (ushort)in_stack_000002c5;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *param_2 = (ushort)(byte)param_3[0x1e];
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = (ushort)in_stack_000001f8;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(short *)(param_3 + 6) = (short)&stack0x000002c0;
  param_2[0x10] = (ushort)(byte)param_3[0x1e];
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[5] = (ushort)in_stack_000001f8;
  *(short *)(*(byte *)(uVar18 * 0x40000 + 0x1f) + 0xe) = (short)&stack0x000002c0;
  uStack0000013a = (ushort)in_stack_000001f8;
  param_2[0x10] = uStack0000013a;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[8] = uStack0000013a;
  uVar18 = (uint)*(byte *)(uVar18 * 0x40000 + 0x1f) * 0x4000000;
  *(undefined2 *)(param_3 + 4) = 0;
  uVar7 = (ushort)in_stack_000001f8;
  *(ushort *)(param_3 + 0x16) = uVar7;
  *(undefined2 *)(param_3 + 4) = 0;
  uRam0000001a = uVar7;
  param_2[0x10] = uVar7;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(uVar18 + 0x1a) = 0;
  uVar18 = uVar18 >> 2;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x11] = 0;
  *(undefined2 *)(in_stack_000001f8 + 0x24) = 0;
  bVar2 = param_3[0x1e];
  *param_2 = uVar7;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(bVar2 + 0x24) = uVar7;
  *(ushort *)(*(byte *)(uVar18 + 0x1f) + 0x24) = uVar7;
  *(ushort *)(in_stack_000001f8 + 0x26) = uVar7;
  puVar11 = param_2 + 0x57;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar2 = *(byte *)(uVar18 + 0x1f);
  *(undefined2 *)(param_3 + 0x30) = 0;
  iStack00000100 = (uint)bVar2 * 0x400;
  uVar8 = (undefined2)iStack00000100;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *(ushort *)(iStack00000100 + 0x34) = uVar7;
  bVar2 = param_3[0x1e];
  uVar7 = (ushort)in_stack_000001f8;
  param_2[0x67] = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *(undefined2 *)(bVar2 + 0x36) = 0;
  *puVar11 = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *(ushort *)(param_3 + 0x38) = uVar7;
  *(undefined2 *)(*(byte *)(iStack00000100 + 0x1f) + 0x38) = 0;
  param_2[0x67] = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar8;
  puStack00000130 = param_3;
  bVar2 = param_3[0x1e];
  *puVar11 = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar8;
  uStack000001b0 = (uint)bVar2;
  uStack000001d0 = (uint)(byte)param_3[0x1e];
  iStack000000d0 = (uint)*(byte *)(iStack00000100 + 0x1f) << 0xe;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *(undefined2 *)(param_3 + 4) = uVar8;
  param_2[0x67] = (ushort)(byte)param_3[0x1e];
  *(undefined2 *)(param_3 + 4) = uVar8;
  *puVar11 = (ushort)(byte)param_3[0x1e];
  *(undefined2 *)(param_3 + 4) = uVar8;
  iStack00000180 = iStack00000100;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  puVar24[0x10] = (ushort)(byte)param_3[0x1e];
  *(undefined2 *)(param_3 + 4) = 0;
  uVar8 = (undefined2)(in_stack_00000110 << 10);
  *(undefined2 *)(param_3 + 4) = uVar8;
  puVar24[0x10] = (ushort)(byte)param_3[0x1e];
  *(undefined2 *)(param_3 + 4) = uVar8;
  *(undefined2 *)(param_3 + 4) = in_stack_00000070;
  *puVar24 = (ushort)in_stack_00000170;
  *(undefined2 *)(param_3 + 4) = in_stack_000002f0;
  *puVar24 = (ushort)(byte)param_3[0x1e];
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  puVar17 = (uint *)&UNK_0ca38968;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  puVar24[0x10] = (ushort)(byte)param_3[0x1e];
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = 0x8850;
  puVar10 = &stack0x00000300;
  puVar23 = (undefined4 *)&stack0x000000f0;
  *(undefined2 *)(param_3 + 4) = 0;
  piVar13 = (int *)(param_3 + 0xad);
  *(undefined2 *)(param_3 + 0xb1) = 0;
  puVar19 = (undefined4 *)&stack0x00000380;
  uStack000000f0 = (short)puVar10;
  *(undefined2 *)(param_3 + 0xb1) = 0;
  puVar20 = (undefined4 *)&stack0x000003e0;
  if (puVar10 != (undefined1 *)0x0) {
    in_stack_00000110 = CONCAT22(in_stack_00000110._2_2_,(short)puVar10);
  }
  uVar8 = SUB42(puVar20,0);
  *(undefined2 *)(param_3 + 0xb1) = uVar8;
  if (puVar10 != (undefined1 *)0x0) {
    if (puVar10 == (undefined1 *)0x0) goto LAB_0ca387a0;
    in_stack_00000110 = in_stack_00000110 & 0xffff0000;
  }
  *(undefined2 *)(param_3 + 0xb1) = uVar8;
  puVar10 = (undefined1 *)(int)(char)piVar13;
  in_stack_00000110 = CONCAT22(in_stack_00000110._2_2_,(short)(char)piVar13);
  *(undefined2 *)(param_3 + 0xb1) = uVar8;
  puVar17 = (uint *)((uint)puVar19 & 0xffff);
LAB_0ca387a0:
  piVar14 = piVar13;
  puStack000000b0 = param_3;
  if (puVar17 == (uint *)0x0) goto LAB_0ca387ee;
  if (puVar10 == (undefined1 *)0x0) goto LAB_0ca38828;
  bVar2 = param_3[0xcb];
  if (puVar10 != (undefined1 *)0x0) {
    *(undefined2 *)(param_3 + 0xb1) = uVar8;
    *(undefined2 *)(param_3 + 0xb1) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *puVar19 = piVar14;
    puVar19[1] = (uint)bVar2;
    puVar19[2] = puVar17;
    puVar19[3] = (uint)in_stack_000003ff;
    puVar19[4] = puVar19;
    puVar19[5] = puVar20;
    *puVar20 = piVar14;
    puVar20[1] = puVar19;
    puVar20 = puVar20 + 2;
    bVar2 = *(byte *)((int)piVar14 + 0x1e);
    puVar12 = puVar23;
LAB_0ca38844:
    *puVar20 = piVar14;
    puVar20[1] = (uint)bVar2;
    puVar20[2] = puVar20;
    *puVar20 = piVar14;
    puVar20[1] = puVar17;
    puVar20[2] = puVar19;
    puVar20[3] = puVar20;
    *(short *)(piVar14 + 1) = (short)puVar20;
    puVar23 = (undefined4 *)(puVar10 + 4);
    puVar10 = puVar10 + 8;
    *(short *)(piVar14 + 1) = (short)*puVar23;
    piVar14 = (int *)*puVar12;
    puVar23 = puVar12 + 4;
    while( true ) {
      iVar15 = *piVar14;
      iVar21 = piVar14[2];
      bVar2 = *(byte *)(iVar15 + 0x1e);
      *(ushort *)(puVar12 + 0xc) = (ushort)bVar2;
      *(short *)(iVar15 + 4) = (short)iVar21;
      iVar15 = *(int *)(uint)bVar2;
      iVar16 = ((int *)(uint)bVar2)[1] * 0x400;
      *(short *)(iVar15 + 4) = (short)iVar21;
      iVar21 = *(int *)(iVar16 + 4);
      uVar9 = *(undefined4 *)(iVar16 + 0xc);
      *(ushort *)(puVar12 + 0xc) = (ushort)*(byte *)(iVar15 + 0x1e);
      uVar8 = (undefined2)uVar9;
      *(undefined2 *)(iVar15 + 4) = uVar8;
      *(undefined2 *)(iVar15 + 4) = uVar8;
      puVar22 = (undefined4 *)(*(int *)(iVar21 + 8) * 0x400);
      *(short *)(iVar15 + 4) = (short)puVar22;
      piVar14 = (int *)*puVar22;
      puVar17 = (uint *)puVar22[2];
      puVar19 = (undefined4 *)puVar22[4];
      puVar20 = puVar22 + 5;
      uVar18 = (uint)*(byte *)((int)puVar22 + 0x33);
      uVar8 = SUB42(puVar20,0);
      if (puVar22[3] == 0x88) break;
      if (uVar18 != 0x8c) goto code_r0x0ca3889e;
    }
    piVar13 = (int *)((int)piVar14 + 0xab);
    *(undefined2 *)((int)piVar14 + 0xaf) = uVar8;
    if ((int)piVar13 < 0 == SCARRY4((int)piVar14,0xab)) {
      *(short *)puVar23 = (short)puVar10;
      *(undefined2 *)((int)piVar14 + 0xaf) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar19 = (undefined4 *)(uVar18 - 6);
    *(undefined2 *)((int)piVar14 + 0xaf) = uVar8;
    if (puVar19 == (undefined4 *)0x0 || uVar18 < 6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x8c,0xca388dc);
      (*pcVar1)();
    }
    bVar2 = *(byte *)((int)puVar22 + 0x33);
    *puVar17 = (uint)puVar19;
    puVar17 = puVar17 + 1;
    *(ushort *)(puVar12 + 0xc) = (ushort)*(byte *)((int)piVar14 + 0xc9);
    *(undefined2 *)((int)piVar14 + 0xaf) = uVar8;
    *puVar19 = piVar13;
    *(uint *)(uVar18 - 2) = (uint)bVar2;
    *(undefined4 **)(uVar18 + 2) = puVar19;
LAB_0ca38828:
    bVar2 = *(byte *)((int)puVar20 + 0x1f);
    *puVar19 = piVar13;
    puVar19[1] = (uint)bVar2;
    puVar19[2] = puVar20;
    puVar19 = puVar19 + 3;
    bVar2 = *(byte *)((int)piVar13 + 0x1e);
    in_stack_000003ff = *(byte *)((int)puVar20 + 0x1f);
    piVar14 = piVar13;
  } while( true );
code_r0x0ca3889e:
  bVar2 = *(byte *)((int)piVar14 + 0x1e);
  *(short *)puVar23 = (short)puVar10;
  *(undefined2 *)(piVar14 + 1) = uVar8;
  if (uVar18 < 0x8c) {
    *(ushort *)(puVar12 + 0xc) = (ushort)bVar2;
    *(undefined2 *)(piVar14 + 1) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(piVar14 + 1) = uVar8;
  puVar10 = (undefined1 *)
            (int)(short)((ushort)(((uint)puVar10 & 0xff) << 8) | (ushort)((uint)puVar10 >> 8) & 0xff
                        );
LAB_0ca387ee:
  bVar2 = *(byte *)((int)piVar14 + 0x1e);
  *(ushort *)(puVar23 + 8) = (ushort)bVar2;
  uVar8 = SUB42(puVar20,0);
  *(undefined2 *)(piVar14 + 1) = uVar8;
  puVar12 = puVar23;
  if (puVar10 == (undefined1 *)0x0) {
    *(undefined2 *)(piVar14 + 1) = uVar8;
    *(undefined2 *)(piVar14 + 1) = uVar8;
    *(undefined2 *)(in_stack_00000008 + 4) = in_stack_00000014;
    return;
  }
  goto LAB_0ca38844;
}


