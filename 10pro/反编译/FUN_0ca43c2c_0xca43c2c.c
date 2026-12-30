// FUN_0ca43c2c @ 0xca43c2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca43c2c(int param_1,ushort *param_2,uint *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined2 unaff_r7;
  int *piVar12;
  undefined4 uVar13;
  int unaff_r8;
  int iVar14;
  int in_r12;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  uint *puVar18;
  undefined4 in_cr7;
  int in_stack_00000010;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000012c;
  byte in_stack_0000022e;
  int *in_stack_000002c0;
  uint *in_stack_000002c4;
  undefined1 auStack_300 [544];
  undefined1 auStack_e0 [224];
  
  uVar2 = (ushort)param_1;
  *param_2 = uVar2;
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  param_2[0x10] = uVar2;
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  param_2[0x10] = uVar2;
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  param_2[0x10] = 0xac;
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  coprocessor_loadlong(0xf,in_cr7,unaff_r8 + -0x3f0);
  coprocessor_loadlong(0xf,in_cr7,in_r12 + -0x3f0);
  coprocessor_storelong(0xf,in_cr7,param_1 + -0x3f0);
  *(undefined2 *)(param_3 + 1) = 0x3e08;
  puVar4 = (uint *)&stack0x000000f0;
  bVar17 = SBORROW4((int)puVar4,0xaf);
  *(undefined2 *)(param_3 + 1) = 0x3e08;
  uVar2 = (ushort)puVar4;
  *param_2 = uVar2;
  *(undefined2 *)(param_3 + 1) = 0x3e08;
  param_2[0x10] = uVar2;
  *(undefined2 *)(param_3 + 1) = 0x3e08;
  coprocessor_storelong(0xf,in_cr7,auStack_e0);
  param_2[0x10] = (ushort)in_stack_0000012c._2_1_;
  *(undefined2 *)(param_3 + 1) = 0x3e08;
  param_2[0x10] = uVar2;
  *(undefined2 *)(param_3 + 1) = 0x3e08;
  puVar8 = (uint *)&stack0x00000210;
  *(undefined2 *)(param_3 + 1) = 0x3e08;
  param_2[0x10] = uVar2;
  *(undefined2 *)(param_3 + 1) = 0x3e08;
  uVar3 = (undefined2)((int)puVar8 >> 10);
  *(undefined2 *)(param_3 + 1) = uVar3;
  param_2[0x10] = uVar2;
  *(short *)(param_3 + 1) = (short)&stack0x00000110;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(undefined2 *)(param_3 + 1) = uVar3;
  if (((uint)&stack0x00000120 & 0xff) != 0) {
    *(undefined2 *)(param_3 + 1) = uVar3;
    coprocessor_store(0xf,in_cr7,auStack_300);
    *(undefined2 *)(param_3 + 1) = uVar3;
    *(undefined2 *)(param_3 + 1) = uVar3;
    param_2[0x10] = uVar2;
    *(undefined2 *)(param_3 + 1) = uVar3;
    *(undefined2 *)(param_3 + 1) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar12 = (int *)((uint)puVar8 >> 10);
  uVar3 = SUB42(piVar12,0);
  *(undefined2 *)(param_3 + 1) = uVar3;
  bVar16 = (int)puVar8 * 0x40 < 0;
  *(undefined2 *)(param_3 + 1) = uVar3;
  if (puVar4 == (uint *)0x0) {
    bVar15 = (int)puVar8 * 0x40 == 0;
    iVar14 = unaff_r8 + 0x3f0;
    coprocessor_storelong(0xf,in_cr7,unaff_r8);
    *(undefined2 *)(param_3 + 1) = uVar3;
    uVar2 = (ushort)(((uint)param_2 & 0xff) << 8) | (ushort)((uint)param_2 >> 8) & 0xff;
    puVar4 = (uint *)(int)(short)uVar2;
    coprocessor_storelong(0xf,in_cr7,&stack0x000002c0);
    unaff_r8 = iVar14;
    if (&stack0x000002c0 == (undefined1 *)0xfffffc10) {
      *param_2 = uVar2;
      *(undefined2 *)(param_3 + 1) = uVar3;
      if (puVar4 == (uint *)0x0) {
        *(short *)(param_3 + 1) = (short)puVar8 * 0x400;
        coprocessor_loadlong(0xf,in_cr7,iVar14);
        *(short *)(in_stack_00000010 + 4) = (short)((int)in_stack_00000018 >> 0x12);
        return;
      }
      goto LAB_0ca43dae;
    }
  }
  else {
    *(undefined2 *)(param_3 + 1) = uVar3;
    software_bkpt(0xc);
    param_2[0x10] = uVar2;
    *(undefined2 *)(param_3 + 1) = uVar3;
    software_bkpt(0x18);
    param_2[0x10] = (ushort)in_stack_0000022e;
    *(undefined2 *)(param_3 + 1) = uVar3;
    software_bkpt(0x3c);
    piVar12 = (int *)((int)puVar8 * 0x40000);
    *(undefined2 *)(param_3 + 1) = 0;
    software_bkpt(0xe8);
    puVar8 = (uint *)((uint)puVar8 >> 0x1a);
    bVar15 = puVar8 == (uint *)0x0;
    bVar16 = false;
  }
  *(short *)(param_3 + 1) = (short)piVar12;
  param_2[0x10] = (ushort)*(byte *)((int)puVar8 + 0x1e);
  *(short *)(param_3 + 1) = (short)piVar12;
LAB_0ca43dae:
  bVar1 = *(byte *)((int)puVar8 + 0x1e);
  uVar3 = SUB42(piVar12,0);
  *(undefined2 *)(param_3 + 1) = uVar3;
  if (bVar15 || bVar16 != bVar17) {
    bVar1 = *(byte *)((int)puVar8 + 0x1e);
  }
  coprocessor_load(0xf,in_cr7,in_r12);
  *puVar4 = (uint)bVar1;
  puVar4[1] = (uint)&stack0x000002c0;
  puVar4[2] = (uint)puVar8;
  param_2[0x10] = (ushort)*(byte *)((int)puVar8 + 0x1e);
  *(undefined2 *)(param_3 + 1) = uVar3;
  puVar4[3] = (uint)param_3;
  puVar4[4] = (uint)puVar8;
  puVar4[5] = (uint)&stack0x000002c0;
  bVar1 = *(byte *)((int)puVar8 + 0x1e);
  param_2[0x10] = (ushort)(puVar4 + 6);
  *(undefined2 *)(param_3 + 1) = uVar3;
  puVar4[6] = (uint)bVar1;
  puVar4[7] = (uint)&stack0x000002c0;
  puVar4[8] = (uint)puVar8;
  puVar4[9] = (uint)&stack0x000002c0;
  *param_2 = (ushort)(puVar4 + 10);
  *(undefined2 *)(param_3 + 1) = uVar3;
  puVar4[10] = (uint)param_3;
  puVar4[0xb] = (uint)&stack0x000002c0;
  puVar4[0xc] = (uint)piVar12;
  param_2[0x10] = (ushort)(puVar4 + 0xd);
  *(undefined2 *)(param_3 + 1) = uVar3;
  puVar4[0xd] = (uint)param_3;
  puVar4[0xe] = (uint)puVar8;
  puVar4[0xf] = (uint)piVar12;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(uint **)param_2 = param_3;
  *(undefined1 **)(param_2 + 2) = &stack0x000002c0;
  bVar1 = *(byte *)((int)puVar8 + 0x1e);
  uVar2 = (ushort)(puVar4 + 0x10);
  param_2[0x14] = uVar2;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(uint **)(param_2 + 4) = param_3;
  *(uint *)(param_2 + 6) = (uint)bVar1;
  *(uint *)(param_2 + 8) = (uint)puVar8 >> 0xe;
  *(undefined1 **)(param_2 + 10) = &stack0x000002c0;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *param_3 = (uint)param_3;
  param_3[1] = (uint)&stack0x000002c0;
  param_3[2] = (uint)puVar8;
  bVar1 = *(byte *)((int)puVar8 + 0x1e);
  param_2[0x1c] = uVar2;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *param_3 = (uint)param_3;
  param_3[1] = (uint)bVar1;
  param_3[2] = (uint)&stack0x000002c0;
  param_3[3] = (uint)puVar8;
  bVar1 = *(byte *)((int)puVar8 + 0x1e);
  *(undefined2 *)(param_3 + 1) = uVar3;
  *param_3 = (uint)param_3;
  param_3[1] = (uint)bVar1;
  param_3[2] = (uint)piVar12;
  bVar1 = *(byte *)((int)puVar8 + 0x1e);
  param_2[0x1c] = uVar2;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *param_3 = (uint)param_3;
  param_3[1] = (uint)bVar1;
  param_3[2] = (uint)&stack0x000002c0;
  param_3[3] = (uint)&stack0x000002c0;
  param_3[4] = (uint)piVar12;
  piVar6 = (int *)(uint)*(byte *)((int)puVar8 + 0x1e);
  *(undefined2 *)(param_3 + 1) = uVar3;
  *piVar6 = (int)param_3;
  piVar6[1] = (int)piVar6;
  piVar6[2] = (int)&stack0x000002c0;
  piVar6[3] = (int)&stack0x000002c0;
  bVar1 = *(byte *)((int)puVar8 + 0x1e);
  puVar4 = puVar4 + 0x10;
  piVar6 = (int *)&stack0x000002c0;
  do {
    puVar5 = puVar4;
    puVar4 = (uint *)((int)puVar8 * 0x40);
    uVar3 = SUB42(piVar12,0);
    *(undefined2 *)(param_3 + 1) = uVar3;
    *piVar6 = (int)param_3;
    piVar6[1] = (uint)bVar1;
    piVar6[2] = (int)puVar8;
    piVar6[3] = (int)piVar12;
    bVar1 = *(byte *)((int)puVar8 + 0x1e);
    param_2[0x1c] = (ushort)bVar1;
    *(undefined2 *)(param_3 + 1) = uVar3;
    *puVar8 = (uint)bVar1;
    puVar8[1] = (uint)(piVar6 + 4);
    puVar8[2] = (uint)puVar4;
    puVar18 = puVar8 + 3;
    coprocessor_load(0xf,in_cr7,unaff_r8);
    *puVar18 = (uint)*(byte *)((int)puVar8 + 0x2a);
    puVar8[4] = (uint)puVar18;
    puVar8[5] = (uint)puVar4;
    puVar8[6] = (uint)piVar12;
    coprocessor_load(0xf,in_cr7,in_r12);
    *puVar4 = (uint)*(byte *)((int)puVar8 + 0x2a);
    puVar4[1] = (uint)piVar12;
    param_2[0x1c] = (ushort)*(byte *)((int)puVar8 + 0x2a);
    *(undefined2 *)(param_3 + 1) = uVar3;
    puVar4[2] = (uint)param_3;
    puVar4[3] = (uint)(piVar6 + 4);
    puVar4[4] = (uint)puVar18;
    puVar4[5] = (uint)piVar12;
    bVar1 = *(byte *)((int)puVar8 + 0x2a);
    param_2[0x1c] = (ushort)puVar5;
    *(undefined2 *)(param_3 + 1) = uVar3;
    puVar4[6] = (uint)param_3;
    puVar4[7] = (uint)bVar1;
    puVar4[8] = (uint)(puVar4 + 6);
    puVar4[9] = (uint)piVar12;
    bVar1 = *(byte *)((int)puVar8 + 0x2a);
    puVar4 = puVar5 + -0xfc;
    coprocessor_load(0xf,in_cr7,puVar5);
    *piVar12 = (int)param_3;
    piVar12[1] = (uint)bVar1;
    piVar12[2] = (int)puVar18;
    piVar12[3] = (int)piVar12;
    *(undefined2 *)(param_3 + 1) = uVar3;
    piVar12 = (int *)*param_3;
    uVar9 = param_3[3];
    uVar2 = (ushort)puVar4;
    param_2[0x1c] = uVar2;
    *(undefined2 *)(piVar12 + 1) = uVar3;
    puVar7 = (undefined4 *)(uint)*(byte *)(uVar9 + 0x1e);
    *(undefined2 *)(*piVar12 + 4) = uVar3;
    param_3 = (uint *)*puVar7;
    puVar11 = (undefined1 *)puVar7[3];
    uVar13 = puVar7[4];
    param_2[0xc] = uVar2;
    *(short *)(param_3 + 1) = (short)uVar13;
    bVar1 = *(byte *)((int)in_stack_000002c4 + 0x1e);
    piVar12 = (int *)((int)in_stack_000002c4 + 2);
    uVar3 = SUB42(piVar12,0);
    *(undefined2 *)(param_3 + 1) = uVar3;
    piVar6 = in_stack_000002c0;
    puVar8 = in_stack_000002c4;
    unaff_r8 = unaff_r8 + -0x3f0;
    in_r12 = in_r12 + -0x3f0;
  } while ((uint *)0xfffffffd < in_stack_000002c4 && piVar12 != (int *)0x0);
  param_2[0x1c] = (ushort)*(byte *)((int)in_stack_000002c4 + 0x1e);
  *(undefined2 *)(param_3 + 1) = uVar3;
  if ((uint *)0xfffffffd < in_stack_000002c4 && piVar12 != (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar10 = (int)in_stack_000002c4 * 4;
  *(undefined2 *)(param_3 + 1) = uVar3;
  software_interrupt(0xd0);
  bVar1 = *(byte *)(uVar10 + 0x1e);
  *(undefined2 *)(param_3 + 1) = uVar3;
  param_2[0x1c] = uVar2;
  *(undefined2 *)(param_3 + 1) = uVar3;
  uVar9 = uVar10 >> 6;
  *(undefined2 *)(param_3 + 1) = uVar3;
  if (uVar9 == 0) {
    uVar9 = (uint)*(byte *)(uVar10 + 0x1e);
    puVar11 = &stack0x000002b4;
    *(undefined2 *)(param_3 + 1) = uVar3;
  }
  if (uVar9 != 0) {
    *(undefined2 *)(param_3 + 1) = uVar3;
    *param_3 = (uint)bVar1;
    param_3[1] = uVar10;
    param_3[2] = (uint)puVar11;
    param_3[3] = (uint)piVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  param_2[0x1c] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 1) = uVar3;
  software_bkpt(0xb0);
  param_2[0xc] = uVar2;
  software_bkpt(0xb4);
  uRam000000b3 = uVar3;
  *puVar4 = (uint)bVar1;
  puVar5[-0xfb] = (uint)(puVar11 + uVar10);
  puVar5[-0xfa] = (uint)piVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


