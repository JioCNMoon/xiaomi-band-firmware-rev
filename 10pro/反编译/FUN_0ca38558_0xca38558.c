// FUN_0ca38558 @ 0xca38558  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca388ae) */
/* WARNING: Removing unreachable block (ram,0x0ca388b6) */
/* WARNING: Removing unreachable block (ram,0x0ca388be) */
/* WARNING: Removing unreachable block (ram,0x0ca388c6) */

void FUN_0ca38558(undefined4 param_1,ushort *param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  ushort uVar6;
  undefined1 *puVar7;
  ushort *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined1 unaff_r4;
  uint *puVar15;
  int unaff_r5;
  uint uVar16;
  int unaff_r6;
  int *piVar17;
  undefined2 unaff_r7;
  int *piVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  int in_stack_00000008;
  undefined2 in_stack_00000014;
  undefined2 in_stack_00000070;
  int iStack000000b0;
  int iStack000000d0;
  undefined2 uStack000000f0;
  int iStack00000100;
  uint in_stack_00000110;
  int iStack00000130;
  undefined4 in_stack_00000170;
  int iStack00000180;
  uint uStack000001b0;
  uint uStack000001d0;
  ushort *in_stack_000002c0;
  undefined2 in_stack_000002f0;
  undefined2 in_stack_000003e0;
  byte in_stack_000003ff;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined1 *)(unaff_r6 + 0xd) = unaff_r4;
  uVar6 = (ushort)((uint)unaff_r5 >> 0x10);
  uVar4 = uVar6 >> 10;
  *(ushort *)(param_3 + 4) = uVar4;
  param_2[0x10] = (ushort)*(byte *)((int)param_2 + 1);
  *(ushort *)(param_3 + 4) = uVar4;
  *(ushort *)(param_3 + 4) = uVar6 >> 10;
  bVar2 = *(byte *)(unaff_r6 + 5);
  *(undefined2 *)(param_3 + 4) = 0;
  *param_2 = (ushort)bVar2;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *param_2 = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  bVar2 = *(byte *)(unaff_r6 + -200);
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = (ushort)bVar2;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(short *)(param_3 + 6) = (short)&stack0x000002c0;
  param_2[0x10] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[5] = (ushort)bVar2;
  *(short *)(*(byte *)(unaff_r5 * 0x40000 + 0x1f) + 0xe) = (short)&stack0x000002c0;
  uVar4 = (ushort)bVar2;
  param_2[0x10] = uVar4;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(unaff_r6 + -0x186) = uVar4;
  param_2[8] = uVar4;
  uVar16 = (uint)*(byte *)(unaff_r5 * 0x40000 + 0x1f) * 0x4000000;
  *(undefined2 *)(param_3 + 4) = 0;
  uVar4 = (ushort)bVar2;
  *(ushort *)(param_3 + 0x16) = uVar4;
  *(undefined2 *)(param_3 + 4) = 0;
  uRam0000001a = uVar4;
  param_2[0x10] = uVar4;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(uVar16 + 0x1a) = 0;
  uVar16 = uVar16 >> 2;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x11] = 0;
  *(undefined2 *)(bVar2 + 0x24) = 0;
  bVar3 = *(byte *)(param_3 + 0x1e);
  *param_2 = uVar4;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(bVar3 + 0x24) = uVar4;
  *(ushort *)(*(byte *)(uVar16 + 0x1f) + 0x24) = uVar4;
  *(ushort *)(bVar2 + 0x26) = uVar4;
  puVar8 = param_2 + 0x57;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(unaff_r6 + -0x492) = 0;
  bVar3 = *(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(param_3 + 0x30) = 0;
  iStack00000100 = (uint)bVar3 * 0x400;
  uVar5 = (undefined2)iStack00000100;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(ushort *)(iStack00000100 + 0x34) = uVar4;
  bVar3 = *(byte *)(param_3 + 0x1e);
  uVar4 = (ushort)bVar2;
  param_2[0x67] = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(bVar3 + 0x36) = 0;
  *puVar8 = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(ushort *)(param_3 + 0x38) = uVar4;
  *(undefined2 *)(*(byte *)(iStack00000100 + 0x1f) + 0x38) = 0;
  *(undefined2 *)(unaff_r6 + -0x61c) = 0;
  param_2[0x67] = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar5;
  iStack00000130 = param_3;
  bVar2 = *(byte *)(param_3 + 0x1e);
  *puVar8 = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar5;
  uStack000001b0 = (uint)bVar2;
  uStack000001d0 = (uint)*(byte *)(param_3 + 0x1e);
  iStack000000d0 = (uint)*(byte *)(iStack00000100 + 0x1f) << 0xe;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = uVar5;
  param_2[0x67] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar5;
  *puVar8 = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar5;
  iStack00000180 = iStack00000100;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  in_stack_000002c0[0x10] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  uVar5 = (undefined2)(in_stack_00000110 << 10);
  *(undefined2 *)(param_3 + 4) = uVar5;
  in_stack_000002c0[0x10] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = in_stack_00000070;
  *in_stack_000002c0 = (ushort)in_stack_00000170;
  *(undefined2 *)(param_3 + 4) = in_stack_000002f0;
  *in_stack_000002c0 = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  puVar15 = (uint *)&UNK_0ca38968;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  in_stack_000002c0[0x10] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = 0x8850;
  puVar7 = &stack0x00000300;
  piVar9 = (int *)&stack0x000000f0;
  *(undefined2 *)(param_3 + 4) = 0;
  piVar11 = (int *)(param_3 + 0xad);
  *(undefined2 *)(param_3 + 0xb1) = 0;
  piVar17 = (int *)&stack0x00000380;
  uStack000000f0 = (short)puVar7;
  *(undefined2 *)(param_3 + 0xb1) = 0;
  piVar18 = (int *)&stack0x000003e0;
  if (puVar7 != (undefined1 *)0x0) {
    in_stack_00000110 = CONCAT22(in_stack_00000110._2_2_,(short)puVar7);
  }
  uVar5 = SUB42(piVar18,0);
  *(undefined2 *)(param_3 + 0xb1) = uVar5;
  if (puVar7 != (undefined1 *)0x0) {
    if (puVar7 == (undefined1 *)0x0) goto LAB_0ca387a0;
    in_stack_00000110 = in_stack_00000110 & 0xffff0000;
  }
  *(undefined2 *)(param_3 + 0xb1) = uVar5;
  puVar7 = (undefined1 *)(int)(char)piVar11;
  in_stack_00000110 = CONCAT22(in_stack_00000110._2_2_,(short)(char)piVar11);
  *(undefined2 *)(param_3 + 0xb1) = uVar5;
  puVar15 = (uint *)((uint)piVar17 & 0xffff);
LAB_0ca387a0:
  piVar12 = piVar11;
  iStack000000b0 = param_3;
  if (puVar15 == (uint *)0x0) goto LAB_0ca387ee;
  if (puVar7 == (undefined1 *)0x0) goto LAB_0ca38828;
  bVar2 = *(byte *)(param_3 + 0xcb);
  if (puVar7 != (undefined1 *)0x0) {
    *(undefined2 *)(param_3 + 0xb1) = uVar5;
    *(undefined2 *)(param_3 + 0xb1) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *piVar17 = (int)piVar12;
    piVar17[1] = (uint)bVar2;
    piVar17[2] = (int)puVar15;
    piVar17[3] = (uint)in_stack_000003ff;
    piVar17[4] = (int)piVar17;
    piVar17[5] = (int)piVar18;
    *piVar18 = (int)piVar12;
    piVar18[1] = (int)piVar17;
    piVar18 = piVar18 + 2;
    bVar2 = *(byte *)((int)piVar12 + 0x1e);
    piVar10 = piVar9;
LAB_0ca38844:
    *piVar18 = (int)piVar12;
    piVar18[1] = (uint)bVar2;
    piVar18[2] = (int)piVar18;
    *piVar18 = (int)piVar12;
    piVar18[1] = (int)puVar15;
    piVar18[2] = (int)piVar17;
    piVar18[3] = (int)piVar18;
    *(short *)(piVar12 + 1) = (short)piVar18;
    puVar21 = (undefined4 *)(puVar7 + 4);
    puVar7 = puVar7 + 8;
    *(short *)(piVar12 + 1) = (short)*puVar21;
    piVar12 = (int *)*piVar10;
    piVar9 = piVar10 + 4;
    while( true ) {
      iVar13 = *piVar12;
      iVar19 = piVar12[2];
      bVar2 = *(byte *)(iVar13 + 0x1e);
      *(ushort *)(piVar10 + 0xc) = (ushort)bVar2;
      *(short *)(iVar13 + 4) = (short)iVar19;
      iVar13 = *(int *)(uint)bVar2;
      iVar14 = ((int *)(uint)bVar2)[1] * 0x400;
      *(short *)(iVar13 + 4) = (short)iVar19;
      iVar19 = *(int *)(iVar14 + 4);
      uVar20 = *(undefined4 *)(iVar14 + 0xc);
      *(ushort *)(piVar10 + 0xc) = (ushort)*(byte *)(iVar13 + 0x1e);
      uVar5 = (undefined2)uVar20;
      *(undefined2 *)(iVar13 + 4) = uVar5;
      *(undefined2 *)(iVar13 + 4) = uVar5;
      puVar21 = (undefined4 *)(*(int *)(iVar19 + 8) * 0x400);
      *(short *)(iVar13 + 4) = (short)puVar21;
      piVar12 = (int *)*puVar21;
      puVar15 = (uint *)puVar21[2];
      piVar17 = (int *)puVar21[4];
      piVar18 = puVar21 + 5;
      uVar16 = (uint)*(byte *)((int)puVar21 + 0x33);
      uVar5 = SUB42(piVar18,0);
      if (puVar21[3] == 0x88) break;
      if (uVar16 != 0x8c) goto code_r0x0ca3889e;
    }
    piVar11 = (int *)((int)piVar12 + 0xab);
    *(undefined2 *)((int)piVar12 + 0xaf) = uVar5;
    if ((int)piVar11 < 0 == SCARRY4((int)piVar12,0xab)) {
      *(short *)piVar9 = (short)puVar7;
      *(undefined2 *)((int)piVar12 + 0xaf) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar17 = (int *)(uVar16 - 6);
    *(undefined2 *)((int)piVar12 + 0xaf) = uVar5;
    if (piVar17 == (int *)0x0 || uVar16 < 6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x8c,0xca388dc);
      (*pcVar1)();
    }
    bVar2 = *(byte *)((int)puVar21 + 0x33);
    *puVar15 = (uint)piVar17;
    puVar15 = puVar15 + 1;
    *(ushort *)(piVar10 + 0xc) = (ushort)*(byte *)((int)piVar12 + 0xc9);
    *(undefined2 *)((int)piVar12 + 0xaf) = uVar5;
    *piVar17 = (int)piVar11;
    *(uint *)(uVar16 - 2) = (uint)bVar2;
    *(int **)(uVar16 + 2) = piVar17;
LAB_0ca38828:
    bVar2 = *(byte *)((int)piVar18 + 0x1f);
    *piVar17 = (int)piVar11;
    piVar17[1] = (uint)bVar2;
    piVar17[2] = (int)piVar18;
    piVar17 = piVar17 + 3;
    bVar2 = *(byte *)((int)piVar11 + 0x1e);
    in_stack_000003ff = *(byte *)((int)piVar18 + 0x1f);
    piVar12 = piVar11;
  } while( true );
code_r0x0ca3889e:
  bVar2 = *(byte *)((int)piVar12 + 0x1e);
  *(short *)piVar9 = (short)puVar7;
  *(undefined2 *)(piVar12 + 1) = uVar5;
  if (uVar16 < 0x8c) {
    *(ushort *)(piVar10 + 0xc) = (ushort)bVar2;
    *(undefined2 *)(piVar12 + 1) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(piVar12 + 1) = uVar5;
  puVar7 = (undefined1 *)
           (int)(short)((ushort)(((uint)puVar7 & 0xff) << 8) | (ushort)((uint)puVar7 >> 8) & 0xff);
LAB_0ca387ee:
  bVar2 = *(byte *)((int)piVar12 + 0x1e);
  *(ushort *)(piVar9 + 8) = (ushort)bVar2;
  uVar5 = SUB42(piVar18,0);
  *(undefined2 *)(piVar12 + 1) = uVar5;
  piVar10 = piVar9;
  if (puVar7 == (undefined1 *)0x0) {
    *(undefined2 *)(piVar12 + 1) = uVar5;
    *(undefined2 *)(piVar12 + 1) = uVar5;
    *(undefined2 *)(in_stack_00000008 + 4) = in_stack_00000014;
    return;
  }
  goto LAB_0ca38844;
}


