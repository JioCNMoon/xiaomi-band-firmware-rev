// FUN_0ca43cd0 @ 0xca43cd0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca43cd0(uint *param_1,ushort *param_2,uint *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *unaff_r5;
  uint uVar7;
  uint uVar8;
  char unaff_r6;
  uint *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int unaff_r8;
  int iVar13;
  int in_r12;
  bool bVar14;
  char in_OV;
  bool bVar15;
  uint *puVar16;
  undefined4 in_cr7;
  int in_stack_00000010;
  undefined4 in_stack_00000018;
  int *in_stack_000002c0;
  uint *in_stack_000002c4;
  
  uVar3 = (undefined2)((int)unaff_r5 >> 10);
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(undefined2 *)(param_3 + 1) = uVar3;
  if (unaff_r6 != '\0') {
    *(undefined2 *)(param_3 + 1) = uVar3;
    coprocessor_store(0xf,in_cr7,param_1 + -0xfc);
    *(undefined2 *)(param_3 + 1) = uVar3;
    *(undefined2 *)(param_3 + 1) = uVar3;
    param_2[0x10] = (ushort)param_1;
    *(undefined2 *)(param_3 + 1) = uVar3;
    *(undefined2 *)(param_3 + 1) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar11 = (int *)((uint)unaff_r5 >> 10);
  uVar3 = SUB42(piVar11,0);
  *(undefined2 *)(param_3 + 1) = uVar3;
  bVar15 = (int)unaff_r5 << 6 < 0;
  *(undefined2 *)(param_3 + 1) = uVar3;
  if (param_1 == (uint *)0x0) {
    bVar14 = (int)unaff_r5 << 6 == 0;
    iVar13 = unaff_r8 + 0x3f0;
    coprocessor_storelong(0xf,in_cr7,unaff_r8);
    *(undefined2 *)(param_3 + 1) = uVar3;
    uVar2 = (ushort)(((uint)param_2 & 0xff) << 8) | (ushort)((uint)param_2 >> 8) & 0xff;
    param_1 = (uint *)(int)(short)uVar2;
    coprocessor_storelong(0xf,in_cr7,&stack0x000002c0);
    unaff_r8 = iVar13;
    if (&stack0x000002c0 == (undefined1 *)0xfffffc10) {
      *param_2 = uVar2;
      *(undefined2 *)(param_3 + 1) = uVar3;
      if (param_1 == (uint *)0x0) {
        *(short *)(param_3 + 1) = (short)((int)unaff_r5 << 10);
        coprocessor_loadlong(0xf,in_cr7,iVar13);
        *(short *)(in_stack_00000010 + 4) = (short)((int)in_stack_00000018 >> 0x12);
        return;
      }
      goto LAB_0ca43dae;
    }
  }
  else {
    *(undefined2 *)(param_3 + 1) = uVar3;
    software_bkpt(0xc);
    param_2[0x10] = (ushort)param_1;
    *(undefined2 *)(param_3 + 1) = uVar3;
    software_bkpt(0x18);
    param_2[0x10] = (ushort)*(byte *)((int)unaff_r5 + 0x1e);
    *(undefined2 *)(param_3 + 1) = uVar3;
    software_bkpt(0x3c);
    piVar11 = (int *)((int)unaff_r5 << 0x12);
    *(undefined2 *)(param_3 + 1) = 0;
    software_bkpt(0xe8);
    unaff_r5 = (uint *)((uint)unaff_r5 >> 0x1a);
    bVar14 = unaff_r5 == (uint *)0x0;
    bVar15 = false;
  }
  *(short *)(param_3 + 1) = (short)piVar11;
  param_2[0x10] = (ushort)*(byte *)((int)unaff_r5 + 0x1e);
  *(short *)(param_3 + 1) = (short)piVar11;
LAB_0ca43dae:
  bVar1 = *(byte *)((int)unaff_r5 + 0x1e);
  uVar3 = SUB42(piVar11,0);
  *(undefined2 *)(param_3 + 1) = uVar3;
  if (bVar14 || bVar15 != (bool)in_OV) {
    bVar1 = *(byte *)((int)unaff_r5 + 0x1e);
  }
  coprocessor_load(0xf,in_cr7,in_r12);
  *param_1 = (uint)bVar1;
  param_1[1] = (uint)&stack0x000002c0;
  param_1[2] = (uint)unaff_r5;
  param_2[0x10] = (ushort)*(byte *)((int)unaff_r5 + 0x1e);
  *(undefined2 *)(param_3 + 1) = uVar3;
  param_1[3] = (uint)param_3;
  param_1[4] = (uint)unaff_r5;
  param_1[5] = (uint)&stack0x000002c0;
  bVar1 = *(byte *)((int)unaff_r5 + 0x1e);
  param_2[0x10] = (ushort)(param_1 + 6);
  *(undefined2 *)(param_3 + 1) = uVar3;
  param_1[6] = (uint)bVar1;
  param_1[7] = (uint)&stack0x000002c0;
  param_1[8] = (uint)unaff_r5;
  param_1[9] = (uint)&stack0x000002c0;
  *param_2 = (ushort)(param_1 + 10);
  *(undefined2 *)(param_3 + 1) = uVar3;
  param_1[10] = (uint)param_3;
  param_1[0xb] = (uint)&stack0x000002c0;
  param_1[0xc] = (uint)piVar11;
  param_2[0x10] = (ushort)(param_1 + 0xd);
  *(undefined2 *)(param_3 + 1) = uVar3;
  param_1[0xd] = (uint)param_3;
  param_1[0xe] = (uint)unaff_r5;
  param_1[0xf] = (uint)piVar11;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(uint **)param_2 = param_3;
  *(undefined1 **)(param_2 + 2) = &stack0x000002c0;
  bVar1 = *(byte *)((int)unaff_r5 + 0x1e);
  uVar2 = (ushort)(param_1 + 0x10);
  param_2[0x14] = uVar2;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(uint **)(param_2 + 4) = param_3;
  *(uint *)(param_2 + 6) = (uint)bVar1;
  *(uint *)(param_2 + 8) = (uint)unaff_r5 >> 0xe;
  *(undefined1 **)(param_2 + 10) = &stack0x000002c0;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *param_3 = (uint)param_3;
  param_3[1] = (uint)&stack0x000002c0;
  param_3[2] = (uint)unaff_r5;
  bVar1 = *(byte *)((int)unaff_r5 + 0x1e);
  param_2[0x1c] = uVar2;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *param_3 = (uint)param_3;
  param_3[1] = (uint)bVar1;
  param_3[2] = (uint)&stack0x000002c0;
  param_3[3] = (uint)unaff_r5;
  bVar1 = *(byte *)((int)unaff_r5 + 0x1e);
  *(undefined2 *)(param_3 + 1) = uVar3;
  *param_3 = (uint)param_3;
  param_3[1] = (uint)bVar1;
  param_3[2] = (uint)piVar11;
  bVar1 = *(byte *)((int)unaff_r5 + 0x1e);
  param_2[0x1c] = uVar2;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *param_3 = (uint)param_3;
  param_3[1] = (uint)bVar1;
  param_3[2] = (uint)&stack0x000002c0;
  param_3[3] = (uint)&stack0x000002c0;
  param_3[4] = (uint)piVar11;
  piVar5 = (int *)(uint)*(byte *)((int)unaff_r5 + 0x1e);
  *(undefined2 *)(param_3 + 1) = uVar3;
  *piVar5 = (int)param_3;
  piVar5[1] = (int)piVar5;
  piVar5[2] = (int)&stack0x000002c0;
  piVar5[3] = (int)&stack0x000002c0;
  bVar1 = *(byte *)((int)unaff_r5 + 0x1e);
  puVar9 = param_1 + 0x10;
  piVar5 = (int *)&stack0x000002c0;
  do {
    puVar4 = puVar9;
    puVar9 = (uint *)((int)unaff_r5 * 0x40);
    uVar3 = SUB42(piVar11,0);
    *(undefined2 *)(param_3 + 1) = uVar3;
    *piVar5 = (int)param_3;
    piVar5[1] = (uint)bVar1;
    piVar5[2] = (int)unaff_r5;
    piVar5[3] = (int)piVar11;
    bVar1 = *(byte *)((int)unaff_r5 + 0x1e);
    param_2[0x1c] = (ushort)bVar1;
    *(undefined2 *)(param_3 + 1) = uVar3;
    *unaff_r5 = (uint)bVar1;
    unaff_r5[1] = (uint)(piVar5 + 4);
    unaff_r5[2] = (uint)puVar9;
    puVar16 = unaff_r5 + 3;
    coprocessor_load(0xf,in_cr7,unaff_r8);
    *puVar16 = (uint)*(byte *)((int)unaff_r5 + 0x2a);
    unaff_r5[4] = (uint)puVar16;
    unaff_r5[5] = (uint)puVar9;
    unaff_r5[6] = (uint)piVar11;
    coprocessor_load(0xf,in_cr7,in_r12);
    *puVar9 = (uint)*(byte *)((int)unaff_r5 + 0x2a);
    puVar9[1] = (uint)piVar11;
    param_2[0x1c] = (ushort)*(byte *)((int)unaff_r5 + 0x2a);
    *(undefined2 *)(param_3 + 1) = uVar3;
    puVar9[2] = (uint)param_3;
    puVar9[3] = (uint)(piVar5 + 4);
    puVar9[4] = (uint)puVar16;
    puVar9[5] = (uint)piVar11;
    bVar1 = *(byte *)((int)unaff_r5 + 0x2a);
    param_2[0x1c] = (ushort)puVar4;
    *(undefined2 *)(param_3 + 1) = uVar3;
    puVar9[6] = (uint)param_3;
    puVar9[7] = (uint)bVar1;
    puVar9[8] = (uint)(puVar9 + 6);
    puVar9[9] = (uint)piVar11;
    bVar1 = *(byte *)((int)unaff_r5 + 0x2a);
    puVar9 = puVar4 + -0xfc;
    coprocessor_load(0xf,in_cr7,puVar4);
    *piVar11 = (int)param_3;
    piVar11[1] = (uint)bVar1;
    piVar11[2] = (int)puVar16;
    piVar11[3] = (int)piVar11;
    *(undefined2 *)(param_3 + 1) = uVar3;
    piVar11 = (int *)*param_3;
    uVar7 = param_3[3];
    uVar2 = (ushort)puVar9;
    param_2[0x1c] = uVar2;
    *(undefined2 *)(piVar11 + 1) = uVar3;
    puVar6 = (undefined4 *)(uint)*(byte *)(uVar7 + 0x1e);
    *(undefined2 *)(*piVar11 + 4) = uVar3;
    param_3 = (uint *)*puVar6;
    puVar10 = (undefined1 *)puVar6[3];
    uVar12 = puVar6[4];
    param_2[0xc] = uVar2;
    *(short *)(param_3 + 1) = (short)uVar12;
    bVar1 = *(byte *)((int)in_stack_000002c4 + 0x1e);
    piVar11 = (int *)((int)in_stack_000002c4 + 2);
    uVar3 = SUB42(piVar11,0);
    *(undefined2 *)(param_3 + 1) = uVar3;
    piVar5 = in_stack_000002c0;
    unaff_r5 = in_stack_000002c4;
    unaff_r8 = unaff_r8 + -0x3f0;
    in_r12 = in_r12 + -0x3f0;
  } while ((uint *)0xfffffffd < in_stack_000002c4 && piVar11 != (int *)0x0);
  param_2[0x1c] = (ushort)*(byte *)((int)in_stack_000002c4 + 0x1e);
  *(undefined2 *)(param_3 + 1) = uVar3;
  if ((uint *)0xfffffffd < in_stack_000002c4 && piVar11 != (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar8 = (int)in_stack_000002c4 * 4;
  *(undefined2 *)(param_3 + 1) = uVar3;
  software_interrupt(0xd0);
  bVar1 = *(byte *)(uVar8 + 0x1e);
  *(undefined2 *)(param_3 + 1) = uVar3;
  param_2[0x1c] = uVar2;
  *(undefined2 *)(param_3 + 1) = uVar3;
  uVar7 = uVar8 >> 6;
  *(undefined2 *)(param_3 + 1) = uVar3;
  if (uVar7 == 0) {
    uVar7 = (uint)*(byte *)(uVar8 + 0x1e);
    puVar10 = &stack0x000002b4;
    *(undefined2 *)(param_3 + 1) = uVar3;
  }
  if (uVar7 != 0) {
    *(undefined2 *)(param_3 + 1) = uVar3;
    *param_3 = (uint)bVar1;
    param_3[1] = uVar8;
    param_3[2] = (uint)puVar10;
    param_3[3] = (uint)piVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  param_2[0x1c] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 1) = uVar3;
  software_bkpt(0xb0);
  param_2[0xc] = uVar2;
  software_bkpt(0xb4);
  uRam000000b3 = uVar3;
  *puVar9 = (uint)bVar1;
  puVar4[-0xfb] = (uint)(puVar10 + uVar8);
  puVar4[-0xfa] = (uint)piVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


