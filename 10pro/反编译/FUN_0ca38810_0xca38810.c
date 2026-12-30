// FUN_0ca38810 @ 0xca38810  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca388ae) */
/* WARNING: Removing unreachable block (ram,0x0ca388b6) */
/* WARNING: Removing unreachable block (ram,0x0ca388be) */
/* WARNING: Removing unreachable block (ram,0x0ca388c6) */

void FUN_0ca38810(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int unaff_r5;
  uint uVar11;
  int *unaff_r6;
  int *piVar12;
  undefined4 *unaff_r7;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int in_stack_00000008;
  undefined2 in_stack_00000014;
  
  puVar10 = (undefined4 *)(unaff_r5 << 0x16);
  *(short *)(param_3 + 1) = (short)unaff_r7;
  *param_3 = puVar10;
  param_3[1] = unaff_r5;
  param_3[2] = unaff_r6;
  piVar8 = param_3 + 3;
LAB_0ca38818:
  bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
  *puVar10 = unaff_r6;
  puVar10 = puVar10 + 1;
  *(ushort *)(param_2 + 8) = (ushort)*(byte *)((int)piVar8 + 0x1e);
  *(short *)(piVar8 + 1) = (short)unaff_r7;
  *unaff_r6 = (int)piVar8;
  unaff_r6[1] = (uint)bVar2;
  unaff_r6[2] = (int)unaff_r6;
  bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
  *unaff_r6 = (int)piVar8;
  unaff_r6[1] = (uint)bVar2;
  unaff_r6[2] = (int)unaff_r7;
  piVar12 = unaff_r6 + 3;
  bVar2 = *(byte *)((int)piVar8 + 0x1e);
  bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
  *piVar12 = (int)piVar8;
  unaff_r6[4] = (uint)bVar2;
  unaff_r6[5] = (int)puVar10;
  unaff_r6[6] = (uint)bVar3;
  unaff_r6[7] = (int)piVar12;
  unaff_r6[8] = (int)unaff_r7;
  *unaff_r7 = piVar8;
  unaff_r7[1] = piVar12;
  unaff_r7 = unaff_r7 + 2;
  bVar2 = *(byte *)((int)piVar8 + 0x1e);
  puVar5 = param_2;
  piVar6 = piVar8;
  do {
    *unaff_r7 = piVar6;
    unaff_r7[1] = (uint)bVar2;
    unaff_r7[2] = unaff_r7;
    *unaff_r7 = piVar6;
    unaff_r7[1] = puVar10;
    unaff_r7[2] = piVar12;
    unaff_r7[3] = unaff_r7;
    *(short *)(piVar6 + 1) = (short)unaff_r7;
    puVar10 = (undefined4 *)(param_1 + 4);
    param_1 = param_1 + 8;
    *(short *)(piVar6 + 1) = (short)*puVar10;
    piVar6 = (int *)*puVar5;
    param_2 = puVar5 + 4;
    do {
      iVar7 = *piVar6;
      iVar13 = piVar6[2];
      bVar2 = *(byte *)(iVar7 + 0x1e);
      *(ushort *)(puVar5 + 0xc) = (ushort)bVar2;
      *(short *)(iVar7 + 4) = (short)iVar13;
      iVar7 = *(int *)(uint)bVar2;
      iVar9 = ((int *)(uint)bVar2)[1] * 0x400;
      *(short *)(iVar7 + 4) = (short)iVar13;
      iVar13 = *(int *)(iVar9 + 4);
      uVar14 = *(undefined4 *)(iVar9 + 0xc);
      *(ushort *)(puVar5 + 0xc) = (ushort)*(byte *)(iVar7 + 0x1e);
      uVar4 = (undefined2)uVar14;
      *(undefined2 *)(iVar7 + 4) = uVar4;
      *(undefined2 *)(iVar7 + 4) = uVar4;
      puVar15 = (undefined4 *)(*(int *)(iVar13 + 8) * 0x400);
      *(short *)(iVar7 + 4) = (short)puVar15;
      piVar6 = (int *)*puVar15;
      puVar10 = (undefined4 *)puVar15[2];
      piVar12 = (int *)puVar15[4];
      unaff_r7 = puVar15 + 5;
      uVar11 = (uint)*(byte *)((int)puVar15 + 0x33);
      uVar4 = SUB42(unaff_r7,0);
      if (puVar15[3] == 0x88) {
        piVar8 = (int *)((int)piVar6 + 0xab);
        *(undefined2 *)((int)piVar6 + 0xaf) = uVar4;
        if ((int)piVar8 < 0 == SCARRY4((int)piVar6,0xab)) {
          *(short *)param_2 = (short)param_1;
          *(undefined2 *)((int)piVar6 + 0xaf) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        unaff_r6 = (int *)(uVar11 - 6);
        *(undefined2 *)((int)piVar6 + 0xaf) = uVar4;
        if (unaff_r6 == (int *)0x0 || uVar11 < 6) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x8c,0xca388dc);
          (*pcVar1)();
        }
        goto LAB_0ca38818;
      }
    } while (uVar11 == 0x8c);
    bVar2 = *(byte *)((int)piVar6 + 0x1e);
    *(short *)param_2 = (short)param_1;
    *(undefined2 *)(piVar6 + 1) = uVar4;
    if (uVar11 < 0x8c) {
      *(ushort *)(puVar5 + 0xc) = (ushort)bVar2;
      *(undefined2 *)(piVar6 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined2 *)(piVar6 + 1) = uVar4;
    param_1 = (uint)(short)((ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff);
    bVar2 = *(byte *)((int)piVar6 + 0x1e);
    *(ushort *)(puVar5 + 0xc) = (ushort)bVar2;
    *(undefined2 *)(piVar6 + 1) = uVar4;
    puVar5 = param_2;
    if (param_1 == 0) {
      *(undefined2 *)(piVar6 + 1) = uVar4;
      *(undefined2 *)(piVar6 + 1) = uVar4;
      *(undefined2 *)(in_stack_00000008 + 4) = in_stack_00000014;
      return;
    }
  } while( true );
}


