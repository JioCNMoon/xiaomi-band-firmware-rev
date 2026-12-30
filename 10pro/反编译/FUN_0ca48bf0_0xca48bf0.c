// FUN_0ca48bf0 @ 0xca48bf0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca48bf0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int unaff_r5;
  int iVar11;
  int iVar12;
  uint unaff_r6;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int unaff_r7;
  int iVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int in_r12;
  int in_lr;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  undefined4 in_cr7;
  int aiStack_48 [18];
  
code_r0x0ca48bf0:
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *(int *)((int)register0x00000054 + 0x2c0) = param_3;
  *(int *)((int)register0x00000054 + 0x2c4) = unaff_r5;
  bVar1 = *(byte *)(unaff_r6 + 0x1e);
  iVar16 = *(int *)((int)register0x00000054 + 0x2cc);
  piVar8 = (int *)(uint)*(byte *)(iVar16 + 0x1f);
  *piVar8 = param_3;
  piVar8[1] = param_4;
  piVar8[2] = iVar16;
  piVar8 = piVar8 + 3;
  uVar13 = (uint)*(byte *)(bVar1 + 0x1e);
  *(short *)param_2 = (short)param_1;
  *(short *)(param_3 + 4) = (short)iVar16;
LAB_0ca48c04:
  *piVar8 = unaff_r5;
  piVar8[1] = iVar16;
  piVar7 = piVar8 + 2;
  bVar1 = *(byte *)(uVar13 + 0x1e);
  *(short *)(param_2 + 8) = (short)param_1;
  *(short *)(param_3 + 4) = (short)iVar16;
  *piVar7 = param_4;
  piVar8[3] = (int)piVar7;
  piVar8[4] = unaff_r5;
  piVar8[5] = iVar16;
  uVar13 = (uint)*(byte *)(bVar1 + 0x1e);
  param_3 = *piVar7;
  iVar16 = piVar8[3];
  piVar8 = (int *)(uint)*(byte *)(iVar16 + 0x1f);
  *piVar8 = unaff_r5;
  piVar8[1] = uVar13;
  piVar8[2] = iVar16;
  piVar8 = piVar8 + 3;
  uVar13 = (uint)*(byte *)(uVar13 + 0x1e);
FUN_0ca48c18:
  puVar5 = param_2;
  iVar15 = param_1;
  *(short *)(puVar5 + 8) = (short)iVar15;
  *(short *)(param_3 + 4) = (short)iVar16;
  *piVar8 = param_3;
  piVar8[1] = (int)piVar8;
  piVar8[2] = unaff_r5;
  piVar8[3] = uVar13;
  piVar8[4] = iVar16;
  bVar21 = SCARRY4(unaff_r5,2);
  *(short *)(param_3 + 4) = (short)iVar16;
  param_1 = iVar15 + 0x14;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
  iVar11 = puVar5[1];
  param_2 = puVar5 + 8;
  piVar7 = *(int **)puVar5[5];
  iVar16 = ((undefined4 *)puVar5[5])[1];
  param_3 = *(int *)(uint)*(byte *)(*(int *)*puVar5 + 0x1f) + 4;
  *(short *)(*(int *)(uint)*(byte *)(*(int *)*puVar5 + 0x1f) + 8) = (short)iVar16;
  piVar7 = (int *)*piVar7;
LAB_0ca48c58:
  uVar3 = (undefined2)param_1;
  *(undefined2 *)(puVar5 + 0x10) = uVar3;
  *(short *)(param_3 + 4) = (short)iVar16;
  iVar6 = *piVar7;
  iVar11 = iVar11 * 0x4000;
  bVar20 = iVar11 == 0;
  *(short *)(iVar6 + 4) = (short)iVar16;
  iVar16 = *(int *)(iVar11 + 4);
  uVar17 = *(undefined4 *)(iVar11 + 0xc);
  *(undefined2 *)(puVar5 + 0x10) = uVar3;
  *(short *)(iVar6 + 4) = (short)uVar17;
  piVar8 = (int *)(iVar16 + 0x10);
LAB_0ca48c70:
  do {
    piVar8 = *(int **)(*(int *)(*(int *)(piVar8[2] + 4) + 4) + 4);
    iVar16 = *piVar8;
    piVar8 = (int *)piVar8[2];
    iVar11 = *piVar8;
    iVar6 = piVar8[3];
    bVar1 = *(byte *)(piVar8[2] + 0x1e);
    *(undefined2 *)(puVar5 + 0x10) = uVar3;
    *(short *)(iVar16 + 4) = (short)iVar6;
    iVar16 = *(int *)(uint)bVar1;
    *(undefined2 *)param_2 = uVar3;
    *(short *)(iVar16 + 4) = (short)iVar6;
    puVar18 = (undefined4 *)**(undefined4 **)(*(int *)(iVar11 + 8) + 0x14);
    piVar8 = (int *)*puVar18;
    iVar16 = puVar18[3];
    param_3 = *piVar8;
    unaff_r5 = piVar8[2];
    uVar13 = piVar8[3];
    piVar8 = (int *)(uint)*(byte *)(iVar16 + 0x1f);
    if (bVar20) goto FUN_0ca48c18;
LAB_0ca48cb8:
    piVar7 = (int *)*piVar8;
    unaff_r5 = piVar8[2];
    uVar13 = piVar8[3];
    piVar8 = (int *)(uint)*(byte *)(iVar16 + 0x1f);
    uVar4 = (undefined2)iVar16;
    if (!bVar20) {
      param_4 = unaff_r5 << 2;
      *(undefined2 *)(param_3 + 4) = uVar4;
      if (param_1 != 0) goto LAB_0ca48c04;
      *(undefined2 *)(param_3 + 4) = uVar4;
      *(short *)(param_3 + 4) = (short)(unaff_r5 << 0xc);
      param_3 = *(int *)register0x00000054;
      unaff_r5 = *(int *)((int)register0x00000054 + 4);
      piVar8 = (int *)((int)register0x00000054 + 8);
      unaff_r7 = *(int *)((int)register0x00000054 + 0xc);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x10);
      uVar13 = (uint)*(byte *)(*piVar8 + 0x1e);
      iVar16 = unaff_r5 << 6;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      if (iVar16 != 0 && iVar16 < 0 == bVar21) {
        uVar13 = (uint)*(byte *)(uVar13 + 0x1e);
      }
      param_4 = unaff_r5 << 10;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      iRam00000000 = param_4;
      *(int *)(iVar15 + 0x18) = iVar16;
      *(uint *)(iVar15 + 0x1c) = uVar13;
      *(int *)(iVar15 + 0x20) = unaff_r7;
      param_1 = iVar15 + 0x24;
      unaff_r6 = (uint)*(byte *)(uVar13 + 0x1e);
      goto code_r0x0ca48bf0;
    }
    bVar19 = unaff_r5 << 6 < 0;
    bVar20 = unaff_r5 << 6 == 0;
    *(undefined2 *)(param_3 + 4) = uVar4;
    if (bVar19) goto LAB_0ca48d18;
    param_3 = *piVar8;
    uVar13 = piVar8[2];
    uVar14 = piVar8[3];
    bVar1 = *(byte *)(iVar16 + 0x1f);
    if (bVar19) {
LAB_0ca48d38:
      *(undefined2 *)(param_3 + 4) = 0;
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(undefined2 *)(param_3 + 4) = 0;
      iVar16 = piVar7[1];
      uVar10 = (uint)*(byte *)(piVar7[2] + 0x1f);
      uVar3 = *(undefined2 *)(uVar10 + 0x34);
      *(short *)(iVar16 + 4) = (short)(uVar13 >> 2);
      *(uint *)((int)register0x00000054 + 0x280) = uVar10;
      bVar1 = *(byte *)(uVar14 + 0x1e);
      *(short *)(puVar5 + 0x10) = (short)piVar7 + 0xc;
      *(ushort *)(iVar16 + 4) = (ushort)bVar1;
      *(uint *)((int)register0x00000054 + 0x370) = uVar10;
      iVar11 = uVar13 * 0x400;
      *(ushort *)(iVar16 + 4) = (ushort)*(byte *)(uVar14 + 0x1e);
      *(uint *)((int)register0x00000054 + 0x330) = uVar13;
      iVar15 = *(int *)(iVar11 + 8);
      *(int *)((int)register0x00000054 + 0x100) = iVar15;
      bVar1 = *(byte *)(iVar15 + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar16 + 4) = (ushort)bVar1;
      *(int *)((int)register0x00000054 + 0x160) = iVar15;
      iVar15 = *(int *)(iVar11 + 0xc);
      iVar6 = *(int *)(iVar11 + 0x10);
      *(int *)((int)register0x00000054 + 0x210) = *(int *)(iVar11 + 0x18);
      iVar12 = *(int *)(iVar6 + 4);
      iVar11 = *(int *)(iVar6 + 8);
      *(int *)((int)register0x00000054 + 0x2d0) = iVar11;
      *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar11 + 0x1e);
      bVar1 = *(byte *)(iVar11 + 0x1e);
      *(short *)(puVar5 + 0x10) = (short)iVar6 + 0xc;
      *(ushort *)(iVar15 + 4) = (ushort)bVar1;
      iVar16 = *(int *)((int)register0x00000054 + 0x220);
      *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar11 + 0x1e);
      iVar11 = *(int *)(iVar6 + 0x10);
      iVar6 = *(int *)(iVar6 + 0x18);
      iVar15 = *(int *)((int)register0x00000054 + 800);
      bVar1 = *(byte *)(iVar6 + 0x1e);
      uVar3 = (undefined2)iVar16;
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar15 + 4) = (ushort)bVar1;
      iVar16 = *(int *)((int)register0x00000054 + 0x380);
      *(ushort *)(iVar16 + 4) = (ushort)*(byte *)(iVar6 + 0x1e);
      *(ushort *)(iVar16 + 4) = (ushort)*(byte *)(*(int *)(iVar11 + 4) + 0x1e);
      bVar1 = *(byte *)(*(int *)register0x00000054 + 0x1e);
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(ushort *)(iVar16 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x40) + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar16 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x70) + 0x1e);
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(ushort *)(iVar16 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0xb0) + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar16 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x130) + 0x1e);
      *(undefined2 *)(puVar5 + 0x10) = uVar3;
      *(ushort *)(iVar16 + 4) = (ushort)bVar1;
      iVar15 = *(int *)((int)register0x00000054 + 0x1d0);
      *(ushort *)(iVar16 + 4) = (ushort)*(byte *)(iVar15 + 0x1e);
      iVar16 = *(int *)(iVar12 << 0x1c);
      bVar1 = *(byte *)(iVar15 + 0x1e);
      *(undefined2 *)param_2 = uVar3;
      *(ushort *)(iVar16 + 4) = (ushort)bVar1;
      *(ushort *)(iVar16 + 4) = (ushort)*(byte *)(iVar15 + 0x1e);
      *(ushort *)(iVar16 + 4) = (ushort)*(byte *)(iVar15 + 0x1e);
      bVar1 = bRam0000001e;
      *(ushort *)(puVar5 + 0x10) = (ushort)iVar12 & 0x3fff;
      bVar2 = bRam0000001e;
      _FUN_0ca49274 = (ushort)bVar1;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
      *(undefined2 *)param_2 = 0x9408;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
      _UNK_0ca4946c = (ushort)bVar2;
      uRam7ffcca00 = (ushort)bRam7fb7c8b2;
      iVar16 = *(int *)((int)register0x00000054 + 0x300);
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x30c) + 0x1e);
      *(undefined2 *)((int)register0x00000054 + 0x390) =
           (short)(int *)((int)register0x00000054 + 0x2a0);
      *(ushort *)(iVar16 + 4) = (ushort)bVar1;
      iVar15 = *(int *)(iVar16 + 4);
      iVar11 = *(int *)(iVar16 + 8);
      *(ushort *)(iVar16 + 0x14) = (ushort)*(byte *)(iVar11 + 0x1e);
      bVar1 = *(byte *)(iVar11 + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)(int *)((int)register0x00000054 + 0x2a0);
      *(ushort *)(iVar16 + 0x14) = (ushort)bVar1;
      bVar1 = *(byte *)(iVar11 + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)(iVar15 << 2);
      *(ushort *)(iVar16 + 0x14) = (ushort)bVar1;
      iVar15 = *(int *)(iVar16 + 0x10);
      iVar11 = *(int *)(iVar16 + 0x14);
      bVar1 = *(byte *)(*(int *)(iVar16 + 0x20) + 0x1f);
      piVar8 = (int *)((int)register0x00000054 + 0x3b0);
      bVar2 = *(byte *)(*(int *)(iVar16 + 0x1c) + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)iVar11;
      *(ushort *)(iVar15 + 4) = (ushort)bVar2;
      *(ushort *)(iVar15 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x1fe);
      *(int **)((int)register0x00000054 + -4) = (int *)((int)register0x00000054 + 0x1e0);
      *(int **)((int)register0x00000054 + -8) = piVar8;
      *(int *)((int)register0x00000054 + -0xc) = iVar11;
      bVar2 = *(byte *)((int)register0x00000054 + 0x1fe);
      *(ushort *)(iVar15 + -0xab) = (ushort)bVar2;
      *(uint *)((int)register0x00000054 + -0x10) = (uint)bVar2;
      *(int **)((int)register0x00000054 + -0x14) = (int *)((int)register0x00000054 + 0x1e0);
      *(uint *)((int)register0x00000054 + -0x18) = (uint)bVar1;
      *(ushort *)(iVar15 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x1fe);
      *(int *)((int)register0x00000054 + -0x1c) = in_lr;
      *(int *)((int)register0x00000054 + -0x20) = (int)piVar8 * 4;
      iVar16 = *(int *)(iVar15 + -0xaf);
      iVar11 = *(int *)(iVar15 + -0xab);
      bVar1 = *(byte *)(iVar11 + 0x1f);
      *(int *)((int)register0x00000054 + -0x24) = in_lr;
      *(int *)((int)register0x00000054 + -0x28) = iVar11;
      *(int *)((int)register0x00000054 + -0x2c) = (int)piVar8 * 0x10;
      *(int *)((int)register0x00000054 + -0x30) = iVar15 + -0xa7;
      bVar2 = *(byte *)(iVar16 + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)((int)piVar8 * 0x10);
      *(ushort *)(iVar15 + -0xa3) = (ushort)bVar2;
      *(int *)((int)register0x00000054 + -0x34) = in_lr;
      *(uint *)((int)register0x00000054 + -0x38) = (uint)bVar2;
      *(int *)((int)register0x00000054 + -0x3c) = iVar16;
      *(int *)((int)register0x00000054 + -0x40) = (int)piVar8 * 4;
      *(uint *)((int)register0x00000054 + -0x44) = (uint)bVar1;
      *(int *)((int)register0x00000054 + -0x48) = iVar15 + -0xa7;
      *(ushort *)(iVar15 + -0xa3) = (ushort)*(byte *)(iVar16 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
    bVar19 = (int)(uVar13 << 10) < 0;
    bVar20 = uVar13 << 10 == 0;
    *(undefined2 *)(param_3 + 4) = uVar4;
    if (bVar21 != false) goto LAB_0ca48d28;
    param_3 = *(int *)(uint)*(byte *)(iVar16 + 0x1f);
    piVar9 = (int *)(uint)*(byte *)(iVar16 + 0x1f);
    while( true ) {
      piVar7 = (int *)*piVar9;
      iVar11 = piVar9[2];
      piVar8 = (int *)(uint)*(byte *)(iVar16 + 0x1f);
      if (bVar21 == false) break;
      uVar13 = (uint)*(byte *)(piVar9[3] + 0x1e);
      bVar21 = SBORROW4(uVar13,0xab);
      bVar19 = (int)(uVar13 - 0xab) < 0;
      bVar20 = uVar13 == 0xab;
      *(undefined2 *)(param_3 + 4) = uVar4;
      if (uVar13 < 0xac) goto LAB_0ca48d08;
      *(short *)(puVar5 + 0x10) = (short)piVar7;
      *(undefined2 *)(param_3 + 4) = uVar4;
      if (uVar13 < 0xac) goto LAB_0ca48c58;
      do {
        *(undefined2 *)(puVar5 + 0x10) = uVar3;
        *(undefined2 *)(param_3 + 4) = uVar4;
        if (uVar13 < 0xac) goto LAB_0ca48c70;
LAB_0ca48d08:
        param_3 = *piVar8;
        piVar8 = (int *)(uint)*(byte *)(iVar16 + 0x1f);
      } while (uVar13 < 0xac);
      while( true ) {
        *(short *)(puVar5 + 0x10) = (short)piVar7;
        *(undefined2 *)(param_3 + 4) = uVar4;
        if (bVar19 == bVar21) {
          *(undefined2 *)(param_3 + 4) = uVar4;
          coprocessor_storelong(0xf,in_cr7,in_r12 + -0x2d8);
          *(undefined2 *)(param_3 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca48d18:
        piVar9 = (int *)(uint)*(byte *)(iVar16 + 0x1f);
        if (bVar19 != bVar21) break;
        param_3 = *piVar9;
        bVar1 = *(byte *)(iVar16 + 0x1f);
        if (bVar20 || bVar19 != bVar21) {
          *(short *)(iVar16 + 0x20) = (short)piVar7;
          *(undefined2 *)(param_3 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca48d28:
        piVar9 = (int *)(uint)bVar1;
        piVar7 = (int *)*piVar9;
        uVar13 = piVar9[1];
        piVar8 = (int *)(uint)*(byte *)(iVar16 + 0x1f);
        if (bVar20 || bVar19 != bVar21) goto LAB_0ca48cb8;
        bVar1 = *(byte *)(piVar9[2] + 0x1e);
        *(undefined2 *)(puVar5 + 0x10) = uVar3;
        *(undefined2 *)(param_3 + 4) = uVar4;
        if (!bVar20 && bVar19 == bVar21) {
          uVar14 = (uint)*(byte *)(bVar1 + 0x1e);
          goto LAB_0ca48d38;
        }
      }
    }
  } while( true );
}


