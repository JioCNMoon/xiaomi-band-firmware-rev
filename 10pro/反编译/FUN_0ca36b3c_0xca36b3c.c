// FUN_0ca36b3c @ 0xca36b3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca36c06) */
/* WARNING: Removing unreachable block (ram,0x0ca36c0e) */
/* WARNING: Removing unreachable block (ram,0x0ca36c36) */
/* WARNING: Removing unreachable block (ram,0x0ca36d10) */
/* WARNING: Removing unreachable block (ram,0x0ca36c3e) */
/* WARNING: Removing unreachable block (ram,0x0ca36cb8) */
/* WARNING: Removing unreachable block (ram,0x0ca36c46) */
/* WARNING: Removing unreachable block (ram,0x0ca36c4e) */
/* WARNING: Removing unreachable block (ram,0x0ca36c56) */
/* WARNING: Removing unreachable block (ram,0x0ca36c5e) */
/* WARNING: Removing unreachable block (ram,0x0ca36c66) */

void FUN_0ca36b3c(uint param_1,uint *param_2,int *param_3,int param_4)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  undefined2 uVar4;
  ushort uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int in_lr;
  char in_OV;
  bool bVar13;
  
code_r0x0ca36b3c:
  *(int *)((int)register0x00000054 + -4) = in_lr;
  *(uint *)((int)register0x00000054 + -8) = unaff_r6;
  bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
  *(int *)((int)register0x00000054 + -0xc) = in_lr;
  *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x14) = (uint)bVar2;
  piVar11 = (int *)0x7f8ed480;
  uVar12 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
  *(int *)((int)register0x00000054 + -0x18) = in_lr;
  *(undefined4 **)((int)register0x00000054 + -0x1c) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x20) = uVar12;
  *(int *)((int)register0x00000054 + -0x24) = 0x7f8ed480;
  *(int *)((int)register0x00000054 + -0x28) = param_4;
  *(int *)((int)register0x00000054 + -0x2c) = (int)param_3;
  bVar2 = *(byte *)((int)param_2 + 0x1e);
LAB_0ca36b50:
  puVar7 = (undefined4 *)(uVar12 * 0x400);
  uVar4 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 1) = uVar4;
  *param_3 = (int)puVar7;
  param_3[1] = (uint)bVar2;
  bVar2 = *(byte *)((int)param_2 + 0x1e);
  *(ushort *)param_2 = (ushort)param_1;
  *(undefined2 *)(param_3 + 3) = uVar4;
  param_3[2] = (int)puVar7;
  param_3[3] = (int)piVar11;
  param_3[4] = uVar12;
  param_3[5] = (uint)bVar2;
  param_3[6] = (int)unaff_r7;
  piVar11 = param_3 + 7;
  *(ushort *)(param_2 + 8) = (ushort)param_1;
  *(undefined2 *)(param_3 + 8) = uVar4;
  *puVar7 = piVar11;
  puVar7[1] = puVar7;
  *puVar7 = piVar11;
  puVar7[1] = puVar7;
  puVar7[2] = 0x7f8ed0dc;
  puVar7[3] = unaff_r7;
  *(ushort *)(param_2 + 8) = (ushort)puVar7;
  *(undefined2 *)(param_3 + 8) = uVar4;
  bVar2 = *(byte *)((int)param_2 + 0x1e);
  puVar7 = (undefined4 *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  piRam7f8ed0dc = piVar11;
  *puVar7 = piVar11;
  puVar7[1] = 0x7f8ed0dc;
  puVar7[2] = puVar7;
  puVar7[3] = (uint)bVar2;
  param_3 = piVar11;
LAB_0ca36b80:
  *(short *)(param_3 + 1) = (short)unaff_r7;
  param_3 = (int *)*param_2;
  param_2 = param_2 + 2;
LAB_0ca36b86:
  puVar6 = param_2;
  *(ushort *)(puVar6 + 8) = (ushort)param_1;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  uVar12 = *puVar6;
  param_2 = puVar6 + 2;
  do {
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    piVar8 = *(int **)(uVar12 * 0x400 + 8);
    param_3 = (int *)*piVar8;
    iVar9 = piVar8[1];
    piVar11 = (int *)piVar8[2];
    unaff_r7 = (undefined4 *)piVar8[5];
    do {
      *(ushort *)(puVar6 + 10) = (ushort)iVar9;
      *(short *)(param_3 + 1) = (short)unaff_r7;
      iVar9 = *piVar11;
      puVar7 = (undefined4 *)piVar11[1];
      iVar10 = (int)puVar7 << 2;
      *(short *)(iVar9 + 4) = (short)unaff_r7;
      puVar7 = (undefined4 *)*puVar7;
      bVar13 = iVar10 == 0;
      uVar4 = SUB42(puVar7,0);
      *(undefined2 *)(iVar9 + 4) = uVar4;
      bVar2 = *(byte *)((int)puVar6 + 0x26);
      uVar5 = (ushort)param_1;
      *(ushort *)(puVar6 + 10) = uVar5;
      *(undefined2 *)(iVar9 + 4) = uVar4;
      iVar9 = *(int *)(uint)bVar2;
      *(ushort *)param_2 = uVar5;
      *(undefined2 *)(iVar9 + 4) = uVar4;
      piVar11 = (int *)*puVar7;
      bVar2 = *(byte *)((int)puVar7 + 0x23);
      uVar12 = (uint)bVar2;
      param_3 = (int *)puVar7[1];
      unaff_r7 = puVar7 + 3;
      *(ushort *)(puVar6 + 10) = 0x9a88;
      uVar4 = SUB42(unaff_r7,0);
      *(undefined2 *)(param_3 + 1) = uVar4;
      if (bVar13) goto LAB_0ca36c10;
      iVar9 = 0;
      *(undefined2 *)(param_3 + 1) = uVar4;
    } while (uVar12 == 0);
    bVar3 = (bVar2 & 0x40) != 0;
    iVar10 = uVar12 << 0x1a;
    bVar13 = iVar10 == 0;
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (bVar3) goto LAB_0ca36c88;
    uVar12 = (uint)*(byte *)((int)puVar7 + 0x2b);
    if (bVar3) {
      bVar2 = *(byte *)((int)puVar6 + 0x26);
      *(undefined2 *)(param_3 + 1) = uVar4;
      goto LAB_0ca36b50;
    }
LAB_0ca36c10:
    *(ushort *)param_2 = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (iVar10 < 0) {
      bVar13 = uVar12 == 0;
      *(undefined2 *)(param_3 + 1) = uVar4;
      if (in_OV != '\0') {
        *(ushort *)param_2 = uVar5;
        *(undefined2 *)(param_3 + 1) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else {
      *(ushort *)(puVar6 + 10) = uVar5;
      *(undefined2 *)(param_3 + 1) = uVar4;
    }
    *(ushort *)(puVar6 + 10) = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (in_OV != '\0') goto LAB_0ca36b80;
    if (!bVar13) break;
    *(undefined2 *)(param_3 + 1) = uVar4;
    software_interrupt(0x14);
    *(undefined2 *)(param_3 + 1) = 0;
    uRam7f8f8df0 = 0x7f8eeab0;
    unaff_r7 = (undefined4 *)((uint)bRam0000001f * 0x400);
    uVar4 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar4;
    unaff_r7[0x18] = 0x7f8eeab0;
    *(ushort *)param_2 = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    puVar6[0x1b] = 0x7f8eeab0;
    *(ushort *)(puVar6 + 10) = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    uRam7f8f8e48 = 0x7f8ee71c;
    uRam7f8eeb24 = param_1;
    *(ushort *)param_2 = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    bVar2 = *(byte *)((int)puVar6 + 0x26);
    *(ushort *)(puVar6 + 10) = (ushort)uRam7f8f8dcc;
    *(undefined2 *)(param_3 + 1) = uVar4;
    iVar9 = *(int *)(uint)bVar2;
    *(undefined2 *)(param_3 + 1) = uVar4;
    uVar5 = (ushort)iVar9;
    *(ushort *)param_2 = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(ushort *)(puVar6 + 10) = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(ushort *)(puVar6 + 10) = (ushort)*(undefined4 *)(iVar9 + 0x1c);
    *(undefined2 *)(param_3 + 1) = uVar4;
    bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(ushort *)(puVar6 + 10) = (ushort)*(undefined4 *)((uint)bVar2 * 0x400 + 0x6c);
    *(undefined2 *)(param_3 + 1) = uVar4;
    bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
    *(undefined2 *)(unaff_r7 + 0xf) = 0xd9bc;
    *(undefined2 *)(param_3 + 1) = uVar4;
    uVar5 = *(ushort *)(bVar2 + 0x32);
    param_1 = (uint)uVar5;
    *(ushort *)(puVar6 + 10) = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(uint *)((int)register0x00000054 + 0x194) = (uint)bVar2 << 10;
    *(int *)((int)register0x00000054 + 0x24) = 0x7f8ed480;
    *(uint *)((int)register0x00000054 + 0x174) = (uint)*(byte *)((int)unaff_r7 + 0x1f);
    *(uint *)((int)register0x00000054 + 0x394) = (uint)*(byte *)((int)unaff_r7 + 0x1f);
    bVar2 = *(byte *)((int)puVar6 + 0x26);
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(uint *)((int)register0x00000054 + 0x2e4) = (uint)bVar2;
    *(ushort *)(puVar6 + 10) = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(undefined4 **)((int)register0x00000054 + 0x264) = unaff_r7;
    *(ushort *)param_2 = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(undefined4 **)((int)register0x00000054 + 0x304) = unaff_r7;
    iVar9 = *(int *)((int)register0x00000054 + 0x114);
    uVar12 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
    param_4 = uVar12 << 10;
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (param_1 == 0) goto LAB_0ca36b86;
    *(ushort *)param_2 = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (iVar9 != 0) {
      unaff_r6 = (uint)*(byte *)((int)puVar6 + 0x26);
      *(undefined2 *)(param_3 + 1) = uVar4;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
      goto code_r0x0ca36b3c;
    }
  } while( true );
  do {
    *(ushort *)param_2 = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
  } while (bVar13);
LAB_0ca36c88:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x9c,0xca36c8c);
  (*pcVar1)();
}


