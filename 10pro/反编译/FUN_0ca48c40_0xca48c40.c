// FUN_0ca48c40 @ 0xca48c40  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca48c40(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  int *unaff_r4;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int unaff_r5;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int in_r12;
  int *piVar16;
  int in_lr;
  char in_OV;
  bool bVar17;
  bool bVar18;
  undefined4 *puVar19;
  int iVar20;
  int *piVar21;
  undefined4 in_cr7;
  int aiStack_48 [18];
  
code_r0x0ca48c40:
  puVar19 = (undefined4 *)(param_2 + 0x10);
  piVar5 = (int *)**(undefined4 **)(param_2 + 4);
  iVar13 = (*(undefined4 **)(param_2 + 4))[1];
  iVar20 = *unaff_r4 + 4;
  *(short *)(*unaff_r4 + 8) = (short)iVar13;
  piVar5 = (int *)*piVar5;
LAB_0ca48c58:
  uVar3 = (undefined2)param_1;
  *(undefined2 *)(param_2 + 0x30) = uVar3;
  *(short *)(iVar20 + 4) = (short)iVar13;
  iVar20 = *piVar5;
  iVar7 = unaff_r5 * 0x4000;
  bVar18 = iVar7 == 0;
  *(short *)(iVar20 + 4) = (short)iVar13;
  iVar13 = *(int *)(iVar7 + 4);
  uVar14 = *(undefined4 *)(iVar7 + 0xc);
  *(undefined2 *)(param_2 + 0x30) = uVar3;
  *(short *)(iVar20 + 4) = (short)uVar14;
  piVar21 = (int *)(iVar13 + 0x10);
LAB_0ca48c70:
  do {
    piVar5 = *(int **)(*(int *)(*(int *)(piVar21[2] + 4) + 4) + 4);
    iVar20 = *piVar5;
    piVar5 = (int *)piVar5[2];
    iVar13 = *piVar5;
    iVar7 = piVar5[3];
    bVar1 = *(byte *)(piVar5[2] + 0x1e);
    *(undefined2 *)(param_2 + 0x30) = uVar3;
    *(short *)(iVar20 + 4) = (short)iVar7;
    iVar20 = *(int *)(uint)bVar1;
    *(undefined2 *)puVar19 = uVar3;
    *(short *)(iVar20 + 4) = (short)iVar7;
    puVar15 = (undefined4 *)**(undefined4 **)(*(int *)(iVar13 + 8) + 0x14);
    piVar5 = (int *)*puVar15;
    iVar13 = puVar15[3];
    iVar20 = *piVar5;
    iVar7 = piVar5[2];
    uVar11 = piVar5[3];
    piVar21 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
    piVar16 = (int *)register0x00000054;
    if (bVar18) {
FUN_0ca48c18:
      *(short *)(param_2 + 0x30) = (short)param_1;
      *(short *)(iVar20 + 4) = (short)iVar13;
      *piVar21 = iVar20;
      piVar21[1] = (int)piVar21;
      piVar21[2] = iVar7;
      piVar21[3] = uVar11;
      piVar21[4] = iVar13;
      in_OV = SCARRY4(iVar7,2);
      *(short *)(iVar20 + 4) = (short)iVar13;
      param_1 = param_1 + 0x14;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
      unaff_r5 = *(int *)(param_2 + 0x14);
      unaff_r4 = (int *)(uint)*(byte *)(*(int *)*puVar19 + 0x1f);
      param_2 = param_2 + 0x20;
      register0x00000054 = (BADSPACEBASE *)piVar16;
      goto code_r0x0ca48c40;
    }
LAB_0ca48cb8:
    piVar5 = (int *)*piVar21;
    iVar7 = piVar21[2];
    uVar11 = piVar21[3];
    piVar21 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
    uVar4 = (undefined2)iVar13;
    if (!bVar18) {
      iVar6 = iVar7 << 2;
      *(undefined2 *)(iVar20 + 4) = uVar4;
      if (param_1 == 0) {
        *(undefined2 *)(iVar20 + 4) = uVar4;
        *(short *)(iVar20 + 4) = (short)(iVar7 << 0xc);
        iVar20 = *(int *)register0x00000054;
        iVar7 = *(int *)((int)register0x00000054 + 4);
        iRam0000000c = *(int *)((int)register0x00000054 + 0xc);
        piVar16 = (int *)((int)register0x00000054 + 0x10);
        uRam00000008 = (uint)*(byte *)(*(int *)((int)register0x00000054 + 8) + 0x1e);
        iRam00000004 = iVar7 << 6;
        uVar3 = (undefined2)iRam0000000c;
        *(undefined2 *)(iVar20 + 4) = uVar3;
        if (iRam00000004 != 0 && iRam00000004 < 0 == (bool)in_OV) {
          uRam00000008 = (uint)*(byte *)(uRam00000008 + 0x1e);
        }
        iVar6 = iVar7 << 10;
        *(undefined2 *)(iVar20 + 4) = uVar3;
        param_1 = 0x10;
        bVar1 = *(byte *)(uRam00000008 + 0x1e);
        iRam00000000 = iVar6;
        *(undefined2 *)(iVar20 + 4) = uVar3;
        *(int *)((int)register0x00000054 + 0x2d0) = iVar20;
        *(int *)((int)register0x00000054 + 0x2d4) = iVar7;
        bVar1 = *(byte *)(bVar1 + 0x1e);
        iVar13 = *(int *)((int)register0x00000054 + 0x2dc);
        piVar21 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
        *piVar21 = iVar20;
        piVar21[1] = iVar6;
        piVar21[2] = iVar13;
        piVar21 = piVar21 + 3;
        uVar11 = (uint)*(byte *)(bVar1 + 0x1e);
        *(undefined2 *)puVar19 = 0x10;
        *(short *)(iVar20 + 4) = (short)iVar13;
      }
      *piVar21 = iVar7;
      piVar21[1] = iVar13;
      piVar5 = piVar21 + 2;
      bVar1 = *(byte *)(uVar11 + 0x1e);
      *(short *)(param_2 + 0x30) = (short)param_1;
      *(short *)(iVar20 + 4) = (short)iVar13;
      *piVar5 = iVar6;
      piVar21[3] = (int)piVar5;
      piVar21[4] = iVar7;
      piVar21[5] = iVar13;
      uVar11 = (uint)*(byte *)(bVar1 + 0x1e);
      iVar20 = *piVar5;
      iVar13 = piVar21[3];
      piVar21 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
      *piVar21 = iVar7;
      piVar21[1] = uVar11;
      piVar21[2] = iVar13;
      piVar21 = piVar21 + 3;
      uVar11 = (uint)*(byte *)(uVar11 + 0x1e);
      goto FUN_0ca48c18;
    }
    bVar17 = iVar7 << 6 < 0;
    bVar18 = iVar7 << 6 == 0;
    *(undefined2 *)(iVar20 + 4) = uVar4;
    if (bVar17) goto LAB_0ca48d18;
    iVar20 = *piVar21;
    uVar11 = piVar21[2];
    uVar12 = piVar21[3];
    bVar1 = *(byte *)(iVar13 + 0x1f);
    if (bVar17) {
LAB_0ca48d38:
      *(undefined2 *)(iVar20 + 4) = 0;
      *(undefined2 *)(param_2 + 0x30) = uVar3;
      *(undefined2 *)(iVar20 + 4) = 0;
      iVar20 = piVar5[1];
      uVar9 = (uint)*(byte *)(piVar5[2] + 0x1f);
      uVar3 = *(undefined2 *)(uVar9 + 0x34);
      *(short *)(iVar20 + 4) = (short)(uVar11 >> 2);
      *(uint *)((int)register0x00000054 + 0x280) = uVar9;
      bVar1 = *(byte *)(uVar12 + 0x1e);
      *(short *)(param_2 + 0x30) = (short)piVar5 + 0xc;
      *(ushort *)(iVar20 + 4) = (ushort)bVar1;
      *(uint *)((int)register0x00000054 + 0x370) = uVar9;
      iVar7 = uVar11 * 0x400;
      *(ushort *)(iVar20 + 4) = (ushort)*(byte *)(uVar12 + 0x1e);
      *(uint *)((int)register0x00000054 + 0x330) = uVar11;
      iVar13 = *(int *)(iVar7 + 8);
      *(int *)((int)register0x00000054 + 0x100) = iVar13;
      bVar1 = *(byte *)(iVar13 + 0x1e);
      *(undefined2 *)puVar19 = uVar3;
      *(ushort *)(iVar20 + 4) = (ushort)bVar1;
      *(int *)((int)register0x00000054 + 0x160) = iVar13;
      iVar13 = *(int *)(iVar7 + 0xc);
      iVar6 = *(int *)(iVar7 + 0x10);
      *(int *)((int)register0x00000054 + 0x210) = *(int *)(iVar7 + 0x18);
      iVar10 = *(int *)(iVar6 + 4);
      iVar7 = *(int *)(iVar6 + 8);
      *(int *)((int)register0x00000054 + 0x2d0) = iVar7;
      *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar7 + 0x1e);
      bVar1 = *(byte *)(iVar7 + 0x1e);
      *(short *)(param_2 + 0x30) = (short)iVar6 + 0xc;
      *(ushort *)(iVar13 + 4) = (ushort)bVar1;
      iVar20 = *(int *)((int)register0x00000054 + 0x220);
      *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar7 + 0x1e);
      iVar7 = *(int *)(iVar6 + 0x10);
      iVar6 = *(int *)(iVar6 + 0x18);
      iVar13 = *(int *)((int)register0x00000054 + 800);
      bVar1 = *(byte *)(iVar6 + 0x1e);
      uVar3 = (undefined2)iVar20;
      *(undefined2 *)puVar19 = uVar3;
      *(ushort *)(iVar13 + 4) = (ushort)bVar1;
      iVar20 = *(int *)((int)register0x00000054 + 0x380);
      *(ushort *)(iVar20 + 4) = (ushort)*(byte *)(iVar6 + 0x1e);
      *(ushort *)(iVar20 + 4) = (ushort)*(byte *)(*(int *)(iVar7 + 4) + 0x1e);
      bVar1 = *(byte *)(*(int *)register0x00000054 + 0x1e);
      *(undefined2 *)(param_2 + 0x30) = uVar3;
      *(ushort *)(iVar20 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x40) + 0x1e);
      *(undefined2 *)puVar19 = uVar3;
      *(ushort *)(iVar20 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x70) + 0x1e);
      *(undefined2 *)(param_2 + 0x30) = uVar3;
      *(ushort *)(iVar20 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0xb0) + 0x1e);
      *(undefined2 *)puVar19 = uVar3;
      *(ushort *)(iVar20 + 4) = (ushort)bVar1;
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x130) + 0x1e);
      *(undefined2 *)(param_2 + 0x30) = uVar3;
      *(ushort *)(iVar20 + 4) = (ushort)bVar1;
      iVar13 = *(int *)((int)register0x00000054 + 0x1d0);
      *(ushort *)(iVar20 + 4) = (ushort)*(byte *)(iVar13 + 0x1e);
      iVar20 = *(int *)(iVar10 << 0x1c);
      bVar1 = *(byte *)(iVar13 + 0x1e);
      *(undefined2 *)puVar19 = uVar3;
      *(ushort *)(iVar20 + 4) = (ushort)bVar1;
      *(ushort *)(iVar20 + 4) = (ushort)*(byte *)(iVar13 + 0x1e);
      *(ushort *)(iVar20 + 4) = (ushort)*(byte *)(iVar13 + 0x1e);
      bVar1 = bRam0000001e;
      *(ushort *)(param_2 + 0x30) = (ushort)iVar10 & 0x3fff;
      bVar2 = bRam0000001e;
      _FUN_0ca49274 = (ushort)bVar1;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
      *(undefined2 *)puVar19 = 0x9408;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
      _UNK_0ca4946c = (ushort)bVar2;
      uRam7ffcca00 = (ushort)bRam7fb7c8b2;
      iVar20 = *(int *)((int)register0x00000054 + 0x300);
      bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x30c) + 0x1e);
      *(undefined2 *)((int)register0x00000054 + 0x390) =
           (short)(int *)((int)register0x00000054 + 0x2a0);
      *(ushort *)(iVar20 + 4) = (ushort)bVar1;
      iVar13 = *(int *)(iVar20 + 4);
      iVar7 = *(int *)(iVar20 + 8);
      *(ushort *)(iVar20 + 0x14) = (ushort)*(byte *)(iVar7 + 0x1e);
      bVar1 = *(byte *)(iVar7 + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)(int *)((int)register0x00000054 + 0x2a0);
      *(ushort *)(iVar20 + 0x14) = (ushort)bVar1;
      bVar1 = *(byte *)(iVar7 + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)(iVar13 << 2);
      *(ushort *)(iVar20 + 0x14) = (ushort)bVar1;
      iVar13 = *(int *)(iVar20 + 0x10);
      iVar7 = *(int *)(iVar20 + 0x14);
      bVar1 = *(byte *)(*(int *)(iVar20 + 0x20) + 0x1f);
      piVar5 = (int *)((int)register0x00000054 + 0x3b0);
      bVar2 = *(byte *)(*(int *)(iVar20 + 0x1c) + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)iVar7;
      *(ushort *)(iVar13 + 4) = (ushort)bVar2;
      *(ushort *)(iVar13 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x1fe);
      *(int **)((int)register0x00000054 + -4) = (int *)((int)register0x00000054 + 0x1e0);
      *(int **)((int)register0x00000054 + -8) = piVar5;
      *(int *)((int)register0x00000054 + -0xc) = iVar7;
      bVar2 = *(byte *)((int)register0x00000054 + 0x1fe);
      *(ushort *)(iVar13 + -0xab) = (ushort)bVar2;
      *(uint *)((int)register0x00000054 + -0x10) = (uint)bVar2;
      *(int **)((int)register0x00000054 + -0x14) = (int *)((int)register0x00000054 + 0x1e0);
      *(uint *)((int)register0x00000054 + -0x18) = (uint)bVar1;
      *(ushort *)(iVar13 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x1fe);
      *(int *)((int)register0x00000054 + -0x1c) = in_lr;
      *(int *)((int)register0x00000054 + -0x20) = (int)piVar5 * 4;
      iVar20 = *(int *)(iVar13 + -0xaf);
      iVar7 = *(int *)(iVar13 + -0xab);
      bVar1 = *(byte *)(iVar7 + 0x1f);
      *(int *)((int)register0x00000054 + -0x24) = in_lr;
      *(int *)((int)register0x00000054 + -0x28) = iVar7;
      *(int *)((int)register0x00000054 + -0x2c) = (int)piVar5 * 0x10;
      *(int *)((int)register0x00000054 + -0x30) = iVar13 + -0xa7;
      bVar2 = *(byte *)(iVar20 + 0x1e);
      *(short *)((int)register0x00000054 + 0x390) = (short)((int)piVar5 * 0x10);
      *(ushort *)(iVar13 + -0xa3) = (ushort)bVar2;
      *(int *)((int)register0x00000054 + -0x34) = in_lr;
      *(uint *)((int)register0x00000054 + -0x38) = (uint)bVar2;
      *(int *)((int)register0x00000054 + -0x3c) = iVar20;
      *(int *)((int)register0x00000054 + -0x40) = (int)piVar5 * 4;
      *(uint *)((int)register0x00000054 + -0x44) = (uint)bVar1;
      *(int *)((int)register0x00000054 + -0x48) = iVar13 + -0xa7;
      *(ushort *)(iVar13 + -0xa3) = (ushort)*(byte *)(iVar20 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
    bVar17 = (int)(uVar11 << 10) < 0;
    bVar18 = uVar11 << 10 == 0;
    *(undefined2 *)(iVar20 + 4) = uVar4;
    if (in_OV != '\0') goto LAB_0ca48d28;
    iVar20 = *(int *)(uint)*(byte *)(iVar13 + 0x1f);
    piVar8 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
    while( true ) {
      piVar5 = (int *)*piVar8;
      unaff_r5 = piVar8[2];
      piVar21 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
      if (in_OV == '\0') break;
      uVar11 = (uint)*(byte *)(piVar8[3] + 0x1e);
      in_OV = SBORROW4(uVar11,0xab);
      bVar17 = (int)(uVar11 - 0xab) < 0;
      bVar18 = uVar11 == 0xab;
      *(undefined2 *)(iVar20 + 4) = uVar4;
      if (uVar11 < 0xac) goto LAB_0ca48d08;
      *(short *)(param_2 + 0x30) = (short)piVar5;
      *(undefined2 *)(iVar20 + 4) = uVar4;
      if (uVar11 < 0xac) goto LAB_0ca48c58;
      do {
        *(undefined2 *)(param_2 + 0x30) = uVar3;
        *(undefined2 *)(iVar20 + 4) = uVar4;
        if (uVar11 < 0xac) goto LAB_0ca48c70;
LAB_0ca48d08:
        iVar20 = *piVar21;
        piVar21 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
      } while (uVar11 < 0xac);
      while( true ) {
        *(short *)(param_2 + 0x30) = (short)piVar5;
        *(undefined2 *)(iVar20 + 4) = uVar4;
        if (bVar17 == (bool)in_OV) {
          *(undefined2 *)(iVar20 + 4) = uVar4;
          coprocessor_storelong(0xf,in_cr7,in_r12 + -0x2d8);
          *(undefined2 *)(iVar20 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca48d18:
        piVar8 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
        if (bVar17 != (bool)in_OV) break;
        iVar20 = *piVar8;
        bVar1 = *(byte *)(iVar13 + 0x1f);
        if (bVar18 || bVar17 != (bool)in_OV) {
          *(short *)(iVar13 + 0x20) = (short)piVar5;
          *(undefined2 *)(iVar20 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca48d28:
        piVar8 = (int *)(uint)bVar1;
        piVar5 = (int *)*piVar8;
        uVar11 = piVar8[1];
        piVar21 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
        if (bVar18 || bVar17 != (bool)in_OV) goto LAB_0ca48cb8;
        bVar1 = *(byte *)(piVar8[2] + 0x1e);
        *(undefined2 *)(param_2 + 0x30) = uVar3;
        *(undefined2 *)(iVar20 + 4) = uVar4;
        if (!bVar18 && bVar17 == (bool)in_OV) {
          uVar12 = (uint)*(byte *)(bVar1 + 0x1e);
          goto LAB_0ca48d38;
        }
      }
    }
  } while( true );
}


