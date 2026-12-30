// FUN_0ca36b44 @ 0xca36b44  (thumb)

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

void FUN_0ca36b44(uint param_1,uint *param_2,int *param_3,uint param_4)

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
  uint uVar11;
  int *piVar12;
  uint unaff_r5;
  uint uVar13;
  undefined4 *unaff_r7;
  uint in_lr;
  char in_OV;
  bool bVar14;
  
code_r0x0ca36b44:
  *(uint *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  piVar12 = (int *)0x7f8ed480;
  uVar13 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
  *(uint *)((int)register0x00000054 + -0x10) = in_lr;
  *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x18) = uVar13;
  *(uint *)((int)register0x00000054 + -0x1c) = 0x7f8ed480;
  *(uint *)((int)register0x00000054 + -0x20) = param_4;
  *(int **)((int)register0x00000054 + -0x24) = param_3;
  bVar2 = *(byte *)((int)param_2 + 0x1e);
LAB_0ca36b50:
  puVar7 = (undefined4 *)(uVar13 * 0x400);
  uVar4 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 1) = uVar4;
  *param_3 = (int)puVar7;
  param_3[1] = (uint)bVar2;
  bVar2 = *(byte *)((int)param_2 + 0x1e);
  *(ushort *)param_2 = (ushort)param_1;
  *(undefined2 *)(param_3 + 3) = uVar4;
  param_3[2] = (int)puVar7;
  param_3[3] = (int)piVar12;
  param_3[4] = uVar13;
  param_3[5] = (uint)bVar2;
  param_3[6] = (int)unaff_r7;
  piVar12 = param_3 + 7;
  *(ushort *)(param_2 + 8) = (ushort)param_1;
  *(undefined2 *)(param_3 + 8) = uVar4;
  *puVar7 = piVar12;
  puVar7[1] = puVar7;
  *puVar7 = piVar12;
  puVar7[1] = puVar7;
  puVar7[2] = 0x7f8ed0dc;
  puVar7[3] = unaff_r7;
  *(ushort *)(param_2 + 8) = (ushort)puVar7;
  *(undefined2 *)(param_3 + 8) = uVar4;
  bVar2 = *(byte *)((int)param_2 + 0x1e);
  puVar7 = (undefined4 *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  piRam7f8ed0dc = piVar12;
  *puVar7 = piVar12;
  puVar7[1] = 0x7f8ed0dc;
  puVar7[2] = puVar7;
  puVar7[3] = (uint)bVar2;
  param_3 = piVar12;
LAB_0ca36b80:
  *(short *)(param_3 + 1) = (short)unaff_r7;
  param_3 = (int *)*param_2;
  param_2 = param_2 + 2;
LAB_0ca36b86:
  puVar6 = param_2;
  *(ushort *)(puVar6 + 8) = (ushort)param_1;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  uVar13 = *puVar6;
  param_2 = puVar6 + 2;
  do {
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    piVar8 = *(int **)(uVar13 * 0x400 + 8);
    param_3 = (int *)*piVar8;
    iVar9 = piVar8[1];
    piVar12 = (int *)piVar8[2];
    unaff_r7 = (undefined4 *)piVar8[5];
    do {
      *(ushort *)(puVar6 + 10) = (ushort)iVar9;
      *(short *)(param_3 + 1) = (short)unaff_r7;
      iVar9 = *piVar12;
      puVar7 = (undefined4 *)piVar12[1];
      iVar10 = (int)puVar7 << 2;
      *(short *)(iVar9 + 4) = (short)unaff_r7;
      puVar7 = (undefined4 *)*puVar7;
      bVar14 = iVar10 == 0;
      uVar4 = SUB42(puVar7,0);
      *(undefined2 *)(iVar9 + 4) = uVar4;
      bVar2 = *(byte *)((int)puVar6 + 0x26);
      uVar5 = (ushort)param_1;
      *(ushort *)(puVar6 + 10) = uVar5;
      *(undefined2 *)(iVar9 + 4) = uVar4;
      iVar9 = *(int *)(uint)bVar2;
      *(ushort *)param_2 = uVar5;
      *(undefined2 *)(iVar9 + 4) = uVar4;
      piVar12 = (int *)*puVar7;
      bVar2 = *(byte *)((int)puVar7 + 0x23);
      uVar13 = (uint)bVar2;
      param_3 = (int *)puVar7[1];
      unaff_r7 = puVar7 + 3;
      *(ushort *)(puVar6 + 10) = 0x9a88;
      uVar4 = SUB42(unaff_r7,0);
      *(undefined2 *)(param_3 + 1) = uVar4;
      if (bVar14) goto LAB_0ca36c10;
      iVar9 = 0;
      *(undefined2 *)(param_3 + 1) = uVar4;
    } while (uVar13 == 0);
    bVar3 = (bVar2 & 0x40) != 0;
    iVar10 = uVar13 << 0x1a;
    bVar14 = iVar10 == 0;
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (bVar3) goto LAB_0ca36c88;
    uVar13 = (uint)*(byte *)((int)puVar7 + 0x2b);
    if (bVar3) {
      bVar2 = *(byte *)((int)puVar6 + 0x26);
      *(undefined2 *)(param_3 + 1) = uVar4;
      goto LAB_0ca36b50;
    }
LAB_0ca36c10:
    *(ushort *)param_2 = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (iVar10 < 0) {
      bVar14 = uVar13 == 0;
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
    if (!bVar14) break;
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
    *(uint *)((int)register0x00000054 + 0x19c) = (uint)bVar2 << 10;
    *(uint *)((int)register0x00000054 + 0x2c) = 0x7f8ed480;
    *(uint *)((int)register0x00000054 + 0x17c) = (uint)*(byte *)((int)unaff_r7 + 0x1f);
    *(uint *)((int)register0x00000054 + 0x39c) = (uint)*(byte *)((int)unaff_r7 + 0x1f);
    bVar2 = *(byte *)((int)puVar6 + 0x26);
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(uint *)((int)register0x00000054 + 0x2ec) = (uint)bVar2;
    *(ushort *)(puVar6 + 10) = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(undefined4 **)((int)register0x00000054 + 0x26c) = unaff_r7;
    *(ushort *)param_2 = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    *(undefined4 **)((int)register0x00000054 + 0x30c) = unaff_r7;
    uVar11 = *(uint *)((int)register0x00000054 + 0x11c);
    uVar13 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
    param_4 = uVar13 << 10;
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (param_1 == 0) goto LAB_0ca36b86;
    *(ushort *)param_2 = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (uVar11 != 0) {
      bVar2 = *(byte *)((int)puVar6 + 0x26);
      *(undefined2 *)(param_3 + 1) = uVar4;
      *(uint *)((int)register0x00000054 + -0x28) = in_lr;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
      *(uint *)register0x00000054 = (uint)bVar2;
      unaff_r5 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
      goto code_r0x0ca36b44;
    }
  } while( true );
  do {
    *(ushort *)param_2 = uVar5;
    *(undefined2 *)(param_3 + 1) = uVar4;
  } while (bVar14);
LAB_0ca36c88:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x9c,0xca36c8c);
  (*pcVar1)();
}


