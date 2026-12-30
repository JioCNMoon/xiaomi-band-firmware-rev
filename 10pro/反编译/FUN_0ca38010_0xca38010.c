// FUN_0ca38010 @ 0xca38010  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca388ae) */
/* WARNING: Removing unreachable block (ram,0x0ca388b6) */
/* WARNING: Removing unreachable block (ram,0x0ca388be) */
/* WARNING: Removing unreachable block (ram,0x0ca388c6) */

void FUN_0ca38010(undefined4 param_1,ushort *param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int unaff_r5;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int in_stack_00000008;
  undefined2 in_stack_00000014;
  undefined2 in_stack_00000070;
  undefined2 uStack000000f0;
  int iStack00000100;
  uint in_stack_00000110;
  undefined4 in_stack_00000170;
  int iStack00000180;
  ushort *in_stack_000002c0;
  undefined2 in_stack_000002f0;
  undefined2 in_stack_000003e0;
  byte in_stack_000003ff;
  
  iStack00000100 = unaff_r5 << 10;
  uVar3 = (undefined2)iStack00000100;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined2 *)(param_3 + 4) = uVar3;
  param_2[0x10] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar3;
  *param_2 = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar3;
  iStack00000180 = iStack00000100;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  in_stack_000002c0[0x10] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  uVar3 = (undefined2)(in_stack_00000110 << 10);
  *(undefined2 *)(param_3 + 4) = uVar3;
  in_stack_000002c0[0x10] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined2 *)(param_3 + 4) = in_stack_00000070;
  *in_stack_000002c0 = (ushort)in_stack_00000170;
  *(undefined2 *)(param_3 + 4) = in_stack_000002f0;
  *in_stack_000002c0 = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  puVar11 = (uint *)&UNK_0ca38968;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  in_stack_000002c0[0x10] = (ushort)*(byte *)(param_3 + 0x1e);
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000003e0;
  *(undefined2 *)(param_3 + 4) = 0x8850;
  puVar4 = &stack0x00000300;
  piVar5 = (int *)&stack0x000000f0;
  *(undefined2 *)(param_3 + 4) = 0;
  piVar7 = (int *)(param_3 + 0xad);
  *(undefined2 *)(param_3 + 0xb1) = 0;
  piVar13 = (int *)&stack0x00000380;
  uStack000000f0 = (short)puVar4;
  *(undefined2 *)(param_3 + 0xb1) = 0;
  piVar14 = (int *)&stack0x000003e0;
  if (puVar4 != (undefined1 *)0x0) {
    in_stack_00000110 = CONCAT22(in_stack_00000110._2_2_,(short)puVar4);
  }
  uVar3 = SUB42(piVar14,0);
  *(undefined2 *)(param_3 + 0xb1) = uVar3;
  if (puVar4 != (undefined1 *)0x0) {
    if (puVar4 == (undefined1 *)0x0) goto LAB_0ca387a0;
    in_stack_00000110 = in_stack_00000110 & 0xffff0000;
  }
  *(undefined2 *)(param_3 + 0xb1) = uVar3;
  puVar4 = (undefined1 *)(int)(char)piVar7;
  in_stack_00000110 = CONCAT22(in_stack_00000110._2_2_,(short)(char)piVar7);
  *(undefined2 *)(param_3 + 0xb1) = uVar3;
  puVar11 = (uint *)((uint)piVar13 & 0xffff);
LAB_0ca387a0:
  piVar8 = piVar7;
  if (puVar11 == (uint *)0x0) goto LAB_0ca387ee;
  if (puVar4 == (undefined1 *)0x0) goto LAB_0ca38828;
  bVar2 = *(byte *)(param_3 + 0xcb);
  if (puVar4 != (undefined1 *)0x0) {
    *(undefined2 *)(param_3 + 0xb1) = uVar3;
    *(undefined2 *)(param_3 + 0xb1) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *piVar13 = (int)piVar8;
    piVar13[1] = (uint)bVar2;
    piVar13[2] = (int)puVar11;
    piVar13[3] = (uint)in_stack_000003ff;
    piVar13[4] = (int)piVar13;
    piVar13[5] = (int)piVar14;
    *piVar14 = (int)piVar8;
    piVar14[1] = (int)piVar13;
    piVar14 = piVar14 + 2;
    bVar2 = *(byte *)((int)piVar8 + 0x1e);
    piVar6 = piVar5;
LAB_0ca38844:
    *piVar14 = (int)piVar8;
    piVar14[1] = (uint)bVar2;
    piVar14[2] = (int)piVar14;
    *piVar14 = (int)piVar8;
    piVar14[1] = (int)puVar11;
    piVar14[2] = (int)piVar13;
    piVar14[3] = (int)piVar14;
    *(short *)(piVar8 + 1) = (short)piVar14;
    puVar17 = (undefined4 *)(puVar4 + 4);
    puVar4 = puVar4 + 8;
    *(short *)(piVar8 + 1) = (short)*puVar17;
    piVar8 = (int *)*piVar6;
    piVar5 = piVar6 + 4;
    while( true ) {
      iVar9 = *piVar8;
      iVar15 = piVar8[2];
      bVar2 = *(byte *)(iVar9 + 0x1e);
      *(ushort *)(piVar6 + 0xc) = (ushort)bVar2;
      *(short *)(iVar9 + 4) = (short)iVar15;
      iVar9 = *(int *)(uint)bVar2;
      iVar10 = ((int *)(uint)bVar2)[1] * 0x400;
      *(short *)(iVar9 + 4) = (short)iVar15;
      iVar15 = *(int *)(iVar10 + 4);
      uVar16 = *(undefined4 *)(iVar10 + 0xc);
      *(ushort *)(piVar6 + 0xc) = (ushort)*(byte *)(iVar9 + 0x1e);
      uVar3 = (undefined2)uVar16;
      *(undefined2 *)(iVar9 + 4) = uVar3;
      *(undefined2 *)(iVar9 + 4) = uVar3;
      puVar17 = (undefined4 *)(*(int *)(iVar15 + 8) * 0x400);
      *(short *)(iVar9 + 4) = (short)puVar17;
      piVar8 = (int *)*puVar17;
      puVar11 = (uint *)puVar17[2];
      piVar13 = (int *)puVar17[4];
      piVar14 = puVar17 + 5;
      uVar12 = (uint)*(byte *)((int)puVar17 + 0x33);
      uVar3 = SUB42(piVar14,0);
      if (puVar17[3] == 0x88) break;
      if (uVar12 != 0x8c) goto code_r0x0ca3889e;
    }
    piVar7 = (int *)((int)piVar8 + 0xab);
    *(undefined2 *)((int)piVar8 + 0xaf) = uVar3;
    if ((int)piVar7 < 0 == SCARRY4((int)piVar8,0xab)) {
      *(short *)piVar5 = (short)puVar4;
      *(undefined2 *)((int)piVar8 + 0xaf) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar13 = (int *)(uVar12 - 6);
    *(undefined2 *)((int)piVar8 + 0xaf) = uVar3;
    if (piVar13 == (int *)0x0 || uVar12 < 6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x8c,0xca388dc);
      (*pcVar1)();
    }
    bVar2 = *(byte *)((int)puVar17 + 0x33);
    *puVar11 = (uint)piVar13;
    puVar11 = puVar11 + 1;
    *(ushort *)(piVar6 + 0xc) = (ushort)*(byte *)((int)piVar8 + 0xc9);
    *(undefined2 *)((int)piVar8 + 0xaf) = uVar3;
    *piVar13 = (int)piVar7;
    *(uint *)(uVar12 - 2) = (uint)bVar2;
    *(int **)(uVar12 + 2) = piVar13;
LAB_0ca38828:
    bVar2 = *(byte *)((int)piVar14 + 0x1f);
    *piVar13 = (int)piVar7;
    piVar13[1] = (uint)bVar2;
    piVar13[2] = (int)piVar14;
    piVar13 = piVar13 + 3;
    bVar2 = *(byte *)((int)piVar7 + 0x1e);
    in_stack_000003ff = *(byte *)((int)piVar14 + 0x1f);
    piVar8 = piVar7;
  } while( true );
code_r0x0ca3889e:
  bVar2 = *(byte *)((int)piVar8 + 0x1e);
  *(short *)piVar5 = (short)puVar4;
  *(undefined2 *)(piVar8 + 1) = uVar3;
  if (uVar12 < 0x8c) {
    *(ushort *)(piVar6 + 0xc) = (ushort)bVar2;
    *(undefined2 *)(piVar8 + 1) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(piVar8 + 1) = uVar3;
  puVar4 = (undefined1 *)
           (int)(short)((ushort)(((uint)puVar4 & 0xff) << 8) | (ushort)((uint)puVar4 >> 8) & 0xff);
LAB_0ca387ee:
  bVar2 = *(byte *)((int)piVar8 + 0x1e);
  *(ushort *)(piVar5 + 8) = (ushort)bVar2;
  uVar3 = SUB42(piVar14,0);
  *(undefined2 *)(piVar8 + 1) = uVar3;
  piVar6 = piVar5;
  if (puVar4 == (undefined1 *)0x0) {
    *(undefined2 *)(piVar8 + 1) = uVar3;
    *(undefined2 *)(piVar8 + 1) = uVar3;
    *(undefined2 *)(in_stack_00000008 + 4) = in_stack_00000014;
    return;
  }
  goto LAB_0ca38844;
}


