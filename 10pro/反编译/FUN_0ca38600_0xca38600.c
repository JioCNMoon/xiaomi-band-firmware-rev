// FUN_0ca38600 @ 0xca38600  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca388ae) */
/* WARNING: Removing unreachable block (ram,0x0ca388b6) */
/* WARNING: Removing unreachable block (ram,0x0ca388be) */
/* WARNING: Removing unreachable block (ram,0x0ca388c6) */

void FUN_0ca38600(int param_1,ushort *param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  ushort *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined2 unaff_r4;
  uint *puVar13;
  uint uVar14;
  int unaff_r6;
  int *piVar15;
  int unaff_r7;
  int *piVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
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
  
  *(undefined2 *)(param_1 + 0x24) = unaff_r4;
  bVar2 = *(byte *)(param_3 + 0x1e);
  uVar3 = (ushort)param_1;
  *param_2 = uVar3;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *(ushort *)(bVar2 + 0x24) = uVar3;
  *(ushort *)(*(byte *)(unaff_r7 + 0x1f) + 0x24) = uVar3;
  *(ushort *)(param_1 + 0x26) = uVar3;
  puVar6 = param_2 + 0x57;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *(undefined2 *)(unaff_r6 + -0x19a) = unaff_r4;
  bVar2 = *(byte *)(unaff_r7 + 0x1f);
  *(undefined2 *)(param_3 + 0x30) = unaff_r4;
  iStack00000100 = (uint)bVar2 * 0x400;
  uVar4 = (undefined2)iStack00000100;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(ushort *)(iStack00000100 + 0x34) = uVar3;
  bVar2 = *(byte *)(param_3 + 0x1e);
  param_2[0x67] = uVar3;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(bVar2 + 0x36) = unaff_r4;
  *puVar6 = uVar3;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(ushort *)(param_3 + 0x38) = uVar3;
  *(undefined2 *)(*(byte *)(iStack00000100 + 0x1f) + 0x38) = unaff_r4;
  *(undefined2 *)(unaff_r6 + -0x324) = unaff_r4;
  param_2[0x67] = uVar3;
  *(undefined2 *)(param_3 + 4) = uVar4;
  iStack00000130 = param_3;
  bVar2 = *(byte *)(param_3 + 0x1e);
  *puVar6 = uVar3;
  *(undefined2 *)(param_3 + 4) = uVar4;
  uStack000001b0 = (uint)bVar2;
  uStack000001d0 = (uint)*(byte *)(param_3 + 0x1e);
  iStack000000d0 = (uint)*(byte *)(iStack00000100 + 0x1f) << 0xe;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar4;
  param_2[0x67] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *puVar6 = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar4;
  iStack00000180 = iStack00000100;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  in_stack_000002c0[0x10] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  uVar4 = (undefined2)(in_stack_00000110 << 10);
  *(undefined2 *)(param_3 + 4) = uVar4;
  in_stack_000002c0[0x10] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 4) = in_stack_00000070;
  *in_stack_000002c0 = (ushort)in_stack_00000170;
  *(undefined2 *)(param_3 + 4) = in_stack_000002f0;
  *in_stack_000002c0 = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  puVar13 = (uint *)&UNK_0ca38968;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  in_stack_000002c0[0x10] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = 0x8850;
  puVar5 = &stack0x00000300;
  piVar7 = (int *)&stack0x000000f0;
  *(undefined2 *)(param_3 + 4) = 0;
  piVar9 = (int *)(param_3 + 0xad);
  *(undefined2 *)(param_3 + 0xb1) = 0;
  piVar15 = (int *)&stack0x00000380;
  uStack000000f0 = (short)puVar5;
  *(undefined2 *)(param_3 + 0xb1) = 0;
  piVar16 = (int *)&stack0x000003e0;
  if (puVar5 != (undefined1 *)0x0) {
    in_stack_00000110 = CONCAT22(in_stack_00000110._2_2_,(short)puVar5);
  }
  uVar4 = SUB42(piVar16,0);
  *(undefined2 *)(param_3 + 0xb1) = uVar4;
  if (puVar5 != (undefined1 *)0x0) {
    if (puVar5 == (undefined1 *)0x0) goto LAB_0ca387a0;
    in_stack_00000110 = in_stack_00000110 & 0xffff0000;
  }
  *(undefined2 *)(param_3 + 0xb1) = uVar4;
  puVar5 = (undefined1 *)(int)(char)piVar9;
  in_stack_00000110 = CONCAT22(in_stack_00000110._2_2_,(short)(char)piVar9);
  *(undefined2 *)(param_3 + 0xb1) = uVar4;
  puVar13 = (uint *)((uint)piVar15 & 0xffff);
LAB_0ca387a0:
  piVar10 = piVar9;
  iStack000000b0 = param_3;
  if (puVar13 == (uint *)0x0) goto LAB_0ca387ee;
  if (puVar5 == (undefined1 *)0x0) goto LAB_0ca38828;
  bVar2 = *(byte *)(param_3 + 0xcb);
  if (puVar5 != (undefined1 *)0x0) {
    *(undefined2 *)(param_3 + 0xb1) = uVar4;
    *(undefined2 *)(param_3 + 0xb1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *piVar15 = (int)piVar10;
    piVar15[1] = (uint)bVar2;
    piVar15[2] = (int)puVar13;
    piVar15[3] = (uint)in_stack_000003ff;
    piVar15[4] = (int)piVar15;
    piVar15[5] = (int)piVar16;
    *piVar16 = (int)piVar10;
    piVar16[1] = (int)piVar15;
    piVar16 = piVar16 + 2;
    bVar2 = *(byte *)((int)piVar10 + 0x1e);
    piVar8 = piVar7;
LAB_0ca38844:
    *piVar16 = (int)piVar10;
    piVar16[1] = (uint)bVar2;
    piVar16[2] = (int)piVar16;
    *piVar16 = (int)piVar10;
    piVar16[1] = (int)puVar13;
    piVar16[2] = (int)piVar15;
    piVar16[3] = (int)piVar16;
    *(short *)(piVar10 + 1) = (short)piVar16;
    puVar19 = (undefined4 *)(puVar5 + 4);
    puVar5 = puVar5 + 8;
    *(short *)(piVar10 + 1) = (short)*puVar19;
    piVar10 = (int *)*piVar8;
    piVar7 = piVar8 + 4;
    while( true ) {
      iVar11 = *piVar10;
      iVar17 = piVar10[2];
      bVar2 = *(byte *)(iVar11 + 0x1e);
      *(ushort *)(piVar8 + 0xc) = (ushort)bVar2;
      *(short *)(iVar11 + 4) = (short)iVar17;
      iVar11 = *(int *)(uint)bVar2;
      iVar12 = ((int *)(uint)bVar2)[1] * 0x400;
      *(short *)(iVar11 + 4) = (short)iVar17;
      iVar17 = *(int *)(iVar12 + 4);
      uVar18 = *(undefined4 *)(iVar12 + 0xc);
      *(ushort *)(piVar8 + 0xc) = (ushort)*(byte *)(iVar11 + 0x1e);
      uVar4 = (undefined2)uVar18;
      *(undefined2 *)(iVar11 + 4) = uVar4;
      *(undefined2 *)(iVar11 + 4) = uVar4;
      puVar19 = (undefined4 *)(*(int *)(iVar17 + 8) * 0x400);
      *(short *)(iVar11 + 4) = (short)puVar19;
      piVar10 = (int *)*puVar19;
      puVar13 = (uint *)puVar19[2];
      piVar15 = (int *)puVar19[4];
      piVar16 = puVar19 + 5;
      uVar14 = (uint)*(byte *)((int)puVar19 + 0x33);
      uVar4 = SUB42(piVar16,0);
      if (puVar19[3] == 0x88) break;
      if (uVar14 != 0x8c) goto code_r0x0ca3889e;
    }
    piVar9 = (int *)((int)piVar10 + 0xab);
    *(undefined2 *)((int)piVar10 + 0xaf) = uVar4;
    if ((int)piVar9 < 0 == SCARRY4((int)piVar10,0xab)) {
      *(short *)piVar7 = (short)puVar5;
      *(undefined2 *)((int)piVar10 + 0xaf) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar15 = (int *)(uVar14 - 6);
    *(undefined2 *)((int)piVar10 + 0xaf) = uVar4;
    if (piVar15 == (int *)0x0 || uVar14 < 6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x8c,0xca388dc);
      (*pcVar1)();
    }
    bVar2 = *(byte *)((int)puVar19 + 0x33);
    *puVar13 = (uint)piVar15;
    puVar13 = puVar13 + 1;
    *(ushort *)(piVar8 + 0xc) = (ushort)*(byte *)((int)piVar10 + 0xc9);
    *(undefined2 *)((int)piVar10 + 0xaf) = uVar4;
    *piVar15 = (int)piVar9;
    *(uint *)(uVar14 - 2) = (uint)bVar2;
    *(int **)(uVar14 + 2) = piVar15;
LAB_0ca38828:
    bVar2 = *(byte *)((int)piVar16 + 0x1f);
    *piVar15 = (int)piVar9;
    piVar15[1] = (uint)bVar2;
    piVar15[2] = (int)piVar16;
    piVar15 = piVar15 + 3;
    bVar2 = *(byte *)((int)piVar9 + 0x1e);
    in_stack_000003ff = *(byte *)((int)piVar16 + 0x1f);
    piVar10 = piVar9;
  } while( true );
code_r0x0ca3889e:
  bVar2 = *(byte *)((int)piVar10 + 0x1e);
  *(short *)piVar7 = (short)puVar5;
  *(undefined2 *)(piVar10 + 1) = uVar4;
  if (uVar14 < 0x8c) {
    *(ushort *)(piVar8 + 0xc) = (ushort)bVar2;
    *(undefined2 *)(piVar10 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(piVar10 + 1) = uVar4;
  puVar5 = (undefined1 *)
           (int)(short)((ushort)(((uint)puVar5 & 0xff) << 8) | (ushort)((uint)puVar5 >> 8) & 0xff);
LAB_0ca387ee:
  bVar2 = *(byte *)((int)piVar10 + 0x1e);
  *(ushort *)(piVar7 + 8) = (ushort)bVar2;
  uVar4 = SUB42(piVar16,0);
  *(undefined2 *)(piVar10 + 1) = uVar4;
  piVar8 = piVar7;
  if (puVar5 == (undefined1 *)0x0) {
    *(undefined2 *)(piVar10 + 1) = uVar4;
    *(undefined2 *)(piVar10 + 1) = uVar4;
    *(undefined2 *)(in_stack_00000008 + 4) = in_stack_00000014;
    return;
  }
  goto LAB_0ca38844;
}


