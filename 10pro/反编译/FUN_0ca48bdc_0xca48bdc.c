// FUN_0ca48bdc @ 0xca48bdc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca48bdc(uint *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  int in_r12;
  uint in_lr;
  char in_OV;
  bool bVar21;
  bool bVar22;
  undefined4 in_cr7;
  uint auStack_38 [14];
  
code_r0x0ca48bdc:
  uVar6 = *(uint *)register0x00000054;
  uVar16 = *(uint *)((int)register0x00000054 + 4);
  uVar18 = *(uint *)((int)register0x00000054 + 0xc);
  uVar17 = (uint)*(byte *)(*(uint *)((int)register0x00000054 + 8) + 0x1e);
  uVar10 = uVar16 << 6;
  uVar3 = (undefined2)uVar18;
  *(undefined2 *)(uVar6 + 4) = uVar3;
  if (uVar10 != 0 && (int)uVar10 < 0 == (bool)in_OV) {
    uVar17 = (uint)*(byte *)(uVar17 + 0x1e);
  }
  uVar8 = uVar16 << 10;
  *(undefined2 *)(uVar6 + 4) = uVar3;
  *param_1 = uVar8;
  param_1[1] = uVar10;
  param_1[2] = uVar17;
  param_1[3] = uVar18;
  param_1 = param_1 + 4;
  bVar1 = *(byte *)(uVar17 + 0x1e);
  *(undefined2 *)(uVar6 + 4) = uVar3;
  *(uint *)((int)register0x00000054 + 0x2d0) = uVar6;
  *(uint *)((int)register0x00000054 + 0x2d4) = uVar16;
  bVar1 = *(byte *)(bVar1 + 0x1e);
  uVar17 = *(uint *)((int)register0x00000054 + 0x2dc);
  puVar11 = (uint *)(uint)*(byte *)(uVar17 + 0x1f);
  *puVar11 = uVar6;
  puVar11[1] = uVar8;
  puVar11[2] = uVar17;
  puVar11 = puVar11 + 3;
  uVar10 = (uint)*(byte *)(bVar1 + 0x1e);
  *(short *)param_2 = (short)param_1;
  *(short *)(uVar6 + 4) = (short)uVar17;
LAB_0ca48c04:
  *puVar11 = uVar16;
  puVar11[1] = uVar17;
  puVar15 = puVar11 + 2;
  bVar1 = *(byte *)(uVar10 + 0x1e);
  *(short *)(param_2 + 8) = (short)param_1;
  *(short *)(uVar6 + 4) = (short)uVar17;
  *puVar15 = uVar8;
  puVar11[3] = (uint)puVar15;
  puVar11[4] = uVar16;
  puVar11[5] = uVar17;
  uVar10 = (uint)*(byte *)(bVar1 + 0x1e);
  uVar6 = *puVar15;
  uVar17 = puVar11[3];
  puVar11 = (uint *)(uint)*(byte *)(uVar17 + 0x1f);
  *puVar11 = uVar16;
  puVar11[1] = uVar10;
  puVar11[2] = uVar17;
  puVar11 = puVar11 + 3;
  uVar10 = (uint)*(byte *)(uVar10 + 0x1e);
FUN_0ca48c18:
  puVar5 = param_2;
  *(short *)(puVar5 + 8) = (short)param_1;
  *(short *)(uVar6 + 4) = (short)uVar17;
  *puVar11 = uVar6;
  puVar11[1] = (uint)puVar11;
  puVar11[2] = uVar16;
  puVar11[3] = uVar10;
  puVar11[4] = uVar17;
  in_OV = SCARRY4(uVar16,2);
  *(short *)(uVar6 + 4) = (short)uVar17;
  param_1 = param_1 + 5;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
  uVar10 = puVar5[1];
  param_2 = puVar5 + 8;
  piVar9 = *(int **)puVar5[5];
  uVar17 = ((undefined4 *)puVar5[5])[1];
  uVar6 = *(int *)(uint)*(byte *)(*(int *)*puVar5 + 0x1f) + 4;
  *(short *)(*(int *)(uint)*(byte *)(*(int *)*puVar5 + 0x1f) + 8) = (short)uVar17;
  piVar9 = (int *)*piVar9;
LAB_0ca48c58:
  uVar3 = SUB42(param_1,0);
  *(undefined2 *)(puVar5 + 0x10) = uVar3;
  *(short *)(uVar6 + 4) = (short)uVar17;
  iVar7 = *piVar9;
  iVar12 = uVar10 * 0x4000;
  bVar22 = iVar12 == 0;
  *(short *)(iVar7 + 4) = (short)uVar17;
  iVar13 = *(int *)(iVar12 + 4);
  uVar19 = *(undefined4 *)(iVar12 + 0xc);
  *(undefined2 *)(puVar5 + 0x10) = uVar3;
  *(short *)(iVar7 + 4) = (short)uVar19;
  puVar11 = (uint *)(iVar13 + 0x10);
LAB_0ca48c70:
  do {
    piVar9 = *(int **)(*(int *)(*(int *)(puVar11[2] + 4) + 4) + 4);
    iVar7 = *piVar9;
    piVar9 = (int *)piVar9[2];
    iVar12 = *piVar9;
    iVar13 = piVar9[3];
    bVar1 = *(byte *)(piVar9[2] + 0x1e);
    *(undefined2 *)(puVar5 + 0x10) = uVar3;
    *(short *)(iVar7 + 4) = (short)iVar13;
    iVar7 = *(int *)(uint)bVar1;
    *(undefined2 *)param_2 = uVar3;
    *(short *)(iVar7 + 4) = (short)iVar13;
    puVar20 = (undefined4 *)**(undefined4 **)(*(int *)(iVar12 + 8) + 0x14);
    puVar11 = (uint *)*puVar20;
    uVar17 = puVar20[3];
    uVar6 = *puVar11;
    uVar16 = puVar11[2];
    uVar10 = puVar11[3];
    puVar11 = (uint *)(uint)*(byte *)(uVar17 + 0x1f);
    if (bVar22) goto FUN_0ca48c18;
LAB_0ca48cb8:
    piVar9 = (int *)*puVar11;
    uVar16 = puVar11[2];
    uVar10 = puVar11[3];
    puVar11 = (uint *)(uint)*(byte *)(uVar17 + 0x1f);
    uVar4 = (undefined2)uVar17;
    if (!bVar22) {
      uVar8 = uVar16 << 2;
      *(undefined2 *)(uVar6 + 4) = uVar4;
      if (param_1 != (uint *)0x0) goto LAB_0ca48c04;
      *(undefined2 *)(uVar6 + 4) = uVar4;
      *(short *)(uVar6 + 4) = (short)(uVar16 << 0xc);
      param_1 = (uint *)0x0;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x10);
      goto code_r0x0ca48bdc;
    }
    bVar21 = (int)(uVar16 << 6) < 0;
    bVar22 = uVar16 << 6 == 0;
    *(undefined2 *)(uVar6 + 4) = uVar4;
    if (bVar21) goto LAB_0ca48d18;
    uVar6 = *puVar11;
    uVar10 = puVar11[2];
    uVar16 = puVar11[3];
    bVar1 = *(byte *)(uVar17 + 0x1f);
    if (bVar21) {
LAB_0ca48d38:
      *(undefined2 *)(uVar6 + 4) = 0;
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(undefined2 *)(uVar6 + 4) = 0;
      iVar7 = piVar9[1];
      uVar6 = (uint)*(byte *)(piVar9[2] + 0x1f);
      uVar3 = *(undefined2 *)(uVar6 + 0x34);
      *(short *)(iVar7 + 4) = (short)(uVar10 >> 2);
      *(uint *)((int)register0x00000054 + 0x290) = uVar6;
      bVar1 = *(byte *)(uVar16 + 0x1e);
      *(short *)(puVar5 + 0x10) = (short)piVar9 + 0xc;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      *(uint *)((int)register0x00000054 + 0x380) = uVar6;
      iVar12 = uVar10 * 0x400;
      *(ushort *)(iVar7 + 4) = (ushort)*(byte *)(uVar16 + 0x1e);
      *(uint *)((int)register0x00000054 + 0x340) = uVar10;
      uVar6 = *(uint *)(iVar12 + 8);
      *(uint *)((int)register0x00000054 + 0x110) = uVar6;
      bVar1 = *(byte *)(uVar6 + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      *(uint *)((int)register0x00000054 + 0x170) = uVar6;
      iVar7 = *(int *)(iVar12 + 0xc);
      iVar13 = *(int *)(iVar12 + 0x10);
      *(uint *)((int)register0x00000054 + 0x220) = *(uint *)(iVar12 + 0x18);
      iVar12 = *(int *)(iVar13 + 4);
      uVar10 = *(uint *)(iVar13 + 8);
      *(uint *)((int)register0x00000054 + 0x2e0) = uVar10;
      *(ushort *)(iVar7 + 4) = (ushort)*(byte *)(uVar10 + 0x1e);
      bVar1 = *(byte *)(uVar10 + 0x1e);
      *(short *)(puVar5 + 0x10) = (short)iVar13 + 0xc;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      uVar6 = *(uint *)((int)register0x00000054 + 0x230);
      *(ushort *)(iVar7 + 4) = (ushort)*(byte *)(uVar10 + 0x1e);
      iVar7 = *(int *)(iVar13 + 0x10);
      iVar13 = *(int *)(iVar13 + 0x18);
      uVar10 = *(uint *)((int)register0x00000054 + 0x330);
      bVar1 = *(byte *)(iVar13 + 0x1e);
      uVar3 = (undefined2)uVar6;
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(uVar10 + 4) = (ushort)bVar1;
      uVar6 = *(uint *)((int)register0x00000054 + 0x390);
      *(ushort *)(uVar6 + 4) = (ushort)*(byte *)(iVar13 + 0x1e);
      *(ushort *)(uVar6 + 4) = (ushort)*(byte *)(*(int *)(iVar7 + 4) + 0x1e);
      bVar1 = *(byte *)(*(uint *)((int)register0x00000054 + 0x10) + 0x1e);
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(ushort *)(uVar6 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(uint *)((int)register0x00000054 + 0x50) + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(uVar6 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(uint *)((int)register0x00000054 + 0x80) + 0x1e);
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(ushort *)(uVar6 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(uint *)((int)register0x00000054 + 0xc0) + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(uVar6 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(uint *)((int)register0x00000054 + 0x140) + 0x1e);
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(ushort *)(uVar6 + 4) = (ushort)bVar1;
      uVar10 = *(uint *)((int)register0x00000054 + 0x1e0);
      *(ushort *)(uVar6 + 4) = (ushort)*(byte *)(uVar10 + 0x1e);
      iVar7 = *(int *)(iVar12 << 0x1c);
      bVar1 = *(byte *)(uVar10 + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      *(ushort *)(iVar7 + 4) = (ushort)*(byte *)(uVar10 + 0x1e);
      *(ushort *)(iVar7 + 4) = (ushort)*(byte *)(uVar10 + 0x1e);
      bVar1 = bRam0000001e;
      *(ushort *)(puVar5 + 0x10) = (ushort)iVar12 & 0x3fff;
      bVar2 = bRam0000001e;
      _FUN_0ca49274 = (ushort)bVar1;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
      *(undefined2 *)param_2 = 0x9408;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
      _UNK_0ca4946c = (ushort)bVar2;
      uRam7ffcca00 = (ushort)bRam7fb7c8b2;
      uVar6 = *(uint *)((int)register0x00000054 + 0x310);
      bVar1 = *(byte *)(*(uint *)((int)register0x00000054 + 0x31c) + 0x1e);
      *(undefined2 *)((int)register0x00000054 + 0x3a0) =
           (short)(uint *)((int)register0x00000054 + 0x2b0);
      *(ushort *)(uVar6 + 4) = (ushort)bVar1;
      iVar7 = *(int *)(uVar6 + 4);
      iVar12 = *(int *)(uVar6 + 8);
      *(ushort *)(uVar6 + 0x14) = (ushort)*(byte *)(iVar12 + 0x1e);
      bVar1 = *(byte *)(iVar12 + 0x1e);
      *(short *)((int)register0x00000054 + 0x3a0) = (short)(uint *)((int)register0x00000054 + 0x2b0)
      ;
      *(ushort *)(uVar6 + 0x14) = (ushort)bVar1;
      bVar1 = *(byte *)(iVar12 + 0x1e);
      *(short *)((int)register0x00000054 + 0x3a0) = (short)(iVar7 << 2);
      *(ushort *)(uVar6 + 0x14) = (ushort)bVar1;
      iVar7 = *(int *)(uVar6 + 0x10);
      uVar10 = *(uint *)(uVar6 + 0x14);
      bVar1 = *(byte *)(*(int *)(uVar6 + 0x20) + 0x1f);
      puVar11 = (uint *)((int)register0x00000054 + 0x3c0);
      bVar2 = *(byte *)(*(int *)(uVar6 + 0x1c) + 0x1e);
      *(short *)((int)register0x00000054 + 0x3a0) = (short)uVar10;
      *(ushort *)(iVar7 + 4) = (ushort)bVar2;
      *(ushort *)(iVar7 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x20e);
      *(uint **)((int)register0x00000054 + 0xc) = (uint *)((int)register0x00000054 + 0x1f0);
      *(uint **)((int)register0x00000054 + 8) = puVar11;
      *(uint *)((int)register0x00000054 + 4) = uVar10;
      bVar2 = *(byte *)((int)register0x00000054 + 0x20e);
      *(ushort *)(iVar7 + -0xab) = (ushort)bVar2;
      *(uint *)register0x00000054 = (uint)bVar2;
      *(uint **)((int)register0x00000054 + -4) = (uint *)((int)register0x00000054 + 0x1f0);
      *(uint *)((int)register0x00000054 + -8) = (uint)bVar1;
      *(ushort *)(iVar7 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x20e);
      *(uint *)((int)register0x00000054 + -0xc) = in_lr;
      *(int *)((int)register0x00000054 + -0x10) = (int)puVar11 * 4;
      uVar6 = *(uint *)(iVar7 + -0xaf);
      uVar10 = *(uint *)(iVar7 + -0xab);
      bVar1 = *(byte *)(uVar10 + 0x1f);
      *(uint *)((int)register0x00000054 + -0x14) = in_lr;
      *(uint *)((int)register0x00000054 + -0x18) = uVar10;
      *(int *)((int)register0x00000054 + -0x1c) = (int)puVar11 * 0x10;
      *(uint *)((int)register0x00000054 + -0x20) = iVar7 - 0xa7U;
      bVar2 = *(byte *)(uVar6 + 0x1e);
      *(short *)((int)register0x00000054 + 0x3a0) = (short)((int)puVar11 * 0x10);
      *(ushort *)(iVar7 + -0xa3) = (ushort)bVar2;
      *(uint *)((int)register0x00000054 + -0x24) = in_lr;
      *(uint *)((int)register0x00000054 + -0x28) = (uint)bVar2;
      *(uint *)((int)register0x00000054 + -0x2c) = uVar6;
      *(int *)((int)register0x00000054 + -0x30) = (int)puVar11 * 4;
      *(uint *)((int)register0x00000054 + -0x34) = (uint)bVar1;
      *(uint *)((int)register0x00000054 + -0x38) = iVar7 - 0xa7U;
      *(ushort *)(iVar7 + -0xa3) = (ushort)*(byte *)(uVar6 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
    bVar21 = (int)(uVar10 << 10) < 0;
    bVar22 = uVar10 << 10 == 0;
    *(undefined2 *)(uVar6 + 4) = uVar4;
    if ((bool)in_OV != false) goto LAB_0ca48d28;
    uVar6 = *(uint *)(uint)*(byte *)(uVar17 + 0x1f);
    puVar15 = (uint *)(uint)*(byte *)(uVar17 + 0x1f);
    while( true ) {
      piVar9 = (int *)*puVar15;
      uVar10 = puVar15[2];
      puVar11 = (uint *)(uint)*(byte *)(uVar17 + 0x1f);
      if ((bool)in_OV == false) break;
      uVar16 = (uint)*(byte *)(puVar15[3] + 0x1e);
      in_OV = SBORROW4(uVar16,0xab);
      bVar21 = (int)(uVar16 - 0xab) < 0;
      bVar22 = uVar16 == 0xab;
      *(undefined2 *)(uVar6 + 4) = uVar4;
      if (uVar16 < 0xac) goto LAB_0ca48d08;
      *(short *)(puVar5 + 0x10) = (short)piVar9;
      *(undefined2 *)(uVar6 + 4) = uVar4;
      if (uVar16 < 0xac) goto LAB_0ca48c58;
      do {
        *(undefined2 *)(puVar5 + 0x10) = uVar3;
        *(undefined2 *)(uVar6 + 4) = uVar4;
        if (uVar16 < 0xac) goto LAB_0ca48c70;
LAB_0ca48d08:
        uVar6 = *puVar11;
        puVar11 = (uint *)(uint)*(byte *)(uVar17 + 0x1f);
      } while (uVar16 < 0xac);
      while( true ) {
        *(short *)(puVar5 + 0x10) = (short)piVar9;
        *(undefined2 *)(uVar6 + 4) = uVar4;
        if (bVar21 == (bool)in_OV) {
          *(undefined2 *)(uVar6 + 4) = uVar4;
          coprocessor_storelong(0xf,in_cr7,in_r12 + -0x2d8);
          *(undefined2 *)(uVar6 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca48d18:
        puVar15 = (uint *)(uint)*(byte *)(uVar17 + 0x1f);
        if (bVar21 != (bool)in_OV) break;
        uVar6 = *puVar15;
        bVar1 = *(byte *)(uVar17 + 0x1f);
        if (bVar22 || bVar21 != (bool)in_OV) {
          *(short *)(uVar17 + 0x20) = (short)piVar9;
          *(undefined2 *)(uVar6 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca48d28:
        piVar14 = (int *)(uint)bVar1;
        piVar9 = (int *)*piVar14;
        uVar10 = piVar14[1];
        puVar11 = (uint *)(uint)*(byte *)(uVar17 + 0x1f);
        if (bVar22 || bVar21 != (bool)in_OV) goto LAB_0ca48cb8;
        bVar1 = *(byte *)(piVar14[2] + 0x1e);
        *(undefined2 *)(puVar5 + 0x10) = uVar3;
        *(undefined2 *)(uVar6 + 4) = uVar4;
        if (!bVar22 && bVar21 == (bool)in_OV) {
          uVar16 = (uint)*(byte *)(bVar1 + 0x1e);
          goto LAB_0ca48d38;
        }
      }
    }
  } while( true );
}


