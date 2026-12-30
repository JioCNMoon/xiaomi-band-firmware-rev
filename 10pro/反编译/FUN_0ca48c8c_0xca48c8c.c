// FUN_0ca48c8c @ 0xca48c8c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca48c8c(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int unaff_r4;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *unaff_r6;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  int unaff_r7;
  undefined4 *puVar17;
  int iVar18;
  int in_r12;
  int in_lr;
  char in_ZR;
  char in_OV;
  bool bVar19;
  undefined4 in_cr7;
  int aiStack_48 [18];
  
  do {
    iVar5 = *unaff_r6;
    uVar3 = (undefined2)param_1;
    *(undefined2 *)param_2 = uVar3;
    *(short *)(iVar5 + 4) = (short)unaff_r7;
    puVar17 = (undefined4 *)**(undefined4 **)(*(int *)(unaff_r4 + 8) + 0x14);
    piVar8 = (int *)*puVar17;
    iVar18 = puVar17[3];
    iVar5 = *piVar8;
    iVar12 = piVar8[2];
    uVar14 = piVar8[3];
    piVar9 = (int *)(uint)*(byte *)(iVar18 + 0x1f);
    piVar8 = (int *)register0x00000054;
    if (in_ZR == '\0') {
      in_ZR = false;
LAB_0ca48cb8:
      piVar6 = (int *)*piVar9;
      iVar12 = piVar9[2];
      uVar14 = piVar9[3];
      piVar9 = (int *)(uint)*(byte *)(iVar18 + 0x1f);
      uVar4 = (undefined2)iVar18;
      if ((bool)in_ZR != false) {
        bVar19 = iVar12 << 6 < 0;
        in_ZR = iVar12 << 6 == 0;
        *(undefined2 *)(iVar5 + 4) = uVar4;
        if (bVar19) goto LAB_0ca48d18;
        iVar5 = *piVar9;
        uVar14 = piVar9[2];
        uVar15 = piVar9[3];
        bVar1 = *(byte *)(iVar18 + 0x1f);
        if (bVar19) {
LAB_0ca48d38:
          *(undefined2 *)(iVar5 + 4) = 0;
          *(undefined2 *)(param_2 + 8) = uVar3;
          *(undefined2 *)(iVar5 + 4) = 0;
          iVar5 = piVar6[1];
          uVar11 = (uint)*(byte *)(piVar6[2] + 0x1f);
          uVar3 = *(undefined2 *)(uVar11 + 0x34);
          *(short *)(iVar5 + 4) = (short)(uVar14 >> 2);
          *(uint *)((int)register0x00000054 + 0x280) = uVar11;
          bVar1 = *(byte *)(uVar15 + 0x1e);
          *(short *)(param_2 + 8) = (short)piVar6 + 0xc;
          *(ushort *)(iVar5 + 4) = (ushort)bVar1;
          *(uint *)((int)register0x00000054 + 0x370) = uVar11;
          iVar18 = uVar14 * 0x400;
          *(ushort *)(iVar5 + 4) = (ushort)*(byte *)(uVar15 + 0x1e);
          *(uint *)((int)register0x00000054 + 0x330) = uVar14;
          iVar12 = *(int *)(iVar18 + 8);
          *(int *)((int)register0x00000054 + 0x100) = iVar12;
          bVar1 = *(byte *)(iVar12 + 0x1e);
          *(undefined2 *)param_2 = uVar3;
          *(ushort *)(iVar5 + 4) = (ushort)bVar1;
          *(int *)((int)register0x00000054 + 0x160) = iVar12;
          iVar12 = *(int *)(iVar18 + 0xc);
          iVar7 = *(int *)(iVar18 + 0x10);
          *(int *)((int)register0x00000054 + 0x210) = *(int *)(iVar18 + 0x18);
          iVar13 = *(int *)(iVar7 + 4);
          iVar18 = *(int *)(iVar7 + 8);
          *(int *)((int)register0x00000054 + 0x2d0) = iVar18;
          *(ushort *)(iVar12 + 4) = (ushort)*(byte *)(iVar18 + 0x1e);
          bVar1 = *(byte *)(iVar18 + 0x1e);
          *(short *)(param_2 + 8) = (short)iVar7 + 0xc;
          *(ushort *)(iVar12 + 4) = (ushort)bVar1;
          iVar5 = *(int *)((int)register0x00000054 + 0x220);
          *(ushort *)(iVar12 + 4) = (ushort)*(byte *)(iVar18 + 0x1e);
          iVar18 = *(int *)(iVar7 + 0x10);
          iVar7 = *(int *)(iVar7 + 0x18);
          iVar12 = *(int *)((int)register0x00000054 + 800);
          bVar1 = *(byte *)(iVar7 + 0x1e);
          uVar3 = (undefined2)iVar5;
          *(undefined2 *)param_2 = uVar3;
          *(ushort *)(iVar12 + 4) = (ushort)bVar1;
          iVar5 = *(int *)((int)register0x00000054 + 0x380);
          *(ushort *)(iVar5 + 4) = (ushort)*(byte *)(iVar7 + 0x1e);
          *(ushort *)(iVar5 + 4) = (ushort)*(byte *)(*(int *)(iVar18 + 4) + 0x1e);
          bVar1 = *(byte *)(*(int *)register0x00000054 + 0x1e);
          *(undefined2 *)(param_2 + 8) = uVar3;
          *(ushort *)(iVar5 + 4) = (ushort)bVar1;
          bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x40) + 0x1e);
          *(undefined2 *)param_2 = uVar3;
          *(ushort *)(iVar5 + 4) = (ushort)bVar1;
          bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x70) + 0x1e);
          *(undefined2 *)(param_2 + 8) = uVar3;
          *(ushort *)(iVar5 + 4) = (ushort)bVar1;
          bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0xb0) + 0x1e);
          *(undefined2 *)param_2 = uVar3;
          *(ushort *)(iVar5 + 4) = (ushort)bVar1;
          bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x130) + 0x1e);
          *(undefined2 *)(param_2 + 8) = uVar3;
          *(ushort *)(iVar5 + 4) = (ushort)bVar1;
          iVar12 = *(int *)((int)register0x00000054 + 0x1d0);
          *(ushort *)(iVar5 + 4) = (ushort)*(byte *)(iVar12 + 0x1e);
          iVar5 = *(int *)(iVar13 << 0x1c);
          bVar1 = *(byte *)(iVar12 + 0x1e);
          *(undefined2 *)param_2 = uVar3;
          *(ushort *)(iVar5 + 4) = (ushort)bVar1;
          *(ushort *)(iVar5 + 4) = (ushort)*(byte *)(iVar12 + 0x1e);
          *(ushort *)(iVar5 + 4) = (ushort)*(byte *)(iVar12 + 0x1e);
          bVar1 = bRam0000001e;
          *(ushort *)(param_2 + 8) = (ushort)iVar13 & 0x3fff;
          bVar2 = bRam0000001e;
          _FUN_0ca49274 = (ushort)bVar1;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
          *(undefined2 *)param_2 = 0x9408;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
          _UNK_0ca4946c = (ushort)bVar2;
          uRam7ffcca00 = (ushort)bRam7fb7c8b2;
          iVar5 = *(int *)((int)register0x00000054 + 0x300);
          bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x30c) + 0x1e);
          *(undefined2 *)((int)register0x00000054 + 0x390) =
               (short)(int *)((int)register0x00000054 + 0x2a0);
          *(ushort *)(iVar5 + 4) = (ushort)bVar1;
          iVar12 = *(int *)(iVar5 + 4);
          iVar18 = *(int *)(iVar5 + 8);
          *(ushort *)(iVar5 + 0x14) = (ushort)*(byte *)(iVar18 + 0x1e);
          bVar1 = *(byte *)(iVar18 + 0x1e);
          *(short *)((int)register0x00000054 + 0x390) =
               (short)(int *)((int)register0x00000054 + 0x2a0);
          *(ushort *)(iVar5 + 0x14) = (ushort)bVar1;
          bVar1 = *(byte *)(iVar18 + 0x1e);
          *(short *)((int)register0x00000054 + 0x390) = (short)(iVar12 << 2);
          *(ushort *)(iVar5 + 0x14) = (ushort)bVar1;
          iVar12 = *(int *)(iVar5 + 0x10);
          iVar18 = *(int *)(iVar5 + 0x14);
          bVar1 = *(byte *)(*(int *)(iVar5 + 0x20) + 0x1f);
          piVar8 = (int *)((int)register0x00000054 + 0x3b0);
          bVar2 = *(byte *)(*(int *)(iVar5 + 0x1c) + 0x1e);
          *(short *)((int)register0x00000054 + 0x390) = (short)iVar18;
          *(ushort *)(iVar12 + 4) = (ushort)bVar2;
          *(ushort *)(iVar12 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x1fe);
          *(int **)((int)register0x00000054 + -4) = (int *)((int)register0x00000054 + 0x1e0);
          *(int **)((int)register0x00000054 + -8) = piVar8;
          *(int *)((int)register0x00000054 + -0xc) = iVar18;
          bVar2 = *(byte *)((int)register0x00000054 + 0x1fe);
          *(ushort *)(iVar12 + -0xab) = (ushort)bVar2;
          *(uint *)((int)register0x00000054 + -0x10) = (uint)bVar2;
          *(int **)((int)register0x00000054 + -0x14) = (int *)((int)register0x00000054 + 0x1e0);
          *(uint *)((int)register0x00000054 + -0x18) = (uint)bVar1;
          *(ushort *)(iVar12 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x1fe);
          *(int *)((int)register0x00000054 + -0x1c) = in_lr;
          *(int *)((int)register0x00000054 + -0x20) = (int)piVar8 * 4;
          iVar5 = *(int *)(iVar12 + -0xaf);
          iVar18 = *(int *)(iVar12 + -0xab);
          bVar1 = *(byte *)(iVar18 + 0x1f);
          *(int *)((int)register0x00000054 + -0x24) = in_lr;
          *(int *)((int)register0x00000054 + -0x28) = iVar18;
          *(int *)((int)register0x00000054 + -0x2c) = (int)piVar8 * 0x10;
          *(int *)((int)register0x00000054 + -0x30) = iVar12 + -0xa7;
          bVar2 = *(byte *)(iVar5 + 0x1e);
          *(short *)((int)register0x00000054 + 0x390) = (short)((int)piVar8 * 0x10);
          *(ushort *)(iVar12 + -0xa3) = (ushort)bVar2;
          *(int *)((int)register0x00000054 + -0x34) = in_lr;
          *(uint *)((int)register0x00000054 + -0x38) = (uint)bVar2;
          *(int *)((int)register0x00000054 + -0x3c) = iVar5;
          *(int *)((int)register0x00000054 + -0x40) = (int)piVar8 * 4;
          *(uint *)((int)register0x00000054 + -0x44) = (uint)bVar1;
          *(int *)((int)register0x00000054 + -0x48) = iVar12 + -0xa7;
          *(ushort *)(iVar12 + -0xa3) = (ushort)*(byte *)(iVar5 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
        bVar19 = (int)(uVar14 << 10) < 0;
        in_ZR = uVar14 << 10 == 0;
        *(undefined2 *)(iVar5 + 4) = uVar4;
        if (in_OV != '\0') goto LAB_0ca48d28;
        iVar5 = *(int *)(uint)*(byte *)(iVar18 + 0x1f);
        piVar9 = (int *)(uint)*(byte *)(iVar18 + 0x1f);
        while( true ) {
          piVar6 = (int *)*piVar9;
          iVar12 = piVar9[2];
          piVar10 = (int *)(uint)*(byte *)(iVar18 + 0x1f);
          if (in_OV == '\0') break;
          uVar14 = (uint)*(byte *)(piVar9[3] + 0x1e);
          in_OV = SBORROW4(uVar14,0xab);
          bVar19 = (int)(uVar14 - 0xab) < 0;
          in_ZR = uVar14 == 0xab;
          *(undefined2 *)(iVar5 + 4) = uVar4;
          if (uVar14 < 0xac) goto LAB_0ca48d08;
          *(short *)(param_2 + 8) = (short)piVar6;
          *(undefined2 *)(iVar5 + 4) = uVar4;
          if (uVar14 < 0xac) goto LAB_0ca48c58;
          do {
            *(undefined2 *)(param_2 + 8) = uVar3;
            *(undefined2 *)(iVar5 + 4) = uVar4;
            if (uVar14 < 0xac) goto LAB_0ca48c70;
LAB_0ca48d08:
            iVar5 = *piVar10;
            piVar10 = (int *)(uint)*(byte *)(iVar18 + 0x1f);
          } while (uVar14 < 0xac);
          while( true ) {
            *(short *)(param_2 + 8) = (short)piVar6;
            *(undefined2 *)(iVar5 + 4) = uVar4;
            if (bVar19 == (bool)in_OV) {
              *(undefined2 *)(iVar5 + 4) = uVar4;
              coprocessor_storelong(0xf,in_cr7,in_r12 + -0x2d8);
              *(undefined2 *)(iVar5 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
LAB_0ca48d18:
            piVar9 = (int *)(uint)*(byte *)(iVar18 + 0x1f);
            if (bVar19 != (bool)in_OV) break;
            iVar5 = *piVar9;
            bVar1 = *(byte *)(iVar18 + 0x1f);
            if ((bool)in_ZR || bVar19 != (bool)in_OV) {
              *(short *)(iVar18 + 0x20) = (short)piVar6;
              *(undefined2 *)(iVar5 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
LAB_0ca48d28:
            piVar10 = (int *)(uint)bVar1;
            piVar6 = (int *)*piVar10;
            uVar14 = piVar10[1];
            piVar9 = (int *)(uint)*(byte *)(iVar18 + 0x1f);
            if ((bool)in_ZR || bVar19 != (bool)in_OV) goto LAB_0ca48cb8;
            bVar1 = *(byte *)(piVar10[2] + 0x1e);
            *(undefined2 *)(param_2 + 8) = uVar3;
            *(undefined2 *)(iVar5 + 4) = uVar4;
            if (!(bool)in_ZR && bVar19 == (bool)in_OV) {
              uVar15 = (uint)*(byte *)(bVar1 + 0x1e);
              goto LAB_0ca48d38;
            }
          }
        }
        goto LAB_0ca48c70;
      }
      iVar7 = iVar12 << 2;
      *(undefined2 *)(iVar5 + 4) = uVar4;
      if (param_1 == 0) {
        *(undefined2 *)(iVar5 + 4) = uVar4;
        *(short *)(iVar5 + 4) = (short)(iVar12 << 0xc);
        iVar5 = *(int *)register0x00000054;
        iVar12 = *(int *)((int)register0x00000054 + 4);
        iRam0000000c = *(int *)((int)register0x00000054 + 0xc);
        piVar8 = (int *)((int)register0x00000054 + 0x10);
        uRam00000008 = (uint)*(byte *)(*(int *)((int)register0x00000054 + 8) + 0x1e);
        iRam00000004 = iVar12 << 6;
        uVar3 = (undefined2)iRam0000000c;
        *(undefined2 *)(iVar5 + 4) = uVar3;
        if (iRam00000004 != 0 && iRam00000004 < 0 == (bool)in_OV) {
          uRam00000008 = (uint)*(byte *)(uRam00000008 + 0x1e);
        }
        iVar7 = iVar12 << 10;
        *(undefined2 *)(iVar5 + 4) = uVar3;
        param_1 = 0x10;
        bVar1 = *(byte *)(uRam00000008 + 0x1e);
        iRam00000000 = iVar7;
        *(undefined2 *)(iVar5 + 4) = uVar3;
        *(int *)((int)register0x00000054 + 0x2d0) = iVar5;
        *(int *)((int)register0x00000054 + 0x2d4) = iVar12;
        bVar1 = *(byte *)(bVar1 + 0x1e);
        iVar18 = *(int *)((int)register0x00000054 + 0x2dc);
        piVar9 = (int *)(uint)*(byte *)(iVar18 + 0x1f);
        *piVar9 = iVar5;
        piVar9[1] = iVar7;
        piVar9[2] = iVar18;
        piVar9 = piVar9 + 3;
        uVar14 = (uint)*(byte *)(bVar1 + 0x1e);
        *(undefined2 *)param_2 = 0x10;
        *(short *)(iVar5 + 4) = (short)iVar18;
      }
      *piVar9 = iVar12;
      piVar9[1] = iVar18;
      piVar6 = piVar9 + 2;
      bVar1 = *(byte *)(uVar14 + 0x1e);
      *(short *)(param_2 + 8) = (short)param_1;
      *(short *)(iVar5 + 4) = (short)iVar18;
      *piVar6 = iVar7;
      piVar9[3] = (int)piVar6;
      piVar9[4] = iVar12;
      piVar9[5] = iVar18;
      uVar14 = (uint)*(byte *)(bVar1 + 0x1e);
      iVar5 = *piVar6;
      iVar18 = piVar9[3];
      piVar9 = (int *)(uint)*(byte *)(iVar18 + 0x1f);
      *piVar9 = iVar12;
      piVar9[1] = uVar14;
      piVar9[2] = iVar18;
      piVar9 = piVar9 + 3;
      uVar14 = (uint)*(byte *)(uVar14 + 0x1e);
    }
    *(short *)(param_2 + 8) = (short)param_1;
    *(short *)(iVar5 + 4) = (short)iVar18;
    *piVar9 = iVar5;
    piVar9[1] = (int)piVar9;
    piVar9[2] = iVar12;
    piVar9[3] = uVar14;
    piVar9[4] = iVar18;
    in_OV = SCARRY4(iVar12,2);
    *(short *)(iVar5 + 4) = (short)iVar18;
    param_1 = param_1 + 0x14;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
    piVar9 = (int *)*param_2;
    iVar12 = param_2[1];
    puVar17 = param_2 + 5;
    param_2 = param_2 + 8;
    piVar6 = *(int **)*puVar17;
    iVar18 = ((undefined4 *)*puVar17)[1];
    iVar5 = *(int *)(uint)*(byte *)(*piVar9 + 0x1f) + 4;
    *(short *)(*(int *)(uint)*(byte *)(*piVar9 + 0x1f) + 8) = (short)iVar18;
    piVar6 = (int *)*piVar6;
LAB_0ca48c58:
    *(short *)(param_2 + 8) = (short)param_1;
    *(short *)(iVar5 + 4) = (short)iVar18;
    iVar5 = *piVar6;
    iVar12 = iVar12 * 0x4000;
    in_ZR = iVar12 == 0;
    *(short *)(iVar5 + 4) = (short)iVar18;
    iVar18 = *(int *)(iVar12 + 4);
    uVar16 = *(undefined4 *)(iVar12 + 0xc);
    *(short *)(param_2 + 8) = (short)param_1;
    *(short *)(iVar5 + 4) = (short)uVar16;
    piVar10 = (int *)(iVar18 + 0x10);
LAB_0ca48c70:
    piVar9 = *(int **)(*(int *)(*(int *)(piVar10[2] + 4) + 4) + 4);
    iVar5 = *piVar9;
    piVar9 = (int *)piVar9[2];
    unaff_r4 = *piVar9;
    unaff_r7 = piVar9[3];
    unaff_r6 = (int *)(uint)*(byte *)(piVar9[2] + 0x1e);
    *(short *)(param_2 + 8) = (short)param_1;
    *(short *)(iVar5 + 4) = (short)unaff_r7;
    register0x00000054 = (BADSPACEBASE *)piVar8;
  } while( true );
}


