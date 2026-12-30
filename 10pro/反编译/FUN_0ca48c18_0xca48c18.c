// FUN_0ca48c18 @ 0xca48c18  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca48c18(int param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *unaff_r4;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int unaff_r5;
  int iVar12;
  int iVar13;
  uint unaff_r6;
  uint uVar14;
  uint uVar15;
  int unaff_r7;
  undefined4 uVar16;
  undefined4 *puVar17;
  int in_r12;
  int in_lr;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  int *piVar21;
  undefined4 in_cr7;
  int aiStack_48 [18];
  
code_r0x0ca48c18:
  puVar5 = param_2;
  iVar7 = param_1;
  *(short *)(puVar5 + 8) = (short)iVar7;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *unaff_r4 = param_3;
  unaff_r4[1] = (int)unaff_r4;
  unaff_r4[2] = unaff_r5;
  unaff_r4[3] = unaff_r6;
  unaff_r4[4] = unaff_r7;
  bVar20 = SCARRY4(unaff_r5,2);
  *(short *)(param_3 + 4) = (short)unaff_r7;
  param_1 = iVar7 + 0x14;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
  iVar12 = puVar5[1];
  param_2 = puVar5 + 8;
  piVar8 = *(int **)puVar5[5];
  unaff_r7 = ((undefined4 *)puVar5[5])[1];
  param_3 = *(int *)(uint)*(byte *)(*(int *)*puVar5 + 0x1f) + 4;
  *(short *)(*(int *)(uint)*(byte *)(*(int *)*puVar5 + 0x1f) + 8) = (short)unaff_r7;
  piVar8 = (int *)*piVar8;
LAB_0ca48c58:
  uVar3 = (undefined2)param_1;
  *(undefined2 *)(puVar5 + 0x10) = uVar3;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  iVar6 = *piVar8;
  iVar12 = iVar12 * 0x4000;
  bVar19 = iVar12 == 0;
  *(short *)(iVar6 + 4) = (short)unaff_r7;
  iVar9 = *(int *)(iVar12 + 4);
  uVar16 = *(undefined4 *)(iVar12 + 0xc);
  *(undefined2 *)(puVar5 + 0x10) = uVar3;
  *(short *)(iVar6 + 4) = (short)uVar16;
  piVar21 = (int *)(iVar9 + 0x10);
LAB_0ca48c70:
  do {
    piVar8 = *(int **)(*(int *)(*(int *)(piVar21[2] + 4) + 4) + 4);
    iVar12 = *piVar8;
    piVar8 = (int *)piVar8[2];
    iVar6 = *piVar8;
    iVar9 = piVar8[3];
    bVar1 = *(byte *)(piVar8[2] + 0x1e);
    *(undefined2 *)(puVar5 + 0x10) = uVar3;
    *(short *)(iVar12 + 4) = (short)iVar9;
    iVar12 = *(int *)(uint)bVar1;
    *(undefined2 *)param_2 = uVar3;
    *(short *)(iVar12 + 4) = (short)iVar9;
    puVar17 = (undefined4 *)**(undefined4 **)(*(int *)(iVar6 + 8) + 0x14);
    piVar8 = (int *)*puVar17;
    unaff_r7 = puVar17[3];
    param_3 = *piVar8;
    unaff_r5 = piVar8[2];
    unaff_r6 = piVar8[3];
    unaff_r4 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
    if (bVar19) goto code_r0x0ca48c18;
LAB_0ca48cb8:
    piVar8 = (int *)*unaff_r4;
    unaff_r5 = unaff_r4[2];
    uVar14 = unaff_r4[3];
    piVar21 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
    uVar4 = (undefined2)unaff_r7;
    if (!bVar19) {
      iVar12 = unaff_r5 << 2;
      *(undefined2 *)(param_3 + 4) = uVar4;
      piVar8 = (int *)register0x00000054;
      if (param_1 == 0) {
        *(undefined2 *)(param_3 + 4) = uVar4;
        *(short *)(param_3 + 4) = (short)(unaff_r5 << 0xc);
        param_3 = *(int *)register0x00000054;
        unaff_r5 = *(int *)((int)register0x00000054 + 4);
        iVar9 = *(int *)((int)register0x00000054 + 0xc);
        piVar8 = (int *)((int)register0x00000054 + 0x10);
        uVar14 = (uint)*(byte *)(*(int *)((int)register0x00000054 + 8) + 0x1e);
        iVar6 = unaff_r5 << 6;
        uVar3 = (undefined2)iVar9;
        *(undefined2 *)(param_3 + 4) = uVar3;
        if (iVar6 != 0 && iVar6 < 0 == bVar20) {
          uVar14 = (uint)*(byte *)(uVar14 + 0x1e);
        }
        iVar12 = unaff_r5 << 10;
        *(undefined2 *)(param_3 + 4) = uVar3;
        iRam00000000 = iVar12;
        *(int *)(iVar7 + 0x18) = iVar6;
        *(uint *)(iVar7 + 0x1c) = uVar14;
        *(int *)(iVar7 + 0x20) = iVar9;
        param_1 = iVar7 + 0x24;
        bVar1 = *(byte *)(uVar14 + 0x1e);
        *(undefined2 *)(param_3 + 4) = uVar3;
        *(int *)((int)register0x00000054 + 0x2d0) = param_3;
        *(int *)((int)register0x00000054 + 0x2d4) = unaff_r5;
        bVar1 = *(byte *)(bVar1 + 0x1e);
        unaff_r7 = *(int *)((int)register0x00000054 + 0x2dc);
        piVar21 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
        *piVar21 = param_3;
        piVar21[1] = iVar12;
        piVar21[2] = unaff_r7;
        piVar21 = piVar21 + 3;
        uVar14 = (uint)*(byte *)(bVar1 + 0x1e);
        *(short *)param_2 = (short)param_1;
        *(short *)(param_3 + 4) = (short)unaff_r7;
      }
      *piVar21 = unaff_r5;
      piVar21[1] = unaff_r7;
      piVar10 = piVar21 + 2;
      bVar1 = *(byte *)(uVar14 + 0x1e);
      *(short *)(puVar5 + 0x10) = (short)param_1;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      *piVar10 = iVar12;
      piVar21[3] = (int)piVar10;
      piVar21[4] = unaff_r5;
      piVar21[5] = unaff_r7;
      uVar14 = (uint)*(byte *)(bVar1 + 0x1e);
      param_3 = *piVar10;
      unaff_r7 = piVar21[3];
      piVar21 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
      *piVar21 = unaff_r5;
      piVar21[1] = uVar14;
      piVar21[2] = unaff_r7;
      unaff_r4 = piVar21 + 3;
      unaff_r6 = (uint)*(byte *)(uVar14 + 0x1e);
      register0x00000054 = (BADSPACEBASE *)piVar8;
      goto code_r0x0ca48c18;
    }
    bVar18 = unaff_r5 << 6 < 0;
    bVar19 = unaff_r5 << 6 == 0;
    *(undefined2 *)(param_3 + 4) = uVar4;
    if (bVar18) goto LAB_0ca48d18;
    param_3 = *piVar21;
    uVar14 = piVar21[2];
    uVar15 = piVar21[3];
    bVar1 = *(byte *)(unaff_r7 + 0x1f);
    if (bVar18) {
LAB_0ca48d38:
      *(undefined2 *)(param_3 + 4) = 0;
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(undefined2 *)(param_3 + 4) = 0;
      iVar7 = piVar8[1];
      uVar11 = (uint)*(byte *)(piVar8[2] + 0x1f);
      uVar3 = *(undefined2 *)(uVar11 + 0x34);
      *(short *)(iVar7 + 4) = (short)(uVar14 >> 2);
      *(uint *)((int)register0x00000054 + 0x280) = uVar11;
      bVar1 = *(byte *)(uVar15 + 0x1e);
      *(short *)(puVar5 + 0x10) = (short)piVar8 + 0xc;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      *(uint *)((int)register0x00000054 + 0x370) = uVar11;
      iVar6 = uVar14 * 0x400;
      *(ushort *)(iVar7 + 4) = (ushort)*(byte *)(uVar15 + 0x1e);
      *(uint *)((int)register0x00000054 + 0x330) = uVar14;
      iVar12 = *(int *)(iVar6 + 8);
      *(int *)((int)register0x00000054 + 0x100) = iVar12;
      bVar1 = *(byte *)(iVar12 + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      *(int *)((int)register0x00000054 + 0x160) = iVar12;
      iVar12 = *(int *)(iVar6 + 0xc);
      iVar9 = *(int *)(iVar6 + 0x10);
      *(int *)((int)register0x00000054 + 0x210) = *(int *)(iVar6 + 0x18);
      iVar13 = *(int *)(iVar9 + 4);
      iVar6 = *(int *)(iVar9 + 8);
      *(int *)((int)register0x00000054 + 0x2d0) = iVar6;
      *(ushort *)(iVar12 + 4) = (ushort)*(byte *)(iVar6 + 0x1e);
      bVar1 = *(byte *)(iVar6 + 0x1e);
      *(short *)(puVar5 + 0x10) = (short)iVar9 + 0xc;
      *(ushort *)(iVar12 + 4) = (ushort)bVar1;
      iVar7 = *(int *)((int)register0x00000054 + 0x220);
      *(ushort *)(iVar12 + 4) = (ushort)*(byte *)(iVar6 + 0x1e);
      iVar6 = *(int *)(iVar9 + 0x10);
      iVar9 = *(int *)(iVar9 + 0x18);
      iVar12 = *(int *)((int)register0x00000054 + 800);
      bVar1 = *(byte *)(iVar9 + 0x1e);
      uVar3 = (undefined2)iVar7;
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar12 + 4) = (ushort)bVar1;
      iVar7 = *(int *)((int)register0x00000054 + 0x380);
      *(ushort *)(iVar7 + 4) = (ushort)*(byte *)(iVar9 + 0x1e);
      *(ushort *)(iVar7 + 4) = (ushort)*(byte *)(*(int *)(iVar6 + 4) + 0x1e);
      bVar1 = *(byte *)(*(int *)register0x00000054 + 0x1e);
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x40) + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x70) + 0x1e);
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0xb0) + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x130) + 0x1e);
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      iVar12 = *(int *)((int)register0x00000054 + 0x1d0);
      *(ushort *)(iVar7 + 4) = (ushort)*(byte *)(iVar12 + 0x1e);
      iVar7 = *(int *)(iVar13 << 0x1c);
      bVar1 = *(byte *)(iVar12 + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      *(ushort *)(iVar7 + 4) = (ushort)*(byte *)(iVar12 + 0x1e);
      *(ushort *)(iVar7 + 4) = (ushort)*(byte *)(iVar12 + 0x1e);
      bVar1 = bRam0000001e;
      *(ushort *)(puVar5 + 0x10) = (ushort)iVar13 & 0x3fff;
      bVar2 = bRam0000001e;
      _FUN_0ca49274 = (ushort)bVar1;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
      *(undefined2 *)param_2 = 0x9408;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
      _UNK_0ca4946c = (ushort)bVar2;
      uRam7ffcca00 = (ushort)bRam7fb7c8b2;
      iVar7 = *(int *)((int)register0x00000054 + 0x300);
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x30c) + 0x1e);
      *(undefined2 *)((int)register0x00000054 + 0x390) =
           (short)(int *)((int)register0x00000054 + 0x2a0);
      *(ushort *)(iVar7 + 4) = (ushort)bVar1;
      iVar12 = *(int *)(iVar7 + 4);
      iVar6 = *(int *)(iVar7 + 8);
      *(ushort *)(iVar7 + 0x14) = (ushort)*(byte *)(iVar6 + 0x1e);
      bVar1 = *(byte *)(iVar6 + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)(int *)((int)register0x00000054 + 0x2a0);
      *(ushort *)(iVar7 + 0x14) = (ushort)bVar1;
      bVar1 = *(byte *)(iVar6 + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)(iVar12 << 2);
      *(ushort *)(iVar7 + 0x14) = (ushort)bVar1;
      iVar12 = *(int *)(iVar7 + 0x10);
      iVar6 = *(int *)(iVar7 + 0x14);
      bVar1 = *(byte *)(*(int *)(iVar7 + 0x20) + 0x1f);
      piVar8 = (int *)((int)register0x00000054 + 0x3b0);
      bVar2 = *(byte *)(*(int *)(iVar7 + 0x1c) + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)iVar6;
      *(ushort *)(iVar12 + 4) = (ushort)bVar2;
      *(ushort *)(iVar12 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x1fe);
      *(int **)((int)register0x00000054 + -4) = (int *)((int)register0x00000054 + 0x1e0);
      *(int **)((int)register0x00000054 + -8) = piVar8;
      *(int *)((int)register0x00000054 + -0xc) = iVar6;
      bVar2 = *(byte *)((int)register0x00000054 + 0x1fe);
      *(ushort *)(iVar12 + -0xab) = (ushort)bVar2;
      *(uint *)((int)register0x00000054 + -0x10) = (uint)bVar2;
      *(int **)((int)register0x00000054 + -0x14) = (int *)((int)register0x00000054 + 0x1e0);
      *(uint *)((int)register0x00000054 + -0x18) = (uint)bVar1;
      *(ushort *)(iVar12 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x1fe);
      *(int *)((int)register0x00000054 + -0x1c) = in_lr;
      *(int *)((int)register0x00000054 + -0x20) = (int)piVar8 * 4;
      iVar7 = *(int *)(iVar12 + -0xaf);
      iVar6 = *(int *)(iVar12 + -0xab);
      bVar1 = *(byte *)(iVar6 + 0x1f);
      *(int *)((int)register0x00000054 + -0x24) = in_lr;
      *(int *)((int)register0x00000054 + -0x28) = iVar6;
      *(int *)((int)register0x00000054 + -0x2c) = (int)piVar8 * 0x10;
      *(int *)((int)register0x00000054 + -0x30) = iVar12 + -0xa7;
      bVar2 = *(byte *)(iVar7 + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)((int)piVar8 * 0x10);
      *(ushort *)(iVar12 + -0xa3) = (ushort)bVar2;
      *(int *)((int)register0x00000054 + -0x34) = in_lr;
      *(uint *)((int)register0x00000054 + -0x38) = (uint)bVar2;
      *(int *)((int)register0x00000054 + -0x3c) = iVar7;
      *(int *)((int)register0x00000054 + -0x40) = (int)piVar8 * 4;
      *(uint *)((int)register0x00000054 + -0x44) = (uint)bVar1;
      *(int *)((int)register0x00000054 + -0x48) = iVar12 + -0xa7;
      *(ushort *)(iVar12 + -0xa3) = (ushort)*(byte *)(iVar7 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
    bVar18 = (int)(uVar14 << 10) < 0;
    bVar19 = uVar14 << 10 == 0;
    *(undefined2 *)(param_3 + 4) = uVar4;
    if (bVar20 != false) goto LAB_0ca48d28;
    param_3 = *(int *)(uint)*(byte *)(unaff_r7 + 0x1f);
    piVar10 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
    while( true ) {
      piVar8 = (int *)*piVar10;
      iVar12 = piVar10[2];
      piVar21 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
      if (bVar20 == false) break;
      uVar14 = (uint)*(byte *)(piVar10[3] + 0x1e);
      bVar20 = SBORROW4(uVar14,0xab);
      bVar18 = (int)(uVar14 - 0xab) < 0;
      bVar19 = uVar14 == 0xab;
      *(undefined2 *)(param_3 + 4) = uVar4;
      if (uVar14 < 0xac) goto LAB_0ca48d08;
      *(short *)(puVar5 + 0x10) = (short)piVar8;
      *(undefined2 *)(param_3 + 4) = uVar4;
      if (uVar14 < 0xac) goto LAB_0ca48c58;
      do {
        *(undefined2 *)(puVar5 + 0x10) = uVar3;
        *(undefined2 *)(param_3 + 4) = uVar4;
        if (uVar14 < 0xac) goto LAB_0ca48c70;
LAB_0ca48d08:
        param_3 = *piVar21;
        piVar21 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
      } while (uVar14 < 0xac);
      while( true ) {
        *(short *)(puVar5 + 0x10) = (short)piVar8;
        *(undefined2 *)(param_3 + 4) = uVar4;
        if (bVar18 == bVar20) {
          *(undefined2 *)(param_3 + 4) = uVar4;
          coprocessor_storelong(0xf,in_cr7,in_r12 + -0x2d8);
          *(undefined2 *)(param_3 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca48d18:
        piVar10 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
        if (bVar18 != bVar20) break;
        param_3 = *piVar10;
        bVar1 = *(byte *)(unaff_r7 + 0x1f);
        if (bVar19 || bVar18 != bVar20) {
          *(short *)(unaff_r7 + 0x20) = (short)piVar8;
          *(undefined2 *)(param_3 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca48d28:
        piVar21 = (int *)(uint)bVar1;
        piVar8 = (int *)*piVar21;
        uVar14 = piVar21[1];
        unaff_r4 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
        if (bVar19 || bVar18 != bVar20) goto LAB_0ca48cb8;
        bVar1 = *(byte *)(piVar21[2] + 0x1e);
        *(undefined2 *)(puVar5 + 0x10) = uVar3;
        *(undefined2 *)(param_3 + 4) = uVar4;
        if (!bVar19 && bVar18 == bVar20) {
          uVar15 = (uint)*(byte *)(bVar1 + 0x1e);
          goto LAB_0ca48d38;
        }
      }
    }
  } while( true );
}


