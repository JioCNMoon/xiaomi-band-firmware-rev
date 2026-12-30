// FUN_0ca54a84 @ 0xca54a84  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca54b56) */
/* WARNING: Removing unreachable block (ram,0x0ca54b5e) */
/* WARNING: Removing unreachable block (ram,0x0ca54b66) */
/* WARNING: Removing unreachable block (ram,0x0ca54b6e) */
/* WARNING: Removing unreachable block (ram,0x0ca54b76) */
/* WARNING: Removing unreachable block (ram,0x0ca54b7e) */
/* WARNING: Removing unreachable block (ram,0x0ca54c08) */
/* WARNING: Removing unreachable block (ram,0x0ca54b86) */
/* WARNING: Removing unreachable block (ram,0x0ca54b8e) */
/* WARNING: Removing unreachable block (ram,0x0ca54c88) */
/* WARNING: Removing unreachable block (ram,0x0ca54b98) */
/* WARNING: Removing unreachable block (ram,0x0ca54c58) */

void FUN_0ca54a84(uint *param_1,short *param_2,int *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  uint *puVar4;
  short *psVar5;
  int iVar6;
  undefined1 unaff_r4;
  undefined4 uVar7;
  int *piVar8;
  int *unaff_r5;
  int *piVar9;
  undefined4 *puVar10;
  int unaff_r7;
  uint uVar11;
  int **ppiVar12;
  int *piVar13;
  int *apiStack_40 [2];
  uint uStack_38;
  
  *(undefined1 *)(param_4 + 0x1b) = unaff_r4;
  *(char *)(*(byte *)(unaff_r7 + 0x1f) + 0x1b) = (char)param_1;
  uStack_38 = (uint)*(byte *)(unaff_r7 + 0x1f);
  apiStack_40[1] = (int *)param_4;
  ppiVar12 = apiStack_40;
  apiStack_40[0] = param_3;
  bVar1 = *(byte *)((int)param_3 + 0x1f);
  *(short *)(param_3 + 1) = (short)unaff_r7;
  psVar5 = param_2;
  if (param_1 != (uint *)0x0) goto LAB_0ca54ac4;
  puVar4 = (uint *)0x0;
  do {
    *(short *)(param_3 + 1) = (short)((uint)unaff_r5 >> 10);
    uVar7 = *ppiVar12;
    piVar9 = ppiVar12[1];
    ppiVar12 = ppiVar12 + 2;
    *(short *)(param_3 + 1) = (short)((uint)piVar9 >> 2);
    software_bkpt(0x8c);
    *(char *)((int)param_2 + 0x1b) = (char)uVar7;
    uStack_38 = (uint)*(byte *)(((uint)piVar9 >> 2) + 0x1f);
    uVar3 = (undefined2)((uint)piVar9 >> 2);
    *(undefined2 *)(param_3 + 1) = uVar3;
    *puVar4 = (uint)*(byte *)((int)param_3 + 0x1f);
    puVar4[1] = (uint)piVar9 >> 2;
    param_1 = puVar4 + 2;
    bVar1 = *(byte *)((int)param_3 + 0x1f);
    unaff_r5 = (int *)((int)piVar9 << 0x12);
    *(undefined2 *)(param_3 + 1) = uVar3;
    psVar5 = param_2;
LAB_0ca54ac4:
    *(int **)psVar5 = unaff_r5;
    *(uint *)(psVar5 + 2) = (uint)bVar1;
    param_2 = psVar5 + 4;
    uVar11 = (uint)unaff_r5 >> 2;
    uVar3 = (undefined2)uVar11;
    *(undefined2 *)(param_3 + 1) = uVar3;
    *param_3 = param_4;
    param_3[1] = uStack_38;
    param_3[2] = (uint)*(byte *)((int)param_3 + 0x1f);
    param_3[3] = uVar11;
    piVar8 = param_3 + 4;
    bVar1 = *(byte *)((int)param_3 + 0x2f);
    *(char *)(uVar11 + 0x1a) = (char)param_1;
    bVar2 = *(byte *)(uVar11 + 0x1f);
    *(int *)param_4 = param_4;
    *(uint *)(param_4 + 4) = (uint)bVar2;
    *(uint *)(param_4 + 8) = (uint)bVar1;
    *(uint *)(param_4 + 0xc) = uVar11;
    bVar1 = *(byte *)((int)param_3 + 0x2f);
    *(undefined2 *)(param_3 + 5) = uVar3;
    *unaff_r5 = (int)unaff_r5 << 0xe;
    unaff_r5[1] = (uint)bVar1;
    piVar13 = unaff_r5 + 2;
    bVar1 = *(byte *)((int)param_3 + 0x2f);
    *(undefined2 *)(param_3 + 5) = uVar3;
    *piVar13 = (int)piVar8;
    unaff_r5[3] = param_4;
    unaff_r5[4] = (int)(ppiVar12 + 0xb0);
    unaff_r5[5] = (int)piVar13;
    unaff_r5[6] = (uint)bVar1;
    bVar1 = *(byte *)((int)param_3 + 0x2f);
    *(char *)((int)unaff_r5 + 0x22) = (char)(ppiVar12 + 0xb0);
    bVar2 = *(byte *)(uVar11 + 0x1f);
    *piVar13 = param_4;
    unaff_r5[3] = (uint)bVar2;
    unaff_r5[4] = (int)piVar13;
    unaff_r5[5] = (uint)bVar1;
    unaff_r5[6] = uVar11;
    puVar10 = (undefined4 *)(uint)*(byte *)((int)param_3 + 0x2f);
    *(char *)((int)puVar10 + 0x1a) = (char)param_1;
    bVar1 = *(byte *)(uVar11 + 0x1f);
    *puVar10 = piVar8;
    puVar10[1] = (uint)bVar1;
    piVar9 = (int *)(uint)*(byte *)((int)param_3 + 0x2f);
    *(byte *)((int)piVar9 + 0x1a) = bVar1;
    bVar1 = *(byte *)(uVar11 + 0x1f);
    *piVar9 = param_4;
    piVar9[1] = (uint)bVar1;
    piVar9[2] = (int)piVar13;
    puVar10 = (undefined4 *)(uint)*(byte *)((int)param_3 + 0x2f);
    *(undefined2 *)(param_3 + 5) = uVar3;
    *puVar10 = piVar8;
    puVar10[1] = param_4;
    puVar10[2] = ppiVar12 + 0xb0;
    puVar10[3] = puVar10;
    puVar10[4] = uVar11;
    uVar3 = (undefined2)((uint)piVar13 >> 10);
    *(undefined2 *)(param_3 + 5) = uVar3;
    puVar4 = param_1 + 3;
    *(char *)(param_1[2] + 0x1a) = (char)puVar4;
    uVar11 = *puVar4;
    *param_2 = (short)puVar4 + 0xc;
    *(undefined2 *)(uVar11 + 4) = uVar3;
    piVar8 = (int *)param_1[7];
    psVar5[0x14] = (short)(param_1 + 9);
    *(undefined2 *)(uVar11 + 4) = uVar3;
    uVar11 = param_1[9];
    *param_2 = (short)(param_1 + 0xc);
    *(undefined2 *)(uVar11 + 4) = uVar3;
    piVar9 = (int *)param_1[0xc];
    puVar4 = param_1 + 0xf;
    *(short *)(piVar9 + 1) = (short)param_1[0xe];
    iVar6 = *piVar9;
    uVar11 = piVar9[1];
    *(undefined2 *)(iVar6 + 4) = 0;
    param_4 = *piVar8;
    piVar9 = (int *)(uVar11 >> 10);
    *(short *)(iVar6 + 4) = (short)piVar9;
    param_3 = (int *)*piVar9;
    unaff_r5 = (int *)piVar9[1];
    *(undefined2 *)(param_3 + 1) = 0;
  } while (((uint)unaff_r5 & 0x40) != 0);
  do {
    *(short *)(param_3 + 1) = (short)((uint)unaff_r5 >> 2);
  } while( true );
}


