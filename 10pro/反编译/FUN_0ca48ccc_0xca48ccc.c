// FUN_0ca48ccc @ 0xca48ccc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca48ccc(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  int *piVar6;
  int *piVar7;
  uint unaff_r5;
  int iVar8;
  int iVar9;
  uint unaff_r6;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int unaff_r7;
  int in_r12;
  int *piVar14;
  int in_lr;
  char in_NG;
  char in_OV;
  bool bVar15;
  undefined4 in_cr7;
  
code_r0x0ca48ccc:
  if (in_NG == '\0') {
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
    in_NG = (int)(unaff_r5 << 10) < 0;
    bVar15 = unaff_r5 << 10 == 0;
    *(short *)(param_3 + 4) = (short)unaff_r7;
    if (in_OV != '\0') goto LAB_0ca48d28;
    param_3 = *(int *)(uint)*(byte *)(unaff_r7 + 0x1f);
    piVar6 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
    piVar14 = (int *)register0x00000054;
LAB_0ca48ce8:
    param_4 = (int *)*piVar6;
    iVar8 = piVar6[2];
    piVar7 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
    if (in_OV == '\0') goto LAB_0ca48c70;
    uVar10 = (uint)*(byte *)(piVar6[3] + 0x1e);
    in_OV = SBORROW4(uVar10,0xab);
    in_NG = (int)(uVar10 - 0xab) < 0;
    bVar15 = uVar10 == 0xab;
    uVar3 = (undefined2)unaff_r7;
    *(undefined2 *)(param_3 + 4) = uVar3;
    if (uVar10 < 0xac) goto LAB_0ca48d08;
    *(short *)(param_2 + 8) = (short)param_4;
    *(undefined2 *)(param_3 + 4) = uVar3;
    if (uVar10 < 0xac) goto LAB_0ca48c58;
    do {
      *(short *)(param_2 + 8) = (short)param_1;
      *(undefined2 *)(param_3 + 4) = uVar3;
      if (uVar10 < 0xac) goto LAB_0ca48c70;
LAB_0ca48d08:
      param_3 = *piVar7;
      piVar7 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
      register0x00000054 = (BADSPACEBASE *)piVar14;
    } while (uVar10 < 0xac);
    do {
      *(short *)(param_2 + 8) = (short)param_4;
      uVar3 = (undefined2)unaff_r7;
      *(undefined2 *)(param_3 + 4) = uVar3;
      if (in_NG == in_OV) {
        *(undefined2 *)(param_3 + 4) = uVar3;
        coprocessor_storelong(0xf,in_cr7,in_r12 + -0x2d8);
        *(undefined2 *)(param_3 + 4) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      while( true ) {
        piVar6 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
        piVar14 = (int *)register0x00000054;
        if (in_NG != in_OV) goto LAB_0ca48ce8;
        param_3 = *piVar6;
        unaff_r4 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
        if (bVar15 || in_NG != in_OV) {
          *(short *)(unaff_r7 + 0x20) = (short)param_4;
          *(short *)(param_3 + 4) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca48d28:
        param_4 = (int *)*unaff_r4;
        unaff_r5 = unaff_r4[1];
        piVar6 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
        if (!bVar15 && in_NG == in_OV) break;
        while( true ) {
          param_4 = (int *)*piVar6;
          iVar8 = piVar6[2];
          uVar10 = piVar6[3];
          piVar6 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
          uVar3 = (undefined2)unaff_r7;
          if (bVar15) break;
          iVar11 = iVar8 << 2;
          *(undefined2 *)(param_3 + 4) = uVar3;
          piVar14 = (int *)register0x00000054;
          if (param_1 == 0) {
            *(undefined2 *)(param_3 + 4) = uVar3;
            *(short *)(param_3 + 4) = (short)(iVar8 << 0xc);
            param_3 = *(int *)register0x00000054;
            iVar8 = *(int *)((int)register0x00000054 + 4);
            iRam0000000c = *(int *)((int)register0x00000054 + 0xc);
            piVar14 = (int *)((int)register0x00000054 + 0x10);
            uRam00000008 = (uint)*(byte *)(*(int *)((int)register0x00000054 + 8) + 0x1e);
            iRam00000004 = iVar8 << 6;
            uVar3 = (undefined2)iRam0000000c;
            *(undefined2 *)(param_3 + 4) = uVar3;
            if (iRam00000004 != 0 && iRam00000004 < 0 == (bool)in_OV) {
              uRam00000008 = (uint)*(byte *)(uRam00000008 + 0x1e);
            }
            iVar11 = iVar8 << 10;
            *(undefined2 *)(param_3 + 4) = uVar3;
            param_1 = 0x10;
            bVar1 = *(byte *)(uRam00000008 + 0x1e);
            iRam00000000 = iVar11;
            *(undefined2 *)(param_3 + 4) = uVar3;
            *(int *)((int)register0x00000054 + 0x2d0) = param_3;
            *(int *)((int)register0x00000054 + 0x2d4) = iVar8;
            bVar1 = *(byte *)(bVar1 + 0x1e);
            unaff_r7 = *(int *)((int)register0x00000054 + 0x2dc);
            piVar6 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
            *piVar6 = param_3;
            piVar6[1] = iVar11;
            piVar6[2] = unaff_r7;
            piVar6 = piVar6 + 3;
            uVar10 = (uint)*(byte *)(bVar1 + 0x1e);
            *(undefined2 *)param_2 = 0x10;
            *(short *)(param_3 + 4) = (short)unaff_r7;
          }
          *piVar6 = iVar8;
          piVar6[1] = unaff_r7;
          piVar7 = piVar6 + 2;
          bVar1 = *(byte *)(uVar10 + 0x1e);
          *(short *)(param_2 + 8) = (short)param_1;
          *(short *)(param_3 + 4) = (short)unaff_r7;
          *piVar7 = iVar11;
          piVar6[3] = (int)piVar7;
          piVar6[4] = iVar8;
          piVar6[5] = unaff_r7;
          uVar10 = (uint)*(byte *)(bVar1 + 0x1e);
          param_3 = *piVar7;
          unaff_r7 = piVar6[3];
          piVar6 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
          *piVar6 = iVar8;
          piVar6[1] = uVar10;
          piVar6[2] = unaff_r7;
          piVar6 = piVar6 + 3;
          uVar10 = (uint)*(byte *)(uVar10 + 0x1e);
          do {
            *(short *)(param_2 + 8) = (short)param_1;
            *(short *)(param_3 + 4) = (short)unaff_r7;
            *piVar6 = param_3;
            piVar6[1] = (int)piVar6;
            piVar6[2] = iVar8;
            piVar6[3] = uVar10;
            piVar6[4] = unaff_r7;
            in_OV = SCARRY4(iVar8,2);
            *(short *)(param_3 + 4) = (short)unaff_r7;
            param_1 = param_1 + 0x14;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
            piVar6 = (int *)*param_2;
            iVar8 = param_2[1];
            puVar13 = param_2 + 5;
            param_2 = param_2 + 8;
            param_4 = *(int **)*puVar13;
            unaff_r7 = ((undefined4 *)*puVar13)[1];
            param_3 = *(int *)(uint)*(byte *)(*piVar6 + 0x1f) + 4;
            *(short *)(*(int *)(uint)*(byte *)(*piVar6 + 0x1f) + 8) = (short)unaff_r7;
            param_4 = (int *)*param_4;
LAB_0ca48c58:
            *(short *)(param_2 + 8) = (short)param_1;
            *(short *)(param_3 + 4) = (short)unaff_r7;
            iVar11 = *param_4;
            iVar8 = iVar8 * 0x4000;
            bVar15 = iVar8 == 0;
            *(short *)(iVar11 + 4) = (short)unaff_r7;
            iVar4 = *(int *)(iVar8 + 4);
            uVar12 = *(undefined4 *)(iVar8 + 0xc);
            *(short *)(param_2 + 8) = (short)param_1;
            *(short *)(iVar11 + 4) = (short)uVar12;
            piVar7 = (int *)(iVar4 + 0x10);
LAB_0ca48c70:
            piVar6 = *(int **)(*(int *)(*(int *)(piVar7[2] + 4) + 4) + 4);
            iVar8 = *piVar6;
            piVar6 = (int *)piVar6[2];
            iVar11 = *piVar6;
            iVar4 = piVar6[3];
            bVar1 = *(byte *)(piVar6[2] + 0x1e);
            *(short *)(param_2 + 8) = (short)param_1;
            *(short *)(iVar8 + 4) = (short)iVar4;
            iVar8 = *(int *)(uint)bVar1;
            *(short *)param_2 = (short)param_1;
            *(short *)(iVar8 + 4) = (short)iVar4;
            puVar13 = (undefined4 *)**(undefined4 **)(*(int *)(iVar11 + 8) + 0x14);
            piVar6 = (int *)*puVar13;
            unaff_r7 = puVar13[3];
            param_3 = *piVar6;
            iVar8 = piVar6[2];
            uVar10 = piVar6[3];
            piVar6 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
            register0x00000054 = (BADSPACEBASE *)piVar14;
          } while (bVar15);
        }
        in_NG = iVar8 << 6 < 0;
        bVar15 = iVar8 << 6 == 0;
        *(undefined2 *)(param_3 + 4) = uVar3;
        if (!(bool)in_NG) {
          param_3 = *piVar6;
          unaff_r5 = piVar6[2];
          unaff_r6 = piVar6[3];
          unaff_r4 = (int *)(uint)*(byte *)(unaff_r7 + 0x1f);
          goto code_r0x0ca48ccc;
        }
      }
      bVar1 = *(byte *)(unaff_r4[2] + 0x1e);
      *(short *)(param_2 + 8) = (short)param_1;
      *(short *)(param_3 + 4) = (short)unaff_r7;
    } while (bVar15 || in_NG != in_OV);
    unaff_r6 = (uint)*(byte *)(bVar1 + 0x1e);
  }
  *(undefined2 *)(param_3 + 4) = 0;
  *(short *)(param_2 + 8) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = 0;
  iVar8 = param_4[1];
  uVar10 = (uint)*(byte *)(param_4[2] + 0x1f);
  uVar3 = *(undefined2 *)(uVar10 + 0x34);
  *(short *)(iVar8 + 4) = (short)(unaff_r5 >> 2);
  *(uint *)((int)register0x00000054 + 0x280) = uVar10;
  bVar1 = *(byte *)(unaff_r6 + 0x1e);
  *(short *)(param_2 + 8) = (short)param_4 + 0xc;
  *(ushort *)(iVar8 + 4) = (ushort)bVar1;
  *(uint *)((int)register0x00000054 + 0x370) = uVar10;
  iVar4 = unaff_r5 * 0x400;
  *(ushort *)(iVar8 + 4) = (ushort)*(byte *)(unaff_r6 + 0x1e);
  *(uint *)((int)register0x00000054 + 0x330) = unaff_r5;
  iVar11 = *(int *)(iVar4 + 8);
  *(int *)((int)register0x00000054 + 0x100) = iVar11;
  bVar1 = *(byte *)(iVar11 + 0x1e);
  *(undefined2 *)param_2 = uVar3;
  *(ushort *)(iVar8 + 4) = (ushort)bVar1;
  *(int *)((int)register0x00000054 + 0x160) = iVar11;
  iVar11 = *(int *)(iVar4 + 0xc);
  iVar5 = *(int *)(iVar4 + 0x10);
  *(int *)((int)register0x00000054 + 0x210) = *(int *)(iVar4 + 0x18);
  iVar9 = *(int *)(iVar5 + 4);
  iVar4 = *(int *)(iVar5 + 8);
  *(int *)((int)register0x00000054 + 0x2d0) = iVar4;
  *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar4 + 0x1e);
  bVar1 = *(byte *)(iVar4 + 0x1e);
  *(short *)(param_2 + 8) = (short)iVar5 + 0xc;
  *(ushort *)(iVar11 + 4) = (ushort)bVar1;
  iVar8 = *(int *)((int)register0x00000054 + 0x220);
  *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar4 + 0x1e);
  iVar4 = *(int *)(iVar5 + 0x10);
  iVar5 = *(int *)(iVar5 + 0x18);
  iVar11 = *(int *)((int)register0x00000054 + 800);
  bVar1 = *(byte *)(iVar5 + 0x1e);
  uVar3 = (undefined2)iVar8;
  *(undefined2 *)param_2 = uVar3;
  *(ushort *)(iVar11 + 4) = (ushort)bVar1;
  iVar8 = *(int *)((int)register0x00000054 + 0x380);
  *(ushort *)(iVar8 + 4) = (ushort)*(byte *)(iVar5 + 0x1e);
  *(ushort *)(iVar8 + 4) = (ushort)*(byte *)(*(int *)(iVar4 + 4) + 0x1e);
  bVar1 = *(byte *)(*(int *)register0x00000054 + 0x1e);
  *(undefined2 *)(param_2 + 8) = uVar3;
  *(ushort *)(iVar8 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x40) + 0x1e);
  *(undefined2 *)param_2 = uVar3;
  *(ushort *)(iVar8 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x70) + 0x1e);
  *(undefined2 *)(param_2 + 8) = uVar3;
  *(ushort *)(iVar8 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0xb0) + 0x1e);
  *(undefined2 *)param_2 = uVar3;
  *(ushort *)(iVar8 + 4) = (ushort)bVar1;
  bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x130) + 0x1e);
  *(undefined2 *)(param_2 + 8) = uVar3;
  *(ushort *)(iVar8 + 4) = (ushort)bVar1;
  iVar11 = *(int *)((int)register0x00000054 + 0x1d0);
  *(ushort *)(iVar8 + 4) = (ushort)*(byte *)(iVar11 + 0x1e);
  iVar8 = *(int *)(iVar9 << 0x1c);
  bVar1 = *(byte *)(iVar11 + 0x1e);
  *(undefined2 *)param_2 = uVar3;
  *(ushort *)(iVar8 + 4) = (ushort)bVar1;
  *(ushort *)(iVar8 + 4) = (ushort)*(byte *)(iVar11 + 0x1e);
  *(ushort *)(iVar8 + 4) = (ushort)*(byte *)(iVar11 + 0x1e);
  bVar1 = bRam0000001e;
  *(ushort *)(param_2 + 8) = (ushort)iVar9 & 0x3fff;
  bVar2 = bRam0000001e;
  _FUN_0ca49274 = (ushort)bVar1;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
  *(undefined2 *)param_2 = 0x9408;
                    /* WARNING: Read-only address (ram,0x0ca4946c) is written */
  uRam0ca4946c = (ushort)bVar2;
  uRam7ffcca00 = (ushort)bRam7fb7c8b2;
  iVar8 = *(int *)((int)register0x00000054 + 0x300);
  bVar1 = *(byte *)(*(int *)((int)register0x00000054 + 0x30c) + 0x1e);
  *(undefined2 *)((int)register0x00000054 + 0x390) = (short)(int *)((int)register0x00000054 + 0x2a0)
  ;
  *(ushort *)(iVar8 + 4) = (ushort)bVar1;
  iVar11 = *(int *)(iVar8 + 4);
  iVar4 = *(int *)(iVar8 + 8);
  *(ushort *)(iVar8 + 0x14) = (ushort)*(byte *)(iVar4 + 0x1e);
  bVar1 = *(byte *)(iVar4 + 0x1e);
  *(short *)((int)register0x00000054 + 0x390) = (short)(int *)((int)register0x00000054 + 0x2a0);
  *(ushort *)(iVar8 + 0x14) = (ushort)bVar1;
  bVar1 = *(byte *)(iVar4 + 0x1e);
  *(short *)((int)register0x00000054 + 0x390) = (short)(iVar11 << 2);
  *(ushort *)(iVar8 + 0x14) = (ushort)bVar1;
  iVar11 = *(int *)(iVar8 + 0x10);
  iVar4 = *(int *)(iVar8 + 0x14);
  bVar1 = *(byte *)(*(int *)(iVar8 + 0x20) + 0x1f);
  piVar14 = (int *)((int)register0x00000054 + 0x3b0);
  bVar2 = *(byte *)(*(int *)(iVar8 + 0x1c) + 0x1e);
  *(short *)((int)register0x00000054 + 0x390) = (short)iVar4;
  *(ushort *)(iVar11 + 4) = (ushort)bVar2;
  *(ushort *)(iVar11 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x1fe);
  *(int **)((int)register0x00000054 + -4) = (int *)((int)register0x00000054 + 0x1e0);
  *(int **)((int)register0x00000054 + -8) = piVar14;
  *(int *)((int)register0x00000054 + -0xc) = iVar4;
  bVar2 = *(byte *)((int)register0x00000054 + 0x1fe);
  *(ushort *)(iVar11 + -0xab) = (ushort)bVar2;
  *(uint *)((int)register0x00000054 + -0x10) = (uint)bVar2;
  *(int **)((int)register0x00000054 + -0x14) = (int *)((int)register0x00000054 + 0x1e0);
  *(uint *)((int)register0x00000054 + -0x18) = (uint)bVar1;
  *(ushort *)(iVar11 + -0xab) = (ushort)*(byte *)((int)register0x00000054 + 0x1fe);
  *(int *)((int)register0x00000054 + -0x1c) = in_lr;
  *(int *)((int)register0x00000054 + -0x20) = (int)piVar14 * 4;
  iVar8 = *(int *)(iVar11 + -0xaf);
  iVar4 = *(int *)(iVar11 + -0xab);
  bVar1 = *(byte *)(iVar4 + 0x1f);
  *(int *)((int)register0x00000054 + -0x24) = in_lr;
  *(int *)((int)register0x00000054 + -0x28) = iVar4;
  *(int *)((int)register0x00000054 + -0x2c) = (int)piVar14 * 0x10;
  *(int *)((int)register0x00000054 + -0x30) = iVar11 + -0xa7;
  bVar2 = *(byte *)(iVar8 + 0x1e);
  *(short *)((int)register0x00000054 + 0x390) = (short)((int)piVar14 * 0x10);
  *(ushort *)(iVar11 + -0xa3) = (ushort)bVar2;
  *(int *)((int)register0x00000054 + -0x34) = in_lr;
  *(uint *)((int)register0x00000054 + -0x38) = (uint)bVar2;
  *(int *)((int)register0x00000054 + -0x3c) = iVar8;
  *(int *)((int)register0x00000054 + -0x40) = (int)piVar14 * 4;
  *(uint *)((int)register0x00000054 + -0x44) = (uint)bVar1;
  *(int *)((int)register0x00000054 + -0x48) = iVar11 + -0xa7;
  *(ushort *)(iVar11 + -0xa3) = (ushort)*(byte *)(iVar8 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


