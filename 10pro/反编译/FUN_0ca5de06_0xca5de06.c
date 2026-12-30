// FUN_0ca5de06 @ 0xca5de06  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5de06(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  short sVar8;
  ushort *puVar9;
  int iVar10;
  int *piVar11;
  int *unaff_r5;
  int unaff_r6;
  int *piVar12;
  int iVar13;
  undefined2 unaff_r7;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr12;
  int in_stack_00000090;
  int in_stack_00000120;
  
  param_2[0x10] = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *param_2 = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar3 = *(undefined2 *)((int)param_2 + param_4);
  puVar14 = (undefined4 *)((int)unaff_r5 >> 2);
  uVar4 = SUB42(puVar14,0);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(char *)((int)param_2 + 9) = (char)uVar3;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined1 *)(unaff_r6 + 0xf) = 0;
  *(undefined1 *)((int)puVar14 + 0x12) = *(undefined1 *)(unaff_r6 + 0x1f);
  *(undefined1 *)((int)puVar14 + 0x15) = *(undefined1 *)((int)puVar14 + 0x1f);
  bVar1 = *(byte *)(unaff_r6 + 0x1f);
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(byte *)(param_3 + 0x16) = bVar1;
  *(undefined1 *)(unaff_r6 + 0x17) = *(undefined1 *)((int)puVar14 + 0x1f);
  uVar2 = *(undefined1 *)((int)puVar14 + 0x1f);
  *(undefined1 *)(param_4 + 0x18) = *(undefined1 *)(unaff_r6 + 0x1f);
  param_2[0x10] = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined1 *)(param_4 + 0x18) = uVar2;
  uVar2 = *(undefined1 *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined1 *)(param_4 + 0x1b) = uVar2;
  *(undefined1 *)(unaff_r6 + 0x1e) = *(undefined1 *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar4;
  param_2[0x10] = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar4;
  param_2[0x10] = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar4;
  param_2[0x10] = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar4;
  param_2[0x10] = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar1 = *(byte *)(unaff_r6 + 0x1f);
  uVar15 = (uint)unaff_r5 >> 10;
  *(undefined2 *)(param_3 + 4) = uVar5;
  param_2[0x14] = (ushort)bVar1;
  bVar1 = *(byte *)(uVar15 + 0x1f);
  *(ushort *)(unaff_r6 + 0x2c) = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *param_2 = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar5;
  param_2[0x17] = (ushort)bVar1;
  *(ushort *)(*(byte *)(uVar15 + 0x1f) + 0x30) = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *(ushort *)(*(byte *)(unaff_r6 + 0x1f) + 0x32) = (ushort)*(byte *)(uVar15 + 0x1f);
  bVar1 = *(byte *)(uVar15 + 0x1f);
  *(ushort *)(param_3 + 0x32) = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(ushort *)(bVar1 + 0x34) = (ushort)bVar1;
  *(ushort *)(unaff_r6 + 0x34) = (ushort)*(byte *)(unaff_r6 + 0x1f);
  *(ushort *)(*(byte *)(unaff_r6 + 0x1f) + 0x36) = (ushort)*(byte *)(uVar15 + 0x1f);
  bVar1 = *(byte *)(unaff_r6 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(ushort *)((int)unaff_r5 * 0x40000 + 0x38) = (ushort)bVar1;
  bVar1 = *(byte *)(uVar15 + 0x1f);
  param_2[0x1d] = (ushort)bVar1;
  param_2[0x10] = 0;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(ushort *)(bVar1 + 0x3c) = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar5;
  uVar5 = (undefined2)uVar15;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  uVar6 = (undefined2)((uint)unaff_r5 >> 2);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar7;
  uVar7 = (undefined2)((int)unaff_r5 >> 10);
  *(undefined2 *)(in_stack_00000120 + 4) = uVar7;
  *(undefined2 *)(in_stack_00000120 + 4) = uVar4;
  piVar12 = (int *)&UNK_0ca5e368;
  bVar1 = *(byte *)((int)puVar14 + 0x1f);
  *(int *)(uint)bVar1 = in_stack_00000090;
  ((int *)(uint)bVar1)[1] = (int)unaff_r5;
  piVar11 = (int *)(uint)*(byte *)((int)puVar14 + 0x1f);
  *piVar11 = in_stack_00000120;
  piVar11[1] = in_stack_00000090;
  piVar11[2] = (int)unaff_r5;
  piVar11[3] = (int)&UNK_0ca5e368;
  piVar11[4] = (int)puVar14;
  piVar11 = piVar11 + 5;
  bVar1 = 0x7f;
LAB_0ca5dff8:
  param_2[0x10] = (ushort)bVar1;
  *(short *)(in_stack_00000120 + 4) = (short)puVar14;
  *(short *)(in_stack_00000120 + 4) = (short)puVar14;
  *unaff_r5 = in_stack_00000090;
  unaff_r5[1] = (int)piVar11;
  unaff_r5[2] = (int)unaff_r5;
  unaff_r5[3] = (int)piVar12;
  unaff_r5[4] = (int)puVar14;
  bVar1 = *(byte *)((int)puVar14 + 0x1f);
  *piVar12 = in_stack_00000120;
  piVar12[1] = in_stack_00000090;
  piVar12[2] = (uint)bVar1;
  piVar12[3] = (int)piVar12;
  *puVar14 = unaff_r5;
  puVar14[1] = in_stack_00000090;
  puVar14[2] = piVar12;
  puVar9 = param_2;
  do {
    *(short *)(in_stack_00000120 + 4) =
         (short)*(undefined4 *)(*(byte *)((int)piVar12 + 0x1f) + 0x10);
    piVar11 = *(int **)(puVar9 + 2);
    param_2 = puVar9 + 8;
    *(short *)(in_stack_00000120 + 4) = (short)*(undefined4 *)(puVar9 + 6);
    iVar13 = *piVar11;
    iVar16 = piVar11[1];
    sVar8 = (short)iVar16;
    *(short *)(in_stack_00000120 + 4) = sVar8;
    iVar10 = *(int *)(iVar13 + 4);
    puVar9[0x18] = (ushort)*(byte *)(iVar13 + 0x2f);
    *(short *)(iVar10 + 4) = sVar8;
    iVar10 = **(int **)(iVar13 + 0x14);
    puVar9[0x18] = (ushort)*(undefined4 *)(*(int **)(iVar13 + 0x14))[2];
    *(short *)(iVar10 + 4) = sVar8 + 8;
    *param_2 = (ushort)*(byte *)(*(int *)(iVar16 + 0xc) + 0x1f);
    *(short *)(iVar10 + 4) = sVar8 + 0x10;
    in_stack_00000120 = *(int *)(iVar16 + 0x18);
    piVar11 = *(int **)(iVar16 + 0x20);
    in_stack_00000090 = *piVar11;
    unaff_r5 = (int *)piVar11[2];
    piVar12 = (int *)piVar11[3];
    puVar14 = (undefined4 *)piVar11[4];
    if (piVar12 != (int *)0x0) {
      uVar3 = SUB42(puVar14,0);
      if (puVar14 == (undefined4 *)0x0) {
        coprocessor_store(0xf,in_cr7,bRam0000001f - 0x3c0);
        puVar9[0x18] = 0;
        *(undefined2 *)(in_stack_00000120 + 4) = uVar3;
        coprocessor_store(0xf,in_cr7,unaff_r8 + -0x3c0);
        *(undefined2 *)(in_stack_00000120 + 4) = uVar3;
        coprocessor_storelong(0xf,in_cr7,&stack0x00000680);
        coprocessor_movefromRt(0xf,4,7,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar1 = *(byte *)((int)piVar12 + 0x1f);
      piVar11 = (int *)&stack0x000002c0;
      *(undefined2 *)(in_stack_00000120 + 4) = uVar3;
      if (puVar14 != (undefined4 *)0x0) goto LAB_0ca5dff8;
    }
    puVar9 = param_2;
    if (piVar12 == (int *)0x0) {
      *(short *)(in_stack_00000120 + 4) = (short)((int)unaff_r5 >> 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while( true );
}


